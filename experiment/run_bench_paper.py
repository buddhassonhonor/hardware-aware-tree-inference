import argparse
import os
import subprocess
from dataclasses import dataclass

import numpy as np
import pandas as pd
from sklearn.metrics import accuracy_score
from sklearn.tree import DecisionTreeClassifier

from core import CostModel
from data_loader import load_data
from optimizer import CostAwarePruner, sklearn_to_custom
from transpiler import generate_cpp_code, generate_data_header, generate_main


@dataclass(frozen=True)
class Candidate:
    method: str
    alpha: float
    tree: object  # sklearn estimator or custom TreeNode
    sim_cost: float
    sim_accuracy: float


def pareto_frontier(cands):
    # Keep points that are not dominated (higher acc, lower cost).
    # Sort by accuracy desc, then keep decreasing cost envelope.
    cands = sorted(cands, key=lambda c: (-c.sim_accuracy, c.sim_cost))
    best_cost = float("inf")
    keep = []
    for c in cands:
        if c.sim_cost < best_cost:
            keep.append(c)
            best_cost = c.sim_cost
    return keep


def select_by_accuracy(frontier, k):
    # Pick k candidates roughly evenly spaced in accuracy along the frontier.
    if not frontier:
        return []
    frontier = sorted(frontier, key=lambda c: c.sim_accuracy)
    if len(frontier) <= k:
        return frontier
    idx = np.linspace(0, len(frontier) - 1, k, dtype=int)
    return [frontier[i] for i in idx]

