# Measured repository status

**Schema:** ags-measured-status/v3  
**Version roots:** 39  
**Source:** build catalogue, decompiler index and version-owned repository files.

This is a compact inventory, not a task list. The execution plan is the only checklist. A dash means not measured or not present; it never means zero. Version roots after 2.50 are retained as donors/forensic evidence, not completed target releases.

| Version | Embedded builds held | Original | Source | Unit map | Decomp runs |
|---|---|---|---|---|---:|
| 2.00 | 2.00.028 | yes | yes | — | 6 |
| 2.01 | 2.01.031 | yes | yes | — | 6 |
| 2.02 | 2.02.035 | yes | yes | — | 6 |
| 2.03 | 2.03.039 | yes | yes | — | 14 |
| 2.04 | 2.04.042 | yes | yes | — | 16 |
| 2.05 | 2.05.046 | yes | yes | — | 7 |
| 2.06 | 2.06.053, 2.06.054 | yes | yes | yes | 16 |
| 2.07 | 2.07.064, 2.07.069, 2.07.070, 2.07.073 | yes | yes | yes | 29 |
| 2.10 | 2.10.087, 2.10.088 | yes | yes | — | 16 |
| 2.11 | 2.11.089, 2.11.090 | yes | yes | — | 14 |
| 2.12 | 2.12.097 | yes | yes | — | 6 |
| 2.14 | 2.14.110, 2.14.115, 2.14.118 | yes | no | — | 31 |
| 2.15 | 2.15.124, 2.15.130 | yes | no | — | 21 |
| 2.20 | 2.20.154 | yes | yes | — | 13 |
| 2.21 | 2.21.158, 2.21.162, 2.21.167, 2.21.168 | yes | yes | — | 35 |
| 2.22 | 2.22.171, 2.22.174, 2.22.181 | yes | yes | — | 28 |
| 2.30 | 2.30.216, 2.30.225, 2.30.226 | yes | no | — | 49 |
| 2.31 | — | yes | no | — | 4 |
| 2.40 | 2.40.261, 2.40.265, 2.40.282, 2.40.291, 2.40.297, 2.40.299, 2.40.311, 2.40.317, 2.40.320, 2.40.321 | yes | no | — | 97 |
| 2.41 | 2.41.332, 2.41.350 | yes | no | — | 15 |
| 2.50 | 2.50.385, 2.50.388, 2.50.390, 2.50.395 | yes | yes | — | 0 |
| 2.51 | — | yes | no | — | 0 |
| 2.52 | — | yes | no | — | 0 |
| 2.53 | 2.53.466 | yes | no | — | 0 |
| 2.54 | 2.54.498, 2.54.513 | yes | no | — | 0 |
| 2.55 | — | yes | no | — | 0 |
| 2.56 | 2.56.627 | yes | no | — | 0 |
| 2.57 | — | yes | no | — | 0 |
| 2.60 | 2.60.694 | yes | no | — | 0 |
| 2.61 | 2.61.747 | yes | no | — | 0 |
| 2.62 | — | yes | no | — | 0 |
| 2.70 | 2.70.845, 2.70.864 | yes | no | — | 0 |
| 2.71 | 2.71.872, 2.71.894 | yes | no | — | 0 |
| 2.72 | 2.72.915 | yes | no | — | 0 |
| 3.00 | 3.00.1000 | yes | no | — | 0 |
| 3.01 | 3.01.1018 | yes | no | — | 0 |
| 3.12 | 3.12.1074 | yes | no | — | 0 |
| 3.20 | 3.20.1110 | yes | no | — | 0 |
| 3.21 | 3.21.1115 | yes | no | — | 0 |

## Measurement rules

- Original means a version-local original COFF anchor or a binary under orig/builds. It does not prove complete release provenance.
- Unit map means the version has a Makefile-checked source-to-object Markdown inventory. It does not prove original object boundaries.
- Decompiler run counts are hash-bound records in DECOMPILATIONS.json; partial runs are still partial.
- Strict function-byte results, normalized instruction matches and component-level Binutils comparisons have one numerical source of truth: research/binutils-variant-matrix-20261226.md.
- Object-only pipeline coverage and its limits are documented in research/bitmatch_object_only_20261226.md.

Regenerate with: python3 tools/status_report.py
Verify with: python3 tools/status_report.py --check
