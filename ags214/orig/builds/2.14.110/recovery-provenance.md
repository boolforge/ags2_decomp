# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./build_directory | string | 2.14.110 |
| ./coverage | object | 3 |
| ./coverage/complete | boolean | false |
| ./coverage/total_files | integer | 2 |
| ./coverage/verified_files | integer | 1 |
| ./files | array | 1 |
| ./files/0 | object | 7 |
| ./files/0/committed_output | object | 3 |
| ./files/0/committed_output/path | string | ags214/orig/builds/2.14.110/dirk1.exe |
| ./files/0/committed_output/sha256 | string | 20fd8b1e793baa9f391415bb06370f67f7335ec03bf2a07b0f61b85d7974c5b5 |
| ./files/0/committed_output/size | integer | 1129984 |
| ./files/0/embedded_version | string | 2.14.110 |
| ./files/0/member | object | 4 |
| ./files/0/member/basename | string | Dirk1.exe |
| ./files/0/member/path | string | Dirk1.exe |
| ./files/0/member/sha256 | string | 1b1cf925a6faaaea41d1bfa43ed155bd294ab28c18555ce8b095feb3bc27b109 |
| ./files/0/member/size | integer | 415300 |
| ./files/0/source_archive | object | 6 |
| ./files/0/source_archive/download_url | string | https://dn710204.ca.archive.org/0/items/dirk-chafberg-tale-of-an-ex-monk-demo/dirk-chafberg.zip |
| ./files/0/source_archive/filename | string | dirk-chafberg.zip |
| ./files/0/source_archive/item | string | dirk-chafberg-tale-of-an-ex-monk-demo |
| ./files/0/source_archive/kind | string | archive.org |
| ./files/0/source_archive/sha256 | string | 00d93ff69950c1e62094c9ae3d366e76a8b05b6214162efd131f009a7c7a9129 |
| ./files/0/source_archive/size | integer | 1024772 |
| ./files/0/transform | object | 7 |
| ./files/0/transform/command | string | blob_location(member_bytes); lzo1x_decompress(member_bytes[data_offset:data_offset+data_size]) |
| ./files/0/transform/compressed_bytes | integer | 412400 |
| ./files/0/transform/consumed_bytes | integer | 412398 |
| ./files/0/transform/kind | string | djp-lzo1x |
| ./files/0/transform/tool | string | tools/djp_unpack.py + tools/lzo1x.py |
| ./files/0/transform/tool_sha256 | object | 2 |
| ./files/0/transform/tool_sha256/djp_unpack.py | string | 8187b5506591e6fb69bcf06111c0c02e811dcd19fc1a32b535aa4638b466bf8a |
| ./files/0/transform/tool_sha256/lzo1x.py | string | 118fecea5f025cd8d637e05074766d22f7b2b9eb0f671cc3c7fd8eaff555455b |
| ./files/0/transform/trailing_padding_hex | string | 0202 |
| ./files/0/verification | array | 6 |
| ./files/0/verification/0 | string | archive size and SHA-256 |
| ./files/0/verification/1 | string | unique exact ZIP member path |
| ./files/0/verification/2 | string | member size and SHA-256 |
| ./files/0/verification/3 | string | transformation output size and SHA-256 |
| ./files/0/verification/4 | string | committed output byte identity |
| ./files/0/verification/5 | string | embedded ACI version marker |
| ./files/0/verifier_revision | string | dfcba1e5229631b075facb69580b1842d4f3a00b |
| ./schema | string | ags-recovery-provenance/v1 |
| ./status | string | partial |
