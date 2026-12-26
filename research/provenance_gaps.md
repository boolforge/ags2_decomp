# Per-build provenance gaps

**Schema:** ags-provenance-gaps/v1  
**Audit date:** 2026-12-26  
**Scope:** version-owned original build directories containing executable/object bytes but no per-build provenance manifest in that directory.

The repository audit found 86 build directories containing binaries. 55 have at least one per-build provenance or metadata record; **31 directories containing 51 binary files have none**. This is a manifest gap, not proof that no provenance exists elsewhere in the research notes. P05.5 stays open until each row is reconciled.

| Directory | Embedded build | Binary files | Per-build manifest |
|---|---|---:|---|
| ags206/orig/builds/2.06.053/ | 2.06.053 | 1 | missing |
| ags207/orig/builds/2.07.064/ | 2.07.064 | 1 | missing |
| ags207/orig/builds/2.07.069/ | 2.07.069 | 1 | missing |
| ags207/orig/builds/2.07.070/ | 2.07.070 | 1 | missing |
| ags210/orig/builds/2.10.087/ | 2.10.087 | 1 | missing |
| ags214/orig/builds/2.14.110/ | 2.14.110 | 2 | missing |
| ags214/orig/builds/2.14.118/ | 2.14.118 | 3 | missing |
| ags215/orig/builds/2.15.124/ | 2.15.124 | 1 | missing |
| ags215/orig/builds/2.15.130/ | 2.15.130 | 1 | missing |
| ags221/orig/builds/2.21.158/ | 2.21.158 | 1 | missing |
| ags221/orig/builds/2.21.162/ | 2.21.162 | 1 | missing |
| ags221/orig/builds/2.21.167/ | 2.21.167 | 3 | missing |
| ags222/orig/builds/2.22.171/ | 2.22.171 | 4 | missing |
| ags222/orig/builds/2.22.174/ | 2.22.174 | 1 | missing |
| ags230/orig/builds/2.30.216/ | 2.30.216 | 5 | missing |
| ags230/orig/builds/2.30.225/ | 2.30.225 | 2 | missing |
| ags230/orig/builds/2.30.226/ | 2.30.226 | 3 | missing |
| ags240/orig/builds/2.40.261/ | 2.40.261 | 4 | missing |
| ags240/orig/builds/2.40.265/ | 2.40.265 | 2 | missing |
| ags240/orig/builds/2.40.282/ | 2.40.282 | 1 | missing |
| ags240/orig/builds/2.40.291/ | 2.40.291 | 1 | missing |
| ags240/orig/builds/2.40.299/ | 2.40.299 | 2 | missing |
| ags240/orig/builds/2.40.311/ | 2.40.311 | 1 | missing |
| ags240/orig/builds/2.40.321/ | 2.40.321 | 1 | missing |
| ags241/orig/builds/2.41.332/ | 2.41.332 | 1 | missing |
| ags241/orig/builds/2.41.350/ | 2.41.350 | 1 | missing |
| ags250/orig/builds/2.50.385/ | 2.50.385 | 1 | missing |
| ags250/orig/builds/2.50.388/ | 2.50.388 | 1 | missing |
| ags250/orig/builds/2.50.395/ | 2.50.395 | 1 | missing |
| ags253/orig/builds/2.53.466/ | 2.53.466 | 1 | missing |
| ags260/orig/builds/2.60.694/ | 2.60.694 | 1 | missing |

## Required evidence for each row

| Field | Requirement |
|---|---|
| Archive identity | Archive.org item/URL, shared archive identifier or original distribution name |
| Archive hash | SHA-256 of the exact source archive |
| Member path | Exact case-sensitive path inside the archive |
| Member identity | Original filename, byte size and SHA-256 before transformation |
| Transformation | Tool, version, exact command and output hash for DJP/LZO/UPX/COFF extraction or normalization |
| Embedded identity | ACI version and compile stamp read from the resulting engine image |
| Canonical bytes | SHA-256 and size of the committed version-owned file |

Do not fill missing fields from filenames, neighbouring builds or release-date guesses. If the original archive/member cannot be recovered, record the precise missing evidence and leave the row unresolved. A game-bundled executable is an authentic engine sample but not automatically a standalone release package.

## Completion rule

Add adjacent provenance.md or recovery-provenance.json only after verifying the exact archive/member and committed executable hashes. Update this table and P05.5 in EXECUTION_PLAN.md in the same commit. Preserve DOS and Win32 variants as separate records.

