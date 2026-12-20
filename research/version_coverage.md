# AGS version execution coverage

Inventory checked against the repository tree on 2026-12-20. The executable
gate requires all three ground-truth inputs for a version:

- `agsNNN/src/`
- `agsNNN/orig/ac.coff`
- `agsNNN/orig/ac_symbols.txt`

## Executable-gate eligible

| AGS version | Source | Original COFF | Anchored symbols |
|---|---:|---:|---:|
| 2.00 | yes | yes | yes |
| 2.01 | yes | yes | yes |
| 2.02 | yes | yes | yes |
| 2.03 | yes | yes | yes |
| 2.04 | yes | yes | yes |
| 2.05 | yes | yes | yes |
| 2.06 | yes | yes | yes |
| 2.07 | yes | yes | yes |
| 2.10 | yes | yes | yes |
| 2.11 | yes | yes | yes |
| 2.12 | yes | yes | yes |
| 2.20 | yes | yes | yes |
| 2.21 | yes | yes | yes |
| 2.22 | yes | yes | yes |
| 2.50 | yes | yes | yes |

## Not executable-gate eligible

| AGS version | Source | Original COFF | Anchored symbols | Missing evidence |
|---|---:|---:|---:|---|
| 2.14 | no | no | yes | source tree and original COFF |
| 2.15 | no | no | yes | source tree and original COFF |
| 2.30 | no | no | yes | source tree and original COFF |
| 2.31 | no | no | yes | source tree and original COFF |
| 2.40 | no | no | yes | source tree and original COFF |
| 2.51 | no | no | yes | source tree and original COFF |
| 2.52 | no | no | yes | source tree and original COFF |
| 2.54 | no | no | yes | source tree and original COFF |
| 2.55 | no | no | yes | source tree and original COFF |
| 2.56 | no | no | yes | source tree and original COFF |
| 2.61 | no | no | yes | source tree and original COFF |
| 2.62 | no | no | yes | source tree and original COFF |
| 2.70 | no | no | yes | source tree and original COFF |
| 2.71 | no | no | yes | source tree and original COFF |
| 2.72 | no | no | no | source tree, original COFF, and anchored symbols |

The 15 eligible versions are selected dynamically by `tools/ci_gate_paths.py`.
The other 15 are not represented as passing: they remain explicitly
unavailable until the missing ground-truth inputs are recovered and validated.
This inventory is not evidence that every eligible version already has an
immutable regression baseline. The strict 2.06 baseline is pinned; immutable
per-version baselines for the other versions remain outstanding.
