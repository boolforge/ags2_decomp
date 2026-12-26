# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.22.181 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_222.zip |
| ./source/drive_file_id | string | 1kh_LB2ofcrARRsLT0gLIP4zpVi89skLF |
| ./source/archive_bytes | integer | 1802906 |
| ./source/archive_sha256 | string | 852b940da68259a743b4f92895aa452e1c6e8ee632e2cedb672e040444c2333b |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | ACDOS.EXE |
| ./files/0/bytes | integer | 356772 |
| ./files/0/sha256 | string | 5d65c72e5b08f68f843c983ac04e87772e8a2335e83262c3b38c5c32bad0bf61 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | ACWIN.EXE |
| ./files/1/bytes | integer | 659456 |
| ./files/1/sha256 | string | d42f872fa77b05508ff676127defa3e71f6e67c66a668a2ffff232308fa0a63a |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
