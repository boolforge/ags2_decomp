# Per-build provenance gaps

**Schema:** ags-provenance-gaps/v1  
**Audit date:** 2026-12-26  
**Scope:** version-owned original build directories containing executable/object bytes but no per-build provenance manifest in that directory.

The repository audit found 86 build directories containing binaries. 66 have at least one per-build provenance or metadata record (10 complete, 1 partial); **21 directories containing 38 binary files remain unresolved**. 13 files now have verified archive/member/hash provenance. P05.5 stays open until every row is reconciled.

| Directory | Embedded build | Binary files | Per-build manifest |
|---|---|---:|---|
| ags206/orig/builds/2.06.053/ | 2.06.053 | 1 | missing |
| ags207/orig/builds/2.07.064/ | 2.07.064 | 1 | verified archive/member/hash |
| ags207/orig/builds/2.07.069/ | 2.07.069 | 1 | verified archive/member/hash |
| ags207/orig/builds/2.07.070/ | 2.07.070 | 1 | verified archive/member/hash |
| ags210/orig/builds/2.10.087/ | 2.10.087 | 1 | missing |
| ags214/orig/builds/2.14.110/ | 2.14.110 | 2 | partial (1/2 files verified) |
| ags214/orig/builds/2.14.118/ | 2.14.118 | 3 | verified archive/member/hash |
| ags215/orig/builds/2.15.124/ | 2.15.124 | 1 | verified archive/member/hash |
| ags215/orig/builds/2.15.130/ | 2.15.130 | 1 | verified archive/member/hash |
| ags221/orig/builds/2.21.158/ | 2.21.158 | 1 | missing |
| ags221/orig/builds/2.21.162/ | 2.21.162 | 1 | missing |
| ags221/orig/builds/2.21.167/ | 2.21.167 | 3 | missing |
| ags222/orig/builds/2.22.171/ | 2.22.171 | 4 | missing |
| ags222/orig/builds/2.22.174/ | 2.22.174 | 1 | missing |
| ags230/orig/builds/2.30.216/ | 2.30.216 | 5 | missing |
| ags230/orig/builds/2.30.225/ | 2.30.225 | 2 | missing |
| ags230/orig/builds/2.30.226/ | 2.30.226 | 3 | missing |
| ags240/orig/builds/2.40.261/ | 2.40.261 | 4 | missing |
| ags240/orig/builds/2.40.265/ | 2.40.265 | 2 | missing |
| ags240/orig/builds/2.40.282/ | 2.40.282 | 1 | missing |
| ags240/orig/builds/2.40.291/ | 2.40.291 | 1 | missing |
| ags240/orig/builds/2.40.299/ | 2.40.299 | 2 | missing |
| ags240/orig/builds/2.40.311/ | 2.40.311 | 1 | verified archive/member/hash |
| ags240/orig/builds/2.40.321/ | 2.40.321 | 1 | verified archive/member/hash |
| ags241/orig/builds/2.41.332/ | 2.41.332 | 1 | missing |
| ags241/orig/builds/2.41.350/ | 2.41.350 | 1 | missing |
| ags250/orig/builds/2.50.385/ | 2.50.385 | 1 | missing |
| ags250/orig/builds/2.50.388/ | 2.50.388 | 1 | missing |
| ags250/orig/builds/2.50.395/ | 2.50.395 | 1 | verified archive/member/hash |
| ags253/orig/builds/2.53.466/ | 2.53.466 | 1 | verified archive/member/hash |
| ags260/orig/builds/2.60.694/ | 2.60.694 | 1 | missing |

## Required evidence for each row

| Field | Requirement |
|---|---|
| Archive identity | Archive.org item/URL, shared archive identifier or original distribution name |
| Archive hash | SHA-256 of the exact source archive |
| Member path | Exact case-sensitive path inside the archive |
| Member identity | Original filename, byte size and SHA-256 before transformation |
| Transformation | Tool, version, exact command and output hash for DJP/LZO/UPX/COFF extraction or normalization |
| Embedded identity | ACI version and compile stamp read from the resulting engine image |
| Canonical bytes | SHA-256 and size of the committed version-owned file |

Do not fill missing fields from filenames, neighbouring builds or release-date guesses. If the original archive/member cannot be recovered, record the precise missing evidence and leave the row unresolved. A game-bundled executable is an authentic engine sample but not automatically a standalone release package.

## Completion rule

