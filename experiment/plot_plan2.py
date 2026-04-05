import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns
import os

RESULTS_FILE = r'd:\claude-code\allmath\learningpaper\learn5\experiment\results_plan2.csv'
FIGURES_DIR = r'd:\claude-code\allmath\learningpaper\learn5\figures'

def plot():
    df = pd.read_csv(RESULTS_FILE)
    
    datasets = df['dataset'].unique()
    
    for ds in datasets:
        subset = df[df['dataset'] == ds]
        
        plt.figure(figsize=(10, 6))
        
        # Plot CAP
        cap = subset[subset['method'] == 'CAP (Proposed)']
        cap = cap.sort_values('cost')
        plt.plot(cap['cost'], cap['accuracy'], 'o-', label='CAP (Proposed)', color='blue')
        
        # Plot CCP
        ccp = subset[subset['method'] == 'CCP (Baseline)']
        ccp = ccp.sort_values('cost')
        plt.plot(ccp['cost'], ccp['accuracy'], 'x--', label='CCP (Baseline)', color='red')
        
        plt.title(f'Pareto Frontier: Accuracy vs Hardware Cost ({ds})')
        plt.xlabel('Hardware Cost (Cycles)')
        plt.ylabel('Test Accuracy')
        plt.legend()
        plt.grid(True)
        
        filename = os.path.join(FIGURES_DIR, f'pareto_{ds}.png')
        plt.savefig(filename)
        print(f"Saved {filename}")
        plt.close()

if __name__ == "__main__":
    plot()
