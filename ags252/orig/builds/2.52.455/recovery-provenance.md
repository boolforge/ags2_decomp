# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.52.455 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_252.zip |
| ./source/drive_file_id | string | 1Qq3dGaiiPQ21I_ka5O20yjLVFah-vn0t |
| ./source/archive_bytes | integer | 2864470 |
| ./source/archive_sha256 | string | 95954a8fbb06b9e43596410cf521845a34ba545ce3b5e3f5afa42cd1fcd297be |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | acdos.exe |
| ./files/0/bytes | integer | 563728 |
| ./files/0/sha256 | string | 1d19c0f9b5dc36edf808404adb1c02827acb2d9c6f92e7877b5a4fd9e22304b6 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | acwin.exe |
| ./files/1/bytes | integer | 446464 |
| ./files/1/sha256 | string | c87d31cc3c79031c09d13bfb604802ff65279d8973dedee063ba1675fadaffa4 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
