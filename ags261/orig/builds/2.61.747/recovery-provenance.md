# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.61.747 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_261.zip |
| ./source/drive_file_id | string | 1klAK2uej2J1UXrB0kdvgPq1iJNwcIuuj |
| ./source/archive_bytes | integer | 4312101 |
| ./source/archive_sha256 | string | 10bd1b4b0b2968f77063eb63466e53773c69baa71c2f1b2cf288bd5c0ea232f4 |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | acdos.exe |
| ./files/0/bytes | integer | 641396 |
| ./files/0/sha256 | string | 8bef55eef5df1f002cc092dce80e096d80f1109317d2a42d4a106cb48731bde1 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | acwin.exe |
| ./files/1/bytes | integer | 519680 |
| ./files/1/sha256 | string | 4aad8eef91138127c220d32046db5bbdc56f79d7cc62fce8df55414669aba6ea |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
