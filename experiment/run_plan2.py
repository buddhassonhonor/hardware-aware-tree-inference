import pandas as pd
import numpy as np
import time
from sklearn.tree import DecisionTreeClassifier
from sklearn.metrics import accuracy_score
from data_loader import load_data
from core import CostModel
from optimizer import sklearn_to_custom, CostAwarePruner, TreeNode

# Config
DATASETS = ['breast_cancer', 'digits'] # Synthetic is too large for python loop prediction
OUTPUT_FILE = r'd:\claude-code\allmath\learningpaper\learn5\experiment\results_plan2.csv'

def run():
    results = []
    cost_model = CostModel(access_cost=1.0, miss_penalty=15.0)
    pruner = CostAwarePruner(access_cost=1.0, miss_penalty=15.0)
    
    for name in DATASETS:
        print(f"Processing {name}...")
        X_train, X_test, y_train, y_test = load_data(name)
        
        # 1. Train a large tree
        clf = DecisionTreeClassifier(random_state=42, min_samples_leaf=1)
        clf.fit(X_train, y_train)
        
        # 2. Generate Cost-Aware Pruning Path
        print("  Running Cost-Aware Pruning...")
        root = sklearn_to_custom(clf)
        path = pruner.get_pruning_path(root)
        
        # Evaluate each tree in the path
        # (This path goes from Large -> Small)
        print(f"  Evaluating {len(path)} CAP trees...")
        for i, step in enumerate(path):
            if i % 10 != 0 and i != len(path)-1: continue # Skip some for speed
            
            tree_snapshot = step['tree_snapshot']
            
            # Predict (Slow)
            y_pred = pruner.predict(tree_snapshot, X_test)
            acc = accuracy_score(y_test, y_pred)
            
            # Calculate Hardware Cost (Need to map custom tree to CostModel input?)
            # Our CostModel takes sklearn tree. 
            # We need a CostModel for CustomTree or convert back.
            # Let's verify Cost using pruner's internal metric logic but on Test set.
            # Or just implement cost calculation for CustomTree.
            # Reuse logic from CostAwarePruner._calculate_subtree_metrics but for Test Set?
            # That function uses cached stats. We need real test set cost.
            # Let's implement a simple evaluate_cost_custom(tree, X, y)
            
            # Quick & Dirty: Recalculate cost using the CostModel logic but adapted
            # Actually, let's just use the number of nodes as proxy? No, we need Cost.
            # Let's implement evaluate_custom in this loop.
            
            cost = 0
            # Walk samples
            for x_idx, x in enumerate(X_test):
                # Trace path
                curr = tree_snapshot
                depth = 0
                while not curr.is_leaf:
                    depth += 1
                    # Check Miss
                    # Prediction logic: same as training majority
                    if curr.left.n_samples >= curr.right.n_samples:
                        pref = curr.left
                    else:
                        pref = curr.right
                        
                    if x[curr.feature] <= curr.threshold:
                        next_node = curr.left
                    else:
                        next_node = curr.right
                        
                    if next_node is not pref:
                        cost += 15.0 # Miss Penalty
                    
                    cost += 1.0 # Access Cost
                    curr = next_node
            
            results.append({
                'dataset': name,
                'method': 'CAP (Proposed)',
                'accuracy': acc,
                'cost': cost,
                'nodes': tree_snapshot.size()
            })

        # 3. Generate Standard CCP Path (Baseline)
        print("  Running Standard CCP...")
        path_ccp = clf.cost_complexity_pruning_path(X_train, y_train)
        ccp_alphas = path_ccp.ccp_alphas
        
        # Subsample alphas
        if len(ccp_alphas) > 50:
            ccp_alphas = ccp_alphas[::int(len(ccp_alphas)/50)]
            
        for alpha in ccp_alphas:
            clf_pruned = DecisionTreeClassifier(random_state=42, ccp_alpha=alpha)
            clf_pruned.fit(X_train, y_train)
            
            acc = clf_pruned.score(X_test, y_test)
            c, _, _ = cost_model.evaluate(clf_pruned, X_test, y_test)
            
            results.append({
                'dataset': name,
                'method': 'CCP (Baseline)',
                'accuracy': acc,
                'cost': c,
                'nodes': clf_pruned.tree_.node_count
            })
            
    df = pd.DataFrame(results)
    df.to_csv(OUTPUT_FILE, index=False)
    print("Done.")

if __name__ == "__main__":
    run()
