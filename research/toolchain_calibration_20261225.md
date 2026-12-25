# AGS 2.x strict bit-match toolchain calibration — 2026-12-25

## Executive result

The same historical source trees were rebuilt and compared with their original COFF executables using the pinned DJGPP Binutils 2.7 baseline and a checksum-pinned DJGPP Binutils 2.8.1 overlay.

The full 2.8.1 overlay improved strict relocation-applied function-byte identity in every measured DOS/DJGPP version from 2.00 through 2.06. The strongest measured result is AGS 2.06: **167/299 exact functions (55.85%)**, up from **124/299 (41.47%)** with Binutils 2.7: **+43 exact functions, +14.38 percentage points**.

This is function-level strict byte identity after applying only relocations that reproduce the original relocation field exactly. It is not whole-executable identity, and it does not count normalized instructions or padding repair as exact.

## Reproducible matrix

Actions run: [51821832789](https://github.com/boolforge/ags2_decomp/actions/runs/51821832789)
Tested source commit: `5a289b419aff51f0ddeb56bfec7b92b37e06dc54`
All jobs in this matrix completed successfully, including historical source builds and strict comparisons.

| Version | Binutils 2.7 strict | Binutils 2.8.1 strict | Gain |
|---|---:|---:|---:|
| 2.00 | 122/315 (38.73%) | 166/315 (52.70%) | +44 |
| 2.01 | 122/316 (38.61%) | 165/316 (52.22%) | +43 |
| 2.02 | 123/320 (38.44%) | 171/320 (53.44%) | +48 |
| 2.03 | 120/323 (37.15%) | 168/323 (52.01%) | +48 |
| 2.04 | 123/327 (37.61%) | 173/327 (52.91%) | +50 |
| 2.05 | 121/331 (36.56%) | 172/331 (51.96%) | +51 |
| 2.06 | 124/299 (41.47%) | 167/299 (55.85%) | +43 |

For 2.00–2.05, each pair uses the same version's source and original binary; only the selected Binutils variant changes. This isolates a meaningful toolchain effect, but the full 2.8.1 overlay changes more than one Binutils executable, so it does not yet prove whether GAS or LD is responsible for each gain.

### 2.07 measurement

The separate 2.07 Binutils 2.7 comparison completed successfully:

- Strict relocation-applied exact: 124/332 (37.35%).
- Normalized instruction matches: 313/332 (94.28%).
- Instruction mismatches: 19.
- Exact after diagnostic-only padding canonicalization: 161/332.

Do not compare the 2.07 denominator directly with the 2.06 denominator; the symbol/object inventories differ. A 2.07 Binutils 2.8.1 measurement has not yet been established.

## 2.06 detailed evidence

- Original DOS/DJGPP executable SHA-256: `dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07`.
- Normalized function matching: 299/299.
- Normalized instructions: 27,784/27,784.
- Strict relocation-applied exact: **167/299**.
- Exact after recognized-pad canonicalization: 167/299 (no padding-only inflation).
- Raw object bytes equal before relocations: 35/299.
- Functions not yet strict exact: 132/299.
- Functions with unresolved relocation notes: 92.
- Unresolved relocation notes: 415.
- 317 additional symbols without compiled object counterparts remain a separate inventory; they are not included in the 299-function denominator.

The 2.8.1 run used the checksum-pinned archive `bnu281b.zip` (SHA-256 `e6906c081c5a57ef6286a0dffbe595ab100031cc3624c333730344119d7d5c24`). The extracted DJGPP `as.exe` MD5 is `3325ceac587016d4a327dcc0d1442f6a`; `ld.exe` MD5 is `64f3de84d2fed10c46b837c14417a00a`.

### Relocation progress and remaining bottlenecks

The 2.06 sweep now records 32 exact .text byte-window offset mappings and 49 relocation targets resolved through those mappings. These windows are only address evidence: the resolver still requires the final four-byte relocation field to match the original exactly.

Remaining unresolved relocation notes by major target:

| Target | Notes |
|---|---:|
| `.data-0x1a7b8` | 178 |
| `.text` | 64 |
| `.data-0x13f8` | 35 |
| `_mousey` | 20 |
| `_mousex` | 17 |
| `_fonts` | 13 |
| `.data-0x2ff8` | 9 |

The relocation-offset inference diagnostics report 403 mapping candidates, 354 accepted mappings, and 73 rejected mappings. The dominant rejection reasons are insufficient independent functions and insufficient independent relocation sites; two diagnostics report conflicting target addresses. These must remain rejected until independently corroborated.

The next highest-value work is:
1. Isolate GAS and LD separately; the full 2.8.1 overlay has not yet established which component drives the gain.
2. Resolve the 64 remaining .text relocation notes and the .data-0x13f8 / .data-0x1a7b8 offsets without weakening exact-field acceptance.
3. Investigate the 40 non-exact functions that have no unresolved relocation notes as compiler/code-generation or layout mismatches.
4. Address the two known function-length mismatches: INIreaditem (1,141 original vs 1,149 rebuilt bytes) and DisplayMessage (362 vs 366).

## Cross-version exact-byte reuse

The same run generated `cross-version/ags206.md` and `cross-version/ags206.json`. This comparison uses complete linked .text function slices and requires both identical byte length and SHA-256; it does not use symbol-name-only or normalized-instruction matches.

- 256 unique target function bodies were fingerprinted.
- 22 AGS 2.06 function bodies are byte-identical to at least one original from 2.00–2.05.
- Per-version exact-body overlaps: 2.00: 20; 2.01: 20; 2.02: 20; 2.03: 21; 2.04: 21; 2.05: 22.

These are verified cross-version reuse candidates, not proof that the current reconstructed source already emits those bytes.

## Artifact and provenance

- 2.06 strict evidence artifact: [ags-bitmatch-2.06-51821832789](https://github.com/boolforge/ags2_decomp/actions/runs/51821832789/artifacts/17863030388)
- Artifact ZIP SHA-256: `a9d4c5c5312f5abf815e637465237ebc703adb036351280e2bf9122c470af4a6`
- 2.06 artifact contains the complete `sweep_gate_206.json`, TSV report, cross-version fingerprint report, libc audit, COFF object dumps, relocation tables, symbol tables, section dumps, and toolchain manifest.
- The repo CI run for the calibration commit [51821832757](https://github.com/boolforge/ags2_decomp/actions/runs/51821832757) completed successfully.

## Controlled assembler-versus-linker experiment

Actions run: [51822665975](https://github.com/boolforge/ags2_decomp/actions/runs/51822665975), all relevant jobs completed successfully.

The 2.8.1 assembler and linker were tested independently, keeping the other component at the 2.7 baseline:

| Version | Binutils 2.7 | 2.8.1 assembler only | 2.8.1 linker only | Normalized instructions |
|---|---:|---:|---:|---:|
| 2.05 | 121/331 strict; 171/331 after pad diagnostic | **172/331 strict** | 121/331 strict; 171/331 after pad diagnostic | 327/331 |
| 2.06 | 124/299 strict; 167/299 after pad diagnostic | **167/299 strict** | 124/299 strict; 167/299 after pad diagnostic | 299/299 |

This isolates the effect: **the 2.8.1 assembler (`as.exe`) accounts for the strict-byte increase; replacing only the linker (`ld.exe`) produces no measurable gain.** The 2.8.1 assembler emits the original two-byte alignment NOP `89 f6` (`mov esi,esi`), whereas the 2.7 assembler emits `8d 36` (`lea esi,[esi]`).

The earlier +51 strict-function result on 2.05 must therefore be interpreted carefully: 50 of those 51 functions were already exact after the comparator's diagnostic-only padding canonicalization with Binutils 2.7. Only **one additional function** became exact beyond that padding diagnostic. On 2.06, all 43 functions gained in the strict count were already exact after padding canonicalization with Binutils 2.7; there was **no gain beyond padding canonicalization**. These are valid byte-level improvements, but they are not 43–51 newly reconstructed function bodies.

The header-staging correction in `tools/ci_tree.py` now recreates the historical `inc/` headers and `-Iinc -Isrc` search order. The controlled 2.00 and 2.05 Binutils 2.7 jobs still report 313/315 and 327/331 normalized instruction matches respectively, so this correction did not explain the large strict-byte gap.

## Remaining high-value work

- The 2.00 report shows 313/315 normalized instruction matches (99.37%), but only 122/315 strict exact with Binutils 2.7. Of the 193 non-strict functions, 103 have unresolved relocation notes totalling 422 references. This is primarily a relocation/address reconstruction problem, not evidence that half the decompilation is wrong.
- The 2.05 report shows 327/331 normalized instruction matches (98.79%), but only 121/331 strict exact with Binutils 2.7. It has 502 unresolved relocation notes across 112 functions; the dominant targets are `.data-0x19ac4` (206) and `.text` (104).
- The next relocation experiment expands unique exact-byte anchors from 24/64-byte windows to 12/16/24/64-byte windows for both `.text` and `.data`. This remains conservative: each window must be unique and relocation-free, and the final four-byte relocation field must still reproduce the original exactly. The new matrix is queued in [run 51823164457](https://github.com/boolforge/ags2_decomp/actions/runs/51823164457).

## GCC version and option provenance

The current repository's DOS Makefiles specify warning and include flags but no `-O` optimization level. The CI compiler invocation therefore uses GCC's default optimization level. That is consistent with the checked-in Makefiles, but the reconstructed Makefiles are not proof of the original developer's exact build command.

The historical README itself is uncertain: it records DJGPP 2.0.1 and says GCC 2.8.x(?) with 2.8.1 selected as the reconstruction choice. The official DJGPP installation guide identifies GCC 2.7.2.1 as the compiler package for the 2.01 development environment, and the archived package index also contains GCC 2.8.0 and 2.8.1. The official FAQ warns that GCC 2.7.2.1 and 2.8.1 differ in optimization defaults and that the best option combination is compiler-version-specific. This makes 2.7.2.1 and 2.8.0 real candidates to test, not versions already proven to have built AGS.

A checksum-discovery job for the GCC 2.7.2.1 and 2.8.0 C/C++ packages has been added. It validates and fingerprints the archives before any downloaded compiler executable is run. Once those hashes are pinned, the next controlled matrix will test the compiler frontends and optimization flags separately.


## Follow-up: source correction, wider relocation mapping and compiler provenance

A later controlled run, [51825153738](https://github.com/boolforge/ags2_decomp/actions/runs/51825153738), used the 12/16-byte exact-window anchors, a 0x400-byte same-delta interpolation limit, and the version-specific `wremap` source correction. For AGS 2.05 with Binutils 2.8.1-as:

- Strict relocation-applied exact: **174/331 (52.57%)**.
- Exact after recognized-pad canonicalization: 174/331.
- Normalized instructions: **32,882/34,077** (the workflow's normalized-function count is 328/331).
- Compared with the prior 172/331 strict result, two more functions became exact: `__sc_displayspeech` and `process_interface_click`.
- The source correction changed the 2.02–2.05 `wremap` palette loop from `jj = 1` to `jj = 0`, matching the original instruction at function entry. 2.00 and 2.01 correctly retain `jj = 1`; 2.06 and 2.07 already use `jj = 0`. The unresolved relocation in `wremap` still prevents strict byte identity for that function.

### Compiler variants

The 2.05 compiler matrix in run 51825153738 shows:

| Variant | Normalized functions | Strict exact |
|---|---:|---:|
| Base `current` + Binutils 2.8.1-as | 328/331 | 174/331 |
| Official GCC/G++ 2.8.1 packages + Binutils 2.8.1-as | 328/331 | 174/331 |
| GCC/G++ 2.8.0 packages + Binutils 2.8.1-as | 327/331 | 169/331 |

The current base compiler and official GCC/G++ 2.8.1 package set produced the same exact function set in this test. The official package is now the default for provenance and reproducibility, not because it demonstrated a bit-match gain. GCC/G++ 2.8.0 is measurably worse. The 2.7.2.1 result in that run was contaminated by a stale `g++.exe`; the overlay has been corrected to replace it with that package set's `gxx.exe`, and the pure variant is pending remeasurement.

### Source-level mismatch still open: `setupmain`

The original 2.02–2.05 binaries contain a `push 9` at the `dotextmenu` call corresponding to the MIDI-driver menu, while the reconstructed 2.02–2.05 source defines `MIDIDRVNO 8`. 2.00 and 2.01 match their source count of 8. This proves a version-specific count discrepancy, but it does **not** yet identify the ninth menu entry. The string `Software wavetable synth` appears in the original binaries even in 2.00/2.01, where the menu count remains 8, so mere string presence is not proof that it is the missing entry. The original pointer array must be decoded from the binary before changing the source.

### Bounded extrapolation experiment

`section_offset_lookup` now permits before/after extrapolation only when the nearest two independent anchors share the same section delta and both the anchor gap and target distance are at most 0x400. The final four-byte relocation-field equality check remains mandatory; wrong candidates are rejected. Unit tests cover bracketed interpolation, both extrapolation directions, conflicting deltas, maximum distance, and wrong-field rejection.

This is a candidate-generation improvement, not a credited bit-match gain yet. The next Actions run must measure whether it resolves additional original relocation fields.


## Scope of the 100% target

The upstream `adm244/ags2_decomp` README describes its result as instruction
matching and explicitly warns that this does not guarantee byte-to-byte
identity because jump targets and global-variable addresses can differ. It
also documents the reconstructed source as being based on AC 1.14 roommake and
AGS legacy sources, rather than the unpublished original 2.00–2.05 source tree.
See [upstream README](https://github.com/adm244/ags2_decomp).

Therefore 100% strict function-byte identity across 2.00–2.05 is a valid
additional engineering target, but it is **not** an already-established
property of the adm244 reconstruction. The current 98–99% normalized
function-level matches show that the recovered code is close; the remaining
strict gap must be split between genuine source-shape differences, code/data
layout, and relocation fields. We should not label the older versions
"byte-identical" until each original function's bytes have been independently
verified.
