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

The generated \`STATUS_MEASURED.md\` reports normalized instruction results. Strict byte results belong in the dated reports under \`research/\`, with their tested commit, toolchain and artifact/run identity.

## Canonical locations

| Location | Responsibility | Authority |
|---|---|---|
| \`agsNNN/\` | Version-specific reconstructed engine source, historical build files and original analysis inputs in \`orig/\` | Source/build tree for that version |
| \`recovered/<build>/\` | Actual recovered original executable bytes plus hash/provenance manifests | Canonical recovered-binary corpus |
| \`decompilations/<build>/<input>/<identity>/\` | Hash-bound outputs from decompilers and disassemblers | Analysis evidence only |
| \`research/\` | Version/build catalogues, symbol crosswalks, measurements and release-gap manifests | Canonical machine-readable research data |
| \`research/missing_versions/\` | Sole release/service-release gap inventory; human notes and machine manifests live together | Canonical release-gap evidence |
| \`archive_inputs/\` | Preserved source archives not yet promoted into verified recovered binaries; may contain later out-of-scope material | Archive input only, not a recovered binary |
| \`work/\` | Drafts, temporary build logs, experiments and intermediate artifacts | Non-authoritative unless a measured report cites it |
| \`work/archive/\`, \`research/archive/\` | Superseded working evidence and target snapshots | Historical only; excluded from current status generation |
| \`reports/archive/\` | Historical workflow/run logs | Historical only |
| \`docs/\` | Maintained methodology, architecture and operator documentation | Documentation |

### Single-purpose storage rules

- \`recovered/\` is the only canonical store for extracted original executable bytes. It does not imply source reconstruction.
- \`archive_inputs/\` contains unpromoted source archives. An archive reference or ZIP alone is not a recovered executable.
- \`research/missing_versions/\` is the only release-level gap catalogue. The per-build \`recovered/<build>/missing-binaries.json\` remains distinct: it tracks missing platform variants for a known build.
- \`research/archive/\` and \`work/archive/\` preserve superseded evidence; the status generator deliberately skips these directories.
- There are no separate top-level \`missing/\` or \`recovery/\` catalogues. Do not recreate them.
- \`work/\` is not a second canonical research tree. Do not promote drafts or scratch results without hash-bound provenance and a reproducible check.

## Reconstruction pipeline

1. Locate a real historical distribution or game-bundled engine. Preserve its archive identity and SHA-256.
2. Extract the actual executable. Record the original member path and file hash; do not manufacture a missing platform variant.
3. Identify the engine build from the binary itself. Treat release/SR attribution as a separate claim supported by dates or release evidence.
4. For DOS builds, unpack DJP/UPX as appropriate and retain both the shipped executable and normalized COFF input where available. Never silently overwrite the original.
5. Run Ghidra, Rizin, angr and eligible additional tools against the same immutable input hash. Store outputs under \`decompilations/\`. Explicit request manifests can scope expensive runs to exact pre-2.50 inputs.
6. Transfer symbols and source only as candidates. Compare against the actual target binary; cross-version similarity is a hypothesis, not proof.
7. Compile **engine objects only** for function matching. Linking the complete executable is unnecessary for object-level comparison and must not pull in unrelated dependency builds.
8. Run normalized instruction matching and strict relocation-applied byte matching as separate checks.
9. Promote a reconstructed body into the version's \`src/\` only when the compile-and-compare gate accepts it. Preserve failed candidates outside the source tree with the mismatch evidence.

## Active version priorities

- **2.07** — current object-only sweep: 313/332 normalized matches (94.28%), 19 normalized instruction mismatches, and 127/332 strict function-byte matches (38.25%). Padding canonicalization raises the diagnostic count to 164/332; those extra 37 are not strict matches. The 328 symbols without compiled-object counterparts are a separate inventory. Current actionable targets: \`research/targets_gate_207.json\`.
- **2.06** — 169/299 strict function-byte matches (56.52%) and 299/299 normalized instruction matches. The 317 symbols without compiled-object counterparts remain a separate inventory, not 317 proven missing engine functions.
- **2.00–2.05** — use the controlled toolchain comparison as positive-control/donor evidence; do not assume one compiler/binutils combination is historically correct for every release.
- **2.10–2.22** — recover source/build coverage and obtain current per-version measurements; 2.20's SCOM3/AGSScript reconstruction remains a major blocker.
- **2.30–2.40** — original samples exist, but source reconstruction and matching coverage remain incomplete.

The current measured object-only results and their CI run links are in
\`research/bitmatch_object_only_20261226.md\`. The controlled Binutils A/B
comparison is in \`research/bitmatch_toolchain_ab_20261225.md\`; it is a separate
experiment and must not be presented as a fresh measurement of every file at
current \`main\`.

## Rules for future changes

- Keep active work on \`main\`; no long-lived branches or PR queues.
- Do not create a new top-level status file, recovery catalogue, version inventory or workflow for an existing responsibility.
- Every number must name its source file, tested commit, toolchain and comparison mode.
- Every recovered binary must be real bytes with SHA-256 and provenance. A link, manifest or archive reference alone is not a recovery.
- Every generated report must have one generator and a check mode. Do not hand-edit generated output.
- Every workflow must have a narrow path filter, bounded runtime, deterministic inputs, idempotent promotion and a failure artifact.
- Delete code only after checking imports, workflow invocations, subprocess calls, generated outputs and tests. Preserve historical evidence when removing obsolete operational instructions.
- Keep refactors separate from reconstructed source changes so regressions are attributable.
