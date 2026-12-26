# Missing original binaries — 2.22.181

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.22.181 |
| ./engine_version_directory | string | ags222 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_222.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.json. |
| ./expected_files | array | 2 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | acdos.exe |
| ./expected_files/0/container | string | djp (LZO1X-unpacked DJGPP-COFF) |
| ./expected_files/0/expected_sha256 | string | 5d65c72e5b08f68f843c983ac04e87772e8a2335e83262c3b38c5c32bad0bf61 |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-222/acdos.exe |
| ./expected_files/0/analysis_lane | string | dos-mz-djp-unpack-to-coff |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | 5d65c72e5b08f68f843c983ac04e87772e8a2335e83262c3b38c5c32bad0bf61 |
| ./expected_files/1 | object | 7 |
| ./expected_files/1/filename | string | acwin.exe |
| ./expected_files/1/container | string | pe (win32) |
| ./expected_files/1/expected_sha256 | string | d42f872fa77b05508ff676127defa3e71f6e67c66a668a2ffff232308fa0a63a |
| ./expected_files/1/historical_workspace_path | string | /workspace/bin/ags-222/acwin.exe |
| ./expected_files/1/analysis_lane | string | native-pe |
| ./expected_files/1/status | string | original-located-and-hash-verified |
| ./expected_files/1/actual_sha256 | string | d42f872fa77b05508ff676127defa3e71f6e67c66a668a2ffff232308fa0a63a |
