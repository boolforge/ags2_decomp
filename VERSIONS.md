# AGS release and version index

**Schema:** `ags-release-index/v2`  
**Published release rows:** 43  
**Dates:** historical AGS release records. **Build IDs:** measured binary records or release-specific provenance.

This is the single navigation index for published releases and version workspaces. It separates release history from later donor roots and unresolved package variants.

## How to read the tables

The 2.00–2.07 DOS/Win32 and service-release artifact matrix, including separate hashes and the reused 2.04 Windows port in the 2.05 package, is maintained in [ORIGINALS.md](ORIGINALS.md#200207-original-build-and-platform-matrix). Do not treat a release-family row as proof that every platform or service release is present.


- `Build ID` is the recorded build for that release slot; it is not inferred from a directory name.
- `Release build recorded` means an original build attributed to that exact release slot is recorded. A demo, neighboring service release or another port does not fill a missing slot.
- `Source tree` means a source directory exists. It does not mean the reconstruction is complete.
- `Decomp runs` is a family-level count; it repeats for service releases and must not be summed across rows.
- `Strict function bytes` is shown only for the exact tested build. It is not object identity or whole-executable identity.
- 2.14.118 is a candidate attribution based on its compile date, not a release label embedded in the binary. The 2.06.053 Win32 demo is not a recovered complete 2.06 base package.
- `—` means unknown, absent or not measured as appropriate; it never means zero.

## Literal engine version identifiers (2.00–2.07)

The historical source defines **two separate strings**. Preserve them literally; do not parse them as floating-point numbers, shorten them, or substitute one for the other:

- `AC_VERSION_TEXT`: user-facing engine version line, including its trailing space (for example, `"2.06 "`).
- `ACI_VERSION_TEXT`: interpreter/build identifier embedded in the engine (for example, `"2.06.054"`).

The values below were checked against the corresponding `src/ac.cpp` definitions in this repository. For 2.00–2.05, the same definitions are also present in the upstream reconstruction history at [adm244/ags2_decomp](https://github.com/adm244/ags2_decomp). The build IDs for 2.06 and 2.07 are independently recorded from their original DOS images in each version's `orig/BUILD.md`.

| Reconstructed image | Release/service release | Literal `AC_VERSION_TEXT` | Literal `ACI_VERSION_TEXT` | Evidence |
|---|---|---|---|---|
| 2.00.028 | 2.00 | `"2.00 "` | `"2.00.028"` | [source](ags200/src/ac.cpp) |
| 2.01.031 | 2.01 | `"2.01 "` | `"2.01.031"` | [source](ags201/src/ac.cpp) |
| 2.02.035 | 2.02 | `"2.02 "` | `"2.02.035"` | [source](ags202/src/ac.cpp) |
| 2.03.039 | 2.03 | `"2.03 "` | `"2.03.039"` | [source](ags203/src/ac.cpp) |
| 2.04.042 | 2.04 | `"2.04 "` | `"2.04.042"` | [source](ags204/src/ac.cpp) |
| 2.05.046 | 2.05 SR-2 | `"2.05 "` | `"2.05.046"` | [source](ags205/src/ac.cpp) |
| 2.06.054 | 2.06 SR-1 | `"2.06 "` | `"2.06.054"` | [source](ags206/src/ac.cpp) · [measured original](ags206/orig/BUILD.md) |
| 2.07.073 | 2.07 SR-4 | `"2.07 "` | `"2.07.073"` | [source](ags207/src/ac.cpp) · [measured original](ags207/orig/BUILD.md) |

**Important 2.06 correction:** the complete current identifier is `2.06.054`, not the truncated `2.06.05`. The latter is only a prefix and must not be copied into source, reports or filenames. The base 2.06 release and its build remain separate from the recovered 2.06 SR-1 image; likewise, the 2.05 base and SR-1 rows above do not inherit the SR-2 identifier.

Use the release line (2.06) when referring to the version family, the full ACI string (2.06.054) when referring to the measured engine build, and the workspace name (`ags206`) for repository paths. These are related identifiers, not interchangeable spellings.

## Releases 2.00 to 2.07

| Release → workspace | Published | Build ID | Release build recorded | Source tree | Decomp runs¹ | Strict function bytes² |
|---|---|---|---|---|---:|---:|
| [2.00 (2.00x)](ags200/README.md) | 1999-09-18 | 2.00.028 | yes | yes | 6 | 2.00.028: 169/315 |
| [2.01](ags201/README.md) | 1999-09-26 | 2.01.031 | yes | yes | 6 | 2.01.031: 168/316 |
| [2.02](ags202/README.md) | 1999-10-01 | 2.02.035 | yes | yes | 6 | 2.02.035: 173/320 |
| [2.03](ags203/README.md) | 1999-11-26 | 2.03.039 | yes | yes | 14 | 2.03.039: 171/323 |
| [2.04](ags204/README.md) | 2000-01-10 | 2.04.042 | yes | yes | 16 | 2.04.042: 177/327 |
| [2.05](research/missing_versions/2.05/base/README.md) | 2000-02-13 | — | no | yes | 7 | — |
| [2.05 SR-1](research/missing_versions/2.05/SR-1/README.md) | 2000-02-15 | — | no | yes | 7 | — |
| [2.05 SR-2](ags205/README.md) | 2000-02-17 | 2.05.046 | yes | yes | 7 | 2.05.046: 176/331 |
| [2.06](research/missing_versions/2.06/base/README.md) | 2000-03-07 | — | no | yes | 16 | — |
| [2.06 SR-1](ags206/README.md) | 2000-03-09 | 2.06.054 | yes | yes | 16 | 2.06.054: 169/299 |
| [2.07](ags207/README.md) | 2000-04-28 | 2.07.064 | yes | yes | 29 | — |
| [2.07 SR-1](research/missing_versions/2.07/SR-1/README.md) | 2000-05-01 | — | no | yes | 29 | — |
| [2.07 SR-2](ags207/README.md) | 2000-05-03 | 2.07.069 | yes | yes | 29 | — |
| [2.07 SR-3](ags207/README.md) | 2000-05-13 | 2.07.070 | yes | yes | 29 | — |
| [2.07 SR-4](ags207/README.md) | 2000-05-19 | 2.07.073 | yes | yes | 29 | 2.07.073: 165/332 |

## Releases 2.10 to 2.15

| Release → workspace | Published | Build ID | Original in family | Source tree | Decomp runs¹ | Strict function bytes² |
|---|---|---|---|---|---:|---:|
| [2.10 (2.1)](ags210/README.md) | 2000-07-22 | 2.10.088 | yes | yes | 16 | — |
| [2.11](ags211/README.md) | 2000-07-23 | 2.11.089 | yes | yes | 14 | — |
| [2.11 SR-1](research/missing_versions/2.11/SR-1/README.md) | 2000-07-?? | — | no | yes | 14 | — |
| [2.11 SR-2](ags211/README.md) | 2000-07-25 | 2.11.090 | yes | yes | 14 | — |
| [2.12](ags212/README.md) | 2000-08-22 | 2.12.097 | yes | yes | 6 | — |
| [2.13](research/missing_versions/2.13/base/README.md) | 2000-11-28 | — | no | — | — | — |
| [2.13 SR-1](research/missing_versions/2.13/SR-1/README.md) | 2000-11-?? | — | no | — | — | — |
| [2.13 SR-2](research/missing_versions/2.13/SR-2/README.md) | 2000-12-03 | — | no | — | — | — |
| [2.13 SR-3](research/missing_versions/2.13/SR-3/README.md) | 2000-12-23 | — | no | — | — | — |
| [2.14](ags214/) | 2001-01-01 | 2.14.110 | yes | — | 31 | — |
| [2.14 SR-1](research/missing_versions/2.14/SR-1/README.md) | 2001-01-27 | — | no | — | 31 | — |
| [2.14 SR-2](research/missing_versions/2.14/SR-2/README.md) | 2001-02-01 | — | no | — | 31 | — |
| [2.14 SR-3](ags214/) | 2001-02-04 | 2.14.115 | yes | — | 31 | — |
| [2.14 SR-4](ags214/) | 2001-02-07 | 2.14.118 (candidate) | yes | — | 31 | — |
| [2.14 SR-5](ags214/) | 2001-02-14 | 2.14.119 | yes | — | 31 | — |
| [2.15](ags215/) | 2001-02-22 | 2.15.124 | yes | — | 21 | — |
| [2.15 SR-1](research/missing_versions/2.15/SR-1/README.md) | 2001-02-28 | — | no | — | 21 | — |
| [2.15 SR-2](ags215/) | 2001-03-10 | 2.15.130 | yes | — | 21 | — |
| [2.15 SR-3](ags215/) | 2001-03-30 | 2.15.132 | yes | — | 21 | — |

## Releases 2.20 to 2.50

| Release → workspace | Published | Build ID | Original in family | Source tree | Decomp runs¹ | Strict function bytes² |
|---|---|---|---|---|---:|---:|
| [2.20 (2.2)](ags220/README.md) | 2001-05-28 | 2.20.154 | yes | yes | 13 | — |
| [2.21](ags221/README.md) | 2001-08-06 | 2.21.168 | yes | yes | 35 | — |
| [2.22](ags222/README.md) | 2001-12-13 | 2.22.181 | yes | yes | 28 | — |
| [2.30 (2.3)](ags230/) | 2002-01-26 | 2.30.221 | yes | — | 49 | — |
| [2.31](ags231/) | 2002-03-23 | 2.31.246 | yes | — | 4 | — |
| [2.40 (2.4)](ags240/) | 2002-07-18 | 2.40.311 | yes | — | 97 | — |
| [2.4a](ags240/) | 2002-07-18 (wiki) | 2.40.321 | yes | — | 97 | — |
| [2.4b](ags240b/) | 2002-07-21 | 2.40.325 | yes | — | 97 | — |
| [2.50 (2.5)](ags250/README.md) | 2002-09-18 | 2.50.390 | yes | yes | 0 | — |

¹ Decompiler counts belong to the version family; repeated service-release values are not additive.
² Strict results are function-byte comparisons after relocation handling. The table records the measured Binutils 2.8.1 experimental result for each tested build; the historical Binutils 2.7 baseline and toolchain caveats are in the [controlled matrix](research/binutils-variant-matrix-20261226.md). These are not whole-object or whole-executable identity.

## Other measured 2.x families

These roots are present in the repository but are not separate rows in the published 2.00–2.50 chronology above. The 2.41 family remains inside the pre-2.50 reconstruction scope.

| Version family | Build directories² | Original input | Source tree | Unit map | Decomp runs |
|---|---|---|---|---|---:|
| [2.41](ags241/) | 2.41.332; 2.41.350 | yes | no | — | 15 |

## Post-2.50 donor and reference builds

These are forensic donors and corpus references, not completed reconstruction targets.

| Version family | Build directories² | Original input | Source tree | Unit map | Decomp runs |
|---|---|---|---|---|---:|
| [2.51](ags251/) | 2.51.409; 2.51.440; 2.51.450 | yes | no | — | 0 |
| [2.52](ags252/) | 2.52.455 | yes | no | — | 0 |
| [2.53](ags253/) | 2.53.466; 2.53.491 | yes | no | — | 0 |
| [2.54](ags254/) | 2.54.498; 2.54.513; 2.54.522 | yes | no | — | 0 |
| [2.55](ags255/) | 2.55.547; 2.55.555; 2.55.560; 2.55.561 | yes | no | — | 0 |
| [2.56](ags256/) | 2.56.598; 2.56.627 | yes | no | — | 0 |
| [2.57](ags257/) | 2.57.645; 2.57.650 | yes | no | — | 0 |
| [2.60](ags260/) | 2.60.684; 2.60.694 | yes | no | — | 0 |
| [2.61](ags261/) | 2.61.747 | yes | no | — | 0 |
| [2.62](ags262/) | 2.62.772 | yes | no | — | 0 |
| [2.70](ags270/) | 2.70.845; 2.70.864 | yes | no | — | 0 |
| [2.71](ags271/) | 2.71.872; 2.71.894 | yes | no | — | 0 |
| [2.72](ags272/) | 2.72.915; 2.72.920 | yes | no | — | 0 |

## AGS 3.x reference builds

| Version family | Build directories² | Original input | Source tree | Unit map | Decomp runs |
|---|---|---|---|---|---:|
| [3.00](ags300/) | 3.00.1000 | yes | no | — | 0 |
| [3.01](ags301/) | 3.01.1018 | yes | no | — | 0 |
| [3.12](ags312/) | 3.12.1074 | yes | no | — | 0 |
| [3.20](ags320/) | 3.20.1110 | yes | no | — | 0 |
| [3.21](ags321/) | 3.21.1115 | yes | no | — | 0 |

² Build-directory labels are path identities, not release attributions. Use [the measured binary catalogue](research/build_numbers.md) for embedded IDs, platform, hashes and acquisition paths.

## Known release variants and unresolved slots

| Slot | Current evidence | Workspace / evidence |
|---|---|---|
| 2.5a | No matching original recorded; acquisition unresolved. | [gap evidence](research/missing_versions/2.5a/release/README.md) |
| 2.5b | Candidate build 2.50.395; do not treat as proof of a complete standalone release package. | [ags250](ags250/README.md) |
| 2.6 SP1 | Preserved gap outside the active pre-2.50 campaign. | [gap evidence](research/missing_versions/post250/2.6-sp1/README.md) |

## Pre-2.00 engines

| Workspace | Historical release | Date | Preserved distribution | Status |
|---|---|---|---|---|
| [1.00](ags100/README.md) | Adventure Creator 1.00 SR-1 | 1998 attribution (not original Feb 1997 release) | [ac_100.zip](ags100/orig/archives/unattributed/ac_100.zip), [RAR](ags100/orig/archives/unattributed/Adventure%20Creator%201.0.rar) | Archive preserved; members not yet measured |
| [1.1](ags110/README.md) | Adventure Creator 1.1 | December 1998 | [ac_11.zip](ags110/orig/archives/unattributed/ac_11.zip) | Archive preserved; members not yet measured |
| [1.12a](ags112/README.md) | AGS 1.12a | 1999 | [ac_112.zip](ags112/orig/archives/unattributed/ac_112.zip) | Archive preserved; members not yet measured |
| [1.13](ags113/README.md) | AGS 1.13 | 1999 | [ac_113.zip](ags113/orig/archives/unattributed/ac_113.zip) | Archive preserved; members not yet measured |
| [1.14](ags114/README.md) | AGS 1.14 | May 1999 | [ac_114.zip](ags114/orig/archives/unattributed/ac_114.zip) | Archive preserved; members not yet measured |

These are version workspaces and canonical archive locations, not claims of measured engine builds. The original Adventure Creator 1.00 distribution from February 1997, plain AGS 1.12, and AGS 1.14a remain separate recovery targets. See [pre-2.00 recovery log](research/pre-200-binary-recovery.md).

## Evidence sources

- [Historical release dates, official references and acquisition findings](research/version_history.md)
- [Measured binary catalogue, hashes and paths](research/build_numbers.md)
- [Per-build provenance gaps](research/provenance_gaps.md)
- [Decompilation runs and input-hash joins](DECOMPILATIONS.md)
- [Strict 2.00–2.07 byte-match experiment](research/binutils-variant-matrix-20261226.md)
