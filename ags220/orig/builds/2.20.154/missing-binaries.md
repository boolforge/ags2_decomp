# Missing binary recovery manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.20.154 |
| ./engine_version_directory | string | ags220 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.md |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_22.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.md. |
| ./expected_files | array | 1 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | acdos.exe |
| ./expected_files/0/container | string | djp (LZO1X-unpacked DJGPP-COFF) |
| ./expected_files/0/expected_sha256 | string | f9266a7555a22ffc8f24ab32acbd8dda5079c942ba5bcd19655777aed4d72c3d |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-22/acdos.exe |
| ./expected_files/0/analysis_lane | string | dos-mz-djp-unpack-to-coff |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | f9266a7555a22ffc8f24ab32acbd8dda5079c942ba5bcd19655777aed4d72c3d |
