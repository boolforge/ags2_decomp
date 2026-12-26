# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 6 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.04.042 |
| ./filename | string | ac.exe |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by user |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_204.zip |
| ./source/drive_file_id | string | 1Qa50CZK3kxN2KznpzAIezmjYi6m0Rk5u |
| ./source/archive_sha256 | string | 3f80fbec5bb8682558b779d5f76b7cce2e144ad225c607a5943405ad278ee90d |
| ./source/archive_bytes | integer | 1830033 |
| ./extraction | object | 3 |
| ./extraction/member | string | ac.exe |
| ./extraction/bytes | integer | 390432 |
| ./extraction/sha256 | string | 724177fccfcee247b6457a5db54b3643ef888e6fc0f0dfbabf1b224a91d36aa3 |
| ./verification | string | exact SHA-256 match against research/build_numbers.json; original bytes, not reconstructed |