Add adjacent provenance.md or recovery-provenance.json only after verifying the exact archive/member and committed executable hashes. Update this table and P05.5 in EXECUTION_PLAN.md in the same commit. Preserve DOS and Win32 variants as separate records.


## Binary-by-binary inventory

The original 31 gap directories contained 51 executable files. 10 directories covering 12 files are fully verified; 1 directories are partial; 21 directories covering 38 files remain open. This table separates measured hashes from filenames that merely resemble hashes.

| Canonical path | SHA-256 | Detected container | Hash evidence |
|---|---|---|---|
| `ags206/orig/builds/2.06.053/ACWIN.EXE` | `4ffcb1356c49459926b5869be14cd963f96c407f408e6da411ac0ef070d29562` | pe (win32) | measured catalogue record |
| `ags207/orig/builds/2.07.064/ac.exe` | `aee7b3837a4fa778eafc12a8f896123f52bf77ec86beb9bc6189825342995471` | coff (plain DJGPP image) | measured catalogue record |
| `ags207/orig/builds/2.07.069/larryvtd.exe` | `41a2701415937659fe513961ee9f7d676b6fd0bf8bb35a651ba32224bd911e94` | coff (plain DJGPP image) | measured catalogue record |
| `ags207/orig/builds/2.07.070/ac.exe` | `df4e5697dfef99abc87ed9322ea9b7a8d9661ef97c29621d5b9c269740763c5a` | coff (plain DJGPP image) | measured catalogue record |
| `ags210/orig/builds/2.10.087/ACWIN.EXE` | `cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a` | pe (win32) | measured catalogue record |
| `ags214/orig/builds/2.14.110/dirk1.exe` | `20fd8b1e793baa9f391415bb06370f67f7335ec03bf2a07b0f61b85d7974c5b5` | coff (plain DJGPP image) | measured catalogue record |
| `ags214/orig/builds/2.14.110/eb1ebb1750d0d2261f5374751f8c1afee5da35366a93639396cb2d38d1c65c9c.exe` | unknown | unknown | hash-shaped filename only; not verified |
| `ags214/orig/builds/2.14.118/6c145eb036617b84c1c0db1114efea695374fbad876b065ab638d27774df41b4.exe` | `6c145eb036617b84c1c0db1114efea695374fbad876b065ab638d27774df41b4` | pe (win32) | verified against archive member and committed bytes |
| `ags214/orig/builds/2.14.118/ac-dos.exe` | `7d87bac8d64c710f94fc940ce0e6b0dbd72d194aa874515f348e49fa73bd34e7` | coff (plain DJGPP image) | measured catalogue record |
| `ags214/orig/builds/2.14.118/acwin.exe` | `063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f` | pe (win32) | measured catalogue record |
| `ags215/orig/builds/2.15.124/pizzaq.exe` | `1efdd12e4926f3572219e7be87b7da4eabcfb0d6b17c1a3937005450b36037e0` | coff (plain DJGPP image) | measured catalogue record |
| `ags215/orig/builds/2.15.130/daylight.exe` | `ce6df91ac79b1d5e9f0642c329feb0a130674e2a2007c96e3b731ac4048dd09e` | coff (plain DJGPP image) | measured catalogue record |
| `ags221/orig/builds/2.21.158/Calsoon.exe` | `0735beda9d79e60223adca519635d40999bf1b8c80815925124c730252f1f5ed` | pe (win32) | measured catalogue record |
| `ags221/orig/builds/2.21.162/WTII.exe` | `3f57a33c7830a86e71673f299d8db6aef7300c5ac5836698c582ac206af4fb33` | coff (plain DJGPP image) | measured catalogue record |
| `ags221/orig/builds/2.21.167/HMPP.exe` | `7289b19122e365b2584960cfa06f3e875d2c39915dc6f7428c334d93882193ae` | pe (win32) | measured catalogue record |
| `ags221/orig/builds/2.21.167/a7892255b1fcd7380566bdbcccbc20d7cbf6791d58b4efc30b8bf4768da4f727.exe` | unknown | unknown | hash-shaped filename only; not verified |
| `ags221/orig/builds/2.21.167/d4d2c193a76f282b2d1cd270dafc34953202c3ccd67234c7828bd17d9ceeacc2.exe` | unknown | unknown | hash-shaped filename only; not verified |
| `ags222/orig/builds/2.22.171/9e6edbae11f94135695c43229a44ce45bbf65144b650a3a4bc9fe6309c4197df.exe` | unknown | unknown | hash-shaped filename only; not verified |
| `ags222/orig/builds/2.22.171/ACWIN.EXE` | `a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0` | pe (win32) | measured catalogue record |
| `ags222/orig/builds/2.22.171/Hermit.exe` | `8495d97d37361383c53624520da722613eb762757333adec2a8cf0638628c54e` | coff (plain DJGPP image) | measured catalogue record |
| `ags222/orig/builds/2.22.171/a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0.exe` | `a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0` | pe (win32) | verified identical Git blob to `ACWIN.EXE` |
| `ags222/orig/builds/2.22.174/COFFEEBREAK.exe` | `dd4af55191f2e8bcb4186f465b2dc37130ceed9515a1e496a712f95b062214f8` | coff (plain DJGPP image) | measured catalogue record |
| `ags230/orig/builds/2.30.216/081f4721696fd753369d4b892d885d284d5e9d45e07182cec98a0c6688e4965a.exe` | unknown | unknown | hash-shaped filename only; not verified |
| `ags230/orig/builds/2.30.216/26fe3cf1313d4ce33f8300c4cddb8ead33dee357e493d5fd34e20d1516041bd9.exe` | `26fe3cf1313d4ce33f8300c4cddb8ead33dee357e493d5fd34e20d1516041bd9` | pe (win32) | verified identical Git blob to `acwin.exe` |
| `ags230/orig/builds/2.30.216/acdos.exe` | `07da42636f85fc32ae410d5ee315aa979f0858bae63095e9c67d994ad497e562` | coff (plain DJGPP image) | measured catalogue record |
| `ags230/orig/builds/2.30.216/acwin.exe` | `26fe3cf1313d4ce33f8300c4cddb8ead33dee357e493d5fd34e20d1516041bd9` | pe (win32) | measured catalogue record |
| `ags230/orig/builds/2.30.216/eab44a9afcb4590163b61880d6ab1be967ec379fc1454d86b82717dbcd6b97f4.exe` | unknown | unknown | hash-shaped filename only; not verified |
| `ags230/orig/builds/2.30.225/ACWIN.EXE` | `e5c8c5234769745f026786cc39e3a50fa9fc97be383f33e645102d6f1e8032d7` | pe (win32) | measured catalogue record |
| `ags230/orig/builds/2.30.225/e5c8c5234769745f026786cc39e3a50fa9fc97be383f33e645102d6f1e8032d7.exe` | `e5c8c5234769745f026786cc39e3a50fa9fc97be383f33e645102d6f1e8032d7` | pe (win32) | verified identical Git blob to `ACWIN.EXE` |
| `ags230/orig/builds/2.30.226/5882843bb13f959bc293c04898ba4da136e2994bb6a118dc49f247d644eb18fb.exe` | unknown | unknown | hash-shaped filename only; not verified |
| `ags230/orig/builds/2.30.226/7919935788a0935c63346318a3360dfbd783be2c839a34eefd9ab7a3a438f8b5.exe` | unknown | unknown | hash-shaped filename only; not verified |
| `ags230/orig/builds/2.30.226/RODEQUEST1.exe` | `f6edb3f9262e3a30d6e0fe7c5bff0742b12b439a64c9833e75c4efe0f9e22898` | pe (win32) | measured catalogue record |
| `ags240/orig/builds/2.40.261/13fc91cf752596b00befeb06a36ae8f92a0b985492c681869dd93d55072dc1eb.exe` | unknown | unknown | hash-shaped filename only; not verified |
| `ags240/orig/builds/2.40.261/1e38ca185db05afcc9b4ca8cd9411f245d8b36b4088b200499d1b9da70e98f50.exe` | unknown | unknown | hash-shaped filename only; not verified |
| `ags240/orig/builds/2.40.261/3b6b2a2c81bb91e39343efe7bd8bf6df9daacfa0f6875e5656dfe4bab79dab1f.exe` | `3b6b2a2c81bb91e39343efe7bd8bf6df9daacfa0f6875e5656dfe4bab79dab1f` | pe (win32) | verified identical Git blob to `Fart.exe` |
| `ags240/orig/builds/2.40.261/Fart.exe` | `3b6b2a2c81bb91e39343efe7bd8bf6df9daacfa0f6875e5656dfe4bab79dab1f` | pe (win32) | measured catalogue record |
| `ags240/orig/builds/2.40.265/9ef224886b189b40ae8652308b7321426f6bb3fb6ab8dfb0e902205207aabbaa.exe` | unknown | unknown | hash-shaped filename only; not verified |
| `ags240/orig/builds/2.40.265/superdisk.exe` | `10002a286c27e052e22192b592551d837085b0926fbb688b6e4a7120e897da0b` | pe (win32) | measured catalogue record |
| `ags240/orig/builds/2.40.282/LJE.exe` | `19a5221d6afc8ebe51dce327b77f4079d6eec2f81d480b41057e339165f47e0c` | pe (win32) | measured catalogue record |
| `ags240/orig/builds/2.40.291/Firewall DEMO.exe` | `18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1` | pe (win32) | measured catalogue record |
| `ags240/orig/builds/2.40.299/b2c8b01511dfa5135fa41064fcc27b71c1be6f35b52423724a63b3b15c599249.exe` | unknown | unknown | hash-shaped filename only; not verified |
| `ags240/orig/builds/2.40.299/bert.exe` | `dd72c2f10f041b9dc4e3b26ce237b57b6422ec23ce322b47cd491995106bf7c2` | pe (win32) | measured catalogue record |
| `ags240/orig/builds/2.40.311/peninsula.exe` | `4cabbf8cdf6e7a8f6c0cda68e5fab2465aea373c8f701404a57d4a1c99b825a1` | pe (win32) | measured catalogue record |
| `ags240/orig/builds/2.40.321/mags.exe` | `22031966762ce4df58fae49d091178aa85869f80caf50dbb9c0f62b6d66400cd` | pe (win32) | measured catalogue record |
| `ags241/orig/builds/2.41.332/PD.exe` | `94e10d1241acbfd3b83c717534e8a4eae23690cbad502d74992fa5b030e9d442` | pe (win32) | measured catalogue record |
| `ags241/orig/builds/2.41.350/exile.exe` | `e837ec5af8f0535158268bebc6d883b7f25cff2849d07d08c4d9710a04ad5b08` | pe (win32) | measured catalogue record |
| `ags250/orig/builds/2.50.385/Wtii-demo.exe` | `f2ca25949f6368c20cf45768d0af72f20e4c02203778faac2100f30f8aa70205` | pe (win32) | measured catalogue record |
| `ags250/orig/builds/2.50.388/BOS4.exe` | `914e64e7d8b1714219a6c3785bcf3faac484dd34a912135dfbd42ebaa1391660` | pe (win32) | measured catalogue record |
| `ags250/orig/builds/2.50.395/isn.exe` | `8ad7e209f36c622122a2c033d9a076d67d5e7746c4b2ca45f37c789db551b270` | pe (win32) | measured catalogue record |
| `ags253/orig/builds/2.53.466/MAGS.exe` | `3feef96b6a204d35bd29630aa95d8a53ec11cdae2731de9d8b859c32cd7b9735` | pe (win32) | measured catalogue record |
| `ags260/orig/builds/2.60.694/T I A B.exe` | `48684b20ac91dbe9c90ce99c6163d75b3d8449f1ea4fd206c054ecf8ce871a29` | pe (win32) | measured catalogue record |

