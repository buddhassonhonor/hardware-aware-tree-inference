import numpy as np

def generate_cpp_code(tree, function_name="predict"):
    """
    Generates C++ code for a sklearn DecisionTree or Custom TreeNode.
    """
    lines = []
    lines.append(f"int {function_name}(const float* x) {{")
    
    # Check input type
    if hasattr(tree, 'tree_'): # Sklearn
        _recurse_sklearn(tree.tree_, 0, lines, indent=1)
    else: # Custom TreeNode
        _recurse_custom(tree, lines, indent=1)
        
    lines.append("}")
    return "\n".join(lines)

def _recurse_sklearn(tree, node_id, lines, indent):
    space = "    " * indent
    if tree.children_left[node_id] == -1: # Leaf
        # Get class
        value = tree.value[node_id][0]
        cls = np.argmax(value)
        lines.append(f"{space}return {cls};")
    else:
        feat = tree.feature[node_id]
        thres = tree.threshold[node_id]
        lines.append(f"{space}if (x[{feat}] <= {thres}f) {{")
        _recurse_sklearn(tree, tree.children_left[node_id], lines, indent+1)
        lines.append(f"{space}}} else {{")
        _recurse_sklearn(tree, tree.children_right[node_id], lines, indent+1)
        lines.append(f"{space}}}")

def _recurse_custom(node, lines, indent):
    space = "    " * indent
    if node.is_leaf:
        cls = np.argmax(node.value)
        lines.append(f"{space}return {cls};")
    else:
        feat = node.feature
        thres = node.threshold
        lines.append(f"{space}if (x[{feat}] <= {thres}f) {{")
        _recurse_custom(node.left, lines, indent+1)
        lines.append(f"{space}}} else {{")
        _recurse_custom(node.right, lines, indent+1)
        lines.append(f"{space}}}")

def generate_data_header(X, y, filename="data.h"):
    """
    Dumps X and y into a C++ header file.
    Warning: Large datasets will create huge headers. Use a subset if needed.
    """
    n_samples, n_features = X.shape
    
    with open(filename, "w") as f:
        f.write(f"#ifndef DATA_H\n#define DATA_H\n\n")
        f.write(f"const int N_SAMPLES = {n_samples};\n")
        f.write(f"const int N_FEATURES = {n_features};\n\n")
        
        # Remove const to prevent compile-time pre-computation of predictions
        f.write("float X_TEST[N_SAMPLES * N_FEATURES] = {\n")
        # Flatten
        flat_X = X.flatten()
        # Write in chunks to speed up
        str_vals = [f"{v:.6f}f" for v in flat_X]
        f.write(", ".join(str_vals))
        f.write("\n};\n\n")
        
        f.write("int Y_TEST[N_SAMPLES] = {\n")
        str_y = [str(v) for v in y]
        f.write(", ".join(str_y))
        f.write("\n};\n\n")
        
        f.write("#endif\n")

def generate_main(model_cpp_content, n_repeats=1000):
    return f"""
#include <iostream>
#include <vector>
#include <chrono>
#include <cmath>
#include <intrin.h>
#include <immintrin.h>
#include "data.h"

// The model function
{model_cpp_content}

int main() {{
    long long total_ns = 0;
    unsigned long long total_cycles = 0;
    int correct = 0;
    
    // Warmup
    for(int i=0; i<N_SAMPLES; ++i) {{
        float* row = &X_TEST[i * N_FEATURES];
        predict(row);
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
            int p = predict(row);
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
    
    std::cout << "Cycles: " << avg_cycles << std::endl;
    std::cout << "Latency_ns: " << avg_lat_ns << std::endl;
    std::cout << "Accuracy: " << acc << std::endl;
    
    return 0;
}}
"""
