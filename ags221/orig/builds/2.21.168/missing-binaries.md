# Missing original binaries — 2.21.168

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.21.168 |
| ./engine_version_directory | string | ags221 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_221.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.json. |
| ./expected_files | array | 2 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | acdos.exe |
| ./expected_files/0/container | string | djp (LZO1X-unpacked DJGPP-COFF) |
| ./expected_files/0/expected_sha256 | string | c5e4115feef2220767e11f8c3997729c0574160a3a78acfcce3da4336d9a4766 |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-221/acdos.exe |
| ./expected_files/0/analysis_lane | string | dos-mz-djp-unpack-to-coff |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | c5e4115feef2220767e11f8c3997729c0574160a3a78acfcce3da4336d9a4766 |
| ./expected_files/1 | object | 7 |
| ./expected_files/1/filename | string | acwin.exe |
| ./expected_files/1/container | string | pe (win32) |
| ./expected_files/1/expected_sha256 | string | d2f295d9e7122186b9373b5acef075cd0eb1f1ef3da09e60b404c802b3b682a5 |
| ./expected_files/1/historical_workspace_path | string | /workspace/bin/ags-221/acwin.exe |
| ./expected_files/1/analysis_lane | string | native-pe |
| ./expected_files/1/status | string | original-located-and-hash-verified |
| ./expected_files/1/actual_sha256 | string | d2f295d9e7122186b9373b5acef075cd0eb1f1ef3da09e60b404c802b3b682a5 |
