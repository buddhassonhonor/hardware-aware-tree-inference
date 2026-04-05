import argparse
import os
import numpy as np
import pandas as pd
from sklearn.tree import DecisionTreeClassifier

from data_loader import load_data

def evaluate_static_misses(tree, X, y):
    # Sklearn tree
    node_indicator = tree.decision_path(X)
    n_nodes = tree.tree_.node_count
    children_left = tree.tree_.children_left
    children_right = tree.tree_.children_right
    n_node_samples = tree.tree_.n_node_samples
    
    # Identify preferred child (static) based on TRAINING stats store in tree
    preferred_child = np.full(n_nodes, -1)
    for i in range(n_nodes):
        if children_left[i] != -1:
            left = children_left[i]
            right = children_right[i]
            # Static rule: majority flow
            if n_node_samples[left] >= n_node_samples[right]:
                preferred_child[i] = left
            else:
                preferred_child[i] = right
                
    total_misses = 0
    # Iterate over samples? Or vectorized?
    # Vectorized check: For each node, count how many samples go to 'non-preferred'
    
    # We can do this efficiently:
    # Misses = sum_{node} (samples_at_node_going_to_non_preferred)
    
    for node_id in range(n_nodes):
        if children_left[node_id] == -1: continue
        
        pref = preferred_child[node_id]
        if pref == -1: continue # Should not happen
        
        # Which child is non-preferred?
        non_pref = children_right[node_id] if pref == children_left[node_id] else children_left[node_id]
        
        # Count samples in X that go to non_pref
        # node_indicator has 1 if sample visits node. 
        # But we need if sample visits non_pref.
        # Yes, if sample visits non_pref, it MUST have come from node_id (parent).
        # So just counting samples at non_pref is sufficient?
        # A node has only one parent in a tree.
        # So sum(node_indicator[:, non_pref]) is exactly the number of samples taking that edge.
        
        misses_at_node = node_indicator[:, non_pref].getnnz()
        total_misses += misses_at_node
        
    return total_misses

def evaluate_dynamic_misses(tree, X, y):
    # 2-bit saturating counter simulation
    # States: 00 (Strong Left), 01 (Weak Left), 10 (Weak Right), 11 (Strong Right)
    # Left = 0, Right = 1
    # Predict Left if State < 2 (00, 01)
    # Predict Right if State >= 2 (10, 11)
    # Update: Taken Left -> decrement state (sat at 0)
    #         Taken Right -> increment state (sat at 3)
    
    # Since this is dynamic and order-dependent, we must iterate samples.
    # To be fast, maybe Numba? Or just pure python for small datasets?
    # Let's try pure python first.
    
    n_nodes = tree.tree_.node_count
    children_left = tree.tree_.children_left
    children_right = tree.tree_.children_right
    feature = tree.tree_.feature
    threshold = tree.tree_.threshold
    
    # Initialize predictors: State 1 (Weak Left) or 2 (Weak Right)?
    # Usually initialized to Weakly Taken or similar.
    # Let's init to 1 (Weak Left) for all.
    predictors = np.ones(n_nodes, dtype=int) 
    
    total_misses = 0
    
    # Iterate samples
    for i in range(len(X)):
        node = 0
        xi = X[i]
        
        while children_left[node] != -1: # Not leaf
            # Actual direction
            if xi[feature[node]] <= threshold[node]:
                start_is_left = True
                taken_child = children_left[node]
            else:
                start_is_left = False
                taken_child = children_right[node]
            
            # Predict
            state = predictors[node]
            prediction_is_left = (state < 2)
            
            # Check miss
            if prediction_is_left != start_is_left:
                total_misses += 1
                
            # Update predictor
            if start_is_left:
                # Go towards 0
                if state > 0:
                    predictors[node] -= 1
            else:
                # Go towards 3
                if state < 3:
                    predictors[node] += 1
            
            node = taken_child
            
    return total_misses

def main():
    datasets = ["breast_cancer", "spambase", "magic", "digits", "segment"]
    seeds = [0, 1]
    
    rows = []
    for d in datasets:
        for s in seeds:
            print(f"[{d}] Seed {s}...")
            X_train, X_test, y_train, y_test = load_data(d, seed=s)
            
            # Train a few trees to get variation
            # 1. Base
            t1 = DecisionTreeClassifier(random_state=s)
            t1.fit(X_train, y_train)
            
            # 2. Pruned
            t2 = DecisionTreeClassifier(random_state=s, ccp_alpha=0.001)
            t2.fit(X_train, y_train)
            
            # 3. Deep
            t3 = DecisionTreeClassifier(random_state=s, max_depth=None, min_samples_leaf=1)
            t3.fit(X_train, y_train)
            
            for name, t in [("Base", t1), ("Pruned", t2), ("Deep", t3)]:
                static_m = evaluate_static_misses(t, X_test, y_test)
                dynamic_m = evaluate_dynamic_misses(t, X_test, y_test)
                
                rows.append({
                    "dataset": d,
                    "seed": s,
                    "tree_type": name,
                    "static_misses": static_m,
                    "dynamic_misses": dynamic_m,
                    "samples": len(X_test)
                })
                
    df = pd.DataFrame(rows)
    df.to_csv("predictor_comparison_results.csv", index=False)
    print(df)
    
    # Correlate
    corr = df[["static_misses", "dynamic_misses"]].corr().iloc[0,1]
    print(f"Overall Correlation: {corr}")

if __name__ == "__main__":
    main()
