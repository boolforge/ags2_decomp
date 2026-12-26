# Missing original binaries — 2.54.522

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.54.522 |
| ./engine_version_directory | string | ags254 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_254.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.json. |
| ./expected_files | array | 2 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | acdos.exe |
| ./expected_files/0/container | string | upx (unpacked with upx 5.3.1) |
| ./expected_files/0/expected_sha256 | string | 7f0e523b82575e978511c4a8c924bd3a6587aea9c204fba22a2e3c12a4ec5265 |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-254/acdos.exe |
| ./expected_files/0/analysis_lane | string | upx-packed-original |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | 7f0e523b82575e978511c4a8c924bd3a6587aea9c204fba22a2e3c12a4ec5265 |
| ./expected_files/1 | object | 7 |
| ./expected_files/1/filename | string | acwin.exe |
| ./expected_files/1/container | string | upx (unpacked with upx 5.3.1) |
| ./expected_files/1/expected_sha256 | string | 566a539440d70eb7a49d0182e201ab49111d172faf8c8a8047ac28098dda9ce0 |
| ./expected_files/1/historical_workspace_path | string | /workspace/bin/ags-254/acwin.exe |
| ./expected_files/1/analysis_lane | string | upx-packed-original |
| ./expected_files/1/status | string | original-located-and-hash-verified |
| ./expected_files/1/actual_sha256 | string | 566a539440d70eb7a49d0182e201ab49111d172faf8c8a8047ac28098dda9ce0 |
