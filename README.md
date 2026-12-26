# AGS 2.x runtime reconstruction

Reverse-engineering and source reconstruction of the **Adventure Game Studio 2.x runtime engine** for software preservation. The active target is **pre-2.50**. Later material already in the repository is retained, but is not part of the current recovery/reconstruction work.

This repository contains historical source trees, recovered original executables, normalized COFF/PE inputs, decompiler evidence, reconstructed source candidates and reproducible comparison tooling. These are separate evidence classes: a recovered executable or generated pseudocode is not a reconstructed source tree, and normalized instruction equivalence is not strict byte identity.

## Start here

1. [Current work and blockers](NOW.md) — the live pre-2.50 board.
2. [Measured status](STATUS_MEASURED.md) — generated normalized instruction-match measurements. This is not the strict bit-match score.
3. [Reconstruction backlog](BACKLOG.md) — evidence-backed tasks and blockers.
4. [Project guide](docs/PROJECT_GUIDE.md) — evidence states, canonical directories, pipeline and repository rules.
5. [Current strict object-only results](research/bitmatch_object_only_20261226.md) — measured function-byte results for the current pre-2.50 gate runs.
6. [Controlled toolchain A/B](research/bitmatch_toolchain_ab_20261225.md) — Binutils 2.7 vs 2.8.1 comparison, with tested commit and method.

## Repository map

- \`agsNNN/\` — version-specific source/build trees and \`orig/\` analysis inputs.
- \`recovered/<build>/\` — actual recovered executable bytes, SHA-256 manifests and provenance.
- \`decompilations/<build>/\` — hash-bound Ghidra, Rizin, angr and Zword evidence.
- \`research/\` — canonical build catalogues, symbol crosswalks, measurements and release-gap manifests.
- \`research/missing_versions/\` — the single release-level gap inventory; notes and manifests are colocated.
- \`archive_inputs/\` — preserved source archives not yet promoted to verified recovered binaries.
- \`reports/archive/\` — historical run logs, not active inputs.
- \`work/\` — drafts and intermediate artifacts; not authoritative unless a measured report cites them.
- \`docs/\` — maintained methodology and project documentation.

Do not create parallel inventories or status documents. See the [project guide](docs/PROJECT_GUIDE.md) before adding a new data or artifact directory.

## Build and compare

The comparison pipeline compiles engine translation units into object files and compares their functions against the original image. It does not need a linked game executable; the CI build therefore stages only the historical dependency headers and does not rebuild unrelated dependency libraries.

Toolchain and runner instructions: [docs/BUILD.MD](docs/BUILD.MD).  
Pipeline and evidence boundaries: [docs/PROJECT_GUIDE.md](docs/PROJECT_GUIDE.md).

## Measurement terminology

- **Recovered**: original binary bytes present and SHA-256/provenance verified.
- **Decompiled/analyzed**: tool output exists for a specific immutable input hash.
- **Normalized match**: instruction sequence equivalence after address normalization.
- **Strict bit match**: relocation-applied function bytes exactly equal.
- **Whole-image match**: complete executable bytes exactly equal.

Never report one as another. In particular, the \`matched\` column in \`STATUS_MEASURED.md\` is a normalized instruction result, not a strict bit-match count.
