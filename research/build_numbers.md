# Measured AGS binary inventory

**Schema:** ags-build-catalogue/v3  
**Records:** 160  
**Unique SHA-256 values:** 139  
**Authoritative format:** Markdown tables and prose only. No sidecar data files are required.  
**Generated date:** 2026-12-20  
**Measurement tool:** tools/gen_build_numbers.py  

Build numbers and compile timestamps are measured from binaries. Release labels are historical attributions and remain distinct from measurements. Every row retains its acquisition path and current version-owned aliases. An em dash means unknown or not applicable, never zero.

## Scan roots

| Order | Root |
| --- | --- |
| 1 | /workspace/bin |
| 2 | /workspace/unpacked |
| 3 | /workspace/unpacked_pe |
| 4 | /run/csi/mount-root/nas/eab0d61a99b6696edb3d2aff87b585e8/ags2_decomp/recovered |
| 5 | /run/csi/mount-root/nas/eab0d61a99b6696edb3d2aff87b585e8/ags2_decomp/ags*/orig |

## Source groups

| Group | Records |
| --- | --- |
| bin | 45 |
| orig | 75 |
| unpacked | 29 |
| unpacked_pe | 11 |

## Binary records

| Build | Release | Kind | Group | Directory | Version label | File | Container / platform | Acquisition path | Canonical version-owned paths | Bytes | SHA-256 | Compile timestamp | PE timestamp | Note |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 2.00.028 | 2.00 | base release | bin | ags-200x | 2.00 | ac.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-200x/ac.exe | not tracked | 359508 | 7349e4b0855fbbbe18789c6ef2df605369e77aae575b6d4965735a51dc58acbf | Sep 17 1999 at 15:38:58 | — | — |
| 2.00.028 | 2.00 | base release | unpacked | ags-200x | 2.00 | ac.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-200x/ac.coff | ags200/orig/ac.coff | 860672 | dee02ef12a7e0ad9bc866f55daee98b1b5e566eee2742dc15b790eae22fb6f60 | Sep 17 1999 at 15:38:58 | — | — |
| 2.00.028 | 2.00 | base release | orig | orig | 2.00 | ac.coff | coff (plain DJGPP image) | ags200/orig/ac.coff | ags200/orig/ac.coff | 860672 | dee02ef12a7e0ad9bc866f55daee98b1b5e566eee2742dc15b790eae22fb6f60 | Sep 17 1999 at 15:38:58 | — | — |
| 2.01.031 | 2.01 | base release | bin | ags-201 | 2.01 | ac.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-201/ac.exe | not tracked | 360128 | 0583e021475882f87bb687799faf2785322ba15c90b78d6bdeede77bfbf46a57 | Sep 24 1999 at 15:53:21 | — | — |
| 2.01.031 | 2.01 | base release | unpacked | ags-201 | 2.01 | ac.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-201/ac.coff | ags201/orig/ac.coff | 862208 | c2cd7e7060b514bf3789e3fa86a545090f85267e61875524020ed09cb1dc322f | Sep 24 1999 at 15:53:21 | — | — |
| 2.01.031 | 2.01 | base release | orig | orig | 2.01 | ac.coff | coff (plain DJGPP image) | ags201/orig/ac.coff | ags201/orig/ac.coff | 862208 | c2cd7e7060b514bf3789e3fa86a545090f85267e61875524020ed09cb1dc322f | Sep 24 1999 at 15:53:21 | — | — |
| 2.02.035 | 2.02 | base release | bin | ags-202 | 2.02 | ac.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-202/ac.exe | not tracked | 362512 | 8147c8a6d9136416710a771adc3429b913fb03efc99da6e35780a6e09774cd19 | Oct  2 1999 at 16:49:08 | — | — |
| 2.02.035 | 2.02 | base release | unpacked | ags-202 | 2.02 | ac.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-202/ac.coff | ags202/orig/ac.coff | 868352 | 728d440248a7202ecbaca92a84c1108d8652cdd267f2984cd63d3cd8f5f04ee5 | Oct  2 1999 at 16:49:08 | — | — |
| 2.02.035 | 2.02 | base release | orig | orig | 2.02 | ac.coff | coff (plain DJGPP image) | ags202/orig/ac.coff | ags202/orig/ac.coff | 868352 | 728d440248a7202ecbaca92a84c1108d8652cdd267f2984cd63d3cd8f5f04ee5 | Oct  2 1999 at 16:49:08 | — | — |
| 2.03.039 | 2.03 | base release | bin | ags-203 | 2.03 | ac.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-203/ac.exe | not tracked | 389128 | 2727891fc5961e8334fe29ccf362bca090dabed8e5be55c5ef8e3314b7e263ab | Nov 22 1999 at 11:23:35 | — | — |
| 2.03.039 | 2.03 | base release | unpacked | ags-203 | 2.03 | ac.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-203/ac.coff | ags203/orig/ac.coff | 929792 | 75c4c7a4f15721d68c964a5f57d3179a306f4534e0a28224638cbce1f504823c | Nov 22 1999 at 11:23:35 | — | — |
| 2.03.039 | 2.03 | base release | orig | orig | 2.03 | ac.coff | coff (plain DJGPP image) | ags203/orig/ac.coff | ags203/orig/ac.coff | 929792 | 75c4c7a4f15721d68c964a5f57d3179a306f4534e0a28224638cbce1f504823c | Nov 22 1999 at 11:23:35 | — | — |
| 2.03.039 | 2.03 | base release | orig | orig | 2.03 | acwin.exe | pe (win32) | ags203/orig/acwin.exe | ags203/orig/acwin.exe | 122880 | fe908651154970cfec4bfaabe9e7e12b5e6bff743336cc4f0fbb022f005b39e8 | Nov 24 1999 at 21:56:48 | 1999-11-24T21:57:13Z | — |
| 2.04.042 | 2.04 | base release | bin | ags-204 | 2.04 | ac.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-204/ac.exe | not tracked | 390432 | 724177fccfcee247b6457a5db54b3643ef888e6fc0f0dfbabf1b224a91d36aa3 | Jan  8 2000 at 20:35:16 | — | — |
| 2.04.042 | 2.04 | base release | unpacked | ags-204 | 2.04 | ac.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-204/ac.coff | ags204/orig/ac.coff | 933376 | 01c5844c03386c33e60bef55900bc8c3def5bb0496f3c1dd4301a9765d7ea0e9 | Jan  8 2000 at 20:35:16 | — | — |
| 2.04.042 | 2.04 | base release | orig | orig | 2.04 | ac.coff | coff (plain DJGPP image) | ags204/orig/ac.coff | ags204/orig/ac.coff | 933376 | 01c5844c03386c33e60bef55900bc8c3def5bb0496f3c1dd4301a9765d7ea0e9 | Jan  8 2000 at 20:35:16 | — | — |
| 2.04.042 | 2.04 | base release | orig | orig | 2.04 | acwin.exe | pe (win32) | ags204/orig/acwin.exe | ags204/orig/acwin.exe | 131072 | 6bf6d42d0ec6181bce9ad68959bd43e58ba2a9fc7780eb5c78b99b508c4386d1 | Jan 11 2000 at 11:59:36 | 2000-01-11T12:00:33Z | — |
| 2.05.046 | 2.05 SR-2 | sub-release | bin | ags-205 | 2.05 | ac.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-205/ac.exe | not tracked | 391328 | f8ef30a2ef9fd1575d04b87761139df8db9210a8c403b638be1573f8abbd8d1d | Feb 17 2000 at 18:30:18 | — | — |
| 2.05.046 | 2.05 SR-2 | sub-release | unpacked | ags-205 | 2.05 | ac.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-205/ac.coff | ags205/orig/ac.coff | 935424 | 16739f9191757a3cd1a5275cacc381eb6b98eaea3adb083d0421d8a7389faead | Feb 17 2000 at 18:30:18 | — | — |
| 2.05.046 | 2.05 SR-2 | sub-release | orig | orig | 2.05 | ac.coff | coff (plain DJGPP image) | ags205/orig/ac.coff | ags205/orig/ac.coff | 935424 | 16739f9191757a3cd1a5275cacc381eb6b98eaea3adb083d0421d8a7389faead | Feb 17 2000 at 18:30:18 | — | — |
| 2.06.053 | 2.06 | base release | orig | 2.06.053 | 2.06 | ACWIN.EXE | pe (win32) | ags206/orig/builds/2.06.053/ACWIN.EXE | ags206/orig/builds/2.06.053/ACWIN.EXE | 155648 | 4ffcb1356c49459926b5869be14cd963f96c407f408e6da411ac0ef070d29562 | Mar  7 2000 at 17:33:00 | 2000-03-07T17:33:19Z | — |
| 2.06.054 | 2.06 SR-1 | sub-release | bin | ags-206 | 2.06 | ac.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-206/ac.exe | not tracked | 393032 | 55ef320bd402e593393b8a57147a2441f50ccf13b89d08c049097e8fa7dab1cc | Mar  9 2000 at 13:34:37 | — | — |
| 2.06.054 | 2.06 SR-1 | sub-release | unpacked | ags-206 | 2.06 | ac.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-206/ac.coff | ags206/orig/ac.coff | 941568 | dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07 | Mar  9 2000 at 13:34:37 | — | — |
| 2.06.054 | 2.06 SR-1 | sub-release | orig | orig | 2.06 | ac.coff | coff (plain DJGPP image) | ags206/orig/ac.coff | ags206/orig/ac.coff | 941568 | dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07 | Mar  9 2000 at 13:34:37 | — | — |
| 2.07.064 | 2.07 | base release | orig | 2.07.064 | 2.07 | ac.exe | coff (plain DJGPP image) | ags207/orig/builds/2.07.064/ac.exe | ags207/orig/builds/2.07.064/ac.exe | 969728 | aee7b3837a4fa778eafc12a8f896123f52bf77ec86beb9bc6189825342995471 | Apr 24 2000 at 22:17:34 | — | — |
| 2.07.069 | 2.07 SR-2 | sub-release | orig | 2.07.069 | 2.07 | larryvtd.exe | coff (plain DJGPP image) | ags207/orig/builds/2.07.069/larryvtd.exe | ags207/orig/builds/2.07.069/larryvtd.exe | 972288 | 41a2701415937659fe513961ee9f7d676b6fd0bf8bb35a651ba32224bd911e94 | May  3 2000 at 14:20:05 | — | — |
| 2.07.070 | 2.07 SR-3 | sub-release | orig | 2.07.070 | 2.07 | ac.exe | coff (plain DJGPP image) | ags207/orig/builds/2.07.070/ac.exe | ags207/orig/builds/2.07.070/ac.exe | 972288 | df4e5697dfef99abc87ed9322ea9b7a8d9661ef97c29621d5b9c269740763c5a | May 13 2000 at 23:01:05 | — | — |
| 2.07.073 | 2.07 SR-4 | sub-release | bin | ags-207 | 2.07 | ac.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-207/ac.exe | not tracked | 397124 | 73d23009a2a584873652d2b0236c85f85883d7cfbfdf30c181dbc21edf731af3 | May 19 2000 at 21:56:55 | — | — |
| 2.07.073 | 2.07 SR-4 | sub-release | unpacked | ags-207 | 2.07 | ac.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-207/ac.coff | ags207/orig/ac.coff | 972288 | 166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66 | May 19 2000 at 21:56:55 | — | — |
| 2.07.073 | 2.07 SR-4 | sub-release | orig | orig | 2.07 | ac.coff | coff (plain DJGPP image) | ags207/orig/ac.coff | ags207/orig/ac.coff | 972288 | 166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66 | May 19 2000 at 21:56:55 | — | — |
| 2.10.087 | 2.10 | base release | orig | 2.10.087 | 2.10 | ACWIN.EXE | pe (win32) | ags210/orig/builds/2.10.087/ACWIN.EXE | ags210/orig/builds/2.10.087/ACWIN.EXE | 307200 | cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a | Jul 22 2000 at 16:01:25 | 2000-07-22T15:01:32Z | — |
| 2.10.088 | 2.10 | base release | bin | ags-210 | 2.10 | ac.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-210/ac.exe | not tracked | 401980 | 41fe9890c4a21eccbf19e471ac31e8e6ac1bda1b250447deff9c89559275bf0d | Jul 22 2000 at 19:30:11 | — | — |
| 2.10.088 | 2.10 | base release | unpacked | ags-210 | 2.10 | ac.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-210/ac.coff | ags210/orig/ac.coff | 1001472 | 6a51a8a245db82261c8d1a5b0b5a91c3e357e521de05d1cc6d8f5d7e04eb6e47 | Jul 22 2000 at 19:30:11 | — | — |
| 2.10.088 | 2.10 | base release | orig | orig | 2.10 | ac.coff | coff (plain DJGPP image) | ags210/orig/ac.coff | ags210/orig/ac.coff | 1001472 | 6a51a8a245db82261c8d1a5b0b5a91c3e357e521de05d1cc6d8f5d7e04eb6e47 | Jul 22 2000 at 19:30:11 | — | — |
| 2.11.089 | 2.11 | base release | bin | ags-211 | 2.11 | ac.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-211/ac.exe | not tracked | 401948 | 52f92f92b60d58c454b815376448b90f939df6b072e6d9a565c5749c0c612ef7 | Jul 23 2000 at 16:59:13 | — | — |
| 2.11.089 | 2.11 | base release | unpacked | ags-211 | 2.11 | ac.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-211/ac.coff | ags211/orig/ac.coff | 1001472 | 33da0b6847b6699c7d4e192b05413b06ba31e709a7e9f9ca32a34d11d9dc2466 | Jul 23 2000 at 16:59:13 | — | — |
| 2.11.089 | 2.11 | base release | orig | orig | 2.11 | ac.coff | coff (plain DJGPP image) | ags211/orig/ac.coff | ags211/orig/ac.coff | 1001472 | 33da0b6847b6699c7d4e192b05413b06ba31e709a7e9f9ca32a34d11d9dc2466 | Jul 23 2000 at 16:59:13 | — | — |
| 2.11.090 | 2.11 SR-2 | sub-release | orig | 2.11.090 | 2.11 | ac.exe | coff (plain DJGPP image) | ags211/orig/builds/2.11.090/ac.exe | ags211/orig/builds/2.11.090/ac.exe | 1001472 | 43f9e8db58d53f38d7d63d938d7d4ef3a4bb98b8eca0e1b9a43be34c29a9b6dc | Jul 25 2000 at 20:51:45 | — | — |
| 2.12.097 | 2.12 | base release | bin | ags-212 | 2.12 | ac.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-212/ac.exe | not tracked | 402820 | 7045a1d083659e62a8043a38eab3e335abd6816ea1bfdf7eee1b3da41e3c2c52 | Aug 22 2000 at 18:42:10 | — | — |
| 2.12.097 | 2.12 | base release | unpacked | ags-212 | 2.12 | ac.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-212/ac.coff | ags212/orig/ac.coff | 1004032 | 256d024fd0f6f876119a32b8de44efcbf88e9446fdd0e2652036a3044bece9d8 | Aug 22 2000 at 18:42:10 | — | — |
| 2.12.097 | 2.12 | base release | orig | orig | 2.12 | ac.coff | coff (plain DJGPP image) | ags212/orig/ac.coff | ags212/orig/ac.coff | 1004032 | 256d024fd0f6f876119a32b8de44efcbf88e9446fdd0e2652036a3044bece9d8 | Aug 22 2000 at 18:42:10 | — | — |
| 2.14.110 | 2.14 | base release | orig | 2.14.110 | 2.14 | dirk1.exe | coff (plain DJGPP image) | ags214/orig/builds/2.14.110/dirk1.exe | ags214/orig/builds/2.14.110/dirk1.exe | 1129984 | 20fd8b1e793baa9f391415bb06370f67f7335ec03bf2a07b0f61b85d7974c5b5 | Jan  1 2001 at 21:50:21 | — | — |
| 2.14.115 | 2.14 SR-3 | sub-release | orig | 2.14.115 | 2.14 | MODPLAY.exe | coff (plain DJGPP image) | ags214/orig/builds/2.14.115/MODPLAY.exe | ags214/orig/builds/2.14.115/MODPLAY.exe | 1138688 | 6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d | Feb  4 2001 at 14:45:57 | — | — |
| 2.14.115 | 2.14 SR-3 | sub-release | orig | 2.14.115 | 2.14 | ORB.exe | coff (plain DJGPP image) | ags214/orig/builds/2.14.115/ORB.exe | ags214/orig/builds/2.14.115/ORB.exe | 1138688 | 6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d | Feb  4 2001 at 14:45:57 | — | — |
| 2.14.115 | 2.14 SR-3 | sub-release | orig | 2.14.115 | 2.14 | THEDOME.exe | coff (plain DJGPP image) | ags214/orig/builds/2.14.115/THEDOME.exe | ags214/orig/builds/2.14.115/THEDOME.exe | 1138688 | 6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d | Feb  4 2001 at 14:45:57 | — | — |
| 2.14.118 | 2.14 SR-4 | sub-release (candidate) | orig | 2.14.118 | 2.14 | ac-dos.exe | coff (plain DJGPP image) | ags214/orig/builds/2.14.118/ac-dos.exe | ags214/orig/builds/2.14.118/ac-dos.exe | 1139200 | 7d87bac8d64c710f94fc940ce0e6b0dbd72d194aa874515f348e49fa73bd34e7 | Feb  8 2001 at 15:26:30 | — | — |
| 2.14.118 | 2.14 SR-4 | sub-release (candidate) | orig | 2.14.118 | 2.14 | acwin.exe | pe (win32) | ags214/orig/builds/2.14.118/acwin.exe | ags214/orig/builds/2.14.118/acwin.exe | 955614 | 063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f | Feb  8 2001 at 15:23:53 | 2001-02-08T15:23:54Z | — |
| 2.14.119 | 2.14 SR-5 | sub-release | bin | ags-214-sr5 | 2.14 SR-5 | acdos.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-214-sr5/acdos.exe | not tracked | 417360 | 0efde332f779505fce9f788658f4de018b9e8ad00e032b718ca7a9b67a7e7268 | Feb 14 2001 at 17:02:48 | — | — |
| 2.14.119 | 2.14 SR-5 | sub-release | bin | ags-214-sr5 | 2.14 SR-5 | acwin.exe | pe (win32) | /workspace/bin/ags-214-sr5/acwin.exe | not tracked | 692224 | 9a34bdb46273140c24de7fd497cbf6f9d76a8750a601647f11c8793990d38c73 | Feb 14 2001 at 22:51:26 | 2001-02-14T22:51:30Z | — |
| 2.14.119 | 2.14 SR-5 | sub-release | unpacked | ags-214-sr5 | 2.14 SR-5 | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-214-sr5/acdos.coff | not tracked | 1139200 | b26179518f73c5f5fc82e463523416e3db2b3756d233050413e31c51327fe005 | Feb 14 2001 at 17:02:48 | — | — |
| 2.15.124 | 2.15 | base release | orig | 2.15.124 | 2.15 | pizzaq.exe | coff (plain DJGPP image) | ags215/orig/builds/2.15.124/pizzaq.exe | ags215/orig/builds/2.15.124/pizzaq.exe | 1142784 | 1efdd12e4926f3572219e7be87b7da4eabcfb0d6b17c1a3937005450b36037e0 | Feb 22 2001 at 16:49:27 | — | — |
| 2.15.130 | 2.15 SR-2 | sub-release | orig | 2.15.130 | 2.15 | daylight.exe | coff (plain DJGPP image) | ags215/orig/builds/2.15.130/daylight.exe | ags215/orig/builds/2.15.130/daylight.exe | 1144832 | ce6df91ac79b1d5e9f0642c329feb0a130674e2a2007c96e3b731ac4048dd09e | Mar 10 2001 at 12:58:45 | — | — |
| 2.15.132 | 2.15 SR-3 | sub-release | bin | ags-215-sr3 | 2.15 SR-3 | acdos.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-215-sr3/acdos.exe | not tracked | 420360 | cdd8fc04f46ebd09117c0d0c7406bc99e86be34ad7bb39d13741c6bdde1de0e8 | Mar 29 2001 at 17:34:51 | — | — |
| 2.15.132 | 2.15 SR-3 | sub-release | bin | ags-215-sr3 | 2.15 SR-3 | acwin.exe | pe (win32) | /workspace/bin/ags-215-sr3/acwin.exe | not tracked | 786432 | e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992 | Mar 30 2001 at 11:07:15 | 2001-03-30T10:07:18Z | — |
| 2.15.132 | 2.15 SR-3 | sub-release | unpacked | ags-215-sr3 | 2.15 SR-3 | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-215-sr3/acdos.coff | not tracked | 1154560 | bbb38786facef03cb8708118840eca86e7ac5e93c1063d2c49bb22ae8675b65f | Mar 29 2001 at 17:34:51 | — | — |
| 2.20.154 | 2.20 | base release | bin | ags-22 | 2.20 | acdos.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-22/acdos.exe | not tracked | 354020 | f9266a7555a22ffc8f24ab32acbd8dda5079c942ba5bcd19655777aed4d72c3d | May 27 2001 at 16:25:39 | — | — |
| 2.20.154 | 2.20 | base release | bin | ags-22 | 2.20 | acwin.exe | pe (win32) | /workspace/bin/ags-22/acwin.exe | ags220/orig/acwin.exe | 651264 | a7f619016585213f798a096937a53bed5950213dc1e8da4882468edd9bd3a65d | May 27 2001 at 16:39:55 | 2001-05-27T15:39:59Z | — |
| 2.20.154 | 2.20 | base release | unpacked | ags-22 | 2.20 | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-22/acdos.coff | ags220/orig/ac.coff | 1099264 | 665138c294352b1af871ea03fc7d06c3d841b16a3b82e75516b570aec33c3e95 | May 27 2001 at 16:25:39 | — | — |
| 2.20.154 | 2.20 | base release | orig | orig | 2.20 | ac.coff | coff (plain DJGPP image) | ags220/orig/ac.coff | ags220/orig/ac.coff | 1099264 | 665138c294352b1af871ea03fc7d06c3d841b16a3b82e75516b570aec33c3e95 | May 27 2001 at 16:25:39 | — | — |
| 2.20.154 | 2.20 | base release | orig | orig | 2.20 | acwin.exe | pe (win32) | ags220/orig/acwin.exe | ags220/orig/acwin.exe | 651264 | a7f619016585213f798a096937a53bed5950213dc1e8da4882468edd9bd3a65d | May 27 2001 at 16:39:55 | 2001-05-27T15:39:59Z | — |
| 2.21.158 | 2.21 line | patch build | orig | 2.21.158 | 2.21 | Calsoon.exe | pe (win32) | ags221/orig/builds/2.21.158/Calsoon.exe | ags221/orig/builds/2.21.158/Calsoon.exe | 2865508 | 0735beda9d79e60223adca519635d40999bf1b8c80815925124c730252f1f5ed | Jun 10 2001 at 16:27:59 | 2001-06-10T15:28:01Z | — |
| 2.21.162 | 2.21 line | patch build | orig | 2.21.162 | 2.21 | WTII.exe | coff (plain DJGPP image) | ags221/orig/builds/2.21.162/WTII.exe | ags221/orig/builds/2.21.162/WTII.exe | 1103872 | 3f57a33c7830a86e71673f299d8db6aef7300c5ac5836698c582ac206af4fb33 | Jun 30 2001 at 17:17:17 | — | — |
| 2.21.167 | 2.21 line | patch build | orig | 2.21.167 | 2.21 | HMPP.exe | pe (win32) | ags221/orig/builds/2.21.167/HMPP.exe | ags221/orig/builds/2.21.167/HMPP.exe | 3812053 | 7289b19122e365b2584960cfa06f3e875d2c39915dc6f7428c334d93882193ae | Aug  5 2001 at 01:33:40 | 2001-08-05T00:33:43Z | — |
| 2.21.168 | 2.21 | base release | bin | ags-221 | 2.21 | acdos.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-221/acdos.exe | not tracked | 353196 | c5e4115feef2220767e11f8c3997729c0574160a3a78acfcce3da4336d9a4766 | Aug  6 2001 at 23:05:28 | — | — |
| 2.21.168 | 2.21 | base release | bin | ags-221 | 2.21 | acwin.exe | pe (win32) | /workspace/bin/ags-221/acwin.exe | not tracked | 651264 | d2f295d9e7122186b9373b5acef075cd0eb1f1ef3da09e60b404c802b3b682a5 | Aug  6 2001 at 23:00:09 | 2001-08-06T22:07:10Z | — |
| 2.21.168 | 2.21 | base release | unpacked | ags-221 | 2.21 | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-221/acdos.coff | ags221/orig/ac.coff | 1112064 | 9ad905b77bf13f9ae60633997aff1f71ab4bd80ba5ccaaa733ea363fe205fb31 | Aug  6 2001 at 23:05:28 | — | — |
| 2.21.168 | 2.21 | base release | orig | orig | 2.21 | ac.coff | coff (plain DJGPP image) | ags221/orig/ac.coff | ags221/orig/ac.coff | 1112064 | 9ad905b77bf13f9ae60633997aff1f71ab4bd80ba5ccaaa733ea363fe205fb31 | Aug  6 2001 at 23:05:28 | — | — |
| 2.22.171 | 2.22 line | patch build | orig | 2.22.171 | 2.22 | ACWIN.EXE | pe (win32) | ags222/orig/builds/2.22.171/ACWIN.EXE | ags222/orig/builds/2.22.171/ACWIN.EXE | 659456 | a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0 | Sep 10 2001 at 23:46:53 | 2001-09-10T22:46:57Z | — |
| 2.22.171 | 2.22 line | patch build | orig | 2.22.171 | 2.22 | Hermit.exe | coff (plain DJGPP image) | ags222/orig/builds/2.22.171/Hermit.exe | ags222/orig/builds/2.22.171/Hermit.exe | 1153536 | 8495d97d37361383c53624520da722613eb762757333adec2a8cf0638628c54e | Sep 10 2001 at 23:30:36 | — | — |
| 2.22.174 | 2.22 line | patch build | orig | 2.22.174 | 2.22 | COFFEEBREAK.exe | coff (plain DJGPP image) | ags222/orig/builds/2.22.174/COFFEEBREAK.exe | ags222/orig/builds/2.22.174/COFFEEBREAK.exe | 1155584 | dd4af55191f2e8bcb4186f465b2dc37130ceed9515a1e496a712f95b062214f8 | Sep 14 2001 at 17:21:21 | — | — |
| 2.22.181 | 2.22 | base release | bin | ags-222 | 2.22 | acdos.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-222/acdos.exe | not tracked | 356772 | 5d65c72e5b08f68f843c983ac04e87772e8a2335e83262c3b38c5c32bad0bf61 | Dec 13 2001 at 23:11:03 | — | — |
| 2.22.181 | 2.22 | base release | bin | ags-222 | 2.22 | acwin.exe | pe (win32) | /workspace/bin/ags-222/acwin.exe | not tracked | 659456 | d42f872fa77b05508ff676127defa3e71f6e67c66a668a2ffff232308fa0a63a | Dec 13 2001 at 23:15:08 | 2001-12-13T23:15:09Z | — |
| 2.22.181 | 2.22 | base release | unpacked | ags-222 | 2.22 | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-222/acdos.coff | ags222/orig/ac.coff | 1158144 | 652a1ffc9b8d11c24fcc12548b8665ff3ece3983ae8e4b0d63d4b3688b36461b | Dec 13 2001 at 23:11:03 | — | — |
| 2.22.181 | 2.22 | base release | orig | orig | 2.22 | ac.coff | coff (plain DJGPP image) | ags222/orig/ac.coff | ags222/orig/ac.coff | 1158144 | 652a1ffc9b8d11c24fcc12548b8665ff3ece3983ae8e4b0d63d4b3688b36461b | Dec 13 2001 at 23:11:03 | — | — |
| 2.30.216 | 2.30 line | patch build | orig | 2.30.216 | 2.30 | acdos.exe | coff (plain DJGPP image) | ags230/orig/builds/2.30.216/acdos.exe | ags230/orig/builds/2.30.216/acdos.exe | 1531392 | 07da42636f85fc32ae410d5ee315aa979f0858bae63095e9c67d994ad497e562 | Jan 19 2002 at 14:05:38 | — | — |
| 2.30.216 | 2.30 line | patch build | orig | 2.30.216 | 2.30 | acwin.exe | pe (win32) | ags230/orig/builds/2.30.216/acwin.exe | ags230/orig/builds/2.30.216/acwin.exe | 643072 | 26fe3cf1313d4ce33f8300c4cddb8ead33dee357e493d5fd34e20d1516041bd9 | Jan 19 2002 at 14:11:58 | 2002-01-19T14:12:09Z | — |
| 2.30.221 | 2.30 | base release | bin | ags-23 | 2.30 | acdos.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-23/acdos.exe | not tracked | 457048 | 6dca0da51ff8e919583e01af829bf0519c86089d21ee6ce932cb06a0d307dc75 | Jan 25 2002 at 01:12:47 | — | — |
| 2.30.221 | 2.30 | base release | bin | ags-23 | 2.30 | acwin.exe | pe (win32) | /workspace/bin/ags-23/acwin.exe | not tracked | 643072 | 46005b9d745aeb4ad17a3484d1cfc6a1f60ae0b9ecf7a1961b7d06269b83c1af | Jan 25 2002 at 00:56:32 | 2002-01-25T01:11:18Z | — |
| 2.30.221 | 2.30 | base release | unpacked | ags-23 | 2.30 | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-23/acdos.coff | not tracked | 1533952 | 691e34edfceb7cb64091a896fa4795745f6f534bbbdeb72d1a60079269d97831 | Jan 25 2002 at 01:12:47 | — | — |
| 2.30.225 | 2.30 line | patch build | orig | 2.30.225 | 2.30 | ACWIN.EXE | pe (win32) | ags230/orig/builds/2.30.225/ACWIN.EXE | ags230/orig/builds/2.30.225/ACWIN.EXE | 647168 | e5c8c5234769745f026786cc39e3a50fa9fc97be383f33e645102d6f1e8032d7 | Feb  5 2002 at 17:34:14 | 2002-02-05T17:34:16Z | — |
| 2.30.226 | 2.30 line | patch build | orig | 2.30.226 | 2.30 | RODEQUEST1.exe | pe (win32) | ags230/orig/builds/2.30.226/RODEQUEST1.exe | ags230/orig/builds/2.30.226/RODEQUEST1.exe | 1196321 | f6edb3f9262e3a30d6e0fe7c5bff0742b12b439a64c9833e75c4efe0f9e22898 | Feb 14 2002 at 00:24:54 | 2002-02-14T00:25:01Z | — |
| 2.31.246 | 2.31 | base release | bin | ags-231 | 2.31 | acdos.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-231/acdos.exe | not tracked | 460852 | 07d697e75c703d71c042cdea4753058e595850e853930db070cfc3fc31b6ff00 | Mar 21 2002 at 16:10:57 | — | — |
| 2.31.246 | 2.31 | base release | bin | ags-231 | 2.31 | acwin.exe | pe (win32) | /workspace/bin/ags-231/acwin.exe | not tracked | 655360 | b8ddc91face7148d5fc56e793df6e1fc084c2ddd465a27f8fc30c3576f37ebd7 | Mar 21 2002 at 16:00:32 | 2002-03-21T16:00:37Z | — |
| 2.31.246 | 2.31 | base release | unpacked | ags-231 | 2.31 | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-231/acdos.coff | not tracked | 1558528 | 7f777f9854198d6c0cf9bde4fec1884cd1124b607f0354169546267563937f69 | Mar 21 2002 at 16:10:57 | — | — |
| 2.40.261 | 2.4 line | patch build | orig | 2.40.261 | 2.40 | Fart.exe | pe (win32) | ags240/orig/builds/2.40.261/Fart.exe | ags240/orig/builds/2.40.261/Fart.exe | 1138006 | 3b6b2a2c81bb91e39343efe7bd8bf6df9daacfa0f6875e5656dfe4bab79dab1f | Apr 24 2002 at 11:56:12 | 2002-04-24T10:56:17Z | — |
| 2.40.265 | 2.4 line | patch build | orig | 2.40.265 | 2.40 | superdisk.exe | pe (win32) | ags240/orig/builds/2.40.265/superdisk.exe | ags240/orig/builds/2.40.265/superdisk.exe | 1304065 | 10002a286c27e052e22192b592551d837085b0926fbb688b6e4a7120e897da0b | May 23 2002 at 10:48:35 | 2002-05-23T09:48:51Z | — |
| 2.40.282 | 2.4 line | patch build | orig | 2.40.282 | 2.40 | LJE.exe | pe (win32) | ags240/orig/builds/2.40.282/LJE.exe | ags240/orig/builds/2.40.282/LJE.exe | 2133182 | 19a5221d6afc8ebe51dce327b77f4079d6eec2f81d480b41057e339165f47e0c | Jun  9 2002 at 02:15:28 | 2002-06-09T01:20:00Z | — |
| 2.40.291 | 2.4 line | patch build | orig | 2.40.291 | 2.40 | Firewall DEMO.exe | pe (win32) | ags240/orig/builds/2.40.291/Firewall DEMO.exe | ags240/orig/builds/2.40.291/Firewall DEMO.exe | 2839412 | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 | Jun 20 2002 at 23:47:32 | 2002-06-20T22:47:35Z | — |
| 2.40.297 | 2.4 line | patch build | orig | 2.40.297 | 2.40 | sq2vgademo.exe | pe (win32) | ags240/orig/builds/2.40.297/sq2vgademo.exe | ags240/orig/builds/2.40.297/sq2vgademo.exe | 4007953 | b4d4e30a3a5bfd730d6225af4118b511d6fc65fd6081dd56912799b23f12c38c | Jun 23 2002 at 23:56:00 | 2002-06-23T22:56:03Z | — |
| 2.40.299 | 2.4 line | patch build | orig | 2.40.299 | 2.40 | bert.exe | pe (win32) | ags240/orig/builds/2.40.299/bert.exe | ags240/orig/builds/2.40.299/bert.exe | 1726766 | dd72c2f10f041b9dc4e3b26ce237b57b6422ec23ce322b47cd491995106bf7c2 | Jun 27 2002 at 00:24:25 | 2002-06-26T23:24:32Z | — |
| 2.40.311 | 2.4 | base release | orig | 2.40.311 | 2.40 | peninsula.exe | pe (win32) | ags240/orig/builds/2.40.311/peninsula.exe | ags240/orig/builds/2.40.311/peninsula.exe | 2068383 | 4cabbf8cdf6e7a8f6c0cda68e5fab2465aea373c8f701404a57d4a1c99b825a1 | Jul  5 2002 at 00:36:43 | 2002-07-04T23:36:48Z | — |
| 2.40.317 | 2.4 line | patch build | orig | 2.40.317 | 2.40 | Java Jo's Koffee Stand!.exe | pe (win32) | ags240/orig/builds/2.40.317/Java Jo's Koffee Stand!.exe | ags240/orig/builds/2.40.317/Java Jo's Koffee Stand!.exe | 1623899 | c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 | Jul 11 2002 at 22:33:52 | 2002-07-11T21:33:57Z | — |
| 2.40.317 | 2.4 line | patch build | orig | 2.40.317 | 2.40 | town.exe | pe (win32) | ags240/orig/builds/2.40.317/town.exe | ags240/orig/builds/2.40.317/town.exe | 1492822 | cedb5169aff9a226fc717aa3980953648bfcb1095a84b47b16d2b9d7e31f82b3 | Jul 11 2002 at 22:33:52 | 2002-07-11T21:33:57Z | — |
| 2.40.320 | 2.4 line | patch build | orig | 2.40.320 | 2.40 | teamwork.exe | pe (win32) | ags240/orig/builds/2.40.320/teamwork.exe | ags240/orig/builds/2.40.320/teamwork.exe | 1096149 | 6d9853107d6f96a6ce57dca74e0ab739f681dd903764f6bfbd17dc62c26cbbdd | Jul 15 2002 at 18:36:52 | 2002-07-15T17:41:10Z | — |
| 2.40.321 | 2.4a | sub-release | orig | 2.40.321 | 2.40 | mags.exe | pe (win32) | ags240/orig/builds/2.40.321/mags.exe | ags240/orig/builds/2.40.321/mags.exe | 2112993 | 22031966762ce4df58fae49d091178aa85869f80caf50dbb9c0f62b6d66400cd | Jul 16 2002 at 17:21:45 | 2002-07-16T16:21:51Z | — |
| 2.40.325 | 2.4b | sub-release | bin | ags-24b | 2.40b | acdos.exe | djp (LZO1X-unpacked DJGPP-COFF) | /workspace/bin/ags-24b/acdos.exe | not tracked | 615088 | 242941e53db172866abacadd90a7408cbe22f7fe186d0e692571d30f0a84ed71 | Jul 21 2002 at 02:14:52 | — | — |
| 2.40.325 | 2.4b | sub-release | bin | ags-24b | 2.40b | acwin.exe | pe (win32) | /workspace/bin/ags-24b/acwin.exe | not tracked | 843833 | 1fb452d2fe4b44abd26422060a503a43b86589a8fd13a6d3ab8b962cd07bb618 | Jul 20 2002 at 18:56:30 | 2002-07-21T01:16:58Z | — |
| 2.40.325 | 2.4b | sub-release | unpacked | ags-24b | 2.40b | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-24b/acdos.coff | not tracked | 1847296 | acf18bc2195693979fc6e30e7610201a2dfd61a5d6ed206eac012e918281c418 | Jul 21 2002 at 02:14:52 | — | — |
| 2.41.332 | 2.4x line | patch build | orig | 2.41.332 | 2.41 | PD.exe | pe (win32) | ags241/orig/builds/2.41.332/PD.exe | ags241/orig/builds/2.41.332/PD.exe | 3853394 | 94e10d1241acbfd3b83c717534e8a4eae23690cbad502d74992fa5b030e9d442 | Jul 28 2002 at 18:25:25 | 2002-07-28T17:25:29Z | — |
| 2.41.350 | 2.4x line | patch build | orig | 2.41.350 | 2.41 | exile.exe | pe (win32) | ags241/orig/builds/2.41.350/exile.exe | ags241/orig/builds/2.41.350/exile.exe | 13421451 | e837ec5af8f0535158268bebc6d883b7f25cff2849d07d08c4d9710a04ad5b08 | Aug 22 2002 at 16:19:13 | 2002-08-22T15:21:06Z | — |
| 2.50.385 | 2.5 line | patch build | orig | 2.50.385 | 2.50 | Wtii-demo.exe | pe (win32) | ags250/orig/builds/2.50.385/Wtii-demo.exe | ags250/orig/builds/2.50.385/Wtii-demo.exe | 4044338 | f2ca25949f6368c20cf45768d0af72f20e4c02203778faac2100f30f8aa70205 | Sep  7 2002 at 23:26:22 | 2002-09-07T22:26:28Z | — |
| 2.50.388 | 2.5 line | patch build | orig | 2.50.388 | 2.50 | BOS4.exe | pe (win32) | ags250/orig/builds/2.50.388/BOS4.exe | ags250/orig/builds/2.50.388/BOS4.exe | 4537869 | 914e64e7d8b1714219a6c3785bcf3faac484dd34a912135dfbd42ebaa1391660 | Sep 10 2002 at 22:00:59 | 2002-09-10T21:01:04Z | — |
| 2.50.390 | 2.5 | base release | bin | ags-25 | 2.50 | acdos.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-25/acdos.exe | not tracked | 558012 | 992da2f2fdfa6181d7332b9a9cc93c098769289129c1f52215c50d7b07c04a8b | Sep 13 2002 at 19:35:33 | — | — |
| 2.50.390 | 2.5 | base release | bin | ags-25 | 2.50 | acwin.exe | pe (win32) | /workspace/bin/ags-25/acwin.exe | ags250/orig/acwin.exe | 1028153 | a743b7c70c12a64cc3636689912fe5c4db0ec1f3c603275028518920064d0094 | Sep 13 2002 at 19:35:25 | 2002-09-13T18:35:42Z | — |
| 2.50.390 | 2.5 | base release | unpacked_pe | ags-25 | 2.50 | acdos.exe | mz (dos executable) | /workspace/unpacked_pe/ags-25__acdos.exe | not tracked | 2046976 | ff9da97784cb837eae0672ef202952ae515aa47bef799dffad335ac58b4e18ff | Sep 13 2002 at 19:35:33 | — | — |
| 2.50.390 | 2.5 | base release | unpacked_pe | ags-25 | 2.50 | acwin.exe | pe (win32) | /workspace/unpacked_pe/ags-25__acwin.exe | ags250/orig/acwin.exe | 1028153 | a743b7c70c12a64cc3636689912fe5c4db0ec1f3c603275028518920064d0094 | Sep 13 2002 at 19:35:25 | 2002-09-13T18:35:42Z | — |
| 2.50.390 | 2.5 | base release | unpacked | ags-25 | 2.50 | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-25/acdos.coff | ags250/orig/ac.coff | 2044928 | 2c75c099b86eae4d2109d4314b08f76f86462fec8d9f75316cfae0260a94d31a | Sep 13 2002 at 19:35:33 | — | — |
| 2.50.390 | 2.5 | base release | orig | orig | 2.50 | ac.coff | coff (plain DJGPP image) | ags250/orig/ac.coff | ags250/orig/ac.coff | 2044928 | 2c75c099b86eae4d2109d4314b08f76f86462fec8d9f75316cfae0260a94d31a | Sep 13 2002 at 19:35:33 | — | — |
| 2.50.390 | 2.5 | base release | orig | orig | 2.50 | acwin.exe | pe (win32) | ags250/orig/acwin.exe | ags250/orig/acwin.exe | 1028153 | a743b7c70c12a64cc3636689912fe5c4db0ec1f3c603275028518920064d0094 | Sep 13 2002 at 19:35:25 | 2002-09-13T18:35:42Z | — |
| 2.50.395 | 2.5b | sub-release | orig | 2.50.395 | 2.50 | isn.exe | pe (win32) | ags250/orig/builds/2.50.395/isn.exe | ags250/orig/builds/2.50.395/isn.exe | 7932669 | 8ad7e209f36c622122a2c033d9a076d67d5e7746c4b2ca45f37c789db551b270 | Sep 22 2002 at 13:17:51 | 2002-09-22T12:17:55Z | — |
| 2.51.440 | 2.51a | sub-release | bin | ags-251a | 2.51a | acdos.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-251a/acdos.exe | not tracked | 562532 | 04b95873cc4e49875068d82557b80a8df122228f48a4691766294aa8bb65a716 | Oct 25 2002 at 23:45:02 | — | — |
| 2.51.440 | 2.51a | sub-release | bin | ags-251a | 2.51a | acwin.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-251a/acwin.exe | not tracked | 451584 | 3c30c766cbcf616f8a78f4106eb60014725bfac41316d074669dfc2fce1167eb | Oct 25 2002 at 15:37:00 | 2002-10-25T15:23:52Z | — |
| 2.51.440 | 2.51a | sub-release | unpacked_pe | ags-251a | 2.51a | acdos.exe | mz (dos executable) | /workspace/unpacked_pe/ags-251a__acdos.exe | not tracked | 2060288 | 366e9da9553ad0509a23235db47dc663eef48d390ee9bc127a5b4cb3937c92ef | Oct 25 2002 at 23:45:02 | — | — |
| 2.51.440 | 2.51a | sub-release | unpacked | ags-251a | 2.51a | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-251a/acdos.coff | not tracked | 2058240 | 623c32c0783edbeb7f8b19145375445ce2fd938bba0dad6a109f57c1bccbe2d4 | Oct 25 2002 at 23:45:02 | — | — |
| 2.52.455 | 2.52 | base release | bin | ags-252 | 2.52 | acdos.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-252/acdos.exe | not tracked | 563728 | 1d19c0f9b5dc36edf808404adb1c02827acb2d9c6f92e7877b5a4fd9e22304b6 | Nov 24 2002 at 17:18:30 | — | — |
| 2.52.455 | 2.52 | base release | bin | ags-252 | 2.52 | acwin.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-252/acwin.exe | not tracked | 446464 | c87d31cc3c79031c09d13bfb604802ff65279d8973dedee063ba1675fadaffa4 | Nov 23 2002 at 19:06:02 | 2002-11-23T19:06:24Z | — |
| 2.52.455 | 2.52 | base release | unpacked_pe | ags-252 | 2.52 | acdos.exe | mz (dos executable) | /workspace/unpacked_pe/ags-252__acdos.exe | not tracked | 2070016 | 5f6e4be7e12c291f58aa20e8e15e3097ba4ddaaf48a416439c5e4e29511d5364 | Nov 24 2002 at 17:18:30 | — | — |
| 2.52.455 | 2.52 | base release | unpacked_pe | ags-252 | 2.52 | acwin.exe | pe (win32) | /workspace/unpacked_pe/ags-252__acwin.exe | not tracked | 995328 | 9aea70dd60681677f4a3294f76afab496567243e47feffacd485a65271e8db04 | Nov 23 2002 at 19:06:02 | 2002-11-23T19:06:24Z | — |
| 2.52.455 | 2.52 | base release | unpacked | ags-252 | 2.52 | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-252/acdos.coff | not tracked | 2067968 | 254ed6b5c3c65d23ad90752fc79941a218bf2e4525fb2973ce7812011bb89f03 | Nov 24 2002 at 17:18:30 | — | — |
| 2.53.466 | 2.53 | base release (candidate) | orig | 2.53.466 | 2.53 | MAGS.exe | pe (win32) | ags253/orig/builds/2.53.466/MAGS.exe | ags253/orig/builds/2.53.466/MAGS.exe | 6489870 | 3feef96b6a204d35bd29630aa95d8a53ec11cdae2731de9d8b859c32cd7b9735 | Dec 17 2002 at 21:03:18 | 2002-12-17T21:03:34Z | — |
| 2.54.498 | 2.54 line | patch build | orig | 2.54.498 | 2.54 | rq2.exe | pe (win32) | ags254/orig/builds/2.54.498/rq2.exe | ags254/orig/builds/2.54.498/rq2.exe | 4192097 | 1c408a7dc05047a5467011379ee0b888569710e4994ccaeaebd20559a8c9b1af | Feb 16 2003 at 20:10:44 | 2003-02-16T20:10:55Z | — |
| 2.54.513 | 2.54 line | patch build | orig | 2.54.513 | 2.54 | melrin3.exe | pe (win32) | ags254/orig/builds/2.54.513/melrin3.exe | ags254/orig/builds/2.54.513/melrin3.exe | 1686016 | 240a2af0ac804da550f0912e49ea7aba049938386b5258641e005e7c02dade04 | — | 2003-03-09T16:21:10Z | — |
| 2.54.522 | 2.54 | base release | bin | ags-254 | 2.54 | acdos.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-254/acdos.exe | not tracked | 589056 | 7f0e523b82575e978511c4a8c924bd3a6587aea9c204fba22a2e3c12a4ec5265 | Mar 17 2003 at 19:48:44 | — | — |
| 2.54.522 | 2.54 | base release | bin | ags-254 | 2.54 | acwin.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-254/acwin.exe | not tracked | 494080 | 566a539440d70eb7a49d0182e201ab49111d172faf8c8a8047ac28098dda9ce0 | Mar 17 2003 at 19:46:54 | 2003-03-17T19:48:14Z | — |
| 2.54.522 | 2.54 | base release | unpacked_pe | ags-254 | 2.54 | acdos.exe | mz (dos executable) | /workspace/unpacked_pe/ags-254__acdos.exe | not tracked | 2181632 | 79ccc49c37aec9880b46a9d932ac8e66a007e89faf793ca3da28ce0896001f1e | Mar 17 2003 at 19:48:44 | — | — |
| 2.54.522 | 2.54 | base release | unpacked | ags-254 | 2.54 | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-254/acdos.coff | not tracked | 2179584 | 1e806e10e6cf9ebd68b78d365f9bcfde67fc4aa25730904302d73b106e929ee1 | Mar 17 2003 at 19:48:44 | — | — |
| 2.55.560 | 2.55 | base release | bin | ags-255 | 2.55 | acwin.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-255/acwin.exe | not tracked | 501760 | 3b68b83ad89f332fdac3211a3dcaf7ceb58efb6dca669deb8c63bae1b01f7d70 | Jun  1 2003 at 16:07:46 | 2003-06-01T15:08:02Z | — |
| 2.55.560 | 2.55 | base release | unpacked | ags-255 | 2.55 | acwin.exe | pe (win32) | /workspace/unpacked/ags-255/acwin.exe | not tracked | 1134592 | da08bd2a2d85191e4650714ac75d2dc6b048de830cb75bcf2a2b834e48438310 | Jun  1 2003 at 16:07:46 | 2003-06-01T15:08:02Z | — |
| 2.56.627 | 2.56d | sub-release | bin | ags-256d | 2.56d | acdos.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-256d/acdos.exe | not tracked | 628232 | d25a107911f5b00afa2d253710896bbd3490b4dd34b012a82851666de1c61712 | Sep  5 2003 at 17:43:55 | — | — |
| 2.56.627 | 2.56d | sub-release | bin | ags-256d | 2.56d | acwin.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-256d/acwin.exe | not tracked | 505344 | 73eadcaaced48baaf9760ce0bfe3dfadf1bd040254cb1a48ecc4ac7716d5224d | Sep  5 2003 at 17:42:53 | 2003-09-05T16:43:07Z | — |
| 2.56.627 | 2.56d | sub-release | unpacked_pe | ags-256d | 2.56d | acdos.exe | mz (dos executable) | /workspace/unpacked_pe/ags-256d__acdos.exe | not tracked | 1734656 | f31e410406b7c2723e9a28bdc416cfbca3c84afaefb7e186d7e992d022d6c230 | Sep  5 2003 at 17:43:55 | — | — |
| 2.56.627 | 2.56d | sub-release | unpacked | ags-256d | 2.56d | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-256d/acdos.coff | not tracked | 1732608 | a3117910cb67963467701bf56ddb3892fbdfdd56f5be33a29e40456b326045bd | Sep  5 2003 at 17:43:55 | — | — |
| 2.56.627 | 2.56d | sub-release | orig | 2.56.627 | 2.56 | evillodge.exe | upx (unpacked with upx 5.3.1) | ags256/orig/builds/2.56.627/evillodge.exe | ags256/orig/builds/2.56.627/evillodge.exe | 982457 | effb243ed67419dcd4d3044a5fdec0159e0ec11c887e7c96310f3eadc472cadf | Sep  5 2003 at 17:42:53 | 2003-09-05T16:43:07Z | — |
| 2.60.694 | 2.6 | base release | orig | 2.60.694 | 2.60 | T I A B.exe | pe (win32) | ags260/orig/builds/2.60.694/T I A B.exe | ags260/orig/builds/2.60.694/T I A B.exe | 5370873 | 48684b20ac91dbe9c90ce99c6163d75b3d8449f1ea4fd206c054ecf8ce871a29 | Dec 24 2003 at 23:03:28 | 2003-12-24T23:06:56Z | — |
| 2.61.747 | 2.61 | base release | bin | ags-261 | 2.61 | acdos.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-261/acdos.exe | not tracked | 641396 | 8bef55eef5df1f002cc092dce80e096d80f1109317d2a42d4a106cb48731bde1 | May 30 2004 at 17:42:09 | — | — |
| 2.61.747 | 2.61 | base release | bin | ags-261 | 2.61 | acwin.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-261/acwin.exe | not tracked | 519680 | 4aad8eef91138127c220d32046db5bbdc56f79d7cc62fce8df55414669aba6ea | May 30 2004 at 15:29:12 | 2004-05-30T14:29:31Z | — |
| 2.61.747 | 2.61 | base release | unpacked_pe | ags-261 | 2.61 | acdos.exe | mz (dos executable) | /workspace/unpacked_pe/ags-261__acdos.exe | not tracked | 1706496 | 83127a0b884fa0a8ef9ee70ff737e31d26726de3c6c98bf6c2368cc2b4ca29e1 | May 30 2004 at 17:42:09 | — | — |
| 2.61.747 | 2.61 | base release | unpacked | ags-261 | 2.61 | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-261/acdos.coff | not tracked | 1704448 | 654d0e4967cd1d27abbd93de01c87a22ef0e3c9577a5f1da4ec1fede08895e9b | May 30 2004 at 17:42:09 | — | — |
| 2.61.747 | 2.61 | base release | orig | 2.61.747 | 2.61 | spacemaze.exe | upx (unpacked with upx 5.3.1) | ags261/orig/builds/2.61.747/spacemaze.exe | ags261/orig/builds/2.61.747/spacemaze.exe | 1069228 | 9c58bfd1964fbc0507b379adb7b368c201ad5332a1f170f8b4424e55155f31a4 | May 30 2004 at 15:29:12 | 2004-05-30T14:29:31Z | — |
| 2.62.772 | 2.62 | base release | bin | ags-262 | 2.62 | acdos.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-262/acdos.exe | not tracked | 644812 | f1a8d6af963d4a30d824f2cdb5123334e8ad9f5125728568fbda41e8ce8ea5c8 | Nov  2 2004 at 19:19:29 | — | — |
| 2.62.772 | 2.62 | base release | bin | ags-262 | 2.62 | acwin.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-262/acwin.exe | not tracked | 522752 | 05e7b195362c92e725e08b150a3f6ee7b8a9c32704ee9973844d7a101831c0ec | Nov  2 2004 at 19:28:56 | 2004-11-02T19:29:12Z | — |
| 2.62.772 | 2.62 | base release | unpacked_pe | ags-262 | 2.62 | acdos.exe | mz (dos executable) | /workspace/unpacked_pe/ags-262__acdos.exe | not tracked | 1717248 | c94ae1edb82c633b4ad38a9cca747d8903ca85b34673f7beb3f2cd3481637723 | Nov  2 2004 at 19:19:29 | — | — |
| 2.62.772 | 2.62 | base release | unpacked_pe | ags-262 | 2.62 | acwin.exe | pe (win32) | /workspace/unpacked_pe/ags-262__acwin.exe | not tracked | 1167360 | bc91ed0a0ba056e8262b6a3fa860c3ebc718fc06083701e93caad5a5ca404d5c | Nov  2 2004 at 19:28:56 | 2004-11-02T19:29:12Z | — |
| 2.62.772 | 2.62 | base release | unpacked | ags-262 | 2.62 | acdos.coff | coff (plain DJGPP image) | /workspace/unpacked/ags-262/acdos.coff | not tracked | 1715200 | bcd255b48ba01be682e308e8d07c7ea1911d687fed5139c07bfadf9574fba26b | Nov  2 2004 at 19:19:29 | — | — |
| 2.70.845 | 2.7 line | patch build | orig | 2.70.845 | 2.70 | catacombic.exe | pe (win32) | ags270/orig/builds/2.70.845/catacombic.exe | ags270/orig/builds/2.70.845/catacombic.exe | 2442496 | bd570965fd850b7c199b86f4ad72e97ded5631a698203e556e21c4a3766b7225 | Feb 13 2005 at 16:05:42 | 2005-02-13T16:05:56Z | — |
| 2.70.864 | 2.7 | base release | bin | ags-27 | 2.70 | acwin.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-27/acwin.exe | not tracked | 551936 | 3b3ae7ae9a85601c0c3cd0ac0588fbf0f7e20e5919739cbc483ca9b1b7ebd5dd | May 21 2005 at 18:40:12 | 2005-05-21T17:40:22Z | — |
| 2.70.864 | 2.7 | base release | unpacked | ags-27 | 2.70 | acwin.exe | pe (win32) | /workspace/unpacked/ags-27/acwin.exe | not tracked | 1245184 | 869ca49238217fc25569c6fc5e66aaab57f41b8be16da550bc7173b541e01868 | May 21 2005 at 18:40:12 | 2005-05-21T17:40:22Z | — |
| 2.70.864 | 2.7 | base release | orig | 2.70.864 | 2.70 | illusions.exe | upx (unpacked with upx 5.3.1) | ags270/orig/builds/2.70.864/illusions.exe | ags270/orig/builds/2.70.864/illusions.exe | 2576009 | 18687f3e333a1d226a4ade1f417cf3c958dd6a9839d2c9d1547a6eb18f17debe | May 21 2005 at 18:40:12 | 2005-05-21T17:40:22Z | — |
| 2.71.872 | 2.7x line | patch build | orig | 2.71.872 | 2.71 | thewronggame.exe | pe (win32) | ags271/orig/builds/2.71.872/thewronggame.exe | ags271/orig/builds/2.71.872/thewronggame.exe | 1496064 | 275d375914f4d8634df4b2bf3a230827ac38fa0272510038162c0fe49698e601 | Jul 17 2005 at 12:46:53 | 2005-07-17T11:47:03Z | — |
| 2.71.894 | 2.71 | base release | bin | ags-271 | 2.71 | acwin.exe | upx (unpacked with upx 5.3.1) | /workspace/bin/ags-271/acwin.exe | not tracked | 564224 | c15e80a27b93999d46991152e5311213f9e3c0af1a3a745a7bd49bb09f8bad9d | Dec 10 2005 at 17:45:07 | 2005-12-10T17:45:19Z | — |
| 2.71.894 | 2.71 | base release | unpacked | ags-271 | 2.71 | acwin.exe | pe (win32) | /workspace/unpacked/ags-271/acwin.exe | not tracked | 1298432 | 0509e4d455832f68ca3bbe7313fe1bc8e32225de8c1dc7ad0a7889e6705d2c98 | Dec 10 2005 at 17:45:07 | 2005-12-10T17:45:19Z | — |
| 2.71.894 | 2.71 | base release | orig | 2.71.894 | 2.71 | 24.exe | upx (unpacked with upx 5.3.1) | ags271/orig/builds/2.71.894/24.exe | ags271/orig/builds/2.71.894/24.exe | 1932370 | 15dde560dd3e653f6be3d3c850f2a6fdcc7109c6bdfbeaea9f5210adfefa45fa | Dec 10 2005 at 17:45:07 | 2005-12-10T17:45:19Z | — |
| 2.72.915 | 2.72 line | patch build | orig | 2.72.915 | 2.72 | asl.exe | pe (win32) | ags272/orig/builds/2.72.915/asl.exe | ags272/orig/builds/2.72.915/asl.exe | 2749868 | a67dbad6182853e00d9f7bdedda7fd0b37c0a11b91ed42b278f9a865cfa5078a | May 13 2006 at 23:02:19 | 2006-05-13T22:02:38Z | — |
| 2.72.920 | 2.72 | base release | bin | ags-272 | 2.72 | acwin.exe | pe (win32) | /workspace/bin/ags-272/acwin.exe | not tracked | 1368064 | bea7a8554b3124ef58f3df9f20b14d7df115eee5df2dcf60b0e9a8daba5f2a80 | Jul  4 2006 at 19:17:44 | 2006-07-08T14:25:05Z | — |
| 2.72.920 | 2.72 | base release | unpacked_pe | ags-272 | 2.72 | acwin.exe | pe (win32) | /workspace/unpacked_pe/ags-272__acwin.exe | not tracked | 1368064 | bea7a8554b3124ef58f3df9f20b14d7df115eee5df2dcf60b0e9a8daba5f2a80 | Jul  4 2006 at 19:17:44 | 2006-07-08T14:25:05Z | — |
| 3.00.1000 | AGS 3.0.0 | base release | orig | 3.00.1000 | 3.00 | wisp.exe | pe (win32) | ags300/orig/builds/3.00.1000/wisp.exe | ags300/orig/builds/3.00.1000/wisp.exe | 2090032 | 5449df46253cb9e6c5e7165ca920ab6d6a9f1ea1bc04d462396e23e0ad28e9f0 | — | 2008-01-21T21:40:15Z | — |
| 3.01.1018 | AGS 3.0.1 | base release | orig | 3.01.1018 | 3.01 | onna.exe | pe (win32) | ags301/orig/builds/3.01.1018/onna.exe | ags301/orig/builds/3.01.1018/onna.exe | 1677534 | 938dfd4abecd012d153bf607c4b0e5048d01a41158c37f7e5ea76a7d5b739c7c | — | 2008-04-11T20:11:01Z | — |
| 3.12.1074 | AGS 3.1.2 SP1 | base release | orig | 3.12.1074 | 3.12 | cellar.exe | pe (win32) | ags312/orig/builds/3.12.1074/cellar.exe | ags312/orig/builds/3.12.1074/cellar.exe | 4644055 | 54d62416ddeb546a925336122092041d51eae643eeade3c804404b6e3ba840ea | — | 2009-02-22T16:44:17Z | — |
| 3.20.1110 | AGS 3.2.0 | base release | orig | 3.20.1110 | 3.20 | wizard.exe | pe (win32) | ags320/orig/builds/3.20.1110/wizard.exe | ags320/orig/builds/3.20.1110/wizard.exe | 3814262 | a917701d7424ce3073b0987a94a3170c6ec82ac242db6d2166a6516efe03f79c | — | 2010-06-08T20:58:05Z | — |
| 3.21.1115 | AGS 3.2.1 | base release | orig | 3.21.1115 | 3.21 | procrastinator.exe | pe (win32) | ags321/orig/builds/3.21.1115/procrastinator.exe | ags321/orig/builds/3.21.1115/procrastinator.exe | 2134380 | a55c8a5fed692bef27d1876761284dd9aca864d2d0f69d4551ae171340ce669f | — | 2011-03-12T16:45:43Z | — |

