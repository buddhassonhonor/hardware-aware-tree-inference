import argparse
import os
from dataclasses import dataclass

import numpy as np
import pandas as pd
from sklearn.model_selection import ParameterGrid
from sklearn.tree import DecisionTreeClassifier

from core import CostModel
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

DEFAULT_TAUS = [0.90, 0.95, 0.98]


@dataclass(frozen=True)
class Candidate:
    model: DecisionTreeClassifier
    val_accuracy: float
    val_cost: float


def _default_param_grid():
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


def _evaluate_model(cost_model, model, X_test, y_test):
    sim_cost, avg_depth, misses = cost_model.evaluate(model, X_test, y_test)
    return {
        "test_accuracy": float(model.score(X_test, y_test)),
        "test_sim_cost": float(sim_cost),
        "test_avg_depth": float(avg_depth),
        "test_misses": int(misses),
        "node_count": int(model.tree_.node_count),
    }


def run_one(dataset, seed, taus, param_grid, cost_model):
    X_train, X_test, y_train, y_test = load_data(dataset, seed=seed)
    X_train_sub, y_train_sub, X_val, y_val = _split_train_val(X_train, y_train, seed)

    baseline = DecisionTreeClassifier(random_state=seed)
    baseline.fit(X_train, y_train)
    baseline_stats = _evaluate_model(cost_model, baseline, X_test, y_test)

    candidates = []
    for params in param_grid:
        model = DecisionTreeClassifier(**params, random_state=42)
        model.fit(X_train_sub, y_train_sub)
        val_acc = float(model.score(X_val, y_val))
        val_cost, _, _ = cost_model.evaluate(model, X_val, y_val)
        candidates.append(Candidate(model=model, val_accuracy=val_acc, val_cost=float(val_cost)))

    max_val_acc = max(c.val_accuracy for c in candidates)

    rows = []
    for tau in taus:
        threshold = tau * max_val_acc
        feasible = [c for c in candidates if c.val_accuracy >= threshold]
        best = min(feasible, key=lambda c: c.val_cost)
        chosen_stats = _evaluate_model(cost_model, best.model, X_test, y_test)

        rows.append(
            {
                "dataset": dataset,
                "seed": seed,
                "tau": float(tau),
                "val_max_accuracy": float(max_val_acc),
                "val_threshold": float(threshold),
                "val_selected_accuracy": float(best.val_accuracy),
                "val_selected_cost": float(best.val_cost),
                "baseline_accuracy": baseline_stats["test_accuracy"],
                "baseline_sim_cost": baseline_stats["test_sim_cost"],
                "selected_accuracy": chosen_stats["test_accuracy"],
                "selected_sim_cost": chosen_stats["test_sim_cost"],
                "selected_avg_depth": chosen_stats["test_avg_depth"],
                "selected_misses": chosen_stats["test_misses"],
                "selected_nodes": chosen_stats["node_count"],
                "accuracy_delta": chosen_stats["test_accuracy"] - baseline_stats["test_accuracy"],
                "cost_reduction_pct": 100.0
                * (baseline_stats["test_sim_cost"] - chosen_stats["test_sim_cost"])
                / baseline_stats["test_sim_cost"],
            }
        )

    return rows


def summarize(df: pd.DataFrame):
    by_dataset_tau = (
        df.groupby(["dataset", "tau"])
        .agg(
            selected_accuracy_mean=("selected_accuracy", "mean"),
            selected_accuracy_std=("selected_accuracy", "std"),
            accuracy_delta_mean=("accuracy_delta", "mean"),
            accuracy_delta_std=("accuracy_delta", "std"),
            cost_reduction_pct_mean=("cost_reduction_pct", "mean"),
            cost_reduction_pct_std=("cost_reduction_pct", "std"),
            selected_sim_cost_mean=("selected_sim_cost", "mean"),
            selected_sim_cost_std=("selected_sim_cost", "std"),
        )
        .reset_index()
    )

    overall = (
        df.groupby("tau")
        .agg(
            selected_accuracy_mean=("selected_accuracy", "mean"),
            selected_accuracy_std=("selected_accuracy", "std"),
            accuracy_delta_mean=("accuracy_delta", "mean"),
            accuracy_delta_std=("accuracy_delta", "std"),
            cost_reduction_pct_mean=("cost_reduction_pct", "mean"),
            cost_reduction_pct_std=("cost_reduction_pct", "std"),
            selected_sim_cost_mean=("selected_sim_cost", "mean"),
            selected_sim_cost_std=("selected_sim_cost", "std"),
        )
        .reset_index()
    )

    return by_dataset_tau, overall


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--datasets", default=",".join(DEFAULT_DATASETS))
    ap.add_argument("--seeds", default="0,1,2,3,4")
    ap.add_argument("--taus", default="0.90,0.95,0.98")
    ap.add_argument(
        "--out",
        default=os.path.join(os.path.dirname(__file__), "tau_sensitivity_results.csv"),
    )
    args = ap.parse_args()

    datasets = [d.strip() for d in args.datasets.split(",") if d.strip()]
    seeds = [int(s.strip()) for s in args.seeds.split(",") if s.strip()]
    taus = [float(t.strip()) for t in args.taus.split(",") if t.strip()]

    out_path = os.path.abspath(args.out)
    out_dir = os.path.dirname(out_path)
    os.makedirs(out_dir, exist_ok=True)

    param_grid = _default_param_grid()
    cost_model = CostModel(access_cost=1.0, miss_penalty=15.0)

    rows = []
    for dataset in datasets:
        for seed in seeds:
            print(f"[run] dataset={dataset} seed={seed}")
            rows.extend(run_one(dataset, seed, taus, param_grid, cost_model))

    df = pd.DataFrame(rows)
    df.to_csv(out_path, index=False)
    print(f"[ok] wrote {out_path}")

    by_dataset_tau, overall = summarize(df)
    by_dataset_path = os.path.join(out_dir, "tau_sensitivity_summary_by_dataset.csv")
    overall_path = os.path.join(out_dir, "tau_sensitivity_summary_overall.csv")
    by_dataset_tau.to_csv(by_dataset_path, index=False)
    overall.to_csv(overall_path, index=False)
    print(f"[ok] wrote {by_dataset_path}")
    print(f"[ok] wrote {overall_path}")


if __name__ == "__main__":
    main()
