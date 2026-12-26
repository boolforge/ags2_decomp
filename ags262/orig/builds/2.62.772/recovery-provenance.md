# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.62.772 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_262.zip |
| ./source/drive_file_id | string | 1Q1qE4b4FUzYCJ2dY9AD4m6jAJkUmg21j |
| ./source/archive_bytes | integer | 4395022 |
| ./source/archive_sha256 | string | 2ff4651b8263886f0245dbcabfbe884257d7f8f4b697ae5e12407cc3923ca249 |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | acdos.exe |
| ./files/0/bytes | integer | 644812 |
| ./files/0/sha256 | string | f1a8d6af963d4a30d824f2cdb5123334e8ad9f5125728568fbda41e8ce8ea5c8 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | acwin.exe |
| ./files/1/bytes | integer | 522752 |
| ./files/1/sha256 | string | 05e7b195362c92e725e08b150a3f6ee7b8a9c32704ee9973844d7a101831c0ec |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