## Archive inputs for deterministic provenance verification

These 13 rows are the exact source inputs used by `tools/verify_archive_provenance.py`. The workflow downloads each archive from the recorded Archive.org mirror, verifies the archive SHA-256, resolves a unique case-insensitive member basename to its exact case-sensitive ZIP path, verifies member bytes, applies the stated transform, and compares the output to the committed file. The resulting `recovery-provenance.json` records the exact member path.

| Build | Archive item / filename | Download URL | Archive bytes | Archive SHA-256 | Member basename | Member bytes | Member SHA-256 | Transform | Committed output path | Output bytes | Output SHA-256 |
|---|---|---|---:|---|---|---:|---|---|---|---:|---|
| 2.07.064 | `adventure-game-demo / adventure-game.zip` | `https://dn710901.ca.archive.org/0/items/adventure-game-demo/adventure-game.zip` | 3035176 | `c12c795f19002b0ab85781dc03879c1c1acf37ebc8e176f8d291a0bdac306262` | `AC.EXE` | 396200 | `6df03f1637a5798ca32c0dc13823f38f6fab84e011afc615f48c665d6200e8c8` | `djp-lzo1x` | `ags207/orig/builds/2.07.064/ac.exe` | 969728 | `aee7b3837a4fa778eafc12a8f896123f52bf77ec86beb9bc6189825342995471` |
| 2.07.069 | `larry-vales-traffic-division-v2 / larry-vales-traffic-division.zip` | `https://dn711104.ca.archive.org/0/items/larry-vales-traffic-division-v2/larry-vales-traffic-division.zip` | 2505812 | `71d3ff4249747077b890c77d4ecd5d709af7e317020676e9d522d22d36e83f89` | `larryvtd.exe` | 3129645 | `5dd247d76b73a41e0c27b907e56f585ab6529dfa8366abe89ceef7f682a65c07` | `djp-lzo1x` | `ags207/orig/builds/2.07.069/larryvtd.exe` | 972288 | `41a2701415937659fe513961ee9f7d676b6fd0bf8bb35a651ba32224bd911e94` |
| 2.07.070 | `rob-blanc-i-better-days-of-a-defender-of-the-universe / rob-blanc-i-better-days-of-a-defender-of-the-universe.zip` | `https://dn710706.ca.archive.org/0/items/rob-blanc-i-better-days-of-a-defender-of-the-universe/rob-blanc-i-better-days-of-a-defender-of-the-universe.zip` | 998932 | `44885a401d175773b0cdb87f6f582ac03f20d891de357fdc534f1b2b9bc1e377` | `ac.exe` | 397180 | `c76f08e45109da607b85ffecb4af5a0edcb8367d13ad01f996a03ba5e228bb9e` | `djp-lzo1x` | `ags207/orig/builds/2.07.070/ac.exe` | 972288 | `df4e5697dfef99abc87ed9322ea9b7a8d9661ef97c29621d5b9c269740763c5a` |
| 2.14.110 | `dirk-chafberg-tale-of-an-ex-monk-demo / dirk-chafberg.zip` | `https://dn710204.ca.archive.org/0/items/dirk-chafberg-tale-of-an-ex-monk-demo/dirk-chafberg.zip` | 1024772 | `00d93ff69950c1e62094c9ae3d366e76a8b05b6214162efd131f009a7c7a9129` | `Dirk1.exe` | 415300 | `1b1cf925a6faaaea41d1bfa43ed155bd294ab28c18555ce8b095feb3bc27b109` | `djp-lzo1x` | `ags214/orig/builds/2.14.110/dirk1.exe` | 1129984 | `20fd8b1e793baa9f391415bb06370f67f7335ec03bf2a07b0f61b85d7974c5b5` |
| 2.14.118 | `snail-quest-2 / snail-quest-2.zip` | `https://dn710306.ca.archive.org/0/items/snail-quest-2/snail-quest-2.zip` | 382840 | `21686d63b67f149446b3a3da425677191fba06cd3e5574ca2baa32cc88c8267d` | `SQ2.exe` | 955614 | `063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f` | `identity` | `ags214/orig/builds/2.14.118/acwin.exe` | 955614 | `063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f` |
| 2.14.118 | `snail-quest-3 / snail-quest-3.zip` | `https://dn710307.ca.archive.org/0/items/snail-quest-3/snail-quest-3.zip` | 585354 | `8eaf845a538a5056ad49961a2cce07256133d0c8026837b37e71a68ba5f075cc` | `SQ3.exe` | 1501892 | `6c145eb036617b84c1c0db1114efea695374fbad876b065ab638d27774df41b4` | `identity` | `ags214/orig/builds/2.14.118/6c145eb036617b84c1c0db1114efea695374fbad876b065ab638d27774df41b4.exe` | 1501892 | `6c145eb036617b84c1c0db1114efea695374fbad876b065ab638d27774df41b4` |
| 2.14.118 | `the-crown-of-gold / the-crown-of-gold.zip` | `https://dn710308.ca.archive.org/0/items/the-crown-of-gold/the-crown-of-gold.zip` | 743568 | `d7b39b99c523e3eaa91cd03c6424f9154da1978f99d5be6c2d5bde6af76201a2` | `The Crown of Gold.exe` | 1971515 | `49cde612b0d1082c5d3f37aefb0b81818e66a3cfad0df31d425443bc179b8c6c` | `djp-lzo1x` | `ags214/orig/builds/2.14.118/ac-dos.exe` | 1139200 | `7d87bac8d64c710f94fc940ce0e6b0dbd72d194aa874515f348e49fa73bd34e7` |
| 2.15.124 | `pizza-quest / pizza-quest.zip` | `https://dn711000.ca.archive.org/0/items/pizza-quest/pizza-quest.zip` | 707496 | `e83413a6f8402259e15742d5c5403961a7addeb80ca8334f345385fb50bda18c` | `PIZZAQ.EXE` | 2246198 | `fd92358027ee702af0291618197a401549e276e0b8964b2875e002b5eea72be4` | `djp-lzo1x` | `ags215/orig/builds/2.15.124/pizzaq.exe` | 1142784 | `1efdd12e4926f3572219e7be87b7da4eabcfb0d6b17c1a3937005450b36037e0` |
| 2.15.130 | `permanent-daylight / permanent-daylight.zip` | `https://dn710704.ca.archive.org/0/items/permanent-daylight/permanent-daylight.zip` | 706936 | `c5a71cead63afd98bc471e24e7d044b67d599637d7a2d413a84f9689fdee53ba` | `DAYLIGHT.exe` | 1799958 | `ba2247c0b48fe6e57ad276d444720a7d8fff031d0cc9618609dbbf9d10c3badd` | `djp-lzo1x` | `ags215/orig/builds/2.15.130/daylight.exe` | 1144832 | `ce6df91ac79b1d5e9f0642c329feb0a130674e2a2007c96e3b731ac4048dd09e` |
| 2.40.311 | `the-treasure-of-monkey-peninsula / pirat.zip` | `https://dn711109.ca.archive.org/0/items/the-treasure-of-monkey-peninsula/pirat.zip` | 538087 | `635e738e6f10f22a9fc9a00a39f07187e86f9fdae70a475fad1085e8bbcaf70b` | `PENINSULA.exe` | 2068383 | `4cabbf8cdf6e7a8f6c0cda68e5fab2465aea373c8f701404a57d4a1c99b825a1` | `identity` | `ags240/orig/builds/2.40.311/peninsula.exe` | 2068383 | `4cabbf8cdf6e7a8f6c0cda68e5fab2465aea373c8f701404a57d4a1c99b825a1` |
| 2.40.321 | `gregs-monumental-adventure / mags-gregs-mountainous-adventure.zip` | `https://dn711005.ca.archive.org/0/items/gregs-monumental-adventure/mags-gregs-mountainous-adventure.zip` | 5200587 | `308e316a9d13fbf7005476626bc86b54e63b6b52b85ea979b919917d300565f2` | `mags.exe` | 2112993 | `22031966762ce4df58fae49d091178aa85869f80caf50dbb9c0f62b6d66400cd` | `identity` | `ags240/orig/builds/2.40.321/mags.exe` | 2112993 | `22031966762ce4df58fae49d091178aa85869f80caf50dbb9c0f62b6d66400cd` |
| 2.50.395 | `isn-kill / isn-kill.zip` | `https://dn711107.ca.archive.org/0/items/isn-kill/isn-kill.zip` | 1678698 | `45b122382758621dd90fbbabb7184024f65401f10d75fe5a53bb4d880049823e` | `ISN.exe` | 7932669 | `8ad7e209f36c622122a2c033d9a076d67d5e7746c4b2ca45f37c789db551b270` | `identity` | `ags250/orig/builds/2.50.395/isn.exe` | 7932669 | `8ad7e209f36c622122a2c033d9a076d67d5e7746c4b2ca45f37c789db551b270` |
| 2.53.466 | `a-xmas-eve-tale / a-xmas-eve-tale.zip` | `https://dn710706.ca.archive.org/0/items/a-xmas-eve-tale/a-xmas-eve-tale.zip` | 1044093 | `dd80b886d47ff5a871bb8f1470a3f4a9444ef5a75449fcfc1dcfa5b869d767e5` | `MAGS.exe` | 6489870 | `3feef96b6a204d35bd29630aa95d8a53ec11cdae2731de9d8b859c32cd7b9735` | `identity` | `ags253/orig/builds/2.53.466/MAGS.exe` | 6489870 | `3feef96b6a204d35bd29630aa95d8a53ec11cdae2731de9d8b859c32cd7b9735` |

`djp-lzo1x` means the archive member is a DJP-wrapped DJGPP executable; the script extracts the loader's `.data` blob and uses the repository's tested LZO1X decoder. `identity` means the archive member is already the committed PE/engine sample. The script rejects duplicate member basenames, archive/member hash mismatches, output hash/size mismatches and embedded-version mismatches. It does not infer a member path from a filename.
