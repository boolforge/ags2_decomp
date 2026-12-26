# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./build_directory | string | 2.07.069 |
| ./coverage | object | 3 |
| ./coverage/complete | boolean | true |
| ./coverage/total_files | integer | 1 |
| ./coverage/verified_files | integer | 1 |
| ./files | array | 1 |
| ./files/0 | object | 7 |
| ./files/0/committed_output | object | 3 |
| ./files/0/committed_output/path | string | ags207/orig/builds/2.07.069/larryvtd.exe |
| ./files/0/committed_output/sha256 | string | 41a2701415937659fe513961ee9f7d676b6fd0bf8bb35a651ba32224bd911e94 |
| ./files/0/committed_output/size | integer | 972288 |
| ./files/0/embedded_version | string | 2.07.069 |
| ./files/0/member | object | 4 |
| ./files/0/member/basename | string | larryvtd.exe |
| ./files/0/member/path | string | larryvtd.exe |
| ./files/0/member/sha256 | string | 5dd247d76b73a41e0c27b907e56f585ab6529dfa8366abe89ceef7f682a65c07 |
| ./files/0/member/size | integer | 3129645 |
| ./files/0/source_archive | object | 6 |
| ./files/0/source_archive/download_url | string | https://dn711104.ca.archive.org/0/items/larry-vales-traffic-division-v2/larry-vales-traffic-division.zip |
| ./files/0/source_archive/filename | string | larry-vales-traffic-division.zip |
| ./files/0/source_archive/item | string | larry-vales-traffic-division-v2 |
| ./files/0/source_archive/kind | string | archive.org |
| ./files/0/source_archive/sha256 | string | 71d3ff4249747077b890c77d4ecd5d709af7e317020676e9d522d22d36e83f89 |
| ./files/0/source_archive/size | integer | 2505812 |
| ./files/0/transform | object | 7 |
| ./files/0/transform/command | string | blob_location(member_bytes); lzo1x_decompress(member_bytes[data_offset:data_offset+data_size]) |
| ./files/0/transform/compressed_bytes | integer | 394212 |
| ./files/0/transform/consumed_bytes | integer | 394208 |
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
