import argparse
import os

import matplotlib.pyplot as plt
import pandas as pd


BASE_FONT = 18
DATASET_DISPLAY = {
    "breast_cancer": "Breast Cancer",
    "digits": "Digits",
    "spambase": "Spambase",
    "magic": "Magic Telescope",
    "banknote": "Banknote",
    "segment": "Segment",
    "synthetic": "Synthetic",
    "Overall": "Overall",
}


def _dataset_name(name: str) -> str:
    if name in DATASET_DISPLAY:
        return DATASET_DISPLAY[name]
    return name.replace("_", "\\_")


def _fmt_pm(mean, std, digits=2):
    if pd.isna(std):
        std = 0.0
    return f"{mean:.{digits}f} $\\pm$ {std:.{digits}f}"


def _write_tau_table(overall_df: pd.DataFrame, out_tex: str):
    lines = []
    lines.append("\\begin{tabular}{lccc}")
    lines.append("\\toprule")
    lines.append("$\\tau$ & Cost Red. (\\%) & $\\Delta$Acc. (pp) & Selected Cost \\\\")
    lines.append("\\midrule")

    for _, row in overall_df.sort_values("tau").iterrows():
        tau = row["tau"]
        cost_red = _fmt_pm(row["cost_reduction_pct_mean"], row["cost_reduction_pct_std"], digits=2)
        acc_delta_pp = _fmt_pm(100.0 * row["accuracy_delta_mean"], 100.0 * row["accuracy_delta_std"], digits=2)
        sel_cost = _fmt_pm(row["selected_sim_cost_mean"], row["selected_sim_cost_std"], digits=0)
        lines.append(f"{tau:.2f} & {cost_red} & {acc_delta_pp} & {sel_cost} \\\\")

    lines.append("\\bottomrule")
    lines.append("\\end{tabular}")

    with open(out_tex, "w", encoding="utf-8") as f:
        f.write("\n".join(lines))


def _plot_tau(overall_df: pd.DataFrame, out_png: str):
    plt.rcParams.update(
        {
            "font.size": BASE_FONT,
            "axes.titlesize": BASE_FONT,
            "axes.labelsize": BASE_FONT,
            "xtick.labelsize": BASE_FONT - 1,
            "ytick.labelsize": BASE_FONT - 1,
            "legend.fontsize": BASE_FONT - 2,
        }
    )

    fig, axes = plt.subplots(1, 2, figsize=(12, 5))
    data = overall_df.sort_values("tau")

    axes[0].errorbar(
        data["tau"],
        data["cost_reduction_pct_mean"],
        yerr=data["cost_reduction_pct_std"],
        fmt="-o",
        capsize=4,
    )
    axes[0].set_title("Cost Reduction vs Threshold")
    axes[0].set_xlabel("$\\tau$")
    axes[0].set_ylabel("Cost Reduction (%)")
    axes[0].grid(alpha=0.3)

    axes[1].errorbar(
        data["tau"],
        100.0 * data["accuracy_delta_mean"],
        yerr=100.0 * data["accuracy_delta_std"],
        fmt="-s",
        capsize=4,
        color="tab:orange",
    )
    axes[1].set_title("Accuracy Change vs Threshold")
    axes[1].set_xlabel("$\\tau$")
    axes[1].set_ylabel("$\\Delta$Accuracy (pp)")
    axes[1].grid(alpha=0.3)

    plt.tight_layout()
    plt.savefig(out_png, dpi=100)
    plt.close()


