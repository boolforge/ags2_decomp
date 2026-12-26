# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.55.560 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_255.zip |
| ./source/drive_file_id | string | 1k1gZG4lbyF5GdhnRw4eCdG0G0eGW5OEO |
| ./source/archive_bytes | integer | 3064685 |
| ./source/archive_sha256 | string | 74fce3987695fe519041d67711a2d492891ab4c45ff14f9ce1ba4d738c40c05e |
| ./files | array | 1 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acwin.exe |
| ./files/0/member | string | acwin.exe |
| ./files/0/bytes | integer | 501760 |
| ./files/0/sha256 | string | 3b68b83ad89f332fdac3211a3dcaf7ceb58efb6dca669deb8c63bae1b01f7d70 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
