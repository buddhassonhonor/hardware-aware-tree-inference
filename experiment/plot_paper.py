import os

import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns


ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
RESULTS_FILE = os.path.join(os.path.dirname(__file__), "paper_results.csv")
FIGURES_DIR = os.path.join(ROOT, "figures")


def main():
    os.makedirs(FIGURES_DIR, exist_ok=True)
    df = pd.read_csv(RESULTS_FILE)

    # Aggregate across seeds for cleaner plots (Q2-style).
    agg = (
        df.groupby(["dataset", "method"])
        .agg(
            accuracy=("accuracy", "mean"),
            sim_cost=("sim_cost", "mean"),
        )
        .reset_index()
    )

    def _pad_ylim(ax, y_max, pad_ratio=0.18, min_pad=1.0):
        if y_max is None:
            return
        y_max = float(y_max)
        if y_max <= 0:
            ax.set_ylim(0, 1.0)
            return
        pad = max(y_max * pad_ratio, min_pad)
        ax.set_ylim(0, y_max + pad)

    plt.figure(figsize=(10, 6))
    ax = sns.barplot(data=agg, x="dataset", y="sim_cost", hue="method", errorbar=None)
    plt.title("Simulated Hardware Cost (mean over seeds; lower is better)")
    plt.ylabel("Simulated Cost (arbitrary units)")
    plt.xticks(rotation=30, ha="right")
    _pad_ylim(ax, agg["sim_cost"].max(), pad_ratio=0.22, min_pad=10.0)
    plt.legend(title="method", loc="upper right")
    plt.tight_layout()
    plt.savefig(os.path.join(FIGURES_DIR, "cost_comparison.png"), dpi=200)
    plt.close()

    plt.figure(figsize=(10, 6))
    ax = sns.barplot(data=agg, x="dataset", y="accuracy", hue="method", errorbar=None)
    plt.title("Test Accuracy (mean over seeds; higher is better)")
    plt.ylabel("Accuracy")
    # Leave headroom so an in-plot legend does not cover bars near 1.0.
    ax.set_ylim(0.0, 1.12)
    plt.xticks(rotation=30, ha="right")
    plt.legend(title="method", loc="upper right")
    plt.tight_layout()
    plt.savefig(os.path.join(FIGURES_DIR, "accuracy_comparison.png"), dpi=200)
    plt.close()

    plt.figure(figsize=(8, 7))
    sns.scatterplot(data=agg, x="sim_cost", y="accuracy", hue="method", style="dataset", s=90)
    plt.title("Accuracy vs. Simulated Cost (means over seeds)")
    plt.xlabel("Simulated Cost (lower is better)")
    plt.ylabel("Accuracy (higher is better)")
    plt.legend(title="method", loc="best")
    plt.tight_layout()
    plt.savefig(os.path.join(FIGURES_DIR, "tradeoff.png"), dpi=200)
    plt.close()

    # Stability: distribution across seeds (boxplots).
    plt.figure(figsize=(10, 6))
    sns.boxplot(data=df, x="dataset", y="sim_cost", hue="method")
    plt.title("Simulated Cost Distribution Across Seeds")
    plt.ylabel("Simulated Cost")
    plt.xticks(rotation=30, ha="right")
    plt.legend(title="method", loc="best")
    plt.tight_layout()
    plt.savefig(os.path.join(FIGURES_DIR, "cost_stability.png"), dpi=200)
    plt.close()

    plt.figure(figsize=(10, 6))
    sns.boxplot(data=df, x="dataset", y="accuracy", hue="method")
    plt.title("Accuracy Distribution Across Seeds")
    plt.ylabel("Accuracy")
    plt.ylim(0.0, 1.05)
    plt.xticks(rotation=30, ha="right")
    plt.legend(title="method", loc="best")
    plt.tight_layout()
    plt.savefig(os.path.join(FIGURES_DIR, "accuracy_stability.png"), dpi=200)
    plt.close()

    print("Figures saved.")


if __name__ == "__main__":
    main()
