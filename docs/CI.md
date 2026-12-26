# CI and measured acceptance

## Required workflow

The required aggregate check is repo-ci / required. It runs static checks, Python tests, shell/YAML validation, actionlint, measured-report consistency and applicable DOSBox engine gates.

The path selector lives in tools/ci_gate_paths.py. An executable matching gate is eligible only when its version has source, an original COFF anchor and an anchored symbol baseline. A version without those inputs is unavailable, not passing. The DOS source-to-object maps exist for 2.06 and 2.07. They describe the reconstructed Makefile units; they do not prove the original linked image's object boundaries. Original symbol, auxiliary-record, relocation and data ownership must still be joined.

## What the measurements mean

Normalized instruction equality is not byte identity. Strict relocation-applied function bytes are still not complete COFF-object, data-layout or whole-image identity.

The single numerical source of truth for strict and normalized Binutils comparisons across AGS 2.00–2.07 is [research/binutils-variant-matrix-20261226.md](../research/binutils-variant-matrix-20261226.md). The object-only pipeline and its limitations are recorded in [research/bitmatch_object_only_20261226.md](../research/bitmatch_object_only_20261226.md). Do not copy per-version matching counts into this guide or STATUS_MEASURED.md.

## Toolchain controls

The source-control workflow builds three independent i386-go32 GAS variants (not three linkers):

1. Historical Binutils 2.7.
2. Binutils 2.8.1 with only `TDEFINES=-DUSE_ALIGN_PTWO` removed.
3. Patched DJGPP Binutils 2.8.1 with the macro intact.

The workflow verifies archive and patch hashes, checks the generated GAS Makefile's macro state, and compares one `.align` fixture. It currently builds host `as-new`; this is not yet the DOS `as.exe` used by the full DJGPP engine gate. A full-engine no-macro comparison remains open. Expected .text sizes are 5, 5 and 17 bytes respectively. This isolates the DJGPP alignment patch from the Binutils release change; it does not establish historical provenance for 2.8.1.

## Evidence and generated reports

- STATUS_MEASURED.md is generated from version-owned original/build records, DECOMPILATIONS.json and per-version binary_matching.txt. Do not hand-edit it.
- research/build_numbers.md is rendered from research/build_numbers.json.
- DECOMPILATIONS.md is rendered from DECOMPILATIONS.json.
- Detailed joined build/toolchain/relocation evidence belongs in research/build_evidence.md and the owning version's match/research directory.
- Runtime scratch is under work/ and is never committed.

## Workflow rules

- Work on main; reconcile short-lived PRs immediately. Do not accumulate long-lived branches.
- Never weaken a required gate to make a run green.
- skipped, unsupported, partial and unavailable are not passed.
- A workflow result proves only the checks it actually ran.
- Record the input hash, source revision, toolchain identities, workflow run and exact result counts.
- Do not use normalized instruction results as strict byte-match claims.
