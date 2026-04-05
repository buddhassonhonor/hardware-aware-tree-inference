import numpy as np
from copy import deepcopy

class TreeNode:
    def __init__(self, node_id, n_samples, value, impurity):
        self.id = node_id
        self.n_samples = n_samples
        self.value = value # Class distribution [count_class0, count_class1, ...]
        self.impurity = impurity
        self.left = None
        self.right = None
        self.feature = None
        self.threshold = None
        self.is_leaf = True
        
    def predict(self, x):
        if self.is_leaf:
            return np.argmax(self.value)
        
        if x[self.feature] <= self.threshold:
            return self.left.predict(x)
        else:
            return self.right.predict(x)

    def size(self):
        if self.is_leaf: return 1
        return 1 + self.left.size() + self.right.size()

    def depth_sum(self, current_depth=0):
        # Returns sum of depths of all samples falling into this node (approx)
        # Actually we need sample-weighted depth.
        # Let's approximate hardware cost: Cost = n_samples * (current_depth * access_cost)
        # But for pruning, we calculate the cost OF THE SUBTREE.
        pass

def sklearn_to_custom(sk_tree):
    tree = sk_tree.tree_
    
    def recurse(node_id):
        node = TreeNode(
            node_id, 
            tree.n_node_samples[node_id], 
            tree.value[node_id][0], # Assuming single output
            tree.impurity[node_id]
        )
        
        if tree.children_left[node_id] != -1:
            node.is_leaf = False
            node.feature = tree.feature[node_id]
            node.threshold = tree.threshold[node_id]
            node.left = recurse(tree.children_left[node_id])
            node.right = recurse(tree.children_right[node_id])
            
        return node
    
    return recurse(0)

