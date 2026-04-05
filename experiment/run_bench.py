import pandas as pd
import numpy as np
import os
import subprocess
from sklearn.tree import DecisionTreeClassifier
from data_loader import load_data
from optimizer import sklearn_to_custom, CostAwarePruner
from transpiler import generate_cpp_code, generate_data_header, generate_main
from core import CostModel

# Config
DATASET = 'breast_cancer' # Digits is too large for header file?
# breast_cancer: 569 samples * 30 features ~ 17k floats. OK.
# digits: 1797 * 64 ~ 115k floats. OK.

OUTPUT_DIR = r'd:\claude-code\allmath\learningpaper\learn5\experiment\cpp_bench'
os.makedirs(OUTPUT_DIR, exist_ok=True)
RESULTS_FILE = os.path.join(OUTPUT_DIR, 'bench_results.csv')

def run_bench():
    print(f"Loading {DATASET}...")
    X_train, X_test, y_train, y_test = load_data(DATASET)
    
    # 1. Generate Data Header once
    print("Generating data.h...")
    generate_data_header(X_test, y_test, os.path.join(OUTPUT_DIR, "data.h"))
    
    # 2. Generate Candidate Trees
    # We want to compare CAP vs CCP at different cost points.
    
    candidates = []
    
    # Train Full Tree
    clf = DecisionTreeClassifier(random_state=42)
    clf.fit(X_train, y_train)
    
    # A. CCP Path
    path_ccp = clf.cost_complexity_pruning_path(X_train, y_train)
    # Pick 5 points
    indices = np.linspace(0, len(path_ccp.ccp_alphas)-1, 5, dtype=int)
    for i in indices:
        alpha = path_ccp.ccp_alphas[i]
        t = DecisionTreeClassifier(random_state=42, ccp_alpha=alpha)
        t.fit(X_train, y_train)
        candidates.append({
            'method': 'CCP',
            'alpha': alpha,
            'tree': t,
            'sim_cost': CostModel().evaluate(t, X_test, y_test)[0]
        })
        
    # B. CAP Path
    pruner = CostAwarePruner()
    root = sklearn_to_custom(clf)
    path_cap = pruner.get_pruning_path(root)
    # Pick 5 points
    indices = np.linspace(0, len(path_cap)-1, 5, dtype=int)
    for i in indices:
        step = path_cap[i]
        candidates.append({
            'method': 'CAP',
            'alpha': step['alpha'],
            'tree': step['tree_snapshot'],
            # Need to calc sim cost manually or implement helper
            # We skip accurate sim cost here, just focus on Real Latency
            'sim_cost': 0 
        })
        
    # 3. Compile and Run
    results = []
    for idx, cand in enumerate(candidates):
        print(f"Benchmarking Candidate {idx} ({cand['method']})...")
        
        # Generate Code
        cpp_code = generate_cpp_code(cand['tree'])
        main_code = generate_main(cpp_code, n_repeats=5000)
        
        with open(os.path.join(OUTPUT_DIR, "main.cpp"), "w") as f:
            f.write(main_code)
            
        # Compile
        # Using cl.exe
        cmd = f"cl /O2 /Fe:{OUTPUT_DIR}\\bench.exe {OUTPUT_DIR}\\main.cpp"
        # Need to ensure cl is in path or run inside vcvars. 
        # Assuming the shell environment has cl (it showed up in version check).
        
        # Run compilation
        try:
            subprocess.run(cmd, shell=True, check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        except subprocess.CalledProcessError:
            print("Compilation failed!")
            continue
            
        # Run Exe
        exe_path = os.path.join(OUTPUT_DIR, "bench.exe")
        try:
            out = subprocess.check_output(exe_path).decode()
            # Parse output
            latency = float(out.split("Latency_ns: ")[1].split()[0])
            acc = float(out.split("Accuracy: ")[1].split()[0])
            
            results.append({
                'method': cand['method'],
                'id': idx,
                'latency_ns': latency,
                'accuracy': acc,
                'sim_cost': cand['sim_cost']
            })
            print(f"  Latency: {latency:.2f} ns, Acc: {acc:.4f}")
            
        except Exception as e:
            print(f"Execution failed: {e}")
            
    # Save
    df = pd.DataFrame(results)
    df.to_csv(RESULTS_FILE, index=False)
    print(f"Saved to {RESULTS_FILE}")

if __name__ == "__main__":
    run_bench()
