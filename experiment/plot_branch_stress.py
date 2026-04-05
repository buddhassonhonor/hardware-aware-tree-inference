import os

import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns


def main():
    root = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
    csv_path = os.path.join(os.path.dirname(__file__), "branch_stress", "branch_stress.csv")
    fig_dir = os.path.join(root, "figures")
    os.makedirs(fig_dir, exist_ok=True)

    df = pd.read_csv(csv_path)

    plt.figure(figsize=(7.5, 5.5))
    sns.barplot(data=df, x="case", y="latency_ns_median", hue="case", legend=False)
    plt.title("Branch Predictability Stress Test (median latency; fixed depth)")
    plt.ylabel("Latency (ns per sample)")
    plt.xlabel("")
    plt.tight_layout()
    plt.savefig(os.path.join(fig_dir, "branch_stress.png"), dpi=200)
    plt.close()

    print("Figure saved.")


if __name__ == "__main__":
    main()