def _cap_fixed_acc_summary(cap_df: pd.DataFrame, acc_slack: float):
    rows = []
    for (dataset, seed), g in cap_df.groupby(["dataset", "seed"]):
        best_acc = float(g["accuracy"].max())
        threshold = best_acc - acc_slack
        row = {"dataset": dataset, "seed": seed, "accuracy_threshold": threshold}

        feasible = True
        for method in ["CAP", "CCP"]:
            gm = g[(g["method"] == method) & (g["accuracy"] >= threshold)]
            if gm.empty:
                feasible = False
                break
            best_i = gm["real_cycles"].idxmin()
            best_row = gm.loc[best_i]
            row[f"{method}_cycles"] = float(best_row["real_cycles"])
            row[f"{method}_acc"] = float(best_row["accuracy"])

        if not feasible:
            continue

        row["cap_vs_ccp_reduction_pct"] = (
            100.0 * (row["CCP_cycles"] - row["CAP_cycles"]) / row["CCP_cycles"]
        )
        rows.append(row)

    seed_level = pd.DataFrame(rows)
    dataset_summary = (
        seed_level.groupby("dataset")
        .agg(
            cap_cycles_mean=("CAP_cycles", "mean"),
            cap_cycles_std=("CAP_cycles", "std"),
            ccp_cycles_mean=("CCP_cycles", "mean"),
            ccp_cycles_std=("CCP_cycles", "std"),
            cap_vs_ccp_reduction_mean=("cap_vs_ccp_reduction_pct", "mean"),
            cap_vs_ccp_reduction_std=("cap_vs_ccp_reduction_pct", "std"),
            seeds=("seed", "count"),
        )
        .reset_index()
    )

    overall = pd.DataFrame(
        [
            {
                "dataset": "Overall",
                "cap_cycles_mean": dataset_summary["cap_cycles_mean"].mean(),
                "cap_cycles_std": dataset_summary["cap_cycles_mean"].std(),
                "ccp_cycles_mean": dataset_summary["ccp_cycles_mean"].mean(),
                "ccp_cycles_std": dataset_summary["ccp_cycles_mean"].std(),
                "cap_vs_ccp_reduction_mean": dataset_summary["cap_vs_ccp_reduction_mean"].mean(),
                "cap_vs_ccp_reduction_std": dataset_summary["cap_vs_ccp_reduction_mean"].std(),
                "seeds": int(seed_level["seed"].nunique()),
            }
        ]
    )
    dataset_summary = pd.concat([dataset_summary, overall], ignore_index=True)
    return seed_level, dataset_summary


def _write_cap_table(summary_df: pd.DataFrame, out_tex: str):
    lines = []
    lines.append("\\begin{tabular}{lccc}")
    lines.append("\\toprule")
    lines.append("Dataset & CAP Cycles & CCP Cycles & CAP vs CCP (\\%) \\\\")
    lines.append("\\midrule")

    order = [d for d in summary_df["dataset"] if d != "Overall"]
    order = sorted(order) + ["Overall"]
    for dataset in order:
        row = summary_df[summary_df["dataset"] == dataset].iloc[0]
        cap = _fmt_pm(row["cap_cycles_mean"], row["cap_cycles_std"], digits=2)
        ccp = _fmt_pm(row["ccp_cycles_mean"], row["ccp_cycles_std"], digits=2)
        red = _fmt_pm(row["cap_vs_ccp_reduction_mean"], row["cap_vs_ccp_reduction_std"], digits=2)
        lines.append(f"{_dataset_name(dataset)} & {cap} & {ccp} & {red} \\\\")

    lines.append("\\bottomrule")
    lines.append("\\end{tabular}")
    with open(out_tex, "w", encoding="utf-8") as f:
        f.write("\n".join(lines))


def _predictor_summary(pred_df: pd.DataFrame):
    rows = []
    for dataset, g in pred_df.groupby("dataset"):
        r = g[["static_misses", "dynamic_misses"]].corr().iloc[0, 1]
        rows.append({"dataset": dataset, "pearson_r": float(r), "n_models": int(len(g))})

    per_dataset = pd.DataFrame(rows).sort_values("dataset")
    overall_r = pred_df[["static_misses", "dynamic_misses"]].corr().iloc[0, 1]
    overall = pd.DataFrame(
        [{"dataset": "Overall", "pearson_r": float(overall_r), "n_models": int(len(pred_df))}]
    )
    return pd.concat([per_dataset, overall], ignore_index=True)


def _write_predictor_table(summary_df: pd.DataFrame, out_tex: str):
    lines = []
    lines.append("\\begin{tabular}{lcc}")
    lines.append("\\toprule")
    lines.append("Dataset & Pearson $r$ & \\#Models \\\\")
    lines.append("\\midrule")

    order = [d for d in summary_df["dataset"] if d != "Overall"]
    order = sorted(order) + ["Overall"]
    for dataset in order:
        row = summary_df[summary_df["dataset"] == dataset].iloc[0]
        lines.append(f"{_dataset_name(dataset)} & {row['pearson_r']:.4f} & {int(row['n_models'])} \\\\")

    lines.append("\\bottomrule")
    lines.append("\\end{tabular}")
    with open(out_tex, "w", encoding="utf-8") as f:
        f.write("\n".join(lines))


