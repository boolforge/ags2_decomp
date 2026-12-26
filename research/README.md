# Research index

Cross-version findings and measurements live here. Version-specific evidence belongs in its `agsNNN/` directory.

## Current references

| Subject | Canonical record |
|---|---|
| Release dates, builds and version workspaces | [../VERSIONS.md](../VERSIONS.md) |
| Next tasks and resumable checkpoints | [../EXECUTION_PLAN.md](../EXECUTION_PLAN.md) |
| Historical and experimental toolchains | [../AGS_TOOLCHAIN.md](../AGS_TOOLCHAIN.md) |
| GO32 COFF and BFD relocation rules | [../COFF_RELOCATION_MODEL.md](../COFF_RELOCATION_MODEL.md) |
| Original acquisition gaps | [provenance_gaps.md](provenance_gaps.md) |
| Build-to-original evidence joins | [build_evidence.md](build_evidence.md) |
| 2.00–2.07 strict-byte experiment | [binutils-variant-matrix-20261226.md](binutils-variant-matrix-20261226.md) |
| Exact object-only measurements | [bitmatch_object_only_20261226.md](bitmatch_object_only_20261226.md) |
| Archive recovery method | [release_family_recovery_20261225.md](release_family_recovery_20261225.md) |

## Evidence rules

- Each fact has one canonical owner. Link to it instead of copying its table or explanation.
- Reports state inputs, hashes, method, toolchain, denominator, exclusions and limitations.
- `research/archive/` is historical only; archived snapshots never feed current status or matching.
- Scratch outputs in `_gen/`, `spec/` and `diff_outputs/` are not accepted findings until corroborated and promoted.
- Normalized instructions, strict function bytes, exact objects and whole-image identity remain separate results.

Historical snapshots are retained only where they preserve evidence that cannot be reconstructed. They must be labeled with their date and must not be used as current inventory.
