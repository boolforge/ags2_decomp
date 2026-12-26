# Missing original binaries — 2.51.440

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.51.440 |
| ./engine_version_directory | string | ags251a |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_251a.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.json. |
| ./expected_files | array | 2 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | acdos.exe |
| ./expected_files/0/container | string | upx (unpacked with upx 5.3.1) |
| ./expected_files/0/expected_sha256 | string | 04b95873cc4e49875068d82557b80a8df122228f48a4691766294aa8bb65a716 |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-251a/acdos.exe |
| ./expected_files/0/analysis_lane | string | upx-packed-original |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | 04b95873cc4e49875068d82557b80a8df122228f48a4691766294aa8bb65a716 |
| ./expected_files/1 | object | 7 |
| ./expected_files/1/filename | string | acwin.exe |
| ./expected_files/1/container | string | upx (unpacked with upx 5.3.1) |
| ./expected_files/1/expected_sha256 | string | 3c30c766cbcf616f8a78f4106eb60014725bfac41316d074669dfc2fce1167eb |
| ./expected_files/1/historical_workspace_path | string | /workspace/bin/ags-251a/acwin.exe |
| ./expected_files/1/analysis_lane | string | upx-packed-original |
| ./expected_files/1/status | string | original-located-and-hash-verified |
| ./expected_files/1/actual_sha256 | string | 3c30c766cbcf616f8a78f4106eb60014725bfac41316d074669dfc2fce1167eb |
