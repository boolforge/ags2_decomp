# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 4 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.60.684 |
| ./source | object | 6 |
| ./source/kind | string | user-shared-google-drive-game-archive |
| ./source/name | string | Spellbound.zip |
| ./source/drive_file_id | string | 17qC3HdN40eLBXedptaTiJQO_jNk5OdsR |
| ./source/archive_path | string | downloaded-from-drive-at-build-time |
| ./source/archive_sha256 | string | 7ff7dae170f4232bae9eac8c77863d8438a8681285fb82299ea3525dc8d9d44e |
| ./source/member | string | Spellbound.exe |
| ./files | array | 1 |
| ./files/0 | object | 5 |
| ./files/0/filename | string | spellbound.exe |
| ./files/0/size | integer | 8809110 |
| ./files/0/sha256 | string | e7b56cadfc503a95bcc3bc3771999897f01829d030188e5492fae23d1ddc4ce8 |
| ./files/0/embedded_version | string | 2.60.684 |
| ./files/0/verification | array | 4 |
| ./files/0/verification/0 | string | source archive SHA-256 |
| ./files/0/verification/1 | string | extracted executable SHA-256 |
| ./files/0/verification/2 | string | MZ executable signature |
| ./files/0/verification/3 | string | embedded ACI version marker |
