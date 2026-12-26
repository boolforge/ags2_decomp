# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 6 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.05.046 |
| ./filename | string | ac.exe |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by user |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_205.zip |
| ./source/drive_file_id | string | 1SGe-0WotxM5qqqSEbtsmDHINlbLzLuNc |
| ./source/archive_sha256 | string | fb6328c3073938fd54ce02e2e2fe636db6f0f135164c6adb17ff9239c26ee3a5 |
| ./source/archive_bytes | integer | 1874819 |
| ./extraction | object | 3 |
| ./extraction/member | string | ac.exe |
| ./extraction/bytes | integer | 391328 |
| ./extraction/sha256 | string | f8ef30a2ef9fd1575d04b87761139df8db9210a8c403b638be1573f8abbd8d1d |
| ./verification | string | exact SHA-256 match against research/build_numbers.json; original bytes, not reconstructed |
