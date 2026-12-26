# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./build_directory | string | 2.07.070 |
| ./coverage | object | 3 |
| ./coverage/complete | boolean | true |
| ./coverage/total_files | integer | 1 |
| ./coverage/verified_files | integer | 1 |
| ./files | array | 1 |
| ./files/0 | object | 7 |
| ./files/0/committed_output | object | 3 |
| ./files/0/committed_output/path | string | ags207/orig/builds/2.07.070/ac.exe |
| ./files/0/committed_output/sha256 | string | df4e5697dfef99abc87ed9322ea9b7a8d9661ef97c29621d5b9c269740763c5a |
| ./files/0/committed_output/size | integer | 972288 |
| ./files/0/embedded_version | string | 2.07.070 |
| ./files/0/member | object | 4 |
| ./files/0/member/basename | string | ac.exe |
| ./files/0/member/path | string | ac.exe |
| ./files/0/member/sha256 | string | c76f08e45109da607b85ffecb4af5a0edcb8367d13ad01f996a03ba5e228bb9e |
| ./files/0/member/size | integer | 397180 |
| ./files/0/source_archive | object | 6 |
| ./files/0/source_archive/download_url | string | https://dn710706.ca.archive.org/0/items/rob-blanc-i-better-days-of-a-defender-of-the-universe/rob-blanc-i-better-days-of-a-defender-of-the-universe.zip |
| ./files/0/source_archive/filename | string | rob-blanc-i-better-days-of-a-defender-of-the-universe.zip |
| ./files/0/source_archive/item | string | rob-blanc-i-better-days-of-a-defender-of-the-universe |
| ./files/0/source_archive/kind | string | archive.org |
| ./files/0/source_archive/sha256 | string | 44885a401d175773b0cdb87f6f582ac03f20d891de357fdc534f1b2b9bc1e377 |
| ./files/0/source_archive/size | integer | 998932 |
| ./files/0/transform | object | 7 |
| ./files/0/transform/command | string | blob_location(member_bytes); lzo1x_decompress(member_bytes[data_offset:data_offset+data_size]) |
| ./files/0/transform/compressed_bytes | integer | 394280 |
| ./files/0/transform/consumed_bytes | integer | 394276 |
| ./files/0/transform/kind | string | djp-lzo1x |
| ./files/0/transform/tool | string | tools/djp_unpack.py + tools/lzo1x.py |
| ./files/0/transform/tool_sha256 | object | 2 |
| ./files/0/transform/tool_sha256/djp_unpack.py | string | 8187b5506591e6fb69bcf06111c0c02e811dcd19fc1a32b535aa4638b466bf8a |
| ./files/0/transform/tool_sha256/lzo1x.py | string | 118fecea5f025cd8d637e05074766d22f7b2b9eb0f671cc3c7fd8eaff555455b |
| ./files/0/transform/trailing_padding_hex | string | 04040404 |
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
