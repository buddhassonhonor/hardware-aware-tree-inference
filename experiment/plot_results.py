import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns
import os

RESULTS_FILE = r'd:\claude-code\allmath\learningpaper\learn5\experiment\results.csv'
FIGURES_DIR = r'd:\claude-code\allmath\learningpaper\learn5\figures'

def plot():
    df = pd.read_csv(RESULTS_FILE)
    
    # Normalize Cost and Accuracy relative to Baseline for each dataset
    # We want to show "Speedup" or "Cost Reduction"
    
    # Pivot table to have methods as columns
    df_pivot = df.pivot(index='dataset', columns='method', values=['hw_cost', 'accuracy'])
    
    # Calculate reduction: (Baseline - Proposed) / Baseline
    # But for plotting, let's just plot bars side-by-side
    
    # Plot 1: Hardware Cost Comparison
    plt.figure(figsize=(10, 6))
    sns.barplot(data=df, x='dataset', y='hw_cost', hue='method')
    plt.title('Hardware Cost Comparison (Lower is Better)')
    plt.ylabel('Simulated Hardware Cost (Cycles)')
    plt.savefig(os.path.join(FIGURES_DIR, 'cost_comparison.png'))
    plt.close()
    
    # Plot 2: Accuracy Comparison
    plt.figure(figsize=(10, 6))
    sns.barplot(data=df, x='dataset', y='accuracy', hue='method')
    plt.title('Accuracy Comparison (Higher is Better)')
    plt.ylim(0.7, 1.0) # Zoom in
    plt.ylabel('Test Accuracy')
    plt.savefig(os.path.join(FIGURES_DIR, 'accuracy_comparison.png'))
    plt.close()
    
    # Plot 3: Trade-off Scatter (Cost vs Accuracy)
    plt.figure(figsize=(8, 8))
    sns.scatterplot(data=df, x='hw_cost', y='accuracy', hue='method', style='dataset', s=100)
    plt.title('Accuracy vs Hardware Cost Trade-off')
    plt.savefig(os.path.join(FIGURES_DIR, 'tradeoff.png'))
    plt.close()
    
    print("Figures saved.")

if __name__ == "__main__":
    plot()
