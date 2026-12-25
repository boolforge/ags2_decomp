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


## Measured compile + strict bitmatch baseline (run 51816735168)

All six historical jobs completed successfully using the same pinned DJGPP 2.8.1 toolchain and the same relocation-aware matcher. The original COFF image for each version was the target of its own comparison.

| Version | Engine functions | Normalized instruction matches | Strict relocation-applied exact | Strict rate | Exact after padding canonicalization |
|---|---:|---:|---:|---:|---:|
| 2.00 | 315 | 313/315 (99.37%) | 122/315 | 38.73% | 165/315 (52.38%) |
| 2.01 | 316 | 314/316 (99.37%) | 122/316 | 38.61% | 165/316 (52.22%) |
| 2.02 | 320 | 316/320 (98.75%) | 123/320 | 38.44% | 171/320 (53.44%) |
| 2.03 | 323 | 319/323 (98.76%) | 120/323 | 37.15% | 168/323 (52.01%) |
| 2.04 | 327 | 323/327 (98.78%) | 123/327 | 37.61% | 173/327 (52.91%) |
| 2.05 | 331 | 327/331 (98.79%) | 121/331 | 36.56% | 171/331 (51.66%) |
| 2.06 | 299 | 299/299 (100.00%) | 124/299 | 41.47% | 167/299 (55.85%) |

The six historical runs completed with successful build/sweep gates. Their artifacts are retained in run 51816735168 for 14 days. The 2.06 row is the 2.06 job from that same run. The later positive-control checker run exposed a checker bug with duplicate symbol names (2.02, 2.04, 2.05 and 2.06); it did not invalidate these successful measurements. The checker has since been corrected to count strict result rows without collapsing duplicate names, and a regression test covers that case.

### Calibration function

The 2.00 run measured `vga256` as strict exact after applying its COFF relocations. It is now a named positive control in the reusable gate: 2.00 must retain at least one strict exact match and `vga256` must remain exact. This prevents a future matcher regression from passing merely because instruction matching still works.

### What stayed byte-identical across the historical originals

The direct original-image body-hash comparison found 20 functions/data symbols shared byte-for-byte between 2.06 and each of 2.00–2.02, 21 for 2.03–2.04, and 22 for 2.05. The union of 22 names is:

`AnimationStruct`, `CD_DEVINFO`, `CD_IOCTL`, `FadeOut`, `FullAnimation`, `GameSetup`, `GameStruct`, `MouseCursor`, `PolyPoints`, `RoomStatus`, `add_to_eventblock`, `cd_getstatus`, `cd_ioctlinput`, `cd_ioctloutput`, `checkpassword`, `isposinbox`, `readheader`, `set`, `sprstruc`, `wcolrotate`, `wsetrgb`, `wtimer`.

Of these, ten code functions are also strict exact matches in every compiled historical reconstruction and in 2.06: `FadeOut`, `add_to_eventblock`, `cd_ioctlinput`, `cd_ioctloutput`, `checkpassword`, `readheader`, `set`, `wcolrotate`, `wsetrgb`, `wtimer`. The remaining names include data objects/types or functions not currently counted as strict engine-function matches. This gives us a verified positive transfer/canary set, not just symbol-name overlap.

### Interpretation

- The adm244 trees are remarkably consistent: all six versions compile, and normalized instruction matching stays between 98.75% and 99.37%.
- Strict byte identity stays between 36.56% and 38.73% across 2.00–2.05. This is the correct baseline for what the reconstruction method achieved; the README `binary_matching.txt` inventories must not be presented as byte identity.
- The strict rate does not collapse from 2.05 to 2.06: the measured 2.06 rate is 41.47%, but its denominator is smaller (299 versus 331). Compare per-function identities and build conditions, not percentages alone.
- Padding canonicalization raises the apparent match rate to about 52–53% on the old versions. That gap is diagnostic only and is not counted as strict success.
- The clearest next optimization is to preserve the ten proven exact code functions as regression canaries, then focus on the remaining common historical functions where normalized instructions match but relocation-applied bytes do not. In particular, isolate the two-byte NOP encoding/toolchain issue documented above from actual source-code differences.
