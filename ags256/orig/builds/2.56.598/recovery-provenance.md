# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 4 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.56.598 |
| ./source | object | 6 |
| ./source/kind | string | user-shared-google-drive-game-archive |
| ./source/name | string | apprentice.zip |
| ./source/drive_file_id | string | 1BvUSeiJAzhNrhn265KxBbA5meohn_z6F |
| ./source/archive_path | string | downloaded-from-drive-at-build-time |
| ./source/archive_sha256 | string | 205a8a4bdfa10b00fe1e94278db559635fb030f98faeea216cd47eed45a13c11 |
| ./source/member | string | App.exe |
| ./files | array | 1 |
| ./files/0 | object | 5 |
| ./files/0/filename | string | app.exe |
| ./files/0/size | integer | 14110306 |
| ./files/0/sha256 | string | a51407462bf2098945e4244199e00b153785c7313e28d1ce81b3fa97ee212bfb |
| ./files/0/embedded_version | string | 2.56.598 |
| ./files/0/verification | array | 4 |
| ./files/0/verification/0 | string | source archive SHA-256 |
| ./files/0/verification/1 | string | extracted executable SHA-256 |
| ./files/0/verification/2 | string | MZ executable signature |
| ./files/0/verification/3 | string | embedded ACI version marker |
