import pandas as pd
import seaborn as sns
import matplotlib.pyplot as plt
import os
import numpy as np

def plot_beta_sensitivity(df):
    # Plot RealCycles vs Beta 
    # and SimCost vs Beta (Dual axis? Or just separate plots?)
    # Reviewer asked for "Stability".
    # Show that Accuracy is stable, but maybe Cost varies?
    # Or that selected model is stable.
    
    # Normalize per dataset?
    # Let's plot raw specific dataset results (e.g. Magic, Spambase).
    datasets = df['dataset'].unique()
    
    for d in datasets:
        sub = df[df['dataset'] == d]
        # Aggregate over seeds
        agg = sub.groupby('beta').agg({
            'real_cycles': ['mean', 'std'],
            'accuracy': ['mean', 'std'],
            'sim_cost': ['mean', 'std']
        }).reset_index()
        
        fig, ax1 = plt.subplots(figsize=(6, 4))
        
        ln1 = ax1.errorbar(agg['beta'], agg['real_cycles']['mean'], 
                     yerr=agg['real_cycles']['std'], 
                     fmt='-o', label='Real Cycles', color='tab:blue')
        ax1.set_xlabel(r'$\beta$ (Miss Penalty)')
        ax1.set_ylabel('Real Cycles / Sample')
        
        ax2 = ax1.twinx()
        ln2 = ax2.errorbar(agg['beta'], agg['accuracy']['mean'], 
                     yerr=agg['accuracy']['std'], 
                     fmt='-s', label='Test Accuracy', color='tab:orange')
        ax2.set_ylabel('Accuracy')
        ax2.set_ylim(0.0, 1.0)
        
        # Legend
        lns = [ln1, ln2]
        labs = [l.get_label() for l in lns]
        ax1.legend(lns, labs, loc='center right')
        
        plt.title(f'Beta Sensitivity: {d}')
        plt.tight_layout()
        plt.savefig(f'figures/beta_sensitivity_{d}.png')
        plt.close()

def plot_cap_vs_ccp(df):
    # Accuracy vs Real Latency
    # For each dataset, plot all points from CAP and CCP.
    # Color by method.
    
    datasets = df['dataset'].unique()
    sns.set_style("whitegrid")
    
    for d in datasets:
        sub = df[df['dataset'] == d]
        
        plt.figure(figsize=(6, 5))
        
        # Plot all points (maybe average seeds? or all scatter?)
        # Scatter is better to show variance.
        sns.scatterplot(data=sub, x='real_cycles', y='accuracy', hue='method', style='method', 
                        alpha=0.6, s=50)
        
        # Draw pareto frontier for each method (aggregated?)
        # Let's clean it up: compute mean curve?
        # Or just Pareto of the scatter.
        
        plt.xlabel('Measured Cycles / Sample')
        plt.ylabel('Test Accuracy')
        plt.title(f'CAP vs CCP: {d}')
        plt.grid(True, linestyle='--', alpha=0.7)
        plt.tight_layout()
        plt.savefig(f'figures/cap_vs_ccp_{d}.png')
        plt.close()

def main():
    os.makedirs("figures", exist_ok=True)
    
    if os.path.exists("beta_sensitivity_results.csv"):
        print("Plotting Beta Sensitivity...")
        df_beta = pd.read_csv("beta_sensitivity_results.csv")
        plot_beta_sensitivity(df_beta)
        
    if os.path.exists("cap_vs_ccp_results.csv"):
        print("Plotting CAP vs CCP...")
        df_cap = pd.read_csv("cap_vs_ccp_results.csv")
        plot_cap_vs_ccp(df_cap)
        
    if os.path.exists("predictor_comparison_results.csv"):
        print("Plotting Predictor Comparison...")
        df_pred = pd.read_csv("predictor_comparison_results.csv")
        # Scatter plot: Dynamic vs Static
        plt.figure(figsize=(5, 5))
        sns.scatterplot(data=df_pred, x='static_misses', y='dynamic_misses', hue='tree_type')
        
        # Plot y=x line
        mx = max(df_pred['static_misses'].max(), df_pred['dynamic_misses'].max())
        plt.plot([0, mx], [0, mx], 'k--', label='y=x')
        
        plt.xlabel('Static Proxy Misses')
        plt.ylabel('Dynamic (2-bit) Misses')
        plt.title('Static vs Dynamic Predictor Misses')
        plt.legend()
        plt.tight_layout()
        plt.savefig('figures/predictor_correlation.png')
        
        # Calculate correlation
        r = df_pred[['static_misses', 'dynamic_misses']].corr().iloc[0,1]
        print(f"Predictor Correlation: {r:.4f}")

if __name__ == "__main__":
    main()
