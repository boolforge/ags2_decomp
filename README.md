# AGS 2.x reconstruction

Recover authentic pre-2.50 releases and reproduce their original source units, COFF objects and executable bytes.

**Start:** [Versions](VERSIONS.md) · [Measured status](STATUS_MEASURED.md) · [Execution plan](EXECUTION_PLAN.md) · [Agent instructions](AGENTS.md)

## Repository map

- `agsNNN/` — version-owned originals, reconstructed source, decompiler output and match evidence.
- `tools/`, `tests/`, `.github/workflows/` — shared implementation, regression tests and reproducible gates.
- [Originals](ORIGINALS.md) · [Toolchain](AGS_TOOLCHAIN.md) · [COFF relocations](COFF_RELOCATION_MODEL.md) · [Comparison rules](QUALITY.md).

Original binaries are immutable. Never invent or relabel originals. Keep release/build/platform variants distinct. Normalized instruction matches are not byte matches; function-byte matches are not object or executable identity. Record evidence with its version owner and keep [the execution plan](EXECUTION_PLAN.md) as the only task checklist.

**Measured experiment:** the controlled 2.00–2.07 assembler experiment raised strict function-byte matches from **1,000/2,563 to 1,368/2,563 (+368)**. This is not whole-image matching; see the [evidence](research/binutils-variant-matrix-20261226.md).