## Corrections and attribution notes

| ID | Correction / evidence note |
| --- | --- |
| C01 | `bin/ags-205` holds build 2.05.046 (compiled 2000-02-17): that is **2.05 SR-2**, not the 2.05 base release. The base 2.05 (2000-02-13) is not in the collection. |
| C02 | `bin/ags-206` holds build 2.06.054 (compiled 2000-03-09): that is **2.06 SR-1**. The base 2.06 is held only as the Win32 demo engine `recovered/2.06.053/ACWIN.EXE` (build 2.06.053, compiled 2000-03-07). |
| C03 | `bin/ags-207` holds build 2.07.073 (compiled 2000-05-19): that is **2.07 SR-4**. The base 2.07 is build 2.07.064, held as `recovered/2.07.064/ac.exe`. |
| C04 | `bin/ags-211` holds build 2.11.089 (compiled 2000-07-23): that is the **2.11 base** release. The sub-release 2.11 SR-2 is build 2.11.090, held as `recovered/2.11.090/ac.exe`. |
| C05 | `bin/ags-214-sr5` holds build 2.14.119 (2.14 SR-5) and `bin/ags-215-sr3` holds build 2.15.132 (2.15 SR-3); the trees `ags214` and `ags215` are anchored to those two images, not to the base releases of their lines. |
| C06 | `bin/ags-24b` holds build 2.40.325 (2.4b), `bin/ags-256d` holds build 2.56.627 (2.56d) and `bin/ags-251a` holds build 2.51.440 (2.51a): the label of a directory is not always a base release. |
| C07 | `bin/ags-25` holds build 2.50.390, the **2.5 base** release; 2.50.395 (`recovered/2.50.395/isn.exe`) is 2.5b. |
| C08 | The trees `ags250`..`ags272` are anchored to the 2.50 base engine, to 2.51a, 2.52, 2.54, 2.55, 2.56d, 2.61, 2.62, 2.7, 2.71 and 2.72 respectively. |

