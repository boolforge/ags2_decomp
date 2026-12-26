# Missing original binaries — 2.61.747

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.61.747 |
| ./engine_version_directory | string | ags261 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_261.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.json. |
| ./expected_files | array | 2 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | acdos.exe |
| ./expected_files/0/container | string | upx (unpacked with upx 5.3.1) |
| ./expected_files/0/expected_sha256 | string | 8bef55eef5df1f002cc092dce80e096d80f1109317d2a42d4a106cb48731bde1 |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-261/acdos.exe |
| ./expected_files/0/analysis_lane | string | upx-packed-original |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | 8bef55eef5df1f002cc092dce80e096d80f1109317d2a42d4a106cb48731bde1 |
| ./expected_files/1 | object | 7 |
| ./expected_files/1/filename | string | acwin.exe |
| ./expected_files/1/container | string | upx (unpacked with upx 5.3.1) |
| ./expected_files/1/expected_sha256 | string | 4aad8eef91138127c220d32046db5bbdc56f79d7cc62fce8df55414669aba6ea |
| ./expected_files/1/historical_workspace_path | string | /workspace/bin/ags-261/acwin.exe |
| ./expected_files/1/analysis_lane | string | upx-packed-original |
| ./expected_files/1/status | string | original-located-and-hash-verified |
| ./expected_files/1/actual_sha256 | string | 4aad8eef91138127c220d32046db5bbdc56f79d7cc62fce8df55414669aba6ea |
