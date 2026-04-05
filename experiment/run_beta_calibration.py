import argparse
import os

import numpy as np
import pandas as pd


def _fit_beta(df: pd.DataFrame):
    # sim_cost = accesses + 15 * misses
    accesses = df["sim_cost"].to_numpy(dtype=float) - 15.0 * df["misses"].to_numpy(dtype=float)
    misses = df["misses"].to_numpy(dtype=float)
    y = df["real_cycles"].to_numpy(dtype=float)
    X = np.c_[accesses, misses, np.ones(len(df))]
    coef, *_ = np.linalg.lstsq(X, y, rcond=None)
    a, b, c = coef
    y_hat = X @ coef
    ss_res = float(np.sum((y - y_hat) ** 2))
    ss_tot = float(np.sum((y - np.mean(y)) ** 2))
    r2 = 1.0 - ss_res / ss_tot if ss_tot > 0 else np.nan
    beta_hat = b / a if abs(a) > 1e-12 else np.nan
    return float(a), float(b), float(c), float(beta_hat), float(r2)


def _bootstrap_ci(df: pd.DataFrame, n_boot=1000, seed=0):
    rng = np.random.default_rng(seed)
    vals = []
    n = len(df)
    for _ in range(n_boot):
        sample_idx = rng.integers(0, n, size=n)
        sample = df.iloc[sample_idx]
        _, _, _, beta_hat, _ = _fit_beta(sample)
        if np.isfinite(beta_hat):
            vals.append(beta_hat)
    if not vals:
        return np.nan, np.nan
    arr = np.array(vals, dtype=float)
    lo, hi = np.percentile(arr, [2.5, 97.5])
    return float(lo), float(hi)


def summarize(calib_df: pd.DataFrame, n_boot=1000, seed=0):
    rows = []
    for dataset, g in calib_df.groupby("dataset"):
        a, b, c, beta_hat, r2 = _fit_beta(g)
        ci_lo, ci_hi = _bootstrap_ci(g, n_boot=n_boot, seed=seed + 17)
        rows.append(
            {
                "dataset": dataset,
                "n_points": int(len(g)),
                "coef_access_a": a,
                "coef_miss_b": b,
                "intercept_c": c,
                "beta_hat_b_over_a": beta_hat,
                "beta_ci95_lo": ci_lo,
                "beta_ci95_hi": ci_hi,
                "r2": r2,
            }
        )

    a, b, c, beta_hat, r2 = _fit_beta(calib_df)
    ci_lo, ci_hi = _bootstrap_ci(calib_df, n_boot=n_boot, seed=seed + 31)
    rows.append(
        {
            "dataset": "Overall",
            "n_points": int(len(calib_df)),
            "coef_access_a": a,
            "coef_miss_b": b,
            "intercept_c": c,
            "beta_hat_b_over_a": beta_hat,
            "beta_ci95_lo": ci_lo,
            "beta_ci95_hi": ci_hi,
            "r2": r2,
        }
    )
    return pd.DataFrame(rows)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument(
        "--in",
        dest="inp",
        default=os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "cap_vs_ccp_results.csv")),
    )
    ap.add_argument(
        "--out",
        default=os.path.join(os.path.dirname(__file__), "beta_calibration_summary.csv"),
    )
    ap.add_argument("--boot", type=int, default=1000)
    ap.add_argument("--seed", type=int, default=0)
    args = ap.parse_args()

    in_path = os.path.abspath(args.inp)
    out_path = os.path.abspath(args.out)
    os.makedirs(os.path.dirname(out_path), exist_ok=True)

    df = pd.read_csv(in_path)
    required = {"dataset", "sim_cost", "misses", "real_cycles"}
    missing = required.difference(df.columns)
    if missing:
        raise ValueError(f"missing required columns: {sorted(missing)}")

    summary = summarize(df, n_boot=args.boot, seed=args.seed)
    summary.to_csv(out_path, index=False)
    print(f"[ok] wrote {out_path}")


if __name__ == "__main__":
    main()
