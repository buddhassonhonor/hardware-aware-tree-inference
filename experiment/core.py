import numpy as np
from sklearn.tree import DecisionTreeClassifier

class CostModel:
    def __init__(self, access_cost=1.0, miss_penalty=10.0):
        self.access_cost = access_cost
        self.miss_penalty = miss_penalty

    def evaluate_custom(self, root, X):
        """
        Evaluate the hardware cost proxy for a custom TreeNode (see optimizer.py).

        For each internal node, the preferred child is the one with larger n_samples.
        A "miss" is counted when a sample takes the non-preferred child.

        Returns: (total_cost, avg_depth, total_misses)
        """
        total_accesses = 0
        total_misses = 0
        total_depth = 0

        for x in X:
            node = root
            depth = 0
            while not node.is_leaf:
                depth += 1
                total_accesses += 1

                left = node.left
                right = node.right
                preferred = left if left.n_samples >= right.n_samples else right

                next_node = left if x[node.feature] <= node.threshold else right
                if next_node is not preferred:
                    total_misses += 1

                node = next_node

            total_depth += depth

        total_cost = total_accesses * self.access_cost + total_misses * self.miss_penalty
        avg_depth = total_depth / max(len(X), 1)
        return total_cost, avg_depth, total_misses

    def breakdown_custom(self, root, X):
        """
        Returns (total_accesses, avg_depth, total_misses) for a custom TreeNode.
        """
        total_accesses = 0
        total_misses = 0
        total_depth = 0

        for x in X:
            node = root
            depth = 0
            while not node.is_leaf:
                depth += 1
                total_accesses += 1

                left = node.left
                right = node.right
                preferred = left if left.n_samples >= right.n_samples else right

                next_node = left if x[node.feature] <= node.threshold else right
                if next_node is not preferred:
                    total_misses += 1

                node = next_node

            total_depth += depth

        avg_depth = total_depth / max(len(X), 1)
        return int(total_accesses), float(avg_depth), int(total_misses)

    def evaluate(self, tree, X, y):
        """
        Evaluate the hardware cost of a tree on dataset X, y.
        Cost = Sum_samples ( PathLength * AccessCost + BranchMisses * MissPenalty )
        
        Note: This is a simulation. We assume a simple static branch predictor 
        (e.g., always predict majority branch, or learned from training data).
        Here we assume 'always predict left' (or most common) for simplicity, 
        or compare with actual path taken.
        """
        total_accesses, avg_depth, total_misses = self.breakdown_sklearn(tree, X)

        total_access_cost = total_accesses * self.access_cost
        total_miss_penalty = total_misses * self.miss_penalty

        return total_access_cost + total_miss_penalty, avg_depth, total_misses

    def breakdown_sklearn(self, tree, X):
        """
        Returns (total_accesses, avg_depth, total_misses) for a sklearn DecisionTreeClassifier.

        Accesses count internal-node visits only. sklearn's decision_path includes the leaf, so
        internal-node visits are (path_length - 1).
        """
        node_indicator = tree.decision_path(X)
        path_lengths = np.array(node_indicator.getnnz(axis=1)) - 1
        path_lengths = np.maximum(path_lengths, 0)

        n_nodes = tree.tree_.node_count
        children_left = tree.tree_.children_left
        children_right = tree.tree_.children_right
        n_node_samples = tree.tree_.n_node_samples

        preferred_child = np.full(n_nodes, -1)
        for i in range(n_nodes):
            if children_left[i] != -1:
                left = children_left[i]
                right = children_right[i]
                preferred_child[i] = left if n_node_samples[left] >= n_node_samples[right] else right

        total_misses = 0
        for node_id in range(n_nodes):
            if children_left[node_id] == -1:
                continue

            pref = preferred_child[node_id]
            other = children_right[node_id] if pref == children_left[node_id] else children_left[node_id]
            total_misses += node_indicator[:, other].getnnz()

        total_accesses = int(np.sum(path_lengths))
        avg_depth = float(np.mean(path_lengths)) if len(path_lengths) else 0.0
        return total_accesses, avg_depth, int(total_misses)

    def evaluate_any(self, tree, X, y=None):
        """
        Convenience wrapper: accepts either a sklearn DecisionTreeClassifier or a custom TreeNode.
        """
        if hasattr(tree, "tree_"):
            if y is None:
                raise ValueError("y is required for sklearn cost evaluation")
            return self.evaluate(tree, X, y)
        return self.evaluate_custom(tree, X)

class HardwareAwareSelector:
    def __init__(self, base_estimator, cost_model):
        self.base_estimator = base_estimator
        self.cost_model = cost_model
        self.best_estimator_ = None
        self.best_cost_ = float('inf')
        self.logs_ = []

    def fit(self, X_train, y_train, X_val, y_val, param_grid):
        """
        Search for parameters that minimize Hardware Cost on Validation set,
        while maintaining reasonable accuracy.
        """
        # For simplicity, we just minimize Cost * (1 + ErrorRate_Penalty)
        # Or just minimize Cost subject to Accuracy > Threshold.
        # Let's define Objective = Cost * (1 / Accuracy^2) to penalize low accuracy heavily.
        
        for params in param_grid:
            est = DecisionTreeClassifier(**params, random_state=42)
            est.fit(X_train, y_train)
            
            acc = est.score(X_val, y_val)
            cost, avg_depth, misses = self.cost_model.evaluate(est, X_val, y_val)
            
            # Objective: Trade-off. 
            # If accuracy is too low, it's useless.
            # Let's use a Pareto-like selection or a composite score.
            # Score = Cost / (Accuracy + epsilon) -> Lower is better?
            # No, if Accuracy drops by 50%, Cost might drop by 50% (empty tree).
            # We want High Accuracy AND Low Cost.
            # Let's pick the model with Best Cost among those within 95% of best accuracy.
            
            self.logs_.append({
                'params': params,
                'accuracy': acc,
                'cost': cost,
                'avg_depth': avg_depth,
                'misses': misses,
                'model': est
            })
            
        # Select best
        # 1. Find max accuracy
        max_acc = max(l['accuracy'] for l in self.logs_)
        threshold = max_acc * 0.95 # Allow 5% accuracy drop
        
        candidates = [l for l in self.logs_ if l['accuracy'] >= threshold]
        
        # 2. Pick min cost among candidates
        best_run = min(candidates, key=lambda x: x['cost'])
        
        self.best_estimator_ = best_run['model']
        self.best_cost_ = best_run['cost']
        return best_run
