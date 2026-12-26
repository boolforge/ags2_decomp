# CI and measured acceptance

## Required workflow

The required aggregate check is repo-ci / required. It runs static checks, Python tests, shell/YAML validation, actionlint, measured-report consistency and applicable DOSBox engine gates.

The path selector lives in tools/ci_gate_paths.py. An executable matching gate is eligible only when its version has source, an original COFF anchor and an anchored symbol baseline. A version without those inputs is unavailable, not passing. The source-to-object map is being added as a required reconstruction-quality gate; it is not yet a substitute for original object evidence.

## What the current numbers mean

| Build | Normalized instruction result | Strict function bytes, Binutils 2.7 | Strict function bytes, patched 2.8.1 |
|---|---:|---:|---:|
| 2.06.054 SR-1 | 299/299 | 125/299 | 169/299 |
| 2.07.073 SR-4 | 313/332 | 127/332 | 165/332 |

Normalized instruction equality is not byte identity. Strict function bytes are relocation-applied exact spans; they still do not prove complete COFF-object, data-layout or whole-image identity. The current 2.06 symbol audit has 317 symbols without compiled-object counterparts; most are attributed to the reference libc archive, not missing engine functions.

## Toolchain controls

The Binutils source-control workflow is designed to build three independent i386-go32 assemblers:

1. Historical Binutils 2.7.
2. DJGPP Binutils 2.8.1 with only TDEFINES=-DUSE_ALIGN_PTWO removed.
3. Patched DJGPP Binutils 2.8.1 with the macro intact.

When it completes, it must verify the exact source patch hash, check that the generated GAS Makefile receives the expected macro, and compare one .align fixture. Expected .text sizes are 5, 5 and 17 bytes respectively. This isolates the DJGPP alignment patch from the Binutils release change; it does not establish historical provenance for 2.8.1.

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
