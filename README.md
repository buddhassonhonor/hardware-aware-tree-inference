# Hardware-Aware Tree Inference Artifact

This repository contains the public artifact for the paper "Hardware-Aware Pruning and Compilation of Decision Trees for Ultra-Low-Latency Inference".

It includes:

- Python source code for hardware-aware model selection, cost-aware pruning, transpilation, benchmarking, and plotting in `experiment/`
- processed result files and benchmark summaries in `experiment/` and `results/`
- generated figures used in the manuscript in `figures/`
- branch-stress benchmark sources in `experiment/branch_stress/`

## Environment

- Python 3.13
- Windows 11 for the reported C++ benchmarking setup
- MSVC 19.44 for the reported native benchmark builds

Install Python dependencies with:

```bash
pip install -r requirements.txt
```

## Public Data Sources

The study uses public benchmark datasets from OpenML together with synthetic data generated via `sklearn.datasets.make_classification`.

OpenML IDs used in the paper:

- Spambase: 44
- Magic Telescope: 1120
- Banknote Authentication: 1462
- Segment: 36

Additional built-in scikit-learn datasets used in the experiments:

- Breast Cancer
- Digits

## Supporting Data

Supporting data for the manuscript are included in this repository as processed experiment outputs, benchmark summaries, and generated figures. The main supporting-data locations are:

- `experiment/*.csv`
- `results/*.csv`
- `figures/*.png`

These files are suitable for reviewer inspection without rebuilding the full pipeline.

## Reproduction Entry Points

Representative experiment entry points:

- `python experiment/run_paper.py`
- `python experiment/run_tau_sensitivity.py`
- `python experiment/run_cap_vs_ccp.py`
- `python experiment/run_beta_sensitivity.py`
- `python experiment/run_predictor_comparison.py`
- `python experiment/run_revision_benchmarks.py`

Representative plotting scripts:

- `python experiment/plot_paper.py`
- `python experiment/plot_bench_paper.py`
- `python experiment/plot_branch_stress.py`

## Notes

- Runtime measurements are hardware-dependent; the manuscript reports relative comparisons on a fixed CPU/compiler setup.
- Raw benchmark datasets are not redistributed here because they are publicly accessible from OpenML.
