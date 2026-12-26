# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 4 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.55.561 |
| ./source | object | 6 |
| ./source/kind | string | user-shared-google-drive-game-archive |
| ./source/name | string | Escape From Lurrilous.zip |
| ./source/drive_file_id | string | 1AKKLsqeQ4YCaY_FvOPBC4GrtEQ4XpI4Y |
| ./source/archive_path | string | downloaded-from-drive-at-build-time |
| ./source/archive_sha256 | string | 0c9b488fcbacb1ec5fa9dadbdf056c7d262dfc869ea98149d3388e86bf69ffe8 |
| ./source/member | string | EFL.exe |
| ./files | array | 1 |
| ./files/0 | object | 5 |
| ./files/0/filename | string | efl.exe |
| ./files/0/size | integer | 2756979 |
| ./files/0/sha256 | string | a98beed1bbd3f0d98a9993314cec451603870e7da1eb58ebff492a2b6675cf21 |
| ./files/0/embedded_version | string | 2.55.561 |
| ./files/0/verification | array | 4 |
| ./files/0/verification/0 | string | source archive SHA-256 |
| ./files/0/verification/1 | string | extracted executable SHA-256 |
| ./files/0/verification/2 | string | MZ executable signature |
| ./files/0/verification/3 | string | embedded ACI version marker |
