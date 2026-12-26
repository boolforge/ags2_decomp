# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.15.132 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_215_sr3.zip |
| ./source/drive_file_id | string | 1Q9faYUsxxmUAY-vT6Smqr36k09N7kcfx |
| ./source/archive_bytes | integer | 1943825 |
| ./source/archive_sha256 | string | 39040d93e26c4c84da828c266204e778ffa64de09344bc493ec311cb207b7ff8 |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | ACDOS.EXE |
| ./files/0/bytes | integer | 420360 |
| ./files/0/sha256 | string | cdd8fc04f46ebd09117c0d0c7406bc99e86be34ad7bb39d13741c6bdde1de0e8 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | ACWIN.EXE |
| ./files/1/bytes | integer | 786432 |
| ./files/1/sha256 | string | e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
