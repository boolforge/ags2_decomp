# CI and measured acceptance

`repo-ci` is the required aggregate check. It runs path selection, focused Python tests, syntax checks, workflow lint, measured-data consistency and applicable DOSBox engine gates.

## Measurement rules

- Normalized instruction equality is not byte identity.
- Strict relocation-applied function bytes are not complete COFF-object, data-layout or whole-image identity.
- The only numerical source of truth for AGS 2.00–2.07 Binutils measurements is [the eight-version matrix](../research/binutils-variant-matrix-20261226.md).
- Object-only limitations are recorded in [the object-only report](../research/bitmatch_object_only_20261226.md).
- 2.06 and 2.07 have Makefile-derived DOS translation-unit maps. They do not prove original linked-object boundaries.

## GAS source control

The source-control workflow builds three i386-go32 GAS assemblers:

1. Historical Binutils 2.7.
2. Binutils 2.8.1 with only `TDEFINES=-DUSE_ALIGN_PTWO` removed.
3. Patched DJGPP Binutils 2.8.1 with the macro intact.

It verifies source archive and patch hashes, then checks two fixtures:

- **Alignment boundary:** `.align` produces `.text` lengths 5/5/17 for 2.7 / 2.8.1 without the macro / patched 2.8.1.
- **NOP fill:** the same two-byte gap is encoded `8d 36` by 2.7 and `89 f6` by 2.8.1 without the macro.

The workflow currently builds host `as-new`, not the DOS `as.exe` used by the full DJGPP engine gate. Therefore these fixtures isolate GAS semantics but do not complete the full-engine no-macro comparison. Do not spend the primary experiment budget on linker variants: assembler-only 2.8.1 already reproduces full 2.8.1 strict results across all eight versions 2.00–2.07.

## Canonical evidence

- `STATUS_MEASURED.md` is generated; never hand-edit it.
- `research/build_numbers.md` is the canonical human- and machine-readable build inventory.
- `DECOMPILATIONS.md` is the canonical decompilation run index.
- Per-build provenance lives beside its owning original under `agsNNN/orig/builds/<build>/`; cross-version evidence is linked from the relevant primary research report.
- Runtime scratch belongs under ignored `work/` only.

## Workflow rules

- Work on `main`; reconcile short-lived PRs immediately.
- Never weaken a required gate to make CI green.
- `skipped`, `unsupported`, `partial`, `unavailable` and `unknown` are not `passed`.
- Record input hashes, source revision, exact toolchain identities, workflow run and denominators.
- Never promote normalized or padding-canonicalized results into strict-byte counts.

