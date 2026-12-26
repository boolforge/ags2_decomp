# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 6 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.01.031 |
| ./filename | string | ac.exe |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by user |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_201.zip |
| ./source/drive_file_id | string | 1Q4uXbXu1Yn88fQwyeF9tzEBkN7jTdQgq |
| ./source/archive_sha256 | string | e64aee9582c64410983eff3cf1d716a6fb5d5894f1bb8ffba52d67434d9e99f2 |
| ./source/archive_bytes | integer | 1358217 |
| ./extraction | object | 3 |
| ./extraction/member | string | ac.exe |
| ./extraction/bytes | integer | 360128 |
| ./extraction/sha256 | string | 0583e021475882f87bb687799faf2785322ba15c90b78d6bdeede77bfbf46a57 |
| ./verification | string | exact SHA-256 match against research/build_numbers.json; original bytes, not reconstructed |
