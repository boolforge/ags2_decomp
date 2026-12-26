# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 4 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.51.409 |
| ./source | object | 6 |
| ./source/kind | string | user-shared-google-drive-game-archive |
| ./source/name | string | platform.zip |
| ./source/drive_file_id | string | 19rB2vad2UIiPQScXX7vdL5oItPu7qFLf |
| ./source/archive_path | string | downloaded-from-drive-at-build-time |
| ./source/archive_sha256 | string | 7f6d57581a09c8462cecfa6a2b4998d2e01bed0358d23faee8fc026b25616e03 |
| ./source/member | string | platformerius.exe |
| ./files | array | 1 |
| ./files/0 | object | 5 |
| ./files/0/filename | string | platformerius.exe |
| ./files/0/size | integer | 1512479 |
| ./files/0/sha256 | string | 456ee3009e0c92c580150bfa80c286b0ffa660c45b07f708d4eeb9b9a6e5013e |
| ./files/0/embedded_version | string | 2.51.409 |
| ./files/0/verification | array | 4 |
| ./files/0/verification/0 | string | source archive SHA-256 |
| ./files/0/verification/1 | string | extracted executable SHA-256 |
| ./files/0/verification/2 | string | MZ executable signature |
| ./files/0/verification/3 | string | embedded ACI version marker |
