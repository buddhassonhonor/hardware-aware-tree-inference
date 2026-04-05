import argparse
import os
import subprocess
import time
from pathlib import Path

import numpy as np
import pandas as pd
from sklearn.model_selection import ParameterGrid
from sklearn.tree import DecisionTreeClassifier

from core import CostModel, HardwareAwareSelector
from data_loader import load_data
from transpiler import generate_cpp_code, generate_data_header, generate_main


DEFAULT_DATASETS = ["breast_cancer", "digits", "spambase", "magic"]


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


def _generate_array_predictor(tree):
    t = tree.tree_
    n = t.node_count
    left = t.children_left.tolist()
    right = t.children_right.tolist()
    feat = t.feature.tolist()
    th = t.threshold.tolist()
    leaf_cls = []

    for i in range(n):
        if left[i] == -1:
            leaf_cls.append(int(np.argmax(t.value[i][0])))
            feat[i] = -1
            th[i] = 0.0
        else:
            leaf_cls.append(-1)

    lines = []
    lines.append(f"static const int NODE_COUNT = {n};")
    lines.append("static const int LEFT[NODE_COUNT] = {" + ", ".join(str(v) for v in left) + "};")
    lines.append("static const int RIGHT[NODE_COUNT] = {" + ", ".join(str(v) for v in right) + "};")
    lines.append("static const int FEAT[NODE_COUNT] = {" + ", ".join(str(v) for v in feat) + "};")
    lines.append(
        "static const float THR[NODE_COUNT] = {"
        + ", ".join(f"{float(v):.8f}f" for v in th)
        + "};"
    )
    lines.append("static const int LEAF[NODE_COUNT] = {" + ", ".join(str(v) for v in leaf_cls) + "};")
    lines.append("")
    lines.append("int predict_array(const float* x) {")
    lines.append("    int node = 0;")
    lines.append("    while (FEAT[node] != -1) {")
    lines.append("        node = (x[FEAT[node]] <= THR[node]) ? LEFT[node] : RIGHT[node];")
    lines.append("    }")
    lines.append("    return LEAF[node];")
    lines.append("}")
    return "\n".join(lines)


def _generate_main_strict(model_cpp_content, predict_name, n_repeats=2000, strict=False, affinity_mask=1):
    strict_code = ""
    if strict:
        strict_code = f"""
    SetPriorityClass(GetCurrentProcess(), HIGH_PRIORITY_CLASS);
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_HIGHEST);
    SetThreadAffinityMask(GetCurrentThread(), (DWORD_PTR){affinity_mask}ULL);
"""
    return f"""
#include <iostream>
#include <vector>
#include <chrono>
#include <cmath>
#include <intrin.h>
#include <immintrin.h>
#include <windows.h>
#include "data.h"

{model_cpp_content}

int main() {{
    {strict_code}
    long long total_ns = 0;
    unsigned long long total_cycles = 0;
    int correct = 0;

    for(int i=0; i<N_SAMPLES; ++i) {{
        float* row = &X_TEST[i * N_FEATURES];
        {predict_name}(row);
    }}

    int REPEATS = {n_repeats};
    _mm_lfence();
    unsigned long long c_start = __rdtsc();
    _mm_lfence();
    auto start = std::chrono::high_resolution_clock::now();

    volatile int sink = 0;
    for(int r=0; r<REPEATS; ++r) {{
        for(int i=0; i<N_SAMPLES; ++i) {{
            float* row = &X_TEST[i * N_FEATURES];
            int p = {predict_name}(row);
            if (r == 0 && p == Y_TEST[i]) correct++;
            sink += p;
        }}
    }}

    auto end = std::chrono::high_resolution_clock::now();
    _mm_lfence();
    unsigned long long c_end = __rdtsc();
    _mm_lfence();

    total_ns = std::chrono::duration_cast<std::chrono::nanoseconds>(end - start).count();
    total_cycles = (c_end - c_start);
    double avg_lat_ns = (double)total_ns / (N_SAMPLES * REPEATS);
    double avg_cycles = (double)total_cycles / (N_SAMPLES * REPEATS);
    double acc = (double)correct / N_SAMPLES;
    double ghz = (double)total_cycles / (double)total_ns;

    std::cout << "Cycles: " << avg_cycles << std::endl;
    std::cout << "Latency_ns: " << avg_lat_ns << std::endl;
    std::cout << "Accuracy: " << acc << std::endl;
    std::cout << "GHz_est: " << ghz << std::endl;
    return 0;
}}
"""


