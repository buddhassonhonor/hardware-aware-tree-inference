import argparse
import os
import subprocess

import numpy as np
import pandas as pd

from core import CostModel
from optimizer import TreeNode
from transpiler import generate_cpp_code, generate_data_header, generate_main


def build_tree(depth: int, p_left: float, n_samples: int):
    node_counter = {"id": 0}

    def rec(level: int, n: int, parity: int):
        node_id = node_counter["id"]
        node_counter["id"] += 1
        node = TreeNode(node_id=node_id, n_samples=n, value=np.array([n, 0.0]), impurity=0.0)

        if level == depth:
            node.is_leaf = True
            if parity % 2 == 0:
                node.value = np.array([max(n, 1), 0.0])
            else:
                node.value = np.array([0.0, max(n, 1)])
            return node

        node.is_leaf = False
        node.feature = level
        node.threshold = 0.5

        left_n = int(round(p_left * n))
        left_n = max(0, min(n, left_n))
        right_n = n - left_n

        node.left = rec(level + 1, left_n, parity)
        node.right = rec(level + 1, right_n, parity ^ 1)
        return node

    return rec(0, n_samples, 0)


def sample_inputs(n_samples: int, depth: int, p_left: float, seed: int):
    rng = np.random.default_rng(seed)
    X = np.empty((n_samples, depth + 1), dtype=np.float32)
    for i in range(depth + 1):
        go_left = rng.random(n_samples) < p_left
        X[:, i] = np.where(go_left, rng.random(n_samples) * 0.5, 0.5 + rng.random(n_samples) * 0.5)
    return X


def bench_custom_tree(tree, X, y, bench_dir, repeats=2000, runs=7):
    os.makedirs(bench_dir, exist_ok=True)
    generate_data_header(X, y, os.path.join(bench_dir, "data.h"))
    cpp = generate_cpp_code(tree)
    main_cpp = os.path.join(bench_dir, "main.cpp")
    with open(main_cpp, "w", encoding="utf-8") as f:
        f.write(generate_main(cpp, n_repeats=repeats))

    exe_path = os.path.join(bench_dir, "bench.exe")
    cmd = f'cl /nologo /O2 /Fe:{exe_path} "{main_cpp}"'
    subprocess.run(cmd, shell=True, check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)

    cycles = []
    for _ in range(runs):
        out = subprocess.check_output(exe_path).decode("utf-8", errors="replace")
        cycles.append(float(out.split("Cycles: ")[1].split()[0]))
    arr = np.array(cycles, dtype=float)
    return float(np.median(arr)), float(np.std(arr, ddof=1) if len(arr) > 1 else 0.0)


def fit_beta(df):
    X = np.c_[
        df["accesses_per_sample"].to_numpy(dtype=float),
        df["misses_per_sample"].to_numpy(dtype=float),
        np.ones(len(df)),
    ]
    y = df["real_cycles"].to_numpy(dtype=float)
    coef, *_ = np.linalg.lstsq(X, y, rcond=None)
    a, b, c = coef
    y_hat = X @ coef
    ss_res = float(np.sum((y - y_hat) ** 2))
    ss_tot = float(np.sum((y - np.mean(y)) ** 2))
    r2 = 1.0 - ss_res / ss_tot if ss_tot > 0 else np.nan
    beta = b / a if abs(a) > 1e-12 else np.nan
    return float(a), float(b), float(c), float(beta), float(r2)


def bootstrap_beta(df, n_boot=1000, seed=0):
    rng = np.random.default_rng(seed)
    vals = []
    n = len(df)
    for _ in range(n_boot):
        sample = df.iloc[rng.integers(0, n, size=n)]
        _, _, _, beta, _ = fit_beta(sample)
        if np.isfinite(beta):
            vals.append(beta)
    if not vals:
        return np.nan, np.nan
    arr = np.array(vals, dtype=float)
    lo, hi = np.percentile(arr, [2.5, 97.5])
    return float(lo), float(hi)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--depths", default="6,10,14")
    ap.add_argument("--p-lefts", default="0.50,0.60,0.70,0.80,0.90,0.95")
    ap.add_argument("--n-samples", type=int, default=20000)
    ap.add_argument("--repeats", type=int, default=2000)
    ap.add_argument("--runs", type=int, default=7)
    ap.add_argument(
        "--out",
        default=os.path.join(os.path.dirname(__file__), "synthetic_beta_calibration.csv"),
    )
    args = ap.parse_args()

    depths = [int(x.strip()) for x in args.depths.split(",") if x.strip()]
    p_lefts = [float(x.strip()) for x in args.p_lefts.split(",") if x.strip()]

    out_path = os.path.abspath(args.out)
    out_dir = os.path.dirname(out_path)
    os.makedirs(out_dir, exist_ok=True)

    bench_dir = os.path.join(out_dir, "synthetic_beta_bench")
    os.makedirs(bench_dir, exist_ok=True)

    cost = CostModel(1.0, 15.0)
    rows = []
    for d in depths:
        for p in p_lefts:
            print(f"[run] depth={d} p_left={p:.2f}")
            tree = build_tree(depth=d, p_left=p, n_samples=args.n_samples)
            X = sample_inputs(args.n_samples, d, p, seed=0)
            y = np.array([tree.predict(x) for x in X], dtype=np.int32)

            accesses, _, misses = cost.breakdown_custom(tree, X)
            real_cycles, cycles_std = bench_custom_tree(
                tree, X, y, bench_dir, repeats=args.repeats, runs=args.runs
            )
            rows.append(
                {
                    "depth": d,
                    "p_left": p,
                    "samples": args.n_samples,
                    "accesses": int(accesses),
                    "misses": int(misses),
                    "accesses_per_sample": float(accesses) / args.n_samples,
                    "misses_per_sample": float(misses) / args.n_samples,
                    "real_cycles": real_cycles,
                    "real_cycles_std": cycles_std,
                }
            )

    df = pd.DataFrame(rows)
    df.to_csv(out_path, index=False)
    print(f"[ok] wrote {out_path}")

    a, b, c, beta, r2 = fit_beta(df)
    ci_lo, ci_hi = bootstrap_beta(df, n_boot=1000, seed=0)
    summary = pd.DataFrame(
        [
            {
                "coef_access_a": a,
                "coef_miss_b": b,
                "intercept_c": c,
                "beta_hat_b_over_a": beta,
                "beta_ci95_lo": ci_lo,
                "beta_ci95_hi": ci_hi,
                "r2": r2,
                "n_points": len(df),
            }
        ]
    )
    summary_path = os.path.join(out_dir, "synthetic_beta_calibration_summary.csv")
    summary.to_csv(summary_path, index=False)
    print(f"[ok] wrote {summary_path}")


if __name__ == "__main__":
    main()
