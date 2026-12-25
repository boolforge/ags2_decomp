# AGS 2.00–2.05 source and build evolution

This report separates three kinds of evidence:
- source-tree identity (Git blob SHA-1, exact file bytes);
- documented source-level function changes in each version README;
- compiled-object versus original linked-image matching (measured by the historical build matrix, not inferred from source similarity).

## Source-tree evolution

Measured from the checked-in `src/` trees on main:

| Transition | Source files before → after | Shared files byte-identical | Shared files changed | Added source files |
|---|---:|---:|---:|---|
| 2.00 → 2.01 | 14 → 14 | 11 | 3 | — |
| 2.01 → 2.02 | 14 → 14 | 8 | 6 | — |
| 2.02 → 2.03 | 14 → 16 | 8 | 6 | `libamp.cpp`, `mousew32.cpp` |
| 2.03 → 2.04 | 16 → 18 | 12 | 4 | `game.ico`, `version.rc` (non-C++ resources) |
| 2.04 → 2.05 | 18 → 18 | 14 | 4 | — |

The 2.00, 2.01 and 2.02 top-level Makefiles are byte-identical. The 2.03, 2.04 and 2.05 top-level Makefiles are also byte-identical, and their DOS `Makefile.dj` files are byte-identical. This is a useful split for build-system debugging: the source list/build recipe changes at 2.03, then remains stable through 2.05.

## Documented engine evolution

The checked-in READMEs describe these additions/modifications:

| Version | Added functions | Modified functions |
|---|---:|---:|
| 2.00 | Baseline | Baseline |
| 2.01 | 1 | 16 |
| 2.02 | 4 | 26 |
| 2.03 | 8 | 31 |
| 2.04 | 5 | 29 |
| 2.05 | 4 | 15 |

These are README-maintained source-level change inventories, not exact binary match counts. They are useful to focus the cross-version audit, not to claim implementation identity.

## Toolchain/build facts documented in the trees

- 2.00–2.02: DOS build uses the same top-level Makefile; documented DJGPP 2.0.1, GCC 2.8.1, Allegro 3.1 (19990103), SeeR 0.92a (the README says 0.94a was patched to work with 0.92a scripts), JGMOD 0.99 and libamp 0.2.
- 2.03–2.05: same DOS Makefile recipe; SeeR moves to 0.94a. 2.03 introduces a Windows build, documented as Visual C++ 6.0 build 8168 with Allegro 3.9.27 WIP. 2.05 README says its Windows binary is the old 2.04 binary.
- The checked-in original images are individually anchored by `orig/BUILD.md` hashes and build IDs. The 2.05 DOS image is build 2.05.046 (SR-2), not merely a generic 2.05 label.

## Historical compile-and-compare gate

`.github/workflows/ags-gate.yml` now runs the same reusable build/sweep gate independently for all six originals (2.00–2.05), with no agent-generated source edits. Each job:
1. checks out the matching version's sources and original COFF image;
2. compiles its source objects with the pinned DJGPP toolchain in DOSBox;
3. runs the same relocation-aware matcher against that version's own `orig/ac.coff`;
4. emits a version-specific JSON/TSV report and strict exact-match counters.

The six measurements are the calibration set for the newer 2.06/2.07 work. A result is accepted only from the actual workflow artifact. README function counts, shared names, normalized instruction matches, and cross-version source similarity are never substituted for strict byte identity.

## Known limitation to keep visible

The existing 2.05 toolchain experiment found four functions with normalized instruction-sequence matches, but no empty raw diff. It identified a two-byte alignment NOP encoding difference between the pinned Binutils 2.7 assembler and the original; Binutils 2.8.1 reproduced that encoding in the experiment. Therefore the historical matrix is the first controlled baseline, not a claim that the current pinned toolchain is already an exact reproduction. The next controlled experiment should vary only the assembler version while holding GCC, sources, flags, and original image constant.
