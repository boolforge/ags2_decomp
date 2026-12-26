# Project guide and repository boundaries

Last reconciled: 2026-12-26  
Active scope: **AGS 2.x before 2.50**. Later material already in the repository is preserved, but is not an active recovery or reconstruction target.

## Evidence model

These states are deliberately separate. Never promote one into another by changing a label.

1. **Original binary recovered** — the original executable bytes are committed, their SHA-256 is checked, and provenance identifies the archive/member. This says nothing about reconstructed source.
2. **Analysis evidence** — Ghidra, Rizin, angr, Zword or other tools produced evidence for a hash-bound input. Pseudocode is a hypothesis, not source.
3. **Normalized instruction match** — the rebuilt object has the same normalized instruction sequence as the original function. This is not byte identity.
4. **Strict function bit match** — relocation-applied function bytes are exactly equal. Padding normalization is diagnostic only and does not count.
5. **Whole-image identity** — the complete linked executable is byte-for-byte identical. This has not been demonstrated for the current reconstruction.

The generated `STATUS_MEASURED.md` reports normalized instruction results. Strict byte results belong in the dated strict-bitmatch reports under `research/`, with their tested commit, toolchain and artifact hash.

## Canonical locations

| Location | Responsibility | Authority |
|---|---|---|
| `agsNNN/` | Version-specific reconstructed engine source, historical build files and original analysis inputs in `orig/` | Source/build tree for that version |
| `recovered/<build>/` | Actual recovered original executable bytes plus hash/provenance manifests | Canonical recovered-binary corpus |
| `decompilations/<build>/<input>/<identity>/` | Hash-bound outputs from decompilers and disassemblers | Analysis evidence only |
| `research/` | Version/build catalogues, symbol crosswalks, measurements, recovery manifests and reproducible research | Canonical machine-readable measurement/research data |
| `work/` | Drafts, temporary build logs, experiments and intermediate artifacts | Non-authoritative unless a measured report explicitly cites an artifact |
| `missing/` | Human-readable notes about release-family gaps | Legacy gap notes; reconcile with machine manifests before changing |
| `research/missing_versions/` | Machine-readable release/service-release gap manifests | Release-gap evidence; not the same as missing executable variants |
| `docs/` | Maintained methodology, architecture and operator documentation | Documentation |
| `reports/` | Generated audit reports | Generated; source data remains in `research/` |

### Legacy paths that must not multiply

- `recovered/` is the binary store. It is not a source tree and does not mean source reconstruction is complete.
- `recovery/` currently contains a single historical decompiler-run log; it is not a second binary store.
- `recovery_sources/` contains a preserved source archive for a later build. Leave it intact, but do not use it to expand the active pre-2.50 scope.
- `missing/` and `research/missing_versions/` serve different audiences but overlap in subject. Do not add a third missing-version catalogue. Their consolidation requires a reference audit first.
- `work/` is not a second canonical research tree. Do not promote drafts or scratch results without hash-bound provenance and a reproducible check.

## Reconstruction pipeline

1. Locate a real historical distribution or game-bundled engine. Preserve its archive identity and SHA-256.
2. Extract the actual executable. Record the original member path and file hash; do not manufacture a missing platform variant.
3. Identify the engine build from the binary itself. Treat release/SR attribution as a separate claim supported by dates or release evidence.
4. For DOS builds, unpack DJP/UPX as appropriate and retain both the shipped executable and normalized COFF input where available. Never silently overwrite the original.
5. Run Ghidra, Rizin, angr and eligible additional tools against the same immutable input hash. Store outputs under `decompilations/`.
6. Transfer symbols and source only as candidates. Compare against the actual target binary; cross-version similarity is a hypothesis, not proof.
7. Compile **engine objects only** for function matching. Linking the complete executable is unnecessary for object-level comparison and must not pull in unrelated dependency builds.
8. Run normalized instruction matching and strict relocation-applied byte matching as separate checks.
9. Promote a reconstructed body into the version's `src/` only when the compile-and-compare gate accepts it. Preserve failed candidates outside the source tree with the mismatch evidence.

## Active version priorities

- **2.07** — close the 39 normalized instruction mismatches in the 322-function anchored sweep; strict byte matching still needs its own measurement.
- **2.06** — improve strict exactness beyond the latest object-only Binutils 2.8.1 result of 169/299 (measured at commit 4985158d8e1f910871708361ba826e3615ee0a29). The 317 symbols without compiled object counterparts are a separate inventory, not 317 proven missing functions.
- **2.00–2.05** — use the six-version controlled toolchain comparison as positive-control/donor evidence; do not assume one compiler/binutils combination is historically correct for every release.
- **2.10–2.22** — recover source/build coverage and obtain current per-version measurements; 2.20's SCOM3/AGSScript reconstruction remains a major blocker.
- **2.30–2.40** — original samples exist, but source reconstruction and matching coverage are still incomplete.

The controlled A/B figures in `research/bitmatch_toolchain_ab_20261225.md` were measured at commit `eb3d2c5f9ab5e0d3ea17eed3c7e63915f1a87811`; they are not a fresh measurement of every file at current `main`. The current CI must revalidate after the object-only build change.

## Rules for future changes

- Keep active work on `main`; no long-lived branches or PR queues.
- Do not create a new top-level status file, recovery catalogue, version inventory or workflow for an existing responsibility.
- Every number must name its source file, tested commit, toolchain and comparison mode.
- Every recovered binary must be real bytes with SHA-256 and provenance. A link, manifest or archive reference alone is not a recovery.
- Every generated report must have one generator and a check mode. Do not hand-edit generated output.
- Every workflow must have a narrow path filter, bounded runtime, deterministic inputs, idempotent promotion and a failure artifact.
- Delete code only after checking imports, workflow invocations, subprocess calls, generated outputs and tests. Preserve historical evidence when removing obsolete operational instructions.
- Keep refactors separate from reconstructed source changes so regressions are attributable.

