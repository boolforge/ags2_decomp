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


## Measured compile + strict bitmatch baseline (run 51817705607)

All six historical jobs (2.00–2.05), plus 2.06 and 2.07, completed successfully in one run using the same pinned DJGPP 2.01 / GCC 2.8.1 / Binutils 2.7 toolchain and relocation-aware matcher. Each version was compiled and compared with its own original COFF image.

| Version | Engine functions | Normalized instruction matches | Strict relocation-applied exact | Strict rate | Exact after padding canonicalization |
|---|---:|---:|---:|---:|---:|
| 2.00 | 315 | 313/315 (99.37%) | 122/315 | 38.73% | 165/315 (52.38%) |
| 2.01 | 316 | 314/316 (99.37%) | 122/316 | 38.61% | 165/316 (52.22%) |
| 2.02 | 320 | 316/320 (98.75%) | 123/320 | 38.44% | 171/320 (53.44%) |
| 2.03 | 323 | 319/323 (98.76%) | 120/323 | 37.15% | 168/323 (52.01%) |
| 2.04 | 327 | 323/327 (98.78%) | 123/327 | 37.61% | 173/327 (52.91%) |
| 2.05 | 331 | 327/331 (98.79%) | 121/331 | 36.56% | 171/331 (51.66%) |
| 2.06 | 299 | 299/299 (100.00%) | 124/299 | 41.47% | 167/299 (55.85%) |
| 2.07 | 332 | 313/332 (94.28%) | 124/332 | 37.35% | 161/332 (48.49%) |

