# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./build_directory | string | 2.50.395 |
| ./coverage | object | 3 |
| ./coverage/complete | boolean | true |
| ./coverage/total_files | integer | 1 |
| ./coverage/verified_files | integer | 1 |
| ./files | array | 1 |
| ./files/0 | object | 7 |
| ./files/0/committed_output | object | 3 |
| ./files/0/committed_output/path | string | ags250/orig/builds/2.50.395/isn.exe |
| ./files/0/committed_output/sha256 | string | 8ad7e209f36c622122a2c033d9a076d67d5e7746c4b2ca45f37c789db551b270 |
| ./files/0/committed_output/size | integer | 7932669 |
| ./files/0/embedded_version | string | 2.50.395 |
| ./files/0/member | object | 4 |
| ./files/0/member/basename | string | ISN.exe |
| ./files/0/member/path | string | ISN.exe |
| ./files/0/member/sha256 | string | 8ad7e209f36c622122a2c033d9a076d67d5e7746c4b2ca45f37c789db551b270 |
| ./files/0/member/size | integer | 7932669 |
| ./files/0/source_archive | object | 6 |
| ./files/0/source_archive/download_url | string | https://dn711107.ca.archive.org/0/items/isn-kill/isn-kill.zip |
| ./files/0/source_archive/filename | string | isn-kill.zip |
| ./files/0/source_archive/item | string | isn-kill |
| ./files/0/source_archive/kind | string | archive.org |
| ./files/0/source_archive/sha256 | string | 45b122382758621dd90fbbabb7184024f65401f10d75fe5a53bb4d880049823e |
| ./files/0/source_archive/size | integer | 1678698 |
| ./files/0/transform | object | 2 |
| ./files/0/transform/kind | string | identity |
| ./files/0/transform/tool | string | none |
| ./files/0/verification | array | 6 |
| ./files/0/verification/0 | string | archive size and SHA-256 |
| ./files/0/verification/1 | string | unique exact ZIP member path |
| ./files/0/verification/2 | string | member size and SHA-256 |
| ./files/0/verification/3 | string | transformation output size and SHA-256 |
| ./files/0/verification/4 | string | committed output byte identity |
| ./files/0/verification/5 | string | embedded ACI version marker |
| ./files/0/verifier_revision | string | dfcba1e5229631b075facb69580b1842d4f3a00b |
| ./schema | string | ags-recovery-provenance/v1 |
| ./status | string | verified |