## Version-to-build summary

| Version label | Build | Directory | Group | Release | Kind |
| --- | --- | --- | --- | --- | --- |
| 2.00 | 2.00.028 | ags-200x | bin | 2.00 | base release |
| 2.01 | 2.01.031 | ags-201 | bin | 2.01 | base release |
| 2.02 | 2.02.035 | ags-202 | bin | 2.02 | base release |
| 2.03 | 2.03.039 | ags-203 | bin | 2.03 | base release |
| 2.04 | 2.04.042 | ags-204 | bin | 2.04 | base release |
| 2.05 | 2.05.046 | ags-205 | bin | 2.05 SR-2 | sub-release |
| 2.06 | 2.06.053 | 2.06.053 | recovered | 2.06 | base release |
| 2.06 | 2.06.054 | ags-206 | bin | 2.06 SR-1 | sub-release |
| 2.07 | 2.07.064 | 2.07.064 | recovered | 2.07 | base release |
| 2.07 | 2.07.069 | 2.07.069 | recovered | 2.07 SR-2 | sub-release |
| 2.07 | 2.07.070 | 2.07.070 | recovered | 2.07 SR-3 | sub-release |
| 2.07 | 2.07.073 | ags-207 | bin | 2.07 SR-4 | sub-release |
| 2.10 | 2.10.087 | 2.10.087 | recovered | 2.10 | base release |
| 2.10 | 2.10.088 | ags-210 | bin | 2.10 | base release |
| 2.11 | 2.11.089 | ags-211 | bin | 2.11 | base release |
| 2.11 | 2.11.090 | 2.11.090 | recovered | 2.11 SR-2 | sub-release |
| 2.12 | 2.12.097 | ags-212 | bin | 2.12 | base release |
| 2.14 | 2.14.110 | 2.14.110 | recovered | 2.14 | base release |
| 2.14 | 2.14.115 | 2.14.115 | recovered | 2.14 SR-3 | sub-release |
| 2.14 | 2.14.118 | 2.14.118 | recovered | 2.14 SR-4 | sub-release (candidate) |
| 2.14 SR-5 | 2.14.119 | ags-214-sr5 | bin | 2.14 SR-5 | sub-release |
| 2.15 | 2.15.124 | 2.15.124 | recovered | 2.15 | base release |
| 2.15 | 2.15.130 | 2.15.130 | recovered | 2.15 SR-2 | sub-release |
| 2.15 SR-3 | 2.15.132 | ags-215-sr3 | bin | 2.15 SR-3 | sub-release |
| 2.20 | 2.20.154 | ags-22 | bin | 2.20 | base release |
| 2.21 | 2.21.158 | 2.21.158 | recovered | 2.21 line | patch build |
| 2.21 | 2.21.162 | 2.21.162 | recovered | 2.21 line | patch build |
| 2.21 | 2.21.167 | 2.21.167 | recovered | 2.21 line | patch build |
| 2.21 | 2.21.168 | ags-221 | bin | 2.21 | base release |
| 2.22 | 2.22.171 | 2.22.171 | recovered | 2.22 line | patch build |
| 2.22 | 2.22.174 | 2.22.174 | recovered | 2.22 line | patch build |
| 2.22 | 2.22.181 | ags-222 | bin | 2.22 | base release |
| 2.30 | 2.30.216 | 2.30.216 | recovered | 2.30 line | patch build |
| 2.30 | 2.30.221 | ags-23 | bin | 2.30 | base release |
| 2.30 | 2.30.225 | 2.30.225 | recovered | 2.30 line | patch build |
| 2.30 | 2.30.226 | 2.30.226 | recovered | 2.30 line | patch build |
| 2.31 | 2.31.246 | ags-231 | bin | 2.31 | base release |
| 2.40 | 2.40.261 | 2.40.261 | recovered | 2.4 line | patch build |
| 2.40 | 2.40.265 | 2.40.265 | recovered | 2.4 line | patch build |
| 2.40 | 2.40.282 | 2.40.282 | recovered | 2.4 line | patch build |
| 2.40 | 2.40.291 | 2.40.291 | recovered | 2.4 line | patch build |
| 2.40 | 2.40.297 | 2.40.297 | recovered | 2.4 line | patch build |
| 2.40 | 2.40.299 | 2.40.299 | recovered | 2.4 line | patch build |
| 2.40 | 2.40.311 | 2.40.311 | recovered | 2.4 | base release |
| 2.40 | 2.40.317 | 2.40.317 | recovered | 2.4 line | patch build |
| 2.40 | 2.40.320 | 2.40.320 | recovered | 2.4 line | patch build |
| 2.40 | 2.40.321 | 2.40.321 | recovered | 2.4a | sub-release |
| 2.40b | 2.40.325 | ags-24b | bin | 2.4b | sub-release |
| 2.41 | 2.41.332 | 2.41.332 | recovered | 2.4x line | patch build |
| 2.41 | 2.41.350 | 2.41.350 | recovered | 2.4x line | patch build |
| 2.50 | 2.50.385 | 2.50.385 | recovered | 2.5 line | patch build |
| 2.50 | 2.50.388 | 2.50.388 | recovered | 2.5 line | patch build |
| 2.50 | 2.50.390 | ags-25 | bin | 2.5 | base release |
| 2.50 | 2.50.395 | 2.50.395 | recovered | 2.5b | sub-release |
| 2.51a | 2.51.440 | ags-251a | bin | 2.51a | sub-release |
| 2.52 | 2.52.455 | ags-252 | bin | 2.52 | base release |
| 2.53 | 2.53.466 | 2.53.466 | recovered | 2.53 | base release (candidate) |
| 2.54 | 2.54.498 | 2.54.498 | recovered | 2.54 line | patch build |
| 2.54 | 2.54.513 | 2.54.513 | recovered | 2.54 line | patch build |
| 2.54 | 2.54.522 | ags-254 | bin | 2.54 | base release |
| 2.55 | 2.55.560 | ags-255 | bin | 2.55 | base release |
| 2.56 | 2.56.627 | 2.56.627 | recovered | 2.56d | sub-release |
| 2.56d | 2.56.627 | ags-256d | bin | 2.56d | sub-release |
| 2.60 | 2.60.694 | 2.60.694 | recovered | 2.6 | base release |
| 2.61 | 2.61.747 | ags-261 | bin | 2.61 | base release |
| 2.62 | 2.62.772 | ags-262 | bin | 2.62 | base release |
| 2.70 | 2.70.845 | 2.70.845 | recovered | 2.7 line | patch build |
| 2.70 | 2.70.864 | ags-27 | bin | 2.7 | base release |
| 2.71 | 2.71.872 | 2.71.872 | recovered | 2.7x line | patch build |
| 2.71 | 2.71.894 | ags-271 | bin | 2.71 | base release |
| 2.72 | 2.72.915 | 2.72.915 | recovered | 2.72 line | patch build |
| 2.72 | 2.72.920 | ags-272 | bin | 2.72 | base release |
| 3.00 | 3.00.1000 | 3.00.1000 | recovered | AGS 3.0.0 | base release |
| 3.01 | 3.01.1018 | 3.01.1018 | recovered | AGS 3.0.1 | base release |
| 3.12 | 3.12.1074 | 3.12.1074 | recovered | AGS 3.1.2 SP1 | base release |
| 3.20 | 3.20.1110 | 3.20.1110 | recovered | AGS 3.2.0 | base release |
| 3.21 | 3.21.1115 | 3.21.1115 | recovered | AGS 3.2.1 | base release |

