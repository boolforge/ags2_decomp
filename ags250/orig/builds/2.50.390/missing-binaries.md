# Missing original binaries — 2.50.390

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.50.390 |
| ./engine_version_directory | string | ags250 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_25.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.json. |
| ./expected_files | array | 2 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | acdos.exe |
| ./expected_files/0/container | string | upx (unpacked with upx 5.3.1) |
| ./expected_files/0/expected_sha256 | string | 992da2f2fdfa6181d7332b9a9cc93c098769289129c1f52215c50d7b07c04a8b |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-25/acdos.exe |
| ./expected_files/0/analysis_lane | string | upx-packed-original |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | 992da2f2fdfa6181d7332b9a9cc93c098769289129c1f52215c50d7b07c04a8b |
| ./expected_files/1 | object | 7 |
| ./expected_files/1/filename | string | acwin.exe |
| ./expected_files/1/container | string | pe (win32) |
| ./expected_files/1/expected_sha256 | string | a743b7c70c12a64cc3636689912fe5c4db0ec1f3c603275028518920064d0094 |
| ./expected_files/1/historical_workspace_path | string | /workspace/bin/ags-25/acwin.exe |
| ./expected_files/1/analysis_lane | string | native-pe |
| ./expected_files/1/status | string | original-located-and-hash-verified |
| ./expected_files/1/actual_sha256 | string | a743b7c70c12a64cc3636689912fe5c4db0ec1f3c603275028518920064d0094 |
