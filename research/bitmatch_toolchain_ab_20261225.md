# Controlled strict bit-match A/B: DJGPP Binutils 2.7 vs 2.8.1

Date: 2026-12-25  
Workflow run: [ags-gate run 51820306102](https://github.com/boolforge/ags2_decomp/actions/runs/51820306102)  
Tested commit: `eb3d2c5f9ab5e0d3ea17eed3c7e63915f1a87811`

## Method

The same recovered source tree, GCC/DJGPP environment, build flags, DOSBox
runner, original COFF image, function inventory, and strict relocation-applied
byte comparator were used in both arms. The controlled variable is the DJGPP
Binutils overlay:

- Baseline: pinned Binutils 2.7 (`bnu27b`).
- Experiment: Binutils 2.8.1 (`bnu281b`), with `as.exe` MD5
  `3325ceac587016d4a327dcc0d1442f6a` and `ld.exe` MD5
  `64f3de84d2fed10c46b837c14417a00a`.

Only relocation-applied exact function bytes count. Padding canonicalization,
normalized instruction equality, symbol-name overlap, and raw object bytes
before relocations do not count as strict matches.

## Results

| Version | Functions | Binutils 2.7 exact | Binutils 2.8.1 exact | Gain | 2.7 rate | 2.8.1 rate |
|---|---:|---:|---:|---:|---:|---:|
| 2.00 | 315 | 122 | 166 | **+44** | 38.73% | 52.70% |
| 2.01 | 316 | 122 | 165 | **+43** | 38.61% | 52.22% |
| 2.02 | 320 | 123 | 171 | **+48** | 38.44% | 53.44% |
| 2.03 | 323 | 120 | 168 | **+48** | 37.15% | 52.01% |
| 2.04 | 327 | 123 | 173 | **+50** | 37.61% | 52.91% |
| 2.05 | 331 | 121 | 172 | **+51** | 36.56% | 51.96% |
| 2.06 | 299 | 124 | 167 | **+43** | 41.47% | 55.85% |

The six historical versions 2.00–2.05 were built and compared against their
own original COFF images in both arms. The strict `vga256` positive control
was made mandatory for every 2.00–2.05 build; all six baseline and all six
Binutils 2.8.1 jobs passed it.

For 2.06, the baseline and experiment both retained 299/299 normalized
instruction matches and 299/299 successful engine-function comparisons. Strict
relocation-applied identity increased from **124/299 (41.47%)** to
**167/299 (55.85%)**: **43 additional exact functions**, or **+14.38
percentage points**. The 317 symbols without compiled object counterparts
remain a separate inventory and are not included in the 299-function
denominator.

## Interpretation and limits

This is a reproducible build-output improvement, not a source-code change and
not a claim of whole-executable identity. The same source can produce many
more exact function bodies when the assembler/linker version changes.

The result strongly identifies Binutils 2.8.1 as a better code-generation
match for these recovered DOS originals than the current 2.7 baseline. It does
**not**, by itself, prove which Binutils archive was historically used for
every release. The earlier toolchain investigation found that Binutils 2.8.1
reproduces the original `89 f6` alignment encoding where 2.7 emits `8d 36`;
the new seven-version A/B makes that clue quantitatively significant. Keep
the two variants available until original toolchain provenance is settled;
do not silently relabel the historical toolchain.

There is an explicit provenance conflict to preserve: the upstream
[adm244 build instructions](https://github.com/adm244/ags2_decomp/blob/main/docs/BUILD.MD#L224-L228)
instructs users to install `bnu27b.zip` (Binutils 2.7) and says **"do NOT use
2.8.1"** for its instruction-matching environment. The A/B result proves that
2.8.1 produces more relocation-applied exact function bodies with the current
reconstructed source; it does not erase that upstream warning or prove that
2.8.1 was the original release toolchain. Keep 2.7 as the historical
provenance baseline and 2.8.1 as a separately measured reproduction/oracle
variant until the warning's cause is resolved.

AGS 2.07 is not included in this DJGPP A/B table: its original DOS image shows
MSVC 6 code-generation idioms, so it needs a compiler-appropriate experiment,
not an assumption that the DJGPP assembler result transfers.

## Reproduction evidence

- [Full GitHub Actions matrix and per-version artifacts](https://github.com/boolforge/ags2_decomp/actions/runs/51820306102)
- [2.06 Binutils 2.8.1 artifact](https://github.com/boolforge/ags2_decomp/actions/runs/51820306102/artifacts/17860884793)
- Original 2.06 image SHA-256:
  `dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07`.
