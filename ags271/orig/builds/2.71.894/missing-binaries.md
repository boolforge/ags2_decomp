# Missing binary recovery manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.71.894 |
| ./engine_version_directory | string | ags271 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.md |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_271.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.md. |
| ./expected_files | array | 1 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | acwin.exe |
| ./expected_files/0/container | string | upx (unpacked with upx 5.3.1) |
| ./expected_files/0/expected_sha256 | string | c15e80a27b93999d46991152e5311213f9e3c0af1a3a745a7bd49bb09f8bad9d |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-271/acwin.exe |
| ./expected_files/0/analysis_lane | string | upx-packed-original |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | c15e80a27b93999d46991152e5311213f9e3c0af1a3a745a7bd49bb09f8bad9d |
