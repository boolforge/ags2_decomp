# Joined build evidence

**Schema:** ags-build-evidence/v1  
**Purpose:** P05.6 working table. A row is a build identity, not a version family. This table is intentionally incomplete; blank or unknown fields are not passes.

## Decompiler run join (hash-bound)

Index snapshot: 429 analysis records. Only exact input-hash matches are current per-build coverage.

| Join class | Runs | Meaning |
|---|---:|---|
| Exact original hash | 170 | Source path and input SHA-256 both match the current build catalogue |
| Stale hash for current path | 88 | Path exists in the catalogue, but the analysis input hash differs from the current file |
| Path absent from build catalogue | 49 | Build path exists in the analysis index but is not yet represented in build_numbers.json |
| Version-level anchor | 122 | agsNNN/orig/ac.coff or acwin.exe; deliberately not assigned to a specific build |

Version-level anchors are separate from build-specific runs and must not inflate per-build counts:

| Source path | Runs | Distinct input hashes |
|---|---:|---:|
| ags200/orig/ac.coff | 6 | 2 |
| ags201/orig/ac.coff | 6 | 2 |
| ags202/orig/ac.coff | 6 | 2 |
| ags203/orig/ac.coff | 6 | 2 |
| ags203/orig/acwin.exe | 8 | 1 |
| ags204/orig/ac.coff | 7 | 2 |
| ags204/orig/acwin.exe | 9 | 1 |
| ags205/orig/ac.coff | 7 | 2 |
| ags206/orig/ac.coff | 7 | 2 |
| ags207/orig/ac.coff | 8 | 2 |
| ags210/orig/ac.coff | 8 | 2 |
| ags211/orig/ac.coff | 7 | 2 |
| ags212/orig/ac.coff | 6 | 2 |
| ags214/orig/ac.coff | 3 | 2 |
| ags220/orig/ac.coff | 7 | 2 |
| ags220/orig/acwin.exe | 6 | 1 |
| ags221/orig/ac.coff | 6 | 2 |
| ags222/orig/ac.coff | 6 | 2 |
| ags230/orig/ac.coff | 3 | 2 |

Stale and absent records remain preserved historical evidence. Re-run them only against the exact current original hash; do not relabel old outputs as current.


## Per-build joined evidence index

**Rows:** 86 build identities; **source:** version-owned original build paths, measured catalogue, provenance-gap audit and hash-bound decompiler index. The two measured DOS reconstruction builds have detailed fields; unknowns remain explicit. A manifest being present does not mean every provenance field has been audited.