def select_by_cost(cands, k):
    if not cands:
        return []
    cands = sorted(cands, key=lambda c: c.sim_cost)
    if len(cands) <= k:
        return cands
    idx = np.linspace(0, len(cands) - 1, k, dtype=int)
    return [cands[i] for i in idx]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dataset", default="breast_cancer")
    ap.add_argument("--seed", type=int, default=0)
    ap.add_argument("--bench-samples", type=int, default=0, help="0 = use full test set")
    ap.add_argument("--candidates-per-method", type=int, default=10)
    ap.add_argument("--runs", type=int, default=10, help="number of independent process runs per candidate")
    ap.add_argument("--out", default=os.path.join(os.path.dirname(__file__), "bench_paper_results.csv"))
    args = ap.parse_args()

    dataset = args.dataset
    seed = args.seed

    X_train, X_test, y_train, y_test = load_data(dataset, seed=seed)
    if args.bench_samples and args.bench_samples < len(X_test):
        rng = np.random.default_rng(seed)
        idx = rng.choice(len(X_test), size=args.bench_samples, replace=False)
        X_bench = X_test[idx]
        y_bench = y_test[idx]
    else:
        X_bench = X_test
        y_bench = y_test

    cost_model = CostModel(access_cost=1.0, miss_penalty=15.0)
    pruner = CostAwarePruner(access_cost=1.0, miss_penalty=15.0)

    # Base tree for generating pruning paths.
    base = DecisionTreeClassifier(random_state=seed, min_samples_leaf=1)
    base.fit(X_train, y_train)

    candidates: list[Candidate] = []
    candidates_ccp: list[Candidate] = []
    candidates_cap: list[Candidate] = []

    # CCP candidates
    path_ccp = base.cost_complexity_pruning_path(X_train, y_train)
    alphas = path_ccp.ccp_alphas
    if len(alphas) > 60:
        alphas = alphas[:: max(1, int(len(alphas) / 60))]
    for alpha in alphas:
        t = DecisionTreeClassifier(random_state=seed, ccp_alpha=float(alpha))
        t.fit(X_train, y_train)
        acc = float(t.score(X_test, y_test))
        sim_cost, _, _ = cost_model.evaluate(t, X_test, y_test)
        cand = Candidate("CCP", float(alpha), t, float(sim_cost), acc)
        candidates.append(cand)
        candidates_ccp.append(cand)

    # CAP candidates (subsample snapshots to control runtime)
    root = sklearn_to_custom(base)
    path_cap = pruner.get_pruning_path(root)
    if len(path_cap) == 0:
        raise RuntimeError("CAP pruning path is empty")
    stride = max(1, int(len(path_cap) / 80))
    for step in path_cap[::stride]:
        tree = step["tree_snapshot"]
        y_pred = pruner.predict(tree, X_test)
        acc = float(accuracy_score(y_test, y_pred))
        sim_cost, _, _ = cost_model.evaluate_custom(tree, X_test)
        cand = Candidate("CAP", float(step["alpha"]), tree, float(sim_cost), acc)
        candidates.append(cand)
        candidates_cap.append(cand)

    # Down-selection for benchmarking:
    # (1) take Pareto-like candidates per method (for accuracy-latency trade-off),
    # (2) also sample across simulated-cost range (for correlation).
    k = max(5, args.candidates_per_method)
    pick = []
    pick.extend(select_by_accuracy(pareto_frontier(candidates_ccp), k=min(k, 8)))
    pick.extend(select_by_accuracy(pareto_frontier(candidates_cap), k=min(k, 8)))
    pick.extend(select_by_cost(candidates_ccp, k=min(k, 6)))
    pick.extend(select_by_cost(candidates_cap, k=min(k, 6)))

    # De-duplicate (alpha collisions) while preserving order.
    seen = set()
    uniq = []
    for c in pick:
        key = (c.method, round(c.alpha, 12), round(c.sim_cost, 6), round(c.sim_accuracy, 6))
        if key in seen:
            continue
        seen.add(key)
        uniq.append(c)
    pick = uniq

    # Benchmark directory
    bench_dir = os.path.join(os.path.dirname(__file__), "cpp_bench_paper")
    os.makedirs(bench_dir, exist_ok=True)

    # Generate data header once
    generate_data_header(X_bench, y_bench, os.path.join(bench_dir, "data.h"))

    rows = []
    for i, cand in enumerate(pick):
        # Break down cost for correlation ablations.
        if cand.method == "CCP":
            accesses, avg_depth, misses = cost_model.breakdown_sklearn(cand.tree, X_test)
        else:
            accesses, avg_depth, misses = cost_model.breakdown_custom(cand.tree, X_test)

        sim_cost_beta0 = float(accesses)
        sim_cost_beta15 = float(accesses + 15.0 * misses)

        print(
            f"[bench] {i+1}/{len(pick)} method={cand.method} "
            f"acc={cand.sim_accuracy:.4f} cost15={sim_cost_beta15:.1f} misses={misses}"
        )
        cpp_code = generate_cpp_code(cand.tree)
        main_code = generate_main(cpp_code, n_repeats=5000)
        main_cpp = os.path.join(bench_dir, "main.cpp")
        with open(main_cpp, "w", encoding="utf-8") as f:
            f.write(main_code)

        exe_path = os.path.join(bench_dir, "bench.exe")
        cmd = f"cl /nologo /O2 /Fe:{exe_path} {main_cpp}"
        subprocess.run(cmd, shell=True, check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)

        latencies = []
        cycles = []
        cxx_acc = None
        for _ in range(max(1, args.runs)):
            out = subprocess.check_output(exe_path).decode("utf-8", errors="replace")
            cycles.append(float(out.split("Cycles: ")[1].split()[0]))
            latencies.append(float(out.split("Latency_ns: ")[1].split()[0]))
            if cxx_acc is None:
                cxx_acc = float(out.split("Accuracy: ")[1].split()[0])

        latencies = np.array(latencies, dtype=float)
        cycles = np.array(cycles, dtype=float)
        latency_median = float(np.median(latencies))
        latency_p25 = float(np.percentile(latencies, 25))
        latency_p75 = float(np.percentile(latencies, 75))
        cycles_median = float(np.median(cycles))
        cycles_p25 = float(np.percentile(cycles, 25))
        cycles_p75 = float(np.percentile(cycles, 75))

        rows.append(
            {
                "dataset": dataset,
                "seed": seed,
                "method": cand.method,
                "alpha": cand.alpha,
                "sim_cost_beta0": sim_cost_beta0,
                "sim_cost_beta15": sim_cost_beta15,
                "sim_accuracy": cand.sim_accuracy,
                "latency_ns_median": latency_median,
                "latency_ns_p25": latency_p25,
                "latency_ns_p75": latency_p75,
                "cycles_median": cycles_median,
                "cycles_p25": cycles_p25,
                "cycles_p75": cycles_p75,
                "cxx_accuracy": cxx_acc,
                "bench_samples": int(len(X_bench)),
                "accesses": int(accesses),
                "misses": int(misses),
                "avg_depth": float(avg_depth),
                "runs": int(max(1, args.runs)),
            }
        )

    df = pd.DataFrame(rows)
    df.to_csv(args.out, index=False)
    print(f"[ok] wrote {args.out}")


if __name__ == "__main__":
    main()
