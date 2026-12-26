# Measured AGS binary inventory

**Schema:** ags-build-catalogue/v2  
**Records:** 160  
**Unique SHA-256 values:** 139  
**Authoritative data:** embedded JSON record block below (Markdown is the source of truth).  

Build numbers and compile dates are read from the binary itself. Release labels are separate historical attributions. The canonical path column lists every current version-owned copy with the same hash; acquisition paths are historical provenance, not live filesystem paths.

## Source groups

| Group | Records |
|---|---:|
| bin | 45 |
| orig | 75 |
| unpacked | 29 |
| unpacked_pe | 11 |

## Binary records

| Build | Release | Kind | Platform/container | File | Canonical paths | Acquisition path | Bytes | SHA-256 |
|---|---|---|---|---|---|---|---:|---|
| 2.00.028 | 2.00 | base release | djp (LZO1X-unpacked DJGPP-COFF) | ac.exe | not tracked | /workspace/bin/ags-200x/ac.exe | 359508 | 7349e4b0855fbbbe18789c6ef2df605369e77aae575b6d4965735a51dc58acbf |
| 2.00.028 | 2.00 | base release | coff (plain DJGPP image) | ac.coff | ags200/orig/ac.coff | /workspace/unpacked/ags-200x/ac.coff | 860672 | dee02ef12a7e0ad9bc866f55daee98b1b5e566eee2742dc15b790eae22fb6f60 |
| 2.00.028 | 2.00 | base release | coff (plain DJGPP image) | ac.coff | ags200/orig/ac.coff | ags200/orig/ac.coff | 860672 | dee02ef12a7e0ad9bc866f55daee98b1b5e566eee2742dc15b790eae22fb6f60 |
| 2.01.031 | 2.01 | base release | djp (LZO1X-unpacked DJGPP-COFF) | ac.exe | not tracked | /workspace/bin/ags-201/ac.exe | 360128 | 0583e021475882f87bb687799faf2785322ba15c90b78d6bdeede77bfbf46a57 |
| 2.01.031 | 2.01 | base release | coff (plain DJGPP image) | ac.coff | ags201/orig/ac.coff | /workspace/unpacked/ags-201/ac.coff | 862208 | c2cd7e7060b514bf3789e3fa86a545090f85267e61875524020ed09cb1dc322f |
| 2.01.031 | 2.01 | base release | coff (plain DJGPP image) | ac.coff | ags201/orig/ac.coff | ags201/orig/ac.coff | 862208 | c2cd7e7060b514bf3789e3fa86a545090f85267e61875524020ed09cb1dc322f |
| 2.02.035 | 2.02 | base release | djp (LZO1X-unpacked DJGPP-COFF) | ac.exe | not tracked | /workspace/bin/ags-202/ac.exe | 362512 | 8147c8a6d9136416710a771adc3429b913fb03efc99da6e35780a6e09774cd19 |
| 2.02.035 | 2.02 | base release | coff (plain DJGPP image) | ac.coff | ags202/orig/ac.coff | /workspace/unpacked/ags-202/ac.coff | 868352 | 728d440248a7202ecbaca92a84c1108d8652cdd267f2984cd63d3cd8f5f04ee5 |
| 2.02.035 | 2.02 | base release | coff (plain DJGPP image) | ac.coff | ags202/orig/ac.coff | ags202/orig/ac.coff | 868352 | 728d440248a7202ecbaca92a84c1108d8652cdd267f2984cd63d3cd8f5f04ee5 |
| 2.03.039 | 2.03 | base release | djp (LZO1X-unpacked DJGPP-COFF) | ac.exe | not tracked | /workspace/bin/ags-203/ac.exe | 389128 | 2727891fc5961e8334fe29ccf362bca090dabed8e5be55c5ef8e3314b7e263ab |
| 2.03.039 | 2.03 | base release | coff (plain DJGPP image) | ac.coff | ags203/orig/ac.coff | /workspace/unpacked/ags-203/ac.coff | 929792 | 75c4c7a4f15721d68c964a5f57d3179a306f4534e0a28224638cbce1f504823c |
| 2.03.039 | 2.03 | base release | coff (plain DJGPP image) | ac.coff | ags203/orig/ac.coff | ags203/orig/ac.coff | 929792 | 75c4c7a4f15721d68c964a5f57d3179a306f4534e0a28224638cbce1f504823c |
| 2.03.039 | 2.03 | base release | pe (win32) | acwin.exe | ags203/orig/acwin.exe | ags203/orig/acwin.exe | 122880 | fe908651154970cfec4bfaabe9e7e12b5e6bff743336cc4f0fbb022f005b39e8 |
| 2.04.042 | 2.04 | base release | djp (LZO1X-unpacked DJGPP-COFF) | ac.exe | not tracked | /workspace/bin/ags-204/ac.exe | 390432 | 724177fccfcee247b6457a5db54b3643ef888e6fc0f0dfbabf1b224a91d36aa3 |
| 2.04.042 | 2.04 | base release | coff (plain DJGPP image) | ac.coff | ags204/orig/ac.coff | /workspace/unpacked/ags-204/ac.coff | 933376 | 01c5844c03386c33e60bef55900bc8c3def5bb0496f3c1dd4301a9765d7ea0e9 |
| 2.04.042 | 2.04 | base release | coff (plain DJGPP image) | ac.coff | ags204/orig/ac.coff | ags204/orig/ac.coff | 933376 | 01c5844c03386c33e60bef55900bc8c3def5bb0496f3c1dd4301a9765d7ea0e9 |
| 2.04.042 | 2.04 | base release | pe (win32) | acwin.exe | ags204/orig/acwin.exe | ags204/orig/acwin.exe | 131072 | 6bf6d42d0ec6181bce9ad68959bd43e58ba2a9fc7780eb5c78b99b508c4386d1 |
| 2.05.046 | 2.05 SR-2 | sub-release | djp (LZO1X-unpacked DJGPP-COFF) | ac.exe | not tracked | /workspace/bin/ags-205/ac.exe | 391328 | f8ef30a2ef9fd1575d04b87761139df8db9210a8c403b638be1573f8abbd8d1d |
| 2.05.046 | 2.05 SR-2 | sub-release | coff (plain DJGPP image) | ac.coff | ags205/orig/ac.coff | /workspace/unpacked/ags-205/ac.coff | 935424 | 16739f9191757a3cd1a5275cacc381eb6b98eaea3adb083d0421d8a7389faead |
| 2.05.046 | 2.05 SR-2 | sub-release | coff (plain DJGPP image) | ac.coff | ags205/orig/ac.coff | ags205/orig/ac.coff | 935424 | 16739f9191757a3cd1a5275cacc381eb6b98eaea3adb083d0421d8a7389faead |
| 2.06.053 | 2.06 | base release | pe (win32) | ACWIN.EXE | ags206/orig/builds/2.06.053/ACWIN.EXE | ags206/orig/builds/2.06.053/ACWIN.EXE | 155648 | 4ffcb1356c49459926b5869be14cd963f96c407f408e6da411ac0ef070d29562 |
| 2.06.054 | 2.06 SR-1 | sub-release | djp (LZO1X-unpacked DJGPP-COFF) | ac.exe | not tracked | /workspace/bin/ags-206/ac.exe | 393032 | 55ef320bd402e593393b8a57147a2441f50ccf13b89d08c049097e8fa7dab1cc |
| 2.06.054 | 2.06 SR-1 | sub-release | coff (plain DJGPP image) | ac.coff | ags206/orig/ac.coff | /workspace/unpacked/ags-206/ac.coff | 941568 | dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07 |
| 2.06.054 | 2.06 SR-1 | sub-release | coff (plain DJGPP image) | ac.coff | ags206/orig/ac.coff | ags206/orig/ac.coff | 941568 | dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07 |
| 2.07.064 | 2.07 | base release | coff (plain DJGPP image) | ac.exe | ags207/orig/builds/2.07.064/ac.exe | ags207/orig/builds/2.07.064/ac.exe | 969728 | aee7b3837a4fa778eafc12a8f896123f52bf77ec86beb9bc6189825342995471 |
| 2.07.069 | 2.07 SR-2 | sub-release | coff (plain DJGPP image) | larryvtd.exe | ags207/orig/builds/2.07.069/larryvtd.exe | ags207/orig/builds/2.07.069/larryvtd.exe | 972288 | 41a2701415937659fe513961ee9f7d676b6fd0bf8bb35a651ba32224bd911e94 |
| 2.07.070 | 2.07 SR-3 | sub-release | coff (plain DJGPP image) | ac.exe | ags207/orig/builds/2.07.070/ac.exe | ags207/orig/builds/2.07.070/ac.exe | 972288 | df4e5697dfef99abc87ed9322ea9b7a8d9661ef97c29621d5b9c269740763c5a |
| 2.07.073 | 2.07 SR-4 | sub-release | djp (LZO1X-unpacked DJGPP-COFF) | ac.exe | not tracked | /workspace/bin/ags-207/ac.exe | 397124 | 73d23009a2a584873652d2b0236c85f85883d7cfbfdf30c181dbc21edf731af3 |
| 2.07.073 | 2.07 SR-4 | sub-release | coff (plain DJGPP image) | ac.coff | ags207/orig/ac.coff | /workspace/unpacked/ags-207/ac.coff | 972288 | 166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66 |
| 2.07.073 | 2.07 SR-4 | sub-release | coff (plain DJGPP image) | ac.coff | ags207/orig/ac.coff | ags207/orig/ac.coff | 972288 | 166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66 |
| 2.10.087 | 2.10 | base release | pe (win32) | ACWIN.EXE | ags210/orig/builds/2.10.087/ACWIN.EXE | ags210/orig/builds/2.10.087/ACWIN.EXE | 307200 | cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a |
| 2.10.088 | 2.10 | base release | djp (LZO1X-unpacked DJGPP-COFF) | ac.exe | not tracked | /workspace/bin/ags-210/ac.exe | 401980 | 41fe9890c4a21eccbf19e471ac31e8e6ac1bda1b250447deff9c89559275bf0d |
| 2.10.088 | 2.10 | base release | coff (plain DJGPP image) | ac.coff | ags210/orig/ac.coff | /workspace/unpacked/ags-210/ac.coff | 1001472 | 6a51a8a245db82261c8d1a5b0b5a91c3e357e521de05d1cc6d8f5d7e04eb6e47 |
| 2.10.088 | 2.10 | base release | coff (plain DJGPP image) | ac.coff | ags210/orig/ac.coff | ags210/orig/ac.coff | 1001472 | 6a51a8a245db82261c8d1a5b0b5a91c3e357e521de05d1cc6d8f5d7e04eb6e47 |
| 2.11.089 | 2.11 | base release | djp (LZO1X-unpacked DJGPP-COFF) | ac.exe | not tracked | /workspace/bin/ags-211/ac.exe | 401948 | 52f92f92b60d58c454b815376448b90f939df6b072e6d9a565c5749c0c612ef7 |
| 2.11.089 | 2.11 | base release | coff (plain DJGPP image) | ac.coff | ags211/orig/ac.coff | /workspace/unpacked/ags-211/ac.coff | 1001472 | 33da0b6847b6699c7d4e192b05413b06ba31e709a7e9f9ca32a34d11d9dc2466 |
| 2.11.089 | 2.11 | base release | coff (plain DJGPP image) | ac.coff | ags211/orig/ac.coff | ags211/orig/ac.coff | 1001472 | 33da0b6847b6699c7d4e192b05413b06ba31e709a7e9f9ca32a34d11d9dc2466 |
| 2.11.090 | 2.11 SR-2 | sub-release | coff (plain DJGPP image) | ac.exe | ags211/orig/builds/2.11.090/ac.exe | ags211/orig/builds/2.11.090/ac.exe | 1001472 | 43f9e8db58d53f38d7d63d938d7d4ef3a4bb98b8eca0e1b9a43be34c29a9b6dc |
| 2.12.097 | 2.12 | base release | djp (LZO1X-unpacked DJGPP-COFF) | ac.exe | not tracked | /workspace/bin/ags-212/ac.exe | 402820 | 7045a1d083659e62a8043a38eab3e335abd6816ea1bfdf7eee1b3da41e3c2c52 |
| 2.12.097 | 2.12 | base release | coff (plain DJGPP image) | ac.coff | ags212/orig/ac.coff | /workspace/unpacked/ags-212/ac.coff | 1004032 | 256d024fd0f6f876119a32b8de44efcbf88e9446fdd0e2652036a3044bece9d8 |
| 2.12.097 | 2.12 | base release | coff (plain DJGPP image) | ac.coff | ags212/orig/ac.coff | ags212/orig/ac.coff | 1004032 | 256d024fd0f6f876119a32b8de44efcbf88e9446fdd0e2652036a3044bece9d8 |
| 2.14.110 | 2.14 | base release | coff (plain DJGPP image) | dirk1.exe | ags214/orig/builds/2.14.110/dirk1.exe | ags214/orig/builds/2.14.110/dirk1.exe | 1129984 | 20fd8b1e793baa9f391415bb06370f67f7335ec03bf2a07b0f61b85d7974c5b5 |
| 2.14.115 | 2.14 SR-3 | sub-release | coff (plain DJGPP image) | MODPLAY.exe | ags214/orig/builds/2.14.115/MODPLAY.exe | ags214/orig/builds/2.14.115/MODPLAY.exe | 1138688 | 6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d |
| 2.14.115 | 2.14 SR-3 | sub-release | coff (plain DJGPP image) | ORB.exe | ags214/orig/builds/2.14.115/ORB.exe | ags214/orig/builds/2.14.115/ORB.exe | 1138688 | 6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d |
| 2.14.115 | 2.14 SR-3 | sub-release | coff (plain DJGPP image) | THEDOME.exe | ags214/orig/builds/2.14.115/THEDOME.exe | ags214/orig/builds/2.14.115/THEDOME.exe | 1138688 | 6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d |
| 2.14.118 | 2.14 SR-4 | sub-release (candidate) | coff (plain DJGPP image) | ac-dos.exe | ags214/orig/builds/2.14.118/ac-dos.exe | ags214/orig/builds/2.14.118/ac-dos.exe | 1139200 | 7d87bac8d64c710f94fc940ce0e6b0dbd72d194aa874515f348e49fa73bd34e7 |
| 2.14.118 | 2.14 SR-4 | sub-release (candidate) | pe (win32) | acwin.exe | ags214/orig/builds/2.14.118/acwin.exe | ags214/orig/builds/2.14.118/acwin.exe | 955614 | 063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f |
| 2.14.119 | 2.14 SR-5 | sub-release | djp (LZO1X-unpacked DJGPP-COFF) | acdos.exe | not tracked | /workspace/bin/ags-214-sr5/acdos.exe | 417360 | 0efde332f779505fce9f788658f4de018b9e8ad00e032b718ca7a9b67a7e7268 |
| 2.14.119 | 2.14 SR-5 | sub-release | pe (win32) | acwin.exe | not tracked | /workspace/bin/ags-214-sr5/acwin.exe | 692224 | 9a34bdb46273140c24de7fd497cbf6f9d76a8750a601647f11c8793990d38c73 |
| 2.14.119 | 2.14 SR-5 | sub-release | coff (plain DJGPP image) | acdos.coff | not tracked | /workspace/unpacked/ags-214-sr5/acdos.coff | 1139200 | b26179518f73c5f5fc82e463523416e3db2b3756d233050413e31c51327fe005 |
| 2.15.124 | 2.15 | base release | coff (plain DJGPP image) | pizzaq.exe | ags215/orig/builds/2.15.124/pizzaq.exe | ags215/orig/builds/2.15.124/pizzaq.exe | 1142784 | 1efdd12e4926f3572219e7be87b7da4eabcfb0d6b17c1a3937005450b36037e0 |
| 2.15.130 | 2.15 SR-2 | sub-release | coff (plain DJGPP image) | daylight.exe | ags215/orig/builds/2.15.130/daylight.exe | ags215/orig/builds/2.15.130/daylight.exe | 1144832 | ce6df91ac79b1d5e9f0642c329feb0a130674e2a2007c96e3b731ac4048dd09e |
| 2.15.132 | 2.15 SR-3 | sub-release | djp (LZO1X-unpacked DJGPP-COFF) | acdos.exe | not tracked | /workspace/bin/ags-215-sr3/acdos.exe | 420360 | cdd8fc04f46ebd09117c0d0c7406bc99e86be34ad7bb39d13741c6bdde1de0e8 |
| 2.15.132 | 2.15 SR-3 | sub-release | pe (win32) | acwin.exe | not tracked | /workspace/bin/ags-215-sr3/acwin.exe | 786432 | e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992 |
| 2.15.132 | 2.15 SR-3 | sub-release | coff (plain DJGPP image) | acdos.coff | not tracked | /workspace/unpacked/ags-215-sr3/acdos.coff | 1154560 | bbb38786facef03cb8708118840eca86e7ac5e93c1063d2c49bb22ae8675b65f |
| 2.20.154 | 2.20 | base release | djp (LZO1X-unpacked DJGPP-COFF) | acdos.exe | not tracked | /workspace/bin/ags-22/acdos.exe | 354020 | f9266a7555a22ffc8f24ab32acbd8dda5079c942ba5bcd19655777aed4d72c3d |
| 2.20.154 | 2.20 | base release | pe (win32) | acwin.exe | ags220/orig/acwin.exe | /workspace/bin/ags-22/acwin.exe | 651264 | a7f619016585213f798a096937a53bed5950213dc1e8da4882468edd9bd3a65d |
| 2.20.154 | 2.20 | base release | coff (plain DJGPP image) | acdos.coff | ags220/orig/ac.coff | /workspace/unpacked/ags-22/acdos.coff | 1099264 | 665138c294352b1af871ea03fc7d06c3d841b16a3b82e75516b570aec33c3e95 |
| 2.20.154 | 2.20 | base release | coff (plain DJGPP image) | ac.coff | ags220/orig/ac.coff | ags220/orig/ac.coff | 1099264 | 665138c294352b1af871ea03fc7d06c3d841b16a3b82e75516b570aec33c3e95 |
| 2.20.154 | 2.20 | base release | pe (win32) | acwin.exe | ags220/orig/acwin.exe | ags220/orig/acwin.exe | 651264 | a7f619016585213f798a096937a53bed5950213dc1e8da4882468edd9bd3a65d |
| 2.21.158 | 2.21 line | patch build | pe (win32) | Calsoon.exe | ags221/orig/builds/2.21.158/Calsoon.exe | ags221/orig/builds/2.21.158/Calsoon.exe | 2865508 | 0735beda9d79e60223adca519635d40999bf1b8c80815925124c730252f1f5ed |
| 2.21.162 | 2.21 line | patch build | coff (plain DJGPP image) | WTII.exe | ags221/orig/builds/2.21.162/WTII.exe | ags221/orig/builds/2.21.162/WTII.exe | 1103872 | 3f57a33c7830a86e71673f299d8db6aef7300c5ac5836698c582ac206af4fb33 |
| 2.21.167 | 2.21 line | patch build | pe (win32) | HMPP.exe | ags221/orig/builds/2.21.167/HMPP.exe | ags221/orig/builds/2.21.167/HMPP.exe | 3812053 | 7289b19122e365b2584960cfa06f3e875d2c39915dc6f7428c334d93882193ae |
| 2.21.168 | 2.21 | base release | djp (LZO1X-unpacked DJGPP-COFF) | acdos.exe | not tracked | /workspace/bin/ags-221/acdos.exe | 353196 | c5e4115feef2220767e11f8c3997729c0574160a3a78acfcce3da4336d9a4766 |
| 2.21.168 | 2.21 | base release | pe (win32) | acwin.exe | not tracked | /workspace/bin/ags-221/acwin.exe | 651264 | d2f295d9e7122186b9373b5acef075cd0eb1f1ef3da09e60b404c802b3b682a5 |
| 2.21.168 | 2.21 | base release | coff (plain DJGPP image) | acdos.coff | ags221/orig/ac.coff | /workspace/unpacked/ags-221/acdos.coff | 1112064 | 9ad905b77bf13f9ae60633997aff1f71ab4bd80ba5ccaaa733ea363fe205fb31 |
| 2.21.168 | 2.21 | base release | coff (plain DJGPP image) | ac.coff | ags221/orig/ac.coff | ags221/orig/ac.coff | 1112064 | 9ad905b77bf13f9ae60633997aff1f71ab4bd80ba5ccaaa733ea363fe205fb31 |
| 2.22.171 | 2.22 line | patch build | pe (win32) | ACWIN.EXE | ags222/orig/builds/2.22.171/ACWIN.EXE | ags222/orig/builds/2.22.171/ACWIN.EXE | 659456 | a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0 |
| 2.22.171 | 2.22 line | patch build | coff (plain DJGPP image) | Hermit.exe | ags222/orig/builds/2.22.171/Hermit.exe | ags222/orig/builds/2.22.171/Hermit.exe | 1153536 | 8495d97d37361383c53624520da722613eb762757333adec2a8cf0638628c54e |
| 2.22.174 | 2.22 line | patch build | coff (plain DJGPP image) | COFFEEBREAK.exe | ags222/orig/builds/2.22.174/COFFEEBREAK.exe | ags222/orig/builds/2.22.174/COFFEEBREAK.exe | 1155584 | dd4af55191f2e8bcb4186f465b2dc37130ceed9515a1e496a712f95b062214f8 |
| 2.22.181 | 2.22 | base release | djp (LZO1X-unpacked DJGPP-COFF) | acdos.exe | not tracked | /workspace/bin/ags-222/acdos.exe | 356772 | 5d65c72e5b08f68f843c983ac04e87772e8a2335e83262c3b38c5c32bad0bf61 |
| 2.22.181 | 2.22 | base release | pe (win32) | acwin.exe | not tracked | /workspace/bin/ags-222/acwin.exe | 659456 | d42f872fa77b05508ff676127defa3e71f6e67c66a668a2ffff232308fa0a63a |
| 2.22.181 | 2.22 | base release | coff (plain DJGPP image) | acdos.coff | ags222/orig/ac.coff | /workspace/unpacked/ags-222/acdos.coff | 1158144 | 652a1ffc9b8d11c24fcc12548b8665ff3ece3983ae8e4b0d63d4b3688b36461b |
| 2.22.181 | 2.22 | base release | coff (plain DJGPP image) | ac.coff | ags222/orig/ac.coff | ags222/orig/ac.coff | 1158144 | 652a1ffc9b8d11c24fcc12548b8665ff3ece3983ae8e4b0d63d4b3688b36461b |
| 2.30.216 | 2.30 line | patch build | coff (plain DJGPP image) | acdos.exe | ags230/orig/builds/2.30.216/acdos.exe | ags230/orig/builds/2.30.216/acdos.exe | 1531392 | 07da42636f85fc32ae410d5ee315aa979f0858bae63095e9c67d994ad497e562 |
| 2.30.216 | 2.30 line | patch build | pe (win32) | acwin.exe | ags230/orig/builds/2.30.216/acwin.exe | ags230/orig/builds/2.30.216/acwin.exe | 643072 | 26fe3cf1313d4ce33f8300c4cddb8ead33dee357e493d5fd34e20d1516041bd9 |
| 2.30.221 | 2.30 | base release | djp (LZO1X-unpacked DJGPP-COFF) | acdos.exe | not tracked | /workspace/bin/ags-23/acdos.exe | 457048 | 6dca0da51ff8e919583e01af829bf0519c86089d21ee6ce932cb06a0d307dc75 |
| 2.30.221 | 2.30 | base release | pe (win32) | acwin.exe | not tracked | /workspace/bin/ags-23/acwin.exe | 643072 | 46005b9d745aeb4ad17a3484d1cfc6a1f60ae0b9ecf7a1961b7d06269b83c1af |
| 2.30.221 | 2.30 | base release | coff (plain DJGPP image) | acdos.coff | not tracked | /workspace/unpacked/ags-23/acdos.coff | 1533952 | 691e34edfceb7cb64091a896fa4795745f6f534bbbdeb72d1a60079269d97831 |
| 2.30.225 | 2.30 line | patch build | pe (win32) | ACWIN.EXE | ags230/orig/builds/2.30.225/ACWIN.EXE | ags230/orig/builds/2.30.225/ACWIN.EXE | 647168 | e5c8c5234769745f026786cc39e3a50fa9fc97be383f33e645102d6f1e8032d7 |
| 2.30.226 | 2.30 line | patch build | pe (win32) | RODEQUEST1.exe | ags230/orig/builds/2.30.226/RODEQUEST1.exe | ags230/orig/builds/2.30.226/RODEQUEST1.exe | 1196321 | f6edb3f9262e3a30d6e0fe7c5bff0742b12b439a64c9833e75c4efe0f9e22898 |
| 2.31.246 | 2.31 | base release | djp (LZO1X-unpacked DJGPP-COFF) | acdos.exe | not tracked | /workspace/bin/ags-231/acdos.exe | 460852 | 07d697e75c703d71c042cdea4753058e595850e853930db070cfc3fc31b6ff00 |
| 2.31.246 | 2.31 | base release | pe (win32) | acwin.exe | not tracked | /workspace/bin/ags-231/acwin.exe | 655360 | b8ddc91face7148d5fc56e793df6e1fc084c2ddd465a27f8fc30c3576f37ebd7 |
| 2.31.246 | 2.31 | base release | coff (plain DJGPP image) | acdos.coff | not tracked | /workspace/unpacked/ags-231/acdos.coff | 1558528 | 7f777f9854198d6c0cf9bde4fec1884cd1124b607f0354169546267563937f69 |
| 2.40.261 | 2.4 line | patch build | pe (win32) | Fart.exe | ags240/orig/builds/2.40.261/Fart.exe | ags240/orig/builds/2.40.261/Fart.exe | 1138006 | 3b6b2a2c81bb91e39343efe7bd8bf6df9daacfa0f6875e5656dfe4bab79dab1f |
| 2.40.265 | 2.4 line | patch build | pe (win32) | superdisk.exe | ags240/orig/builds/2.40.265/superdisk.exe | ags240/orig/builds/2.40.265/superdisk.exe | 1304065 | 10002a286c27e052e22192b592551d837085b0926fbb688b6e4a7120e897da0b |
| 2.40.282 | 2.4 line | patch build | pe (win32) | LJE.exe | ags240/orig/builds/2.40.282/LJE.exe | ags240/orig/builds/2.40.282/LJE.exe | 2133182 | 19a5221d6afc8ebe51dce327b77f4079d6eec2f81d480b41057e339165f47e0c |
| 2.40.291 | 2.4 line | patch build | pe (win32) | Firewall DEMO.exe | ags240/orig/builds/2.40.291/Firewall DEMO.exe | ags240/orig/builds/2.40.291/Firewall DEMO.exe | 2839412 | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| 2.40.297 | 2.4 line | patch build | pe (win32) | sq2vgademo.exe | ags240/orig/builds/2.40.297/sq2vgademo.exe | ags240/orig/builds/2.40.297/sq2vgademo.exe | 4007953 | b4d4e30a3a5bfd730d6225af4118b511d6fc65fd6081dd56912799b23f12c38c |
| 2.40.299 | 2.4 line | patch build | pe (win32) | bert.exe | ags240/orig/builds/2.40.299/bert.exe | ags240/orig/builds/2.40.299/bert.exe | 1726766 | dd72c2f10f041b9dc4e3b26ce237b57b6422ec23ce322b47cd491995106bf7c2 |
| 2.40.311 | 2.4 | base release | pe (win32) | peninsula.exe | ags240/orig/builds/2.40.311/peninsula.exe | ags240/orig/builds/2.40.311/peninsula.exe | 2068383 | 4cabbf8cdf6e7a8f6c0cda68e5fab2465aea373c8f701404a57d4a1c99b825a1 |
| 2.40.317 | 2.4 line | patch build | pe (win32) | Java Jo's Koffee Stand!.exe | ags240/orig/builds/2.40.317/Java Jo's Koffee Stand!.exe | ags240/orig/builds/2.40.317/Java Jo's Koffee Stand!.exe | 1623899 | c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| 2.40.317 | 2.4 line | patch build | pe (win32) | town.exe | ags240/orig/builds/2.40.317/town.exe | ags240/orig/builds/2.40.317/town.exe | 1492822 | cedb5169aff9a226fc717aa3980953648bfcb1095a84b47b16d2b9d7e31f82b3 |
| 2.40.320 | 2.4 line | patch build | pe (win32) | teamwork.exe | ags240/orig/builds/2.40.320/teamwork.exe | ags240/orig/builds/2.40.320/teamwork.exe | 1096149 | 6d9853107d6f96a6ce57dca74e0ab739f681dd903764f6bfbd17dc62c26cbbdd |
| 2.40.321 | 2.4a | sub-release | pe (win32) | mags.exe | ags240/orig/builds/2.40.321/mags.exe | ags240/orig/builds/2.40.321/mags.exe | 2112993 | 22031966762ce4df58fae49d091178aa85869f80caf50dbb9c0f62b6d66400cd |
| 2.40.325 | 2.4b | sub-release | djp (LZO1X-unpacked DJGPP-COFF) | acdos.exe | not tracked | /workspace/bin/ags-24b/acdos.exe | 615088 | 242941e53db172866abacadd90a7408cbe22f7fe186d0e692571d30f0a84ed71 |
| 2.40.325 | 2.4b | sub-release | pe (win32) | acwin.exe | not tracked | /workspace/bin/ags-24b/acwin.exe | 843833 | 1fb452d2fe4b44abd26422060a503a43b86589a8fd13a6d3ab8b962cd07bb618 |
| 2.40.325 | 2.4b | sub-release | coff (plain DJGPP image) | acdos.coff | not tracked | /workspace/unpacked/ags-24b/acdos.coff | 1847296 | acf18bc2195693979fc6e30e7610201a2dfd61a5d6ed206eac012e918281c418 |
| 2.41.332 | 2.4x line | patch build | pe (win32) | PD.exe | ags241/orig/builds/2.41.332/PD.exe | ags241/orig/builds/2.41.332/PD.exe | 3853394 | 94e10d1241acbfd3b83c717534e8a4eae23690cbad502d74992fa5b030e9d442 |
| 2.41.350 | 2.4x line | patch build | pe (win32) | exile.exe | ags241/orig/builds/2.41.350/exile.exe | ags241/orig/builds/2.41.350/exile.exe | 13421451 | e837ec5af8f0535158268bebc6d883b7f25cff2849d07d08c4d9710a04ad5b08 |
| 2.50.385 | 2.5 line | patch build | pe (win32) | Wtii-demo.exe | ags250/orig/builds/2.50.385/Wtii-demo.exe | ags250/orig/builds/2.50.385/Wtii-demo.exe | 4044338 | f2ca25949f6368c20cf45768d0af72f20e4c02203778faac2100f30f8aa70205 |
| 2.50.388 | 2.5 line | patch build | pe (win32) | BOS4.exe | ags250/orig/builds/2.50.388/BOS4.exe | ags250/orig/builds/2.50.388/BOS4.exe | 4537869 | 914e64e7d8b1714219a6c3785bcf3faac484dd34a912135dfbd42ebaa1391660 |
| 2.50.390 | 2.5 | base release | upx (unpacked with upx 5.3.1) | acdos.exe | not tracked | /workspace/bin/ags-25/acdos.exe | 558012 | 992da2f2fdfa6181d7332b9a9cc93c098769289129c1f52215c50d7b07c04a8b |
| 2.50.390 | 2.5 | base release | pe (win32) | acwin.exe | ags250/orig/acwin.exe | /workspace/bin/ags-25/acwin.exe | 1028153 | a743b7c70c12a64cc3636689912fe5c4db0ec1f3c603275028518920064d0094 |
| 2.50.390 | 2.5 | base release | mz (dos executable) | acdos.exe | not tracked | /workspace/unpacked_pe/ags-25__acdos.exe | 2046976 | ff9da97784cb837eae0672ef202952ae515aa47bef799dffad335ac58b4e18ff |
| 2.50.390 | 2.5 | base release | pe (win32) | acwin.exe | ags250/orig/acwin.exe | /workspace/unpacked_pe/ags-25__acwin.exe | 1028153 | a743b7c70c12a64cc3636689912fe5c4db0ec1f3c603275028518920064d0094 |
| 2.50.390 | 2.5 | base release | coff (plain DJGPP image) | acdos.coff | ags250/orig/ac.coff | /workspace/unpacked/ags-25/acdos.coff | 2044928 | 2c75c099b86eae4d2109d4314b08f76f86462fec8d9f75316cfae0260a94d31a |
| 2.50.390 | 2.5 | base release | coff (plain DJGPP image) | ac.coff | ags250/orig/ac.coff | ags250/orig/ac.coff | 2044928 | 2c75c099b86eae4d2109d4314b08f76f86462fec8d9f75316cfae0260a94d31a |
| 2.50.390 | 2.5 | base release | pe (win32) | acwin.exe | ags250/orig/acwin.exe | ags250/orig/acwin.exe | 1028153 | a743b7c70c12a64cc3636689912fe5c4db0ec1f3c603275028518920064d0094 |
| 2.50.395 | 2.5b | sub-release | pe (win32) | isn.exe | ags250/orig/builds/2.50.395/isn.exe | ags250/orig/builds/2.50.395/isn.exe | 7932669 | 8ad7e209f36c622122a2c033d9a076d67d5e7746c4b2ca45f37c789db551b270 |
| 2.51.440 | 2.51a | sub-release | upx (unpacked with upx 5.3.1) | acdos.exe | not tracked | /workspace/bin/ags-251a/acdos.exe | 562532 | 04b95873cc4e49875068d82557b80a8df122228f48a4691766294aa8bb65a716 |
| 2.51.440 | 2.51a | sub-release | upx (unpacked with upx 5.3.1) | acwin.exe | not tracked | /workspace/bin/ags-251a/acwin.exe | 451584 | 3c30c766cbcf616f8a78f4106eb60014725bfac41316d074669dfc2fce1167eb |
| 2.51.440 | 2.51a | sub-release | mz (dos executable) | acdos.exe | not tracked | /workspace/unpacked_pe/ags-251a__acdos.exe | 2060288 | 366e9da9553ad0509a23235db47dc663eef48d390ee9bc127a5b4cb3937c92ef |
| 2.51.440 | 2.51a | sub-release | coff (plain DJGPP image) | acdos.coff | not tracked | /workspace/unpacked/ags-251a/acdos.coff | 2058240 | 623c32c0783edbeb7f8b19145375445ce2fd938bba0dad6a109f57c1bccbe2d4 |
| 2.52.455 | 2.52 | base release | upx (unpacked with upx 5.3.1) | acdos.exe | not tracked | /workspace/bin/ags-252/acdos.exe | 563728 | 1d19c0f9b5dc36edf808404adb1c02827acb2d9c6f92e7877b5a4fd9e22304b6 |
| 2.52.455 | 2.52 | base release | upx (unpacked with upx 5.3.1) | acwin.exe | not tracked | /workspace/bin/ags-252/acwin.exe | 446464 | c87d31cc3c79031c09d13bfb604802ff65279d8973dedee063ba1675fadaffa4 |
| 2.52.455 | 2.52 | base release | mz (dos executable) | acdos.exe | not tracked | /workspace/unpacked_pe/ags-252__acdos.exe | 2070016 | 5f6e4be7e12c291f58aa20e8e15e3097ba4ddaaf48a416439c5e4e29511d5364 |
| 2.52.455 | 2.52 | base release | pe (win32) | acwin.exe | not tracked | /workspace/unpacked_pe/ags-252__acwin.exe | 995328 | 9aea70dd60681677f4a3294f76afab496567243e47feffacd485a65271e8db04 |
| 2.52.455 | 2.52 | base release | coff (plain DJGPP image) | acdos.coff | not tracked | /workspace/unpacked/ags-252/acdos.coff | 2067968 | 254ed6b5c3c65d23ad90752fc79941a218bf2e4525fb2973ce7812011bb89f03 |
| 2.53.466 | 2.53 | base release (candidate) | pe (win32) | MAGS.exe | ags253/orig/builds/2.53.466/MAGS.exe | ags253/orig/builds/2.53.466/MAGS.exe | 6489870 | 3feef96b6a204d35bd29630aa95d8a53ec11cdae2731de9d8b859c32cd7b9735 |
| 2.54.498 | 2.54 line | patch build | pe (win32) | rq2.exe | ags254/orig/builds/2.54.498/rq2.exe | ags254/orig/builds/2.54.498/rq2.exe | 4192097 | 1c408a7dc05047a5467011379ee0b888569710e4994ccaeaebd20559a8c9b1af |
| 2.54.513 | 2.54 line | patch build | pe (win32) | melrin3.exe | ags254/orig/builds/2.54.513/melrin3.exe | ags254/orig/builds/2.54.513/melrin3.exe | 1686016 | 240a2af0ac804da550f0912e49ea7aba049938386b5258641e005e7c02dade04 |
| 2.54.522 | 2.54 | base release | upx (unpacked with upx 5.3.1) | acdos.exe | not tracked | /workspace/bin/ags-254/acdos.exe | 589056 | 7f0e523b82575e978511c4a8c924bd3a6587aea9c204fba22a2e3c12a4ec5265 |
| 2.54.522 | 2.54 | base release | upx (unpacked with upx 5.3.1) | acwin.exe | not tracked | /workspace/bin/ags-254/acwin.exe | 494080 | 566a539440d70eb7a49d0182e201ab49111d172faf8c8a8047ac28098dda9ce0 |
| 2.54.522 | 2.54 | base release | mz (dos executable) | acdos.exe | not tracked | /workspace/unpacked_pe/ags-254__acdos.exe | 2181632 | 79ccc49c37aec9880b46a9d932ac8e66a007e89faf793ca3da28ce0896001f1e |
| 2.54.522 | 2.54 | base release | coff (plain DJGPP image) | acdos.coff | not tracked | /workspace/unpacked/ags-254/acdos.coff | 2179584 | 1e806e10e6cf9ebd68b78d365f9bcfde67fc4aa25730904302d73b106e929ee1 |
| 2.55.560 | 2.55 | base release | upx (unpacked with upx 5.3.1) | acwin.exe | not tracked | /workspace/bin/ags-255/acwin.exe | 501760 | 3b68b83ad89f332fdac3211a3dcaf7ceb58efb6dca669deb8c63bae1b01f7d70 |
| 2.55.560 | 2.55 | base release | pe (win32) | acwin.exe | not tracked | /workspace/unpacked/ags-255/acwin.exe | 1134592 | da08bd2a2d85191e4650714ac75d2dc6b048de830cb75bcf2a2b834e48438310 |
| 2.56.627 | 2.56d | sub-release | upx (unpacked with upx 5.3.1) | acdos.exe | not tracked | /workspace/bin/ags-256d/acdos.exe | 628232 | d25a107911f5b00afa2d253710896bbd3490b4dd34b012a82851666de1c61712 |
| 2.56.627 | 2.56d | sub-release | upx (unpacked with upx 5.3.1) | acwin.exe | not tracked | /workspace/bin/ags-256d/acwin.exe | 505344 | 73eadcaaced48baaf9760ce0bfe3dfadf1bd040254cb1a48ecc4ac7716d5224d |
| 2.56.627 | 2.56d | sub-release | mz (dos executable) | acdos.exe | not tracked | /workspace/unpacked_pe/ags-256d__acdos.exe | 1734656 | f31e410406b7c2723e9a28bdc416cfbca3c84afaefb7e186d7e992d022d6c230 |
| 2.56.627 | 2.56d | sub-release | coff (plain DJGPP image) | acdos.coff | not tracked | /workspace/unpacked/ags-256d/acdos.coff | 1732608 | a3117910cb67963467701bf56ddb3892fbdfdd56f5be33a29e40456b326045bd |
| 2.56.627 | 2.56d | sub-release | upx (unpacked with upx 5.3.1) | evillodge.exe | ags256/orig/builds/2.56.627/evillodge.exe | ags256/orig/builds/2.56.627/evillodge.exe | 982457 | effb243ed67419dcd4d3044a5fdec0159e0ec11c887e7c96310f3eadc472cadf |
| 2.60.694 | 2.6 | base release | pe (win32) | T I A B.exe | ags260/orig/builds/2.60.694/T I A B.exe | ags260/orig/builds/2.60.694/T I A B.exe | 5370873 | 48684b20ac91dbe9c90ce99c6163d75b3d8449f1ea4fd206c054ecf8ce871a29 |
| 2.61.747 | 2.61 | base release | upx (unpacked with upx 5.3.1) | acdos.exe | not tracked | /workspace/bin/ags-261/acdos.exe | 641396 | 8bef55eef5df1f002cc092dce80e096d80f1109317d2a42d4a106cb48731bde1 |
| 2.61.747 | 2.61 | base release | upx (unpacked with upx 5.3.1) | acwin.exe | not tracked | /workspace/bin/ags-261/acwin.exe | 519680 | 4aad8eef91138127c220d32046db5bbdc56f79d7cc62fce8df55414669aba6ea |
| 2.61.747 | 2.61 | base release | mz (dos executable) | acdos.exe | not tracked | /workspace/unpacked_pe/ags-261__acdos.exe | 1706496 | 83127a0b884fa0a8ef9ee70ff737e31d26726de3c6c98bf6c2368cc2b4ca29e1 |
| 2.61.747 | 2.61 | base release | coff (plain DJGPP image) | acdos.coff | not tracked | /workspace/unpacked/ags-261/acdos.coff | 1704448 | 654d0e4967cd1d27abbd93de01c87a22ef0e3c9577a5f1da4ec1fede08895e9b |
| 2.61.747 | 2.61 | base release | upx (unpacked with upx 5.3.1) | spacemaze.exe | ags261/orig/builds/2.61.747/spacemaze.exe | ags261/orig/builds/2.61.747/spacemaze.exe | 1069228 | 9c58bfd1964fbc0507b379adb7b368c201ad5332a1f170f8b4424e55155f31a4 |
| 2.62.772 | 2.62 | base release | upx (unpacked with upx 5.3.1) | acdos.exe | not tracked | /workspace/bin/ags-262/acdos.exe | 644812 | f1a8d6af963d4a30d824f2cdb5123334e8ad9f5125728568fbda41e8ce8ea5c8 |
| 2.62.772 | 2.62 | base release | upx (unpacked with upx 5.3.1) | acwin.exe | not tracked | /workspace/bin/ags-262/acwin.exe | 522752 | 05e7b195362c92e725e08b150a3f6ee7b8a9c32704ee9973844d7a101831c0ec |
| 2.62.772 | 2.62 | base release | mz (dos executable) | acdos.exe | not tracked | /workspace/unpacked_pe/ags-262__acdos.exe | 1717248 | c94ae1edb82c633b4ad38a9cca747d8903ca85b34673f7beb3f2cd3481637723 |
| 2.62.772 | 2.62 | base release | pe (win32) | acwin.exe | not tracked | /workspace/unpacked_pe/ags-262__acwin.exe | 1167360 | bc91ed0a0ba056e8262b6a3fa860c3ebc718fc06083701e93caad5a5ca404d5c |
| 2.62.772 | 2.62 | base release | coff (plain DJGPP image) | acdos.coff | not tracked | /workspace/unpacked/ags-262/acdos.coff | 1715200 | bcd255b48ba01be682e308e8d07c7ea1911d687fed5139c07bfadf9574fba26b |
| 2.70.845 | 2.7 line | patch build | pe (win32) | catacombic.exe | ags270/orig/builds/2.70.845/catacombic.exe | ags270/orig/builds/2.70.845/catacombic.exe | 2442496 | bd570965fd850b7c199b86f4ad72e97ded5631a698203e556e21c4a3766b7225 |
| 2.70.864 | 2.7 | base release | upx (unpacked with upx 5.3.1) | acwin.exe | not tracked | /workspace/bin/ags-27/acwin.exe | 551936 | 3b3ae7ae9a85601c0c3cd0ac0588fbf0f7e20e5919739cbc483ca9b1b7ebd5dd |
| 2.70.864 | 2.7 | base release | pe (win32) | acwin.exe | not tracked | /workspace/unpacked/ags-27/acwin.exe | 1245184 | 869ca49238217fc25569c6fc5e66aaab57f41b8be16da550bc7173b541e01868 |
| 2.70.864 | 2.7 | base release | upx (unpacked with upx 5.3.1) | illusions.exe | ags270/orig/builds/2.70.864/illusions.exe | ags270/orig/builds/2.70.864/illusions.exe | 2576009 | 18687f3e333a1d226a4ade1f417cf3c958dd6a9839d2c9d1547a6eb18f17debe |
| 2.71.872 | 2.7x line | patch build | pe (win32) | thewronggame.exe | ags271/orig/builds/2.71.872/thewronggame.exe | ags271/orig/builds/2.71.872/thewronggame.exe | 1496064 | 275d375914f4d8634df4b2bf3a230827ac38fa0272510038162c0fe49698e601 |
| 2.71.894 | 2.71 | base release | upx (unpacked with upx 5.3.1) | acwin.exe | not tracked | /workspace/bin/ags-271/acwin.exe | 564224 | c15e80a27b93999d46991152e5311213f9e3c0af1a3a745a7bd49bb09f8bad9d |
| 2.71.894 | 2.71 | base release | pe (win32) | acwin.exe | not tracked | /workspace/unpacked/ags-271/acwin.exe | 1298432 | 0509e4d455832f68ca3bbe7313fe1bc8e32225de8c1dc7ad0a7889e6705d2c98 |
| 2.71.894 | 2.71 | base release | upx (unpacked with upx 5.3.1) | 24.exe | ags271/orig/builds/2.71.894/24.exe | ags271/orig/builds/2.71.894/24.exe | 1932370 | 15dde560dd3e653f6be3d3c850f2a6fdcc7109c6bdfbeaea9f5210adfefa45fa |
| 2.72.915 | 2.72 line | patch build | pe (win32) | asl.exe | ags272/orig/builds/2.72.915/asl.exe | ags272/orig/builds/2.72.915/asl.exe | 2749868 | a67dbad6182853e00d9f7bdedda7fd0b37c0a11b91ed42b278f9a865cfa5078a |
| 2.72.920 | 2.72 | base release | pe (win32) | acwin.exe | not tracked | /workspace/bin/ags-272/acwin.exe | 1368064 | bea7a8554b3124ef58f3df9f20b14d7df115eee5df2dcf60b0e9a8daba5f2a80 |
| 2.72.920 | 2.72 | base release | pe (win32) | acwin.exe | not tracked | /workspace/unpacked_pe/ags-272__acwin.exe | 1368064 | bea7a8554b3124ef58f3df9f20b14d7df115eee5df2dcf60b0e9a8daba5f2a80 |
| 3.00.1000 | AGS 3.0.0 | base release | pe (win32) | wisp.exe | ags300/orig/builds/3.00.1000/wisp.exe | ags300/orig/builds/3.00.1000/wisp.exe | 2090032 | 5449df46253cb9e6c5e7165ca920ab6d6a9f1ea1bc04d462396e23e0ad28e9f0 |
| 3.01.1018 | AGS 3.0.1 | base release | pe (win32) | onna.exe | ags301/orig/builds/3.01.1018/onna.exe | ags301/orig/builds/3.01.1018/onna.exe | 1677534 | 938dfd4abecd012d153bf607c4b0e5048d01a41158c37f7e5ea76a7d5b739c7c |
| 3.12.1074 | AGS 3.1.2 SP1 | base release | pe (win32) | cellar.exe | ags312/orig/builds/3.12.1074/cellar.exe | ags312/orig/builds/3.12.1074/cellar.exe | 4644055 | 54d62416ddeb546a925336122092041d51eae643eeade3c804404b6e3ba840ea |
| 3.20.1110 | AGS 3.2.0 | base release | pe (win32) | wizard.exe | ags320/orig/builds/3.20.1110/wizard.exe | ags320/orig/builds/3.20.1110/wizard.exe | 3814262 | a917701d7424ce3073b0987a94a3170c6ec82ac242db6d2166a6516efe03f79c |
| 3.21.1115 | AGS 3.2.1 | base release | pe (win32) | procrastinator.exe | ags321/orig/builds/3.21.1115/procrastinator.exe | ags321/orig/builds/3.21.1115/procrastinator.exe | 2134380 | a55c8a5fed692bef27d1876761284dd9aca864d2d0f69d4551ae171340ce669f |

