# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./build_directory | string | 2.07.064 |
| ./coverage | object | 3 |
| ./coverage/complete | boolean | true |
| ./coverage/total_files | integer | 1 |
| ./coverage/verified_files | integer | 1 |
| ./files | array | 1 |
| ./files/0 | object | 7 |
| ./files/0/committed_output | object | 3 |
| ./files/0/committed_output/path | string | ags207/orig/builds/2.07.064/ac.exe |
| ./files/0/committed_output/sha256 | string | aee7b3837a4fa778eafc12a8f896123f52bf77ec86beb9bc6189825342995471 |
| ./files/0/committed_output/size | integer | 969728 |
| ./files/0/embedded_version | string | 2.07.064 |
| ./files/0/member | object | 4 |
| ./files/0/member/basename | string | AC.EXE |
| ./files/0/member/path | string | AC.EXE |
| ./files/0/member/sha256 | string | 6df03f1637a5798ca32c0dc13823f38f6fab84e011afc615f48c665d6200e8c8 |
| ./files/0/member/size | integer | 396200 |
| ./files/0/source_archive | object | 6 |
| ./files/0/source_archive/download_url | string | https://dn710901.ca.archive.org/0/items/adventure-game-demo/adventure-game.zip |
| ./files/0/source_archive/filename | string | adventure-game.zip |
| ./files/0/source_archive/item | string | adventure-game-demo |
| ./files/0/source_archive/kind | string | archive.org |
| ./files/0/source_archive/sha256 | string | c12c795f19002b0ab85781dc03879c1c1acf37ebc8e176f8d291a0bdac306262 |
| ./files/0/source_archive/size | integer | 3035176 |
| ./files/0/transform | object | 7 |
| ./files/0/transform/command | string | blob_location(member_bytes); lzo1x_decompress(member_bytes[data_offset:data_offset+data_size]) |
| ./files/0/transform/compressed_bytes | integer | 393300 |
| ./files/0/transform/consumed_bytes | integer | 393296 |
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