def _compile(src_cpp: Path, exe_path: Path):
    cmd = f'cl /nologo /O2 /Fe:{exe_path} "{src_cpp}"'
    t0 = time.perf_counter()
    subprocess.run(cmd, shell=True, check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    return time.perf_counter() - t0


def _run_many(exe_path: Path, runs: int):
    cycles, lat_ns, ghz = [], [], []
    t0 = time.perf_counter()
    for _ in range(runs):
        out = subprocess.check_output(str(exe_path)).decode("utf-8", errors="replace")
        cycles.append(float(out.split("Cycles: ")[1].split()[0]))
        lat_ns.append(float(out.split("Latency_ns: ")[1].split()[0]))
        if "GHz_est: " in out:
            ghz.append(float(out.split("GHz_est: ")[1].split()[0]))
    wall = time.perf_counter() - t0
    arr = np.array(cycles, dtype=float)
    q1, q3 = np.percentile(arr, [25, 75])
    return {
        "cycles_median": float(np.median(arr)),
        "cycles_mean": float(np.mean(arr)),
        "cycles_std": float(np.std(arr, ddof=1)) if len(arr) > 1 else 0.0,
        "cycles_iqr": float(q3 - q1),
        "latency_ns_median": float(np.median(np.array(lat_ns, dtype=float))),
        "ghz_est_median": float(np.median(np.array(ghz, dtype=float))) if ghz else np.nan,
        "runs": int(runs),
        "bench_wall_time_s": float(wall),
    }


def _select_model(dataset, seed, tau):
    X_train, X_test, y_train, y_test = load_data(dataset, seed=seed)
    X_train_sub, y_train_sub, X_val, y_val = _split_train_val(X_train, y_train, seed)

    t0 = time.perf_counter()
    base = DecisionTreeClassifier(random_state=seed)
    base.fit(X_train, y_train)
    train_time = time.perf_counter() - t0

    selector = HardwareAwareSelector(base, CostModel(1.0, 15.0))
    selector.fit(X_train_sub, y_train_sub, X_val, y_val, _default_param_grid())
    select_time = 0.0
    if selector.logs_:
        # selector.fit already spent all search time; approximate by recomputing from external timer
        # and subtracting base fit time to keep a consistent decomposition.
        pass

    # Re-run timing around selector for accurate split.
    t1 = time.perf_counter()
    selector = HardwareAwareSelector(base, CostModel(1.0, 15.0))
    selector.fit(X_train_sub, y_train_sub, X_val, y_val, _default_param_grid())
    select_time = time.perf_counter() - t1

    # Enforce tau policy explicitly using selector logs.
    max_acc = max(l["accuracy"] for l in selector.logs_)
    thr = tau * max_acc
    feasible = [l for l in selector.logs_ if l["accuracy"] >= thr]
    best = min(feasible, key=lambda x: x["cost"])
    model = best["model"]

    return {
        "model": model,
        "X_test": X_test,
        "y_test": y_test,
        "train_time_s": float(train_time),
        "select_time_s": float(select_time),
        "val_threshold": float(thr),
        "val_max_acc": float(max_acc),
        "val_selected_acc": float(best["accuracy"]),
        "val_selected_cost": float(best["cost"]),
    }


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--datasets", default=",".join(DEFAULT_DATASETS))
    ap.add_argument("--seeds", default="0,1,2")
    ap.add_argument("--tau", type=float, default=0.95)
    ap.add_argument("--repeats", type=int, default=2000)
    ap.add_argument("--runs-loose", type=int, default=7)
    ap.add_argument("--runs-strict", type=int, default=30)
    ap.add_argument("--strict-affinity-mask", default="1")
    ap.add_argument(
        "--out-prefix",
        default=os.path.join(os.path.dirname(__file__), "revision_bench"),
    )
    args = ap.parse_args()

    datasets = [d.strip() for d in args.datasets.split(",") if d.strip()]
    seeds = [int(s.strip()) for s in args.seeds.split(",") if s.strip()]
    affinity_mask = int(args.strict_affinity_mask, 0)

    out_prefix = os.path.abspath(args.out_prefix)
    out_dir = os.path.dirname(out_prefix)
    os.makedirs(out_dir, exist_ok=True)

    bench_root = Path(os.path.join(out_dir, "revision_bench_bins"))
    bench_root.mkdir(parents=True, exist_ok=True)

    codegen_rows = []
    rigor_rows = []
    overhead_rows = []

    cost_model = CostModel(1.0, 15.0)

    for dataset in datasets:
        for seed in seeds:
            print(f"[run] dataset={dataset} seed={seed}")
            sel = _select_model(dataset, seed, args.tau)
            model = sel["model"]
            X_test, y_test = sel["X_test"], sel["y_test"]
            sim_cost, _, misses = cost_model.evaluate(model, X_test, y_test)

            work_dir = bench_root / f"{dataset}_seed{seed}"
            work_dir.mkdir(parents=True, exist_ok=True)
            data_h = work_dir / "data.h"
            generate_data_header(X_test, y_test, str(data_h))

            # 1) if-else baseline
            if_else_cpp = generate_cpp_code(model, function_name="predict_ifelse")
            main_ifelse = generate_main(if_else_cpp.replace("predict_ifelse", "predict"), n_repeats=args.repeats)
            main_ifelse_path = work_dir / "main_ifelse.cpp"
            t_codegen0 = time.perf_counter()
            with open(main_ifelse_path, "w", encoding="utf-8") as f:
                f.write(main_ifelse)
            codegen_ifelse_s = time.perf_counter() - t_codegen0

            exe_ifelse = work_dir / "ifelse.exe"
            compile_ifelse_s = _compile(main_ifelse_path, exe_ifelse)
            stats_ifelse = _run_many(exe_ifelse, args.runs_loose)

            # 2) array-interpreter baseline
            array_predictor = _generate_array_predictor(model)
            main_array = _generate_main_strict(
                array_predictor,
                predict_name="predict_array",
                n_repeats=args.repeats,
                strict=False,
                affinity_mask=affinity_mask,
            )
            main_array_path = work_dir / "main_array.cpp"
            t_codegen1 = time.perf_counter()
            with open(main_array_path, "w", encoding="utf-8") as f:
                f.write(main_array)
            codegen_array_s = time.perf_counter() - t_codegen1

            exe_array = work_dir / "array.exe"
            compile_array_s = _compile(main_array_path, exe_array)
            stats_array = _run_many(exe_array, args.runs_loose)

            # 3) strict-measurement setup on if-else
            main_strict = _generate_main_strict(
                if_else_cpp,
                predict_name="predict_ifelse",
                n_repeats=args.repeats,
                strict=True,
                affinity_mask=affinity_mask,
            )
            main_strict_path = work_dir / "main_ifelse_strict.cpp"
            t_codegen2 = time.perf_counter()
            with open(main_strict_path, "w", encoding="utf-8") as f:
                f.write(main_strict)
            codegen_strict_s = time.perf_counter() - t_codegen2

            exe_strict = work_dir / "ifelse_strict.exe"
            compile_strict_s = _compile(main_strict_path, exe_strict)
            stats_strict = _run_many(exe_strict, args.runs_strict)

            codegen_rows.append(
                {
                    "dataset": dataset,
                    "seed": seed,
                    "sim_cost": float(sim_cost),
                    "misses": int(misses),
                    "ifelse_cycles_median": stats_ifelse["cycles_median"],
                    "array_cycles_median": stats_array["cycles_median"],
                    "ifelse_vs_array_reduction_pct": 100.0
                    * (stats_array["cycles_median"] - stats_ifelse["cycles_median"])
                    / stats_array["cycles_median"],
                    "ifelse_runs": stats_ifelse["runs"],
                    "array_runs": stats_array["runs"],
                }
            )

            rigor_rows.append(
                {
                    "dataset": dataset,
                    "seed": seed,
                    "sim_cost": float(sim_cost),
                    "loose_cycles_median": stats_ifelse["cycles_median"],
                    "loose_cycles_iqr": stats_ifelse["cycles_iqr"],
                    "loose_cycles_std": stats_ifelse["cycles_std"],
                    "strict_cycles_median": stats_strict["cycles_median"],
                    "strict_cycles_iqr": stats_strict["cycles_iqr"],
                    "strict_cycles_std": stats_strict["cycles_std"],
                    "strict_ghz_est_median": stats_strict["ghz_est_median"],
                    "iqr_reduction_pct": 100.0
                    * (stats_ifelse["cycles_iqr"] - stats_strict["cycles_iqr"])
                    / max(stats_ifelse["cycles_iqr"], 1e-9),
                    "std_reduction_pct": 100.0
                    * (stats_ifelse["cycles_std"] - stats_strict["cycles_std"])
                    / max(stats_ifelse["cycles_std"], 1e-9),
                    "loose_runs": stats_ifelse["runs"],
                    "strict_runs": stats_strict["runs"],
                    "affinity_mask": affinity_mask,
                }
            )

            overhead_rows.append(
                {
                    "dataset": dataset,
                    "seed": seed,
                    "train_time_s": sel["train_time_s"],
                    "selection_time_s": sel["select_time_s"],
                    "codegen_time_s": codegen_ifelse_s + codegen_array_s + codegen_strict_s,
                    "compile_time_s": compile_ifelse_s + compile_array_s + compile_strict_s,
                    "benchmark_time_s": stats_ifelse["bench_wall_time_s"]
                    + stats_array["bench_wall_time_s"]
                    + stats_strict["bench_wall_time_s"],
                }
            )

    codegen_df = pd.DataFrame(codegen_rows)
    rigor_df = pd.DataFrame(rigor_rows)
    overhead_df = pd.DataFrame(overhead_rows)

    codegen_csv = out_prefix + "_codegen.csv"
    rigor_csv = out_prefix + "_rigor.csv"
    overhead_csv = out_prefix + "_overhead.csv"
    codegen_df.to_csv(codegen_csv, index=False)
    rigor_df.to_csv(rigor_csv, index=False)
    overhead_df.to_csv(overhead_csv, index=False)

    codegen_summary = (
        codegen_df.groupby("dataset")
        .agg(
            ifelse_cycles_median_mean=("ifelse_cycles_median", "mean"),
            ifelse_cycles_median_std=("ifelse_cycles_median", "std"),
            array_cycles_median_mean=("array_cycles_median", "mean"),
            array_cycles_median_std=("array_cycles_median", "std"),
            ifelse_vs_array_reduction_pct_mean=("ifelse_vs_array_reduction_pct", "mean"),
            ifelse_vs_array_reduction_pct_std=("ifelse_vs_array_reduction_pct", "std"),
        )
        .reset_index()
    )
    rigor_summary = (
        rigor_df.groupby("dataset")
        .agg(
            loose_iqr_mean=("loose_cycles_iqr", "mean"),
            loose_iqr_std=("loose_cycles_iqr", "std"),
            strict_iqr_mean=("strict_cycles_iqr", "mean"),
            strict_iqr_std=("strict_cycles_iqr", "std"),
            iqr_reduction_pct_mean=("iqr_reduction_pct", "mean"),
            iqr_reduction_pct_std=("iqr_reduction_pct", "std"),
            std_reduction_pct_mean=("std_reduction_pct", "mean"),
            std_reduction_pct_std=("std_reduction_pct", "std"),
            strict_ghz_est_median_mean=("strict_ghz_est_median", "mean"),
            strict_ghz_est_median_std=("strict_ghz_est_median", "std"),
        )
        .reset_index()
    )
    overhead_summary = (
        overhead_df.groupby("dataset")
        .agg(
            train_time_s_mean=("train_time_s", "mean"),
            train_time_s_std=("train_time_s", "std"),
            selection_time_s_mean=("selection_time_s", "mean"),
            selection_time_s_std=("selection_time_s", "std"),
            codegen_time_s_mean=("codegen_time_s", "mean"),
            codegen_time_s_std=("codegen_time_s", "std"),
            compile_time_s_mean=("compile_time_s", "mean"),
            compile_time_s_std=("compile_time_s", "std"),
            benchmark_time_s_mean=("benchmark_time_s", "mean"),
            benchmark_time_s_std=("benchmark_time_s", "std"),
        )
        .reset_index()
    )

    codegen_summary.to_csv(out_prefix + "_codegen_summary.csv", index=False)
    rigor_summary.to_csv(out_prefix + "_rigor_summary.csv", index=False)
    overhead_summary.to_csv(out_prefix + "_overhead_summary.csv", index=False)

    print(f"[ok] wrote {codegen_csv}")
    print(f"[ok] wrote {rigor_csv}")
    print(f"[ok] wrote {overhead_csv}")
    print(f"[ok] wrote {out_prefix}_codegen_summary.csv")
    print(f"[ok] wrote {out_prefix}_rigor_summary.csv")
    print(f"[ok] wrote {out_prefix}_overhead_summary.csv")


if __name__ == "__main__":
    main()