## Interpretation

- Identical hashes are aliases of the same bytes, not separate reconstructed builds; all version-owned aliases are shown rather than selecting one arbitrarily.
- Different DOS/Win32 images and different embedded build IDs remain separate even when their source release label is shared.
- A game-bundled executable is an authentic engine sample, not automatically a standalone release distribution.
- Missing provenance, missing source and missing original bytes are separate states.
- This catalogue is not a bit-match report. Strict function bytes, complete object identity and whole-image identity are measured separately.

## Authoritative catalogue data

The fenced block is the lossless editable source for every measured field, correction, root, and version mapping. The summary tables above are a human-readable index; do not edit them independently.

<!-- build-catalogue-source:v1 -->
```json
{
  "binaries": [
    {
      "build": "2.00.028",
      "bytes": 359508,
      "compiled": "Sep 17 1999 at 15:38:58",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-200x",
      "file": "ac.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-200x/ac.exe",
      "pe_timestamp": null,
      "release": "2.00",
      "sha256": "7349e4b0855fbbbe18789c6ef2df605369e77aae575b6d4965735a51dc58acbf",
      "version_label": "2.00"
    },
    {
      "build": "2.01.031",
      "bytes": 360128,
      "compiled": "Sep 24 1999 at 15:53:21",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-201",
      "file": "ac.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-201/ac.exe",
      "pe_timestamp": null,
      "release": "2.01",
      "sha256": "0583e021475882f87bb687799faf2785322ba15c90b78d6bdeede77bfbf46a57",
      "version_label": "2.01"
    },
    {
      "build": "2.02.035",
      "bytes": 362512,
      "compiled": "Oct  2 1999 at 16:49:08",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-202",
      "file": "ac.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-202/ac.exe",
      "pe_timestamp": null,
      "release": "2.02",
      "sha256": "8147c8a6d9136416710a771adc3429b913fb03efc99da6e35780a6e09774cd19",
      "version_label": "2.02"
    },
    {
      "build": "2.03.039",
      "bytes": 389128,
      "compiled": "Nov 22 1999 at 11:23:35",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-203",
      "file": "ac.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-203/ac.exe",
      "pe_timestamp": null,
      "release": "2.03",
      "sha256": "2727891fc5961e8334fe29ccf362bca090dabed8e5be55c5ef8e3314b7e263ab",
      "version_label": "2.03"
    },
    {
      "build": "2.04.042",
      "bytes": 390432,
      "compiled": "Jan  8 2000 at 20:35:16",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-204",
      "file": "ac.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-204/ac.exe",
      "pe_timestamp": null,
      "release": "2.04",
      "sha256": "724177fccfcee247b6457a5db54b3643ef888e6fc0f0dfbabf1b224a91d36aa3",
      "version_label": "2.04"
    },
    {
      "build": "2.05.046",
      "bytes": 391328,
      "compiled": "Feb 17 2000 at 18:30:18",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-205",
      "file": "ac.exe",
      "group": "bin",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/bin/ags-205/ac.exe",
      "pe_timestamp": null,
      "release": "2.05 SR-2",
      "sha256": "f8ef30a2ef9fd1575d04b87761139df8db9210a8c403b638be1573f8abbd8d1d",
      "version_label": "2.05"
    },
    {
      "build": "2.06.054",
      "bytes": 393032,
      "compiled": "Mar  9 2000 at 13:34:37",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-206",
      "file": "ac.exe",
      "group": "bin",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/bin/ags-206/ac.exe",
      "pe_timestamp": null,
      "release": "2.06 SR-1",
      "sha256": "55ef320bd402e593393b8a57147a2441f50ccf13b89d08c049097e8fa7dab1cc",
      "version_label": "2.06"
    },
    {
      "build": "2.07.073",
      "bytes": 397124,
      "compiled": "May 19 2000 at 21:56:55",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-207",
      "file": "ac.exe",
      "group": "bin",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/bin/ags-207/ac.exe",
      "pe_timestamp": null,
      "release": "2.07 SR-4",
      "sha256": "73d23009a2a584873652d2b0236c85f85883d7cfbfdf30c181dbc21edf731af3",
      "version_label": "2.07"
    },
    {
      "build": "2.10.088",
      "bytes": 401980,
      "compiled": "Jul 22 2000 at 19:30:11",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-210",
      "file": "ac.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-210/ac.exe",
      "pe_timestamp": null,
      "release": "2.10",
      "sha256": "41fe9890c4a21eccbf19e471ac31e8e6ac1bda1b250447deff9c89559275bf0d",
      "version_label": "2.10"
    },
    {
      "build": "2.11.089",
      "bytes": 401948,
      "compiled": "Jul 23 2000 at 16:59:13",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-211",
      "file": "ac.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-211/ac.exe",
      "pe_timestamp": null,
      "release": "2.11",
      "sha256": "52f92f92b60d58c454b815376448b90f939df6b072e6d9a565c5749c0c612ef7",
      "version_label": "2.11"
    },
    {
      "build": "2.12.097",
      "bytes": 402820,
      "compiled": "Aug 22 2000 at 18:42:10",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-212",
      "file": "ac.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-212/ac.exe",
      "pe_timestamp": null,
      "release": "2.12",
      "sha256": "7045a1d083659e62a8043a38eab3e335abd6816ea1bfdf7eee1b3da41e3c2c52",
      "version_label": "2.12"
    },
    {
      "build": "2.14.119",
      "bytes": 417360,
      "compiled": "Feb 14 2001 at 17:02:48",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-214-sr5",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/bin/ags-214-sr5/acdos.exe",
      "pe_timestamp": null,
      "release": "2.14 SR-5",
      "sha256": "0efde332f779505fce9f788658f4de018b9e8ad00e032b718ca7a9b67a7e7268",
      "version_label": "2.14 SR-5"
    },
    {
      "build": "2.14.119",
      "bytes": 692224,
      "compiled": "Feb 14 2001 at 22:51:26",
      "container": "pe (win32)",
      "directory": "ags-214-sr5",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/bin/ags-214-sr5/acwin.exe",
      "pe_timestamp": "2001-02-14T22:51:30Z",
      "release": "2.14 SR-5",
      "sha256": "9a34bdb46273140c24de7fd497cbf6f9d76a8750a601647f11c8793990d38c73",
      "version_label": "2.14 SR-5"
    },
    {
      "build": "2.15.132",
      "bytes": 420360,
      "compiled": "Mar 29 2001 at 17:34:51",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-215-sr3",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/bin/ags-215-sr3/acdos.exe",
      "pe_timestamp": null,
      "release": "2.15 SR-3",
      "sha256": "cdd8fc04f46ebd09117c0d0c7406bc99e86be34ad7bb39d13741c6bdde1de0e8",
      "version_label": "2.15 SR-3"
    },
    {
      "build": "2.15.132",
      "bytes": 786432,
      "compiled": "Mar 30 2001 at 11:07:15",
      "container": "pe (win32)",
      "directory": "ags-215-sr3",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/bin/ags-215-sr3/acwin.exe",
      "pe_timestamp": "2001-03-30T10:07:18Z",
      "release": "2.15 SR-3",
      "sha256": "e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992",
      "version_label": "2.15 SR-3"
    },
    {
      "build": "2.20.154",
      "bytes": 354020,
      "compiled": "May 27 2001 at 16:25:39",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-22",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-22/acdos.exe",
      "pe_timestamp": null,
      "release": "2.20",
      "sha256": "f9266a7555a22ffc8f24ab32acbd8dda5079c942ba5bcd19655777aed4d72c3d",
      "version_label": "2.20"
    },
    {
      "build": "2.20.154",
      "bytes": 651264,
      "compiled": "May 27 2001 at 16:39:55",
      "container": "pe (win32)",
      "directory": "ags-22",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-22/acwin.exe",
      "pe_timestamp": "2001-05-27T15:39:59Z",
      "release": "2.20",
      "sha256": "a7f619016585213f798a096937a53bed5950213dc1e8da4882468edd9bd3a65d",
      "version_label": "2.20"
    },
    {
      "build": "2.21.168",
      "bytes": 353196,
      "compiled": "Aug  6 2001 at 23:05:28",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-221",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-221/acdos.exe",
      "pe_timestamp": null,
      "release": "2.21",
      "sha256": "c5e4115feef2220767e11f8c3997729c0574160a3a78acfcce3da4336d9a4766",
      "version_label": "2.21"
    },
    {
      "build": "2.21.168",
      "bytes": 651264,
      "compiled": "Aug  6 2001 at 23:00:09",
      "container": "pe (win32)",
      "directory": "ags-221",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-221/acwin.exe",
      "pe_timestamp": "2001-08-06T22:07:10Z",
      "release": "2.21",
      "sha256": "d2f295d9e7122186b9373b5acef075cd0eb1f1ef3da09e60b404c802b3b682a5",
      "version_label": "2.21"
    },
    {
      "build": "2.22.181",
      "bytes": 356772,
      "compiled": "Dec 13 2001 at 23:11:03",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-222",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-222/acdos.exe",
      "pe_timestamp": null,
      "release": "2.22",
      "sha256": "5d65c72e5b08f68f843c983ac04e87772e8a2335e83262c3b38c5c32bad0bf61",
      "version_label": "2.22"
    },
    {
      "build": "2.22.181",
      "bytes": 659456,
      "compiled": "Dec 13 2001 at 23:15:08",
      "container": "pe (win32)",
      "directory": "ags-222",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-222/acwin.exe",
      "pe_timestamp": "2001-12-13T23:15:09Z",
      "release": "2.22",
      "sha256": "d42f872fa77b05508ff676127defa3e71f6e67c66a668a2ffff232308fa0a63a",
      "version_label": "2.22"
    },
    {
      "build": "2.30.221",
      "bytes": 457048,
      "compiled": "Jan 25 2002 at 01:12:47",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-23",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-23/acdos.exe",
      "pe_timestamp": null,
      "release": "2.30",
      "sha256": "6dca0da51ff8e919583e01af829bf0519c86089d21ee6ce932cb06a0d307dc75",
      "version_label": "2.30"
    },
    {
      "build": "2.30.221",
      "bytes": 643072,
      "compiled": "Jan 25 2002 at 00:56:32",
      "container": "pe (win32)",
      "directory": "ags-23",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-23/acwin.exe",
      "pe_timestamp": "2002-01-25T01:11:18Z",
      "release": "2.30",
      "sha256": "46005b9d745aeb4ad17a3484d1cfc6a1f60ae0b9ecf7a1961b7d06269b83c1af",
      "version_label": "2.30"
    },
    {
      "build": "2.31.246",
      "bytes": 460852,
      "compiled": "Mar 21 2002 at 16:10:57",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-231",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-231/acdos.exe",
      "pe_timestamp": null,
      "release": "2.31",
      "sha256": "07d697e75c703d71c042cdea4753058e595850e853930db070cfc3fc31b6ff00",
      "version_label": "2.31"
    },
    {
      "build": "2.31.246",
      "bytes": 655360,
      "compiled": "Mar 21 2002 at 16:00:32",
      "container": "pe (win32)",
      "directory": "ags-231",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-231/acwin.exe",
      "pe_timestamp": "2002-03-21T16:00:37Z",
      "release": "2.31",
      "sha256": "b8ddc91face7148d5fc56e793df6e1fc084c2ddd465a27f8fc30c3576f37ebd7",
      "version_label": "2.31"
    },
    {
      "build": "2.40.325",
      "bytes": 615088,
      "compiled": "Jul 21 2002 at 02:14:52",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-24b",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/bin/ags-24b/acdos.exe",
      "pe_timestamp": null,
      "release": "2.4b",
      "sha256": "242941e53db172866abacadd90a7408cbe22f7fe186d0e692571d30f0a84ed71",
      "version_label": "2.40b"
    },
    {
      "build": "2.40.325",
      "bytes": 843833,
      "compiled": "Jul 20 2002 at 18:56:30",
      "container": "pe (win32)",
      "directory": "ags-24b",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/bin/ags-24b/acwin.exe",
      "pe_timestamp": "2002-07-21T01:16:58Z",
      "release": "2.4b",
      "sha256": "1fb452d2fe4b44abd26422060a503a43b86589a8fd13a6d3ab8b962cd07bb618",
      "version_label": "2.40b"
    },
    {
      "build": "2.50.390",
      "bytes": 558012,
      "compiled": "Sep 13 2002 at 19:35:33",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-25",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-25/acdos.exe",
      "pe_timestamp": null,
      "release": "2.5",
      "sha256": "992da2f2fdfa6181d7332b9a9cc93c098769289129c1f52215c50d7b07c04a8b",
      "version_label": "2.50"
    },
    {
      "build": "2.50.390",
      "bytes": 1028153,
      "compiled": "Sep 13 2002 at 19:35:25",
      "container": "pe (win32)",
      "directory": "ags-25",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-25/acwin.exe",
      "pe_timestamp": "2002-09-13T18:35:42Z",
      "release": "2.5",
      "sha256": "a743b7c70c12a64cc3636689912fe5c4db0ec1f3c603275028518920064d0094",
      "version_label": "2.50"
    },
    {
      "build": "2.51.440",
      "bytes": 562532,
      "compiled": "Oct 25 2002 at 23:45:02",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-251a",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/bin/ags-251a/acdos.exe",
      "pe_timestamp": null,
      "release": "2.51a",
      "sha256": "04b95873cc4e49875068d82557b80a8df122228f48a4691766294aa8bb65a716",
      "version_label": "2.51a"
    },
    {
      "build": "2.51.440",
      "bytes": 451584,
      "compiled": "Oct 25 2002 at 15:37:00",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-251a",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/bin/ags-251a/acwin.exe",
      "pe_timestamp": "2002-10-25T15:23:52Z",
      "release": "2.51a",
      "sha256": "3c30c766cbcf616f8a78f4106eb60014725bfac41316d074669dfc2fce1167eb",
      "version_label": "2.51a"
    },
    {
      "build": "2.52.455",
      "bytes": 563728,
      "compiled": "Nov 24 2002 at 17:18:30",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-252",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-252/acdos.exe",
      "pe_timestamp": null,
      "release": "2.52",
      "sha256": "1d19c0f9b5dc36edf808404adb1c02827acb2d9c6f92e7877b5a4fd9e22304b6",
      "version_label": "2.52"
    },
    {
      "build": "2.52.455",
      "bytes": 446464,
      "compiled": "Nov 23 2002 at 19:06:02",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-252",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-252/acwin.exe",
      "pe_timestamp": "2002-11-23T19:06:24Z",
      "release": "2.52",
      "sha256": "c87d31cc3c79031c09d13bfb604802ff65279d8973dedee063ba1675fadaffa4",
      "version_label": "2.52"
    },
    {
      "build": "2.54.522",
      "bytes": 589056,
      "compiled": "Mar 17 2003 at 19:48:44",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-254",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-254/acdos.exe",
      "pe_timestamp": null,
      "release": "2.54",
      "sha256": "7f0e523b82575e978511c4a8c924bd3a6587aea9c204fba22a2e3c12a4ec5265",
      "version_label": "2.54"
    },
    {
      "build": "2.54.522",
      "bytes": 494080,
      "compiled": "Mar 17 2003 at 19:46:54",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-254",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-254/acwin.exe",
      "pe_timestamp": "2003-03-17T19:48:14Z",
      "release": "2.54",
      "sha256": "566a539440d70eb7a49d0182e201ab49111d172faf8c8a8047ac28098dda9ce0",
      "version_label": "2.54"
    },
    {
      "build": "2.55.560",
      "bytes": 501760,
      "compiled": "Jun  1 2003 at 16:07:46",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-255",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-255/acwin.exe",
      "pe_timestamp": "2003-06-01T15:08:02Z",
      "release": "2.55",
      "sha256": "3b68b83ad89f332fdac3211a3dcaf7ceb58efb6dca669deb8c63bae1b01f7d70",
      "version_label": "2.55"
    },
    {
      "build": "2.56.627",
      "bytes": 628232,
      "compiled": "Sep  5 2003 at 17:43:55",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-256d",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/bin/ags-256d/acdos.exe",
      "pe_timestamp": null,
      "release": "2.56d",
      "sha256": "d25a107911f5b00afa2d253710896bbd3490b4dd34b012a82851666de1c61712",
      "version_label": "2.56d"
    },
    {
      "build": "2.56.627",
      "bytes": 505344,
      "compiled": "Sep  5 2003 at 17:42:53",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-256d",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/bin/ags-256d/acwin.exe",
      "pe_timestamp": "2003-09-05T16:43:07Z",
      "release": "2.56d",
      "sha256": "73eadcaaced48baaf9760ce0bfe3dfadf1bd040254cb1a48ecc4ac7716d5224d",
      "version_label": "2.56d"
    },
    {
      "build": "2.61.747",
      "bytes": 641396,
      "compiled": "May 30 2004 at 17:42:09",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-261",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-261/acdos.exe",
      "pe_timestamp": null,
      "release": "2.61",
      "sha256": "8bef55eef5df1f002cc092dce80e096d80f1109317d2a42d4a106cb48731bde1",
      "version_label": "2.61"
    },
    {
      "build": "2.61.747",
      "bytes": 519680,
      "compiled": "May 30 2004 at 15:29:12",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-261",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-261/acwin.exe",
      "pe_timestamp": "2004-05-30T14:29:31Z",
      "release": "2.61",
      "sha256": "4aad8eef91138127c220d32046db5bbdc56f79d7cc62fce8df55414669aba6ea",
      "version_label": "2.61"
    },
    {
      "build": "2.62.772",
      "bytes": 644812,
      "compiled": "Nov  2 2004 at 19:19:29",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-262",
      "file": "acdos.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-262/acdos.exe",
      "pe_timestamp": null,
      "release": "2.62",
      "sha256": "f1a8d6af963d4a30d824f2cdb5123334e8ad9f5125728568fbda41e8ce8ea5c8",
      "version_label": "2.62"
    },
    {
      "build": "2.62.772",
      "bytes": 522752,
      "compiled": "Nov  2 2004 at 19:28:56",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-262",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-262/acwin.exe",
      "pe_timestamp": "2004-11-02T19:29:12Z",
      "release": "2.62",
      "sha256": "05e7b195362c92e725e08b150a3f6ee7b8a9c32704ee9973844d7a101831c0ec",
      "version_label": "2.62"
    },
    {
      "build": "2.70.864",
      "bytes": 551936,
      "compiled": "May 21 2005 at 18:40:12",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-27",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-27/acwin.exe",
      "pe_timestamp": "2005-05-21T17:40:22Z",
      "release": "2.7",
      "sha256": "3b3ae7ae9a85601c0c3cd0ac0588fbf0f7e20e5919739cbc483ca9b1b7ebd5dd",
      "version_label": "2.70"
    },
    {
      "build": "2.71.894",
      "bytes": 564224,
      "compiled": "Dec 10 2005 at 17:45:07",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-271",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-271/acwin.exe",
      "pe_timestamp": "2005-12-10T17:45:19Z",
      "release": "2.71",
      "sha256": "c15e80a27b93999d46991152e5311213f9e3c0af1a3a745a7bd49bb09f8bad9d",
      "version_label": "2.71"
    },
    {
      "build": "2.72.920",
      "bytes": 1368064,
      "compiled": "Jul  4 2006 at 19:17:44",
      "container": "pe (win32)",
      "directory": "ags-272",
      "file": "acwin.exe",
      "group": "bin",
      "kind": "base release",
      "note": null,
      "path": "/workspace/bin/ags-272/acwin.exe",
      "pe_timestamp": "2006-07-08T14:25:05Z",
      "release": "2.72",
      "sha256": "bea7a8554b3124ef58f3df9f20b14d7df115eee5df2dcf60b0e9a8daba5f2a80",
      "version_label": "2.72"
    },
    {
      "build": "2.00.028",
      "bytes": 860672,
      "compiled": "Sep 17 1999 at 15:38:58",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags200/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.00",
      "sha256": "dee02ef12a7e0ad9bc866f55daee98b1b5e566eee2742dc15b790eae22fb6f60",
      "version_label": "2.00"
    },
    {
      "build": "2.01.031",
      "bytes": 862208,
      "compiled": "Sep 24 1999 at 15:53:21",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags201/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.01",
      "sha256": "c2cd7e7060b514bf3789e3fa86a545090f85267e61875524020ed09cb1dc322f",
      "version_label": "2.01"
    },
    {
      "build": "2.02.035",
      "bytes": 868352,
      "compiled": "Oct  2 1999 at 16:49:08",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags202/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.02",
      "sha256": "728d440248a7202ecbaca92a84c1108d8652cdd267f2984cd63d3cd8f5f04ee5",
      "version_label": "2.02"
    },
    {
      "build": "2.03.039",
      "bytes": 929792,
      "compiled": "Nov 22 1999 at 11:23:35",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags203/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.03",
      "sha256": "75c4c7a4f15721d68c964a5f57d3179a306f4534e0a28224638cbce1f504823c",
      "version_label": "2.03"
    },
    {
      "build": "2.04.042",
      "bytes": 933376,
      "compiled": "Jan  8 2000 at 20:35:16",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags204/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.04",
      "sha256": "01c5844c03386c33e60bef55900bc8c3def5bb0496f3c1dd4301a9765d7ea0e9",
      "version_label": "2.04"
    },
    {
      "build": "2.05.046",
      "bytes": 935424,
      "compiled": "Feb 17 2000 at 18:30:18",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "sub-release",
      "note": null,
      "path": "ags205/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.05 SR-2",
      "sha256": "16739f9191757a3cd1a5275cacc381eb6b98eaea3adb083d0421d8a7389faead",
      "version_label": "2.05"
    },
    {
      "build": "2.06.054",
      "bytes": 941568,
      "compiled": "Mar  9 2000 at 13:34:37",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "sub-release",
      "note": null,
      "path": "ags206/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.06 SR-1",
      "sha256": "dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07",
      "version_label": "2.06"
    },
    {
      "build": "2.07.073",
      "bytes": 972288,
      "compiled": "May 19 2000 at 21:56:55",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "sub-release",
      "note": null,
      "path": "ags207/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.07 SR-4",
      "sha256": "166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66",
      "version_label": "2.07"
    },
    {
      "build": "2.10.088",
      "bytes": 1001472,
      "compiled": "Jul 22 2000 at 19:30:11",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags210/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.10",
      "sha256": "6a51a8a245db82261c8d1a5b0b5a91c3e357e521de05d1cc6d8f5d7e04eb6e47",
      "version_label": "2.10"
    },
    {
      "build": "2.11.089",
      "bytes": 1001472,
      "compiled": "Jul 23 2000 at 16:59:13",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags211/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.11",
      "sha256": "33da0b6847b6699c7d4e192b05413b06ba31e709a7e9f9ca32a34d11d9dc2466",
      "version_label": "2.11"
    },
    {
      "build": "2.12.097",
      "bytes": 1004032,
      "compiled": "Aug 22 2000 at 18:42:10",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags212/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.12",
      "sha256": "256d024fd0f6f876119a32b8de44efcbf88e9446fdd0e2652036a3044bece9d8",
      "version_label": "2.12"
    },
    {
      "build": "2.20.154",
      "bytes": 1099264,
      "compiled": "May 27 2001 at 16:25:39",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags220/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.20",
      "sha256": "665138c294352b1af871ea03fc7d06c3d841b16a3b82e75516b570aec33c3e95",
      "version_label": "2.20"
    },
    {
      "build": "2.21.168",
      "bytes": 1112064,
      "compiled": "Aug  6 2001 at 23:05:28",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags221/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.21",
      "sha256": "9ad905b77bf13f9ae60633997aff1f71ab4bd80ba5ccaaa733ea363fe205fb31",
      "version_label": "2.21"
    },
    {
      "build": "2.22.181",
      "bytes": 1158144,
      "compiled": "Dec 13 2001 at 23:11:03",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags222/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.22",
      "sha256": "652a1ffc9b8d11c24fcc12548b8665ff3ece3983ae8e4b0d63d4b3688b36461b",
      "version_label": "2.22"
    },
    {
      "build": "2.50.390",
      "bytes": 2044928,
      "compiled": "Sep 13 2002 at 19:35:33",
      "container": "coff (plain DJGPP image)",
      "directory": "orig",
      "file": "ac.coff",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags250/orig/ac.coff",
      "pe_timestamp": null,
      "release": "2.5",
      "sha256": "2c75c099b86eae4d2109d4314b08f76f86462fec8d9f75316cfae0260a94d31a",
      "version_label": "2.50"
    },
    {
      "build": "2.03.039",
      "bytes": 122880,
      "compiled": "Nov 24 1999 at 21:56:48",
      "container": "pe (win32)",
      "directory": "orig",
      "file": "acwin.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags203/orig/acwin.exe",
      "pe_timestamp": "1999-11-24T21:57:13Z",
      "release": "2.03",
      "sha256": "fe908651154970cfec4bfaabe9e7e12b5e6bff743336cc4f0fbb022f005b39e8",
      "version_label": "2.03"
    },
    {
      "build": "2.04.042",
      "bytes": 131072,
      "compiled": "Jan 11 2000 at 11:59:36",
      "container": "pe (win32)",
      "directory": "orig",
      "file": "acwin.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags204/orig/acwin.exe",
      "pe_timestamp": "2000-01-11T12:00:33Z",
      "release": "2.04",
      "sha256": "6bf6d42d0ec6181bce9ad68959bd43e58ba2a9fc7780eb5c78b99b508c4386d1",
      "version_label": "2.04"
    },
    {
      "build": "2.20.154",
      "bytes": 651264,
      "compiled": "May 27 2001 at 16:39:55",
      "container": "pe (win32)",
      "directory": "orig",
      "file": "acwin.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags220/orig/acwin.exe",
      "pe_timestamp": "2001-05-27T15:39:59Z",
      "release": "2.20",
      "sha256": "a7f619016585213f798a096937a53bed5950213dc1e8da4882468edd9bd3a65d",
      "version_label": "2.20"
    },
    {
      "build": "2.50.390",
      "bytes": 1028153,
      "compiled": "Sep 13 2002 at 19:35:25",
      "container": "pe (win32)",
      "directory": "orig",
      "file": "acwin.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags250/orig/acwin.exe",
      "pe_timestamp": "2002-09-13T18:35:42Z",
      "release": "2.5",
      "sha256": "a743b7c70c12a64cc3636689912fe5c4db0ec1f3c603275028518920064d0094",
      "version_label": "2.50"
    },
    {
      "build": "2.06.053",
      "bytes": 155648,
      "compiled": "Mar  7 2000 at 17:33:00",
      "container": "pe (win32)",
      "directory": "2.06.053",
      "file": "ACWIN.EXE",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags206/orig/builds/2.06.053/ACWIN.EXE",
      "pe_timestamp": "2000-03-07T17:33:19Z",
      "release": "2.06",
      "sha256": "4ffcb1356c49459926b5869be14cd963f96c407f408e6da411ac0ef070d29562",
      "version_label": "2.06"
    },
    {
      "build": "2.07.064",
      "bytes": 969728,
      "compiled": "Apr 24 2000 at 22:17:34",
      "container": "coff (plain DJGPP image)",
      "directory": "2.07.064",
      "file": "ac.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags207/orig/builds/2.07.064/ac.exe",
      "pe_timestamp": null,
      "release": "2.07",
      "sha256": "aee7b3837a4fa778eafc12a8f896123f52bf77ec86beb9bc6189825342995471",
      "version_label": "2.07"
    },
    {
      "build": "2.07.069",
      "bytes": 972288,
      "compiled": "May  3 2000 at 14:20:05",
      "container": "coff (plain DJGPP image)",
      "directory": "2.07.069",
      "file": "larryvtd.exe",
      "group": "orig",
      "kind": "sub-release",
      "note": null,
      "path": "ags207/orig/builds/2.07.069/larryvtd.exe",
      "pe_timestamp": null,
      "release": "2.07 SR-2",
      "sha256": "41a2701415937659fe513961ee9f7d676b6fd0bf8bb35a651ba32224bd911e94",
      "version_label": "2.07"
    },
    {
      "build": "2.07.070",
      "bytes": 972288,
      "compiled": "May 13 2000 at 23:01:05",
      "container": "coff (plain DJGPP image)",
      "directory": "2.07.070",
      "file": "ac.exe",
      "group": "orig",
      "kind": "sub-release",
      "note": null,
      "path": "ags207/orig/builds/2.07.070/ac.exe",
      "pe_timestamp": null,
      "release": "2.07 SR-3",
      "sha256": "df4e5697dfef99abc87ed9322ea9b7a8d9661ef97c29621d5b9c269740763c5a",
      "version_label": "2.07"
    },
    {
      "build": "2.10.087",
      "bytes": 307200,
      "compiled": "Jul 22 2000 at 16:01:25",
      "container": "pe (win32)",
      "directory": "2.10.087",
      "file": "ACWIN.EXE",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags210/orig/builds/2.10.087/ACWIN.EXE",
      "pe_timestamp": "2000-07-22T15:01:32Z",
      "release": "2.10",
      "sha256": "cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a",
      "version_label": "2.10"
    },
    {
      "build": "2.11.090",
      "bytes": 1001472,
      "compiled": "Jul 25 2000 at 20:51:45",
      "container": "coff (plain DJGPP image)",
      "directory": "2.11.090",
      "file": "ac.exe",
      "group": "orig",
      "kind": "sub-release",
      "note": null,
      "path": "ags211/orig/builds/2.11.090/ac.exe",
      "pe_timestamp": null,
      "release": "2.11 SR-2",
      "sha256": "43f9e8db58d53f38d7d63d938d7d4ef3a4bb98b8eca0e1b9a43be34c29a9b6dc",
      "version_label": "2.11"
    },
    {
      "build": "2.14.110",
      "bytes": 1129984,
      "compiled": "Jan  1 2001 at 21:50:21",
      "container": "coff (plain DJGPP image)",
      "directory": "2.14.110",
      "file": "dirk1.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags214/orig/builds/2.14.110/dirk1.exe",
      "pe_timestamp": null,
      "release": "2.14",
      "sha256": "20fd8b1e793baa9f391415bb06370f67f7335ec03bf2a07b0f61b85d7974c5b5",
      "version_label": "2.14"
    },
    {
      "build": "2.14.115",
      "bytes": 1138688,
      "compiled": "Feb  4 2001 at 14:45:57",
      "container": "coff (plain DJGPP image)",
      "directory": "2.14.115",
      "file": "MODPLAY.exe",
      "group": "orig",
      "kind": "sub-release",
      "note": null,
      "path": "ags214/orig/builds/2.14.115/MODPLAY.exe",
      "pe_timestamp": null,
      "release": "2.14 SR-3",
      "sha256": "6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d",
      "version_label": "2.14"
    },
    {
      "build": "2.14.115",
      "bytes": 1138688,
      "compiled": "Feb  4 2001 at 14:45:57",
      "container": "coff (plain DJGPP image)",
      "directory": "2.14.115",
      "file": "ORB.exe",
      "group": "orig",
      "kind": "sub-release",
      "note": null,
      "path": "ags214/orig/builds/2.14.115/ORB.exe",
      "pe_timestamp": null,
      "release": "2.14 SR-3",
      "sha256": "6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d",
      "version_label": "2.14"
    },
    {
      "build": "2.14.115",
      "bytes": 1138688,
      "compiled": "Feb  4 2001 at 14:45:57",
      "container": "coff (plain DJGPP image)",
      "directory": "2.14.115",
      "file": "THEDOME.exe",
      "group": "orig",
      "kind": "sub-release",
      "note": null,
      "path": "ags214/orig/builds/2.14.115/THEDOME.exe",
      "pe_timestamp": null,
      "release": "2.14 SR-3",
      "sha256": "6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d",
      "version_label": "2.14"
    },
    {
      "build": "2.14.118",
      "bytes": 1139200,
      "compiled": "Feb  8 2001 at 15:26:30",
      "container": "coff (plain DJGPP image)",
      "directory": "2.14.118",
      "file": "ac-dos.exe",
      "group": "orig",
      "kind": "sub-release (candidate)",
      "note": null,
      "path": "ags214/orig/builds/2.14.118/ac-dos.exe",
      "pe_timestamp": null,
      "release": "2.14 SR-4",
      "sha256": "7d87bac8d64c710f94fc940ce0e6b0dbd72d194aa874515f348e49fa73bd34e7",
      "version_label": "2.14"
    },
    {
      "build": "2.14.118",
      "bytes": 955614,
      "compiled": "Feb  8 2001 at 15:23:53",
      "container": "pe (win32)",
      "directory": "2.14.118",
      "file": "acwin.exe",
      "group": "orig",
      "kind": "sub-release (candidate)",
      "note": null,
      "path": "ags214/orig/builds/2.14.118/acwin.exe",
      "pe_timestamp": "2001-02-08T15:23:54Z",
      "release": "2.14 SR-4",
      "sha256": "063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f",
      "version_label": "2.14"
    },
    {
      "build": "2.15.124",
      "bytes": 1142784,
      "compiled": "Feb 22 2001 at 16:49:27",
      "container": "coff (plain DJGPP image)",
      "directory": "2.15.124",
      "file": "pizzaq.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags215/orig/builds/2.15.124/pizzaq.exe",
      "pe_timestamp": null,
      "release": "2.15",
      "sha256": "1efdd12e4926f3572219e7be87b7da4eabcfb0d6b17c1a3937005450b36037e0",
      "version_label": "2.15"
    },
    {
      "build": "2.15.130",
      "bytes": 1144832,
      "compiled": "Mar 10 2001 at 12:58:45",
      "container": "coff (plain DJGPP image)",
      "directory": "2.15.130",
      "file": "daylight.exe",
      "group": "orig",
      "kind": "sub-release",
      "note": null,
      "path": "ags215/orig/builds/2.15.130/daylight.exe",
      "pe_timestamp": null,
      "release": "2.15 SR-2",
      "sha256": "ce6df91ac79b1d5e9f0642c329feb0a130674e2a2007c96e3b731ac4048dd09e",
      "version_label": "2.15"
    },
    {
      "build": "2.21.158",
      "bytes": 2865508,
      "compiled": "Jun 10 2001 at 16:27:59",
      "container": "pe (win32)",
      "directory": "2.21.158",
      "file": "Calsoon.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags221/orig/builds/2.21.158/Calsoon.exe",
      "pe_timestamp": "2001-06-10T15:28:01Z",
      "release": "2.21 line",
      "sha256": "0735beda9d79e60223adca519635d40999bf1b8c80815925124c730252f1f5ed",
      "version_label": "2.21"
    },
    {
      "build": "2.21.162",
      "bytes": 1103872,
      "compiled": "Jun 30 2001 at 17:17:17",
      "container": "coff (plain DJGPP image)",
      "directory": "2.21.162",
      "file": "WTII.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags221/orig/builds/2.21.162/WTII.exe",
      "pe_timestamp": null,
      "release": "2.21 line",
      "sha256": "3f57a33c7830a86e71673f299d8db6aef7300c5ac5836698c582ac206af4fb33",
      "version_label": "2.21"
    },
    {
      "build": "2.21.167",
      "bytes": 3812053,
      "compiled": "Aug  5 2001 at 01:33:40",
      "container": "pe (win32)",
      "directory": "2.21.167",
      "file": "HMPP.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags221/orig/builds/2.21.167/HMPP.exe",
      "pe_timestamp": "2001-08-05T00:33:43Z",
      "release": "2.21 line",
      "sha256": "7289b19122e365b2584960cfa06f3e875d2c39915dc6f7428c334d93882193ae",
      "version_label": "2.21"
    },
    {
      "build": "2.22.171",
      "bytes": 659456,
      "compiled": "Sep 10 2001 at 23:46:53",
      "container": "pe (win32)",
      "directory": "2.22.171",
      "file": "ACWIN.EXE",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags222/orig/builds/2.22.171/ACWIN.EXE",
      "pe_timestamp": "2001-09-10T22:46:57Z",
      "release": "2.22 line",
      "sha256": "a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0",
      "version_label": "2.22"
    },
    {
      "build": "2.22.171",
      "bytes": 1153536,
      "compiled": "Sep 10 2001 at 23:30:36",
      "container": "coff (plain DJGPP image)",
      "directory": "2.22.171",
      "file": "Hermit.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags222/orig/builds/2.22.171/Hermit.exe",
      "pe_timestamp": null,
      "release": "2.22 line",
      "sha256": "8495d97d37361383c53624520da722613eb762757333adec2a8cf0638628c54e",
      "version_label": "2.22"
    },
    {
      "build": "2.22.174",
      "bytes": 1155584,
      "compiled": "Sep 14 2001 at 17:21:21",
      "container": "coff (plain DJGPP image)",
      "directory": "2.22.174",
      "file": "COFFEEBREAK.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags222/orig/builds/2.22.174/COFFEEBREAK.exe",
      "pe_timestamp": null,
      "release": "2.22 line",
      "sha256": "dd4af55191f2e8bcb4186f465b2dc37130ceed9515a1e496a712f95b062214f8",
      "version_label": "2.22"
    },
    {
      "build": "2.30.216",
      "bytes": 1531392,
      "compiled": "Jan 19 2002 at 14:05:38",
      "container": "coff (plain DJGPP image)",
      "directory": "2.30.216",
      "file": "acdos.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags230/orig/builds/2.30.216/acdos.exe",
      "pe_timestamp": null,
      "release": "2.30 line",
      "sha256": "07da42636f85fc32ae410d5ee315aa979f0858bae63095e9c67d994ad497e562",
      "version_label": "2.30"
    },
    {
      "build": "2.30.216",
      "bytes": 643072,
      "compiled": "Jan 19 2002 at 14:11:58",
      "container": "pe (win32)",
      "directory": "2.30.216",
      "file": "acwin.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags230/orig/builds/2.30.216/acwin.exe",
      "pe_timestamp": "2002-01-19T14:12:09Z",
      "release": "2.30 line",
      "sha256": "26fe3cf1313d4ce33f8300c4cddb8ead33dee357e493d5fd34e20d1516041bd9",
      "version_label": "2.30"
    },
    {
      "build": "2.30.225",
      "bytes": 647168,
      "compiled": "Feb  5 2002 at 17:34:14",
      "container": "pe (win32)",
      "directory": "2.30.225",
      "file": "ACWIN.EXE",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags230/orig/builds/2.30.225/ACWIN.EXE",
      "pe_timestamp": "2002-02-05T17:34:16Z",
      "release": "2.30 line",
      "sha256": "e5c8c5234769745f026786cc39e3a50fa9fc97be383f33e645102d6f1e8032d7",
      "version_label": "2.30"
    },
    {
      "build": "2.30.226",
      "bytes": 1196321,
      "compiled": "Feb 14 2002 at 00:24:54",
      "container": "pe (win32)",
      "directory": "2.30.226",
      "file": "RODEQUEST1.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags230/orig/builds/2.30.226/RODEQUEST1.exe",
      "pe_timestamp": "2002-02-14T00:25:01Z",
      "release": "2.30 line",
      "sha256": "f6edb3f9262e3a30d6e0fe7c5bff0742b12b439a64c9833e75c4efe0f9e22898",
      "version_label": "2.30"
    },
    {
      "build": "2.40.261",
      "bytes": 1138006,
      "compiled": "Apr 24 2002 at 11:56:12",
      "container": "pe (win32)",
      "directory": "2.40.261",
      "file": "Fart.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags240/orig/builds/2.40.261/Fart.exe",
      "pe_timestamp": "2002-04-24T10:56:17Z",
      "release": "2.4 line",
      "sha256": "3b6b2a2c81bb91e39343efe7bd8bf6df9daacfa0f6875e5656dfe4bab79dab1f",
      "version_label": "2.40"
    },
    {
      "build": "2.40.265",
      "bytes": 1304065,
      "compiled": "May 23 2002 at 10:48:35",
      "container": "pe (win32)",
      "directory": "2.40.265",
      "file": "superdisk.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags240/orig/builds/2.40.265/superdisk.exe",
      "pe_timestamp": "2002-05-23T09:48:51Z",
      "release": "2.4 line",
      "sha256": "10002a286c27e052e22192b592551d837085b0926fbb688b6e4a7120e897da0b",
      "version_label": "2.40"
    },
    {
      "build": "2.40.282",
      "bytes": 2133182,
      "compiled": "Jun  9 2002 at 02:15:28",
      "container": "pe (win32)",
      "directory": "2.40.282",
      "file": "LJE.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags240/orig/builds/2.40.282/LJE.exe",
      "pe_timestamp": "2002-06-09T01:20:00Z",
      "release": "2.4 line",
      "sha256": "19a5221d6afc8ebe51dce327b77f4079d6eec2f81d480b41057e339165f47e0c",
      "version_label": "2.40"
    },
    {
      "build": "2.40.291",
      "bytes": 2839412,
      "compiled": "Jun 20 2002 at 23:47:32",
      "container": "pe (win32)",
      "directory": "2.40.291",
      "file": "Firewall DEMO.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags240/orig/builds/2.40.291/Firewall DEMO.exe",
      "pe_timestamp": "2002-06-20T22:47:35Z",
      "release": "2.4 line",
      "sha256": "18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1",
      "version_label": "2.40"
    },
    {
      "build": "2.40.297",
      "bytes": 4007953,
      "compiled": "Jun 23 2002 at 23:56:00",
      "container": "pe (win32)",
      "directory": "2.40.297",
      "file": "sq2vgademo.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags240/orig/builds/2.40.297/sq2vgademo.exe",
      "pe_timestamp": "2002-06-23T22:56:03Z",
      "release": "2.4 line",
      "sha256": "b4d4e30a3a5bfd730d6225af4118b511d6fc65fd6081dd56912799b23f12c38c",
      "version_label": "2.40"
    },
    {
      "build": "2.40.299",
      "bytes": 1726766,
      "compiled": "Jun 27 2002 at 00:24:25",
      "container": "pe (win32)",
      "directory": "2.40.299",
      "file": "bert.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags240/orig/builds/2.40.299/bert.exe",
      "pe_timestamp": "2002-06-26T23:24:32Z",
      "release": "2.4 line",
      "sha256": "dd72c2f10f041b9dc4e3b26ce237b57b6422ec23ce322b47cd491995106bf7c2",
      "version_label": "2.40"
    },
    {
      "build": "2.40.311",
      "bytes": 2068383,
      "compiled": "Jul  5 2002 at 00:36:43",
      "container": "pe (win32)",
      "directory": "2.40.311",
      "file": "peninsula.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags240/orig/builds/2.40.311/peninsula.exe",
      "pe_timestamp": "2002-07-04T23:36:48Z",
      "release": "2.4",
      "sha256": "4cabbf8cdf6e7a8f6c0cda68e5fab2465aea373c8f701404a57d4a1c99b825a1",
      "version_label": "2.40"
    },
    {
      "build": "2.40.317",
      "bytes": 1623899,
      "compiled": "Jul 11 2002 at 22:33:52",
      "container": "pe (win32)",
      "directory": "2.40.317",
      "file": "Java Jo's Koffee Stand!.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags240/orig/builds/2.40.317/Java Jo's Koffee Stand!.exe",
      "pe_timestamp": "2002-07-11T21:33:57Z",
      "release": "2.4 line",
      "sha256": "c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3",
      "version_label": "2.40"
    },
    {
      "build": "2.40.317",
      "bytes": 1492822,
      "compiled": "Jul 11 2002 at 22:33:52",
      "container": "pe (win32)",
      "directory": "2.40.317",
      "file": "town.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags240/orig/builds/2.40.317/town.exe",
      "pe_timestamp": "2002-07-11T21:33:57Z",
      "release": "2.4 line",
      "sha256": "cedb5169aff9a226fc717aa3980953648bfcb1095a84b47b16d2b9d7e31f82b3",
      "version_label": "2.40"
    },
    {
      "build": "2.40.320",
      "bytes": 1096149,
      "compiled": "Jul 15 2002 at 18:36:52",
      "container": "pe (win32)",
      "directory": "2.40.320",
      "file": "teamwork.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags240/orig/builds/2.40.320/teamwork.exe",
      "pe_timestamp": "2002-07-15T17:41:10Z",
      "release": "2.4 line",
      "sha256": "6d9853107d6f96a6ce57dca74e0ab739f681dd903764f6bfbd17dc62c26cbbdd",
      "version_label": "2.40"
    },
    {
      "build": "2.40.321",
      "bytes": 2112993,
      "compiled": "Jul 16 2002 at 17:21:45",
      "container": "pe (win32)",
      "directory": "2.40.321",
      "file": "mags.exe",
      "group": "orig",
      "kind": "sub-release",
      "note": null,
      "path": "ags240/orig/builds/2.40.321/mags.exe",
      "pe_timestamp": "2002-07-16T16:21:51Z",
      "release": "2.4a",
      "sha256": "22031966762ce4df58fae49d091178aa85869f80caf50dbb9c0f62b6d66400cd",
      "version_label": "2.40"
    },
    {
      "build": "2.41.332",
      "bytes": 3853394,
      "compiled": "Jul 28 2002 at 18:25:25",
      "container": "pe (win32)",
      "directory": "2.41.332",
      "file": "PD.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags241/orig/builds/2.41.332/PD.exe",
      "pe_timestamp": "2002-07-28T17:25:29Z",
      "release": "2.4x line",
      "sha256": "94e10d1241acbfd3b83c717534e8a4eae23690cbad502d74992fa5b030e9d442",
      "version_label": "2.41"
    },
    {
      "build": "2.41.350",
      "bytes": 13421451,
      "compiled": "Aug 22 2002 at 16:19:13",
      "container": "pe (win32)",
      "directory": "2.41.350",
      "file": "exile.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags241/orig/builds/2.41.350/exile.exe",
      "pe_timestamp": "2002-08-22T15:21:06Z",
      "release": "2.4x line",
      "sha256": "e837ec5af8f0535158268bebc6d883b7f25cff2849d07d08c4d9710a04ad5b08",
      "version_label": "2.41"
    },
    {
      "build": "2.50.385",
      "bytes": 4044338,
      "compiled": "Sep  7 2002 at 23:26:22",
      "container": "pe (win32)",
      "directory": "2.50.385",
      "file": "Wtii-demo.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags250/orig/builds/2.50.385/Wtii-demo.exe",
      "pe_timestamp": "2002-09-07T22:26:28Z",
      "release": "2.5 line",
      "sha256": "f2ca25949f6368c20cf45768d0af72f20e4c02203778faac2100f30f8aa70205",
      "version_label": "2.50"
    },
    {
      "build": "2.50.388",
      "bytes": 4537869,
      "compiled": "Sep 10 2002 at 22:00:59",
      "container": "pe (win32)",
      "directory": "2.50.388",
      "file": "BOS4.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags250/orig/builds/2.50.388/BOS4.exe",
      "pe_timestamp": "2002-09-10T21:01:04Z",
      "release": "2.5 line",
      "sha256": "914e64e7d8b1714219a6c3785bcf3faac484dd34a912135dfbd42ebaa1391660",
      "version_label": "2.50"
    },
    {
      "build": "2.50.395",
      "bytes": 7932669,
      "compiled": "Sep 22 2002 at 13:17:51",
      "container": "pe (win32)",
      "directory": "2.50.395",
      "file": "isn.exe",
      "group": "orig",
      "kind": "sub-release",
      "note": null,
      "path": "ags250/orig/builds/2.50.395/isn.exe",
      "pe_timestamp": "2002-09-22T12:17:55Z",
      "release": "2.5b",
      "sha256": "8ad7e209f36c622122a2c033d9a076d67d5e7746c4b2ca45f37c789db551b270",
      "version_label": "2.50"
    },
    {
      "build": "2.53.466",
      "bytes": 6489870,
      "compiled": "Dec 17 2002 at 21:03:18",
      "container": "pe (win32)",
      "directory": "2.53.466",
      "file": "MAGS.exe",
      "group": "orig",
      "kind": "base release (candidate)",
      "note": null,
      "path": "ags253/orig/builds/2.53.466/MAGS.exe",
      "pe_timestamp": "2002-12-17T21:03:34Z",
      "release": "2.53",
      "sha256": "3feef96b6a204d35bd29630aa95d8a53ec11cdae2731de9d8b859c32cd7b9735",
      "version_label": "2.53"
    },
    {
      "build": "2.54.498",
      "bytes": 4192097,
      "compiled": "Feb 16 2003 at 20:10:44",
      "container": "pe (win32)",
      "directory": "2.54.498",
      "file": "rq2.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags254/orig/builds/2.54.498/rq2.exe",
      "pe_timestamp": "2003-02-16T20:10:55Z",
      "release": "2.54 line",
      "sha256": "1c408a7dc05047a5467011379ee0b888569710e4994ccaeaebd20559a8c9b1af",
      "version_label": "2.54"
    },
    {
      "build": "2.54.513",
      "bytes": 1686016,
      "compiled": null,
      "container": "pe (win32)",
      "directory": "2.54.513",
      "file": "melrin3.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags254/orig/builds/2.54.513/melrin3.exe",
      "pe_timestamp": "2003-03-09T16:21:10Z",
      "release": "2.54 line",
      "sha256": "240a2af0ac804da550f0912e49ea7aba049938386b5258641e005e7c02dade04",
      "version_label": "2.54"
    },
    {
      "build": "2.56.627",
      "bytes": 982457,
      "compiled": "Sep  5 2003 at 17:42:53",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "2.56.627",
      "file": "evillodge.exe",
      "group": "orig",
      "kind": "sub-release",
      "note": null,
      "path": "ags256/orig/builds/2.56.627/evillodge.exe",
      "pe_timestamp": "2003-09-05T16:43:07Z",
      "release": "2.56d",
      "sha256": "effb243ed67419dcd4d3044a5fdec0159e0ec11c887e7c96310f3eadc472cadf",
      "version_label": "2.56"
    },
    {
      "build": "2.60.694",
      "bytes": 5370873,
      "compiled": "Dec 24 2003 at 23:03:28",
      "container": "pe (win32)",
      "directory": "2.60.694",
      "file": "T I A B.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags260/orig/builds/2.60.694/T I A B.exe",
      "pe_timestamp": "2003-12-24T23:06:56Z",
      "release": "2.6",
      "sha256": "48684b20ac91dbe9c90ce99c6163d75b3d8449f1ea4fd206c054ecf8ce871a29",
      "version_label": "2.60"
    },
    {
      "build": "2.61.747",
      "bytes": 1069228,
      "compiled": "May 30 2004 at 15:29:12",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "2.61.747",
      "file": "spacemaze.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags261/orig/builds/2.61.747/spacemaze.exe",
      "pe_timestamp": "2004-05-30T14:29:31Z",
      "release": "2.61",
      "sha256": "9c58bfd1964fbc0507b379adb7b368c201ad5332a1f170f8b4424e55155f31a4",
      "version_label": "2.61"
    },
    {
      "build": "2.70.845",
      "bytes": 2442496,
      "compiled": "Feb 13 2005 at 16:05:42",
      "container": "pe (win32)",
      "directory": "2.70.845",
      "file": "catacombic.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags270/orig/builds/2.70.845/catacombic.exe",
      "pe_timestamp": "2005-02-13T16:05:56Z",
      "release": "2.7 line",
      "sha256": "bd570965fd850b7c199b86f4ad72e97ded5631a698203e556e21c4a3766b7225",
      "version_label": "2.70"
    },
    {
      "build": "2.70.864",
      "bytes": 2576009,
      "compiled": "May 21 2005 at 18:40:12",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "2.70.864",
      "file": "illusions.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags270/orig/builds/2.70.864/illusions.exe",
      "pe_timestamp": "2005-05-21T17:40:22Z",
      "release": "2.7",
      "sha256": "18687f3e333a1d226a4ade1f417cf3c958dd6a9839d2c9d1547a6eb18f17debe",
      "version_label": "2.70"
    },
    {
      "build": "2.71.872",
      "bytes": 1496064,
      "compiled": "Jul 17 2005 at 12:46:53",
      "container": "pe (win32)",
      "directory": "2.71.872",
      "file": "thewronggame.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags271/orig/builds/2.71.872/thewronggame.exe",
      "pe_timestamp": "2005-07-17T11:47:03Z",
      "release": "2.7x line",
      "sha256": "275d375914f4d8634df4b2bf3a230827ac38fa0272510038162c0fe49698e601",
      "version_label": "2.71"
    },
    {
      "build": "2.71.894",
      "bytes": 1932370,
      "compiled": "Dec 10 2005 at 17:45:07",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "2.71.894",
      "file": "24.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags271/orig/builds/2.71.894/24.exe",
      "pe_timestamp": "2005-12-10T17:45:19Z",
      "release": "2.71",
      "sha256": "15dde560dd3e653f6be3d3c850f2a6fdcc7109c6bdfbeaea9f5210adfefa45fa",
      "version_label": "2.71"
    },
    {
      "build": "2.72.915",
      "bytes": 2749868,
      "compiled": "May 13 2006 at 23:02:19",
      "container": "pe (win32)",
      "directory": "2.72.915",
      "file": "asl.exe",
      "group": "orig",
      "kind": "patch build",
      "note": null,
      "path": "ags272/orig/builds/2.72.915/asl.exe",
      "pe_timestamp": "2006-05-13T22:02:38Z",
      "release": "2.72 line",
      "sha256": "a67dbad6182853e00d9f7bdedda7fd0b37c0a11b91ed42b278f9a865cfa5078a",
      "version_label": "2.72"
    },
    {
      "build": "3.00.1000",
      "bytes": 2090032,
      "compiled": null,
      "container": "pe (win32)",
      "directory": "3.00.1000",
      "file": "wisp.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags300/orig/builds/3.00.1000/wisp.exe",
      "pe_timestamp": "2008-01-21T21:40:15Z",
      "release": "AGS 3.0.0",
      "sha256": "5449df46253cb9e6c5e7165ca920ab6d6a9f1ea1bc04d462396e23e0ad28e9f0",
      "version_label": "3.00"
    },
    {
      "build": "3.01.1018",
      "bytes": 1677534,
      "compiled": null,
      "container": "pe (win32)",
      "directory": "3.01.1018",
      "file": "onna.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags301/orig/builds/3.01.1018/onna.exe",
      "pe_timestamp": "2008-04-11T20:11:01Z",
      "release": "AGS 3.0.1",
      "sha256": "938dfd4abecd012d153bf607c4b0e5048d01a41158c37f7e5ea76a7d5b739c7c",
      "version_label": "3.01"
    },
    {
      "build": "3.12.1074",
      "bytes": 4644055,
      "compiled": null,
      "container": "pe (win32)",
      "directory": "3.12.1074",
      "file": "cellar.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags312/orig/builds/3.12.1074/cellar.exe",
      "pe_timestamp": "2009-02-22T16:44:17Z",
      "release": "AGS 3.1.2 SP1",
      "sha256": "54d62416ddeb546a925336122092041d51eae643eeade3c804404b6e3ba840ea",
      "version_label": "3.12"
    },
    {
      "build": "3.20.1110",
      "bytes": 3814262,
      "compiled": null,
      "container": "pe (win32)",
      "directory": "3.20.1110",
      "file": "wizard.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags320/orig/builds/3.20.1110/wizard.exe",
      "pe_timestamp": "2010-06-08T20:58:05Z",
      "release": "AGS 3.2.0",
      "sha256": "a917701d7424ce3073b0987a94a3170c6ec82ac242db6d2166a6516efe03f79c",
      "version_label": "3.20"
    },
    {
      "build": "3.21.1115",
      "bytes": 2134380,
      "compiled": null,
      "container": "pe (win32)",
      "directory": "3.21.1115",
      "file": "procrastinator.exe",
      "group": "orig",
      "kind": "base release",
      "note": null,
      "path": "ags321/orig/builds/3.21.1115/procrastinator.exe",
      "pe_timestamp": "2011-03-12T16:45:43Z",
      "release": "AGS 3.2.1",
      "sha256": "a55c8a5fed692bef27d1876761284dd9aca864d2d0f69d4551ae171340ce669f",
      "version_label": "3.21"
    },
    {
      "build": "2.00.028",
      "bytes": 860672,
      "compiled": "Sep 17 1999 at 15:38:58",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-200x",
      "file": "ac.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-200x/ac.coff",
      "pe_timestamp": null,
      "release": "2.00",
      "sha256": "dee02ef12a7e0ad9bc866f55daee98b1b5e566eee2742dc15b790eae22fb6f60",
      "version_label": "2.00"
    },
    {
      "build": "2.01.031",
      "bytes": 862208,
      "compiled": "Sep 24 1999 at 15:53:21",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-201",
      "file": "ac.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-201/ac.coff",
      "pe_timestamp": null,
      "release": "2.01",
      "sha256": "c2cd7e7060b514bf3789e3fa86a545090f85267e61875524020ed09cb1dc322f",
      "version_label": "2.01"
    },
    {
      "build": "2.02.035",
      "bytes": 868352,
      "compiled": "Oct  2 1999 at 16:49:08",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-202",
      "file": "ac.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-202/ac.coff",
      "pe_timestamp": null,
      "release": "2.02",
      "sha256": "728d440248a7202ecbaca92a84c1108d8652cdd267f2984cd63d3cd8f5f04ee5",
      "version_label": "2.02"
    },
    {
      "build": "2.03.039",
      "bytes": 929792,
      "compiled": "Nov 22 1999 at 11:23:35",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-203",
      "file": "ac.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-203/ac.coff",
      "pe_timestamp": null,
      "release": "2.03",
      "sha256": "75c4c7a4f15721d68c964a5f57d3179a306f4534e0a28224638cbce1f504823c",
      "version_label": "2.03"
    },
    {
      "build": "2.04.042",
      "bytes": 933376,
      "compiled": "Jan  8 2000 at 20:35:16",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-204",
      "file": "ac.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-204/ac.coff",
      "pe_timestamp": null,
      "release": "2.04",
      "sha256": "01c5844c03386c33e60bef55900bc8c3def5bb0496f3c1dd4301a9765d7ea0e9",
      "version_label": "2.04"
    },
    {
      "build": "2.05.046",
      "bytes": 935424,
      "compiled": "Feb 17 2000 at 18:30:18",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-205",
      "file": "ac.coff",
      "group": "unpacked",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/unpacked/ags-205/ac.coff",
      "pe_timestamp": null,
      "release": "2.05 SR-2",
      "sha256": "16739f9191757a3cd1a5275cacc381eb6b98eaea3adb083d0421d8a7389faead",
      "version_label": "2.05"
    },
    {
      "build": "2.06.054",
      "bytes": 941568,
      "compiled": "Mar  9 2000 at 13:34:37",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-206",
      "file": "ac.coff",
      "group": "unpacked",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/unpacked/ags-206/ac.coff",
      "pe_timestamp": null,
      "release": "2.06 SR-1",
      "sha256": "dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07",
      "version_label": "2.06"
    },
    {
      "build": "2.07.073",
      "bytes": 972288,
      "compiled": "May 19 2000 at 21:56:55",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-207",
      "file": "ac.coff",
      "group": "unpacked",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/unpacked/ags-207/ac.coff",
      "pe_timestamp": null,
      "release": "2.07 SR-4",
      "sha256": "166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66",
      "version_label": "2.07"
    },
    {
      "build": "2.10.088",
      "bytes": 1001472,
      "compiled": "Jul 22 2000 at 19:30:11",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-210",
      "file": "ac.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-210/ac.coff",
      "pe_timestamp": null,
      "release": "2.10",
      "sha256": "6a51a8a245db82261c8d1a5b0b5a91c3e357e521de05d1cc6d8f5d7e04eb6e47",
      "version_label": "2.10"
    },
    {
      "build": "2.11.089",
      "bytes": 1001472,
      "compiled": "Jul 23 2000 at 16:59:13",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-211",
      "file": "ac.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-211/ac.coff",
      "pe_timestamp": null,
      "release": "2.11",
      "sha256": "33da0b6847b6699c7d4e192b05413b06ba31e709a7e9f9ca32a34d11d9dc2466",
      "version_label": "2.11"
    },
    {
      "build": "2.12.097",
      "bytes": 1004032,
      "compiled": "Aug 22 2000 at 18:42:10",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-212",
      "file": "ac.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-212/ac.coff",
      "pe_timestamp": null,
      "release": "2.12",
      "sha256": "256d024fd0f6f876119a32b8de44efcbf88e9446fdd0e2652036a3044bece9d8",
      "version_label": "2.12"
    },
    {
      "build": "2.14.119",
      "bytes": 1139200,
      "compiled": "Feb 14 2001 at 17:02:48",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-214-sr5",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/unpacked/ags-214-sr5/acdos.coff",
      "pe_timestamp": null,
      "release": "2.14 SR-5",
      "sha256": "b26179518f73c5f5fc82e463523416e3db2b3756d233050413e31c51327fe005",
      "version_label": "2.14 SR-5"
    },
    {
      "build": "2.15.132",
      "bytes": 1154560,
      "compiled": "Mar 29 2001 at 17:34:51",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-215-sr3",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/unpacked/ags-215-sr3/acdos.coff",
      "pe_timestamp": null,
      "release": "2.15 SR-3",
      "sha256": "bbb38786facef03cb8708118840eca86e7ac5e93c1063d2c49bb22ae8675b65f",
      "version_label": "2.15 SR-3"
    },
    {
      "build": "2.20.154",
      "bytes": 1099264,
      "compiled": "May 27 2001 at 16:25:39",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-22",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-22/acdos.coff",
      "pe_timestamp": null,
      "release": "2.20",
      "sha256": "665138c294352b1af871ea03fc7d06c3d841b16a3b82e75516b570aec33c3e95",
      "version_label": "2.20"
    },
    {
      "build": "2.21.168",
      "bytes": 1112064,
      "compiled": "Aug  6 2001 at 23:05:28",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-221",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-221/acdos.coff",
      "pe_timestamp": null,
      "release": "2.21",
      "sha256": "9ad905b77bf13f9ae60633997aff1f71ab4bd80ba5ccaaa733ea363fe205fb31",
      "version_label": "2.21"
    },
    {
      "build": "2.22.181",
      "bytes": 1158144,
      "compiled": "Dec 13 2001 at 23:11:03",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-222",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-222/acdos.coff",
      "pe_timestamp": null,
      "release": "2.22",
      "sha256": "652a1ffc9b8d11c24fcc12548b8665ff3ece3983ae8e4b0d63d4b3688b36461b",
      "version_label": "2.22"
    },
    {
      "build": "2.30.221",
      "bytes": 1533952,
      "compiled": "Jan 25 2002 at 01:12:47",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-23",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-23/acdos.coff",
      "pe_timestamp": null,
      "release": "2.30",
      "sha256": "691e34edfceb7cb64091a896fa4795745f6f534bbbdeb72d1a60079269d97831",
      "version_label": "2.30"
    },
    {
      "build": "2.31.246",
      "bytes": 1558528,
      "compiled": "Mar 21 2002 at 16:10:57",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-231",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-231/acdos.coff",
      "pe_timestamp": null,
      "release": "2.31",
      "sha256": "7f777f9854198d6c0cf9bde4fec1884cd1124b607f0354169546267563937f69",
      "version_label": "2.31"
    },
    {
      "build": "2.40.325",
      "bytes": 1847296,
      "compiled": "Jul 21 2002 at 02:14:52",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-24b",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/unpacked/ags-24b/acdos.coff",
      "pe_timestamp": null,
      "release": "2.4b",
      "sha256": "acf18bc2195693979fc6e30e7610201a2dfd61a5d6ed206eac012e918281c418",
      "version_label": "2.40b"
    },
    {
      "build": "2.50.390",
      "bytes": 2044928,
      "compiled": "Sep 13 2002 at 19:35:33",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-25",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-25/acdos.coff",
      "pe_timestamp": null,
      "release": "2.5",
      "sha256": "2c75c099b86eae4d2109d4314b08f76f86462fec8d9f75316cfae0260a94d31a",
      "version_label": "2.50"
    },
    {
      "build": "2.51.440",
      "bytes": 2058240,
      "compiled": "Oct 25 2002 at 23:45:02",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-251a",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/unpacked/ags-251a/acdos.coff",
      "pe_timestamp": null,
      "release": "2.51a",
      "sha256": "623c32c0783edbeb7f8b19145375445ce2fd938bba0dad6a109f57c1bccbe2d4",
      "version_label": "2.51a"
    },
    {
      "build": "2.52.455",
      "bytes": 2067968,
      "compiled": "Nov 24 2002 at 17:18:30",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-252",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-252/acdos.coff",
      "pe_timestamp": null,
      "release": "2.52",
      "sha256": "254ed6b5c3c65d23ad90752fc79941a218bf2e4525fb2973ce7812011bb89f03",
      "version_label": "2.52"
    },
    {
      "build": "2.54.522",
      "bytes": 2179584,
      "compiled": "Mar 17 2003 at 19:48:44",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-254",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-254/acdos.coff",
      "pe_timestamp": null,
      "release": "2.54",
      "sha256": "1e806e10e6cf9ebd68b78d365f9bcfde67fc4aa25730904302d73b106e929ee1",
      "version_label": "2.54"
    },
    {
      "build": "2.55.560",
      "bytes": 1134592,
      "compiled": "Jun  1 2003 at 16:07:46",
      "container": "pe (win32)",
      "directory": "ags-255",
      "file": "acwin.exe",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-255/acwin.exe",
      "pe_timestamp": "2003-06-01T15:08:02Z",
      "release": "2.55",
      "sha256": "da08bd2a2d85191e4650714ac75d2dc6b048de830cb75bcf2a2b834e48438310",
      "version_label": "2.55"
    },
    {
      "build": "2.56.627",
      "bytes": 1732608,
      "compiled": "Sep  5 2003 at 17:43:55",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-256d",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/unpacked/ags-256d/acdos.coff",
      "pe_timestamp": null,
      "release": "2.56d",
      "sha256": "a3117910cb67963467701bf56ddb3892fbdfdd56f5be33a29e40456b326045bd",
      "version_label": "2.56d"
    },
    {
      "build": "2.61.747",
      "bytes": 1704448,
      "compiled": "May 30 2004 at 17:42:09",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-261",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-261/acdos.coff",
      "pe_timestamp": null,
      "release": "2.61",
      "sha256": "654d0e4967cd1d27abbd93de01c87a22ef0e3c9577a5f1da4ec1fede08895e9b",
      "version_label": "2.61"
    },
    {
      "build": "2.62.772",
      "bytes": 1715200,
      "compiled": "Nov  2 2004 at 19:19:29",
      "container": "coff (plain DJGPP image)",
      "directory": "ags-262",
      "file": "acdos.coff",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-262/acdos.coff",
      "pe_timestamp": null,
      "release": "2.62",
      "sha256": "bcd255b48ba01be682e308e8d07c7ea1911d687fed5139c07bfadf9574fba26b",
      "version_label": "2.62"
    },
    {
      "build": "2.70.864",
      "bytes": 1245184,
      "compiled": "May 21 2005 at 18:40:12",
      "container": "pe (win32)",
      "directory": "ags-27",
      "file": "acwin.exe",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-27/acwin.exe",
      "pe_timestamp": "2005-05-21T17:40:22Z",
      "release": "2.7",
      "sha256": "869ca49238217fc25569c6fc5e66aaab57f41b8be16da550bc7173b541e01868",
      "version_label": "2.70"
    },
    {
      "build": "2.71.894",
      "bytes": 1298432,
      "compiled": "Dec 10 2005 at 17:45:07",
      "container": "pe (win32)",
      "directory": "ags-271",
      "file": "acwin.exe",
      "group": "unpacked",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked/ags-271/acwin.exe",
      "pe_timestamp": "2005-12-10T17:45:19Z",
      "release": "2.71",
      "sha256": "0509e4d455832f68ca3bbe7313fe1bc8e32225de8c1dc7ad0a7889e6705d2c98",
      "version_label": "2.71"
    },
    {
      "build": "2.50.390",
      "bytes": 2046976,
      "compiled": "Sep 13 2002 at 19:35:33",
      "container": "mz (dos executable)",
      "directory": "ags-25",
      "file": "acdos.exe",
      "group": "unpacked_pe",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked_pe/ags-25__acdos.exe",
      "pe_timestamp": null,
      "release": "2.5",
      "sha256": "ff9da97784cb837eae0672ef202952ae515aa47bef799dffad335ac58b4e18ff",
      "version_label": "2.50"
    },
    {
      "build": "2.50.390",
      "bytes": 1028153,
      "compiled": "Sep 13 2002 at 19:35:25",
      "container": "pe (win32)",
      "directory": "ags-25",
      "file": "acwin.exe",
      "group": "unpacked_pe",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked_pe/ags-25__acwin.exe",
      "pe_timestamp": "2002-09-13T18:35:42Z",
      "release": "2.5",
      "sha256": "a743b7c70c12a64cc3636689912fe5c4db0ec1f3c603275028518920064d0094",
      "version_label": "2.50"
    },
    {
      "build": "2.51.440",
      "bytes": 2060288,
      "compiled": "Oct 25 2002 at 23:45:02",
      "container": "mz (dos executable)",
      "directory": "ags-251a",
      "file": "acdos.exe",
      "group": "unpacked_pe",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/unpacked_pe/ags-251a__acdos.exe",
      "pe_timestamp": null,
      "release": "2.51a",
      "sha256": "366e9da9553ad0509a23235db47dc663eef48d390ee9bc127a5b4cb3937c92ef",
      "version_label": "2.51a"
    },
    {
      "build": "2.52.455",
      "bytes": 2070016,
      "compiled": "Nov 24 2002 at 17:18:30",
      "container": "mz (dos executable)",
      "directory": "ags-252",
      "file": "acdos.exe",
      "group": "unpacked_pe",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked_pe/ags-252__acdos.exe",
      "pe_timestamp": null,
      "release": "2.52",
      "sha256": "5f6e4be7e12c291f58aa20e8e15e3097ba4ddaaf48a416439c5e4e29511d5364",
      "version_label": "2.52"
    },
    {
      "build": "2.52.455",
      "bytes": 995328,
      "compiled": "Nov 23 2002 at 19:06:02",
      "container": "pe (win32)",
      "directory": "ags-252",
      "file": "acwin.exe",
      "group": "unpacked_pe",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked_pe/ags-252__acwin.exe",
      "pe_timestamp": "2002-11-23T19:06:24Z",
      "release": "2.52",
      "sha256": "9aea70dd60681677f4a3294f76afab496567243e47feffacd485a65271e8db04",
      "version_label": "2.52"
    },
    {
      "build": "2.54.522",
      "bytes": 2181632,
      "compiled": "Mar 17 2003 at 19:48:44",
      "container": "mz (dos executable)",
      "directory": "ags-254",
      "file": "acdos.exe",
      "group": "unpacked_pe",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked_pe/ags-254__acdos.exe",
      "pe_timestamp": null,
      "release": "2.54",
      "sha256": "79ccc49c37aec9880b46a9d932ac8e66a007e89faf793ca3da28ce0896001f1e",
      "version_label": "2.54"
    },
    {
      "build": "2.56.627",
      "bytes": 1734656,
      "compiled": "Sep  5 2003 at 17:43:55",
      "container": "mz (dos executable)",
      "directory": "ags-256d",
      "file": "acdos.exe",
      "group": "unpacked_pe",
      "kind": "sub-release",
      "note": null,
      "path": "/workspace/unpacked_pe/ags-256d__acdos.exe",
      "pe_timestamp": null,
      "release": "2.56d",
      "sha256": "f31e410406b7c2723e9a28bdc416cfbca3c84afaefb7e186d7e992d022d6c230",
      "version_label": "2.56d"
    },
    {
      "build": "2.61.747",
      "bytes": 1706496,
      "compiled": "May 30 2004 at 17:42:09",
      "container": "mz (dos executable)",
      "directory": "ags-261",
      "file": "acdos.exe",
      "group": "unpacked_pe",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked_pe/ags-261__acdos.exe",
      "pe_timestamp": null,
      "release": "2.61",
      "sha256": "83127a0b884fa0a8ef9ee70ff737e31d26726de3c6c98bf6c2368cc2b4ca29e1",
      "version_label": "2.61"
    },
    {
      "build": "2.62.772",
      "bytes": 1717248,
      "compiled": "Nov  2 2004 at 19:19:29",
      "container": "mz (dos executable)",
      "directory": "ags-262",
      "file": "acdos.exe",
      "group": "unpacked_pe",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked_pe/ags-262__acdos.exe",
      "pe_timestamp": null,
      "release": "2.62",
      "sha256": "c94ae1edb82c633b4ad38a9cca747d8903ca85b34673f7beb3f2cd3481637723",
      "version_label": "2.62"
    },
    {
      "build": "2.62.772",
      "bytes": 1167360,
      "compiled": "Nov  2 2004 at 19:28:56",
      "container": "pe (win32)",
      "directory": "ags-262",
      "file": "acwin.exe",
      "group": "unpacked_pe",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked_pe/ags-262__acwin.exe",
      "pe_timestamp": "2004-11-02T19:29:12Z",
      "release": "2.62",
      "sha256": "bc91ed0a0ba056e8262b6a3fa860c3ebc718fc06083701e93caad5a5ca404d5c",
      "version_label": "2.62"
    },
    {
      "build": "2.72.920",
      "bytes": 1368064,
      "compiled": "Jul  4 2006 at 19:17:44",
      "container": "pe (win32)",
      "directory": "ags-272",
      "file": "acwin.exe",
      "group": "unpacked_pe",
      "kind": "base release",
      "note": null,
      "path": "/workspace/unpacked_pe/ags-272__acwin.exe",
      "pe_timestamp": "2006-07-08T14:25:05Z",
      "release": "2.72",
      "sha256": "bea7a8554b3124ef58f3df9f20b14d7df115eee5df2dcf60b0e9a8daba5f2a80",
      "version_label": "2.72"
    }
  ],
  "corrections": [
    "`bin/ags-205` holds build 2.05.046 (compiled 2000-02-17): that is **2.05 SR-2**, not the 2.05 base release. The base 2.05 (2000-02-13) is not in the collection.",
    "`bin/ags-206` holds build 2.06.054 (compiled 2000-03-09): that is **2.06 SR-1**. The base 2.06 is held only as the Win32 demo engine `recovered/2.06.053/ACWIN.EXE` (build 2.06.053, compiled 2000-03-07).",
    "`bin/ags-207` holds build 2.07.073 (compiled 2000-05-19): that is **2.07 SR-4**. The base 2.07 is build 2.07.064, held as `recovered/2.07.064/ac.exe`.",
    "`bin/ags-211` holds build 2.11.089 (compiled 2000-07-23): that is the **2.11 base** release. The sub-release 2.11 SR-2 is build 2.11.090, held as `recovered/2.11.090/ac.exe`.",
    "`bin/ags-214-sr5` holds build 2.14.119 (2.14 SR-5) and `bin/ags-215-sr3` holds build 2.15.132 (2.15 SR-3); the trees `ags214` and `ags215` are anchored to those two images, not to the base releases of their lines.",
    "`bin/ags-24b` holds build 2.40.325 (2.4b), `bin/ags-256d` holds build 2.56.627 (2.56d) and `bin/ags-251a` holds build 2.51.440 (2.51a): the label of a directory is not always a base release.",
    "`bin/ags-25` holds build 2.50.390, the **2.5 base** release; 2.50.395 (`recovered/2.50.395/isn.exe`) is 2.5b.",
    "The trees `ags250`..`ags272` are anchored to the 2.50 base engine, to 2.51a, 2.52, 2.54, 2.55, 2.56d, 2.61, 2.62, 2.7, 2.71 and 2.72 respectively."
  ],
  "generated": "2026-12-20",
  "roots": [
    "/workspace/bin",
    "/workspace/unpacked",
    "/workspace/unpacked_pe",
    "/run/csi/mount-root/nas/eab0d61a99b6696edb3d2aff87b585e8/ags2_decomp/recovered",
    "/run/csi/mount-root/nas/eab0d61a99b6696edb3d2aff87b585e8/ags2_decomp/ags*/orig"
  ],
  "tool": "tools/gen_build_numbers.py",
  "version_builds": {
    "2.00": {
      "build": "2.00.028",
      "bytes": 359508,
      "compiled": "Sep 17 1999 at 15:38:58",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-200x",
      "file": "ac.exe",
      "kind": "base release",
      "release": "2.00",
      "sha256": "7349e4b0855fbbbe18789c6ef2df605369e77aae575b6d4965735a51dc58acbf"
    },
    "2.01": {
      "build": "2.01.031",
      "bytes": 360128,
      "compiled": "Sep 24 1999 at 15:53:21",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-201",
      "file": "ac.exe",
      "kind": "base release",
      "release": "2.01",
      "sha256": "0583e021475882f87bb687799faf2785322ba15c90b78d6bdeede77bfbf46a57"
    },
    "2.02": {
      "build": "2.02.035",
      "bytes": 362512,
      "compiled": "Oct  2 1999 at 16:49:08",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-202",
      "file": "ac.exe",
      "kind": "base release",
      "release": "2.02",
      "sha256": "8147c8a6d9136416710a771adc3429b913fb03efc99da6e35780a6e09774cd19"
    },
    "2.03": {
      "build": "2.03.039",
      "bytes": 389128,
      "compiled": "Nov 22 1999 at 11:23:35",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-203",
      "file": "ac.exe",
      "kind": "base release",
      "release": "2.03",
      "sha256": "2727891fc5961e8334fe29ccf362bca090dabed8e5be55c5ef8e3314b7e263ab"
    },
    "2.04": {
      "build": "2.04.042",
      "bytes": 390432,
      "compiled": "Jan  8 2000 at 20:35:16",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-204",
      "file": "ac.exe",
      "kind": "base release",
      "release": "2.04",
      "sha256": "724177fccfcee247b6457a5db54b3643ef888e6fc0f0dfbabf1b224a91d36aa3"
    },
    "2.05": {
      "build": "2.05.046",
      "bytes": 391328,
      "compiled": "Feb 17 2000 at 18:30:18",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-205",
      "file": "ac.exe",
      "kind": "sub-release",
      "release": "2.05 SR-2",
      "sha256": "f8ef30a2ef9fd1575d04b87761139df8db9210a8c403b638be1573f8abbd8d1d"
    },
    "2.06": {
      "build": "2.06.054",
      "bytes": 393032,
      "compiled": "Mar  9 2000 at 13:34:37",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-206",
      "file": "ac.exe",
      "kind": "sub-release",
      "release": "2.06 SR-1",
      "sha256": "55ef320bd402e593393b8a57147a2441f50ccf13b89d08c049097e8fa7dab1cc"
    },
    "2.07": {
      "build": "2.07.073",
      "bytes": 397124,
      "compiled": "May 19 2000 at 21:56:55",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-207",
      "file": "ac.exe",
      "kind": "sub-release",
      "release": "2.07 SR-4",
      "sha256": "73d23009a2a584873652d2b0236c85f85883d7cfbfdf30c181dbc21edf731af3"
    },
    "2.10": {
      "build": "2.10.088",
      "bytes": 401980,
      "compiled": "Jul 22 2000 at 19:30:11",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-210",
      "file": "ac.exe",
      "kind": "base release",
      "release": "2.10",
      "sha256": "41fe9890c4a21eccbf19e471ac31e8e6ac1bda1b250447deff9c89559275bf0d"
    },
    "2.11": {
      "build": "2.11.089",
      "bytes": 401948,
      "compiled": "Jul 23 2000 at 16:59:13",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-211",
      "file": "ac.exe",
      "kind": "base release",
      "release": "2.11",
      "sha256": "52f92f92b60d58c454b815376448b90f939df6b072e6d9a565c5749c0c612ef7"
    },
    "2.12": {
      "build": "2.12.097",
      "bytes": 402820,
      "compiled": "Aug 22 2000 at 18:42:10",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-212",
      "file": "ac.exe",
      "kind": "base release",
      "release": "2.12",
      "sha256": "7045a1d083659e62a8043a38eab3e335abd6816ea1bfdf7eee1b3da41e3c2c52"
    },
    "2.14 SR-5": {
      "build": "2.14.119",
      "bytes": 417360,
      "compiled": "Feb 14 2001 at 17:02:48",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-214-sr5",
      "file": "acdos.exe",
      "kind": "sub-release",
      "release": "2.14 SR-5",
      "sha256": "0efde332f779505fce9f788658f4de018b9e8ad00e032b718ca7a9b67a7e7268"
    },
    "2.15 SR-3": {
      "build": "2.15.132",
      "bytes": 420360,
      "compiled": "Mar 29 2001 at 17:34:51",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-215-sr3",
      "file": "acdos.exe",
      "kind": "sub-release",
      "release": "2.15 SR-3",
      "sha256": "cdd8fc04f46ebd09117c0d0c7406bc99e86be34ad7bb39d13741c6bdde1de0e8"
    },
    "2.20": {
      "build": "2.20.154",
      "bytes": 354020,
      "compiled": "May 27 2001 at 16:25:39",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-22",
      "file": "acdos.exe",
      "kind": "base release",
      "release": "2.20",
      "sha256": "f9266a7555a22ffc8f24ab32acbd8dda5079c942ba5bcd19655777aed4d72c3d"
    },
    "2.21": {
      "build": "2.21.168",
      "bytes": 353196,
      "compiled": "Aug  6 2001 at 23:05:28",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-221",
      "file": "acdos.exe",
      "kind": "base release",
      "release": "2.21",
      "sha256": "c5e4115feef2220767e11f8c3997729c0574160a3a78acfcce3da4336d9a4766"
    },
    "2.22": {
      "build": "2.22.181",
      "bytes": 356772,
      "compiled": "Dec 13 2001 at 23:11:03",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-222",
      "file": "acdos.exe",
      "kind": "base release",
      "release": "2.22",
      "sha256": "5d65c72e5b08f68f843c983ac04e87772e8a2335e83262c3b38c5c32bad0bf61"
    },
    "2.30": {
      "build": "2.30.221",
      "bytes": 457048,
      "compiled": "Jan 25 2002 at 01:12:47",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-23",
      "file": "acdos.exe",
      "kind": "base release",
      "release": "2.30",
      "sha256": "6dca0da51ff8e919583e01af829bf0519c86089d21ee6ce932cb06a0d307dc75"
    },
    "2.31": {
      "build": "2.31.246",
      "bytes": 460852,
      "compiled": "Mar 21 2002 at 16:10:57",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-231",
      "file": "acdos.exe",
      "kind": "base release",
      "release": "2.31",
      "sha256": "07d697e75c703d71c042cdea4753058e595850e853930db070cfc3fc31b6ff00"
    },
    "2.40b": {
      "build": "2.40.325",
      "bytes": 615088,
      "compiled": "Jul 21 2002 at 02:14:52",
      "container": "djp (LZO1X-unpacked DJGPP-COFF)",
      "directory": "ags-24b",
      "file": "acdos.exe",
      "kind": "sub-release",
      "release": "2.4b",
      "sha256": "242941e53db172866abacadd90a7408cbe22f7fe186d0e692571d30f0a84ed71"
    },
    "2.50": {
      "build": "2.50.390",
      "bytes": 558012,
      "compiled": "Sep 13 2002 at 19:35:33",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-25",
      "file": "acdos.exe",
      "kind": "base release",
      "release": "2.5",
      "sha256": "992da2f2fdfa6181d7332b9a9cc93c098769289129c1f52215c50d7b07c04a8b"
    },
    "2.51a": {
      "build": "2.51.440",
      "bytes": 562532,
      "compiled": "Oct 25 2002 at 23:45:02",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-251a",
      "file": "acdos.exe",
      "kind": "sub-release",
      "release": "2.51a",
      "sha256": "04b95873cc4e49875068d82557b80a8df122228f48a4691766294aa8bb65a716"
    },
    "2.52": {
      "build": "2.52.455",
      "bytes": 563728,
      "compiled": "Nov 24 2002 at 17:18:30",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-252",
      "file": "acdos.exe",
      "kind": "base release",
      "release": "2.52",
      "sha256": "1d19c0f9b5dc36edf808404adb1c02827acb2d9c6f92e7877b5a4fd9e22304b6"
    },
    "2.54": {
      "build": "2.54.522",
      "bytes": 589056,
      "compiled": "Mar 17 2003 at 19:48:44",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-254",
      "file": "acdos.exe",
      "kind": "base release",
      "release": "2.54",
      "sha256": "7f0e523b82575e978511c4a8c924bd3a6587aea9c204fba22a2e3c12a4ec5265"
    },
    "2.55": {
      "build": "2.55.560",
      "bytes": 501760,
      "compiled": "Jun  1 2003 at 16:07:46",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-255",
      "file": "acwin.exe",
      "kind": "base release",
      "release": "2.55",
      "sha256": "3b68b83ad89f332fdac3211a3dcaf7ceb58efb6dca669deb8c63bae1b01f7d70"
    },
    "2.56d": {
      "build": "2.56.627",
      "bytes": 628232,
      "compiled": "Sep  5 2003 at 17:43:55",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-256d",
      "file": "acdos.exe",
      "kind": "sub-release",
      "release": "2.56d",
      "sha256": "d25a107911f5b00afa2d253710896bbd3490b4dd34b012a82851666de1c61712"
    },
    "2.61": {
      "build": "2.61.747",
      "bytes": 641396,
      "compiled": "May 30 2004 at 17:42:09",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-261",
      "file": "acdos.exe",
      "kind": "base release",
      "release": "2.61",
      "sha256": "8bef55eef5df1f002cc092dce80e096d80f1109317d2a42d4a106cb48731bde1"
    },
    "2.62": {
      "build": "2.62.772",
      "bytes": 644812,
      "compiled": "Nov  2 2004 at 19:19:29",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-262",
      "file": "acdos.exe",
      "kind": "base release",
      "release": "2.62",
      "sha256": "f1a8d6af963d4a30d824f2cdb5123334e8ad9f5125728568fbda41e8ce8ea5c8"
    },
    "2.70": {
      "build": "2.70.864",
      "bytes": 551936,
      "compiled": "May 21 2005 at 18:40:12",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-27",
      "file": "acwin.exe",
      "kind": "base release",
      "release": "2.7",
      "sha256": "3b3ae7ae9a85601c0c3cd0ac0588fbf0f7e20e5919739cbc483ca9b1b7ebd5dd"
    },
    "2.71": {
      "build": "2.71.894",
      "bytes": 564224,
      "compiled": "Dec 10 2005 at 17:45:07",
      "container": "upx (unpacked with upx 5.3.1)",
      "directory": "ags-271",
      "file": "acwin.exe",
      "kind": "base release",
      "release": "2.71",
      "sha256": "c15e80a27b93999d46991152e5311213f9e3c0af1a3a745a7bd49bb09f8bad9d"
    },
    "2.72": {
      "build": "2.72.920",
      "bytes": 1368064,
      "compiled": "Jul  4 2006 at 19:17:44",
      "container": "pe (win32)",
      "directory": "ags-272",
      "file": "acwin.exe",
      "kind": "base release",
      "release": "2.72",
      "sha256": "bea7a8554b3124ef58f3df9f20b14d7df115eee5df2dcf60b0e9a8daba5f2a80"
    }
  },
  "versions": {
    "2.00": {
      "2.00.028": {
        "directory": "ags-200x",
        "group": "bin",
        "kind": "base release",
        "release": "2.00"
      }
    },
    "2.01": {
      "2.01.031": {
        "directory": "ags-201",
        "group": "bin",
        "kind": "base release",
        "release": "2.01"
      }
    },
    "2.02": {
      "2.02.035": {
        "directory": "ags-202",
        "group": "bin",
        "kind": "base release",
        "release": "2.02"
      }
    },
    "2.03": {
      "2.03.039": {
        "directory": "ags-203",
        "group": "bin",
        "kind": "base release",
        "release": "2.03"
      }
    },
    "2.04": {
      "2.04.042": {
        "directory": "ags-204",
        "group": "bin",
        "kind": "base release",
        "release": "2.04"
      }
    },
    "2.05": {
      "2.05.046": {
        "directory": "ags-205",
        "group": "bin",
        "kind": "sub-release",
        "release": "2.05 SR-2"
      }
    },
    "2.06": {
      "2.06.053": {
        "directory": "2.06.053",
        "group": "recovered",
        "kind": "base release",
        "release": "2.06"
      },
      "2.06.054": {
        "directory": "ags-206",
        "group": "bin",
        "kind": "sub-release",
        "release": "2.06 SR-1"
      }
    },
    "2.07": {
      "2.07.064": {
        "directory": "2.07.064",
        "group": "recovered",
        "kind": "base release",
        "release": "2.07"
      },
      "2.07.069": {
        "directory": "2.07.069",
        "group": "recovered",
        "kind": "sub-release",
        "release": "2.07 SR-2"
      },
      "2.07.070": {
        "directory": "2.07.070",
        "group": "recovered",
        "kind": "sub-release",
        "release": "2.07 SR-3"
      },
      "2.07.073": {
        "directory": "ags-207",
        "group": "bin",
        "kind": "sub-release",
        "release": "2.07 SR-4"
      }
    },
    "2.10": {
      "2.10.087": {
        "directory": "2.10.087",
        "group": "recovered",
        "kind": "base release",
        "release": "2.10"
      },
      "2.10.088": {
        "directory": "ags-210",
        "group": "bin",
        "kind": "base release",
        "release": "2.10"
      }
    },
    "2.11": {
      "2.11.089": {
        "directory": "ags-211",
        "group": "bin",
        "kind": "base release",
        "release": "2.11"
      },
      "2.11.090": {
        "directory": "2.11.090",
        "group": "recovered",
        "kind": "sub-release",
        "release": "2.11 SR-2"
      }
    },
    "2.12": {
      "2.12.097": {
        "directory": "ags-212",
        "group": "bin",
        "kind": "base release",
        "release": "2.12"
      }
    },
    "2.14": {
      "2.14.110": {
        "directory": "2.14.110",
        "group": "recovered",
        "kind": "base release",
        "release": "2.14"
      },
      "2.14.115": {
        "directory": "2.14.115",
        "group": "recovered",
        "kind": "sub-release",
        "release": "2.14 SR-3"
      },
      "2.14.118": {
        "directory": "2.14.118",
        "group": "recovered",
        "kind": "sub-release (candidate)",
        "release": "2.14 SR-4"
      }
    },
    "2.14 SR-5": {
      "2.14.119": {
        "directory": "ags-214-sr5",
        "group": "bin",
        "kind": "sub-release",
        "release": "2.14 SR-5"
      }
    },
    "2.15": {
      "2.15.124": {
        "directory": "2.15.124",
        "group": "recovered",
        "kind": "base release",
        "release": "2.15"
      },
      "2.15.130": {
        "directory": "2.15.130",
        "group": "recovered",
        "kind": "sub-release",
        "release": "2.15 SR-2"
      }
    },
    "2.15 SR-3": {
      "2.15.132": {
        "directory": "ags-215-sr3",
        "group": "bin",
        "kind": "sub-release",
        "release": "2.15 SR-3"
      }
    },
    "2.20": {
      "2.20.154": {
        "directory": "ags-22",
        "group": "bin",
        "kind": "base release",
        "release": "2.20"
      }
    },
    "2.21": {
      "2.21.158": {
        "directory": "2.21.158",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.21 line"
      },
      "2.21.162": {
        "directory": "2.21.162",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.21 line"
      },
      "2.21.167": {
        "directory": "2.21.167",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.21 line"
      },
      "2.21.168": {
        "directory": "ags-221",
        "group": "bin",
        "kind": "base release",
        "release": "2.21"
      }
    },
    "2.22": {
      "2.22.171": {
        "directory": "2.22.171",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.22 line"
      },
      "2.22.174": {
        "directory": "2.22.174",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.22 line"
      },
      "2.22.181": {
        "directory": "ags-222",
        "group": "bin",
        "kind": "base release",
        "release": "2.22"
      }
    },
    "2.30": {
      "2.30.216": {
        "directory": "2.30.216",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.30 line"
      },
      "2.30.221": {
        "directory": "ags-23",
        "group": "bin",
        "kind": "base release",
        "release": "2.30"
      },
      "2.30.225": {
        "directory": "2.30.225",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.30 line"
      },
      "2.30.226": {
        "directory": "2.30.226",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.30 line"
      }
    },
    "2.31": {
      "2.31.246": {
        "directory": "ags-231",
        "group": "bin",
        "kind": "base release",
        "release": "2.31"
      }
    },
    "2.40": {
      "2.40.261": {
        "directory": "2.40.261",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.4 line"
      },
      "2.40.265": {
        "directory": "2.40.265",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.4 line"
      },
      "2.40.282": {
        "directory": "2.40.282",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.4 line"
      },
      "2.40.291": {
        "directory": "2.40.291",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.4 line"
      },
      "2.40.297": {
        "directory": "2.40.297",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.4 line"
      },
      "2.40.299": {
        "directory": "2.40.299",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.4 line"
      },
      "2.40.311": {
        "directory": "2.40.311",
        "group": "recovered",
        "kind": "base release",
        "release": "2.4"
      },
      "2.40.317": {
        "directory": "2.40.317",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.4 line"
      },
      "2.40.320": {
        "directory": "2.40.320",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.4 line"
      },
      "2.40.321": {
        "directory": "2.40.321",
        "group": "recovered",
        "kind": "sub-release",
        "release": "2.4a"
      }
    },
    "2.40b": {
      "2.40.325": {
        "directory": "ags-24b",
        "group": "bin",
        "kind": "sub-release",
        "release": "2.4b"
      }
    },
    "2.41": {
      "2.41.332": {
        "directory": "2.41.332",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.4x line"
      },
      "2.41.350": {
        "directory": "2.41.350",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.4x line"
      }
    },
    "2.50": {
      "2.50.385": {
        "directory": "2.50.385",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.5 line"
      },
      "2.50.388": {
        "directory": "2.50.388",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.5 line"
      },
      "2.50.390": {
        "directory": "ags-25",
        "group": "bin",
        "kind": "base release",
        "release": "2.5"
      },
      "2.50.395": {
        "directory": "2.50.395",
        "group": "recovered",
        "kind": "sub-release",
        "release": "2.5b"
      }
    },
    "2.51a": {
      "2.51.440": {
        "directory": "ags-251a",
        "group": "bin",
        "kind": "sub-release",
        "release": "2.51a"
      }
    },
    "2.52": {
      "2.52.455": {
        "directory": "ags-252",
        "group": "bin",
        "kind": "base release",
        "release": "2.52"
      }
    },
    "2.53": {
      "2.53.466": {
        "directory": "2.53.466",
        "group": "recovered",
        "kind": "base release (candidate)",
        "release": "2.53"
      }
    },
    "2.54": {
      "2.54.498": {
        "directory": "2.54.498",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.54 line"
      },
      "2.54.513": {
        "directory": "2.54.513",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.54 line"
      },
      "2.54.522": {
        "directory": "ags-254",
        "group": "bin",
        "kind": "base release",
        "release": "2.54"
      }
    },
    "2.55": {
      "2.55.560": {
        "directory": "ags-255",
        "group": "bin",
        "kind": "base release",
        "release": "2.55"
      }
    },
    "2.56": {
      "2.56.627": {
        "directory": "2.56.627",
        "group": "recovered",
        "kind": "sub-release",
        "release": "2.56d"
      }
    },
    "2.56d": {
      "2.56.627": {
        "directory": "ags-256d",
        "group": "bin",
        "kind": "sub-release",
        "release": "2.56d"
      }
    },
    "2.60": {
      "2.60.694": {
        "directory": "2.60.694",
        "group": "recovered",
        "kind": "base release",
        "release": "2.6"
      }
    },
    "2.61": {
      "2.61.747": {
        "directory": "ags-261",
        "group": "bin",
        "kind": "base release",
        "release": "2.61"
      }
    },
    "2.62": {
      "2.62.772": {
        "directory": "ags-262",
        "group": "bin",
        "kind": "base release",
        "release": "2.62"
      }
    },
    "2.70": {
      "2.70.845": {
        "directory": "2.70.845",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.7 line"
      },
      "2.70.864": {
        "directory": "ags-27",
        "group": "bin",
        "kind": "base release",
        "release": "2.7"
      }
    },
    "2.71": {
      "2.71.872": {
        "directory": "2.71.872",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.7x line"
      },
      "2.71.894": {
        "directory": "ags-271",
        "group": "bin",
        "kind": "base release",
        "release": "2.71"
      }
    },
    "2.72": {
      "2.72.915": {
        "directory": "2.72.915",
        "group": "recovered",
        "kind": "patch build",
        "release": "2.72 line"
      },
      "2.72.920": {
        "directory": "ags-272",
        "group": "bin",
        "kind": "base release",
        "release": "2.72"
      }
    },
    "3.00": {
      "3.00.1000": {
        "directory": "3.00.1000",
        "group": "recovered",
        "kind": "base release",
        "release": "AGS 3.0.0"
      }
    },
    "3.01": {
      "3.01.1018": {
        "directory": "3.01.1018",
        "group": "recovered",
        "kind": "base release",
        "release": "AGS 3.0.1"
      }
    },
    "3.12": {
      "3.12.1074": {
        "directory": "3.12.1074",
        "group": "recovered",
        "kind": "base release",
        "release": "AGS 3.1.2 SP1"
      }
    },
    "3.20": {
      "3.20.1110": {
        "directory": "3.20.1110",
        "group": "recovered",
        "kind": "base release",
        "release": "AGS 3.2.0"
      }
    },
    "3.21": {
      "3.21.1115": {
        "directory": "3.21.1115",
        "group": "recovered",
        "kind": "base release",
        "release": "AGS 3.2.1"
      }
    }
  }
}
```