class CostAwarePruner:
    def __init__(self, access_cost=1.0, miss_penalty=10.0):
        self.access_cost = access_cost
        self.miss_penalty = miss_penalty
        
    def _calculate_subtree_metrics(self, node, total_samples):
        """
        Calculate (Error, HardwareCost) for the subtree rooted at 'node'.
        Returns: (error, cost, is_subtree_leaf)
        """
        # Error: Number of misclassified samples
        # Ideally we use actual data. But using tree statistics:
        # Check if value is probability or counts
        val_sum = np.sum(node.value)
        if abs(val_sum - 1.0) < 1e-4:
            # Probability
            max_val = np.max(node.value)
            node_error = node.n_samples * (1.0 - max_val)
        else:
            # Counts
            max_val = np.max(node.value)
            node_error = node.n_samples - max_val
            
        # Cost if this node becomes a leaf: 0 (relative to itself being root of subtree)
        # Wait, cost is cumulative. 
        # Let's define "Local Cost" contribution of this subtree.
        # Leaf Cost = 0 (no further branches).
        node_cost = 0 
        
        if node.is_leaf:
            return node_error, node_cost, True
        
        # Recursive
        l_err, l_cost, l_is_leaf = self._calculate_subtree_metrics(node.left, total_samples)
        r_err, r_cost, r_is_leaf = self._calculate_subtree_metrics(node.right, total_samples)
        
        subtree_error = l_err + r_err
        
        # Subtree Cost calculation
        # 1. Access Cost: Every sample passing through here incurs 'access_cost'
        #    samples = node.n_samples.
        current_layer_access = node.n_samples * self.access_cost
        
        # 2. Miss Penalty:
        #    Estimate misses. Assume majority branch prediction.
        #    Major child gets 'miss_penalty' * 0 (correct prediction)
        #    Minor child gets 'miss_penalty' * samples_minor
        if node.left.n_samples >= node.right.n_samples:
            misses = node.right.n_samples
        else:
            misses = node.left.n_samples
            
        current_layer_miss = misses * self.miss_penalty
        
        subtree_cost = current_layer_access + current_layer_miss + l_cost + r_cost
        
        return subtree_error, subtree_cost, False

    def get_pruning_path(self, root):
        """
        Compute the sequence of (alpha, pruned_node) that minimizes the objective.
        We want to maximize Gain = (Cost_Tree - Cost_Leaf) / (Error_Leaf - Error_Tree)
        """
        # This is a simplified version of CCP.
        # We find the "Weakest Link" in the tree - the subtree that provides 
        # the least "Cost Benefit" for its "Accuracy Benefit" -> No, wait.
        # We want to prune subtrees that are "Expensive" but "Useless" (Low Error increase).
        # So we maximize Ratio = Delta_Cost / Delta_Error.
        # If Delta_Error is 0 (pure nodes), Ratio is Inf -> Prune immediately.
        
        # We need to find the node with Max Ratio in the current tree, prune it, and repeat.
        
        pruning_path = []
        current_tree = deepcopy(root)
        
        while not current_tree.is_leaf:
            # BFS or DFS to find the best node to prune
            best_node = None
            best_ratio = -1.0
            
            nodes = [current_tree]
            while nodes:
                n = nodes.pop(0)
                if not n.is_leaf:
                    # Calculate Metrics
                    subtree_err, subtree_cost, _ = self._calculate_subtree_metrics(n, current_tree.n_samples)
                    
                    # If made leaf
                    val_sum = np.sum(n.value)
                    if abs(val_sum - 1.0) < 1e-4:
                        leaf_err = n.n_samples * (1.0 - np.max(n.value))
                    else:
                        leaf_err = n.n_samples - np.max(n.value)
                    leaf_cost = 0 # No internal structure
                    
                    delta_err = leaf_err - subtree_err
                    delta_cost = subtree_cost - leaf_cost
                    
                    if delta_cost < 0: 
                        # Should not happen given our cost definition (always positive addition)
                        delta_cost = 0
                        
                    if delta_err <= 0:
                        ratio = float('inf') # Prune these first! (Lossless compression)
                    else:
                        ratio = delta_cost / delta_err
                        
                    if ratio > best_ratio:
                        best_ratio = ratio
                        best_node = n
                    
                    # Add children if they are not leaves (optimization)
                    # Actually we need to traverse all internal nodes
                    if n.left: nodes.append(n.left)
                    if n.right: nodes.append(n.right)
            
            # Prune best_node
            # We need to modify the 'current_tree' in place.
            # But 'best_node' is a reference to a node inside 'current_tree'.
            # So setting best_node.is_leaf = True works.
            
            if best_node is None:
                print("No pruneable node found.")
                break
                
            # Debug
            # Re-calculate leaf err correctly
            val_sum = np.sum(best_node.value)
            if abs(val_sum - 1.0) < 1e-4:
                leaf_err = best_node.n_samples * (1.0 - np.max(best_node.value))
            else:
                leaf_err = best_node.n_samples - np.max(best_node.value)
                
            # Re-calculate subtree err/cost for print (inefficient but safe)
            st_err, st_cost, _ = self._calculate_subtree_metrics(best_node, current_tree.n_samples)
            print(f"Pruning node {best_node.id}, ratio={best_ratio:.2f}, delta_err={leaf_err - st_err}, delta_cost={st_cost}, is_root={best_node == current_tree}")
            print(f"  Node info: samples={best_node.n_samples}, value={best_node.value}, subtree_err={st_err}, leaf_err={leaf_err}")
            
            # Record state
            # (We should record a copy or metrics, but deepcopy is slow. 
            #  For now, just record the alpha)
            pruning_path.append({
                'alpha': best_ratio,
                'tree_snapshot': deepcopy(current_tree) 
            })
            
            best_node.is_leaf = True
            best_node.left = None
            best_node.right = None
            
        return pruning_path

    def predict(self, root, X):
        # Vectorized prediction for custom tree is hard without compiling.
        # Loop for now (slow).
        y_pred = []
        for x in X:
            y_pred.append(root.predict(x))
        return np.array(y_pred)

