# Missing original binaries — 2.62.772

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.62.772 |
| ./engine_version_directory | string | ags262 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_262.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.json. |
| ./expected_files | array | 2 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | acdos.exe |
| ./expected_files/0/container | string | upx (unpacked with upx 5.3.1) |
| ./expected_files/0/expected_sha256 | string | f1a8d6af963d4a30d824f2cdb5123334e8ad9f5125728568fbda41e8ce8ea5c8 |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-262/acdos.exe |
| ./expected_files/0/analysis_lane | string | upx-packed-original |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | f1a8d6af963d4a30d824f2cdb5123334e8ad9f5125728568fbda41e8ce8ea5c8 |
| ./expected_files/1 | object | 7 |
| ./expected_files/1/filename | string | acwin.exe |
| ./expected_files/1/container | string | upx (unpacked with upx 5.3.1) |
| ./expected_files/1/expected_sha256 | string | 05e7b195362c92e725e08b150a3f6ee7b8a9c32704ee9973844d7a101831c0ec |
| ./expected_files/1/historical_workspace_path | string | /workspace/bin/ags-262/acwin.exe |
| ./expected_files/1/analysis_lane | string | upx-packed-original |
| ./expected_files/1/status | string | original-located-and-hash-verified |
| ./expected_files/1/actual_sha256 | string | 05e7b195362c92e725e08b150a3f6ee7b8a9c32704ee9973844d7a101831c0ec |