| Build | Version root | Original files (container; SHA-256) | Provenance | Compiler / assembler / linker / libraries / flags | Translation units / object set | Decompiler runs | Data, sections, symbols and relocations | Strict function bytes | Whole-image identity |
|---|---|---|---|---|---|---:|---|---|---|
| 2.00.028 | ags200 | ac.exe [djp (LZO1X-unpacked DJGPP-COFF); 7349e4b0855fbbbe18789c6ef2df605369e77aae575b6d4965735a51dc58acbf] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.01.031 | ags201 | ac.exe [djp (LZO1X-unpacked DJGPP-COFF); 0583e021475882f87bb687799faf2785322ba15c90b78d6bdeede77bfbf46a57] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.02.035 | ags202 | ac.exe [djp (LZO1X-unpacked DJGPP-COFF); 8147c8a6d9136416710a771adc3429b913fb03efc99da6e35780a6e09774cd19] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.03.039 | ags203 | ac.exe [djp (LZO1X-unpacked DJGPP-COFF); 2727891fc5961e8334fe29ccf362bca090dabed8e5be55c5ef8e3314b7e263ab] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.04.042 | ags204 | ac.exe [djp (LZO1X-unpacked DJGPP-COFF); 724177fccfcee247b6457a5db54b3643ef888e6fc0f0dfbabf1b224a91d36aa3] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.05.046 | ags205 | ac.exe [djp (LZO1X-unpacked DJGPP-COFF); f8ef30a2ef9fd1575d04b87761139df8db9210a8c403b638be1573f8abbd8d1d] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.06.053 | ags206 | ACWIN.EXE [pe (win32); 4ffcb1356c49459926b5869be14cd963f96c407f408e6da411ac0ef070d29562] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 9 exact | unknown | not measured | not demonstrated |
| 2.06.054 | ags206 | ac.exe [djp (LZO1X-unpacked DJGPP-COFF); 55ef320bd402e593393b8a57147a2441f50ccf13b89d08c049097e8fa7dab1cc]; engine anchor ac.coff [COFF; dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07] | metadata/manifest present; completeness not audited | GCC/G++ 2.8.1; Binutils 2.7 baseline + patched 2.8.1 measured; libc.a ref hash e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860; full flags/link provenance incomplete | 10 DOS units; ags206/COMPILATION_UNITS.md | 0 | partial; 317 symbols without object counterpart; 451 relocation notes (2.7), 403 (patched 2.8.1); complete object/data ownership open | 125/299 (2.7); 169/299 (patched 2.8.1) | not demonstrated |
| 2.07.064 | ags207 | ac.exe [coff (plain DJGPP image); aee7b3837a4fa778eafc12a8f896123f52bf77ec86beb9bc6189825342995471] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 7 stale | unknown | not measured | not demonstrated |
| 2.07.069 | ags207 | larryvtd.exe [coff (plain DJGPP image); 41a2701415937659fe513961ee9f7d676b6fd0bf8bb35a651ba32224bd911e94] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 7 stale | unknown | not measured | not demonstrated |
| 2.07.070 | ags207 | ac.exe [coff (plain DJGPP image); df4e5697dfef99abc87ed9322ea9b7a8d9661ef97c29621d5b9c269740763c5a] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 7 stale | unknown | not measured | not demonstrated |
| 2.07.073 | ags207 | ac.exe [djp (LZO1X-unpacked DJGPP-COFF); 73d23009a2a584873652d2b0236c85f85883d7cfbfdf30c181dbc21edf731af3]; engine anchor ac.coff [COFF; 166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66] | metadata/manifest present; completeness not audited | GCC/G++ 2.8.1; Binutils 2.7 baseline + patched 2.8.1 measured; libc.a ref hash e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860; full flags/link provenance incomplete | 10 DOS units; ags207/COMPILATION_UNITS.md | 0 | partial; 328 symbols without object counterpart; 309 relocation notes (2.7); complete object/data ownership open | 127/332 (2.7); 165/332 (patched 2.8.1) | not demonstrated |
| 2.10.087 | ags210 | ACWIN.EXE [pe (win32); cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 8 exact | unknown | not measured | not demonstrated |
| 2.10.088 | ags210 | ac.exe [djp (LZO1X-unpacked DJGPP-COFF); 41fe9890c4a21eccbf19e471ac31e8e6ac1bda1b250447deff9c89559275bf0d] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.11.089 | ags211 | ac.exe [djp (LZO1X-unpacked DJGPP-COFF); 52f92f92b60d58c454b815376448b90f939df6b072e6d9a565c5749c0c612ef7] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.11.090 | ags211 | ac.exe [coff (plain DJGPP image); 43f9e8db58d53f38d7d63d938d7d4ef3a4bb98b8eca0e1b9a43be34c29a9b6dc] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 7 stale | unknown | not measured | not demonstrated |
| 2.12.097 | ags212 | ac.exe [djp (LZO1X-unpacked DJGPP-COFF); 7045a1d083659e62a8043a38eab3e335abd6816ea1bfdf7eee1b3da41e3c2c52] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.14.110 | ags214 | dirk1.exe [coff (plain DJGPP image); 20fd8b1e793baa9f391415bb06370f67f7335ec03bf2a07b0f61b85d7974c5b5]; eb1ebb1750d0d2261f5374751f8c1afee5da35366a93639396cb2d38d1c65c9c.exe [filename equals candidate SHA-256 eb1ebb1750d0d2261f5374751f8c1afee5da35366a93639396cb2d38d1c65c9c; bytes not independently measured] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 6 stale | unknown | not measured | not demonstrated |
| 2.14.115 | ags214 | MODPLAY.exe [coff (plain DJGPP image); 6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d]; ORB.exe [coff (plain DJGPP image); 6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d]; THEDOME.exe [coff (plain DJGPP image); 6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 6 stale | unknown | not measured | not demonstrated |
| 2.14.118 | ags214 | 6c145eb036617b84c1c0db1114efea695374fbad876b065ab638d27774df41b4.exe [filename equals candidate SHA-256 6c145eb036617b84c1c0db1114efea695374fbad876b065ab638d27774df41b4; bytes not independently measured]; ac-dos.exe [coff (plain DJGPP image); 7d87bac8d64c710f94fc940ce0e6b0dbd72d194aa874515f348e49fa73bd34e7]; acwin.exe [pe (win32); 063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 7 exact; 8 stale | unknown | not measured | not demonstrated |
| 2.14.119 | ags214 | acdos.exe [djp (LZO1X-unpacked DJGPP-COFF); 0efde332f779505fce9f788658f4de018b9e8ad00e032b718ca7a9b67a7e7268]; acwin.exe [pe (win32); 9a34bdb46273140c24de7fd497cbf6f9d76a8750a601647f11c8793990d38c73] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 1 path absent | unknown | not measured | not demonstrated |
| 2.15.124 | ags215 | pizzaq.exe [coff (plain DJGPP image); 1efdd12e4926f3572219e7be87b7da4eabcfb0d6b17c1a3937005450b36037e0] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 7 stale | unknown | not measured | not demonstrated |
| 2.15.130 | ags215 | daylight.exe [coff (plain DJGPP image); ce6df91ac79b1d5e9f0642c329feb0a130674e2a2007c96e3b731ac4048dd09e] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 7 stale | unknown | not measured | not demonstrated |
| 2.15.132 | ags215 | acdos.exe [djp (LZO1X-unpacked DJGPP-COFF); cdd8fc04f46ebd09117c0d0c7406bc99e86be34ad7bb39d13741c6bdde1de0e8]; acwin.exe [pe (win32); e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 7 path absent | unknown | not measured | not demonstrated |
| 2.20.154 | ags220 | acdos.exe [djp (LZO1X-unpacked DJGPP-COFF); f9266a7555a22ffc8f24ab32acbd8dda5079c942ba5bcd19655777aed4d72c3d] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.21.158 | ags221 | Calsoon.exe [pe (win32); 0735beda9d79e60223adca519635d40999bf1b8c80815925124c730252f1f5ed] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 7 exact | unknown | not measured | not demonstrated |
| 2.21.162 | ags221 | WTII.exe [coff (plain DJGPP image); 3f57a33c7830a86e71673f299d8db6aef7300c5ac5836698c582ac206af4fb33] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 7 stale | unknown | not measured | not demonstrated |
| 2.21.167 | ags221 | a7892255b1fcd7380566bdbcccbc20d7cbf6791d58b4efc30b8bf4768da4f727.exe [filename equals candidate SHA-256 a7892255b1fcd7380566bdbcccbc20d7cbf6791d58b4efc30b8bf4768da4f727; bytes not independently measured]; d4d2c193a76f282b2d1cd270dafc34953202c3ccd67234c7828bd17d9ceeacc2.exe [filename equals candidate SHA-256 d4d2c193a76f282b2d1cd270dafc34953202c3ccd67234c7828bd17d9ceeacc2; bytes not independently measured]; HMPP.exe [pe (win32); 7289b19122e365b2584960cfa06f3e875d2c39915dc6f7428c334d93882193ae] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 8 exact; 4 path absent | unknown | not measured | not demonstrated |
| 2.21.168 | ags221 | acdos.exe [djp (LZO1X-unpacked DJGPP-COFF); c5e4115feef2220767e11f8c3997729c0574160a3a78acfcce3da4336d9a4766]; acwin.exe [pe (win32); d2f295d9e7122186b9373b5acef075cd0eb1f1ef3da09e60b404c802b3b682a5]; aeabf05fccf1a0a744b6b0caa129e2ba1f409e2e6efc6438e8c96db5efd03d59.exe [filename equals candidate SHA-256 aeabf05fccf1a0a744b6b0caa129e2ba1f409e2e6efc6438e8c96db5efd03d59; bytes not independently measured]; c2f14ae46968abce7723e08b5ae9dbc684b820a6b8d5b7c9b6b55b7371c235ee.exe [filename equals candidate SHA-256 c2f14ae46968abce7723e08b5ae9dbc684b820a6b8d5b7c9b6b55b7371c235ee; bytes not independently measured] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 3 path absent | unknown | not measured | not demonstrated |
| 2.22.171 | ags222 | 9e6edbae11f94135695c43229a44ce45bbf65144b650a3a4bc9fe6309c4197df.exe [filename equals candidate SHA-256 9e6edbae11f94135695c43229a44ce45bbf65144b650a3a4bc9fe6309c4197df; bytes not independently measured]; a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0.exe [SHA-256 a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0; Git blob identical to ACWIN.EXE]; ACWIN.EXE [pe (win32); a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0]; Hermit.exe [coff (plain DJGPP image); 8495d97d37361383c53624520da722613eb762757333adec2a8cf0638628c54e] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 6 exact; 6 stale; 3 path absent | unknown | not measured | not demonstrated |
| 2.22.174 | ags222 | COFFEEBREAK.exe [coff (plain DJGPP image); dd4af55191f2e8bcb4186f465b2dc37130ceed9515a1e496a712f95b062214f8] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 6 stale | unknown | not measured | not demonstrated |
| 2.22.181 | ags222 | acdos.exe [djp (LZO1X-unpacked DJGPP-COFF); 5d65c72e5b08f68f843c983ac04e87772e8a2335e83262c3b38c5c32bad0bf61]; acwin.exe [pe (win32); d42f872fa77b05508ff676127defa3e71f6e67c66a668a2ffff232308fa0a63a] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 1 path absent | unknown | not measured | not demonstrated |
| 2.30.216 | ags230 | 081f4721696fd753369d4b892d885d284d5e9d45e07182cec98a0c6688e4965a.exe [filename equals candidate SHA-256 081f4721696fd753369d4b892d885d284d5e9d45e07182cec98a0c6688e4965a; bytes not independently measured]; 26fe3cf1313d4ce33f8300c4cddb8ead33dee357e493d5fd34e20d1516041bd9.exe [SHA-256 26fe3cf1313d4ce33f8300c4cddb8ead33dee357e493d5fd34e20d1516041bd9; Git blob identical to acwin.exe]; acdos.exe [coff (plain DJGPP image); 07da42636f85fc32ae410d5ee315aa979f0858bae63095e9c67d994ad497e562]; acwin.exe [pe (win32); 26fe3cf1313d4ce33f8300c4cddb8ead33dee357e493d5fd34e20d1516041bd9]; eab44a9afcb4590163b61880d6ab1be967ec379fc1454d86b82717dbcd6b97f4.exe [filename equals candidate SHA-256 eab44a9afcb4590163b61880d6ab1be967ec379fc1454d86b82717dbcd6b97f4; bytes not independently measured] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 7 exact; 7 stale | unknown | not measured | not demonstrated |
| 2.30.221 | ags230 | 6dca0da51ff8e919583e01af829bf0519c86089d21ee6ce932cb06a0d307dc75.exe [filename equals candidate SHA-256 6dca0da51ff8e919583e01af829bf0519c86089d21ee6ce932cb06a0d307dc75; bytes not independently measured]; a8d7ac8ef70e27849edf61298cd93253fa1206a41efc2dec946555f35adad227.exe [filename equals candidate SHA-256 a8d7ac8ef70e27849edf61298cd93253fa1206a41efc2dec946555f35adad227; bytes not independently measured]; acdos.exe [djp (LZO1X-unpacked DJGPP-COFF); 6dca0da51ff8e919583e01af829bf0519c86089d21ee6ce932cb06a0d307dc75]; acwin.exe [pe (win32); 46005b9d745aeb4ad17a3484d1cfc6a1f60ae0b9ecf7a1961b7d06269b83c1af] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 7 path absent | unknown | not measured | not demonstrated |
| 2.30.225 | ags230 | ACWIN.EXE [pe (win32); e5c8c5234769745f026786cc39e3a50fa9fc97be383f33e645102d6f1e8032d7]; e5c8c5234769745f026786cc39e3a50fa9fc97be383f33e645102d6f1e8032d7.exe [SHA-256 e5c8c5234769745f026786cc39e3a50fa9fc97be383f33e645102d6f1e8032d7; Git blob identical to ACWIN.EXE] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 8 exact | unknown | not measured | not demonstrated |
| 2.30.226 | ags230 | 5882843bb13f959bc293c04898ba4da136e2994bb6a118dc49f247d644eb18fb.exe [filename equals candidate SHA-256 5882843bb13f959bc293c04898ba4da136e2994bb6a118dc49f247d644eb18fb; bytes not independently measured]; 7919935788a0935c63346318a3360dfbd783be2c839a34eefd9ab7a3a438f8b5.exe [filename equals candidate SHA-256 7919935788a0935c63346318a3360dfbd783be2c839a34eefd9ab7a3a438f8b5; bytes not independently measured]; RODEQUEST1.exe [pe (win32); f6edb3f9262e3a30d6e0fe7c5bff0742b12b439a64c9833e75c4efe0f9e22898] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 9 exact; 8 path absent | unknown | not measured | not demonstrated |
| 2.31.246 | ags231 | 6cb9da7c080a0bb6e6ec067fd2e73e14b558d06cbd6d3239503856bd2d0d9b9b.exe [filename equals candidate SHA-256 6cb9da7c080a0bb6e6ec067fd2e73e14b558d06cbd6d3239503856bd2d0d9b9b; bytes not independently measured]; acdos.exe [djp (LZO1X-unpacked DJGPP-COFF); 07d697e75c703d71c042cdea4753058e595850e853930db070cfc3fc31b6ff00]; acwin.exe [pe (win32); b8ddc91face7148d5fc56e793df6e1fc084c2ddd465a27f8fc30c3576f37ebd7] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 4 path absent | unknown | not measured | not demonstrated |
| 2.40.261 | ags240 | 13fc91cf752596b00befeb06a36ae8f92a0b985492c681869dd93d55072dc1eb.exe [filename equals candidate SHA-256 13fc91cf752596b00befeb06a36ae8f92a0b985492c681869dd93d55072dc1eb; bytes not independently measured]; 1e38ca185db05afcc9b4ca8cd9411f245d8b36b4088b200499d1b9da70e98f50.exe [filename equals candidate SHA-256 1e38ca185db05afcc9b4ca8cd9411f245d8b36b4088b200499d1b9da70e98f50; bytes not independently measured]; 3b6b2a2c81bb91e39343efe7bd8bf6df9daacfa0f6875e5656dfe4bab79dab1f.exe [SHA-256 3b6b2a2c81bb91e39343efe7bd8bf6df9daacfa0f6875e5656dfe4bab79dab1f; Git blob identical to Fart.exe]; Fart.exe [pe (win32); 3b6b2a2c81bb91e39343efe7bd8bf6df9daacfa0f6875e5656dfe4bab79dab1f] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 6 exact; 7 path absent | unknown | not measured | not demonstrated |
| 2.40.265 | ags240 | 9ef224886b189b40ae8652308b7321426f6bb3fb6ab8dfb0e902205207aabbaa.exe [filename equals candidate SHA-256 9ef224886b189b40ae8652308b7321426f6bb3fb6ab8dfb0e902205207aabbaa; bytes not independently measured]; superdisk.exe [pe (win32); 10002a286c27e052e22192b592551d837085b0926fbb688b6e4a7120e897da0b] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 7 exact; 1 path absent | unknown | not measured | not demonstrated |
| 2.40.282 | ags240 | LJE.exe [pe (win32); 19a5221d6afc8ebe51dce327b77f4079d6eec2f81d480b41057e339165f47e0c] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 8 exact | unknown | not measured | not demonstrated |
| 2.40.291 | ags240 | Firewall DEMO.exe [pe (win32); 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 8 exact | unknown | not measured | not demonstrated |
| 2.40.297 | ags240 | sq2vgademo.exe [pe (win32); b4d4e30a3a5bfd730d6225af4118b511d6fc65fd6081dd56912799b23f12c38c] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 8 exact | unknown | not measured | not demonstrated |
| 2.40.299 | ags240 | b2c8b01511dfa5135fa41064fcc27b71c1be6f35b52423724a63b3b15c599249.exe [filename equals candidate SHA-256 b2c8b01511dfa5135fa41064fcc27b71c1be6f35b52423724a63b3b15c599249; bytes not independently measured]; bert.exe [pe (win32); dd72c2f10f041b9dc4e3b26ce237b57b6422ec23ce322b47cd491995106bf7c2] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 7 exact | unknown | not measured | not demonstrated |
| 2.40.311 | ags240 | peninsula.exe [pe (win32); 4cabbf8cdf6e7a8f6c0cda68e5fab2465aea373c8f701404a57d4a1c99b825a1] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 8 exact | unknown | not measured | not demonstrated |
| 2.40.317 | ags240 | Java Jo's Koffee Stand!.exe [pe (win32); c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3]; town.exe [pe (win32); cedb5169aff9a226fc717aa3980953648bfcb1095a84b47b16d2b9d7e31f82b3] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 18 exact | unknown | not measured | not demonstrated |
| 2.40.320 | ags240 | teamwork.exe [pe (win32); 6d9853107d6f96a6ce57dca74e0ab739f681dd903764f6bfbd17dc62c26cbbdd] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 8 exact | unknown | not measured | not demonstrated |
| 2.40.321 | ags240 | mags.exe [pe (win32); 22031966762ce4df58fae49d091178aa85869f80caf50dbb9c0f62b6d66400cd] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 8 exact | unknown | not measured | not demonstrated |
| 2.40.325 | ags240 | acdos.exe [djp (LZO1X-unpacked DJGPP-COFF); 242941e53db172866abacadd90a7408cbe22f7fe186d0e692571d30f0a84ed71]; acwin.exe [pe (win32); 1fb452d2fe4b44abd26422060a503a43b86589a8fd13a6d3ab8b962cd07bb618] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 3 path absent | unknown | not measured | not demonstrated |
| 2.41.332 | ags241 | PD.exe [pe (win32); 94e10d1241acbfd3b83c717534e8a4eae23690cbad502d74992fa5b030e9d442] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 7 exact | unknown | not measured | not demonstrated |
| 2.41.350 | ags241 | exile.exe [pe (win32); e837ec5af8f0535158268bebc6d883b7f25cff2849d07d08c4d9710a04ad5b08] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 8 exact | unknown | not measured | not demonstrated |
| 2.50.385 | ags250 | Wtii-demo.exe [pe (win32); f2ca25949f6368c20cf45768d0af72f20e4c02203778faac2100f30f8aa70205] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.50.388 | ags250 | BOS4.exe [pe (win32); 914e64e7d8b1714219a6c3785bcf3faac484dd34a912135dfbd42ebaa1391660] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.50.390 | ags250 | acdos.exe [upx (unpacked with upx 5.3.1); 992da2f2fdfa6181d7332b9a9cc93c098769289129c1f52215c50d7b07c04a8b]; acwin.exe [pe (win32); a743b7c70c12a64cc3636689912fe5c4db0ec1f3c603275028518920064d0094] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.50.395 | ags250 | isn.exe [pe (win32); 8ad7e209f36c622122a2c033d9a076d67d5e7746c4b2ca45f37c789db551b270] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.51.409 | ags251 | platformerius.exe [SHA-256 not measured] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.51.440 | ags251 | acdos.exe [upx (unpacked with upx 5.3.1); 04b95873cc4e49875068d82557b80a8df122228f48a4691766294aa8bb65a716]; acwin.exe [upx (unpacked with upx 5.3.1); 3c30c766cbcf616f8a78f4106eb60014725bfac41316d074669dfc2fce1167eb] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.51.450 | ags251 | sfs.exe [SHA-256 not measured] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.52.455 | ags252 | acdos.exe [upx (unpacked with upx 5.3.1); 1d19c0f9b5dc36edf808404adb1c02827acb2d9c6f92e7877b5a4fd9e22304b6]; acwin.exe [upx (unpacked with upx 5.3.1); c87d31cc3c79031c09d13bfb604802ff65279d8973dedee063ba1675fadaffa4] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.53.466 | ags253 | MAGS.exe [pe (win32); 3feef96b6a204d35bd29630aa95d8a53ec11cdae2731de9d8b859c32cd7b9735] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.53.491 | ags253 | jukebox2.exe [SHA-256 not measured] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.54.498 | ags254 | rq2.exe [pe (win32); 1c408a7dc05047a5467011379ee0b888569710e4994ccaeaebd20559a8c9b1af] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.54.513 | ags254 | melrin3.exe [pe (win32); 240a2af0ac804da550f0912e49ea7aba049938386b5258641e005e7c02dade04] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.54.522 | ags254 | acdos.exe [upx (unpacked with upx 5.3.1); 7f0e523b82575e978511c4a8c924bd3a6587aea9c204fba22a2e3c12a4ec5265]; acwin.exe [upx (unpacked with upx 5.3.1); 566a539440d70eb7a49d0182e201ab49111d172faf8c8a8047ac28098dda9ce0] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.55.547 | ags255 | a.r.e.exe [SHA-256 not measured] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.55.555 | ags255 | songo.exe [SHA-256 not measured] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.55.560 | ags255 | acwin.exe [upx (unpacked with upx 5.3.1); 3b68b83ad89f332fdac3211a3dcaf7ceb58efb6dca669deb8c63bae1b01f7d70] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.55.561 | ags255 | efl.exe [SHA-256 not measured] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.56.598 | ags256 | app.exe [SHA-256 not measured] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.56.627 | ags256 | acdos.exe [upx (unpacked with upx 5.3.1); d25a107911f5b00afa2d253710896bbd3490b4dd34b012a82851666de1c61712]; acwin.exe [upx (unpacked with upx 5.3.1); 73eadcaaced48baaf9760ce0bfe3dfadf1bd040254cb1a48ecc4ac7716d5224d]; evillodge.exe [upx (unpacked with upx 5.3.1); effb243ed67419dcd4d3044a5fdec0159e0ec11c887e7c96310f3eadc472cadf] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.57.645 | ags257 | bts.exe [SHA-256 not measured] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.57.650 | ags257 | issein.exe [SHA-256 not measured] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.60.684 | ags260 | spellbound.exe [SHA-256 not measured] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.60.694 | ags260 | T I A B.exe [pe (win32); 48684b20ac91dbe9c90ce99c6163d75b3d8449f1ea4fd206c054ecf8ce871a29] | missing per-build manifest | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.61.747 | ags261 | acdos.exe [upx (unpacked with upx 5.3.1); 8bef55eef5df1f002cc092dce80e096d80f1109317d2a42d4a106cb48731bde1]; acwin.exe [upx (unpacked with upx 5.3.1); 4aad8eef91138127c220d32046db5bbdc56f79d7cc62fce8df55414669aba6ea]; spacemaze.exe [upx (unpacked with upx 5.3.1); 9c58bfd1964fbc0507b379adb7b368c201ad5332a1f170f8b4424e55155f31a4] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.62.772 | ags262 | acdos.exe [upx (unpacked with upx 5.3.1); f1a8d6af963d4a30d824f2cdb5123334e8ad9f5125728568fbda41e8ce8ea5c8]; acwin.exe [upx (unpacked with upx 5.3.1); 05e7b195362c92e725e08b150a3f6ee7b8a9c32704ee9973844d7a101831c0ec] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.70.845 | ags270 | catacombic.exe [pe (win32); bd570965fd850b7c199b86f4ad72e97ded5631a698203e556e21c4a3766b7225] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.70.864 | ags270 | acwin.exe [upx (unpacked with upx 5.3.1); 3b3ae7ae9a85601c0c3cd0ac0588fbf0f7e20e5919739cbc483ca9b1b7ebd5dd]; illusions.exe [upx (unpacked with upx 5.3.1); 18687f3e333a1d226a4ade1f417cf3c958dd6a9839d2c9d1547a6eb18f17debe] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.71.872 | ags271 | thewronggame.exe [pe (win32); 275d375914f4d8634df4b2bf3a230827ac38fa0272510038162c0fe49698e601] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.71.894 | ags271 | 24.exe [upx (unpacked with upx 5.3.1); 15dde560dd3e653f6be3d3c850f2a6fdcc7109c6bdfbeaea9f5210adfefa45fa]; acwin.exe [upx (unpacked with upx 5.3.1); c15e80a27b93999d46991152e5311213f9e3c0af1a3a745a7bd49bb09f8bad9d] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.72.915 | ags272 | asl.exe [pe (win32); a67dbad6182853e00d9f7bdedda7fd0b37c0a11b91ed42b278f9a865cfa5078a] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 2.72.920 | ags272 | acwin.exe [pe (win32); bea7a8554b3124ef58f3df9f20b14d7df115eee5df2dcf60b0e9a8daba5f2a80] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 3.00.1000 | ags300 | wisp.exe [pe (win32); 5449df46253cb9e6c5e7165ca920ab6d6a9f1ea1bc04d462396e23e0ad28e9f0] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 3.01.1018 | ags301 | onna.exe [pe (win32); 938dfd4abecd012d153bf607c4b0e5048d01a41158c37f7e5ea76a7d5b739c7c] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 3.12.1074 | ags312 | cellar.exe [pe (win32); 54d62416ddeb546a925336122092041d51eae643eeade3c804404b6e3ba840ea] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 3.20.1110 | ags320 | wizard.exe [pe (win32); a917701d7424ce3073b0987a94a3170c6ec82ac242db6d2166a6516efe03f79c] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |
| 3.21.1115 | ags321 | procrastinator.exe [pe (win32); a55c8a5fed692bef27d1876761284dd9aca864d2d0f69d4551ae171340ce669f] | metadata/manifest present; completeness not audited | unknown; no per-build reconstruction record | unknown | 0 | unknown | not measured | not demonstrated |



`*` 2.06 and 2.07 decompiler records are version-root analyses of `ags206/orig/ac.coff` and `ags207/orig/ac.coff`; their recorded input hashes do not equal the original anchor hashes, so the 7/8 runs are not yet hash-joined to those builds. A further 83 of 429 records remain unassigned to an individual build. Exact source-path/hash joins currently cover 41 build identities.

## Paired exact-byte baseline

## Current joined rows

| Field | 2.06.054 SR-1 DOS | 2.07.073 SR-4 DOS |
|---|---|---|
| Version root | ags206 | ags207 |
| Original image | orig/ac.coff | orig/ac.coff |
| Original SHA-256 | dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07 | 166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66 |
| Embedded build identity | 2.06.054 | 2.07.073 |
| Release attribution | 2.06 SR-1 | 2.07 SR-4 |
| Source revision used for paired Binutils matrix | 4bfd1d3411c0951dff275e5a6008ab467d99b523 | 4bfd1d3411c0951dff275e5a6008ab467d99b523 |
| Independent component-control revision | Same matrix | f4b5779b003e282525c46ec7398860dddcbf940d |
| DOS translation units | 10 | 10 |
| Unit map | ags206/COMPILATION_UNITS.md | ags207/COMPILATION_UNITS.md |
| Compiler | DJGPP GCC/G++ 2.8.1 | DJGPP GCC/G++ 2.8.1 |
| Assembler, historical baseline | Binutils 2.7 | Binutils 2.7 |
| Assembler, measured variant | Patched DJGPP Binutils 2.8.1 | Patched DJGPP Binutils 2.8.1 |
| Linker in assembler-only control | Binutils 2.7 | Binutils 2.7 |
| Reference libc.a SHA-256 | e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860 | e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860 |
| Strict function bytes, Binutils 2.7 | 125/299 (41.81%) | 127/332 (38.25%) |
| Strict function bytes, patched 2.8.1 | 169/299 (56.52%) | 165/332 (49.70%) |
| Normalized instruction streams, patched 2.8.1 | 299/299 (100%) | 313/332 (94.28%) |
| Relocation notes, Binutils 2.7 baseline | 451 across 110 functions | 309 across 149 functions |
| Relocation notes, patched 2.8.1 | 403 across 130 functions | Not separately reported in the joined run |
| Symbols without compiled-object counterpart | 317 | 328 |
| External symbol ownership | 299 attributed to reference libc.a members; 1 AC.O candidate; 17 unresolved | No external ownership report; unresolved |
| Decompiler runs in version index | 7, all partial | 8, all partial |
| Data/section layout | Partial; full data ownership not established | Partial; full data ownership not established |
| Original object-file boundaries | Unknown; linked COFF image does not preserve them | Unknown; linked COFF image does not preserve them |
| Whole executable identity | Not demonstrated | Not demonstrated |



## Evidence

- 2.06 / 2.07 full variant matrix: [run 51898726568](https://github.com/boolforge/ags2_decomp/actions/runs/51898726568).
- 2.07 assembler/linker component isolation: [run 51900146644](https://github.com/boolforge/ags2_decomp/actions/runs/51900146644).
- 2.00–2.04 assembler-only extension: [run 51900569943](https://github.com/boolforge/ags2_decomp/actions/runs/51900569943).
- Per-version raw summaries: ags206/binary_matching.txt and ags207/binary_matching.txt.
- Per-version source-to-object maps: ags206/COMPILATION_UNITS.md and ags207/COMPILATION_UNITS.md.
- Hash-bound analysis catalogue: DECOMPILATIONS.md.

## Interpretation and gaps

1. The Binutils 2.8.1 gain is assembler-driven. The 2.8.1 assembler with the 2.7 linker reproduces the full 2.8.1 strict count; the 2.8.1 linker with the 2.7 assembler reproduces the 2.7 baseline.
2. The reference libc.a hash identifies the supplied reference archive. It does not prove that the original executable linked those exact bytes.
3. The object-only matcher does not rebuild or link Allegro, libamp, JGMOD or SeeR. It measures engine translation-unit objects, not a complete executable.
4. A source-to-object map from Makefile.dj is a reconstruction recipe. It does not prove original object boundaries or the original data owner.
5. The decompiler records are partial evidence, not source reconstruction or byte matching.
6. P05.6 remains open until the same row schema is populated for every held build and joined to exact source revisions, object outputs, library/archive members, relocations, data layout and whole-image comparison.

