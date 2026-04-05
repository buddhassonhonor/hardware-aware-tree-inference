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


@dataclass(frozen=True)
class Candidate:
    model: DecisionTreeClassifier
    val_accuracy: float
    val_cost: float
    node_count: int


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


def _eval(cost_model, model, X_test, y_test):
    sim_cost, _, _ = cost_model.evaluate(model, X_test, y_test)
    return float(model.score(X_test, y_test)), float(sim_cost), int(model.tree_.node_count)


def run_one(dataset, seed, tau, param_grid, cost_model):
    X_train, X_test, y_train, y_test = load_data(dataset, seed=seed)
    X_train_sub, y_train_sub, X_val, y_val = _split_train_val(X_train, y_train, seed)

    cands = []
    for params in param_grid:
        model = DecisionTreeClassifier(**params, random_state=42)
        model.fit(X_train_sub, y_train_sub)
        val_acc = float(model.score(X_val, y_val))
        val_cost, _, _ = cost_model.evaluate(model, X_val, y_val)
        cands.append(
            Candidate(
                model=model,
                val_accuracy=val_acc,
                val_cost=float(val_cost),
                node_count=int(model.tree_.node_count),
            )
        )

    max_val_acc = max(c.val_accuracy for c in cands)
    threshold = tau * max_val_acc
    feasible = [c for c in cands if c.val_accuracy >= threshold]

    hw = min(feasible, key=lambda c: c.val_cost)
    node = min(feasible, key=lambda c: c.node_count)

    hw_acc, hw_cost, hw_nodes = _eval(cost_model, hw.model, X_test, y_test)
    nd_acc, nd_cost, nd_nodes = _eval(cost_model, node.model, X_test, y_test)

    return [
        {
            "dataset": dataset,
            "seed": seed,
            "tau": float(tau),
            "method": "HW-Aware",
            "test_accuracy": hw_acc,
            "test_sim_cost": hw_cost,
            "node_count": hw_nodes,
            "val_selected_accuracy": hw.val_accuracy,
            "val_selected_cost": hw.val_cost,
        },
        {
            "dataset": dataset,
            "seed": seed,
            "tau": float(tau),
            "method": "Node-Count",
            "test_accuracy": nd_acc,
            "test_sim_cost": nd_cost,
            "node_count": nd_nodes,
            "val_selected_accuracy": node.val_accuracy,
            "val_selected_cost": node.val_cost,
        },
    ]


def summarize(df: pd.DataFrame):
    piv = df.pivot_table(
        index=["dataset", "seed", "tau"],
        columns="method",
        values=["test_accuracy", "test_sim_cost", "node_count"],
    )
    piv.columns = ["_".join(c) for c in piv.columns]
    piv = piv.reset_index()

    piv["cost_red_hw_vs_node_pct"] = (
        100.0
        * (piv["test_sim_cost_Node-Count"] - piv["test_sim_cost_HW-Aware"])
        / piv["test_sim_cost_Node-Count"]
    )
    piv["acc_diff_hw_minus_node_pp"] = (
        100.0 * (piv["test_accuracy_HW-Aware"] - piv["test_accuracy_Node-Count"])
    )
    piv["node_diff_hw_minus_node"] = piv["node_count_HW-Aware"] - piv["node_count_Node-Count"]

    dataset_summary = (
        piv.groupby("dataset")
        .agg(
            cost_red_hw_vs_node_pct_mean=("cost_red_hw_vs_node_pct", "mean"),
            cost_red_hw_vs_node_pct_std=("cost_red_hw_vs_node_pct", "std"),
            acc_diff_hw_minus_node_pp_mean=("acc_diff_hw_minus_node_pp", "mean"),
            acc_diff_hw_minus_node_pp_std=("acc_diff_hw_minus_node_pp", "std"),
            node_diff_hw_minus_node_mean=("node_diff_hw_minus_node", "mean"),
            node_diff_hw_minus_node_std=("node_diff_hw_minus_node", "std"),
        )
        .reset_index()
    )

    overall = pd.DataFrame(
        [
            {
                "dataset": "Overall",
                "cost_red_hw_vs_node_pct_mean": dataset_summary["cost_red_hw_vs_node_pct_mean"].mean(),
                "cost_red_hw_vs_node_pct_std": dataset_summary["cost_red_hw_vs_node_pct_mean"].std(),
                "acc_diff_hw_minus_node_pp_mean": dataset_summary["acc_diff_hw_minus_node_pp_mean"].mean(),
                "acc_diff_hw_minus_node_pp_std": dataset_summary["acc_diff_hw_minus_node_pp_mean"].std(),
                "node_diff_hw_minus_node_mean": dataset_summary["node_diff_hw_minus_node_mean"].mean(),
                "node_diff_hw_minus_node_std": dataset_summary["node_diff_hw_minus_node_mean"].std(),
            }
        ]
    )

    return piv, pd.concat([dataset_summary, overall], ignore_index=True)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--datasets", default=",".join(DEFAULT_DATASETS))
    ap.add_argument("--seeds", default="0,1,2,3,4")
    ap.add_argument("--tau", type=float, default=0.95)
    ap.add_argument(
        "--out",
        default=os.path.join(os.path.dirname(__file__), "nodecount_baseline_results.csv"),
    )
    args = ap.parse_args()

    datasets = [d.strip() for d in args.datasets.split(",") if d.strip()]
    seeds = [int(s.strip()) for s in args.seeds.split(",") if s.strip()]

    out_path = os.path.abspath(args.out)
    out_dir = os.path.dirname(out_path)
    os.makedirs(out_dir, exist_ok=True)

    param_grid = _default_param_grid()
    cost_model = CostModel(1.0, 15.0)

    rows = []
    for dataset in datasets:
        for seed in seeds:
            print(f"[run] dataset={dataset} seed={seed}")
            rows.extend(run_one(dataset, seed, args.tau, param_grid, cost_model))

    df = pd.DataFrame(rows)
    df.to_csv(out_path, index=False)
    print(f"[ok] wrote {out_path}")

    pair_level, summary = summarize(df)
    pair_path = os.path.join(out_dir, "nodecount_baseline_pair_level.csv")
    summary_path = os.path.join(out_dir, "nodecount_baseline_summary.csv")
    pair_level.to_csv(pair_path, index=False)
    summary.to_csv(summary_path, index=False)
    print(f"[ok] wrote {pair_path}")
    print(f"[ok] wrote {summary_path}")


if __name__ == "__main__":
    main()