def _beta_summary(beta_df: pd.DataFrame):
    rows = []
    for dataset, g in beta_df.groupby("dataset"):
        agg = (
            g.groupby("beta")
            .agg(
                acc_mean=("accuracy", "mean"),
                cyc_mean=("real_cycles", "mean"),
            )
            .reset_index()
        )
        acc_range_pp = 100.0 * (agg["acc_mean"].max() - agg["acc_mean"].min())
        cyc_spread_pct = 100.0 * (agg["cyc_mean"].max() - agg["cyc_mean"].min()) / agg["cyc_mean"].min()
        rows.append(
            {
                "dataset": dataset,
                "accuracy_range_pp": float(acc_range_pp),
                "cycles_spread_pct": float(cyc_spread_pct),
                "seeds": int(g["seed"].nunique()),
            }
        )
    return pd.DataFrame(rows).sort_values("dataset")


def _write_beta_table(summary_df: pd.DataFrame, out_tex: str):
    lines = []
    lines.append("\\begin{tabular}{lcc}")
    lines.append("\\toprule")
    lines.append("Dataset & Acc. Range (pp) & Cycles Spread (\\%) \\\\")
    lines.append("\\midrule")
    for _, row in summary_df.iterrows():
        lines.append(
            f"{_dataset_name(row['dataset'])} & {row['accuracy_range_pp']:.2f} & {row['cycles_spread_pct']:.2f} \\\\"
        )
    lines.append("\\bottomrule")
    lines.append("\\end{tabular}")
    with open(out_tex, "w", encoding="utf-8") as f:
        f.write("\n".join(lines))


def _write_nodecount_table(summary_df: pd.DataFrame, out_tex: str):
    lines = []
    lines.append("\\begin{tabular}{lccc}")
    lines.append("\\toprule")
    lines.append("Dataset & HW vs Node Cost (\\%) & HW$-$Node $\\Delta$Acc. (pp) & HW$-$Node $\\Delta$Nodes \\\\")
    lines.append("\\midrule")
    for _, row in summary_df.iterrows():
        lines.append(
            f"{_dataset_name(row['dataset'])} & "
            f"{row['cost_red_hw_vs_node_pct_mean']:.3f} $\\pm$ {row['cost_red_hw_vs_node_pct_std']:.3f} & "
            f"{row['acc_diff_hw_minus_node_pp_mean']:.3f} $\\pm$ {row['acc_diff_hw_minus_node_pp_std']:.3f} & "
            f"{row['node_diff_hw_minus_node_mean']:.2f} $\\pm$ {row['node_diff_hw_minus_node_std']:.2f} \\\\"
        )
    lines.append("\\bottomrule")
    lines.append("\\end{tabular}")
    with open(out_tex, "w", encoding="utf-8") as f:
        f.write("\n".join(lines))


def _append_overall_row(df: pd.DataFrame, cols: list[str]):
    row = {"dataset": "Overall"}
    for c in cols:
        row[c] = float(df[c].mean())
    return pd.concat([df, pd.DataFrame([row])], ignore_index=True)


def _write_codegen_table(summary_df: pd.DataFrame, out_tex: str):
    lines = []
    lines.append("\\begin{tabular}{lccc}")
    lines.append("\\toprule")
    lines.append("Dataset & If-Else Cycles & Array Cycles & If-Else Gain (\\%) \\\\")
    lines.append("\\midrule")
    for _, row in summary_df.iterrows():
        lines.append(
            f"{_dataset_name(row['dataset'])} & "
            f"{row['ifelse_cycles_median_mean']:.2f} $\\pm$ {row['ifelse_cycles_median_std']:.2f} & "
            f"{row['array_cycles_median_mean']:.2f} $\\pm$ {row['array_cycles_median_std']:.2f} & "
            f"{row['ifelse_vs_array_reduction_pct_mean']:.2f} $\\pm$ {row['ifelse_vs_array_reduction_pct_std']:.2f} \\\\"
        )
    lines.append("\\bottomrule")
    lines.append("\\end{tabular}")
    with open(out_tex, "w", encoding="utf-8") as f:
        f.write("\n".join(lines))


