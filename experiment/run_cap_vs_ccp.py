import argparse
import os
import subprocess
import time
import numpy as np
import pandas as pd
from sklearn.tree import DecisionTreeClassifier
from sklearn.metrics import accuracy_score

from core import CostModel
from data_loader import load_data
from optimizer import CostAwarePruner, sklearn_to_custom
from transpiler import generate_cpp_code, generate_data_header, generate_main

DEFAULT_DATASETS = [
    "breast_cancer",
    "digits",
    "spambase",
    "magic",
    "banknote",
    "segment",
    "synthetic",
]

def compile_and_run(dataset, tree, bench_dir, n_repeats=2000):
    cpp_code = generate_cpp_code(tree)
    main_code = generate_main(cpp_code, n_repeats=n_repeats)
    main_cpp = os.path.join(bench_dir, "main.cpp")
    with open(main_cpp, "w", encoding="utf-8") as f:
        f.write(main_code)
        
    exe_path = os.path.join(bench_dir, "bench.exe")
    cmd = f"cl /nologo /O2 /Fe:{exe_path} {main_cpp}"
    subprocess.run(cmd, shell=True, check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    
    cycles_list = []
    lat_list = []
    for _ in range(5):
        out = subprocess.check_output(exe_path).decode("utf-8", errors="replace")
        c = float(out.split("Cycles: ")[1].split()[0])
        l = float(out.split("Latency_ns: ")[1].split()[0])
        cycles_list.append(c)
        lat_list.append(l)
    return float(np.median(cycles_list)), float(np.median(lat_list))

def run_dataset(dataset, seeds, out_dir, n_points=15):
    # Prepare bench dir
    bench_dir = os.path.join(out_dir, f"cpp_bench_cap_{dataset}")
    os.makedirs(bench_dir, exist_ok=True)
    
    # Load data (use seed 0 for header)
    X_train_full, X_test, y_train_full, y_test = load_data(dataset, seed=0)
    print(f"[{dataset}] Generating C++ data header...")
    generate_data_header(X_test, y_test, os.path.join(bench_dir, "data.h"))
    
    cost_model = CostModel(access_cost=1.0, miss_penalty=15.0)
    pruner = CostAwarePruner(access_cost=1.0, miss_penalty=15.0)
    
    rows = []
    
    for seed in seeds:
        print(f"[{dataset}] Seed {seed}...")
        X_train, _, y_train, _ = load_data(dataset, seed=seed)
        
        # Base Tree
        base = DecisionTreeClassifier(random_state=seed, min_samples_leaf=1)
        base.fit(X_train, y_train)
        
        # --- CCP Path ---
        path = base.cost_complexity_pruning_path(X_train, y_train)
        alphas = path.ccp_alphas
        # Subsample alphas
        if len(alphas) > n_points:
            # Logspace or linear? Alphas are usually small.
            # Usually we want to cover the full range of accuracy.
            # Let's take equidistant indices.
            indices = np.linspace(0, len(alphas)-1, n_points, dtype=int)
            sel_alphas = alphas[indices]
        else:
            sel_alphas = alphas
            
        print(f"  Benchmarking {len(sel_alphas)} CCP points...")
        for alpha in sel_alphas:
            t = DecisionTreeClassifier(random_state=seed, ccp_alpha=alpha)
            t.fit(X_train, y_train)
            
            acc = t.score(X_test, y_test)
            sim_cost, _, misses = cost_model.evaluate(t, X_test, y_test)
            real_cycles, real_lat = compile_and_run(dataset, t, bench_dir)
            
            rows.append({
                "dataset": dataset,
                "seed": seed,
                "method": "CCP",
                "param": alpha,
                "accuracy": acc,
                "sim_cost": sim_cost,
                "misses": misses, 
                "real_cycles": real_cycles,
                "real_latency_ns": real_lat
            })
            
        # --- CAP Path ---
        # Convert to custom tree
        root = sklearn_to_custom(base)
        cap_path = pruner.get_pruning_path(root)
        
        if len(cap_path) > n_points:
            indices = np.linspace(0, len(cap_path)-1, n_points, dtype=int)
            sel_cap = [cap_path[i] for i in indices]
        else:
            sel_cap = cap_path
            
        print(f"  Benchmarking {len(sel_cap)} CAP points...")
        for step in sel_cap:
            t = step['tree_snapshot']
            # Evaluate using custom methods
            # Need to implement prediction/eval for custom tree
            # pruner.predict is slow but okay for python accuracy check?
            # actually we can just rely on C++ accuracy if we trust transpiler.
            # But let's verify.
            
            # For SimCost
            sim_cost, _, misses = cost_model.evaluate_custom(t, X_test)
            
            # Compile and Run
            real_cycles, real_lat = compile_and_run(dataset, t, bench_dir)
            
            # Since transpiler generates code, and main checks accuracy, we should parse it from output?
            # compile_and_run only parses cycles/latency.
            # Let's update compile_and_run or just rely on 'bench check' (main.cpp computes accuracy).
            # I ignored accuracy in compile_and_run. Let's trust sim_cost logic or maybe update it.
            # Wait, main.cpp prints "Accuracy: ...".
            # I should capture it.
            
            # Re-implement compile_and_run logic inside here or update helper?
            # Let's just update the helper in this script to return accuracy too.
            pass

    return rows

def compile_and_run_w_acc(dataset, tree, bench_dir, n_repeats=2000):
    cpp_code = generate_cpp_code(tree)
    main_code = generate_main(cpp_code, n_repeats=n_repeats)
    main_cpp = os.path.join(bench_dir, "main.cpp")
    with open(main_cpp, "w", encoding="utf-8") as f:
        f.write(main_code)
        
    exe_path = os.path.join(bench_dir, "bench.exe")
    cmd = f"cl /nologo /O2 /Fe:{exe_path} {main_cpp}"
    subprocess.run(cmd, shell=True, check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    
    cycles_list = []
    lat_list = []
    acc = 0.0
    for i in range(5):
        out = subprocess.check_output(exe_path).decode("utf-8", errors="replace")
        c = float(out.split("Cycles: ")[1].split()[0])
        l = float(out.split("Latency_ns: ")[1].split()[0])
        if i == 0:
            acc = float(out.split("Accuracy: ")[1].split()[0])
        cycles_list.append(c)
        lat_list.append(l)
    return float(np.median(cycles_list)), float(np.median(lat_list)), acc


def run_dataset_fixed(dataset, seeds, out_dir, n_points=15):
    # Copy of run_dataset with compile_and_run_w_acc
    bench_dir = os.path.join(out_dir, f"cpp_bench_cap_{dataset}")
    os.makedirs(bench_dir, exist_ok=True)
    
    # Load data (use seed 0 for header)
    X_train_full, X_test, y_train_full, y_test = load_data(dataset, seed=0)
    print(f"[{dataset}] Generating C++ data header...")
    generate_data_header(X_test, y_test, os.path.join(bench_dir, "data.h"))
    
    cost_model = CostModel(access_cost=1.0, miss_penalty=15.0)
    pruner = CostAwarePruner(access_cost=1.0, miss_penalty=15.0)
    
    rows = []
    
    for seed in seeds:
        print(f"[{dataset}] Seed {seed}...")
        X_train, _, y_train, _ = load_data(dataset, seed=seed)
        
        base = DecisionTreeClassifier(random_state=seed, min_samples_leaf=1)
        base.fit(X_train, y_train)
        
        # --- CCP ---
        path = base.cost_complexity_pruning_path(X_train, y_train)
        alphas = path.ccp_alphas
        if len(alphas) > n_points:
            indices = np.linspace(0, len(alphas)-1, n_points, dtype=int)
            sel_alphas = alphas[indices]
        else:
            sel_alphas = alphas
        
        for alpha in sel_alphas:
            t = DecisionTreeClassifier(random_state=seed, ccp_alpha=alpha)
            t.fit(X_train, y_train)
            sim_cost, _, misses = cost_model.evaluate(t, X_test, y_test)
            real_cycles, real_lat, acc = compile_and_run_w_acc(dataset, t, bench_dir)
            
            rows.append({
                "dataset": dataset,
                "seed": seed,
                "method": "CCP",
                "param": alpha,
                "accuracy": acc,
                "sim_cost": sim_cost,
                "misses": misses,
                "real_cycles": real_cycles,
                "real_latency_ns": real_lat
            })
            
        # --- CAP ---
        root = sklearn_to_custom(base)
        cap_path = pruner.get_pruning_path(root)
        if len(cap_path) > n_points:
            indices = np.linspace(0, len(cap_path)-1, n_points, dtype=int)
            sel_cap = [cap_path[i] for i in indices]
        else:
            sel_cap = cap_path
            
        for step in sel_cap:
            t = step['tree_snapshot']
            sim_cost, _, misses = cost_model.evaluate_custom(t, X_test)
            real_cycles, real_lat, acc = compile_and_run_w_acc(dataset, t, bench_dir)
            
            rows.append({
                "dataset": dataset,
                "seed": seed,
                "method": "CAP",
                "param": step['alpha'],
                "accuracy": acc,
                "sim_cost": sim_cost,
                "misses": misses,
                "real_cycles": real_cycles,
                "real_latency_ns": real_lat
            })
            
    return rows

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--datasets", default=",".join(DEFAULT_DATASETS))
    ap.add_argument("--seeds", default="0,1,2") 
    ap.add_argument("--out", default="cap_vs_ccp_results.csv")
    args = ap.parse_args()
    
    datasets = [d.strip() for d in args.datasets.split(",") if d.strip()]
    seeds = [int(s) for s in args.seeds.split(",") if s.strip()]
    
    out_dir = os.path.dirname(os.path.abspath(args.out))
    os.makedirs(out_dir, exist_ok=True)
    
    all_rows = []
    for d in datasets:
        all_rows.extend(run_dataset_fixed(d, seeds, out_dir))
        
    df = pd.DataFrame(all_rows)
    df.to_csv(args.out, index=False)
    print(f"Saved results to {args.out}")

if __name__ == "__main__":
    main()
