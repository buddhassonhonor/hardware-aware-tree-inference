import pandas as pd
import numpy as np
import os
import time
from sklearn.tree import DecisionTreeClassifier
from sklearn.model_selection import ParameterGrid
from data_loader import load_data
from core import CostModel, HardwareAwareSelector

# Configuration
DATASETS = ['breast_cancer', 'digits', 'synthetic'] # Add others if needed
OUTPUT_DIR = r'd:\claude-code\allmath\learningpaper\learn5\experiment'
RESULTS_FILE = os.path.join(OUTPUT_DIR, 'results.csv')

# Cost Model Parameters (Hypothetical Hardware)
ACCESS_COST = 1.0  # e.g., 1 cycle per node access (L1 hit)
MISS_PENALTY = 15.0 # e.g., 15 cycles for branch misprediction

def run():
    results = []
    
    cost_model = CostModel(access_cost=ACCESS_COST, miss_penalty=MISS_PENALTY)
    
    # Search space for "Hardware-Aware Optimization"
    # We explore structure changes via hyperparameters
    param_grid = list(ParameterGrid({
        'max_depth': [None, 5, 10, 15, 20],
        'min_samples_leaf': [1, 5, 10, 20],
        'ccp_alpha': [0.0, 0.001, 0.01, 0.1]
    }))
    
    for dataset_name in DATASETS:
        print(f"Running on {dataset_name}...")
        X_train, X_test, y_train, y_test = load_data(dataset_name)
        
        # Split train further into train/val for the Selector
        # We can just use CV or simple split. Here simple split.
        n_val = int(len(X_train) * 0.2)
        X_val, y_val = X_train[:n_val], y_train[:n_val]
        X_train_sub, y_train_sub = X_train[n_val:], y_train[n_val:]
        
        # --- Baseline 1: Standard DT (Default) ---
        start_time = time.time()
        baseline = DecisionTreeClassifier(random_state=42)
        baseline.fit(X_train, y_train)
        train_time = time.time() - start_time
        
        acc = baseline.score(X_test, y_test)
        cost, depth, misses = cost_model.evaluate(baseline, X_test, y_test)
        
        results.append({
            'dataset': dataset_name,
            'method': 'Baseline (Default)',
            'accuracy': acc,
            'hw_cost': cost,
            'avg_depth': depth,
            'misses': misses,
            'train_time': train_time
        })
        print(f"  Baseline: Acc={acc:.4f}, Cost={cost:.2f}")

        # --- Baseline 2: Random Forest (Proxy for high accuracy but high cost) ---
        # Skipping for now to keep it simple, focus on Tree vs Tree
        
        # --- Proposed: Hardware-Aware Optimized ---
        start_time = time.time()
        selector = HardwareAwareSelector(baseline, cost_model)
        best_run = selector.fit(X_train_sub, y_train_sub, X_val, y_val, param_grid)
        optimized_model = selector.best_estimator_
        train_time = time.time() - start_time # Includes search time
        
        # Evaluate on Test
        acc_opt = optimized_model.score(X_test, y_test)
        cost_opt, depth_opt, misses_opt = cost_model.evaluate(optimized_model, X_test, y_test)
        
        results.append({
            'dataset': dataset_name,
            'method': 'Proposed (HW-Aware)',
            'accuracy': acc_opt,
            'hw_cost': cost_opt,
            'avg_depth': depth_opt,
            'misses': misses_opt,
            'train_time': train_time
        })
        print(f"  Proposed: Acc={acc_opt:.4f}, Cost={cost_opt:.2f}")
        
    # Save results
    df = pd.DataFrame(results)
    df.to_csv(RESULTS_FILE, index=False)
    print(f"Results saved to {RESULTS_FILE}")

if __name__ == "__main__":
    run()
