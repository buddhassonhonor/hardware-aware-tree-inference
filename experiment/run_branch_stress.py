import os
import subprocess
from dataclasses import dataclass

import numpy as np
import pandas as pd

from core import CostModel
from optimizer import TreeNode
from transpiler import generate_cpp_code, generate_data_header, generate_main


@dataclass(frozen=True)
class StressCase:
    name: str
    p_left: float


def build_chain(depth: int, p_left: float, n_samples: int) -> TreeNode:
    """
    Build a depth-D binary tree where each internal node tests feature i <= 0.5.
    The training-flow proxy uses n_samples; we set child n_samples deterministically:
        left = round(p_left * n_samples), right = n_samples - left.
    """
    def rec(i: int, n: int) -> TreeNode:
        node = TreeNode(node_id=i, n_samples=n, value=np.array([n, 0.0]), impurity=0.0)
        if i >= depth:
            node.is_leaf = True
            return node
        node.is_leaf = False
        node.feature = i
        node.threshold = 0.5
        left_n = int(round(p_left * n))
        left_n = max(0, min(n, left_n))
        right_n = n - left_n
        node.left = rec(i + 1, left_n)
        node.right = rec(i + 1, right_n)
        return node

    return rec(0, n_samples)


def sample_inputs(n_samples: int, depth: int, p_left: float, seed: int) -> np.ndarray:
    rng = np.random.default_rng(seed)
    X = np.empty((n_samples, depth + 1), dtype=np.float32)
    # For node i, go left if x[i] <= 0.5. We generate values to match p_left.
    for i in range(depth + 1):
        go_left = rng.random(n_samples) < p_left
        # Left branch: sample in [0.0, 0.5], right branch: in (0.5, 1.0]
        X[:, i] = np.where(go_left, rng.random(n_samples) * 0.5, 0.5 + rng.random(n_samples) * 0.5)
    return X


def bench_custom_tree(tree: TreeNode, X: np.ndarray, y: np.ndarray, runs: int, repeats: int, out_dir: str) -> float:
    os.makedirs(out_dir, exist_ok=True)
    generate_data_header(X, y, os.path.join(out_dir, "data.h"))
    cpp = generate_cpp_code(tree)
    main_cpp = os.path.join(out_dir, "main.cpp")
    with open(main_cpp, "w", encoding="utf-8") as f:
        f.write(generate_main(cpp, n_repeats=repeats))

    exe_path = os.path.join(out_dir, "bench.exe")
    cmd = f"cl /nologo /O2 /Fe:{exe_path} {main_cpp}"
    subprocess.run(cmd, shell=True, check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)

    lat = []
    for _ in range(runs):
        out = subprocess.check_output(exe_path).decode("utf-8", errors="replace")
        lat.append(float(out.split("Latency_ns: ")[1].split()[0]))
    return float(np.median(np.array(lat, dtype=float)))


def main():
    depth = 12
    n_samples = 20000
    seed = 0
    runs = 10
    repeats = 2000

    cases = [StressCase("balanced", 0.5), StressCase("skewed", 0.9)]
    cost15 = CostModel(1.0, 15.0)

    rows = []
    root_dir = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
    out_dir = os.path.join(os.path.dirname(__file__), "branch_stress")
    os.makedirs(out_dir, exist_ok=True)

    for case in cases:
        X = sample_inputs(n_samples, depth, case.p_left, seed=seed)
        y = np.zeros(n_samples, dtype=np.int32)
        tree = build_chain(depth=depth, p_left=case.p_left, n_samples=n_samples)

        accesses, avg_depth, misses = cost15.breakdown_custom(tree, X)
        sim_cost_beta0 = float(accesses)
        sim_cost_beta15 = float(accesses + 15.0 * misses)

        lat_med = bench_custom_tree(
            tree,
            X,
            y,
            runs=runs,
            repeats=repeats,
            out_dir=os.path.join(out_dir, case.name),
        )

        rows.append(
            {
                "case": case.name,
                "p_left": case.p_left,
                "depth": depth,
                "n_samples": n_samples,
                "accesses": accesses,
                "misses": misses,
                "avg_depth": avg_depth,
                "sim_cost_beta0": sim_cost_beta0,
                "sim_cost_beta15": sim_cost_beta15,
                "latency_ns_median": lat_med,
                "runs": runs,
                "repeats": repeats,
            }
        )

    df = pd.DataFrame(rows)
    out_csv = os.path.join(out_dir, "branch_stress.csv")
    df.to_csv(out_csv, index=False)
    print(f"[ok] wrote {out_csv}")
    print(df)


if __name__ == "__main__":
    main()

