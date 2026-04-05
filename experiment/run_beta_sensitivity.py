import argparse
import os
import subprocess
import time
import numpy as np
import pandas as pd
from sklearn.tree import DecisionTreeClassifier
from sklearn.model_selection import ParameterGrid

from core import CostModel, HardwareAwareSelector
from data_loader import load_data
from transpiler import generate_cpp_code, generate_data_header, generate_main

BETAS = [0, 1, 2, 4, 8, 15, 30, 60]
DEFAULT_DATASETS = ["breast_cancer", "spambase", "magic", "digits"]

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

def run_dataset(dataset, seeds, out_dir):
    # Only need to generate data header once per dataset (assuming seeds use same split or we reload)
    # Actually data_loader.load_data might split differently? 
    # data_loader.load_data usually returns a fixed split if seed is for training shuffle?
    # Let's just generate header for seed 0 to be safe, or for each run.
    # To save time, we can reuse one header if test set is same.
    
    # We'll use seed 0 to generate the C++ data header (Test Set)
    X_train_full, X_test, y_train_full, y_test = load_data(dataset, seed=0)
    
    bench_dir = os.path.join(out_dir, f"cpp_bench_{dataset}")
    os.makedirs(bench_dir, exist_ok=True)
    
    # Generate data.h
    print(f"[{dataset}] Generating C++ data header...")
    generate_data_header(X_test, y_test, os.path.join(bench_dir, "data.h"))
    
    rows = []
    
    param_grid = _default_param_grid()
    
    for seed in seeds:
        print(f"[{dataset}] Seed {seed}...")
        X_train, _, y_train, _ = load_data(dataset, seed=seed)
        X_train_sub, y_train_sub, X_val, y_val = _split_train_val(X_train, y_train, seed)
        
        # Base model for reference (sanity check)
        base = DecisionTreeClassifier(random_state=seed)
        base.fit(X_train, y_train)
        base_acc = base.score(X_test, y_test)
        
        for beta in BETAS:
            # 1. Select best model using this beta
            cost_model = CostModel(access_cost=1.0, miss_penalty=float(beta))
            selector = HardwareAwareSelector(base, cost_model)
            selector.fit(X_train_sub, y_train_sub, X_val, y_val, param_grid)
            
            best_model = selector.best_estimator_
            
            # 2. Evaluate metrics
            # Sim Cost (using the beta we optimized for)
            sim_cost, avg_depth, misses = cost_model.evaluate(best_model, X_test, y_test)
            acc = best_model.score(X_test, y_test)
            
            # Also evaluate Sim Cost with standard beta=15 for comparison
            std_cost_model = CostModel(access_cost=1.0, miss_penalty=15.0)
            sim_cost_15, _, _ = std_cost_model.evaluate(best_model, X_test, y_test)
            
            # 3. C++ Benchmark
            cpp_code = generate_cpp_code(best_model)
            main_code = generate_main(cpp_code, n_repeats=2000) # Slightly fewer repeats for speed
            main_cpp = os.path.join(bench_dir, "main.cpp")
            with open(main_cpp, "w", encoding="utf-8") as f:
                f.write(main_code)
                
            exe_path = os.path.join(bench_dir, "bench.exe")
            # Compile
            cmd = f"cl /nologo /O2 /Fe:{exe_path} {main_cpp}"
            # Suppress output
            subprocess.run(cmd, shell=True, check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
            
            # Run
            # Run 5 times, take median
            cycles_list = []
            lat_list = []
            for _ in range(5):
                out = subprocess.check_output(exe_path).decode("utf-8", errors="replace")
                # Output format:
                # Cycles: 123.4
                # Latency_ns: 45.6
                # Accuracy: 0.99
                c = float(out.split("Cycles: ")[1].split()[0])
                l = float(out.split("Latency_ns: ")[1].split()[0])
                cycles_list.append(c)
                lat_list.append(l)
            
            real_cycles = np.median(cycles_list)
            real_lat = np.median(lat_list)
            
            row = {
                "dataset": dataset,
                "seed": seed,
                "beta": beta,
                "accuracy": acc,
                "sim_cost": sim_cost,
                "sim_cost_15": sim_cost_15,
                "avg_depth": avg_depth,
                "misses": misses,
                "real_cycles": real_cycles,
                "real_latency_ns": real_lat,
                "base_accuracy": base_acc
            }
            rows.append(row)
            print(f"  beta={beta}: Acc={acc:.4f}, Cost={sim_cost:.1f}, Cycles={real_cycles:.1f}")

    return rows

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--datasets", default=",".join(DEFAULT_DATASETS))
    ap.add_argument("--seeds", default="0,1,2") # Fewer seeds for sensitivity analysis
    ap.add_argument("--out", default="beta_sensitivity_results.csv")
    args = ap.parse_args()
    
    datasets = [d.strip() for d in args.datasets.split(",") if d.strip()]
    seeds = [int(s) for s in args.seeds.split(",") if s.strip()]
    
    out_dir = os.path.dirname(os.path.abspath(args.out))
    os.makedirs(out_dir, exist_ok=True)
    
    all_rows = []
    for d in datasets:
        all_rows.extend(run_dataset(d, seeds, out_dir))
        
    df = pd.DataFrame(all_rows)
    df.to_csv(args.out, index=False)
    print(f"Saved results to {args.out}")

if __name__ == "__main__":
    main()
