# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 4 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.55.547 |
| ./source | object | 6 |
| ./source/kind | string | user-shared-google-drive-game-archive |
| ./source/name | string | Alien Rape Escape.zip |
| ./source/drive_file_id | string | 1D1aRjY3eWWNPiLO8gFkMZd_1hJyll3ls |
| ./source/archive_path | string | downloaded-from-drive-at-build-time |
| ./source/archive_sha256 | string | a3d434dda30dbfca0bc8bede14af6bd8bc08a230a6b59eeb545725c0a6a1788f |
| ./source/member | string | A.R.E.exe |
| ./files | array | 1 |
| ./files/0 | object | 5 |
| ./files/0/filename | string | a.r.e.exe |
| ./files/0/size | integer | 4802707 |
| ./files/0/sha256 | string | de296d38985879f4ffa7681ee3ead0f26ef0b82d5b49a84697288a66e746c995 |
| ./files/0/embedded_version | string | 2.55.547 |
| ./files/0/verification | array | 4 |
| ./files/0/verification/0 | string | source archive SHA-256 |
| ./files/0/verification/1 | string | extracted executable SHA-256 |
| ./files/0/verification/2 | string | MZ executable signature |
| ./files/0/verification/3 | string | embedded ACI version marker |
