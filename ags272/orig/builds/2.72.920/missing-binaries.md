# Missing original binaries — 2.72.920

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.72.920 |
| ./engine_version_directory | string | ags272 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_272.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.json. |
| ./expected_files | array | 1 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | acwin.exe |
| ./expected_files/0/container | string | pe (win32) |
| ./expected_files/0/expected_sha256 | string | bea7a8554b3124ef58f3df9f20b14d7df115eee5df2dcf60b0e9a8daba5f2a80 |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-272/acwin.exe |
| ./expected_files/0/analysis_lane | string | native-pe |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | bea7a8554b3124ef58f3df9f20b14d7df115eee5df2dcf60b0e9a8daba5f2a80 |