def _write_rigor_table(summary_df: pd.DataFrame, out_tex: str):
    lines = []
    lines.append("\\begin{tabular}{lccc}")
    lines.append("\\toprule")
    lines.append("Dataset & Loose IQR & Strict IQR & IQR Change (\\%) \\\\")
    lines.append("\\midrule")
    for _, row in summary_df.iterrows():
        lines.append(
            f"{_dataset_name(row['dataset'])} & "
            f"{row['loose_iqr_mean']:.3f} $\\pm$ {row['loose_iqr_std']:.3f} & "
            f"{row['strict_iqr_mean']:.3f} $\\pm$ {row['strict_iqr_std']:.3f} & "
            f"{row['iqr_reduction_pct_mean']:.2f} $\\pm$ {row['iqr_reduction_pct_std']:.2f} \\\\"
        )
    lines.append("\\bottomrule")
    lines.append("\\end{tabular}")
    with open(out_tex, "w", encoding="utf-8") as f:
        f.write("\n".join(lines))


def _write_overhead_table(summary_df: pd.DataFrame, out_tex: str):
    lines = []
    lines.append("\\begin{tabular}{lccccc}")
    lines.append("\\toprule")
    lines.append("Dataset & Train (s) & Select (s) & Codegen (s) & Compile (s) & Benchmark (s) \\\\")
    lines.append("\\midrule")
    for _, row in summary_df.iterrows():
        lines.append(
            f"{_dataset_name(row['dataset'])} & "
            f"{row['train_time_s_mean']:.3f} & "
            f"{row['selection_time_s_mean']:.3f} & "
            f"{row['codegen_time_s_mean']:.3f} & "
            f"{row['compile_time_s_mean']:.3f} & "
            f"{row['benchmark_time_s_mean']:.3f} \\\\"
        )
    lines.append("\\bottomrule")
    lines.append("\\end{tabular}")
    with open(out_tex, "w", encoding="utf-8") as f:
        f.write("\n".join(lines))


