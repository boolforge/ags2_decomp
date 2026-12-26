# Missing original binaries — 2.14.119

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.14.119 |
| ./engine_version_directory | string | ags214 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_214_sr5.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.json. |
| ./expected_files | array | 2 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | acdos.exe |
| ./expected_files/0/container | string | djp (LZO1X-unpacked DJGPP-COFF) |
| ./expected_files/0/expected_sha256 | string | 0efde332f779505fce9f788658f4de018b9e8ad00e032b718ca7a9b67a7e7268 |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-214-sr5/acdos.exe |
| ./expected_files/0/analysis_lane | string | dos-mz-djp-unpack-to-coff |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | 0efde332f779505fce9f788658f4de018b9e8ad00e032b718ca7a9b67a7e7268 |
| ./expected_files/1 | object | 7 |
| ./expected_files/1/filename | string | acwin.exe |
| ./expected_files/1/container | string | pe (win32) |
| ./expected_files/1/expected_sha256 | string | 9a34bdb46273140c24de7fd497cbf6f9d76a8750a601647f11c8793990d38c73 |
| ./expected_files/1/historical_workspace_path | string | /workspace/bin/ags-214-sr5/acwin.exe |
| ./expected_files/1/analysis_lane | string | native-pe |
| ./expected_files/1/status | string | original-located-and-hash-verified |
| ./expected_files/1/actual_sha256 | string | 9a34bdb46273140c24de7fd497cbf6f9d76a8750a601647f11c8793990d38c73 |
