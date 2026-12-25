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

## Follow-up experiment now on main

Commit `368a67aa40416f7aede6e0d3ea675df89bae7491` adds separate `2.8.1-as` and `2.8.1-ld` variants to the reusable engine gate and schedules four controlled jobs (2.05 and 2.06 with each component individually replaced). These jobs are pending/in the Actions queue at the time this report was written; no result is claimed yet.

The strict gate remains unchanged: an exact result is credited only when the relocation-applied function bytes equal the original bytes. No padding repair, normalized instruction sequence, symbol-name overlap, or unverified relocation guess is counted.