def _write_beta_calibration_table(real_df: pd.DataFrame, syn_df: pd.DataFrame, out_tex: str):
    lines = []
    lines.append("\\begin{tabular}{lccc}")
    lines.append("\\toprule")
    lines.append("Calibration Source & $\\hat{\\beta}$ & 95\\% CI & $R^2$ \\\\")
    lines.append("\\midrule")

    syn = syn_df.iloc[0]
    lines.append(
        f"Synthetic branch benchmark & {syn['beta_hat_b_over_a']:.2f} & "
        f"[{syn['beta_ci95_lo']:.2f}, {syn['beta_ci95_hi']:.2f}] & {syn['r2']:.3f} \\\\"
    )

    if (real_df["dataset"] == "spambase").any():
        overall_real = real_df[real_df["dataset"] == "spambase"].iloc[0]
        label = "Empirical candidate pool (Spambase)"
    else:
        overall_real = real_df[real_df["dataset"] == "Overall"].iloc[0]
        label = "Empirical candidate pool (Overall)"
    lines.append(
        f"{label} & {overall_real['beta_hat_b_over_a']:.2f} & "
        f"[{overall_real['beta_ci95_lo']:.2f}, {overall_real['beta_ci95_hi']:.2f}] & {overall_real['r2']:.3f} \\\\"
    )
    lines.append("\\bottomrule")
    lines.append("\\end{tabular}")
    with open(out_tex, "w", encoding="utf-8") as f:
        f.write("\n".join(lines))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument(
        "--tau-results",
        default=os.path.join(os.path.dirname(__file__), "tau_sensitivity_results.csv"),
    )
    ap.add_argument(
        "--tau-overall",
        default=os.path.join(os.path.dirname(__file__), "tau_sensitivity_summary_overall.csv"),
    )
    ap.add_argument(
        "--cap-results",
        default=os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "cap_vs_ccp_results.csv")),
    )
    ap.add_argument(
        "--predictor-results",
        default=os.path.abspath(
            os.path.join(os.path.dirname(__file__), "..", "predictor_comparison_results.csv")
        ),
    )
    ap.add_argument(
        "--beta-results",
        default=os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "beta_sensitivity_results.csv")),
    )
    ap.add_argument(
        "--nodecount-summary",
        default=os.path.join(os.path.dirname(__file__), "nodecount_baseline_summary.csv"),
    )
    ap.add_argument(
        "--bench-codegen-summary",
        default=os.path.join(os.path.dirname(__file__), "revision_bench_codegen_summary.csv"),
    )
    ap.add_argument(
        "--bench-rigor-summary",
        default=os.path.join(os.path.dirname(__file__), "revision_bench_rigor_summary.csv"),
    )
    ap.add_argument(
        "--bench-overhead-summary",
        default=os.path.join(os.path.dirname(__file__), "revision_bench_overhead_summary.csv"),
    )
    ap.add_argument(
        "--beta-calibration-summary",
        default=os.path.join(os.path.dirname(__file__), "beta_calibration_summary.csv"),
    )
    ap.add_argument(
        "--synthetic-beta-calibration-summary",
        default=os.path.join(os.path.dirname(__file__), "synthetic_beta_calibration_summary.csv"),
    )
    ap.add_argument("--acc-slack", type=float, default=0.005)
    args = ap.parse_args()

    root = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
    tables_dir = os.path.join(root, "tables")
    figures_dir = os.path.join(root, "figures")
    os.makedirs(tables_dir, exist_ok=True)
    os.makedirs(figures_dir, exist_ok=True)

    tau_overall = pd.read_csv(args.tau_overall)
    _write_tau_table(tau_overall, os.path.join(tables_dir, "tau_sensitivity_table.tex"))
    _plot_tau(tau_overall, os.path.join(figures_dir, "tau_sensitivity.png"))

    cap_df = pd.read_csv(args.cap_results)
    cap_seed, cap_summary = _cap_fixed_acc_summary(cap_df, acc_slack=args.acc_slack)
    cap_seed.to_csv(os.path.join(os.path.dirname(__file__), "cap_fixedacc_seed_level.csv"), index=False)
    cap_summary.to_csv(os.path.join(os.path.dirname(__file__), "cap_fixedacc_summary.csv"), index=False)
    _write_cap_table(cap_summary, os.path.join(tables_dir, "cap_ccp_fixedacc_table.tex"))

    predictor_df = pd.read_csv(args.predictor_results)
    predictor_summary = _predictor_summary(predictor_df)
    predictor_summary.to_csv(os.path.join(os.path.dirname(__file__), "predictor_corr_summary.csv"), index=False)
    _write_predictor_table(predictor_summary, os.path.join(tables_dir, "predictor_fidelity_table.tex"))

    beta_df = pd.read_csv(args.beta_results)
    beta_summary = _beta_summary(beta_df)
    beta_summary.to_csv(os.path.join(os.path.dirname(__file__), "beta_multidataset_summary.csv"), index=False)
    _write_beta_table(beta_summary, os.path.join(tables_dir, "beta_multidataset_table.tex"))

    nodecount_summary = pd.read_csv(args.nodecount_summary)
    _write_nodecount_table(nodecount_summary, os.path.join(tables_dir, "nodecount_baseline_table.tex"))

    codegen_summary = pd.read_csv(args.bench_codegen_summary)
    codegen_summary = _append_overall_row(
        codegen_summary,
        [
            "ifelse_cycles_median_mean",
            "ifelse_cycles_median_std",
            "array_cycles_median_mean",
            "array_cycles_median_std",
            "ifelse_vs_array_reduction_pct_mean",
            "ifelse_vs_array_reduction_pct_std",
        ],
    )
    _write_codegen_table(codegen_summary, os.path.join(tables_dir, "codegen_baseline_table.tex"))

    rigor_summary = pd.read_csv(args.bench_rigor_summary)
    rigor_summary = _append_overall_row(
        rigor_summary,
        [
            "loose_iqr_mean",
            "loose_iqr_std",
            "strict_iqr_mean",
            "strict_iqr_std",
            "iqr_reduction_pct_mean",
            "iqr_reduction_pct_std",
        ],
    )
    _write_rigor_table(rigor_summary, os.path.join(tables_dir, "measurement_rigor_table.tex"))

    overhead_summary = pd.read_csv(args.bench_overhead_summary)
    overhead_summary = _append_overall_row(
        overhead_summary,
        [
            "train_time_s_mean",
            "selection_time_s_mean",
            "codegen_time_s_mean",
            "compile_time_s_mean",
            "benchmark_time_s_mean",
        ],
    )
    _write_overhead_table(overhead_summary, os.path.join(tables_dir, "overhead_breakdown_table.tex"))

    beta_real = pd.read_csv(args.beta_calibration_summary)
    beta_syn = pd.read_csv(args.synthetic_beta_calibration_summary)
    _write_beta_calibration_table(beta_real, beta_syn, os.path.join(tables_dir, "beta_calibration_table.tex"))

    print("[ok] revision artifacts generated.")


if __name__ == "__main__":
    main()
