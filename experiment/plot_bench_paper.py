import os

import numpy as np
import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns


ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
RESULTS_FILE = os.path.join(os.path.dirname(__file__), "bench_paper_results.csv")
FIGURES_DIR = os.path.join(ROOT, "figures")


def main():
    os.makedirs(FIGURES_DIR, exist_ok=True)
    df = pd.read_csv(RESULTS_FILE)

    # Pearson correlation (cost proxy vs latency). Report both beta=0 and beta=15.
    # Prefer cycles per sample (less sensitive to timer scaling).
    y = df["cycles_median"].to_numpy(dtype=float)
    x0 = df["sim_cost_beta0"].to_numpy(dtype=float)
    x15 = df["sim_cost_beta15"].to_numpy(dtype=float)

    # Exclude degenerate points for correlation reporting (e.g., zero-access stumps).
    mask0 = x0 > 0
    mask15 = x15 > 0
    r0 = float(np.corrcoef(x0[mask0], y[mask0])[0, 1]) if mask0.sum() >= 2 else float("nan")
    r15 = float(np.corrcoef(x15[mask15], y[mask15])[0, 1]) if mask15.sum() >= 2 else float("nan")

    plt.figure(figsize=(7.5, 6))
    sns.regplot(
        data=df,
        x="sim_cost_beta15",
        y="cycles_median",
        scatter_kws={"s": 70},
        line_kws={"color": "black"},
    )
    plt.title(f"Cost(beta=15) vs. Cycles (median of {int(df['runs'].iloc[0])} runs; r={r15:.3f})")
    plt.xlabel("Simulated Cost (beta=15; lower is better)")
    plt.ylabel("Cycles per sample (lower is better)")
    plt.tight_layout()
    plt.savefig(os.path.join(FIGURES_DIR, "correlation.png"), dpi=200)
    plt.close()

    plt.figure(figsize=(7.5, 6))
    sns.regplot(
        data=df,
        x="sim_cost_beta0",
        y="cycles_median",
        scatter_kws={"s": 70},
        line_kws={"color": "black"},
    )
    plt.title(f"Cost(beta=0) vs. Cycles (median; r={r0:.3f})")
    plt.xlabel("Simulated Cost (beta=0; depth-only)")
    plt.ylabel("Cycles per sample")
    plt.tight_layout()
    plt.savefig(os.path.join(FIGURES_DIR, "correlation_ablation.png"), dpi=200)
    plt.close()

    # Real latency Pareto-like view (accuracy vs latency).
    plt.figure(figsize=(7.5, 6))
    sns.scatterplot(data=df, x="cycles_median", y="cxx_accuracy", hue="method", s=90)
    plt.title("Accuracy vs. Measured Cycles (C++ benchmark; median over runs)")
    plt.xlabel("Cycles per sample (lower is better)")
    plt.ylabel("Accuracy (C++ benchmark)")
    plt.tight_layout()
    plt.savefig(os.path.join(FIGURES_DIR, "real_latency_pareto.png"), dpi=200)
    plt.close()

    print("Figures saved.")


if __name__ == "__main__":
    main()
