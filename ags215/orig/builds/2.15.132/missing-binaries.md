# Missing original binaries — 2.15.132

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.15.132 |
| ./engine_version_directory | string | ags215 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_215_sr3.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.json. |
| ./expected_files | array | 2 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | acdos.exe |
| ./expected_files/0/container | string | djp (LZO1X-unpacked DJGPP-COFF) |
| ./expected_files/0/expected_sha256 | string | cdd8fc04f46ebd09117c0d0c7406bc99e86be34ad7bb39d13741c6bdde1de0e8 |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-215-sr3/acdos.exe |
| ./expected_files/0/analysis_lane | string | dos-mz-djp-unpack-to-coff |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | cdd8fc04f46ebd09117c0d0c7406bc99e86be34ad7bb39d13741c6bdde1de0e8 |
| ./expected_files/1 | object | 7 |
| ./expected_files/1/filename | string | acwin.exe |
| ./expected_files/1/container | string | pe (win32) |
| ./expected_files/1/expected_sha256 | string | e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992 |
| ./expected_files/1/historical_workspace_path | string | /workspace/bin/ags-215-sr3/acwin.exe |
| ./expected_files/1/analysis_lane | string | native-pe |
| ./expected_files/1/status | string | original-located-and-hash-verified |
| ./expected_files/1/actual_sha256 | string | e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992 |
