# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 6 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.03.039 |
| ./filename | string | ac.exe |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by user |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_203.zip |
| ./source/drive_file_id | string | 1ShU4fhmtBFLrxCaeYnLaoePkyxPBbMhc |
| ./source/archive_sha256 | string | 2524fd836a6c22d507ce07c329b2f1e78e9286a4f30c1cadd88c7abed230bb43 |
| ./source/archive_bytes | integer | 1821016 |
| ./extraction | object | 3 |
| ./extraction/member | string | ac.exe |
| ./extraction/bytes | integer | 389128 |
| ./extraction/sha256 | string | 2727891fc5961e8334fe29ccf362bca090dabed8e5be55c5ef8e3314b7e263ab |
| ./verification | string | exact SHA-256 match against research/build_numbers.json; original bytes, not reconstructed |