Run: [GitHub Actions 51817705607](https://github.com/boolforge/ags2_decomp/actions/runs/51817705607). All eight version jobs completed successfully. The run's strict counters are the source of truth; artifacts are attached to the run.

### Calibration function

The 2.00 run measured `vga256` as strict exact after applying its COFF relocations. The reusable gate now requires `vga256` to remain exact and at least one strict match on 2.00. The latest full matrix passed, so this is a working positive control, not a theoretical test.

### What stayed byte-identical across the historical originals

The direct original-image body-hash comparison found 20 functions/data symbols shared byte-for-byte between 2.06 and each of 2.00–2.02, 21 for 2.03–2.04, and 22 for 2.05. The union of 22 names is:

`AnimationStruct`, `CD_DEVINFO`, `CD_IOCTL`, `FadeOut`, `FullAnimation`, `GameSetup`, `GameStruct`, `MouseCursor`, `PolyPoints`, `RoomStatus`, `add_to_eventblock`, `cd_getstatus`, `cd_ioctlinput`, `cd_ioctloutput`, `checkpassword`, `isposinbox`, `readheader`, `set`, `sprstruc`, `wcolrotate`, `wsetrgb`, `wtimer`.

Of these, ten code functions are strict exact matches in every compiled historical reconstruction and in 2.06: `FadeOut`, `add_to_eventblock`, `cd_ioctlinput`, `cd_ioctloutput`, `checkpassword`, `readheader`, `set`, `wcolrotate`, `wsetrgb`, `wtimer`. The remaining names include data objects/types or functions not currently counted as strict engine-function matches. This is a verified donor/canary set, not just symbol-name overlap.

### The strongest shared mismatch signature: assembler padding

Across 2.00–2.05, 43–50 functions per version become exact only after the diagnostic padding canonicalization. There are 33 names in common across all six historical versions. The reports repeatedly show the same two-byte encoding difference:

- original: `89 f6` — `mov esi,esi`
- compiled object: `8d 36` — `lea esi,[esi]`

This is not a vague "similar instruction" observation: the padding diagnostics identify the exact two-byte region, report `encoding_differs=true`, and show that the surrounding padding-gap layout is the same. Examples include `wfreesprites`, `cpackbitl`, `decrypt_text` and `cd_getstatus`. It is therefore a cross-version toolchain fingerprint and the highest-leverage next controlled experiment.

The 33 names that are padding-only mismatches in all six historical builds are: `CSCIGetVersion`, `_delete`, `cd_getlasttrack`, `cd_getstatus`, `clibfilesize`, `cpackbitl`, `csavecompressed`, `csetlib`, `decrypt_text`, `domouse`, `fgetstring`, `find_next_enabled_cursor`, `getshort`, `insert`, `is_valid_character`, `ismouseinbox`, `isposinbox`, `load_main_block`, `load_script_configuration`, `loadgamedialog`, `lzwcompress`, `mfreemem`, `mgetbuttonmask`, `mloadwcursor`, `processallevents`, `savegamedialog`, `wfreesprites`, `wgettextwidth`, `wloadblock`, `wloadpalette`, `wloadsprites`, `wouttextxy`, `wsavesprites`.

The DJGPP archive index lists `bnu281b.zip` as 1,896,445 bytes (dated 1998-01-15): [historical mirror index](https://ftp.zx.net.nz/pub/archive/ftp.icm.edu.pl/pub/coast/vendors/djgpp/v2gnu/00_index.txt). The original DJGPP announcement says the 2.8.1 port includes important DJGPP-specific patches and warns that unpatched GAS can produce wrongly aligned code: [announcement and README excerpt](https://www.delorie.com/archives/browse.cgi?p=djgpp/1997/07/17/20:49:04).

The controlled 2.05 A/B experiment has now confirmed the hypothesis. With the same 2.05 source, GCC 2.8.1, flags and original COFF image:
- Binutils 2.7: 121/331 strict exact (36.56%).
- Patched DJGPP Binutils 2.8.1: 172/331 strict exact (51.96%).
- Gain: +51 exact functions, +15.40 percentage points.
- Normalized instruction matches stayed 327/331 (98.79%) in both builds.
- Padding-canonicalized count was 171 on 2.7 and 172 on 2.8.1; the 50-function padding-only gap was eliminated, and one additional function became exact.
- The named positive control `vga256` is strict exact in the 2.8.1 run.

The first 2.8.1 run was invalid because its new local COFF labels (C_LABEL/storage class 6) were being treated as function boundaries. Direct object diagnostics showed 8,168 C_LABEL entries in AC.O alongside 535 C_EXT symbols. The matcher now keeps local labels in the full symbol table for relocation classification but uses C_EXT symbols only for function lookup/boundaries. The 2.8.1 run then produced full function bodies and passed the strict positive-control gate.

The archive is SHA-256 pinned as `e6906c081c5a57ef6286a0dffbe595ab100031cc3624c333730344119d7d5c24`; `as.exe` and `ld.exe` are independently MD5 checked. The A/B result is therefore reproducible, not a toolchain guess.

Because 2.05 improved substantially, `.github/workflows/ags-gate.yml` now runs the same Binutils 2.8.1 variant across 2.00–2.06, while retaining the Binutils 2.7 baseline matrix. The 2.07 job remains on 2.7 pending a separate controlled check.

### Interpretation

- The upstream [adm244 project README](https://github.com/adm244/ags2_decomp#instruction-matching) explicitly describes its process as instruction matching, and warns that it does not guarantee byte-to-byte identity. It compares compiled function instructions against the original and does not attempt perfect data-address or compilation-unit alignment. This explains why the adm244 trees can have 98.75–99.37% normalized instruction matches while strict bytes remain around 36.56–38.73%.
- Strict byte identity does not collapse between 2.05 and 2.06: 2.05 is 121/331 (36.56%) and 2.06 is 124/299 (41.47%). The denominator changes, so compare function identities and exact bytes, not percentages alone.
- 2.07 is 124/332 (37.35%) strict and 313/332 (94.28%) normalized function matches. Its lower normalized rate is a separate issue from strict byte matching.
- Padding canonicalization is diagnostic only and never counted as strict success.
- The controlled Binutils 2.8.1 experiment is now documented in [bitmatch_toolchain_ab_20261225.md](bitmatch_toolchain_ab_20261225.md): it adds 43–51 strict exact matches per version across 2.00–2.06. The agentic 2.06 path now uses that validated variant; 2.07 remains on its separate Binutils 2.7 path pending an appropriate positive control.
