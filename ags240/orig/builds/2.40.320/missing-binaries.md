# Missing original binaries — 2.40.320

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.40.320 |
| ./engine_version_directory | string | ags240 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | recovered |
| ./note | string | The original engine was extracted from teamwork.zip and its exact SHA-256 matched the catalogue and committed executable. See recovery-provenance.json. |
| ./expected_files | array | 1 |
| ./expected_files/0 | object | 6 |
| ./expected_files/0/filename | string | teamwork.exe |
| ./expected_files/0/container | string | pe (win32) |
| ./expected_files/0/expected_sha256 | string | 6d9853107d6f96a6ce57dca74e0ab739f681dd903764f6bfbd17dc62c26cbbdd |
| ./expected_files/0/analysis_lane | string | native-pe |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | 6d9853107d6f96a6ce57dca74e0ab739f681dd903764f6bfbd17dc62c26cbbdd |
