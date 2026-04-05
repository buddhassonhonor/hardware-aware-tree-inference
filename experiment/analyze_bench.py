import pandas as pd
import numpy as np
import matplotlib.pyplot as plt
import seaborn as sns
from sklearn.metrics import r2_score

BENCH_FILE = r'd:\claude-code\allmath\learningpaper\learn5\experiment\cpp_bench\bench_results.csv'
FIGURES_DIR = r'd:\claude-code\allmath\learningpaper\learn5\figures'

def analyze():
    df = pd.read_csv(BENCH_FILE)
    
    # We only have sim_cost for CCP. 
    # Let's assume we can't plot correlation for CAP unless we calc cost.
    # But we can compare Pareto frontiers of (Real Latency vs Accuracy).
    
    plt.figure(figsize=(10, 6))
    
    # CCP
    ccp = df[df['method'] == 'CCP'].sort_values('latency_ns')
    plt.plot(ccp['latency_ns'], ccp['accuracy'], 'x--', label='CCP (Baseline)', color='red')
    
    # CAP
    cap = df[df['method'] == 'CAP'].sort_values('latency_ns')
    plt.plot(cap['latency_ns'], cap['accuracy'], 'o-', label='CAP (Proposed)', color='blue')
    
    plt.title('Real-World Latency vs Accuracy (Breast Cancer)')
    plt.xlabel('Inference Latency (ns/sample)')
    plt.ylabel('Accuracy')
    plt.legend()
    plt.grid(True)
    plt.savefig(os.path.join(FIGURES_DIR, 'real_latency_pareto.png'))
    
    # Correlation (for CCP only)
    ccp_valid = ccp[ccp['sim_cost'] > 0]
    if not ccp_valid.empty:
        r2 = r2_score(ccp_valid['latency_ns'], ccp_valid['sim_cost'])
        corr = ccp_valid['latency_ns'].corr(ccp_valid['sim_cost'])
        
        plt.figure(figsize=(6, 6))
        sns.regplot(data=ccp_valid, x='sim_cost', y='latency_ns')
        plt.title(f'Simulated Cost vs Real Latency (CCP)\nCorrelation: {corr:.4f}')
        plt.xlabel('Simulated Cost (Cycles)')
        plt.ylabel('Real Latency (ns)')
        plt.savefig(os.path.join(FIGURES_DIR, 'correlation.png'))
        print(f"Correlation: {corr}")

if __name__ == "__main__":
    import os
    analyze()
