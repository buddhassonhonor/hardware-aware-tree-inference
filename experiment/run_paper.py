import argparse
import os
import time
from dataclasses import dataclass

import numpy as np
import pandas as pd
from sklearn.model_selection import ParameterGrid
from sklearn.tree import DecisionTreeClassifier

from core import CostModel, HardwareAwareSelector
from data_loader import load_data


DEFAULT_DATASETS = [
    "breast_cancer",
    "digits",
    "spambase",
    "magic",
    "banknote",
    "segment",
    "synthetic",
]


@dataclass(frozen=True)
class MethodSpec:
    name: str
    opt_miss_penalty: float


METHODS = [
    MethodSpec("Baseline", opt_miss_penalty=15.0),
    MethodSpec("HW-Aware (beta=15)", opt_miss_penalty=15.0),
    MethodSpec("Depth-Only (beta=0)", opt_miss_penalty=0.0),
]


def _default_param_grid():
    # Keep the grid small enough for multi-seed runs.
    return list(
        ParameterGrid(
            {
                "max_depth": [None, 5, 10, 15],
                "min_samples_leaf": [1, 5, 10],
                "ccp_alpha": [0.0, 0.001, 0.01],
            }
        )
    )


def _split_train_val(X_train, y_train, seed):
    rng = np.random.default_rng(seed)
    idx = np.arange(len(X_train))
    rng.shuffle(idx)
    n_val = max(1, int(len(idx) * 0.2))
    val_idx = idx[:n_val]
    tr_idx = idx[n_val:]
    return X_train[tr_idx], y_train[tr_idx], X_train[val_idx], y_train[val_idx]


def run_one(dataset, seed, param_grid, eval_cost_model):
    X_train, X_test, y_train, y_test = load_data(dataset, seed=seed)

    X_train_sub, y_train_sub, X_val, y_val = _split_train_val(X_train, y_train, seed)

    rows = []

    # Baseline model (default hyperparameters)
    start = time.time()
    baseline = DecisionTreeClassifier(random_state=seed)
    baseline.fit(X_train, y_train)
    train_time = time.time() - start

    base_acc = float(baseline.score(X_test, y_test))
    base_cost, base_depth, base_misses = eval_cost_model.evaluate(baseline, X_test, y_test)
    rows.append(
        {
            "dataset": dataset,
            "seed": seed,
            "method": "Baseline",
            "accuracy": base_acc,
            "sim_cost": float(base_cost),
            "avg_depth": float(base_depth),
            "misses": int(base_misses),
            "fit_time_s": float(train_time),
            "select_time_s": 0.0,
        }
    )

    for spec in METHODS:
        if spec.name == "Baseline":
            continue

        opt_cost_model = CostModel(access_cost=1.0, miss_penalty=spec.opt_miss_penalty)
        selector = HardwareAwareSelector(baseline, opt_cost_model)

        start = time.time()
        selector.fit(X_train_sub, y_train_sub, X_val, y_val, param_grid)
        select_time = time.time() - start

        model = selector.best_estimator_
        acc = float(model.score(X_test, y_test))
        cost, depth, misses = eval_cost_model.evaluate(model, X_test, y_test)

        rows.append(
            {
                "dataset": dataset,
                "seed": seed,
                "method": spec.name,
                "accuracy": acc,
                "sim_cost": float(cost),
                "avg_depth": float(depth),
                "misses": int(misses),
                "fit_time_s": 0.0,
                "select_time_s": float(select_time),
            }
        )

    return rows


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--datasets", default=",".join(DEFAULT_DATASETS))
    ap.add_argument("--seeds", default="0,1,2,3,4")
    ap.add_argument("--out", default=os.path.join(os.path.dirname(__file__), "paper_results.csv"))
    args = ap.parse_args()

    datasets = [d.strip() for d in args.datasets.split(",") if d.strip()]
    seeds = [int(s.strip()) for s in args.seeds.split(",") if s.strip()]
    out_path = args.out

    os.makedirs(os.path.dirname(out_path), exist_ok=True)

    eval_cost_model = CostModel(access_cost=1.0, miss_penalty=15.0)
    param_grid = _default_param_grid()

    all_rows = []
    for dataset in datasets:
        for seed in seeds:
            print(f"[run] dataset={dataset} seed={seed}")
            all_rows.extend(run_one(dataset, seed, param_grid, eval_cost_model))

    df = pd.DataFrame(all_rows)
    df.to_csv(out_path, index=False)
    print(f"[ok] wrote {out_path}")

    # Aggregated summary
    summary = (
        df.groupby(["dataset", "method"])
        .agg(
            accuracy_mean=("accuracy", "mean"),
            accuracy_std=("accuracy", "std"),
            sim_cost_mean=("sim_cost", "mean"),
            sim_cost_std=("sim_cost", "std"),
            avg_depth_mean=("avg_depth", "mean"),
            avg_depth_std=("avg_depth", "std"),
            misses_mean=("misses", "mean"),
            misses_std=("misses", "std"),
            select_time_s_mean=("select_time_s", "mean"),
            select_time_s_std=("select_time_s", "std"),
        )
        .reset_index()
    )
    summary_path = os.path.join(os.path.dirname(out_path), "paper_summary.csv")
    summary.to_csv(summary_path, index=False)
    print(f"[ok] wrote {summary_path}")


if __name__ == "__main__":
    main()