## Published version build mapping

| Version label | Build | Release | Kind | Directory | File | Compile timestamp | SHA-256 | Bytes | Container / platform |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 2.00 | 2.00.028 | 2.00 | base release | ags-200x | ac.exe | Sep 17 1999 at 15:38:58 | 7349e4b0855fbbbe18789c6ef2df605369e77aae575b6d4965735a51dc58acbf | 359508 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.01 | 2.01.031 | 2.01 | base release | ags-201 | ac.exe | Sep 24 1999 at 15:53:21 | 0583e021475882f87bb687799faf2785322ba15c90b78d6bdeede77bfbf46a57 | 360128 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.02 | 2.02.035 | 2.02 | base release | ags-202 | ac.exe | Oct  2 1999 at 16:49:08 | 8147c8a6d9136416710a771adc3429b913fb03efc99da6e35780a6e09774cd19 | 362512 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.03 | 2.03.039 | 2.03 | base release | ags-203 | ac.exe | Nov 22 1999 at 11:23:35 | 2727891fc5961e8334fe29ccf362bca090dabed8e5be55c5ef8e3314b7e263ab | 389128 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.04 | 2.04.042 | 2.04 | base release | ags-204 | ac.exe | Jan  8 2000 at 20:35:16 | 724177fccfcee247b6457a5db54b3643ef888e6fc0f0dfbabf1b224a91d36aa3 | 390432 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.05 | 2.05.046 | 2.05 SR-2 | sub-release | ags-205 | ac.exe | Feb 17 2000 at 18:30:18 | f8ef30a2ef9fd1575d04b87761139df8db9210a8c403b638be1573f8abbd8d1d | 391328 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.06 | 2.06.054 | 2.06 SR-1 | sub-release | ags-206 | ac.exe | Mar  9 2000 at 13:34:37 | 55ef320bd402e593393b8a57147a2441f50ccf13b89d08c049097e8fa7dab1cc | 393032 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.07 | 2.07.073 | 2.07 SR-4 | sub-release | ags-207 | ac.exe | May 19 2000 at 21:56:55 | 73d23009a2a584873652d2b0236c85f85883d7cfbfdf30c181dbc21edf731af3 | 397124 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.10 | 2.10.088 | 2.10 | base release | ags-210 | ac.exe | Jul 22 2000 at 19:30:11 | 41fe9890c4a21eccbf19e471ac31e8e6ac1bda1b250447deff9c89559275bf0d | 401980 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.11 | 2.11.089 | 2.11 | base release | ags-211 | ac.exe | Jul 23 2000 at 16:59:13 | 52f92f92b60d58c454b815376448b90f939df6b072e6d9a565c5749c0c612ef7 | 401948 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.12 | 2.12.097 | 2.12 | base release | ags-212 | ac.exe | Aug 22 2000 at 18:42:10 | 7045a1d083659e62a8043a38eab3e335abd6816ea1bfdf7eee1b3da41e3c2c52 | 402820 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.14 SR-5 | 2.14.119 | 2.14 SR-5 | sub-release | ags-214-sr5 | acdos.exe | Feb 14 2001 at 17:02:48 | 0efde332f779505fce9f788658f4de018b9e8ad00e032b718ca7a9b67a7e7268 | 417360 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.15 SR-3 | 2.15.132 | 2.15 SR-3 | sub-release | ags-215-sr3 | acdos.exe | Mar 29 2001 at 17:34:51 | cdd8fc04f46ebd09117c0d0c7406bc99e86be34ad7bb39d13741c6bdde1de0e8 | 420360 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.20 | 2.20.154 | 2.20 | base release | ags-22 | acdos.exe | May 27 2001 at 16:25:39 | f9266a7555a22ffc8f24ab32acbd8dda5079c942ba5bcd19655777aed4d72c3d | 354020 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.21 | 2.21.168 | 2.21 | base release | ags-221 | acdos.exe | Aug  6 2001 at 23:05:28 | c5e4115feef2220767e11f8c3997729c0574160a3a78acfcce3da4336d9a4766 | 353196 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.22 | 2.22.181 | 2.22 | base release | ags-222 | acdos.exe | Dec 13 2001 at 23:11:03 | 5d65c72e5b08f68f843c983ac04e87772e8a2335e83262c3b38c5c32bad0bf61 | 356772 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.30 | 2.30.221 | 2.30 | base release | ags-23 | acdos.exe | Jan 25 2002 at 01:12:47 | 6dca0da51ff8e919583e01af829bf0519c86089d21ee6ce932cb06a0d307dc75 | 457048 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.31 | 2.31.246 | 2.31 | base release | ags-231 | acdos.exe | Mar 21 2002 at 16:10:57 | 07d697e75c703d71c042cdea4753058e595850e853930db070cfc3fc31b6ff00 | 460852 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.40b | 2.40.325 | 2.4b | sub-release | ags-24b | acdos.exe | Jul 21 2002 at 02:14:52 | 242941e53db172866abacadd90a7408cbe22f7fe186d0e692571d30f0a84ed71 | 615088 | djp (LZO1X-unpacked DJGPP-COFF) |
| 2.50 | 2.50.390 | 2.5 | base release | ags-25 | acdos.exe | Sep 13 2002 at 19:35:33 | 992da2f2fdfa6181d7332b9a9cc93c098769289129c1f52215c50d7b07c04a8b | 558012 | upx (unpacked with upx 5.3.1) |
| 2.51a | 2.51.440 | 2.51a | sub-release | ags-251a | acdos.exe | Oct 25 2002 at 23:45:02 | 04b95873cc4e49875068d82557b80a8df122228f48a4691766294aa8bb65a716 | 562532 | upx (unpacked with upx 5.3.1) |
| 2.52 | 2.52.455 | 2.52 | base release | ags-252 | acdos.exe | Nov 24 2002 at 17:18:30 | 1d19c0f9b5dc36edf808404adb1c02827acb2d9c6f92e7877b5a4fd9e22304b6 | 563728 | upx (unpacked with upx 5.3.1) |
| 2.54 | 2.54.522 | 2.54 | base release | ags-254 | acdos.exe | Mar 17 2003 at 19:48:44 | 7f0e523b82575e978511c4a8c924bd3a6587aea9c204fba22a2e3c12a4ec5265 | 589056 | upx (unpacked with upx 5.3.1) |
| 2.55 | 2.55.560 | 2.55 | base release | ags-255 | acwin.exe | Jun  1 2003 at 16:07:46 | 3b68b83ad89f332fdac3211a3dcaf7ceb58efb6dca669deb8c63bae1b01f7d70 | 501760 | upx (unpacked with upx 5.3.1) |
| 2.56d | 2.56.627 | 2.56d | sub-release | ags-256d | acdos.exe | Sep  5 2003 at 17:43:55 | d25a107911f5b00afa2d253710896bbd3490b4dd34b012a82851666de1c61712 | 628232 | upx (unpacked with upx 5.3.1) |
| 2.61 | 2.61.747 | 2.61 | base release | ags-261 | acdos.exe | May 30 2004 at 17:42:09 | 8bef55eef5df1f002cc092dce80e096d80f1109317d2a42d4a106cb48731bde1 | 641396 | upx (unpacked with upx 5.3.1) |
| 2.62 | 2.62.772 | 2.62 | base release | ags-262 | acdos.exe | Nov  2 2004 at 19:19:29 | f1a8d6af963d4a30d824f2cdb5123334e8ad9f5125728568fbda41e8ce8ea5c8 | 644812 | upx (unpacked with upx 5.3.1) |
| 2.70 | 2.70.864 | 2.7 | base release | ags-27 | acwin.exe | May 21 2005 at 18:40:12 | 3b3ae7ae9a85601c0c3cd0ac0588fbf0f7e20e5919739cbc483ca9b1b7ebd5dd | 551936 | upx (unpacked with upx 5.3.1) |
| 2.71 | 2.71.894 | 2.71 | base release | ags-271 | acwin.exe | Dec 10 2005 at 17:45:07 | c15e80a27b93999d46991152e5311213f9e3c0af1a3a745a7bd49bb09f8bad9d | 564224 | upx (unpacked with upx 5.3.1) |
| 2.72 | 2.72.920 | 2.72 | base release | ags-272 | acwin.exe | Jul  4 2006 at 19:17:44 | bea7a8554b3124ef58f3df9f20b14d7df115eee5df2dcf60b0e9a8daba5f2a80 | 1368064 | pe (win32) |

## Interpretation

- Identical SHA-256 values identify byte-identical aliases, not separate reconstructed builds.
- DOS and Win32 images remain separate records even when their release attribution is shared.
- A game-bundled executable is an authentic engine sample, not automatically a standalone release distribution.
- Missing provenance, missing source and missing original bytes are separate states.
- This catalogue is not a bit-match report. Strict function bytes, complete object identity and whole-image identity are measured separately.
