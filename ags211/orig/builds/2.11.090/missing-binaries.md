# Missing original binaries — 2.11.090

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.11.090 |
| ./engine_version_directory | string | ags211 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | recovered |
| ./note | string | The original engine was recovered from Dark Sects.rar by unpacking its DJP/ML1050 LZO1X-compressed ac.exe member with tools/djp_unpack.py and tools/lzo1x.py. The output SHA-256 exactly matches the catalogue and committed executable. See recovery-provenance.json. |
| ./expected_files | array | 1 |
| ./expected_files/0 | object | 6 |
| ./expected_files/0/filename | string | ac.exe |
| ./expected_files/0/container | string | djp (LZO1X-unpacked DJGPP-COFF) |
| ./expected_files/0/expected_sha256 | string | 43f9e8db58d53f38d7d63d938d7d4ef3a4bb98b8eca0e1b9a43be34c29a9b6dc |
| ./expected_files/0/analysis_lane | string | dos-mz-djp-unpack-to-coff |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | 43f9e8db58d53f38d7d63d938d7d4ef3a4bb98b8eca0e1b9a43be34c29a9b6dc |
