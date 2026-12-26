# Recovery of the 15 requested AGS release families

Date: 2026-12-25  
Repository branch: `main`  
Source collection: owner-shared public Google Drive folder `AGS Archives/engines`

## Result

All **15 requested release families** now have at least one original engine executable committed under `agsNNN/orig/builds/<build>/`. The table below accounts for **26 catalogued executable variants** across those families. The files are not links or generated placeholders: they are extracted from the named original distribution archives and their SHA-256 values match the authoritative rows in `research/build_numbers.json`.

Five families (2.14, 2.15, 2.30, 2.31 and 2.40) were already recovered in the first 26-file intake. Ten more families (2.51, 2.52, 2.54, 2.55, 2.56, 2.61, 2.62, 2.70, 2.71 and 2.72) were recovered in the second intake. The second intake also added 2.50.390 as an extra build outside the requested list.

## Release-by-release inventory

| Requested family | Exact build | Source archive | Committed original engine files | Variants |
|---|---:|---|---|---:|
| 2.14 | 2.14.119 (SR-5) | `ags_214_sr5.zip` | `ags214/orig/builds/2.14.119/acdos.exe`, `ags214/orig/builds/2.14.119/acwin.exe` | 2 |
| 2.15 | 2.15.132 (SR-3) | `ags_215_sr3.zip` | `ags215/orig/builds/2.15.132/acdos.exe`, `ags215/orig/builds/2.15.132/acwin.exe` | 2 |
| 2.30 | 2.30.221 | `ags_23.zip` | `ags230/orig/builds/2.30.221/acdos.exe`, `ags230/orig/builds/2.30.221/acwin.exe` | 2 |
| 2.31 | 2.31.246 | `ags_231.zip` | `ags231/orig/builds/2.31.246/acdos.exe`, `ags231/orig/builds/2.31.246/acwin.exe` | 2 |
| 2.40 | 2.40.325 | `ags_24b.zip` | `ags240/orig/builds/2.40.325/acdos.exe`, `ags240/orig/builds/2.40.325/acwin.exe` | 2 |
| 2.51 | 2.51.440 | `ags_251a.zip` | `ags251/orig/builds/2.51.440/acdos.exe`, `ags251/orig/builds/2.51.440/acwin.exe` | 2 |
| 2.52 | 2.52.455 | `ags_252.zip` | `ags252/orig/builds/2.52.455/acdos.exe`, `ags252/orig/builds/2.52.455/acwin.exe` | 2 |
| 2.54 | 2.54.522 | `ags_254.zip` | `ags254/orig/builds/2.54.522/acdos.exe`, `ags254/orig/builds/2.54.522/acwin.exe` | 2 |
| 2.55 | 2.55.560 | `ags_255.zip` | `ags255/orig/builds/2.55.560/acwin.exe` | 1 |
| 2.56 | 2.56.627 | `ags_256d.zip` | `ags256/orig/builds/2.56.627/acdos.exe`, `ags256/orig/builds/2.56.627/acwin.exe` | 2 |
| 2.61 | 2.61.747 | `ags_261.zip` | `ags261/orig/builds/2.61.747/acdos.exe`, `ags261/orig/builds/2.61.747/acwin.exe` | 2 |
| 2.62 | 2.62.772 | `ags_262.zip` | `ags262/orig/builds/2.62.772/acdos.exe`, `ags262/orig/builds/2.62.772/acwin.exe` | 2 |
| 2.70 | 2.70.864 | `ags_27.zip` | `ags270/orig/builds/2.70.864/acwin.exe` | 1 |
| 2.71 | 2.71.894 | `ags_271.zip` | `ags271/orig/builds/2.71.894/acwin.exe` | 1 |
| 2.72 | 2.72.920 | `ags_272.zip` | `ags272/orig/builds/2.72.920/acwin.exe` | 1 |
| **Total** | **15 families** | | | **26** |

## Verification and provenance

- Every archive is pinned by its exact Google Drive file ID and archive SHA-256 in `tools/recover_drive_archives.py`.
- Intake rejects an archive whose SHA-256 differs from the pinned value.
- Each expected executable is accepted only when its extracted bytes match the exact `sha256` for that build/file in `research/build_numbers.json`.
- Every recovered build directory has `missing-binaries.json` and `recovery-provenance.json`; the latter records archive identity/hash, member path, file size and executable SHA-256.
- The second intake's 18 executables across 11 build IDs were downloaded again from GitHub `main` after commit. All **18/18** independently matched their catalog hashes.
- The full recovered tree at this update contains **76 build directories and 115 executable files**.

## Scope caveats

- 2.14.119 is the 2.14 SR-5 package; this does not recover the separate 2.14 SR-1 or SR-2 releases.
- 2.15.132 is the 2.15 SR-3 package; this does not recover the separate 2.15 SR-1 release.
- The supplied 2.55.560, 2.70.864, 2.71.894 and 2.72.920 archives contain only the listed Windows `acwin.exe`; no DOS `acdos.exe` member was present. No missing platform variant has been fabricated or inferred.
- These files establish original-binary recovery only. They do not establish reconstructed source, function-level exact matches or whole-executable bit matching.
