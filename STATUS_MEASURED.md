# Measured repository snapshot

**Schema:** ags-measured-summary/v1  
**Version roots:** 44  
**Source:** version-owned files and the decompilation index.

| Measure | Count |
|---|---:|
| Target roots (2.00–2.50) | 26 |
| Donor/reference roots (after 2.50) | 18 |
| Roots with original input evidence | 44 |
| Roots with source trees | 15 |
| Makefile-checked compilation-unit maps | 2 |
| Recorded decompiler runs | 449 |

This is an aggregate only. The release-by-release and version-root tables live in [VERSIONS.md](VERSIONS.md); run identities and input hashes live in [DECOMPILATIONS.md](DECOMPILATIONS.md).

Original means a version-local COFF anchor or a binary under `orig/builds/`; it does not prove complete release provenance. A compilation-unit map does not prove original object boundaries. Decompiler runs include partial and historical inputs.

Regenerate: `python3 tools/status_report.py`  
Check: `python3 tools/status_report.py --check`
