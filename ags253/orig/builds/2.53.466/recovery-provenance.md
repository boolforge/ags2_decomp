# Archive recovery provenance

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | string | ags-recovery-provenance/v1 |
| ./build_directory | string | 2.53.466 |
| ./status | string | verified |
| ./coverage | object | 3 |
| ./coverage/verified_files | integer | 1 |
| ./coverage/total_files | integer | 1 |
| ./coverage/complete | boolean | true |
| ./files | array | 1 |
| ./files/0 | object | 7 |
| ./files/0/source_archive | object | 6 |
| ./files/0/source_archive/kind | string | archive.org |
| ./files/0/source_archive/item | string | a-xmas-eve-tale |
| ./files/0/source_archive/filename | string | a-xmas-eve-tale.zip |
| ./files/0/source_archive/download_url | string | https://dn710706.ca.archive.org/0/items/a-xmas-eve-tale/a-xmas-eve-tale.zip |
| ./files/0/source_archive/size | integer | 1044093 |
| ./files/0/source_archive/sha256 | string | dd80b886d47ff5a871bb8f1470a3f4a9444ef5a75449fcfc1dcfa5b869d767e5 |
| ./files/0/member | object | 4 |
| ./files/0/member/path | string | MAGS.exe |
| ./files/0/member/basename | string | MAGS.exe |
| ./files/0/member/size | integer | 6489870 |
| ./files/0/member/sha256 | string | 3feef96b6a204d35bd29630aa95d8a53ec11cdae2731de9d8b859c32cd7b9735 |
| ./files/0/transform | object | 2 |
| ./files/0/transform/kind | string | identity |
| ./files/0/transform/tool | string | none |
| ./files/0/committed_output | object | 3 |
| ./files/0/committed_output/path | string | ags253/orig/builds/2.53.466/MAGS.exe |
| ./files/0/committed_output/size | integer | 6489870 |
| ./files/0/committed_output/sha256 | string | 3feef96b6a204d35bd29630aa95d8a53ec11cdae2731de9d8b859c32cd7b9735 |
| ./files/0/embedded_version | string | 2.53.466 |
| ./files/0/verifier_revision | string | f1942b564e048166fdd6acfee1359d1d56394792 |
| ./files/0/verification | array | 6 |
| ./files/0/verification/0 | string | archive size and SHA-256 |
| ./files/0/verification/1 | string | unique exact ZIP member path |
| ./files/0/verification/2 | string | member size and SHA-256 |
| ./files/0/verification/3 | string | transformation output size and SHA-256 |
| ./files/0/verification/4 | string | committed output byte identity |
| ./files/0/verification/5 | string | embedded ACI version marker |
