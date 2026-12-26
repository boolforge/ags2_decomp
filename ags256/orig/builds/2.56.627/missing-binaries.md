# Missing original binaries — 2.56.627

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.56.627 |
| ./engine_version_directory | string | ags256d |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_256d.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.json. |
| ./expected_files | array | 2 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | acdos.exe |
| ./expected_files/0/container | string | upx (unpacked with upx 5.3.1) |
| ./expected_files/0/expected_sha256 | string | d25a107911f5b00afa2d253710896bbd3490b4dd34b012a82851666de1c61712 |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-256d/acdos.exe |
| ./expected_files/0/analysis_lane | string | upx-packed-original |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | d25a107911f5b00afa2d253710896bbd3490b4dd34b012a82851666de1c61712 |
| ./expected_files/1 | object | 7 |
| ./expected_files/1/filename | string | acwin.exe |
| ./expected_files/1/container | string | upx (unpacked with upx 5.3.1) |
| ./expected_files/1/expected_sha256 | string | 73eadcaaced48baaf9760ce0bfe3dfadf1bd040254cb1a48ecc4ac7716d5224d |
| ./expected_files/1/historical_workspace_path | string | /workspace/bin/ags-256d/acwin.exe |
| ./expected_files/1/analysis_lane | string | upx-packed-original |
| ./expected_files/1/status | string | original-located-and-hash-verified |
| ./expected_files/1/actual_sha256 | string | 73eadcaaced48baaf9760ce0bfe3dfadf1bd040254cb1a48ecc4ac7716d5224d |
