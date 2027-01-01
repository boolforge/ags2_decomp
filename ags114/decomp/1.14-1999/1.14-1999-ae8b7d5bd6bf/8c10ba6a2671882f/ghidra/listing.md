<!-- migrated-json-sha256: 9a735dda6bafcccd70560d1db5ad74ce651a31b188bc5619c1faa20a52b5d604 -->
# listing

> Records: 6181. Typed cells: s string, i integer, f number, b boolean, z null, m missing, o object, a array.

| Record | address | bytes | mnemonic | operands |
|---|---|---|---|---|
| 0 | s:00401166 | s:ff25f4e14000 | s:JMP | s:JMP dword ptr [0x0040e1f4] |
| 1 | s:004011f0 | s:ff25d4e14000 | s:JMP | s:JMP dword ptr [0x0040e1d4] |
| 2 | s:004012fe | s:ff25f0e14000 | s:JMP | s:JMP dword ptr [0x0040e1f0] |
| 3 | s:00401304 | s:ff25c8e14000 | s:JMP | s:JMP dword ptr [0x0040e1c8] |
| 4 | s:0040130a | s:ff25e4e14000 | s:JMP | s:JMP dword ptr [0x0040e1e4] |
| 5 | s:00401310 | s:ff253ce24000 | s:JMP | s:JMP dword ptr [0x0040e23c] |
| 6 | s:00401318 | s:689c1d4000 | s:PUSH | s:PUSH 0x401d9c |
| 7 | s:0040131d | s:e8eeffffff | s:CALL | s:CALL 0x00401310 |
| 8 | s:00401322 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 9 | s:00401324 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 10 | s:00401326 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 11 | s:00401328 | s:3000 | s:XOR | s:XOR byte ptr [EAX],AL |
| 12 | s:0040132a | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 13 | s:0040132c | s:40 | s:INC | s:INC EAX |
| 14 | s:0040132d | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 15 | s:0040132f | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 16 | s:00401331 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 17 | s:00401333 | s:003ceb | s:ADD | s:ADD byte ptr [EBX + EBP*0x8],BH |
| 18 | s:00401336 | s:0ba4f1e9d21199 | s:OR | s:OR ESP,dword ptr [ECX + ESI*0x8 + 0x9911d2e9] |
| 19 | s:0040133d | s:4c | s:DEC | s:DEC ESP |
| 20 | s:0040133e | s:004005 | s:ADD | s:ADD byte ptr [EAX + 0x5],AL |
| 21 | s:00401341 | s:2b8bcb000000 | s:SUB | s:SUB ECX,dword ptr [EBX + 0xcb] |
| 22 | s:00401347 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 23 | s:00401349 | s:0001 | s:ADD | s:ADD byte ptr [ECX],AL |
| 24 | s:0040134b | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 25 | s:0040134d | s:007b30 | s:ADD | s:ADD byte ptr [EBX + 0x30],BH |
| 26 | s:00401350 | s:3030 | s:XOR | s:XOR byte ptr [EAX],DH |
| 27 | s:00401352 | s:3230 | s:XOR | s:XOR DH,byte ptr [EAX] |
| 28 | s:00401354 | s:7072 | s:JO | s:JO 0x004013c8 |
| 29 | s:00401356 | s:6f | s:OUTSD | s:OUTSD DX,ESI |
| 30 | s:00401357 | s:6a6d | s:PUSH | s:PUSH 0x6d |
| 31 | s:00401359 | s:61 | s:POPAD | s:POPAD |
| 32 | s:0040135a | s:6e | s:OUTSB | s:OUTSB DX,ESI |
| 33 | s:0040135b | s:7700 | s:JA | s:JA 0x0040135d |
| 34 | s:0040135d | s:3030 | s:XOR | s:XOR byte ptr [EAX],DH |
| 35 | s:0040135f | s:3030 | s:XOR | s:XOR byte ptr [EAX],DH |
| 36 | s:00401361 | s:2d43300000 | s:SUB | s:SUB EAX,0x3043 |
| 37 | s:00401366 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 38 | s:00401368 | s:ffcc | s:DEC | s:DEC ESP |
| 39 | s:0040136a | s:3100 | s:XOR | s:XOR dword ptr [EAX],EAX |
| 40 | s:0040136c | s:16 | s:PUSH | s:PUSH SS |
| 41 | s:0040136d | s:c2e90b | s:RET | s:RET 0xbe9 |
| 42 | s:004013c8 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 43 | s:004013ca | s:07 | s:POP | s:POP ES |
| 44 | s:004013cb | s:006672 | s:ADD | s:ADD byte ptr [ESI + 0x72],AH |
| 45 | s:004013ce | s:6d | s:INSD | s:INSD ES:EDI,DX |
| 46 | s:004013cf | s:4d | s:DEC | s:DEC EBP |
| 47 | s:004013d0 | s:61 | s:POPAD | s:POPAD |
| 48 | s:004013d1 | s:696e000d012300 | s:IMUL | s:IMUL EBP,dword ptr [ESI],0x23010d |
| 49 | s:004013d8 | s:41 | s:INC | s:INC ECX |
| 50 | s:004013d9 | s:647665 | s:JBE | s:JBE 0x00401441 |
| 51 | s:004013dc | s:6e | s:OUTSB | s:OUTSB DX,ESI |
| 52 | s:004013dd | s:7475 | s:JZ | s:JZ 0x00401454 |
| 53 | s:004013df | s:7265 | s:JC | s:JC 0x00401446 |
| 54 | s:004013e1 | s:204372 | s:AND | s:AND byte ptr [EBX + 0x72],AL |
| 55 | s:004013e4 | s:6561 | s:POPAD | s:POPAD |
| 56 | s:004013e6 | s:746f | s:JZ | s:JZ 0x00401457 |
| 57 | s:004013e8 | s:7220 | s:JC | s:JC 0x0040140a |
| 58 | s:004013ea | s:2d2050726f | s:SUB | s:SUB EAX,0x6f725020 |
| 59 | s:004013ef | s:6a65 | s:PUSH | s:PUSH 0x65 |
| 60 | s:004013f1 | s:6374204d | s:ARPL | s:ARPL word ptr [EAX + 0x4d],SI |
| 61 | s:004013f5 | s:61 | s:POPAD | s:POPAD |
| 62 | s:004013f6 | s:6e | s:OUTSB | s:OUTSB DX,ESI |
| 63 | s:004013f7 | s:61 | s:POPAD | s:POPAD |
| 64 | s:004013f8 | s:67657200 | s:JC | s:JC 0x004013fc |
| 65 | s:004013fc | s:1901 | s:SBB | s:SBB dword ptr [ECX],EAX |
| 66 | s:004013fe | s:004200 | s:ADD | s:ADD byte ptr [EDX],AL |
| 67 | s:00401401 | s:2203 | s:AND | s:AND AL,byte ptr [EBX] |
| 68 | s:00401403 | s:2306 | s:AND | s:AND EAX,dword ptr [ESI] |
| 69 | s:00401405 | s:0300 | s:ADD | s:ADD EAX,dword ptr [EAX] |
| 70 | s:00401407 | s:006c7400 | s:ADD | s:ADD byte ptr [ESP + ESI*0x2],CH |
| 71 | s:0040140b | s:00fe | s:ADD | s:ADD DH,BH |
| 72 | s:0040140d | s:0200 | s:ADD | s:ADD AL,byte ptr [EAX] |
| 73 | s:0040140f | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 74 | s:00401411 | s:0001 | s:ADD | s:ADD byte ptr [ECX],AL |
| 75 | s:00401413 | s:0001 | s:ADD | s:ADD byte ptr [ECX],AL |
| 76 | s:00401415 | s:0020 | s:ADD | s:ADD byte ptr [EAX],AH |
| 77 | s:00401417 | s:2010 | s:AND | s:AND byte ptr [EAX],DL |
| 78 | s:00401419 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 79 | s:0040141b | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 80 | s:0040141d | s:00e8 | s:ADD | s:ADD AL,CH |
| 81 | s:0040141f | s:0200 | s:ADD | s:ADD AL,byte ptr [EAX] |
| 82 | s:00401421 | s:0016 | s:ADD | s:ADD byte ptr [ESI],DL |
| 83 | s:00401423 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 84 | s:00401425 | s:0028 | s:ADD | s:ADD byte ptr [EAX],CH |
| 85 | s:00401427 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 86 | s:00401429 | s:0020 | s:ADD | s:ADD byte ptr [EAX],AH |
| 87 | s:0040142b | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 88 | s:0040142d | s:004000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 89 | s:00401430 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 90 | s:00401432 | s:0100 | s:ADD | s:ADD dword ptr [EAX],EAX |
| 91 | s:00401434 | s:0400 | s:ADD | s:ADD AL,0x0 |
| 92 | s:00401436 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 93 | s:00401438 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 94 | s:0040143a | s:800200 | s:ADD | s:ADD byte ptr [EDX],0x0 |
| 95 | s:0040143d | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 96 | s:0040143f | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 97 | s:00401441 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 98 | s:00401443 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 99 | s:00401445 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 100 | s:00401447 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 101 | s:00401449 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 102 | s:0040144b | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 103 | s:0040144d | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 104 | s:0040144f | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 105 | s:00401451 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 106 | s:00401453 | s:008000008000 | s:ADD | s:ADD byte ptr [EAX + 0x800000],AL |
| 107 | s:00401459 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 108 | s:0040145b | s:80800080000000 | s:ADD | s:ADD byte ptr [EAX + 0x8000],0x0 |
| 109 | s:00401462 | s:800080 | s:ADD | s:ADD byte ptr [EAX],0x80 |
| 110 | s:00401465 | s:0080800000c0 | s:ADD | s:ADD byte ptr [EAX + 0xc0000080],AL |
| 111 | s:0040146b | s:c0c000 | s:ROL | s:ROL AL,0x0 |
| 112 | s:0040146e | s:808080000000ff | s:ADD | s:ADD byte ptr [EAX + 0x80],0xff |
| 113 | s:00401475 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 114 | s:00401477 | s:ff00 | s:INC | s:INC dword ptr [EAX] |
| 115 | s:00401479 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 116 | s:00402468 | s:ec | s:IN | s:IN AL,DX |
| 117 | s:00402469 | s:2640 | s:INC | s:INC EAX |
| 118 | s:0040246b | s:00f9 | s:ADD | s:ADD CL,BH |
| 119 | s:0040246d | s:2640 | s:INC | s:INC EAX |
| 120 | s:0040246f | s:0006 | s:ADD | s:ADD byte ptr [ESI],AL |
| 121 | s:00402471 | s:27 | s:DAA | s:DAA |
| 122 | s:00402472 | s:40 | s:INC | s:INC EAX |
| 123 | s:00402473 | s:0013 | s:ADD | s:ADD byte ptr [EBX],DL |
| 124 | s:00402475 | s:27 | s:DAA | s:DAA |
| 125 | s:00402476 | s:40 | s:INC | s:INC EAX |
| 126 | s:00402477 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 127 | s:00402479 | s:0000 | s:ADD | s:ADD byte ptr [EAX],AL |
| 128 | s:0040247b | s:007823 | s:ADD | s:ADD byte ptr [EAX + 0x23],BH |
| 129 | s:0040247e | s:40 | s:INC | s:INC EAX |
| 130 | s:0040247f | s:00f8 | s:ADD | s:ADD AL,BH |
| 131 | s:00402481 | s:224000 | s:AND | s:AND AL,byte ptr [EAX] |
| 132 | s:00402484 | s:fe12 | s:INC | s:INC byte ptr [EDX] |
| 133 | s:00402486 | s:40 | s:INC | s:INC EAX |
| 134 | s:00402487 | s:000413 | s:ADD | s:ADD byte ptr [EBX + EDX*0x1],AL |
| 135 | s:0040248a | s:40 | s:INC | s:INC EAX |
| 136 | s:0040248b | s:000a | s:ADD | s:ADD byte ptr [EDX],CL |
| 137 | s:0040248d | s:134000 | s:ADC | s:ADC EAX,dword ptr [EAX] |
| 138 | s:00402490 | s:f1 | s:INT1 | s:INT1 |
| 139 | s:004026e4 | s:816c24043f000000 | s:SUB | s:SUB dword ptr [ESP + 0x4],0x3f |
| 140 | s:004026ec | s:e98f670000 | s:JMP | s:JMP 0x00408e80 |
| 141 | s:004026fe | s:816c24043b000000 | s:SUB | s:SUB dword ptr [ESP + 0x4],0x3b |
| 142 | s:00402706 | s:e9c5710000 | s:JMP | s:JMP 0x004098d0 |
| 143 | s:0040270b | s:816c240437000000 | s:SUB | s:SUB dword ptr [ESP + 0x4],0x37 |
| 144 | s:00402713 | s:e9a8760000 | s:JMP | s:JMP 0x00409dc0 |
| 145 | s:00402bac | s:816c240443000000 | s:SUB | s:SUB dword ptr [ESP + 0x4],0x43 |
| 146 | s:00402bb4 | s:e9b7720000 | s:JMP | s:JMP 0x00409e70 |
| 147 | s:004030b4 | s:816c24043f000000 | s:SUB | s:SUB dword ptr [ESP + 0x4],0x3f |
| 148 | s:004030bc | s:e97f700000 | s:JMP | s:JMP 0x0040a140 |
| 149 | s:004030c1 | s:816c24044b000000 | s:SUB | s:SUB dword ptr [ESP + 0x4],0x4b |
| 150 | s:004030c9 | s:e922720000 | s:JMP | s:JMP 0x0040a2f0 |
| 151 | s:00403be4 | s:e9371f0000 | s:JMP | s:JMP 0x00405b20 |
| 152 | s:00403bf1 | s:e95a2c0000 | s:JMP | s:JMP 0x00406850 |
| 153 | s:00403bfe | s:e9dd390000 | s:JMP | s:JMP 0x004075e0 |
| 154 | s:00403c0b | s:e9603b0000 | s:JMP | s:JMP 0x00407770 |
| 155 | s:00403c18 | s:e9333c0000 | s:JMP | s:JMP 0x00407850 |
| 156 | s:00403c25 | s:e9163e0000 | s:JMP | s:JMP 0x00407a40 |
| 157 | s:00403c2a | s:816c24044b000000 | s:SUB | s:SUB dword ptr [ESP + 0x4],0x4b |
| 158 | s:00403c32 | s:e9293f0000 | s:JMP | s:JMP 0x00407b60 |
| 159 | s:00403c3f | s:e90c400000 | s:JMP | s:JMP 0x00407c50 |
| 160 | s:00403c4c | s:e93f430000 | s:JMP | s:JMP 0x00407f90 |
| 161 | s:00403c51 | s:816c240447000000 | s:SUB | s:SUB dword ptr [ESP + 0x4],0x47 |
| 162 | s:00403c59 | s:e9a2430000 | s:JMP | s:JMP 0x00408000 |
| 163 | s:00403c5e | s:816c240453000000 | s:SUB | s:SUB dword ptr [ESP + 0x4],0x53 |
| 164 | s:00403c66 | s:e9c5480000 | s:JMP | s:JMP 0x00408530 |
| 165 | s:00403c6b | s:816c24045f000000 | s:SUB | s:SUB dword ptr [ESP + 0x4],0x5f |
| 166 | s:00403c73 | s:e978500000 | s:JMP | s:JMP 0x00408cf0 |
| 167 | s:00403e40 | s:c2e90b | s:RET | s:RET 0xbe9 |
| 168 | s:00403f0c | s:6b4fad33 | s:IMUL | s:IMUL ECX,dword ptr [EDI + -0x53],0x33 |
| 169 | s:00403f10 | s:99 | s:CDQ | s:CDQ |
| 170 | s:00403f11 | s:66cf | s:IRET | s:IRET |
| 171 | s:00404064 | s:a114b44000 | s:MOV | s:MOV EAX,[0x0040b414] |
| 172 | s:00404069 | s:0bc0 | s:OR | s:OR EAX,EAX |
| 173 | s:0040406b | s:7402 | s:JZ | s:JZ 0x0040406f |
| 174 | s:0040406d | s:ffe0 | s:JMP | s:JMP EAX |
| 175 | s:0040406f | s:6854404000 | s:PUSH | s:PUSH 0x404054 |
| 176 | s:00404074 | s:b8f0114000 | s:MOV | s:MOV EAX,0x4011f0 |
| 177 | s:00404079 | s:ffd0 | s:CALL | s:CALL EAX |
| 178 | s:0040407b | s:ffe0 | s:JMP | s:JMP EAX |
| 179 | s:004040b0 | s:a120b44000 | s:MOV | s:MOV EAX,[0x0040b420] |
| 180 | s:004040b5 | s:0bc0 | s:OR | s:OR EAX,EAX |
| 181 | s:004040b7 | s:7402 | s:JZ | s:JZ 0x004040bb |
| 182 | s:004040b9 | s:ffe0 | s:JMP | s:JMP EAX |
| 183 | s:004040bb | s:68a0404000 | s:PUSH | s:PUSH 0x4040a0 |
| 184 | s:004040c0 | s:b8f0114000 | s:MOV | s:MOV EAX,0x4011f0 |
| 185 | s:004040c5 | s:ffd0 | s:CALL | s:CALL EAX |
| 186 | s:004040c7 | s:ffe0 | s:JMP | s:JMP EAX |
| 187 | s:0040412c | s:a138b44000 | s:MOV | s:MOV EAX,[0x0040b438] |
| 188 | s:00404131 | s:0bc0 | s:OR | s:OR EAX,EAX |
| 189 | s:00404133 | s:7402 | s:JZ | s:JZ 0x00404137 |
| 190 | s:00404135 | s:ffe0 | s:JMP | s:JMP EAX |
| 191 | s:00404137 | s:681c414000 | s:PUSH | s:PUSH 0x40411c |
| 192 | s:0040413c | s:b8f0114000 | s:MOV | s:MOV EAX,0x4011f0 |
| 193 | s:00404141 | s:ffd0 | s:CALL | s:CALL EAX |
| 194 | s:00404143 | s:ffe0 | s:JMP | s:JMP EAX |
| 195 | s:00404e0c | s:cae90b | s:RETF | s:RETF 0xbe9 |
| 196 | s:00405b20 | s:55 | s:PUSH | s:PUSH EBP |
| 197 | s:00405b21 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 198 | s:00405b23 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 199 | s:00405b26 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 200 | s:00405b2b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 201 | s:00405b31 | s:50 | s:PUSH | s:PUSH EAX |
| 202 | s:00405b32 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 203 | s:00405b39 | s:83ec78 | s:SUB | s:SUB ESP,0x78 |
| 204 | s:00405b3c | s:53 | s:PUSH | s:PUSH EBX |
| 205 | s:00405b3d | s:56 | s:PUSH | s:PUSH ESI |
| 206 | s:00405b3e | s:8b7508 | s:MOV | s:MOV ESI,dword ptr [EBP + 0x8] |
| 207 | s:00405b41 | s:57 | s:PUSH | s:PUSH EDI |
| 208 | s:00405b42 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 209 | s:00405b45 | s:33db | s:XOR | s:XOR EBX,EBX |
| 210 | s:00405b47 | s:8b3e | s:MOV | s:MOV EDI,dword ptr [ESI] |
| 211 | s:00405b49 | s:c745f800104000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401000 |
| 212 | s:00405b50 | s:56 | s:PUSH | s:PUSH ESI |
| 213 | s:00405b51 | s:895dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],EBX |
| 214 | s:00405b54 | s:ff5704 | s:CALL | s:CALL dword ptr [EDI + 0x4] |
| 215 | s:00405b57 | s:8bbf0c030000 | s:MOV | s:MOV EDI,dword ptr [EDI + 0x30c] |
| 216 | s:00405b5d | s:56 | s:PUSH | s:PUSH ESI |
| 217 | s:00405b5e | s:895de8 | s:MOV | s:MOV dword ptr [EBP + -0x18],EBX |
| 218 | s:00405b61 | s:895de0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EBX |
| 219 | s:00405b64 | s:895ddc | s:MOV | s:MOV dword ptr [EBP + -0x24],EBX |
| 220 | s:00405b67 | s:895dd8 | s:MOV | s:MOV dword ptr [EBP + -0x28],EBX |
| 221 | s:00405b6a | s:895dd4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EBX |
| 222 | s:00405b6d | s:895dd0 | s:MOV | s:MOV dword ptr [EBP + -0x30],EBX |
| 223 | s:00405b70 | s:895dcc | s:MOV | s:MOV dword ptr [EBP + -0x34],EBX |
| 224 | s:00405b73 | s:895dc8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EBX |
| 225 | s:00405b76 | s:895dc4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],EBX |
| 226 | s:00405b79 | s:89bd7cffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff7c],EDI |
| 227 | s:00405b7f | s:ffd7 | s:CALL | s:CALL EDI |
| 228 | s:00405b81 | s:50 | s:PUSH | s:PUSH EAX |
| 229 | s:00405b82 | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 230 | s:00405b85 | s:50 | s:PUSH | s:PUSH EAX |
| 231 | s:00405b86 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 232 | s:00405b8c | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 233 | s:00405b8e | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 234 | s:00405b91 | s:52 | s:PUSH | s:PUSH EDX |
| 235 | s:00405b92 | s:53 | s:PUSH | s:PUSH EBX |
| 236 | s:00405b93 | s:8b0f | s:MOV | s:MOV ECX,dword ptr [EDI] |
| 237 | s:00405b95 | s:57 | s:PUSH | s:PUSH EDI |
| 238 | s:00405b96 | s:ff5140 | s:CALL | s:CALL dword ptr [ECX + 0x40] |
| 239 | s:00405b99 | s:3bc3 | s:CMP | s:CMP EAX,EBX |
| 240 | s:00405b9b | s:7d0f | s:JGE | s:JGE 0x00405bac |
| 241 | s:00405b9d | s:6a40 | s:PUSH | s:PUSH 0x40 |
| 242 | s:00405b9f | s:681c424000 | s:PUSH | s:PUSH 0x40421c |
| 243 | s:00405ba4 | s:57 | s:PUSH | s:PUSH EDI |
| 244 | s:00405ba5 | s:50 | s:PUSH | s:PUSH EAX |
| 245 | s:00405ba6 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 246 | s:00405bac | s:8b45cc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x34] |
| 247 | s:00405baf | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 248 | s:00405bb2 | s:52 | s:PUSH | s:PUSH EDX |
| 249 | s:00405bb3 | s:50 | s:PUSH | s:PUSH EAX |
| 250 | s:00405bb4 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 251 | s:00405bb6 | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 252 | s:00405bb8 | s:ff91a0000000 | s:CALL | s:CALL dword ptr [ECX + 0xa0] |
| 253 | s:00405bbe | s:3bc3 | s:CMP | s:CMP EAX,EBX |
| 254 | s:00405bc0 | s:7d12 | s:JGE | s:JGE 0x00405bd4 |
| 255 | s:00405bc2 | s:68a0000000 | s:PUSH | s:PUSH 0xa0 |
| 256 | s:00405bc7 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 257 | s:00405bcc | s:57 | s:PUSH | s:PUSH EDI |
| 258 | s:00405bcd | s:50 | s:PUSH | s:PUSH EAX |
| 259 | s:00405bce | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 260 | s:00405bd4 | s:8b55e0 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x20] |
| 261 | s:00405bd7 | s:8b3d50e24000 | s:MOV | s:MOV EDI,dword ptr [0x0040e250] |
| 262 | s:00405bdd | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 263 | s:00405be0 | s:895de0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EBX |
| 264 | s:00405be3 | s:ffd7 | s:CALL | s:CALL EDI |
| 265 | s:00405be5 | s:ba08424000 | s:MOV | s:MOV EDX,0x404208 |
| 266 | s:00405bea | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 267 | s:00405bed | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 268 | s:00405bf3 | s:8b0e | s:MOV | s:MOV ECX,dword ptr [ESI] |
| 269 | s:00405bf5 | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 270 | s:00405bf8 | s:52 | s:PUSH | s:PUSH EDX |
| 271 | s:00405bf9 | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 272 | s:00405bfc | s:8b890c070000 | s:MOV | s:MOV ECX,dword ptr [ECX + 0x70c] |
| 273 | s:00405c02 | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 274 | s:00405c05 | s:52 | s:PUSH | s:PUSH EDX |
| 275 | s:00405c06 | s:50 | s:PUSH | s:PUSH EAX |
| 276 | s:00405c07 | s:56 | s:PUSH | s:PUSH ESI |
| 277 | s:00405c08 | s:898d78ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff78],ECX |
| 278 | s:00405c0e | s:ffd1 | s:CALL | s:CALL ECX |
| 279 | s:00405c10 | s:3bc3 | s:CMP | s:CMP EAX,EBX |
| 280 | s:00405c12 | s:7d12 | s:JGE | s:JGE 0x00405c26 |
| 281 | s:00405c14 | s:680c070000 | s:PUSH | s:PUSH 0x70c |
| 282 | s:00405c19 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 283 | s:00405c1e | s:56 | s:PUSH | s:PUSH ESI |
| 284 | s:00405c1f | s:50 | s:PUSH | s:PUSH EAX |
| 285 | s:00405c20 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 286 | s:00405c26 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 287 | s:00405c29 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 288 | s:00405c2c | s:50 | s:PUSH | s:PUSH EAX |
| 289 | s:00405c2d | s:51 | s:PUSH | s:PUSH ECX |
| 290 | s:00405c2e | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 291 | s:00405c30 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 292 | s:00405c36 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 293 | s:00405c39 | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 294 | s:00405c3c | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 295 | s:00405c3f | s:52 | s:PUSH | s:PUSH EDX |
| 296 | s:00405c40 | s:50 | s:PUSH | s:PUSH EAX |
| 297 | s:00405c41 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 298 | s:00405c43 | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 299 | s:00405c49 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 300 | s:00405c4c | s:56 | s:PUSH | s:PUSH ESI |
| 301 | s:00405c4d | s:ff957cffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff7c] |
| 302 | s:00405c53 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 303 | s:00405c56 | s:50 | s:PUSH | s:PUSH EAX |
| 304 | s:00405c57 | s:51 | s:PUSH | s:PUSH ECX |
| 305 | s:00405c58 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 306 | s:00405c5e | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 307 | s:00405c60 | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 308 | s:00405c63 | s:50 | s:PUSH | s:PUSH EAX |
| 309 | s:00405c64 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 310 | s:00405c66 | s:8b13 | s:MOV | s:MOV EDX,dword ptr [EBX] |
| 311 | s:00405c68 | s:53 | s:PUSH | s:PUSH EBX |
| 312 | s:00405c69 | s:ff5240 | s:CALL | s:CALL dword ptr [EDX + 0x40] |
| 313 | s:00405c6c | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 314 | s:00405c6e | s:7d0f | s:JGE | s:JGE 0x00405c7f |
| 315 | s:00405c70 | s:6a40 | s:PUSH | s:PUSH 0x40 |
| 316 | s:00405c72 | s:681c424000 | s:PUSH | s:PUSH 0x40421c |
| 317 | s:00405c77 | s:53 | s:PUSH | s:PUSH EBX |
| 318 | s:00405c78 | s:50 | s:PUSH | s:PUSH EAX |
| 319 | s:00405c79 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 320 | s:00405c7f | s:8b45cc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x34] |
| 321 | s:00405c82 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 322 | s:00405c85 | s:52 | s:PUSH | s:PUSH EDX |
| 323 | s:00405c86 | s:50 | s:PUSH | s:PUSH EAX |
| 324 | s:00405c87 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 325 | s:00405c89 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 326 | s:00405c8b | s:ff91a0000000 | s:CALL | s:CALL dword ptr [ECX + 0xa0] |
| 327 | s:00405c91 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 328 | s:00405c93 | s:7d12 | s:JGE | s:JGE 0x00405ca7 |
| 329 | s:00405c95 | s:68a0000000 | s:PUSH | s:PUSH 0xa0 |
| 330 | s:00405c9a | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 331 | s:00405c9f | s:53 | s:PUSH | s:PUSH EBX |
| 332 | s:00405ca0 | s:50 | s:PUSH | s:PUSH EAX |
| 333 | s:00405ca1 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 334 | s:00405ca7 | s:8b55e0 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x20] |
| 335 | s:00405caa | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 336 | s:00405cad | s:c745e000000000 | s:MOV | s:MOV dword ptr [EBP + -0x20],0x0 |
| 337 | s:00405cb4 | s:ffd7 | s:CALL | s:CALL EDI |
| 338 | s:00405cb6 | s:ba40424000 | s:MOV | s:MOV EDX,0x404240 |
| 339 | s:00405cbb | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 340 | s:00405cbe | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 341 | s:00405cc4 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 342 | s:00405cc7 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 343 | s:00405cca | s:50 | s:PUSH | s:PUSH EAX |
| 344 | s:00405ccb | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 345 | s:00405cce | s:51 | s:PUSH | s:PUSH ECX |
| 346 | s:00405ccf | s:50 | s:PUSH | s:PUSH EAX |
| 347 | s:00405cd0 | s:56 | s:PUSH | s:PUSH ESI |
| 348 | s:00405cd1 | s:ff9578ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff78] |
| 349 | s:00405cd7 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 350 | s:00405cd9 | s:7d12 | s:JGE | s:JGE 0x00405ced |
| 351 | s:00405cdb | s:680c070000 | s:PUSH | s:PUSH 0x70c |
| 352 | s:00405ce0 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 353 | s:00405ce5 | s:56 | s:PUSH | s:PUSH ESI |
| 354 | s:00405ce6 | s:50 | s:PUSH | s:PUSH EAX |
| 355 | s:00405ce7 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 356 | s:00405ced | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 357 | s:00405cf0 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 358 | s:00405cf3 | s:52 | s:PUSH | s:PUSH EDX |
| 359 | s:00405cf4 | s:50 | s:PUSH | s:PUSH EAX |
| 360 | s:00405cf5 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 361 | s:00405cf7 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 362 | s:00405cfd | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 363 | s:00405d00 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 364 | s:00405d03 | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 365 | s:00405d06 | s:51 | s:PUSH | s:PUSH ECX |
| 366 | s:00405d07 | s:52 | s:PUSH | s:PUSH EDX |
| 367 | s:00405d08 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 368 | s:00405d0a | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 369 | s:00405d10 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 370 | s:00405d13 | s:56 | s:PUSH | s:PUSH ESI |
| 371 | s:00405d14 | s:ff957cffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff7c] |
| 372 | s:00405d1a | s:50 | s:PUSH | s:PUSH EAX |
| 373 | s:00405d1b | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 374 | s:00405d1e | s:50 | s:PUSH | s:PUSH EAX |
| 375 | s:00405d1f | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 376 | s:00405d25 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 377 | s:00405d27 | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 378 | s:00405d2a | s:52 | s:PUSH | s:PUSH EDX |
| 379 | s:00405d2b | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 380 | s:00405d2d | s:8b0b | s:MOV | s:MOV ECX,dword ptr [EBX] |
| 381 | s:00405d2f | s:53 | s:PUSH | s:PUSH EBX |
| 382 | s:00405d30 | s:ff5140 | s:CALL | s:CALL dword ptr [ECX + 0x40] |
| 383 | s:00405d33 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 384 | s:00405d35 | s:7d0f | s:JGE | s:JGE 0x00405d46 |
| 385 | s:00405d37 | s:6a40 | s:PUSH | s:PUSH 0x40 |
| 386 | s:00405d39 | s:681c424000 | s:PUSH | s:PUSH 0x40421c |
| 387 | s:00405d3e | s:53 | s:PUSH | s:PUSH EBX |
| 388 | s:00405d3f | s:50 | s:PUSH | s:PUSH EAX |
| 389 | s:00405d40 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 390 | s:00405d46 | s:8b45cc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x34] |
| 391 | s:00405d49 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 392 | s:00405d4c | s:52 | s:PUSH | s:PUSH EDX |
| 393 | s:00405d4d | s:50 | s:PUSH | s:PUSH EAX |
| 394 | s:00405d4e | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 395 | s:00405d50 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 396 | s:00405d52 | s:ff91a0000000 | s:CALL | s:CALL dword ptr [ECX + 0xa0] |
| 397 | s:00405d58 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 398 | s:00405d5a | s:7d12 | s:JGE | s:JGE 0x00405d6e |
| 399 | s:00405d5c | s:68a0000000 | s:PUSH | s:PUSH 0xa0 |
| 400 | s:00405d61 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 401 | s:00405d66 | s:53 | s:PUSH | s:PUSH EBX |
| 402 | s:00405d67 | s:50 | s:PUSH | s:PUSH EAX |
| 403 | s:00405d68 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 404 | s:00405d6e | s:8b55e0 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x20] |
| 405 | s:00405d71 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 406 | s:00405d74 | s:c745e000000000 | s:MOV | s:MOV dword ptr [EBP + -0x20],0x0 |
| 407 | s:00405d7b | s:ffd7 | s:CALL | s:CALL EDI |
| 408 | s:00405d7d | s:ba5c424000 | s:MOV | s:MOV EDX,0x40425c |
| 409 | s:00405d82 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 410 | s:00405d85 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 411 | s:00405d8b | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 412 | s:00405d8e | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 413 | s:00405d91 | s:50 | s:PUSH | s:PUSH EAX |
| 414 | s:00405d92 | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 415 | s:00405d95 | s:51 | s:PUSH | s:PUSH ECX |
| 416 | s:00405d96 | s:50 | s:PUSH | s:PUSH EAX |
| 417 | s:00405d97 | s:56 | s:PUSH | s:PUSH ESI |
| 418 | s:00405d98 | s:ff9578ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff78] |
| 419 | s:00405d9e | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 420 | s:00405da0 | s:7d12 | s:JGE | s:JGE 0x00405db4 |
| 421 | s:00405da2 | s:680c070000 | s:PUSH | s:PUSH 0x70c |
| 422 | s:00405da7 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 423 | s:00405dac | s:56 | s:PUSH | s:PUSH ESI |
| 424 | s:00405dad | s:50 | s:PUSH | s:PUSH EAX |
| 425 | s:00405dae | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 426 | s:00405db4 | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 427 | s:00405db7 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 428 | s:00405dba | s:52 | s:PUSH | s:PUSH EDX |
| 429 | s:00405dbb | s:50 | s:PUSH | s:PUSH EAX |
| 430 | s:00405dbc | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 431 | s:00405dbe | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 432 | s:00405dc4 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 433 | s:00405dc7 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 434 | s:00405dca | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 435 | s:00405dcd | s:51 | s:PUSH | s:PUSH ECX |
| 436 | s:00405dce | s:52 | s:PUSH | s:PUSH EDX |
| 437 | s:00405dcf | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 438 | s:00405dd1 | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 439 | s:00405dd7 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 440 | s:00405dda | s:56 | s:PUSH | s:PUSH ESI |
| 441 | s:00405ddb | s:ff957cffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff7c] |
| 442 | s:00405de1 | s:50 | s:PUSH | s:PUSH EAX |
| 443 | s:00405de2 | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 444 | s:00405de5 | s:50 | s:PUSH | s:PUSH EAX |
| 445 | s:00405de6 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 446 | s:00405dec | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 447 | s:00405dee | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 448 | s:00405df1 | s:52 | s:PUSH | s:PUSH EDX |
| 449 | s:00405df2 | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 450 | s:00405df4 | s:8b0b | s:MOV | s:MOV ECX,dword ptr [EBX] |
| 451 | s:00405df6 | s:53 | s:PUSH | s:PUSH EBX |
| 452 | s:00405df7 | s:ff5140 | s:CALL | s:CALL dword ptr [ECX + 0x40] |
| 453 | s:00405dfa | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 454 | s:00405dfc | s:7d0f | s:JGE | s:JGE 0x00405e0d |
| 455 | s:00405dfe | s:6a40 | s:PUSH | s:PUSH 0x40 |
| 456 | s:00405e00 | s:681c424000 | s:PUSH | s:PUSH 0x40421c |
| 457 | s:00405e05 | s:53 | s:PUSH | s:PUSH EBX |
| 458 | s:00405e06 | s:50 | s:PUSH | s:PUSH EAX |
| 459 | s:00405e07 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 460 | s:00405e0d | s:8b45cc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x34] |
| 461 | s:00405e10 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 462 | s:00405e13 | s:52 | s:PUSH | s:PUSH EDX |
| 463 | s:00405e14 | s:50 | s:PUSH | s:PUSH EAX |
| 464 | s:00405e15 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 465 | s:00405e17 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 466 | s:00405e19 | s:ff91a0000000 | s:CALL | s:CALL dword ptr [ECX + 0xa0] |
| 467 | s:00405e1f | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 468 | s:00405e21 | s:7d12 | s:JGE | s:JGE 0x00405e35 |
| 469 | s:00405e23 | s:68a0000000 | s:PUSH | s:PUSH 0xa0 |
| 470 | s:00405e28 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 471 | s:00405e2d | s:53 | s:PUSH | s:PUSH EBX |
| 472 | s:00405e2e | s:50 | s:PUSH | s:PUSH EAX |
| 473 | s:00405e2f | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 474 | s:00405e35 | s:8b55e0 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x20] |
| 475 | s:00405e38 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 476 | s:00405e3b | s:c745e000000000 | s:MOV | s:MOV dword ptr [EBP + -0x20],0x0 |
| 477 | s:00405e42 | s:ffd7 | s:CALL | s:CALL EDI |
| 478 | s:00405e44 | s:ba78424000 | s:MOV | s:MOV EDX,0x404278 |
| 479 | s:00405e49 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 480 | s:00405e4c | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 481 | s:00405e52 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 482 | s:00405e55 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 483 | s:00405e58 | s:50 | s:PUSH | s:PUSH EAX |
| 484 | s:00405e59 | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 485 | s:00405e5c | s:51 | s:PUSH | s:PUSH ECX |
| 486 | s:00405e5d | s:50 | s:PUSH | s:PUSH EAX |
| 487 | s:00405e5e | s:56 | s:PUSH | s:PUSH ESI |
| 488 | s:00405e5f | s:ff9578ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff78] |
| 489 | s:00405e65 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 490 | s:00405e67 | s:7d12 | s:JGE | s:JGE 0x00405e7b |
| 491 | s:00405e69 | s:680c070000 | s:PUSH | s:PUSH 0x70c |
| 492 | s:00405e6e | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 493 | s:00405e73 | s:56 | s:PUSH | s:PUSH ESI |
| 494 | s:00405e74 | s:50 | s:PUSH | s:PUSH EAX |
| 495 | s:00405e75 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 496 | s:00405e7b | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 497 | s:00405e7e | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 498 | s:00405e81 | s:52 | s:PUSH | s:PUSH EDX |
| 499 | s:00405e82 | s:50 | s:PUSH | s:PUSH EAX |
| 500 | s:00405e83 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 501 | s:00405e85 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 502 | s:00405e8b | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 503 | s:00405e8e | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 504 | s:00405e91 | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 505 | s:00405e94 | s:51 | s:PUSH | s:PUSH ECX |
| 506 | s:00405e95 | s:52 | s:PUSH | s:PUSH EDX |
| 507 | s:00405e96 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 508 | s:00405e98 | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 509 | s:00405e9e | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 510 | s:00405ea0 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 511 | s:00405ea3 | s:56 | s:PUSH | s:PUSH ESI |
| 512 | s:00405ea4 | s:ff9008030000 | s:CALL | s:CALL dword ptr [EAX + 0x308] |
| 513 | s:00405eaa | s:50 | s:PUSH | s:PUSH EAX |
| 514 | s:00405eab | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 515 | s:00405eae | s:50 | s:PUSH | s:PUSH EAX |
| 516 | s:00405eaf | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 517 | s:00405eb5 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 518 | s:00405eb7 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 519 | s:00405eba | s:52 | s:PUSH | s:PUSH EDX |
| 520 | s:00405ebb | s:53 | s:PUSH | s:PUSH EBX |
| 521 | s:00405ebc | s:8b0b | s:MOV | s:MOV ECX,dword ptr [EBX] |
| 522 | s:00405ebe | s:ff91a8000000 | s:CALL | s:CALL dword ptr [ECX + 0xa8] |
| 523 | s:00405ec4 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 524 | s:00405ec6 | s:7d12 | s:JGE | s:JGE 0x00405eda |
| 525 | s:00405ec8 | s:68a8000000 | s:PUSH | s:PUSH 0xa8 |
| 526 | s:00405ecd | s:68b0424000 | s:PUSH | s:PUSH 0x4042b0 |
| 527 | s:00405ed2 | s:53 | s:PUSH | s:PUSH EBX |
| 528 | s:00405ed3 | s:50 | s:PUSH | s:PUSH EAX |
| 529 | s:00405ed4 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 530 | s:00405eda | s:8b55e0 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x20] |
| 531 | s:00405edd | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 532 | s:00405ee0 | s:c745e000000000 | s:MOV | s:MOV dword ptr [EBP + -0x20],0x0 |
| 533 | s:00405ee7 | s:ffd7 | s:CALL | s:CALL EDI |
| 534 | s:00405ee9 | s:ba90424000 | s:MOV | s:MOV EDX,0x404290 |
| 535 | s:00405eee | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 536 | s:00405ef1 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 537 | s:00405ef7 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 538 | s:00405efa | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 539 | s:00405efd | s:50 | s:PUSH | s:PUSH EAX |
| 540 | s:00405efe | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 541 | s:00405f01 | s:51 | s:PUSH | s:PUSH ECX |
| 542 | s:00405f02 | s:50 | s:PUSH | s:PUSH EAX |
| 543 | s:00405f03 | s:56 | s:PUSH | s:PUSH ESI |
| 544 | s:00405f04 | s:ff9578ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff78] |
| 545 | s:00405f0a | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 546 | s:00405f0c | s:7d12 | s:JGE | s:JGE 0x00405f20 |
| 547 | s:00405f0e | s:680c070000 | s:PUSH | s:PUSH 0x70c |
| 548 | s:00405f13 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 549 | s:00405f18 | s:56 | s:PUSH | s:PUSH ESI |
| 550 | s:00405f19 | s:50 | s:PUSH | s:PUSH EAX |
| 551 | s:00405f1a | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 552 | s:00405f20 | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 553 | s:00405f23 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 554 | s:00405f26 | s:52 | s:PUSH | s:PUSH EDX |
| 555 | s:00405f27 | s:50 | s:PUSH | s:PUSH EAX |
| 556 | s:00405f28 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 557 | s:00405f2a | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 558 | s:00405f30 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 559 | s:00405f33 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 560 | s:00405f36 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 561 | s:00405f3c | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 562 | s:00405f3e | s:56 | s:PUSH | s:PUSH ESI |
| 563 | s:00405f3f | s:ff9018030000 | s:CALL | s:CALL dword ptr [EAX + 0x318] |
| 564 | s:00405f45 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 565 | s:00405f48 | s:50 | s:PUSH | s:PUSH EAX |
| 566 | s:00405f49 | s:51 | s:PUSH | s:PUSH ECX |
| 567 | s:00405f4a | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 568 | s:00405f50 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 569 | s:00405f52 | s:8d45c8 | s:LEA | s:LEA EAX,[EBP + -0x38] |
| 570 | s:00405f55 | s:50 | s:PUSH | s:PUSH EAX |
| 571 | s:00405f56 | s:53 | s:PUSH | s:PUSH EBX |
| 572 | s:00405f57 | s:8b13 | s:MOV | s:MOV EDX,dword ptr [EBX] |
| 573 | s:00405f59 | s:ff92e0000000 | s:CALL | s:CALL dword ptr [EDX + 0xe0] |
| 574 | s:00405f5f | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 575 | s:00405f61 | s:7d12 | s:JGE | s:JGE 0x00405f75 |
| 576 | s:00405f63 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 577 | s:00405f68 | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 578 | s:00405f6d | s:53 | s:PUSH | s:PUSH EBX |
| 579 | s:00405f6e | s:50 | s:PUSH | s:PUSH EAX |
| 580 | s:00405f6f | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 581 | s:00405f75 | s:33c9 | s:XOR | s:XOR ECX,ECX |
| 582 | s:00405f77 | s:bac4424000 | s:MOV | s:MOV EDX,0x4042c4 |
| 583 | s:00405f7c | s:66394dc8 | s:CMP | s:CMP word ptr [EBP + -0x38],CX |
| 584 | s:00405f80 | s:0f95c1 | s:SETNZ | s:SETNZ CL |
| 585 | s:00405f83 | s:f7d9 | s:NEG | s:NEG ECX |
| 586 | s:00405f85 | s:894dc4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],ECX |
| 587 | s:00405f88 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 588 | s:00405f8b | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 589 | s:00405f91 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 590 | s:00405f93 | s:8d55c4 | s:LEA | s:LEA EDX,[EBP + -0x3c] |
| 591 | s:00405f96 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 592 | s:00405f99 | s:52 | s:PUSH | s:PUSH EDX |
| 593 | s:00405f9a | s:8b8004070000 | s:MOV | s:MOV EAX,dword ptr [EAX + 0x704] |
| 594 | s:00405fa0 | s:51 | s:PUSH | s:PUSH ECX |
| 595 | s:00405fa1 | s:56 | s:PUSH | s:PUSH ESI |
| 596 | s:00405fa2 | s:898574ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff74],EAX |
| 597 | s:00405fa8 | s:ffd0 | s:CALL | s:CALL EAX |
| 598 | s:00405faa | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 599 | s:00405fac | s:7d12 | s:JGE | s:JGE 0x00405fc0 |
| 600 | s:00405fae | s:6804070000 | s:PUSH | s:PUSH 0x704 |
| 601 | s:00405fb3 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 602 | s:00405fb8 | s:56 | s:PUSH | s:PUSH ESI |
| 603 | s:00405fb9 | s:50 | s:PUSH | s:PUSH EAX |
| 604 | s:00405fba | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 605 | s:00405fc0 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 606 | s:00405fc3 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 607 | s:00405fc9 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 608 | s:00405fcc | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 609 | s:00405fd2 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 610 | s:00405fd4 | s:56 | s:PUSH | s:PUSH ESI |
| 611 | s:00405fd5 | s:ff9010030000 | s:CALL | s:CALL dword ptr [EAX + 0x310] |
| 612 | s:00405fdb | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 613 | s:00405fde | s:50 | s:PUSH | s:PUSH EAX |
| 614 | s:00405fdf | s:52 | s:PUSH | s:PUSH EDX |
| 615 | s:00405fe0 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 616 | s:00405fe6 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 617 | s:00405fe8 | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 618 | s:00405feb | s:51 | s:PUSH | s:PUSH ECX |
| 619 | s:00405fec | s:53 | s:PUSH | s:PUSH EBX |
| 620 | s:00405fed | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 621 | s:00405fef | s:ff90e0000000 | s:CALL | s:CALL dword ptr [EAX + 0xe0] |
| 622 | s:00405ff5 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 623 | s:00405ff7 | s:7d12 | s:JGE | s:JGE 0x0040600b |
| 624 | s:00405ff9 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 625 | s:00405ffe | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 626 | s:00406003 | s:53 | s:PUSH | s:PUSH EBX |
| 627 | s:00406004 | s:50 | s:PUSH | s:PUSH EAX |
| 628 | s:00406005 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 629 | s:0040600b | s:33d2 | s:XOR | s:XOR EDX,EDX |
| 630 | s:0040600d | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 631 | s:00406010 | s:663955c8 | s:CMP | s:CMP word ptr [EBP + -0x38],DX |
| 632 | s:00406014 | s:0f95c2 | s:SETNZ | s:SETNZ DL |
| 633 | s:00406017 | s:f7da | s:NEG | s:NEG EDX |
| 634 | s:00406019 | s:8955c4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],EDX |
| 635 | s:0040601c | s:baec424000 | s:MOV | s:MOV EDX,0x4042ec |
| 636 | s:00406021 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 637 | s:00406027 | s:8d45c4 | s:LEA | s:LEA EAX,[EBP + -0x3c] |
| 638 | s:0040602a | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 639 | s:0040602d | s:50 | s:PUSH | s:PUSH EAX |
| 640 | s:0040602e | s:51 | s:PUSH | s:PUSH ECX |
| 641 | s:0040602f | s:56 | s:PUSH | s:PUSH ESI |
| 642 | s:00406030 | s:ff9574ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff74] |
| 643 | s:00406036 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 644 | s:00406038 | s:7d12 | s:JGE | s:JGE 0x0040604c |
| 645 | s:0040603a | s:6804070000 | s:PUSH | s:PUSH 0x704 |
| 646 | s:0040603f | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 647 | s:00406044 | s:56 | s:PUSH | s:PUSH ESI |
| 648 | s:00406045 | s:50 | s:PUSH | s:PUSH EAX |
| 649 | s:00406046 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 650 | s:0040604c | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 651 | s:0040604f | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 652 | s:00406055 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 653 | s:00406058 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 654 | s:0040605e | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 655 | s:00406060 | s:56 | s:PUSH | s:PUSH ESI |
| 656 | s:00406061 | s:ff901c030000 | s:CALL | s:CALL dword ptr [EAX + 0x31c] |
| 657 | s:00406067 | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 658 | s:0040606a | s:50 | s:PUSH | s:PUSH EAX |
| 659 | s:0040606b | s:52 | s:PUSH | s:PUSH EDX |
| 660 | s:0040606c | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 661 | s:00406072 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 662 | s:00406074 | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 663 | s:00406077 | s:51 | s:PUSH | s:PUSH ECX |
| 664 | s:00406078 | s:53 | s:PUSH | s:PUSH EBX |
| 665 | s:00406079 | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 666 | s:0040607b | s:ff90e0000000 | s:CALL | s:CALL dword ptr [EAX + 0xe0] |
| 667 | s:00406081 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 668 | s:00406083 | s:7d12 | s:JGE | s:JGE 0x00406097 |
| 669 | s:00406085 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 670 | s:0040608a | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 671 | s:0040608f | s:53 | s:PUSH | s:PUSH EBX |
| 672 | s:00406090 | s:50 | s:PUSH | s:PUSH EAX |
| 673 | s:00406091 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 674 | s:00406097 | s:33d2 | s:XOR | s:XOR EDX,EDX |
| 675 | s:00406099 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 676 | s:0040609c | s:663955c8 | s:CMP | s:CMP word ptr [EBP + -0x38],DX |
| 677 | s:004060a0 | s:0f95c2 | s:SETNZ | s:SETNZ DL |
| 678 | s:004060a3 | s:f7da | s:NEG | s:NEG EDX |
| 679 | s:004060a5 | s:8955c4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],EDX |
| 680 | s:004060a8 | s:ba08434000 | s:MOV | s:MOV EDX,0x404308 |
| 681 | s:004060ad | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 682 | s:004060b3 | s:8d45c4 | s:LEA | s:LEA EAX,[EBP + -0x3c] |
| 683 | s:004060b6 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 684 | s:004060b9 | s:50 | s:PUSH | s:PUSH EAX |
| 685 | s:004060ba | s:51 | s:PUSH | s:PUSH ECX |
| 686 | s:004060bb | s:56 | s:PUSH | s:PUSH ESI |
| 687 | s:004060bc | s:ff9574ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff74] |
| 688 | s:004060c2 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 689 | s:004060c4 | s:7d12 | s:JGE | s:JGE 0x004060d8 |
| 690 | s:004060c6 | s:6804070000 | s:PUSH | s:PUSH 0x704 |
| 691 | s:004060cb | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 692 | s:004060d0 | s:56 | s:PUSH | s:PUSH ESI |
| 693 | s:004060d1 | s:50 | s:PUSH | s:PUSH EAX |
| 694 | s:004060d2 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 695 | s:004060d8 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 696 | s:004060db | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 697 | s:004060e1 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 698 | s:004060e4 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 699 | s:004060ea | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 700 | s:004060ec | s:56 | s:PUSH | s:PUSH ESI |
| 701 | s:004060ed | s:ff9014030000 | s:CALL | s:CALL dword ptr [EAX + 0x314] |
| 702 | s:004060f3 | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 703 | s:004060f6 | s:50 | s:PUSH | s:PUSH EAX |
| 704 | s:004060f7 | s:52 | s:PUSH | s:PUSH EDX |
| 705 | s:004060f8 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 706 | s:004060fe | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 707 | s:00406100 | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 708 | s:00406103 | s:51 | s:PUSH | s:PUSH ECX |
| 709 | s:00406104 | s:53 | s:PUSH | s:PUSH EBX |
| 710 | s:00406105 | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 711 | s:00406107 | s:ff90e0000000 | s:CALL | s:CALL dword ptr [EAX + 0xe0] |
| 712 | s:0040610d | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 713 | s:0040610f | s:7d12 | s:JGE | s:JGE 0x00406123 |
| 714 | s:00406111 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 715 | s:00406116 | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 716 | s:0040611b | s:53 | s:PUSH | s:PUSH EBX |
| 717 | s:0040611c | s:50 | s:PUSH | s:PUSH EAX |
| 718 | s:0040611d | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 719 | s:00406123 | s:33d2 | s:XOR | s:XOR EDX,EDX |
| 720 | s:00406125 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 721 | s:00406128 | s:663955c8 | s:CMP | s:CMP word ptr [EBP + -0x38],DX |
| 722 | s:0040612c | s:0f95c2 | s:SETNZ | s:SETNZ DL |
| 723 | s:0040612f | s:f7da | s:NEG | s:NEG EDX |
| 724 | s:00406131 | s:8955c4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],EDX |
| 725 | s:00406134 | s:ba24434000 | s:MOV | s:MOV EDX,0x404324 |
| 726 | s:00406139 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 727 | s:0040613f | s:8d45c4 | s:LEA | s:LEA EAX,[EBP + -0x3c] |
| 728 | s:00406142 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 729 | s:00406145 | s:50 | s:PUSH | s:PUSH EAX |
| 730 | s:00406146 | s:51 | s:PUSH | s:PUSH ECX |
| 731 | s:00406147 | s:56 | s:PUSH | s:PUSH ESI |
| 732 | s:00406148 | s:ff9574ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff74] |
| 733 | s:0040614e | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 734 | s:00406150 | s:7d12 | s:JGE | s:JGE 0x00406164 |
| 735 | s:00406152 | s:6804070000 | s:PUSH | s:PUSH 0x704 |
| 736 | s:00406157 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 737 | s:0040615c | s:56 | s:PUSH | s:PUSH ESI |
| 738 | s:0040615d | s:50 | s:PUSH | s:PUSH EAX |
| 739 | s:0040615e | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 740 | s:00406164 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 741 | s:00406167 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 742 | s:0040616d | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 743 | s:00406170 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 744 | s:00406176 | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 745 | s:0040617b | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 746 | s:0040617d | s:7515 | s:JNZ | s:JNZ 0x00406194 |
| 747 | s:0040617f | s:6824b04000 | s:PUSH | s:PUSH 0x40b024 |
| 748 | s:00406184 | s:68bc2b4000 | s:PUSH | s:PUSH 0x402bbc |
| 749 | s:00406189 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 750 | s:0040618f | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 751 | s:00406194 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 752 | s:00406196 | s:50 | s:PUSH | s:PUSH EAX |
| 753 | s:00406197 | s:ff9214030000 | s:CALL | s:CALL dword ptr [EDX + 0x314] |
| 754 | s:0040619d | s:50 | s:PUSH | s:PUSH EAX |
| 755 | s:0040619e | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 756 | s:004061a1 | s:50 | s:PUSH | s:PUSH EAX |
| 757 | s:004061a2 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 758 | s:004061a8 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 759 | s:004061aa | s:8d55c8 | s:LEA | s:LEA EDX,[EBP + -0x38] |
| 760 | s:004061ad | s:52 | s:PUSH | s:PUSH EDX |
| 761 | s:004061ae | s:53 | s:PUSH | s:PUSH EBX |
| 762 | s:004061af | s:8b0b | s:MOV | s:MOV ECX,dword ptr [EBX] |
| 763 | s:004061b1 | s:ff91e0000000 | s:CALL | s:CALL dword ptr [ECX + 0xe0] |
| 764 | s:004061b7 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 765 | s:004061b9 | s:7d12 | s:JGE | s:JGE 0x004061cd |
| 766 | s:004061bb | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 767 | s:004061c0 | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 768 | s:004061c5 | s:53 | s:PUSH | s:PUSH EBX |
| 769 | s:004061c6 | s:50 | s:PUSH | s:PUSH EAX |
| 770 | s:004061c7 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 771 | s:004061cd | s:33c0 | s:XOR | s:XOR EAX,EAX |
| 772 | s:004061cf | s:ba3c434000 | s:MOV | s:MOV EDX,0x40433c |
| 773 | s:004061d4 | s:663945c8 | s:CMP | s:CMP word ptr [EBP + -0x38],AX |
| 774 | s:004061d8 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 775 | s:004061db | s:0f95c0 | s:SETNZ | s:SETNZ AL |
| 776 | s:004061de | s:f7d8 | s:NEG | s:NEG EAX |
| 777 | s:004061e0 | s:8945c4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],EAX |
| 778 | s:004061e3 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 779 | s:004061e9 | s:8d4dc4 | s:LEA | s:LEA ECX,[EBP + -0x3c] |
| 780 | s:004061ec | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 781 | s:004061ef | s:51 | s:PUSH | s:PUSH ECX |
| 782 | s:004061f0 | s:52 | s:PUSH | s:PUSH EDX |
| 783 | s:004061f1 | s:56 | s:PUSH | s:PUSH ESI |
| 784 | s:004061f2 | s:ff9574ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff74] |
| 785 | s:004061f8 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 786 | s:004061fa | s:7d12 | s:JGE | s:JGE 0x0040620e |
| 787 | s:004061fc | s:6804070000 | s:PUSH | s:PUSH 0x704 |
| 788 | s:00406201 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 789 | s:00406206 | s:56 | s:PUSH | s:PUSH ESI |
| 790 | s:00406207 | s:50 | s:PUSH | s:PUSH EAX |
| 791 | s:00406208 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 792 | s:0040620e | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 793 | s:00406211 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 794 | s:00406217 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 795 | s:0040621a | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 796 | s:00406220 | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 797 | s:00406225 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 798 | s:00406227 | s:7515 | s:JNZ | s:JNZ 0x0040623e |
| 799 | s:00406229 | s:6824b04000 | s:PUSH | s:PUSH 0x40b024 |
| 800 | s:0040622e | s:68bc2b4000 | s:PUSH | s:PUSH 0x402bbc |
| 801 | s:00406233 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 802 | s:00406239 | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 803 | s:0040623e | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 804 | s:00406240 | s:50 | s:PUSH | s:PUSH EAX |
| 805 | s:00406241 | s:ff9110030000 | s:CALL | s:CALL dword ptr [ECX + 0x310] |
| 806 | s:00406247 | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 807 | s:0040624a | s:50 | s:PUSH | s:PUSH EAX |
| 808 | s:0040624b | s:52 | s:PUSH | s:PUSH EDX |
| 809 | s:0040624c | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 810 | s:00406252 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 811 | s:00406254 | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 812 | s:00406257 | s:51 | s:PUSH | s:PUSH ECX |
| 813 | s:00406258 | s:53 | s:PUSH | s:PUSH EBX |
| 814 | s:00406259 | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 815 | s:0040625b | s:ff90e0000000 | s:CALL | s:CALL dword ptr [EAX + 0xe0] |
| 816 | s:00406261 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 817 | s:00406263 | s:7d12 | s:JGE | s:JGE 0x00406277 |
| 818 | s:00406265 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 819 | s:0040626a | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 820 | s:0040626f | s:53 | s:PUSH | s:PUSH EBX |
| 821 | s:00406270 | s:50 | s:PUSH | s:PUSH EAX |
| 822 | s:00406271 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 823 | s:00406277 | s:8b55c8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x38] |
| 824 | s:0040627a | s:52 | s:PUSH | s:PUSH EDX |
| 825 | s:0040627b | s:ff1550e14000 | s:CALL | s:CALL dword ptr [0x0040e150] |
| 826 | s:00406281 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 827 | s:00406283 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 828 | s:00406286 | s:ffd7 | s:CALL | s:CALL EDI |
| 829 | s:00406288 | s:ba1c444000 | s:MOV | s:MOV EDX,0x40441c |
| 830 | s:0040628d | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 831 | s:00406290 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 832 | s:00406296 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 833 | s:00406299 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 834 | s:0040629c | s:50 | s:PUSH | s:PUSH EAX |
| 835 | s:0040629d | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 836 | s:004062a0 | s:51 | s:PUSH | s:PUSH ECX |
| 837 | s:004062a1 | s:50 | s:PUSH | s:PUSH EAX |
| 838 | s:004062a2 | s:56 | s:PUSH | s:PUSH ESI |
| 839 | s:004062a3 | s:ff9578ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff78] |
| 840 | s:004062a9 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 841 | s:004062ab | s:7d12 | s:JGE | s:JGE 0x004062bf |
| 842 | s:004062ad | s:680c070000 | s:PUSH | s:PUSH 0x70c |
| 843 | s:004062b2 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 844 | s:004062b7 | s:56 | s:PUSH | s:PUSH ESI |
| 845 | s:004062b8 | s:50 | s:PUSH | s:PUSH EAX |
| 846 | s:004062b9 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 847 | s:004062bf | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 848 | s:004062c2 | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 849 | s:004062c5 | s:52 | s:PUSH | s:PUSH EDX |
| 850 | s:004062c6 | s:50 | s:PUSH | s:PUSH EAX |
| 851 | s:004062c7 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 852 | s:004062c9 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 853 | s:004062cf | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 854 | s:004062d2 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 855 | s:004062d5 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 856 | s:004062db | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 857 | s:004062e0 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 858 | s:004062e2 | s:7515 | s:JNZ | s:JNZ 0x004062f9 |
| 859 | s:004062e4 | s:6824b04000 | s:PUSH | s:PUSH 0x40b024 |
| 860 | s:004062e9 | s:68bc2b4000 | s:PUSH | s:PUSH 0x402bbc |
| 861 | s:004062ee | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 862 | s:004062f4 | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 863 | s:004062f9 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 864 | s:004062fb | s:50 | s:PUSH | s:PUSH EAX |
| 865 | s:004062fc | s:ff910c030000 | s:CALL | s:CALL dword ptr [ECX + 0x30c] |
| 866 | s:00406302 | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 867 | s:00406305 | s:50 | s:PUSH | s:PUSH EAX |
| 868 | s:00406306 | s:52 | s:PUSH | s:PUSH EDX |
| 869 | s:00406307 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 870 | s:0040630d | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 871 | s:0040630f | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 872 | s:00406312 | s:51 | s:PUSH | s:PUSH ECX |
| 873 | s:00406313 | s:53 | s:PUSH | s:PUSH EBX |
| 874 | s:00406314 | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 875 | s:00406316 | s:ff90e0000000 | s:CALL | s:CALL dword ptr [EAX + 0xe0] |
| 876 | s:0040631c | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 877 | s:0040631e | s:7d12 | s:JGE | s:JGE 0x00406332 |
| 878 | s:00406320 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 879 | s:00406325 | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 880 | s:0040632a | s:53 | s:PUSH | s:PUSH EBX |
| 881 | s:0040632b | s:50 | s:PUSH | s:PUSH EAX |
| 882 | s:0040632c | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 883 | s:00406332 | s:33d2 | s:XOR | s:XOR EDX,EDX |
| 884 | s:00406334 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 885 | s:00406337 | s:663955c8 | s:CMP | s:CMP word ptr [EBP + -0x38],DX |
| 886 | s:0040633b | s:0f95c2 | s:SETNZ | s:SETNZ DL |
| 887 | s:0040633e | s:f7da | s:NEG | s:NEG EDX |
| 888 | s:00406340 | s:8955c4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],EDX |
| 889 | s:00406343 | s:ba38444000 | s:MOV | s:MOV EDX,0x404438 |
| 890 | s:00406348 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 891 | s:0040634e | s:8d45c4 | s:LEA | s:LEA EAX,[EBP + -0x3c] |
| 892 | s:00406351 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 893 | s:00406354 | s:50 | s:PUSH | s:PUSH EAX |
| 894 | s:00406355 | s:51 | s:PUSH | s:PUSH ECX |
| 895 | s:00406356 | s:56 | s:PUSH | s:PUSH ESI |
| 896 | s:00406357 | s:ff9574ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff74] |
| 897 | s:0040635d | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 898 | s:0040635f | s:7d12 | s:JGE | s:JGE 0x00406373 |
| 899 | s:00406361 | s:6804070000 | s:PUSH | s:PUSH 0x704 |
| 900 | s:00406366 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 901 | s:0040636b | s:56 | s:PUSH | s:PUSH ESI |
| 902 | s:0040636c | s:50 | s:PUSH | s:PUSH EAX |
| 903 | s:0040636d | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 904 | s:00406373 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 905 | s:00406376 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 906 | s:0040637c | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 907 | s:0040637f | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 908 | s:00406385 | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 909 | s:0040638a | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 910 | s:0040638c | s:7515 | s:JNZ | s:JNZ 0x004063a3 |
| 911 | s:0040638e | s:6824b04000 | s:PUSH | s:PUSH 0x40b024 |
| 912 | s:00406393 | s:68bc2b4000 | s:PUSH | s:PUSH 0x402bbc |
| 913 | s:00406398 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 914 | s:0040639e | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 915 | s:004063a3 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 916 | s:004063a5 | s:50 | s:PUSH | s:PUSH EAX |
| 917 | s:004063a6 | s:ff9204030000 | s:CALL | s:CALL dword ptr [EDX + 0x304] |
| 918 | s:004063ac | s:50 | s:PUSH | s:PUSH EAX |
| 919 | s:004063ad | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 920 | s:004063b0 | s:50 | s:PUSH | s:PUSH EAX |
| 921 | s:004063b1 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 922 | s:004063b7 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 923 | s:004063b9 | s:8d55c8 | s:LEA | s:LEA EDX,[EBP + -0x38] |
| 924 | s:004063bc | s:52 | s:PUSH | s:PUSH EDX |
| 925 | s:004063bd | s:53 | s:PUSH | s:PUSH EBX |
| 926 | s:004063be | s:8b0b | s:MOV | s:MOV ECX,dword ptr [EBX] |
| 927 | s:004063c0 | s:ff91e0000000 | s:CALL | s:CALL dword ptr [ECX + 0xe0] |
| 928 | s:004063c6 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 929 | s:004063c8 | s:7d12 | s:JGE | s:JGE 0x004063dc |
| 930 | s:004063ca | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 931 | s:004063cf | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 932 | s:004063d4 | s:53 | s:PUSH | s:PUSH EBX |
| 933 | s:004063d5 | s:50 | s:PUSH | s:PUSH EAX |
| 934 | s:004063d6 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 935 | s:004063dc | s:33c0 | s:XOR | s:XOR EAX,EAX |
| 936 | s:004063de | s:ba58444000 | s:MOV | s:MOV EDX,0x404458 |
| 937 | s:004063e3 | s:663945c8 | s:CMP | s:CMP word ptr [EBP + -0x38],AX |
| 938 | s:004063e7 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 939 | s:004063ea | s:0f95c0 | s:SETNZ | s:SETNZ AL |
| 940 | s:004063ed | s:f7d8 | s:NEG | s:NEG EAX |
| 941 | s:004063ef | s:8945c4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],EAX |
| 942 | s:004063f2 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 943 | s:004063f8 | s:8d4dc4 | s:LEA | s:LEA ECX,[EBP + -0x3c] |
| 944 | s:004063fb | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 945 | s:004063fe | s:51 | s:PUSH | s:PUSH ECX |
| 946 | s:004063ff | s:52 | s:PUSH | s:PUSH EDX |
| 947 | s:00406400 | s:56 | s:PUSH | s:PUSH ESI |
| 948 | s:00406401 | s:ff9574ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff74] |
| 949 | s:00406407 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 950 | s:00406409 | s:7d12 | s:JGE | s:JGE 0x0040641d |
| 951 | s:0040640b | s:6804070000 | s:PUSH | s:PUSH 0x704 |
| 952 | s:00406410 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 953 | s:00406415 | s:56 | s:PUSH | s:PUSH ESI |
| 954 | s:00406416 | s:50 | s:PUSH | s:PUSH EAX |
| 955 | s:00406417 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 956 | s:0040641d | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 957 | s:00406420 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 958 | s:00406426 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 959 | s:00406429 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 960 | s:0040642f | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 961 | s:00406431 | s:56 | s:PUSH | s:PUSH ESI |
| 962 | s:00406432 | s:ff9050030000 | s:CALL | s:CALL dword ptr [EAX + 0x350] |
| 963 | s:00406438 | s:50 | s:PUSH | s:PUSH EAX |
| 964 | s:00406439 | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 965 | s:0040643c | s:50 | s:PUSH | s:PUSH EAX |
| 966 | s:0040643d | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 967 | s:00406443 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 968 | s:00406445 | s:8d55c8 | s:LEA | s:LEA EDX,[EBP + -0x38] |
| 969 | s:00406448 | s:52 | s:PUSH | s:PUSH EDX |
| 970 | s:00406449 | s:53 | s:PUSH | s:PUSH EBX |
| 971 | s:0040644a | s:8b0b | s:MOV | s:MOV ECX,dword ptr [EBX] |
| 972 | s:0040644c | s:ff91e0000000 | s:CALL | s:CALL dword ptr [ECX + 0xe0] |
| 973 | s:00406452 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 974 | s:00406454 | s:7d12 | s:JGE | s:JGE 0x00406468 |
| 975 | s:00406456 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 976 | s:0040645b | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 977 | s:00406460 | s:53 | s:PUSH | s:PUSH EBX |
| 978 | s:00406461 | s:50 | s:PUSH | s:PUSH EAX |
| 979 | s:00406462 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 980 | s:00406468 | s:33c0 | s:XOR | s:XOR EAX,EAX |
| 981 | s:0040646a | s:ba78444000 | s:MOV | s:MOV EDX,0x404478 |
| 982 | s:0040646f | s:663945c8 | s:CMP | s:CMP word ptr [EBP + -0x38],AX |
| 983 | s:00406473 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 984 | s:00406476 | s:0f95c0 | s:SETNZ | s:SETNZ AL |
| 985 | s:00406479 | s:f7d8 | s:NEG | s:NEG EAX |
| 986 | s:0040647b | s:8945c4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],EAX |
| 987 | s:0040647e | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 988 | s:00406484 | s:8d4dc4 | s:LEA | s:LEA ECX,[EBP + -0x3c] |
| 989 | s:00406487 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 990 | s:0040648a | s:51 | s:PUSH | s:PUSH ECX |
| 991 | s:0040648b | s:52 | s:PUSH | s:PUSH EDX |
| 992 | s:0040648c | s:56 | s:PUSH | s:PUSH ESI |
| 993 | s:0040648d | s:ff9574ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff74] |
| 994 | s:00406493 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 995 | s:00406495 | s:7d12 | s:JGE | s:JGE 0x004064a9 |
| 996 | s:00406497 | s:6804070000 | s:PUSH | s:PUSH 0x704 |
| 997 | s:0040649c | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 998 | s:004064a1 | s:56 | s:PUSH | s:PUSH ESI |
| 999 | s:004064a2 | s:50 | s:PUSH | s:PUSH EAX |
| 1000 | s:004064a3 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1001 | s:004064a9 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1002 | s:004064ac | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 1003 | s:004064b2 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 1004 | s:004064b5 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 1005 | s:004064bb | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 1006 | s:004064c0 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1007 | s:004064c2 | s:7515 | s:JNZ | s:JNZ 0x004064d9 |
| 1008 | s:004064c4 | s:6824b04000 | s:PUSH | s:PUSH 0x40b024 |
| 1009 | s:004064c9 | s:68bc2b4000 | s:PUSH | s:PUSH 0x402bbc |
| 1010 | s:004064ce | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 1011 | s:004064d4 | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 1012 | s:004064d9 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 1013 | s:004064db | s:50 | s:PUSH | s:PUSH EAX |
| 1014 | s:004064dc | s:ff9100030000 | s:CALL | s:CALL dword ptr [ECX + 0x300] |
| 1015 | s:004064e2 | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 1016 | s:004064e5 | s:50 | s:PUSH | s:PUSH EAX |
| 1017 | s:004064e6 | s:52 | s:PUSH | s:PUSH EDX |
| 1018 | s:004064e7 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1019 | s:004064ed | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 1020 | s:004064ef | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 1021 | s:004064f2 | s:51 | s:PUSH | s:PUSH ECX |
| 1022 | s:004064f3 | s:53 | s:PUSH | s:PUSH EBX |
| 1023 | s:004064f4 | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 1024 | s:004064f6 | s:ff90e0000000 | s:CALL | s:CALL dword ptr [EAX + 0xe0] |
| 1025 | s:004064fc | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1026 | s:004064fe | s:7d12 | s:JGE | s:JGE 0x00406512 |
| 1027 | s:00406500 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 1028 | s:00406505 | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 1029 | s:0040650a | s:53 | s:PUSH | s:PUSH EBX |
| 1030 | s:0040650b | s:50 | s:PUSH | s:PUSH EAX |
| 1031 | s:0040650c | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1032 | s:00406512 | s:33db | s:XOR | s:XOR EBX,EBX |
| 1033 | s:00406514 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 1034 | s:00406517 | s:66395dc8 | s:CMP | s:CMP word ptr [EBP + -0x38],BX |
| 1035 | s:0040651b | s:0f94c3 | s:SETZ | s:SETZ BL |
| 1036 | s:0040651e | s:f7db | s:NEG | s:NEG EBX |
| 1037 | s:00406520 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 1038 | s:00406526 | s:6685db | s:TEST | s:TEST BX,BX |
| 1039 | s:00406529 | s:7458 | s:JZ | s:JZ 0x00406583 |
| 1040 | s:0040652b | s:8b1d2ce24000 | s:MOV | s:MOV EBX,dword ptr [0x0040e22c] |
| 1041 | s:00406531 | s:33d2 | s:XOR | s:XOR EDX,EDX |
| 1042 | s:00406533 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1043 | s:00406536 | s:ffd3 | s:CALL | s:CALL EBX |
| 1044 | s:00406538 | s:ba94444000 | s:MOV | s:MOV EDX,0x404494 |
| 1045 | s:0040653d | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1046 | s:00406540 | s:ffd3 | s:CALL | s:CALL EBX |
| 1047 | s:00406542 | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 1048 | s:00406545 | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 1049 | s:00406548 | s:52 | s:PUSH | s:PUSH EDX |
| 1050 | s:00406549 | s:50 | s:PUSH | s:PUSH EAX |
| 1051 | s:0040654a | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 1052 | s:0040654d | s:50 | s:PUSH | s:PUSH EAX |
| 1053 | s:0040654e | s:56 | s:PUSH | s:PUSH ESI |
| 1054 | s:0040654f | s:ff9578ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff78] |
| 1055 | s:00406555 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1056 | s:00406557 | s:7d12 | s:JGE | s:JGE 0x0040656b |
| 1057 | s:00406559 | s:680c070000 | s:PUSH | s:PUSH 0x70c |
| 1058 | s:0040655e | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1059 | s:00406563 | s:56 | s:PUSH | s:PUSH ESI |
| 1060 | s:00406564 | s:50 | s:PUSH | s:PUSH EAX |
| 1061 | s:00406565 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1062 | s:0040656b | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1063 | s:0040656e | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 1064 | s:00406571 | s:51 | s:PUSH | s:PUSH ECX |
| 1065 | s:00406572 | s:52 | s:PUSH | s:PUSH EDX |
| 1066 | s:00406573 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 1067 | s:00406575 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 1068 | s:0040657b | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 1069 | s:0040657e | s:e9b9000000 | s:JMP | s:JMP 0x0040663c |
| 1070 | s:00406583 | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 1071 | s:00406588 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1072 | s:0040658a | s:7515 | s:JNZ | s:JNZ 0x004065a1 |
| 1073 | s:0040658c | s:6824b04000 | s:PUSH | s:PUSH 0x40b024 |
| 1074 | s:00406591 | s:68bc2b4000 | s:PUSH | s:PUSH 0x402bbc |
| 1075 | s:00406596 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 1076 | s:0040659c | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 1077 | s:004065a1 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 1078 | s:004065a3 | s:50 | s:PUSH | s:PUSH EAX |
| 1079 | s:004065a4 | s:ff91fc020000 | s:CALL | s:CALL dword ptr [ECX + 0x2fc] |
| 1080 | s:004065aa | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 1081 | s:004065ad | s:50 | s:PUSH | s:PUSH EAX |
| 1082 | s:004065ae | s:52 | s:PUSH | s:PUSH EDX |
| 1083 | s:004065af | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1084 | s:004065b5 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 1085 | s:004065b7 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1086 | s:004065ba | s:51 | s:PUSH | s:PUSH ECX |
| 1087 | s:004065bb | s:53 | s:PUSH | s:PUSH EBX |
| 1088 | s:004065bc | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 1089 | s:004065be | s:ff90a0000000 | s:CALL | s:CALL dword ptr [EAX + 0xa0] |
| 1090 | s:004065c4 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1091 | s:004065c6 | s:7d12 | s:JGE | s:JGE 0x004065da |
| 1092 | s:004065c8 | s:68a0000000 | s:PUSH | s:PUSH 0xa0 |
| 1093 | s:004065cd | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 1094 | s:004065d2 | s:53 | s:PUSH | s:PUSH EBX |
| 1095 | s:004065d3 | s:50 | s:PUSH | s:PUSH EAX |
| 1096 | s:004065d4 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1097 | s:004065da | s:8b55e0 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x20] |
| 1098 | s:004065dd | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 1099 | s:004065e0 | s:c745e000000000 | s:MOV | s:MOV dword ptr [EBP + -0x20],0x0 |
| 1100 | s:004065e7 | s:ffd7 | s:CALL | s:CALL EDI |
| 1101 | s:004065e9 | s:ba94444000 | s:MOV | s:MOV EDX,0x404494 |
| 1102 | s:004065ee | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1103 | s:004065f1 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 1104 | s:004065f7 | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 1105 | s:004065fa | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 1106 | s:004065fd | s:52 | s:PUSH | s:PUSH EDX |
| 1107 | s:004065fe | s:50 | s:PUSH | s:PUSH EAX |
| 1108 | s:004065ff | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 1109 | s:00406602 | s:50 | s:PUSH | s:PUSH EAX |
| 1110 | s:00406603 | s:56 | s:PUSH | s:PUSH ESI |
| 1111 | s:00406604 | s:ff9578ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff78] |
| 1112 | s:0040660a | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1113 | s:0040660c | s:7d12 | s:JGE | s:JGE 0x00406620 |
| 1114 | s:0040660e | s:680c070000 | s:PUSH | s:PUSH 0x70c |
| 1115 | s:00406613 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1116 | s:00406618 | s:56 | s:PUSH | s:PUSH ESI |
| 1117 | s:00406619 | s:50 | s:PUSH | s:PUSH EAX |
| 1118 | s:0040661a | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1119 | s:00406620 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 1120 | s:00406623 | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 1121 | s:00406626 | s:51 | s:PUSH | s:PUSH ECX |
| 1122 | s:00406627 | s:52 | s:PUSH | s:PUSH EDX |
| 1123 | s:00406628 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 1124 | s:0040662a | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 1125 | s:00406630 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 1126 | s:00406633 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 1127 | s:00406636 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 1128 | s:0040663c | s:a138b04000 | s:MOV | s:MOV EAX,[0x0040b038] |
| 1129 | s:00406641 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1130 | s:00406643 | s:7515 | s:JNZ | s:JNZ 0x0040665a |
| 1131 | s:00406645 | s:6838b04000 | s:PUSH | s:PUSH 0x40b038 |
| 1132 | s:0040664a | s:68f8224000 | s:PUSH | s:PUSH 0x4022f8 |
| 1133 | s:0040664f | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 1134 | s:00406655 | s:a138b04000 | s:MOV | s:MOV EAX,[0x0040b038] |
| 1135 | s:0040665a | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 1136 | s:0040665c | s:50 | s:PUSH | s:PUSH EAX |
| 1137 | s:0040665d | s:ff910c030000 | s:CALL | s:CALL dword ptr [ECX + 0x30c] |
| 1138 | s:00406663 | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 1139 | s:00406666 | s:50 | s:PUSH | s:PUSH EAX |
| 1140 | s:00406667 | s:52 | s:PUSH | s:PUSH EDX |
| 1141 | s:00406668 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1142 | s:0040666e | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 1143 | s:00406670 | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 1144 | s:00406673 | s:51 | s:PUSH | s:PUSH ECX |
| 1145 | s:00406674 | s:53 | s:PUSH | s:PUSH EBX |
| 1146 | s:00406675 | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 1147 | s:00406677 | s:ff90d8000000 | s:CALL | s:CALL dword ptr [EAX + 0xd8] |
| 1148 | s:0040667d | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1149 | s:0040667f | s:7d12 | s:JGE | s:JGE 0x00406693 |
| 1150 | s:00406681 | s:68d8000000 | s:PUSH | s:PUSH 0xd8 |
| 1151 | s:00406686 | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 1152 | s:0040668b | s:53 | s:PUSH | s:PUSH EBX |
| 1153 | s:0040668c | s:50 | s:PUSH | s:PUSH EAX |
| 1154 | s:0040668d | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1155 | s:00406693 | s:8b55c8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x38] |
| 1156 | s:00406696 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 1157 | s:00406699 | s:8955a8 | s:MOV | s:MOV dword ptr [EBP + -0x58],EDX |
| 1158 | s:0040669c | s:c745e401000000 | s:MOV | s:MOV dword ptr [EBP + -0x1c],0x1 |
| 1159 | s:004066a3 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 1160 | s:004066a9 | s:668b45a8 | s:MOV | s:MOV AX,word ptr [EBP + -0x58] |
| 1161 | s:004066ad | s:663945e4 | s:CMP | s:CMP word ptr [EBP + -0x1c],AX |
| 1162 | s:004066b1 | s:0f8f27010000 | s:JG | s:JG 0x004067de |
| 1163 | s:004066b7 | s:a138b04000 | s:MOV | s:MOV EAX,[0x0040b038] |
| 1164 | s:004066bc | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1165 | s:004066be | s:7515 | s:JNZ | s:JNZ 0x004066d5 |
| 1166 | s:004066c0 | s:6838b04000 | s:PUSH | s:PUSH 0x40b038 |
| 1167 | s:004066c5 | s:68f8224000 | s:PUSH | s:PUSH 0x4022f8 |
| 1168 | s:004066ca | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 1169 | s:004066d0 | s:a138b04000 | s:MOV | s:MOV EAX,[0x0040b038] |
| 1170 | s:004066d5 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 1171 | s:004066d7 | s:50 | s:PUSH | s:PUSH EAX |
| 1172 | s:004066d8 | s:ff910c030000 | s:CALL | s:CALL dword ptr [ECX + 0x30c] |
| 1173 | s:004066de | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 1174 | s:004066e1 | s:50 | s:PUSH | s:PUSH EAX |
| 1175 | s:004066e2 | s:52 | s:PUSH | s:PUSH EDX |
| 1176 | s:004066e3 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1177 | s:004066e9 | s:668b55e4 | s:MOV | s:MOV DX,word ptr [EBP + -0x1c] |
| 1178 | s:004066ed | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 1179 | s:004066ef | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1180 | s:004066f2 | s:664a | s:DEC | s:DEC DX |
| 1181 | s:004066f4 | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 1182 | s:004066f6 | s:51 | s:PUSH | s:PUSH ECX |
| 1183 | s:004066f7 | s:0f8040010000 | s:JO | s:JO 0x0040683d |
| 1184 | s:004066fd | s:52 | s:PUSH | s:PUSH EDX |
| 1185 | s:004066fe | s:53 | s:PUSH | s:PUSH EBX |
| 1186 | s:004066ff | s:ff90e8000000 | s:CALL | s:CALL dword ptr [EAX + 0xe8] |
| 1187 | s:00406705 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1188 | s:00406707 | s:7d12 | s:JGE | s:JGE 0x0040671b |
| 1189 | s:00406709 | s:68e8000000 | s:PUSH | s:PUSH 0xe8 |
| 1190 | s:0040670e | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 1191 | s:00406713 | s:53 | s:PUSH | s:PUSH EBX |
| 1192 | s:00406714 | s:50 | s:PUSH | s:PUSH EAX |
| 1193 | s:00406715 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1194 | s:0040671b | s:8b55e0 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x20] |
| 1195 | s:0040671e | s:33db | s:XOR | s:XOR EBX,EBX |
| 1196 | s:00406720 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 1197 | s:00406723 | s:895de0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EBX |
| 1198 | s:00406726 | s:ffd7 | s:CALL | s:CALL EDI |
| 1199 | s:00406728 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 1200 | s:0040672b | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 1201 | s:00406731 | s:8b45e8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x18] |
| 1202 | s:00406734 | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 1203 | s:00406736 | s:50 | s:PUSH | s:PUSH EAX |
| 1204 | s:00406737 | s:ff1548e24000 | s:CALL | s:CALL dword ptr [0x0040e248] |
| 1205 | s:0040673d | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 1206 | s:0040673f | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 1207 | s:00406742 | s:ffd7 | s:CALL | s:CALL EDI |
| 1208 | s:00406744 | s:8b4de8 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x18] |
| 1209 | s:00406747 | s:51 | s:PUSH | s:PUSH ECX |
| 1210 | s:00406748 | s:ff1560e14000 | s:CALL | s:CALL dword ptr [0x0040e160] |
| 1211 | s:0040674e | s:8b55e8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x18] |
| 1212 | s:00406751 | s:83e806 | s:SUB | s:SUB EAX,0x6 |
| 1213 | s:00406754 | s:0f80e3000000 | s:JO | s:JO 0x0040683d |
| 1214 | s:0040675a | s:50 | s:PUSH | s:PUSH EAX |
| 1215 | s:0040675b | s:52 | s:PUSH | s:PUSH EDX |
| 1216 | s:0040675c | s:ff1554e24000 | s:CALL | s:CALL dword ptr [0x0040e254] |
| 1217 | s:00406762 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 1218 | s:00406764 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 1219 | s:00406767 | s:ffd7 | s:CALL | s:CALL EDI |
| 1220 | s:00406769 | s:8b55d4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x2c] |
| 1221 | s:0040676c | s:686c454000 | s:PUSH | s:PUSH 0x40456c |
| 1222 | s:00406771 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1223 | s:00406774 | s:895dd4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EBX |
| 1224 | s:00406777 | s:ffd7 | s:CALL | s:CALL EDI |
| 1225 | s:00406779 | s:50 | s:PUSH | s:PUSH EAX |
| 1226 | s:0040677a | s:ff1584e14000 | s:CALL | s:CALL dword ptr [0x0040e184] |
| 1227 | s:00406780 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 1228 | s:00406782 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1229 | s:00406785 | s:ffd7 | s:CALL | s:CALL EDI |
| 1230 | s:00406787 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 1231 | s:0040678a | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1232 | s:0040678d | s:50 | s:PUSH | s:PUSH EAX |
| 1233 | s:0040678e | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 1234 | s:00406791 | s:51 | s:PUSH | s:PUSH ECX |
| 1235 | s:00406792 | s:50 | s:PUSH | s:PUSH EAX |
| 1236 | s:00406793 | s:56 | s:PUSH | s:PUSH ESI |
| 1237 | s:00406794 | s:ff9578ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff78] |
| 1238 | s:0040679a | s:3bc3 | s:CMP | s:CMP EAX,EBX |
| 1239 | s:0040679c | s:7d12 | s:JGE | s:JGE 0x004067b0 |
| 1240 | s:0040679e | s:680c070000 | s:PUSH | s:PUSH 0x70c |
| 1241 | s:004067a3 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1242 | s:004067a8 | s:56 | s:PUSH | s:PUSH ESI |
| 1243 | s:004067a9 | s:50 | s:PUSH | s:PUSH EAX |
| 1244 | s:004067aa | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1245 | s:004067b0 | s:8d55d4 | s:LEA | s:LEA EDX,[EBP + -0x2c] |
| 1246 | s:004067b3 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 1247 | s:004067b6 | s:52 | s:PUSH | s:PUSH EDX |
| 1248 | s:004067b7 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1249 | s:004067ba | s:50 | s:PUSH | s:PUSH EAX |
| 1250 | s:004067bb | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 1251 | s:004067be | s:51 | s:PUSH | s:PUSH ECX |
| 1252 | s:004067bf | s:52 | s:PUSH | s:PUSH EDX |
| 1253 | s:004067c0 | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 1254 | s:004067c2 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 1255 | s:004067c8 | s:b801000000 | s:MOV | s:MOV EAX,0x1 |
| 1256 | s:004067cd | s:83c414 | s:ADD | s:ADD ESP,0x14 |
| 1257 | s:004067d0 | s:660345e4 | s:ADD | s:ADD AX,word ptr [EBP + -0x1c] |
| 1258 | s:004067d4 | s:7067 | s:JO | s:JO 0x0040683d |
| 1259 | s:004067d6 | s:8945e4 | s:MOV | s:MOV dword ptr [EBP + -0x1c],EAX |
| 1260 | s:004067d9 | s:e9cbfeffff | s:JMP | s:JMP 0x004066a9 |
| 1261 | s:004067de | s:681e684000 | s:PUSH | s:PUSH 0x40681e |
| 1262 | s:004067e3 | s:eb2f | s:JMP | s:JMP 0x00406814 |
| 1263 | s:004067e5 | s:8d45d4 | s:LEA | s:LEA EAX,[EBP + -0x2c] |
| 1264 | s:004067e8 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 1265 | s:004067eb | s:50 | s:PUSH | s:PUSH EAX |
| 1266 | s:004067ec | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 1267 | s:004067ef | s:51 | s:PUSH | s:PUSH ECX |
| 1268 | s:004067f0 | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 1269 | s:004067f3 | s:52 | s:PUSH | s:PUSH EDX |
| 1270 | s:004067f4 | s:50 | s:PUSH | s:PUSH EAX |
| 1271 | s:004067f5 | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 1272 | s:004067f7 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 1273 | s:004067fd | s:83c414 | s:ADD | s:ADD ESP,0x14 |
| 1274 | s:00406800 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 1275 | s:00406803 | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 1276 | s:00406806 | s:51 | s:PUSH | s:PUSH ECX |
| 1277 | s:00406807 | s:52 | s:PUSH | s:PUSH EDX |
| 1278 | s:00406808 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 1279 | s:0040680a | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 1280 | s:00406810 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 1281 | s:00406813 | s:c3 | s:RET | s:RET |
| 1282 | s:00406814 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 1283 | s:00406817 | s:ff256ce24000 | s:JMP | s:JMP dword ptr [0x0040e26c] |
| 1284 | s:0040681e | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 1285 | s:00406821 | s:50 | s:PUSH | s:PUSH EAX |
| 1286 | s:00406822 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 1287 | s:00406824 | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 1288 | s:00406827 | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 1289 | s:0040682a | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 1290 | s:0040682d | s:5f | s:POP | s:POP EDI |
| 1291 | s:0040682e | s:5e | s:POP | s:POP ESI |
| 1292 | s:0040682f | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 1293 | s:00406836 | s:5b | s:POP | s:POP EBX |
| 1294 | s:00406837 | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 1295 | s:00406839 | s:5d | s:POP | s:POP EBP |
| 1296 | s:0040683a | s:c20400 | s:RET | s:RET 0x4 |
| 1297 | s:0040683d | s:ff1514e24000 | s:CALL | s:CALL dword ptr [0x0040e214] |
| 1298 | s:00406843 | s:90 | s:NOP | s:NOP |
| 1299 | s:00406844 | s:90 | s:NOP | s:NOP |
| 1300 | s:00406845 | s:90 | s:NOP | s:NOP |
| 1301 | s:00406846 | s:90 | s:NOP | s:NOP |
| 1302 | s:00406847 | s:90 | s:NOP | s:NOP |
| 1303 | s:00406848 | s:90 | s:NOP | s:NOP |
| 1304 | s:00406849 | s:90 | s:NOP | s:NOP |
| 1305 | s:0040684a | s:90 | s:NOP | s:NOP |
| 1306 | s:0040684b | s:90 | s:NOP | s:NOP |
| 1307 | s:0040684c | s:90 | s:NOP | s:NOP |
| 1308 | s:0040684d | s:90 | s:NOP | s:NOP |
| 1309 | s:0040684e | s:90 | s:NOP | s:NOP |
| 1310 | s:0040684f | s:90 | s:NOP | s:NOP |
| 1311 | s:00406850 | s:55 | s:PUSH | s:PUSH EBP |
| 1312 | s:00406851 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 1313 | s:00406853 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 1314 | s:00406856 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 1315 | s:0040685b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 1316 | s:00406861 | s:50 | s:PUSH | s:PUSH EAX |
| 1317 | s:00406862 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 1318 | s:00406869 | s:81eca4000000 | s:SUB | s:SUB ESP,0xa4 |
| 1319 | s:0040686f | s:53 | s:PUSH | s:PUSH EBX |
| 1320 | s:00406870 | s:56 | s:PUSH | s:PUSH ESI |
| 1321 | s:00406871 | s:8b7508 | s:MOV | s:MOV ESI,dword ptr [EBP + 0x8] |
| 1322 | s:00406874 | s:57 | s:PUSH | s:PUSH EDI |
| 1323 | s:00406875 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 1324 | s:00406878 | s:33db | s:XOR | s:XOR EBX,EBX |
| 1325 | s:0040687a | s:8b3e | s:MOV | s:MOV EDI,dword ptr [ESI] |
| 1326 | s:0040687c | s:c745f810104000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401010 |
| 1327 | s:00406883 | s:56 | s:PUSH | s:PUSH ESI |
| 1328 | s:00406884 | s:895dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],EBX |
| 1329 | s:00406887 | s:89bd60ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff60],EDI |
| 1330 | s:0040688d | s:ff5704 | s:CALL | s:CALL dword ptr [EDI + 0x4] |
| 1331 | s:00406890 | s:8bbf0c030000 | s:MOV | s:MOV EDI,dword ptr [EDI + 0x30c] |
| 1332 | s:00406896 | s:56 | s:PUSH | s:PUSH ESI |
| 1333 | s:00406897 | s:895de4 | s:MOV | s:MOV dword ptr [EBP + -0x1c],EBX |
| 1334 | s:0040689a | s:895de0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EBX |
| 1335 | s:0040689d | s:895ddc | s:MOV | s:MOV dword ptr [EBP + -0x24],EBX |
| 1336 | s:004068a0 | s:895dd8 | s:MOV | s:MOV dword ptr [EBP + -0x28],EBX |
| 1337 | s:004068a3 | s:895dd4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EBX |
| 1338 | s:004068a6 | s:895dd0 | s:MOV | s:MOV dword ptr [EBP + -0x30],EBX |
| 1339 | s:004068a9 | s:895dcc | s:MOV | s:MOV dword ptr [EBP + -0x34],EBX |
| 1340 | s:004068ac | s:895dc8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EBX |
| 1341 | s:004068af | s:895db8 | s:MOV | s:MOV dword ptr [EBP + -0x48],EBX |
| 1342 | s:004068b2 | s:895da8 | s:MOV | s:MOV dword ptr [EBP + -0x58],EBX |
| 1343 | s:004068b5 | s:895d98 | s:MOV | s:MOV dword ptr [EBP + -0x68],EBX |
| 1344 | s:004068b8 | s:895d94 | s:MOV | s:MOV dword ptr [EBP + -0x6c],EBX |
| 1345 | s:004068bb | s:895d90 | s:MOV | s:MOV dword ptr [EBP + -0x70],EBX |
| 1346 | s:004068be | s:89bd5cffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff5c],EDI |
| 1347 | s:004068c4 | s:ffd7 | s:CALL | s:CALL EDI |
| 1348 | s:004068c6 | s:50 | s:PUSH | s:PUSH EAX |
| 1349 | s:004068c7 | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 1350 | s:004068ca | s:50 | s:PUSH | s:PUSH EAX |
| 1351 | s:004068cb | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1352 | s:004068d1 | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 1353 | s:004068d3 | s:8d55c8 | s:LEA | s:LEA EDX,[EBP + -0x38] |
| 1354 | s:004068d6 | s:52 | s:PUSH | s:PUSH EDX |
| 1355 | s:004068d7 | s:53 | s:PUSH | s:PUSH EBX |
| 1356 | s:004068d8 | s:8b0f | s:MOV | s:MOV ECX,dword ptr [EDI] |
| 1357 | s:004068da | s:57 | s:PUSH | s:PUSH EDI |
| 1358 | s:004068db | s:ff5140 | s:CALL | s:CALL dword ptr [ECX + 0x40] |
| 1359 | s:004068de | s:3bc3 | s:CMP | s:CMP EAX,EBX |
| 1360 | s:004068e0 | s:7d0f | s:JGE | s:JGE 0x004068f1 |
| 1361 | s:004068e2 | s:6a40 | s:PUSH | s:PUSH 0x40 |
| 1362 | s:004068e4 | s:681c424000 | s:PUSH | s:PUSH 0x40421c |
| 1363 | s:004068e9 | s:57 | s:PUSH | s:PUSH EDI |
| 1364 | s:004068ea | s:50 | s:PUSH | s:PUSH EAX |
| 1365 | s:004068eb | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1366 | s:004068f1 | s:8b45c8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x38] |
| 1367 | s:004068f4 | s:8b3d2ce24000 | s:MOV | s:MOV EDI,dword ptr [0x0040e22c] |
| 1368 | s:004068fa | s:ba84454000 | s:MOV | s:MOV EDX,0x404584 |
| 1369 | s:004068ff | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1370 | s:00406902 | s:894580 | s:MOV | s:MOV dword ptr [EBP + -0x80],EAX |
| 1371 | s:00406905 | s:ffd7 | s:CALL | s:CALL EDI |
| 1372 | s:00406907 | s:ba08424000 | s:MOV | s:MOV EDX,0x404208 |
| 1373 | s:0040690c | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1374 | s:0040690f | s:ffd7 | s:CALL | s:CALL EDI |
| 1375 | s:00406911 | s:8b8d60ffffff | s:MOV | s:MOV ECX,dword ptr [EBP + 0xffffff60] |
| 1376 | s:00406917 | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 1377 | s:0040691a | s:52 | s:PUSH | s:PUSH EDX |
| 1378 | s:0040691b | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 1379 | s:0040691e | s:8b8900070000 | s:MOV | s:MOV ECX,dword ptr [ECX + 0x700] |
| 1380 | s:00406924 | s:52 | s:PUSH | s:PUSH EDX |
| 1381 | s:00406925 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 1382 | s:00406928 | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 1383 | s:0040692b | s:52 | s:PUSH | s:PUSH EDX |
| 1384 | s:0040692c | s:50 | s:PUSH | s:PUSH EAX |
| 1385 | s:0040692d | s:56 | s:PUSH | s:PUSH ESI |
| 1386 | s:0040692e | s:898d58ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff58],ECX |
| 1387 | s:00406934 | s:ffd1 | s:CALL | s:CALL ECX |
| 1388 | s:00406936 | s:3bc3 | s:CMP | s:CMP EAX,EBX |
| 1389 | s:00406938 | s:7d12 | s:JGE | s:JGE 0x0040694c |
| 1390 | s:0040693a | s:6800070000 | s:PUSH | s:PUSH 0x700 |
| 1391 | s:0040693f | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1392 | s:00406944 | s:56 | s:PUSH | s:PUSH ESI |
| 1393 | s:00406945 | s:50 | s:PUSH | s:PUSH EAX |
| 1394 | s:00406946 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1395 | s:0040694c | s:8b4580 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x80] |
| 1396 | s:0040694f | s:8b55d8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x28] |
| 1397 | s:00406952 | s:52 | s:PUSH | s:PUSH EDX |
| 1398 | s:00406953 | s:50 | s:PUSH | s:PUSH EAX |
| 1399 | s:00406954 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 1400 | s:00406956 | s:ff91a4000000 | s:CALL | s:CALL dword ptr [ECX + 0xa4] |
| 1401 | s:0040695c | s:3bc3 | s:CMP | s:CMP EAX,EBX |
| 1402 | s:0040695e | s:7d15 | s:JGE | s:JGE 0x00406975 |
| 1403 | s:00406960 | s:8b4d80 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x80] |
| 1404 | s:00406963 | s:68a4000000 | s:PUSH | s:PUSH 0xa4 |
| 1405 | s:00406968 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 1406 | s:0040696d | s:51 | s:PUSH | s:PUSH ECX |
| 1407 | s:0040696e | s:50 | s:PUSH | s:PUSH EAX |
| 1408 | s:0040696f | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1409 | s:00406975 | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 1410 | s:00406978 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 1411 | s:0040697b | s:52 | s:PUSH | s:PUSH EDX |
| 1412 | s:0040697c | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1413 | s:0040697f | s:50 | s:PUSH | s:PUSH EAX |
| 1414 | s:00406980 | s:51 | s:PUSH | s:PUSH ECX |
| 1415 | s:00406981 | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 1416 | s:00406983 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 1417 | s:00406989 | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 1418 | s:0040698c | s:8d55c8 | s:LEA | s:LEA EDX,[EBP + -0x38] |
| 1419 | s:0040698f | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 1420 | s:00406992 | s:52 | s:PUSH | s:PUSH EDX |
| 1421 | s:00406993 | s:50 | s:PUSH | s:PUSH EAX |
| 1422 | s:00406994 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 1423 | s:00406996 | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 1424 | s:0040699c | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 1425 | s:0040699f | s:56 | s:PUSH | s:PUSH ESI |
| 1426 | s:004069a0 | s:ff955cffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff5c] |
| 1427 | s:004069a6 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 1428 | s:004069a9 | s:50 | s:PUSH | s:PUSH EAX |
| 1429 | s:004069aa | s:51 | s:PUSH | s:PUSH ECX |
| 1430 | s:004069ab | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1431 | s:004069b1 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 1432 | s:004069b3 | s:8d45c8 | s:LEA | s:LEA EAX,[EBP + -0x38] |
| 1433 | s:004069b6 | s:50 | s:PUSH | s:PUSH EAX |
| 1434 | s:004069b7 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 1435 | s:004069b9 | s:8b13 | s:MOV | s:MOV EDX,dword ptr [EBX] |
| 1436 | s:004069bb | s:53 | s:PUSH | s:PUSH EBX |
| 1437 | s:004069bc | s:ff5240 | s:CALL | s:CALL dword ptr [EDX + 0x40] |
| 1438 | s:004069bf | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1439 | s:004069c1 | s:7d0f | s:JGE | s:JGE 0x004069d2 |
| 1440 | s:004069c3 | s:6a40 | s:PUSH | s:PUSH 0x40 |
| 1441 | s:004069c5 | s:681c424000 | s:PUSH | s:PUSH 0x40421c |
| 1442 | s:004069ca | s:53 | s:PUSH | s:PUSH EBX |
| 1443 | s:004069cb | s:50 | s:PUSH | s:PUSH EAX |
| 1444 | s:004069cc | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1445 | s:004069d2 | s:8b5dc8 | s:MOV | s:MOV EBX,dword ptr [EBP + -0x38] |
| 1446 | s:004069d5 | s:baa0454000 | s:MOV | s:MOV EDX,0x4045a0 |
| 1447 | s:004069da | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1448 | s:004069dd | s:ffd7 | s:CALL | s:CALL EDI |
| 1449 | s:004069df | s:ba40424000 | s:MOV | s:MOV EDX,0x404240 |
| 1450 | s:004069e4 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1451 | s:004069e7 | s:ffd7 | s:CALL | s:CALL EDI |
| 1452 | s:004069e9 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 1453 | s:004069ec | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 1454 | s:004069ef | s:51 | s:PUSH | s:PUSH ECX |
| 1455 | s:004069f0 | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 1456 | s:004069f3 | s:52 | s:PUSH | s:PUSH EDX |
| 1457 | s:004069f4 | s:50 | s:PUSH | s:PUSH EAX |
| 1458 | s:004069f5 | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 1459 | s:004069f8 | s:50 | s:PUSH | s:PUSH EAX |
| 1460 | s:004069f9 | s:56 | s:PUSH | s:PUSH ESI |
| 1461 | s:004069fa | s:ff9558ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff58] |
| 1462 | s:00406a00 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1463 | s:00406a02 | s:7d12 | s:JGE | s:JGE 0x00406a16 |
| 1464 | s:00406a04 | s:6800070000 | s:PUSH | s:PUSH 0x700 |
| 1465 | s:00406a09 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1466 | s:00406a0e | s:56 | s:PUSH | s:PUSH ESI |
| 1467 | s:00406a0f | s:50 | s:PUSH | s:PUSH EAX |
| 1468 | s:00406a10 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1469 | s:00406a16 | s:8b55d8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x28] |
| 1470 | s:00406a19 | s:8b0b | s:MOV | s:MOV ECX,dword ptr [EBX] |
| 1471 | s:00406a1b | s:52 | s:PUSH | s:PUSH EDX |
| 1472 | s:00406a1c | s:53 | s:PUSH | s:PUSH EBX |
| 1473 | s:00406a1d | s:ff91a4000000 | s:CALL | s:CALL dword ptr [ECX + 0xa4] |
| 1474 | s:00406a23 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1475 | s:00406a25 | s:7d12 | s:JGE | s:JGE 0x00406a39 |
| 1476 | s:00406a27 | s:68a4000000 | s:PUSH | s:PUSH 0xa4 |
| 1477 | s:00406a2c | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 1478 | s:00406a31 | s:53 | s:PUSH | s:PUSH EBX |
| 1479 | s:00406a32 | s:50 | s:PUSH | s:PUSH EAX |
| 1480 | s:00406a33 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1481 | s:00406a39 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 1482 | s:00406a3c | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1483 | s:00406a3f | s:50 | s:PUSH | s:PUSH EAX |
| 1484 | s:00406a40 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 1485 | s:00406a43 | s:51 | s:PUSH | s:PUSH ECX |
| 1486 | s:00406a44 | s:52 | s:PUSH | s:PUSH EDX |
| 1487 | s:00406a45 | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 1488 | s:00406a47 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 1489 | s:00406a4d | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 1490 | s:00406a50 | s:8d45c8 | s:LEA | s:LEA EAX,[EBP + -0x38] |
| 1491 | s:00406a53 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 1492 | s:00406a56 | s:50 | s:PUSH | s:PUSH EAX |
| 1493 | s:00406a57 | s:51 | s:PUSH | s:PUSH ECX |
| 1494 | s:00406a58 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 1495 | s:00406a5a | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 1496 | s:00406a60 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 1497 | s:00406a63 | s:56 | s:PUSH | s:PUSH ESI |
| 1498 | s:00406a64 | s:ff955cffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff5c] |
| 1499 | s:00406a6a | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 1500 | s:00406a6d | s:50 | s:PUSH | s:PUSH EAX |
| 1501 | s:00406a6e | s:52 | s:PUSH | s:PUSH EDX |
| 1502 | s:00406a6f | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1503 | s:00406a75 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 1504 | s:00406a77 | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 1505 | s:00406a7a | s:51 | s:PUSH | s:PUSH ECX |
| 1506 | s:00406a7b | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 1507 | s:00406a7d | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 1508 | s:00406a7f | s:53 | s:PUSH | s:PUSH EBX |
| 1509 | s:00406a80 | s:ff5040 | s:CALL | s:CALL dword ptr [EAX + 0x40] |
| 1510 | s:00406a83 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1511 | s:00406a85 | s:7d0f | s:JGE | s:JGE 0x00406a96 |
| 1512 | s:00406a87 | s:6a40 | s:PUSH | s:PUSH 0x40 |
| 1513 | s:00406a89 | s:681c424000 | s:PUSH | s:PUSH 0x40421c |
| 1514 | s:00406a8e | s:53 | s:PUSH | s:PUSH EBX |
| 1515 | s:00406a8f | s:50 | s:PUSH | s:PUSH EAX |
| 1516 | s:00406a90 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1517 | s:00406a96 | s:8b5dc8 | s:MOV | s:MOV EBX,dword ptr [EBP + -0x38] |
| 1518 | s:00406a99 | s:baac454000 | s:MOV | s:MOV EDX,0x4045ac |
| 1519 | s:00406a9e | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1520 | s:00406aa1 | s:ffd7 | s:CALL | s:CALL EDI |
| 1521 | s:00406aa3 | s:ba5c424000 | s:MOV | s:MOV EDX,0x40425c |
| 1522 | s:00406aa8 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1523 | s:00406aab | s:ffd7 | s:CALL | s:CALL EDI |
| 1524 | s:00406aad | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 1525 | s:00406ab0 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 1526 | s:00406ab3 | s:52 | s:PUSH | s:PUSH EDX |
| 1527 | s:00406ab4 | s:50 | s:PUSH | s:PUSH EAX |
| 1528 | s:00406ab5 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1529 | s:00406ab8 | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 1530 | s:00406abb | s:51 | s:PUSH | s:PUSH ECX |
| 1531 | s:00406abc | s:50 | s:PUSH | s:PUSH EAX |
| 1532 | s:00406abd | s:56 | s:PUSH | s:PUSH ESI |
| 1533 | s:00406abe | s:ff9558ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff58] |
| 1534 | s:00406ac4 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1535 | s:00406ac6 | s:7d12 | s:JGE | s:JGE 0x00406ada |
| 1536 | s:00406ac8 | s:6800070000 | s:PUSH | s:PUSH 0x700 |
| 1537 | s:00406acd | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1538 | s:00406ad2 | s:56 | s:PUSH | s:PUSH ESI |
| 1539 | s:00406ad3 | s:50 | s:PUSH | s:PUSH EAX |
| 1540 | s:00406ad4 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1541 | s:00406ada | s:8b45d8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x28] |
| 1542 | s:00406add | s:8b13 | s:MOV | s:MOV EDX,dword ptr [EBX] |
| 1543 | s:00406adf | s:50 | s:PUSH | s:PUSH EAX |
| 1544 | s:00406ae0 | s:53 | s:PUSH | s:PUSH EBX |
| 1545 | s:00406ae1 | s:ff92a4000000 | s:CALL | s:CALL dword ptr [EDX + 0xa4] |
| 1546 | s:00406ae7 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1547 | s:00406ae9 | s:7d12 | s:JGE | s:JGE 0x00406afd |
| 1548 | s:00406aeb | s:68a4000000 | s:PUSH | s:PUSH 0xa4 |
| 1549 | s:00406af0 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 1550 | s:00406af5 | s:53 | s:PUSH | s:PUSH EBX |
| 1551 | s:00406af6 | s:50 | s:PUSH | s:PUSH EAX |
| 1552 | s:00406af7 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1553 | s:00406afd | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 1554 | s:00406b00 | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 1555 | s:00406b03 | s:51 | s:PUSH | s:PUSH ECX |
| 1556 | s:00406b04 | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 1557 | s:00406b07 | s:52 | s:PUSH | s:PUSH EDX |
| 1558 | s:00406b08 | s:50 | s:PUSH | s:PUSH EAX |
| 1559 | s:00406b09 | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 1560 | s:00406b0b | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 1561 | s:00406b11 | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 1562 | s:00406b14 | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 1563 | s:00406b17 | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 1564 | s:00406b1a | s:51 | s:PUSH | s:PUSH ECX |
| 1565 | s:00406b1b | s:52 | s:PUSH | s:PUSH EDX |
| 1566 | s:00406b1c | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 1567 | s:00406b1e | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 1568 | s:00406b24 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 1569 | s:00406b27 | s:56 | s:PUSH | s:PUSH ESI |
| 1570 | s:00406b28 | s:ff955cffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff5c] |
| 1571 | s:00406b2e | s:50 | s:PUSH | s:PUSH EAX |
| 1572 | s:00406b2f | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 1573 | s:00406b32 | s:50 | s:PUSH | s:PUSH EAX |
| 1574 | s:00406b33 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1575 | s:00406b39 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 1576 | s:00406b3b | s:8d55c8 | s:LEA | s:LEA EDX,[EBP + -0x38] |
| 1577 | s:00406b3e | s:52 | s:PUSH | s:PUSH EDX |
| 1578 | s:00406b3f | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 1579 | s:00406b41 | s:8b0b | s:MOV | s:MOV ECX,dword ptr [EBX] |
| 1580 | s:00406b43 | s:53 | s:PUSH | s:PUSH EBX |
| 1581 | s:00406b44 | s:ff5140 | s:CALL | s:CALL dword ptr [ECX + 0x40] |
| 1582 | s:00406b47 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1583 | s:00406b49 | s:7d0f | s:JGE | s:JGE 0x00406b5a |
| 1584 | s:00406b4b | s:6a40 | s:PUSH | s:PUSH 0x40 |
| 1585 | s:00406b4d | s:681c424000 | s:PUSH | s:PUSH 0x40421c |
| 1586 | s:00406b52 | s:53 | s:PUSH | s:PUSH EBX |
| 1587 | s:00406b53 | s:50 | s:PUSH | s:PUSH EAX |
| 1588 | s:00406b54 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1589 | s:00406b5a | s:8b5dc8 | s:MOV | s:MOV EBX,dword ptr [EBP + -0x38] |
| 1590 | s:00406b5d | s:baac454000 | s:MOV | s:MOV EDX,0x4045ac |
| 1591 | s:00406b62 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1592 | s:00406b65 | s:ffd7 | s:CALL | s:CALL EDI |
| 1593 | s:00406b67 | s:ba78424000 | s:MOV | s:MOV EDX,0x404278 |
| 1594 | s:00406b6c | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1595 | s:00406b6f | s:ffd7 | s:CALL | s:CALL EDI |
| 1596 | s:00406b71 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 1597 | s:00406b74 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1598 | s:00406b77 | s:50 | s:PUSH | s:PUSH EAX |
| 1599 | s:00406b78 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 1600 | s:00406b7b | s:51 | s:PUSH | s:PUSH ECX |
| 1601 | s:00406b7c | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 1602 | s:00406b7f | s:52 | s:PUSH | s:PUSH EDX |
| 1603 | s:00406b80 | s:50 | s:PUSH | s:PUSH EAX |
| 1604 | s:00406b81 | s:56 | s:PUSH | s:PUSH ESI |
| 1605 | s:00406b82 | s:ff9558ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff58] |
| 1606 | s:00406b88 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1607 | s:00406b8a | s:7d12 | s:JGE | s:JGE 0x00406b9e |
| 1608 | s:00406b8c | s:6800070000 | s:PUSH | s:PUSH 0x700 |
| 1609 | s:00406b91 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1610 | s:00406b96 | s:56 | s:PUSH | s:PUSH ESI |
| 1611 | s:00406b97 | s:50 | s:PUSH | s:PUSH EAX |
| 1612 | s:00406b98 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1613 | s:00406b9e | s:8b4dd8 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x28] |
| 1614 | s:00406ba1 | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 1615 | s:00406ba3 | s:51 | s:PUSH | s:PUSH ECX |
| 1616 | s:00406ba4 | s:53 | s:PUSH | s:PUSH EBX |
| 1617 | s:00406ba5 | s:ff90a4000000 | s:CALL | s:CALL dword ptr [EAX + 0xa4] |
| 1618 | s:00406bab | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1619 | s:00406bad | s:7d12 | s:JGE | s:JGE 0x00406bc1 |
| 1620 | s:00406baf | s:68a4000000 | s:PUSH | s:PUSH 0xa4 |
| 1621 | s:00406bb4 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 1622 | s:00406bb9 | s:53 | s:PUSH | s:PUSH EBX |
| 1623 | s:00406bba | s:50 | s:PUSH | s:PUSH EAX |
| 1624 | s:00406bbb | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1625 | s:00406bc1 | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 1626 | s:00406bc4 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 1627 | s:00406bc7 | s:52 | s:PUSH | s:PUSH EDX |
| 1628 | s:00406bc8 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1629 | s:00406bcb | s:50 | s:PUSH | s:PUSH EAX |
| 1630 | s:00406bcc | s:51 | s:PUSH | s:PUSH ECX |
| 1631 | s:00406bcd | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 1632 | s:00406bcf | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 1633 | s:00406bd5 | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 1634 | s:00406bd8 | s:8d55c8 | s:LEA | s:LEA EDX,[EBP + -0x38] |
| 1635 | s:00406bdb | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 1636 | s:00406bde | s:52 | s:PUSH | s:PUSH EDX |
| 1637 | s:00406bdf | s:50 | s:PUSH | s:PUSH EAX |
| 1638 | s:00406be0 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 1639 | s:00406be2 | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 1640 | s:00406be8 | s:8b9d60ffffff | s:MOV | s:MOV EBX,dword ptr [EBP + 0xffffff60] |
| 1641 | s:00406bee | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 1642 | s:00406bf1 | s:56 | s:PUSH | s:PUSH ESI |
| 1643 | s:00406bf2 | s:ff9308030000 | s:CALL | s:CALL dword ptr [EBX + 0x308] |
| 1644 | s:00406bf8 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 1645 | s:00406bfb | s:50 | s:PUSH | s:PUSH EAX |
| 1646 | s:00406bfc | s:51 | s:PUSH | s:PUSH ECX |
| 1647 | s:00406bfd | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1648 | s:00406c03 | s:bab8454000 | s:MOV | s:MOV EDX,0x4045b8 |
| 1649 | s:00406c08 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1650 | s:00406c0b | s:894588 | s:MOV | s:MOV dword ptr [EBP + -0x78],EAX |
| 1651 | s:00406c0e | s:ffd7 | s:CALL | s:CALL EDI |
| 1652 | s:00406c10 | s:ba90424000 | s:MOV | s:MOV EDX,0x404290 |
| 1653 | s:00406c15 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1654 | s:00406c18 | s:ffd7 | s:CALL | s:CALL EDI |
| 1655 | s:00406c1a | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 1656 | s:00406c1d | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 1657 | s:00406c20 | s:52 | s:PUSH | s:PUSH EDX |
| 1658 | s:00406c21 | s:50 | s:PUSH | s:PUSH EAX |
| 1659 | s:00406c22 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1660 | s:00406c25 | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 1661 | s:00406c28 | s:51 | s:PUSH | s:PUSH ECX |
| 1662 | s:00406c29 | s:50 | s:PUSH | s:PUSH EAX |
| 1663 | s:00406c2a | s:56 | s:PUSH | s:PUSH ESI |
| 1664 | s:00406c2b | s:ff9558ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff58] |
| 1665 | s:00406c31 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1666 | s:00406c33 | s:7d12 | s:JGE | s:JGE 0x00406c47 |
| 1667 | s:00406c35 | s:6800070000 | s:PUSH | s:PUSH 0x700 |
| 1668 | s:00406c3a | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1669 | s:00406c3f | s:56 | s:PUSH | s:PUSH ESI |
| 1670 | s:00406c40 | s:50 | s:PUSH | s:PUSH EAX |
| 1671 | s:00406c41 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1672 | s:00406c47 | s:8b4588 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x78] |
| 1673 | s:00406c4a | s:8b4dd8 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x28] |
| 1674 | s:00406c4d | s:51 | s:PUSH | s:PUSH ECX |
| 1675 | s:00406c4e | s:50 | s:PUSH | s:PUSH EAX |
| 1676 | s:00406c4f | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 1677 | s:00406c51 | s:ff92ac000000 | s:CALL | s:CALL dword ptr [EDX + 0xac] |
| 1678 | s:00406c57 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1679 | s:00406c59 | s:7d15 | s:JGE | s:JGE 0x00406c70 |
| 1680 | s:00406c5b | s:8b5588 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x78] |
| 1681 | s:00406c5e | s:68ac000000 | s:PUSH | s:PUSH 0xac |
| 1682 | s:00406c63 | s:68b0424000 | s:PUSH | s:PUSH 0x4042b0 |
| 1683 | s:00406c68 | s:52 | s:PUSH | s:PUSH EDX |
| 1684 | s:00406c69 | s:50 | s:PUSH | s:PUSH EAX |
| 1685 | s:00406c6a | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1686 | s:00406c70 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 1687 | s:00406c73 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1688 | s:00406c76 | s:50 | s:PUSH | s:PUSH EAX |
| 1689 | s:00406c77 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 1690 | s:00406c7a | s:51 | s:PUSH | s:PUSH ECX |
| 1691 | s:00406c7b | s:52 | s:PUSH | s:PUSH EDX |
| 1692 | s:00406c7c | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 1693 | s:00406c7e | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 1694 | s:00406c84 | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 1695 | s:00406c87 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 1696 | s:00406c8a | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 1697 | s:00406c90 | s:56 | s:PUSH | s:PUSH ESI |
| 1698 | s:00406c91 | s:ff9318030000 | s:CALL | s:CALL dword ptr [EBX + 0x318] |
| 1699 | s:00406c97 | s:50 | s:PUSH | s:PUSH EAX |
| 1700 | s:00406c98 | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 1701 | s:00406c9b | s:50 | s:PUSH | s:PUSH EAX |
| 1702 | s:00406c9c | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1703 | s:00406ca2 | s:bac4424000 | s:MOV | s:MOV EDX,0x4042c4 |
| 1704 | s:00406ca7 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1705 | s:00406caa | s:894588 | s:MOV | s:MOV dword ptr [EBP + -0x78],EAX |
| 1706 | s:00406cad | s:c7459400000000 | s:MOV | s:MOV dword ptr [EBP + -0x6c],0x0 |
| 1707 | s:00406cb4 | s:ffd7 | s:CALL | s:CALL EDI |
| 1708 | s:00406cb6 | s:8b8308070000 | s:MOV | s:MOV EAX,dword ptr [EBX + 0x708] |
| 1709 | s:00406cbc | s:8d4d90 | s:LEA | s:LEA ECX,[EBP + -0x70] |
| 1710 | s:00406cbf | s:51 | s:PUSH | s:PUSH ECX |
| 1711 | s:00406cc0 | s:8d5594 | s:LEA | s:LEA EDX,[EBP + -0x6c] |
| 1712 | s:00406cc3 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1713 | s:00406cc6 | s:52 | s:PUSH | s:PUSH EDX |
| 1714 | s:00406cc7 | s:51 | s:PUSH | s:PUSH ECX |
| 1715 | s:00406cc8 | s:56 | s:PUSH | s:PUSH ESI |
| 1716 | s:00406cc9 | s:898554ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff54],EAX |
| 1717 | s:00406ccf | s:ffd0 | s:CALL | s:CALL EAX |
| 1718 | s:00406cd1 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1719 | s:00406cd3 | s:7d12 | s:JGE | s:JGE 0x00406ce7 |
| 1720 | s:00406cd5 | s:6808070000 | s:PUSH | s:PUSH 0x708 |
| 1721 | s:00406cda | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1722 | s:00406cdf | s:56 | s:PUSH | s:PUSH ESI |
| 1723 | s:00406ce0 | s:50 | s:PUSH | s:PUSH EAX |
| 1724 | s:00406ce1 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1725 | s:00406ce7 | s:8b4588 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x78] |
| 1726 | s:00406cea | s:8b4d90 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x70] |
| 1727 | s:00406ced | s:51 | s:PUSH | s:PUSH ECX |
| 1728 | s:00406cee | s:50 | s:PUSH | s:PUSH EAX |
| 1729 | s:00406cef | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 1730 | s:00406cf1 | s:ff92e4000000 | s:CALL | s:CALL dword ptr [EDX + 0xe4] |
| 1731 | s:00406cf7 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1732 | s:00406cf9 | s:7d15 | s:JGE | s:JGE 0x00406d10 |
| 1733 | s:00406cfb | s:8b5588 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x78] |
| 1734 | s:00406cfe | s:68e4000000 | s:PUSH | s:PUSH 0xe4 |
| 1735 | s:00406d03 | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 1736 | s:00406d08 | s:52 | s:PUSH | s:PUSH EDX |
| 1737 | s:00406d09 | s:50 | s:PUSH | s:PUSH EAX |
| 1738 | s:00406d0a | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1739 | s:00406d10 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1740 | s:00406d13 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 1741 | s:00406d19 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 1742 | s:00406d1c | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 1743 | s:00406d22 | s:56 | s:PUSH | s:PUSH ESI |
| 1744 | s:00406d23 | s:ff9310030000 | s:CALL | s:CALL dword ptr [EBX + 0x310] |
| 1745 | s:00406d29 | s:50 | s:PUSH | s:PUSH EAX |
| 1746 | s:00406d2a | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 1747 | s:00406d2d | s:50 | s:PUSH | s:PUSH EAX |
| 1748 | s:00406d2e | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1749 | s:00406d34 | s:baec424000 | s:MOV | s:MOV EDX,0x4042ec |
| 1750 | s:00406d39 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1751 | s:00406d3c | s:894588 | s:MOV | s:MOV dword ptr [EBP + -0x78],EAX |
| 1752 | s:00406d3f | s:c74594ffffffff | s:MOV | s:MOV dword ptr [EBP + -0x6c],0xffffffff |
| 1753 | s:00406d46 | s:ffd7 | s:CALL | s:CALL EDI |
| 1754 | s:00406d48 | s:8d4d90 | s:LEA | s:LEA ECX,[EBP + -0x70] |
| 1755 | s:00406d4b | s:8d5594 | s:LEA | s:LEA EDX,[EBP + -0x6c] |
| 1756 | s:00406d4e | s:51 | s:PUSH | s:PUSH ECX |
| 1757 | s:00406d4f | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 1758 | s:00406d52 | s:52 | s:PUSH | s:PUSH EDX |
| 1759 | s:00406d53 | s:50 | s:PUSH | s:PUSH EAX |
| 1760 | s:00406d54 | s:56 | s:PUSH | s:PUSH ESI |
| 1761 | s:00406d55 | s:ff9554ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff54] |
| 1762 | s:00406d5b | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1763 | s:00406d5d | s:7d12 | s:JGE | s:JGE 0x00406d71 |
| 1764 | s:00406d5f | s:6808070000 | s:PUSH | s:PUSH 0x708 |
| 1765 | s:00406d64 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1766 | s:00406d69 | s:56 | s:PUSH | s:PUSH ESI |
| 1767 | s:00406d6a | s:50 | s:PUSH | s:PUSH EAX |
| 1768 | s:00406d6b | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1769 | s:00406d71 | s:8b4588 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x78] |
| 1770 | s:00406d74 | s:8b5590 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x70] |
| 1771 | s:00406d77 | s:52 | s:PUSH | s:PUSH EDX |
| 1772 | s:00406d78 | s:50 | s:PUSH | s:PUSH EAX |
| 1773 | s:00406d79 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 1774 | s:00406d7b | s:ff91e4000000 | s:CALL | s:CALL dword ptr [ECX + 0xe4] |
| 1775 | s:00406d81 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1776 | s:00406d83 | s:7d15 | s:JGE | s:JGE 0x00406d9a |
| 1777 | s:00406d85 | s:8b4d88 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x78] |
| 1778 | s:00406d88 | s:68e4000000 | s:PUSH | s:PUSH 0xe4 |
| 1779 | s:00406d8d | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 1780 | s:00406d92 | s:51 | s:PUSH | s:PUSH ECX |
| 1781 | s:00406d93 | s:50 | s:PUSH | s:PUSH EAX |
| 1782 | s:00406d94 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1783 | s:00406d9a | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1784 | s:00406d9d | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 1785 | s:00406da3 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 1786 | s:00406da6 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 1787 | s:00406dac | s:56 | s:PUSH | s:PUSH ESI |
| 1788 | s:00406dad | s:ff931c030000 | s:CALL | s:CALL dword ptr [EBX + 0x31c] |
| 1789 | s:00406db3 | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 1790 | s:00406db6 | s:50 | s:PUSH | s:PUSH EAX |
| 1791 | s:00406db7 | s:52 | s:PUSH | s:PUSH EDX |
| 1792 | s:00406db8 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1793 | s:00406dbe | s:ba08434000 | s:MOV | s:MOV EDX,0x404308 |
| 1794 | s:00406dc3 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1795 | s:00406dc6 | s:894588 | s:MOV | s:MOV dword ptr [EBP + -0x78],EAX |
| 1796 | s:00406dc9 | s:c74594ffffffff | s:MOV | s:MOV dword ptr [EBP + -0x6c],0xffffffff |
| 1797 | s:00406dd0 | s:ffd7 | s:CALL | s:CALL EDI |
| 1798 | s:00406dd2 | s:8d4590 | s:LEA | s:LEA EAX,[EBP + -0x70] |
| 1799 | s:00406dd5 | s:8d4d94 | s:LEA | s:LEA ECX,[EBP + -0x6c] |
| 1800 | s:00406dd8 | s:50 | s:PUSH | s:PUSH EAX |
| 1801 | s:00406dd9 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 1802 | s:00406ddc | s:51 | s:PUSH | s:PUSH ECX |
| 1803 | s:00406ddd | s:52 | s:PUSH | s:PUSH EDX |
| 1804 | s:00406dde | s:56 | s:PUSH | s:PUSH ESI |
| 1805 | s:00406ddf | s:ff9554ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff54] |
| 1806 | s:00406de5 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1807 | s:00406de7 | s:7d12 | s:JGE | s:JGE 0x00406dfb |
| 1808 | s:00406de9 | s:6808070000 | s:PUSH | s:PUSH 0x708 |
| 1809 | s:00406dee | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1810 | s:00406df3 | s:56 | s:PUSH | s:PUSH ESI |
| 1811 | s:00406df4 | s:50 | s:PUSH | s:PUSH EAX |
| 1812 | s:00406df5 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1813 | s:00406dfb | s:8b4588 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x78] |
| 1814 | s:00406dfe | s:8b5590 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x70] |
| 1815 | s:00406e01 | s:52 | s:PUSH | s:PUSH EDX |
| 1816 | s:00406e02 | s:50 | s:PUSH | s:PUSH EAX |
| 1817 | s:00406e03 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 1818 | s:00406e05 | s:ff91e4000000 | s:CALL | s:CALL dword ptr [ECX + 0xe4] |
| 1819 | s:00406e0b | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1820 | s:00406e0d | s:7d15 | s:JGE | s:JGE 0x00406e24 |
| 1821 | s:00406e0f | s:8b4d88 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x78] |
| 1822 | s:00406e12 | s:68e4000000 | s:PUSH | s:PUSH 0xe4 |
| 1823 | s:00406e17 | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 1824 | s:00406e1c | s:51 | s:PUSH | s:PUSH ECX |
| 1825 | s:00406e1d | s:50 | s:PUSH | s:PUSH EAX |
| 1826 | s:00406e1e | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1827 | s:00406e24 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1828 | s:00406e27 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 1829 | s:00406e2d | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 1830 | s:00406e30 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 1831 | s:00406e36 | s:56 | s:PUSH | s:PUSH ESI |
| 1832 | s:00406e37 | s:ff9314030000 | s:CALL | s:CALL dword ptr [EBX + 0x314] |
| 1833 | s:00406e3d | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 1834 | s:00406e40 | s:50 | s:PUSH | s:PUSH EAX |
| 1835 | s:00406e41 | s:52 | s:PUSH | s:PUSH EDX |
| 1836 | s:00406e42 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1837 | s:00406e48 | s:ba24434000 | s:MOV | s:MOV EDX,0x404324 |
| 1838 | s:00406e4d | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1839 | s:00406e50 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 1840 | s:00406e52 | s:c7459400000000 | s:MOV | s:MOV dword ptr [EBP + -0x6c],0x0 |
| 1841 | s:00406e59 | s:ffd7 | s:CALL | s:CALL EDI |
| 1842 | s:00406e5b | s:8d4590 | s:LEA | s:LEA EAX,[EBP + -0x70] |
| 1843 | s:00406e5e | s:8d4d94 | s:LEA | s:LEA ECX,[EBP + -0x6c] |
| 1844 | s:00406e61 | s:50 | s:PUSH | s:PUSH EAX |
| 1845 | s:00406e62 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 1846 | s:00406e65 | s:51 | s:PUSH | s:PUSH ECX |
| 1847 | s:00406e66 | s:52 | s:PUSH | s:PUSH EDX |
| 1848 | s:00406e67 | s:56 | s:PUSH | s:PUSH ESI |
| 1849 | s:00406e68 | s:ff9554ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff54] |
| 1850 | s:00406e6e | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1851 | s:00406e70 | s:7d12 | s:JGE | s:JGE 0x00406e84 |
| 1852 | s:00406e72 | s:6808070000 | s:PUSH | s:PUSH 0x708 |
| 1853 | s:00406e77 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1854 | s:00406e7c | s:56 | s:PUSH | s:PUSH ESI |
| 1855 | s:00406e7d | s:50 | s:PUSH | s:PUSH EAX |
| 1856 | s:00406e7e | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1857 | s:00406e84 | s:8b4d90 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x70] |
| 1858 | s:00406e87 | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 1859 | s:00406e89 | s:51 | s:PUSH | s:PUSH ECX |
| 1860 | s:00406e8a | s:53 | s:PUSH | s:PUSH EBX |
| 1861 | s:00406e8b | s:ff90e4000000 | s:CALL | s:CALL dword ptr [EAX + 0xe4] |
| 1862 | s:00406e91 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1863 | s:00406e93 | s:7d12 | s:JGE | s:JGE 0x00406ea7 |
| 1864 | s:00406e95 | s:68e4000000 | s:PUSH | s:PUSH 0xe4 |
| 1865 | s:00406e9a | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 1866 | s:00406e9f | s:53 | s:PUSH | s:PUSH EBX |
| 1867 | s:00406ea0 | s:50 | s:PUSH | s:PUSH EAX |
| 1868 | s:00406ea1 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1869 | s:00406ea7 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1870 | s:00406eaa | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 1871 | s:00406eb0 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 1872 | s:00406eb3 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 1873 | s:00406eb9 | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 1874 | s:00406ebe | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1875 | s:00406ec0 | s:7515 | s:JNZ | s:JNZ 0x00406ed7 |
| 1876 | s:00406ec2 | s:6824b04000 | s:PUSH | s:PUSH 0x40b024 |
| 1877 | s:00406ec7 | s:68bc2b4000 | s:PUSH | s:PUSH 0x402bbc |
| 1878 | s:00406ecc | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 1879 | s:00406ed2 | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 1880 | s:00406ed7 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 1881 | s:00406ed9 | s:50 | s:PUSH | s:PUSH EAX |
| 1882 | s:00406eda | s:ff9214030000 | s:CALL | s:CALL dword ptr [EDX + 0x314] |
| 1883 | s:00406ee0 | s:50 | s:PUSH | s:PUSH EAX |
| 1884 | s:00406ee1 | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 1885 | s:00406ee4 | s:50 | s:PUSH | s:PUSH EAX |
| 1886 | s:00406ee5 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1887 | s:00406eeb | s:ba3c434000 | s:MOV | s:MOV EDX,0x40433c |
| 1888 | s:00406ef0 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1889 | s:00406ef3 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 1890 | s:00406ef5 | s:c7459400000000 | s:MOV | s:MOV dword ptr [EBP + -0x6c],0x0 |
| 1891 | s:00406efc | s:ffd7 | s:CALL | s:CALL EDI |
| 1892 | s:00406efe | s:8d4d90 | s:LEA | s:LEA ECX,[EBP + -0x70] |
| 1893 | s:00406f01 | s:8d5594 | s:LEA | s:LEA EDX,[EBP + -0x6c] |
| 1894 | s:00406f04 | s:51 | s:PUSH | s:PUSH ECX |
| 1895 | s:00406f05 | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 1896 | s:00406f08 | s:52 | s:PUSH | s:PUSH EDX |
| 1897 | s:00406f09 | s:50 | s:PUSH | s:PUSH EAX |
| 1898 | s:00406f0a | s:56 | s:PUSH | s:PUSH ESI |
| 1899 | s:00406f0b | s:ff9554ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff54] |
| 1900 | s:00406f11 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1901 | s:00406f13 | s:7d12 | s:JGE | s:JGE 0x00406f27 |
| 1902 | s:00406f15 | s:6808070000 | s:PUSH | s:PUSH 0x708 |
| 1903 | s:00406f1a | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1904 | s:00406f1f | s:56 | s:PUSH | s:PUSH ESI |
| 1905 | s:00406f20 | s:50 | s:PUSH | s:PUSH EAX |
| 1906 | s:00406f21 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1907 | s:00406f27 | s:8b5590 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x70] |
| 1908 | s:00406f2a | s:8b0b | s:MOV | s:MOV ECX,dword ptr [EBX] |
| 1909 | s:00406f2c | s:52 | s:PUSH | s:PUSH EDX |
| 1910 | s:00406f2d | s:53 | s:PUSH | s:PUSH EBX |
| 1911 | s:00406f2e | s:ff91e4000000 | s:CALL | s:CALL dword ptr [ECX + 0xe4] |
| 1912 | s:00406f34 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1913 | s:00406f36 | s:7d12 | s:JGE | s:JGE 0x00406f4a |
| 1914 | s:00406f38 | s:68e4000000 | s:PUSH | s:PUSH 0xe4 |
| 1915 | s:00406f3d | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 1916 | s:00406f42 | s:53 | s:PUSH | s:PUSH EBX |
| 1917 | s:00406f43 | s:50 | s:PUSH | s:PUSH EAX |
| 1918 | s:00406f44 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1919 | s:00406f4a | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1920 | s:00406f4d | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 1921 | s:00406f53 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 1922 | s:00406f56 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 1923 | s:00406f5c | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 1924 | s:00406f61 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1925 | s:00406f63 | s:7515 | s:JNZ | s:JNZ 0x00406f7a |
| 1926 | s:00406f65 | s:6824b04000 | s:PUSH | s:PUSH 0x40b024 |
| 1927 | s:00406f6a | s:68bc2b4000 | s:PUSH | s:PUSH 0x402bbc |
| 1928 | s:00406f6f | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 1929 | s:00406f75 | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 1930 | s:00406f7a | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 1931 | s:00406f7c | s:50 | s:PUSH | s:PUSH EAX |
| 1932 | s:00406f7d | s:ff9110030000 | s:CALL | s:CALL dword ptr [ECX + 0x310] |
| 1933 | s:00406f83 | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 1934 | s:00406f86 | s:50 | s:PUSH | s:PUSH EAX |
| 1935 | s:00406f87 | s:52 | s:PUSH | s:PUSH EDX |
| 1936 | s:00406f88 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 1937 | s:00406f8e | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 1938 | s:00406f90 | s:bac4454000 | s:MOV | s:MOV EDX,0x4045c4 |
| 1939 | s:00406f95 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1940 | s:00406f98 | s:895d88 | s:MOV | s:MOV dword ptr [EBP + -0x78],EBX |
| 1941 | s:00406f9b | s:ffd7 | s:CALL | s:CALL EDI |
| 1942 | s:00406f9d | s:ba1c444000 | s:MOV | s:MOV EDX,0x40441c |
| 1943 | s:00406fa2 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1944 | s:00406fa5 | s:ffd7 | s:CALL | s:CALL EDI |
| 1945 | s:00406fa7 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 1946 | s:00406faa | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 1947 | s:00406fad | s:50 | s:PUSH | s:PUSH EAX |
| 1948 | s:00406fae | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 1949 | s:00406fb1 | s:51 | s:PUSH | s:PUSH ECX |
| 1950 | s:00406fb2 | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 1951 | s:00406fb5 | s:52 | s:PUSH | s:PUSH EDX |
| 1952 | s:00406fb6 | s:50 | s:PUSH | s:PUSH EAX |
| 1953 | s:00406fb7 | s:56 | s:PUSH | s:PUSH ESI |
| 1954 | s:00406fb8 | s:ff9558ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff58] |
| 1955 | s:00406fbe | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1956 | s:00406fc0 | s:7d12 | s:JGE | s:JGE 0x00406fd4 |
| 1957 | s:00406fc2 | s:6800070000 | s:PUSH | s:PUSH 0x700 |
| 1958 | s:00406fc7 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 1959 | s:00406fcc | s:56 | s:PUSH | s:PUSH ESI |
| 1960 | s:00406fcd | s:50 | s:PUSH | s:PUSH EAX |
| 1961 | s:00406fce | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1962 | s:00406fd4 | s:8b45d8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x28] |
| 1963 | s:00406fd7 | s:8b1b | s:MOV | s:MOV EBX,dword ptr [EBX] |
| 1964 | s:00406fd9 | s:50 | s:PUSH | s:PUSH EAX |
| 1965 | s:00406fda | s:ff1504e24000 | s:CALL | s:CALL dword ptr [0x0040e204] |
| 1966 | s:00406fe0 | s:899d50ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff50],EBX |
| 1967 | s:00406fe6 | s:8b5d88 | s:MOV | s:MOV EBX,dword ptr [EBP + -0x78] |
| 1968 | s:00406fe9 | s:8b8d50ffffff | s:MOV | s:MOV ECX,dword ptr [EBP + 0xffffff50] |
| 1969 | s:00406fef | s:50 | s:PUSH | s:PUSH EAX |
| 1970 | s:00406ff0 | s:53 | s:PUSH | s:PUSH EBX |
| 1971 | s:00406ff1 | s:ff91e4000000 | s:CALL | s:CALL dword ptr [ECX + 0xe4] |
| 1972 | s:00406ff7 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1973 | s:00406ff9 | s:7d12 | s:JGE | s:JGE 0x0040700d |
| 1974 | s:00406ffb | s:68e4000000 | s:PUSH | s:PUSH 0xe4 |
| 1975 | s:00407000 | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 1976 | s:00407005 | s:53 | s:PUSH | s:PUSH EBX |
| 1977 | s:00407006 | s:50 | s:PUSH | s:PUSH EAX |
| 1978 | s:00407007 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 1979 | s:0040700d | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 1980 | s:00407010 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 1981 | s:00407013 | s:52 | s:PUSH | s:PUSH EDX |
| 1982 | s:00407014 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 1983 | s:00407017 | s:50 | s:PUSH | s:PUSH EAX |
| 1984 | s:00407018 | s:51 | s:PUSH | s:PUSH ECX |
| 1985 | s:00407019 | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 1986 | s:0040701b | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 1987 | s:00407021 | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 1988 | s:00407024 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 1989 | s:00407027 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 1990 | s:0040702d | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 1991 | s:00407032 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 1992 | s:00407034 | s:7515 | s:JNZ | s:JNZ 0x0040704b |
| 1993 | s:00407036 | s:6824b04000 | s:PUSH | s:PUSH 0x40b024 |
| 1994 | s:0040703b | s:68bc2b4000 | s:PUSH | s:PUSH 0x402bbc |
| 1995 | s:00407040 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 1996 | s:00407046 | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 1997 | s:0040704b | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 1998 | s:0040704d | s:50 | s:PUSH | s:PUSH EAX |
| 1999 | s:0040704e | s:ff920c030000 | s:CALL | s:CALL dword ptr [EDX + 0x30c] |
| 2000 | s:00407054 | s:50 | s:PUSH | s:PUSH EAX |
| 2001 | s:00407055 | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 2002 | s:00407058 | s:50 | s:PUSH | s:PUSH EAX |
| 2003 | s:00407059 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 2004 | s:0040705f | s:ba38444000 | s:MOV | s:MOV EDX,0x404438 |
| 2005 | s:00407064 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2006 | s:00407067 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 2007 | s:00407069 | s:c7459400000000 | s:MOV | s:MOV dword ptr [EBP + -0x6c],0x0 |
| 2008 | s:00407070 | s:ffd7 | s:CALL | s:CALL EDI |
| 2009 | s:00407072 | s:8d4d90 | s:LEA | s:LEA ECX,[EBP + -0x70] |
| 2010 | s:00407075 | s:8d5594 | s:LEA | s:LEA EDX,[EBP + -0x6c] |
| 2011 | s:00407078 | s:51 | s:PUSH | s:PUSH ECX |
| 2012 | s:00407079 | s:8b8d60ffffff | s:MOV | s:MOV ECX,dword ptr [EBP + 0xffffff60] |
| 2013 | s:0040707f | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 2014 | s:00407082 | s:52 | s:PUSH | s:PUSH EDX |
| 2015 | s:00407083 | s:50 | s:PUSH | s:PUSH EAX |
| 2016 | s:00407084 | s:8b8108070000 | s:MOV | s:MOV EAX,dword ptr [ECX + 0x708] |
| 2017 | s:0040708a | s:56 | s:PUSH | s:PUSH ESI |
| 2018 | s:0040708b | s:898554ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff54],EAX |
| 2019 | s:00407091 | s:ffd0 | s:CALL | s:CALL EAX |
| 2020 | s:00407093 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2021 | s:00407095 | s:7d12 | s:JGE | s:JGE 0x004070a9 |
| 2022 | s:00407097 | s:6808070000 | s:PUSH | s:PUSH 0x708 |
| 2023 | s:0040709c | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 2024 | s:004070a1 | s:56 | s:PUSH | s:PUSH ESI |
| 2025 | s:004070a2 | s:50 | s:PUSH | s:PUSH EAX |
| 2026 | s:004070a3 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 2027 | s:004070a9 | s:8b4590 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x70] |
| 2028 | s:004070ac | s:8b13 | s:MOV | s:MOV EDX,dword ptr [EBX] |
| 2029 | s:004070ae | s:50 | s:PUSH | s:PUSH EAX |
| 2030 | s:004070af | s:53 | s:PUSH | s:PUSH EBX |
| 2031 | s:004070b0 | s:ff92e4000000 | s:CALL | s:CALL dword ptr [EDX + 0xe4] |
| 2032 | s:004070b6 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2033 | s:004070b8 | s:7d12 | s:JGE | s:JGE 0x004070cc |
| 2034 | s:004070ba | s:68e4000000 | s:PUSH | s:PUSH 0xe4 |
| 2035 | s:004070bf | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 2036 | s:004070c4 | s:53 | s:PUSH | s:PUSH EBX |
| 2037 | s:004070c5 | s:50 | s:PUSH | s:PUSH EAX |
| 2038 | s:004070c6 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 2039 | s:004070cc | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2040 | s:004070cf | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 2041 | s:004070d5 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 2042 | s:004070d8 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 2043 | s:004070de | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 2044 | s:004070e3 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2045 | s:004070e5 | s:7515 | s:JNZ | s:JNZ 0x004070fc |
| 2046 | s:004070e7 | s:6824b04000 | s:PUSH | s:PUSH 0x40b024 |
| 2047 | s:004070ec | s:68bc2b4000 | s:PUSH | s:PUSH 0x402bbc |
| 2048 | s:004070f1 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 2049 | s:004070f7 | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 2050 | s:004070fc | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 2051 | s:004070fe | s:50 | s:PUSH | s:PUSH EAX |
| 2052 | s:004070ff | s:ff9104030000 | s:CALL | s:CALL dword ptr [ECX + 0x304] |
| 2053 | s:00407105 | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 2054 | s:00407108 | s:50 | s:PUSH | s:PUSH EAX |
| 2055 | s:00407109 | s:52 | s:PUSH | s:PUSH EDX |
| 2056 | s:0040710a | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 2057 | s:00407110 | s:ba58444000 | s:MOV | s:MOV EDX,0x404458 |
| 2058 | s:00407115 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2059 | s:00407118 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 2060 | s:0040711a | s:c7459400000000 | s:MOV | s:MOV dword ptr [EBP + -0x6c],0x0 |
| 2061 | s:00407121 | s:ffd7 | s:CALL | s:CALL EDI |
| 2062 | s:00407123 | s:8d4590 | s:LEA | s:LEA EAX,[EBP + -0x70] |
| 2063 | s:00407126 | s:8d4d94 | s:LEA | s:LEA ECX,[EBP + -0x6c] |
| 2064 | s:00407129 | s:50 | s:PUSH | s:PUSH EAX |
| 2065 | s:0040712a | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 2066 | s:0040712d | s:51 | s:PUSH | s:PUSH ECX |
| 2067 | s:0040712e | s:52 | s:PUSH | s:PUSH EDX |
| 2068 | s:0040712f | s:56 | s:PUSH | s:PUSH ESI |
| 2069 | s:00407130 | s:ff9554ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff54] |
| 2070 | s:00407136 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2071 | s:00407138 | s:7d12 | s:JGE | s:JGE 0x0040714c |
| 2072 | s:0040713a | s:6808070000 | s:PUSH | s:PUSH 0x708 |
| 2073 | s:0040713f | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 2074 | s:00407144 | s:56 | s:PUSH | s:PUSH ESI |
| 2075 | s:00407145 | s:50 | s:PUSH | s:PUSH EAX |
| 2076 | s:00407146 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 2077 | s:0040714c | s:8b4d90 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x70] |
| 2078 | s:0040714f | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 2079 | s:00407151 | s:51 | s:PUSH | s:PUSH ECX |
| 2080 | s:00407152 | s:53 | s:PUSH | s:PUSH EBX |
| 2081 | s:00407153 | s:ff90e4000000 | s:CALL | s:CALL dword ptr [EAX + 0xe4] |
| 2082 | s:00407159 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2083 | s:0040715b | s:7d12 | s:JGE | s:JGE 0x0040716f |
| 2084 | s:0040715d | s:68e4000000 | s:PUSH | s:PUSH 0xe4 |
| 2085 | s:00407162 | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 2086 | s:00407167 | s:53 | s:PUSH | s:PUSH EBX |
| 2087 | s:00407168 | s:50 | s:PUSH | s:PUSH EAX |
| 2088 | s:00407169 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 2089 | s:0040716f | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2090 | s:00407172 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 2091 | s:00407178 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 2092 | s:0040717b | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 2093 | s:00407181 | s:8b9560ffffff | s:MOV | s:MOV EDX,dword ptr [EBP + 0xffffff60] |
| 2094 | s:00407187 | s:56 | s:PUSH | s:PUSH ESI |
| 2095 | s:00407188 | s:ff9250030000 | s:CALL | s:CALL dword ptr [EDX + 0x350] |
| 2096 | s:0040718e | s:50 | s:PUSH | s:PUSH EAX |
| 2097 | s:0040718f | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 2098 | s:00407192 | s:50 | s:PUSH | s:PUSH EAX |
| 2099 | s:00407193 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 2100 | s:00407199 | s:ba78444000 | s:MOV | s:MOV EDX,0x404478 |
| 2101 | s:0040719e | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2102 | s:004071a1 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 2103 | s:004071a3 | s:c7459400000000 | s:MOV | s:MOV dword ptr [EBP + -0x6c],0x0 |
| 2104 | s:004071aa | s:ffd7 | s:CALL | s:CALL EDI |
| 2105 | s:004071ac | s:8d4d90 | s:LEA | s:LEA ECX,[EBP + -0x70] |
| 2106 | s:004071af | s:8d5594 | s:LEA | s:LEA EDX,[EBP + -0x6c] |
| 2107 | s:004071b2 | s:51 | s:PUSH | s:PUSH ECX |
| 2108 | s:004071b3 | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 2109 | s:004071b6 | s:52 | s:PUSH | s:PUSH EDX |
| 2110 | s:004071b7 | s:50 | s:PUSH | s:PUSH EAX |
| 2111 | s:004071b8 | s:56 | s:PUSH | s:PUSH ESI |
| 2112 | s:004071b9 | s:ff9554ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff54] |
| 2113 | s:004071bf | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2114 | s:004071c1 | s:7d12 | s:JGE | s:JGE 0x004071d5 |
| 2115 | s:004071c3 | s:6808070000 | s:PUSH | s:PUSH 0x708 |
| 2116 | s:004071c8 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 2117 | s:004071cd | s:56 | s:PUSH | s:PUSH ESI |
| 2118 | s:004071ce | s:50 | s:PUSH | s:PUSH EAX |
| 2119 | s:004071cf | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 2120 | s:004071d5 | s:8b5590 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x70] |
| 2121 | s:004071d8 | s:8b0b | s:MOV | s:MOV ECX,dword ptr [EBX] |
| 2122 | s:004071da | s:52 | s:PUSH | s:PUSH EDX |
| 2123 | s:004071db | s:53 | s:PUSH | s:PUSH EBX |
| 2124 | s:004071dc | s:ff91e4000000 | s:CALL | s:CALL dword ptr [ECX + 0xe4] |
| 2125 | s:004071e2 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2126 | s:004071e4 | s:7d12 | s:JGE | s:JGE 0x004071f8 |
| 2127 | s:004071e6 | s:68e4000000 | s:PUSH | s:PUSH 0xe4 |
| 2128 | s:004071eb | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 2129 | s:004071f0 | s:53 | s:PUSH | s:PUSH EBX |
| 2130 | s:004071f1 | s:50 | s:PUSH | s:PUSH EAX |
| 2131 | s:004071f2 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 2132 | s:004071f8 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2133 | s:004071fb | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 2134 | s:00407201 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 2135 | s:00407204 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 2136 | s:0040720a | s:a138b04000 | s:MOV | s:MOV EAX,[0x0040b038] |
| 2137 | s:0040720f | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2138 | s:00407211 | s:7515 | s:JNZ | s:JNZ 0x00407228 |
| 2139 | s:00407213 | s:6838b04000 | s:PUSH | s:PUSH 0x40b038 |
| 2140 | s:00407218 | s:68f8224000 | s:PUSH | s:PUSH 0x4022f8 |
| 2141 | s:0040721d | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 2142 | s:00407223 | s:a138b04000 | s:MOV | s:MOV EAX,[0x0040b038] |
| 2143 | s:00407228 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 2144 | s:0040722a | s:50 | s:PUSH | s:PUSH EAX |
| 2145 | s:0040722b | s:ff910c030000 | s:CALL | s:CALL dword ptr [ECX + 0x30c] |
| 2146 | s:00407231 | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 2147 | s:00407234 | s:50 | s:PUSH | s:PUSH EAX |
| 2148 | s:00407235 | s:52 | s:PUSH | s:PUSH EDX |
| 2149 | s:00407236 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 2150 | s:0040723c | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 2151 | s:0040723e | s:57 | s:PUSH | s:PUSH EDI |
| 2152 | s:0040723f | s:8b07 | s:MOV | s:MOV EAX,dword ptr [EDI] |
| 2153 | s:00407241 | s:ff90e8010000 | s:CALL | s:CALL dword ptr [EAX + 0x1e8] |
| 2154 | s:00407247 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2155 | s:00407249 | s:7d12 | s:JGE | s:JGE 0x0040725d |
| 2156 | s:0040724b | s:68e8010000 | s:PUSH | s:PUSH 0x1e8 |
| 2157 | s:00407250 | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 2158 | s:00407255 | s:57 | s:PUSH | s:PUSH EDI |
| 2159 | s:00407256 | s:50 | s:PUSH | s:PUSH EAX |
| 2160 | s:00407257 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 2161 | s:0040725d | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 2162 | s:00407260 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 2163 | s:00407266 | s:8b3d50e24000 | s:MOV | s:MOV EDI,dword ptr [0x0040e250] |
| 2164 | s:0040726c | s:bbf4010000 | s:MOV | s:MOV EBX,0x1f4 |
| 2165 | s:00407271 | s:c78578ffffff01000000 | s:MOV | s:MOV dword ptr [EBP + 0xffffff78],0x1 |
| 2166 | s:0040727b | s:895de8 | s:MOV | s:MOV dword ptr [EBP + -0x18],EBX |
| 2167 | s:0040727e | s:b8e7030000 | s:MOV | s:MOV EAX,0x3e7 |
| 2168 | s:00407283 | s:663bd8 | s:CMP | s:CMP BX,AX |
| 2169 | s:00407286 | s:0f8fca020000 | s:JG | s:JG 0x00407556 |
| 2170 | s:0040728c | s:8b8d60ffffff | s:MOV | s:MOV ECX,dword ptr [EBP + 0xffffff60] |
| 2171 | s:00407292 | s:56 | s:PUSH | s:PUSH ESI |
| 2172 | s:00407293 | s:8b8104030000 | s:MOV | s:MOV EAX,dword ptr [ECX + 0x304] |
| 2173 | s:00407299 | s:ffd0 | s:CALL | s:CALL EAX |
| 2174 | s:0040729b | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 2175 | s:0040729e | s:50 | s:PUSH | s:PUSH EAX |
| 2176 | s:0040729f | s:52 | s:PUSH | s:PUSH EDX |
| 2177 | s:004072a0 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 2178 | s:004072a6 | s:bacc454000 | s:MOV | s:MOV EDX,0x4045cc |
| 2179 | s:004072ab | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 2180 | s:004072ae | s:894588 | s:MOV | s:MOV dword ptr [EBP + -0x78],EAX |
| 2181 | s:004072b1 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 2182 | s:004072b7 | s:686c454000 | s:PUSH | s:PUSH 0x40456c |
| 2183 | s:004072bc | s:53 | s:PUSH | s:PUSH EBX |
| 2184 | s:004072bd | s:ff1550e14000 | s:CALL | s:CALL dword ptr [0x0040e150] |
| 2185 | s:004072c3 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 2186 | s:004072c5 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2187 | s:004072c8 | s:ffd7 | s:CALL | s:CALL EDI |
| 2188 | s:004072ca | s:50 | s:PUSH | s:PUSH EAX |
| 2189 | s:004072cb | s:ff1584e14000 | s:CALL | s:CALL dword ptr [0x0040e184] |
| 2190 | s:004072d1 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 2191 | s:004072d3 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 2192 | s:004072d6 | s:ffd7 | s:CALL | s:CALL EDI |
| 2193 | s:004072d8 | s:8d45d4 | s:LEA | s:LEA EAX,[EBP + -0x2c] |
| 2194 | s:004072db | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 2195 | s:004072de | s:50 | s:PUSH | s:PUSH EAX |
| 2196 | s:004072df | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 2197 | s:004072e2 | s:51 | s:PUSH | s:PUSH ECX |
| 2198 | s:004072e3 | s:8d4638 | s:LEA | s:LEA EAX,[ESI + 0x38] |
| 2199 | s:004072e6 | s:52 | s:PUSH | s:PUSH EDX |
| 2200 | s:004072e7 | s:50 | s:PUSH | s:PUSH EAX |
| 2201 | s:004072e8 | s:56 | s:PUSH | s:PUSH ESI |
| 2202 | s:004072e9 | s:ff9558ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff58] |
| 2203 | s:004072ef | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2204 | s:004072f1 | s:7d12 | s:JGE | s:JGE 0x00407305 |
| 2205 | s:004072f3 | s:6800070000 | s:PUSH | s:PUSH 0x700 |
| 2206 | s:004072f8 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 2207 | s:004072fd | s:56 | s:PUSH | s:PUSH ESI |
| 2208 | s:004072fe | s:50 | s:PUSH | s:PUSH EAX |
| 2209 | s:004072ff | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 2210 | s:00407305 | s:8b45d4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x2c] |
| 2211 | s:00407308 | s:8d4da8 | s:LEA | s:LEA ECX,[EBP + -0x58] |
| 2212 | s:0040730b | s:8945c0 | s:MOV | s:MOV dword ptr [EBP + -0x40],EAX |
| 2213 | s:0040730e | s:8d45b8 | s:LEA | s:LEA EAX,[EBP + -0x48] |
| 2214 | s:00407311 | s:50 | s:PUSH | s:PUSH EAX |
| 2215 | s:00407312 | s:51 | s:PUSH | s:PUSH ECX |
| 2216 | s:00407313 | s:c745d400000000 | s:MOV | s:MOV dword ptr [EBP + -0x2c],0x0 |
| 2217 | s:0040731a | s:c745b808000000 | s:MOV | s:MOV dword ptr [EBP + -0x48],0x8 |
| 2218 | s:00407321 | s:ff15b4e14000 | s:CALL | s:CALL dword ptr [0x0040e1b4] |
| 2219 | s:00407327 | s:8b5588 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x78] |
| 2220 | s:0040732a | s:8d45a8 | s:LEA | s:LEA EAX,[EBP + -0x58] |
| 2221 | s:0040732d | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 2222 | s:00407330 | s:50 | s:PUSH | s:PUSH EAX |
| 2223 | s:00407331 | s:8b1a | s:MOV | s:MOV EBX,dword ptr [EDX] |
| 2224 | s:00407333 | s:51 | s:PUSH | s:PUSH ECX |
| 2225 | s:00407334 | s:ff150ce24000 | s:CALL | s:CALL dword ptr [0x0040e20c] |
| 2226 | s:0040733a | s:899d4cffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff4c],EBX |
| 2227 | s:00407340 | s:8b5d88 | s:MOV | s:MOV EBX,dword ptr [EBP + -0x78] |
| 2228 | s:00407343 | s:8b954cffffff | s:MOV | s:MOV EDX,dword ptr [EBP + 0xffffff4c] |
| 2229 | s:00407349 | s:50 | s:PUSH | s:PUSH EAX |
| 2230 | s:0040734a | s:53 | s:PUSH | s:PUSH EBX |
| 2231 | s:0040734b | s:ff92a4000000 | s:CALL | s:CALL dword ptr [EDX + 0xa4] |
| 2232 | s:00407351 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2233 | s:00407353 | s:7d12 | s:JGE | s:JGE 0x00407367 |
| 2234 | s:00407355 | s:68a4000000 | s:PUSH | s:PUSH 0xa4 |
| 2235 | s:0040735a | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 2236 | s:0040735f | s:53 | s:PUSH | s:PUSH EBX |
| 2237 | s:00407360 | s:50 | s:PUSH | s:PUSH EAX |
| 2238 | s:00407361 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 2239 | s:00407367 | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 2240 | s:0040736a | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 2241 | s:0040736d | s:50 | s:PUSH | s:PUSH EAX |
| 2242 | s:0040736e | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 2243 | s:00407371 | s:51 | s:PUSH | s:PUSH ECX |
| 2244 | s:00407372 | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 2245 | s:00407375 | s:52 | s:PUSH | s:PUSH EDX |
| 2246 | s:00407376 | s:50 | s:PUSH | s:PUSH EAX |
| 2247 | s:00407377 | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 2248 | s:00407379 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 2249 | s:0040737f | s:83c414 | s:ADD | s:ADD ESP,0x14 |
| 2250 | s:00407382 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 2251 | s:00407385 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 2252 | s:0040738b | s:8d4da8 | s:LEA | s:LEA ECX,[EBP + -0x58] |
| 2253 | s:0040738e | s:8d55b8 | s:LEA | s:LEA EDX,[EBP + -0x48] |
| 2254 | s:00407391 | s:51 | s:PUSH | s:PUSH ECX |
| 2255 | s:00407392 | s:52 | s:PUSH | s:PUSH EDX |
| 2256 | s:00407393 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 2257 | s:00407395 | s:ff156ce14000 | s:CALL | s:CALL dword ptr [0x0040e16c] |
| 2258 | s:0040739b | s:8b8560ffffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xffffff60] |
| 2259 | s:004073a1 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 2260 | s:004073a4 | s:56 | s:PUSH | s:PUSH ESI |
| 2261 | s:004073a5 | s:ff9004030000 | s:CALL | s:CALL dword ptr [EAX + 0x304] |
| 2262 | s:004073ab | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 2263 | s:004073ae | s:50 | s:PUSH | s:PUSH EAX |
| 2264 | s:004073af | s:51 | s:PUSH | s:PUSH ECX |
| 2265 | s:004073b0 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 2266 | s:004073b6 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 2267 | s:004073b8 | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 2268 | s:004073bb | s:50 | s:PUSH | s:PUSH EAX |
| 2269 | s:004073bc | s:53 | s:PUSH | s:PUSH EBX |
| 2270 | s:004073bd | s:8b13 | s:MOV | s:MOV EDX,dword ptr [EBX] |
| 2271 | s:004073bf | s:ff92a0000000 | s:CALL | s:CALL dword ptr [EDX + 0xa0] |
| 2272 | s:004073c5 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2273 | s:004073c7 | s:7d12 | s:JGE | s:JGE 0x004073db |
| 2274 | s:004073c9 | s:68a0000000 | s:PUSH | s:PUSH 0xa0 |
| 2275 | s:004073ce | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 2276 | s:004073d3 | s:53 | s:PUSH | s:PUSH EBX |
| 2277 | s:004073d4 | s:50 | s:PUSH | s:PUSH EAX |
| 2278 | s:004073d5 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 2279 | s:004073db | s:8b55e0 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x20] |
| 2280 | s:004073de | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 2281 | s:004073e1 | s:c745e000000000 | s:MOV | s:MOV dword ptr [EBP + -0x20],0x0 |
| 2282 | s:004073e8 | s:ffd7 | s:CALL | s:CALL EDI |
| 2283 | s:004073ea | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 2284 | s:004073ed | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 2285 | s:004073f3 | s:8b4de4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x1c] |
| 2286 | s:004073f6 | s:51 | s:PUSH | s:PUSH ECX |
| 2287 | s:004073f7 | s:68cc454000 | s:PUSH | s:PUSH 0x4045cc |
| 2288 | s:004073fc | s:ff15cce14000 | s:CALL | s:CALL dword ptr [0x0040e1cc] |
| 2289 | s:00407402 | s:8b5de8 | s:MOV | s:MOV EBX,dword ptr [EBP + -0x18] |
| 2290 | s:00407405 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2291 | s:00407407 | s:753f | s:JNZ | s:JNZ 0x00407448 |
| 2292 | s:00407409 | s:6681fbe703 | s:CMP | s:CMP BX,0x3e7 |
| 2293 | s:0040740e | s:750e | s:JNZ | s:JNZ 0x0040741e |
| 2294 | s:00407410 | s:bae0454000 | s:MOV | s:MOV EDX,0x4045e0 |
| 2295 | s:00407415 | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 2296 | s:00407418 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 2297 | s:0040741e | s:6681fbe603 | s:CMP | s:CMP BX,0x3e6 |
| 2298 | s:00407423 | s:750e | s:JNZ | s:JNZ 0x00407433 |
| 2299 | s:00407425 | s:ba14464000 | s:MOV | s:MOV EDX,0x404614 |
| 2300 | s:0040742a | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 2301 | s:0040742d | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 2302 | s:00407433 | s:6681fbe503 | s:CMP | s:CMP BX,0x3e5 |
| 2303 | s:00407438 | s:750e | s:JNZ | s:JNZ 0x00407448 |
| 2304 | s:0040743a | s:ba74464000 | s:MOV | s:MOV EDX,0x404674 |
| 2305 | s:0040743f | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 2306 | s:00407442 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 2307 | s:00407448 | s:8b55e4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x1c] |
| 2308 | s:0040744b | s:52 | s:PUSH | s:PUSH EDX |
| 2309 | s:0040744c | s:68cc454000 | s:PUSH | s:PUSH 0x4045cc |
| 2310 | s:00407451 | s:ff15cce14000 | s:CALL | s:CALL dword ptr [0x0040e1cc] |
| 2311 | s:00407457 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2312 | s:00407459 | s:0f84dd000000 | s:JZ | s:JZ 0x0040753c |
| 2313 | s:0040745f | s:a138b04000 | s:MOV | s:MOV EAX,[0x0040b038] |
| 2314 | s:00407464 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2315 | s:00407466 | s:7515 | s:JNZ | s:JNZ 0x0040747d |
| 2316 | s:00407468 | s:6838b04000 | s:PUSH | s:PUSH 0x40b038 |
| 2317 | s:0040746d | s:68f8224000 | s:PUSH | s:PUSH 0x4022f8 |
| 2318 | s:00407472 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 2319 | s:00407478 | s:a138b04000 | s:MOV | s:MOV EAX,[0x0040b038] |
| 2320 | s:0040747d | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 2321 | s:0040747f | s:50 | s:PUSH | s:PUSH EAX |
| 2322 | s:00407480 | s:ff910c030000 | s:CALL | s:CALL dword ptr [ECX + 0x30c] |
| 2323 | s:00407486 | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 2324 | s:00407489 | s:50 | s:PUSH | s:PUSH EAX |
| 2325 | s:0040748a | s:52 | s:PUSH | s:PUSH EDX |
| 2326 | s:0040748b | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 2327 | s:00407491 | s:8b18 | s:MOV | s:MOV EBX,dword ptr [EAX] |
| 2328 | s:00407493 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 2329 | s:00407496 | s:89458c | s:MOV | s:MOV dword ptr [EBP + -0x74],EAX |
| 2330 | s:00407499 | s:8bc4 | s:MOV | s:MOV EAX,ESP |
| 2331 | s:0040749b | s:ba0a000000 | s:MOV | s:MOV EDX,0xa |
| 2332 | s:004074a0 | s:b904000280 | s:MOV | s:MOV ECX,0x80020004 |
| 2333 | s:004074a5 | s:8910 | s:MOV | s:MOV dword ptr [EAX],EDX |
| 2334 | s:004074a7 | s:8b559c | s:MOV | s:MOV EDX,dword ptr [EBP + -0x64] |
| 2335 | s:004074aa | s:895004 | s:MOV | s:MOV dword ptr [EAX + 0x4],EDX |
| 2336 | s:004074ad | s:8b55e8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x18] |
| 2337 | s:004074b0 | s:52 | s:PUSH | s:PUSH EDX |
| 2338 | s:004074b1 | s:894808 | s:MOV | s:MOV dword ptr [EAX + 0x8],ECX |
| 2339 | s:004074b4 | s:8b4da4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x5c] |
| 2340 | s:004074b7 | s:89480c | s:MOV | s:MOV dword ptr [EAX + 0xc],ECX |
| 2341 | s:004074ba | s:ff1550e14000 | s:CALL | s:CALL dword ptr [0x0040e150] |
| 2342 | s:004074c0 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 2343 | s:004074c2 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2344 | s:004074c5 | s:ffd7 | s:CALL | s:CALL EDI |
| 2345 | s:004074c7 | s:50 | s:PUSH | s:PUSH EAX |
| 2346 | s:004074c8 | s:68cc464000 | s:PUSH | s:PUSH 0x4046cc |
| 2347 | s:004074cd | s:ff1584e14000 | s:CALL | s:CALL dword ptr [0x0040e184] |
| 2348 | s:004074d3 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 2349 | s:004074d5 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 2350 | s:004074d8 | s:ffd7 | s:CALL | s:CALL EDI |
| 2351 | s:004074da | s:50 | s:PUSH | s:PUSH EAX |
| 2352 | s:004074db | s:8b45e4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x1c] |
| 2353 | s:004074de | s:50 | s:PUSH | s:PUSH EAX |
| 2354 | s:004074df | s:ff1584e14000 | s:CALL | s:CALL dword ptr [0x0040e184] |
| 2355 | s:004074e5 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 2356 | s:004074e7 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 2357 | s:004074ea | s:ffd7 | s:CALL | s:CALL EDI |
| 2358 | s:004074ec | s:899d48ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff48],EBX |
| 2359 | s:004074f2 | s:8b5d8c | s:MOV | s:MOV EBX,dword ptr [EBP + -0x74] |
| 2360 | s:004074f5 | s:8b8d48ffffff | s:MOV | s:MOV ECX,dword ptr [EBP + 0xffffff48] |
| 2361 | s:004074fb | s:50 | s:PUSH | s:PUSH EAX |
| 2362 | s:004074fc | s:53 | s:PUSH | s:PUSH EBX |
| 2363 | s:004074fd | s:ff91ec010000 | s:CALL | s:CALL dword ptr [ECX + 0x1ec] |
| 2364 | s:00407503 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2365 | s:00407505 | s:7d12 | s:JGE | s:JGE 0x00407519 |
| 2366 | s:00407507 | s:68ec010000 | s:PUSH | s:PUSH 0x1ec |
| 2367 | s:0040750c | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 2368 | s:00407511 | s:53 | s:PUSH | s:PUSH EBX |
| 2369 | s:00407512 | s:50 | s:PUSH | s:PUSH EAX |
| 2370 | s:00407513 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 2371 | s:00407519 | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 2372 | s:0040751c | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 2373 | s:0040751f | s:52 | s:PUSH | s:PUSH EDX |
| 2374 | s:00407520 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2375 | s:00407523 | s:50 | s:PUSH | s:PUSH EAX |
| 2376 | s:00407524 | s:51 | s:PUSH | s:PUSH ECX |
| 2377 | s:00407525 | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 2378 | s:00407527 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 2379 | s:0040752d | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 2380 | s:00407530 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 2381 | s:00407533 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 2382 | s:00407539 | s:8b5de8 | s:MOV | s:MOV EBX,dword ptr [EBP + -0x18] |
| 2383 | s:0040753c | s:668b9578ffffff | s:MOV | s:MOV DX,word ptr [EBP + 0xffffff78] |
| 2384 | s:00407543 | s:6603d3 | s:ADD | s:ADD DX,BX |
| 2385 | s:00407546 | s:0f8080000000 | s:JO | s:JO 0x004075cc |
| 2386 | s:0040754c | s:8bda | s:MOV | s:MOV EBX,EDX |
| 2387 | s:0040754e | s:895de8 | s:MOV | s:MOV dword ptr [EBP + -0x18],EBX |
| 2388 | s:00407551 | s:e928fdffff | s:JMP | s:JMP 0x0040727e |
| 2389 | s:00407556 | s:68ad754000 | s:PUSH | s:PUSH 0x4075ad |
| 2390 | s:0040755b | s:eb46 | s:JMP | s:JMP 0x004075a3 |
| 2391 | s:0040755d | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 2392 | s:00407560 | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 2393 | s:00407563 | s:50 | s:PUSH | s:PUSH EAX |
| 2394 | s:00407564 | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 2395 | s:00407567 | s:51 | s:PUSH | s:PUSH ECX |
| 2396 | s:00407568 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 2397 | s:0040756b | s:52 | s:PUSH | s:PUSH EDX |
| 2398 | s:0040756c | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2399 | s:0040756f | s:50 | s:PUSH | s:PUSH EAX |
| 2400 | s:00407570 | s:51 | s:PUSH | s:PUSH ECX |
| 2401 | s:00407571 | s:6a05 | s:PUSH | s:PUSH 0x5 |
| 2402 | s:00407573 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 2403 | s:00407579 | s:83c418 | s:ADD | s:ADD ESP,0x18 |
| 2404 | s:0040757c | s:8d55c8 | s:LEA | s:LEA EDX,[EBP + -0x38] |
| 2405 | s:0040757f | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 2406 | s:00407582 | s:52 | s:PUSH | s:PUSH EDX |
| 2407 | s:00407583 | s:50 | s:PUSH | s:PUSH EAX |
| 2408 | s:00407584 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 2409 | s:00407586 | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 2410 | s:0040758c | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 2411 | s:0040758f | s:8d4da8 | s:LEA | s:LEA ECX,[EBP + -0x58] |
| 2412 | s:00407592 | s:8d55b8 | s:LEA | s:LEA EDX,[EBP + -0x48] |
| 2413 | s:00407595 | s:51 | s:PUSH | s:PUSH ECX |
| 2414 | s:00407596 | s:52 | s:PUSH | s:PUSH EDX |
| 2415 | s:00407597 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 2416 | s:00407599 | s:ff156ce14000 | s:CALL | s:CALL dword ptr [0x0040e16c] |
| 2417 | s:0040759f | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 2418 | s:004075a2 | s:c3 | s:RET | s:RET |
| 2419 | s:004075a3 | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 2420 | s:004075a6 | s:ff256ce24000 | s:JMP | s:JMP dword ptr [0x0040e26c] |
| 2421 | s:004075ad | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 2422 | s:004075b0 | s:50 | s:PUSH | s:PUSH EAX |
| 2423 | s:004075b1 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 2424 | s:004075b3 | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 2425 | s:004075b6 | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 2426 | s:004075b9 | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 2427 | s:004075bc | s:5f | s:POP | s:POP EDI |
| 2428 | s:004075bd | s:5e | s:POP | s:POP ESI |
| 2429 | s:004075be | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 2430 | s:004075c5 | s:5b | s:POP | s:POP EBX |
| 2431 | s:004075c6 | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 2432 | s:004075c8 | s:5d | s:POP | s:POP EBP |
| 2433 | s:004075c9 | s:c20400 | s:RET | s:RET 0x4 |
| 2434 | s:004075cc | s:ff1514e24000 | s:CALL | s:CALL dword ptr [0x0040e214] |
| 2435 | s:004075d2 | s:90 | s:NOP | s:NOP |
| 2436 | s:004075d3 | s:90 | s:NOP | s:NOP |
| 2437 | s:004075d4 | s:90 | s:NOP | s:NOP |
| 2438 | s:004075d5 | s:90 | s:NOP | s:NOP |
| 2439 | s:004075d6 | s:90 | s:NOP | s:NOP |
| 2440 | s:004075d7 | s:90 | s:NOP | s:NOP |
| 2441 | s:004075d8 | s:90 | s:NOP | s:NOP |
| 2442 | s:004075d9 | s:90 | s:NOP | s:NOP |
| 2443 | s:004075da | s:90 | s:NOP | s:NOP |
| 2444 | s:004075db | s:90 | s:NOP | s:NOP |
| 2445 | s:004075dc | s:90 | s:NOP | s:NOP |
| 2446 | s:004075dd | s:90 | s:NOP | s:NOP |
| 2447 | s:004075de | s:90 | s:NOP | s:NOP |
| 2448 | s:004075df | s:90 | s:NOP | s:NOP |
| 2449 | s:004075e0 | s:55 | s:PUSH | s:PUSH EBP |
| 2450 | s:004075e1 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 2451 | s:004075e3 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 2452 | s:004075e6 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 2453 | s:004075eb | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 2454 | s:004075f1 | s:50 | s:PUSH | s:PUSH EAX |
| 2455 | s:004075f2 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 2456 | s:004075f9 | s:83ec28 | s:SUB | s:SUB ESP,0x28 |
| 2457 | s:004075fc | s:53 | s:PUSH | s:PUSH EBX |
| 2458 | s:004075fd | s:56 | s:PUSH | s:PUSH ESI |
| 2459 | s:004075fe | s:8b7508 | s:MOV | s:MOV ESI,dword ptr [EBP + 0x8] |
| 2460 | s:00407601 | s:57 | s:PUSH | s:PUSH EDI |
| 2461 | s:00407602 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 2462 | s:00407605 | s:33ff | s:XOR | s:XOR EDI,EDI |
| 2463 | s:00407607 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 2464 | s:00407609 | s:c745f820104000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401020 |
| 2465 | s:00407610 | s:56 | s:PUSH | s:PUSH ESI |
| 2466 | s:00407611 | s:897dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],EDI |
| 2467 | s:00407614 | s:ff5004 | s:CALL | s:CALL dword ptr [EAX + 0x4] |
| 2468 | s:00407617 | s:8b4d18 | s:MOV | s:MOV ECX,dword ptr [EBP + 0x18] |
| 2469 | s:0040761a | s:8d55e8 | s:LEA | s:LEA EDX,[EBP + -0x18] |
| 2470 | s:0040761d | s:52 | s:PUSH | s:PUSH EDX |
| 2471 | s:0040761e | s:6a64 | s:PUSH | s:PUSH 0x64 |
| 2472 | s:00407620 | s:897de4 | s:MOV | s:MOV dword ptr [EBP + -0x1c],EDI |
| 2473 | s:00407623 | s:897de0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EDI |
| 2474 | s:00407626 | s:897ddc | s:MOV | s:MOV dword ptr [EBP + -0x24],EDI |
| 2475 | s:00407629 | s:897dd8 | s:MOV | s:MOV dword ptr [EBP + -0x28],EDI |
| 2476 | s:0040762c | s:897dd4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EDI |
| 2477 | s:0040762f | s:897dd0 | s:MOV | s:MOV dword ptr [EBP + -0x30],EDI |
| 2478 | s:00407632 | s:897dcc | s:MOV | s:MOV dword ptr [EBP + -0x34],EDI |
| 2479 | s:00407635 | s:8939 | s:MOV | s:MOV dword ptr [ECX],EDI |
| 2480 | s:00407637 | s:ff15dce14000 | s:CALL | s:CALL dword ptr [0x0040e1dc] |
| 2481 | s:0040763d | s:8b4634 | s:MOV | s:MOV EAX,dword ptr [ESI + 0x34] |
| 2482 | s:00407640 | s:8d5e34 | s:LEA | s:LEA EBX,[ESI + 0x34] |
| 2483 | s:00407643 | s:8b3540e24000 | s:MOV | s:MOV ESI,dword ptr [0x0040e240] |
| 2484 | s:00407649 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 2485 | s:0040764c | s:50 | s:PUSH | s:PUSH EAX |
| 2486 | s:0040764d | s:51 | s:PUSH | s:PUSH ECX |
| 2487 | s:0040764e | s:ffd6 | s:CALL | s:CALL ESI |
| 2488 | s:00407650 | s:8b55e8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x18] |
| 2489 | s:00407653 | s:50 | s:PUSH | s:PUSH EAX |
| 2490 | s:00407654 | s:6a63 | s:PUSH | s:PUSH 0x63 |
| 2491 | s:00407656 | s:8d45d4 | s:LEA | s:LEA EAX,[EBP + -0x2c] |
| 2492 | s:00407659 | s:52 | s:PUSH | s:PUSH EDX |
| 2493 | s:0040765a | s:50 | s:PUSH | s:PUSH EAX |
| 2494 | s:0040765b | s:ffd6 | s:CALL | s:CALL ESI |
| 2495 | s:0040765d | s:8b4d14 | s:MOV | s:MOV ECX,dword ptr [EBP + 0x14] |
| 2496 | s:00407660 | s:50 | s:PUSH | s:PUSH EAX |
| 2497 | s:00407661 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 2498 | s:00407664 | s:8b11 | s:MOV | s:MOV EDX,dword ptr [ECX] |
| 2499 | s:00407666 | s:52 | s:PUSH | s:PUSH EDX |
| 2500 | s:00407667 | s:50 | s:PUSH | s:PUSH EAX |
| 2501 | s:00407668 | s:ffd6 | s:CALL | s:CALL ESI |
| 2502 | s:0040766a | s:8b4d10 | s:MOV | s:MOV ECX,dword ptr [EBP + 0x10] |
| 2503 | s:0040766d | s:50 | s:PUSH | s:PUSH EAX |
| 2504 | s:0040766e | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 2505 | s:00407671 | s:8b11 | s:MOV | s:MOV EDX,dword ptr [ECX] |
| 2506 | s:00407673 | s:52 | s:PUSH | s:PUSH EDX |
| 2507 | s:00407674 | s:50 | s:PUSH | s:PUSH EAX |
| 2508 | s:00407675 | s:ffd6 | s:CALL | s:CALL ESI |
| 2509 | s:00407677 | s:8b4d0c | s:MOV | s:MOV ECX,dword ptr [EBP + 0xc] |
| 2510 | s:0040767a | s:50 | s:PUSH | s:PUSH EAX |
| 2511 | s:0040767b | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 2512 | s:0040767e | s:8b11 | s:MOV | s:MOV EDX,dword ptr [ECX] |
| 2513 | s:00407680 | s:52 | s:PUSH | s:PUSH EDX |
| 2514 | s:00407681 | s:50 | s:PUSH | s:PUSH EAX |
| 2515 | s:00407682 | s:ffd6 | s:CALL | s:CALL ESI |
| 2516 | s:00407684 | s:50 | s:PUSH | s:PUSH EAX |
| 2517 | s:00407685 | s:e8dac9ffff | s:CALL | s:CALL 0x00404064 |
| 2518 | s:0040768a | s:ff158ce14000 | s:CALL | s:CALL dword ptr [0x0040e18c] |
| 2519 | s:00407690 | s:8b4de0 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x20] |
| 2520 | s:00407693 | s:8b550c | s:MOV | s:MOV EDX,dword ptr [EBP + 0xc] |
| 2521 | s:00407696 | s:8b35f8e14000 | s:MOV | s:MOV ESI,dword ptr [0x0040e1f8] |
| 2522 | s:0040769c | s:51 | s:PUSH | s:PUSH ECX |
| 2523 | s:0040769d | s:52 | s:PUSH | s:PUSH EDX |
| 2524 | s:0040769e | s:ffd6 | s:CALL | s:CALL ESI |
| 2525 | s:004076a0 | s:8b45dc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x24] |
| 2526 | s:004076a3 | s:8b4d10 | s:MOV | s:MOV ECX,dword ptr [EBP + 0x10] |
| 2527 | s:004076a6 | s:50 | s:PUSH | s:PUSH EAX |
| 2528 | s:004076a7 | s:51 | s:PUSH | s:PUSH ECX |
| 2529 | s:004076a8 | s:ffd6 | s:CALL | s:CALL ESI |
| 2530 | s:004076aa | s:8b55d8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x28] |
| 2531 | s:004076ad | s:8b4514 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x14] |
| 2532 | s:004076b0 | s:52 | s:PUSH | s:PUSH EDX |
| 2533 | s:004076b1 | s:50 | s:PUSH | s:PUSH EAX |
| 2534 | s:004076b2 | s:ffd6 | s:CALL | s:CALL ESI |
| 2535 | s:004076b4 | s:8b4dd4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x2c] |
| 2536 | s:004076b7 | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 2537 | s:004076ba | s:51 | s:PUSH | s:PUSH ECX |
| 2538 | s:004076bb | s:52 | s:PUSH | s:PUSH EDX |
| 2539 | s:004076bc | s:ffd6 | s:CALL | s:CALL ESI |
| 2540 | s:004076be | s:50 | s:PUSH | s:PUSH EAX |
| 2541 | s:004076bf | s:8b45e8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x18] |
| 2542 | s:004076c2 | s:50 | s:PUSH | s:PUSH EAX |
| 2543 | s:004076c3 | s:57 | s:PUSH | s:PUSH EDI |
| 2544 | s:004076c4 | s:ff1588e14000 | s:CALL | s:CALL dword ptr [0x0040e188] |
| 2545 | s:004076ca | s:8b4dcc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x34] |
| 2546 | s:004076cd | s:51 | s:PUSH | s:PUSH ECX |
| 2547 | s:004076ce | s:53 | s:PUSH | s:PUSH EBX |
| 2548 | s:004076cf | s:ffd6 | s:CALL | s:CALL ESI |
| 2549 | s:004076d1 | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 2550 | s:004076d4 | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 2551 | s:004076d7 | s:52 | s:PUSH | s:PUSH EDX |
| 2552 | s:004076d8 | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 2553 | s:004076db | s:50 | s:PUSH | s:PUSH EAX |
| 2554 | s:004076dc | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 2555 | s:004076df | s:51 | s:PUSH | s:PUSH ECX |
| 2556 | s:004076e0 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 2557 | s:004076e3 | s:52 | s:PUSH | s:PUSH EDX |
| 2558 | s:004076e4 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2559 | s:004076e7 | s:50 | s:PUSH | s:PUSH EAX |
| 2560 | s:004076e8 | s:51 | s:PUSH | s:PUSH ECX |
| 2561 | s:004076e9 | s:6a06 | s:PUSH | s:PUSH 0x6 |
| 2562 | s:004076eb | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 2563 | s:004076f1 | s:8b55e8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x18] |
| 2564 | s:004076f4 | s:83c41c | s:ADD | s:ADD ESP,0x1c |
| 2565 | s:004076f7 | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 2566 | s:004076fa | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 2567 | s:00407700 | s:6844774000 | s:PUSH | s:PUSH 0x407744 |
| 2568 | s:00407705 | s:eb33 | s:JMP | s:JMP 0x0040773a |
| 2569 | s:00407707 | s:f645fc04 | s:TEST | s:TEST byte ptr [EBP + -0x4],0x4 |
| 2570 | s:0040770b | s:7409 | s:JZ | s:JZ 0x00407716 |
| 2571 | s:0040770d | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 2572 | s:00407710 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 2573 | s:00407716 | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 2574 | s:00407719 | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 2575 | s:0040771c | s:52 | s:PUSH | s:PUSH EDX |
| 2576 | s:0040771d | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 2577 | s:00407720 | s:50 | s:PUSH | s:PUSH EAX |
| 2578 | s:00407721 | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 2579 | s:00407724 | s:51 | s:PUSH | s:PUSH ECX |
| 2580 | s:00407725 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 2581 | s:00407728 | s:52 | s:PUSH | s:PUSH EDX |
| 2582 | s:00407729 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2583 | s:0040772c | s:50 | s:PUSH | s:PUSH EAX |
| 2584 | s:0040772d | s:51 | s:PUSH | s:PUSH ECX |
| 2585 | s:0040772e | s:6a06 | s:PUSH | s:PUSH 0x6 |
| 2586 | s:00407730 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 2587 | s:00407736 | s:83c41c | s:ADD | s:ADD ESP,0x1c |
| 2588 | s:00407739 | s:c3 | s:RET | s:RET |
| 2589 | s:0040773a | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 2590 | s:0040773d | s:ff256ce24000 | s:JMP | s:JMP dword ptr [0x0040e26c] |
| 2591 | s:00407744 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 2592 | s:00407747 | s:50 | s:PUSH | s:PUSH EAX |
| 2593 | s:00407748 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 2594 | s:0040774a | s:ff5208 | s:CALL | s:CALL dword ptr [EDX + 0x8] |
| 2595 | s:0040774d | s:8b4518 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x18] |
| 2596 | s:00407750 | s:8b4de4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x1c] |
| 2597 | s:00407753 | s:5f | s:POP | s:POP EDI |
| 2598 | s:00407754 | s:5e | s:POP | s:POP ESI |
| 2599 | s:00407755 | s:8908 | s:MOV | s:MOV dword ptr [EAX],ECX |
| 2600 | s:00407757 | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 2601 | s:0040775a | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 2602 | s:0040775d | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 2603 | s:00407764 | s:5b | s:POP | s:POP EBX |
| 2604 | s:00407765 | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 2605 | s:00407767 | s:5d | s:POP | s:POP EBP |
| 2606 | s:00407768 | s:c21400 | s:RET | s:RET 0x14 |
| 2607 | s:00407770 | s:55 | s:PUSH | s:PUSH EBP |
| 2608 | s:00407771 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 2609 | s:00407773 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 2610 | s:00407776 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 2611 | s:0040777b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 2612 | s:00407781 | s:50 | s:PUSH | s:PUSH EAX |
| 2613 | s:00407782 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 2614 | s:00407789 | s:83ec14 | s:SUB | s:SUB ESP,0x14 |
| 2615 | s:0040778c | s:53 | s:PUSH | s:PUSH EBX |
| 2616 | s:0040778d | s:56 | s:PUSH | s:PUSH ESI |
| 2617 | s:0040778e | s:8b7508 | s:MOV | s:MOV ESI,dword ptr [EBP + 0x8] |
| 2618 | s:00407791 | s:57 | s:PUSH | s:PUSH EDI |
| 2619 | s:00407792 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 2620 | s:00407795 | s:33db | s:XOR | s:XOR EBX,EBX |
| 2621 | s:00407797 | s:8b3e | s:MOV | s:MOV EDI,dword ptr [ESI] |
| 2622 | s:00407799 | s:c745f830104000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401030 |
| 2623 | s:004077a0 | s:56 | s:PUSH | s:PUSH ESI |
| 2624 | s:004077a1 | s:895dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],EBX |
| 2625 | s:004077a4 | s:ff5704 | s:CALL | s:CALL dword ptr [EDI + 0x4] |
| 2626 | s:004077a7 | s:895de8 | s:MOV | s:MOV dword ptr [EBP + -0x18],EBX |
| 2627 | s:004077aa | s:895de4 | s:MOV | s:MOV dword ptr [EBP + -0x1c],EBX |
| 2628 | s:004077ad | s:8b1d2ce24000 | s:MOV | s:MOV EBX,dword ptr [0x0040e22c] |
| 2629 | s:004077b3 | s:bad8464000 | s:MOV | s:MOV EDX,0x4046d8 |
| 2630 | s:004077b8 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 2631 | s:004077bb | s:ffd3 | s:CALL | s:CALL EBX |
| 2632 | s:004077bd | s:8b4510 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x10] |
| 2633 | s:004077c0 | s:668338ff | s:CMP | s:CMP word ptr [EAX],-0x1 |
| 2634 | s:004077c4 | s:750a | s:JNZ | s:JNZ 0x004077d0 |
| 2635 | s:004077c6 | s:bae4464000 | s:MOV | s:MOV EDX,0x4046e4 |
| 2636 | s:004077cb | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 2637 | s:004077ce | s:ffd3 | s:CALL | s:CALL EBX |
| 2638 | s:004077d0 | s:baf0464000 | s:MOV | s:MOV EDX,0x4046f0 |
| 2639 | s:004077d5 | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 2640 | s:004077d8 | s:ffd3 | s:CALL | s:CALL EBX |
| 2641 | s:004077da | s:8b550c | s:MOV | s:MOV EDX,dword ptr [EBP + 0xc] |
| 2642 | s:004077dd | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 2643 | s:004077e0 | s:51 | s:PUSH | s:PUSH ECX |
| 2644 | s:004077e1 | s:8d45e4 | s:LEA | s:LEA EAX,[EBP + -0x1c] |
| 2645 | s:004077e4 | s:52 | s:PUSH | s:PUSH EDX |
| 2646 | s:004077e5 | s:50 | s:PUSH | s:PUSH EAX |
| 2647 | s:004077e6 | s:56 | s:PUSH | s:PUSH ESI |
| 2648 | s:004077e7 | s:ff970c070000 | s:CALL | s:CALL dword ptr [EDI + 0x70c] |
| 2649 | s:004077ed | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2650 | s:004077ef | s:7d12 | s:JGE | s:JGE 0x00407803 |
| 2651 | s:004077f1 | s:680c070000 | s:PUSH | s:PUSH 0x70c |
| 2652 | s:004077f6 | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 2653 | s:004077fb | s:56 | s:PUSH | s:PUSH ESI |
| 2654 | s:004077fc | s:50 | s:PUSH | s:PUSH EAX |
| 2655 | s:004077fd | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 2656 | s:00407803 | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 2657 | s:00407806 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 2658 | s:0040780c | s:6827784000 | s:PUSH | s:PUSH 0x407827 |
| 2659 | s:00407811 | s:eb0a | s:JMP | s:JMP 0x0040781d |
| 2660 | s:00407813 | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 2661 | s:00407816 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 2662 | s:0040781c | s:c3 | s:RET | s:RET |
| 2663 | s:0040781d | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 2664 | s:00407820 | s:ff256ce24000 | s:JMP | s:JMP dword ptr [0x0040e26c] |
| 2665 | s:00407827 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 2666 | s:0040782a | s:50 | s:PUSH | s:PUSH EAX |
| 2667 | s:0040782b | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 2668 | s:0040782d | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 2669 | s:00407830 | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 2670 | s:00407833 | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 2671 | s:00407836 | s:5f | s:POP | s:POP EDI |
| 2672 | s:00407837 | s:5e | s:POP | s:POP ESI |
| 2673 | s:00407838 | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 2674 | s:0040783f | s:5b | s:POP | s:POP EBX |
| 2675 | s:00407840 | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 2676 | s:00407842 | s:5d | s:POP | s:POP EBP |
| 2677 | s:00407843 | s:c20c00 | s:RET | s:RET 0xc |
| 2678 | s:00407850 | s:55 | s:PUSH | s:PUSH EBP |
| 2679 | s:00407851 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 2680 | s:00407853 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 2681 | s:00407856 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 2682 | s:0040785b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 2683 | s:00407861 | s:50 | s:PUSH | s:PUSH EAX |
| 2684 | s:00407862 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 2685 | s:00407869 | s:83ec48 | s:SUB | s:SUB ESP,0x48 |
| 2686 | s:0040786c | s:53 | s:PUSH | s:PUSH EBX |
| 2687 | s:0040786d | s:56 | s:PUSH | s:PUSH ESI |
| 2688 | s:0040786e | s:8b7508 | s:MOV | s:MOV ESI,dword ptr [EBP + 0x8] |
| 2689 | s:00407871 | s:57 | s:PUSH | s:PUSH EDI |
| 2690 | s:00407872 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 2691 | s:00407875 | s:33ff | s:XOR | s:XOR EDI,EDI |
| 2692 | s:00407877 | s:8b1e | s:MOV | s:MOV EBX,dword ptr [ESI] |
| 2693 | s:00407879 | s:c745f840104000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401040 |
| 2694 | s:00407880 | s:56 | s:PUSH | s:PUSH ESI |
| 2695 | s:00407881 | s:897dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],EDI |
| 2696 | s:00407884 | s:ff5304 | s:CALL | s:CALL dword ptr [EBX + 0x4] |
| 2697 | s:00407887 | s:bae4464000 | s:MOV | s:MOV EDX,0x4046e4 |
| 2698 | s:0040788c | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 2699 | s:0040788f | s:897de8 | s:MOV | s:MOV dword ptr [EBP + -0x18],EDI |
| 2700 | s:00407892 | s:897de4 | s:MOV | s:MOV dword ptr [EBP + -0x1c],EDI |
| 2701 | s:00407895 | s:897de0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EDI |
| 2702 | s:00407898 | s:897dd8 | s:MOV | s:MOV dword ptr [EBP + -0x28],EDI |
| 2703 | s:0040789b | s:897dd4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EDI |
| 2704 | s:0040789e | s:897dc4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],EDI |
| 2705 | s:004078a1 | s:897db4 | s:MOV | s:MOV dword ptr [EBP + -0x4c],EDI |
| 2706 | s:004078a4 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 2707 | s:004078aa | s:8b4510 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x10] |
| 2708 | s:004078ad | s:663938 | s:CMP | s:CMP word ptr [EAX],DI |
| 2709 | s:004078b0 | s:750e | s:JNZ | s:JNZ 0x004078c0 |
| 2710 | s:004078b2 | s:bad8464000 | s:MOV | s:MOV EDX,0x4046d8 |
| 2711 | s:004078b7 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 2712 | s:004078ba | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 2713 | s:004078c0 | s:baf0464000 | s:MOV | s:MOV EDX,0x4046f0 |
| 2714 | s:004078c5 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 2715 | s:004078c8 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 2716 | s:004078ce | s:8b450c | s:MOV | s:MOV EAX,dword ptr [EBP + 0xc] |
| 2717 | s:004078d1 | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 2718 | s:004078d4 | s:8d55e8 | s:LEA | s:LEA EDX,[EBP + -0x18] |
| 2719 | s:004078d7 | s:51 | s:PUSH | s:PUSH ECX |
| 2720 | s:004078d8 | s:52 | s:PUSH | s:PUSH EDX |
| 2721 | s:004078d9 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 2722 | s:004078dc | s:50 | s:PUSH | s:PUSH EAX |
| 2723 | s:004078dd | s:51 | s:PUSH | s:PUSH ECX |
| 2724 | s:004078de | s:56 | s:PUSH | s:PUSH ESI |
| 2725 | s:004078df | s:ff9300070000 | s:CALL | s:CALL dword ptr [EBX + 0x700] |
| 2726 | s:004078e5 | s:3bc7 | s:CMP | s:CMP EAX,EDI |
| 2727 | s:004078e7 | s:7d12 | s:JGE | s:JGE 0x004078fb |
| 2728 | s:004078e9 | s:6800070000 | s:PUSH | s:PUSH 0x700 |
| 2729 | s:004078ee | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 2730 | s:004078f3 | s:56 | s:PUSH | s:PUSH ESI |
| 2731 | s:004078f4 | s:50 | s:PUSH | s:PUSH EAX |
| 2732 | s:004078f5 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 2733 | s:004078fb | s:8b55d4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x2c] |
| 2734 | s:004078fe | s:8b3550e24000 | s:MOV | s:MOV ESI,dword ptr [0x0040e250] |
| 2735 | s:00407904 | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 2736 | s:00407907 | s:897dd4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EDI |
| 2737 | s:0040790a | s:ffd6 | s:CALL | s:CALL ESI |
| 2738 | s:0040790c | s:8b1d6ce24000 | s:MOV | s:MOV EBX,dword ptr [0x0040e26c] |
| 2739 | s:00407912 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 2740 | s:00407915 | s:ffd3 | s:CALL | s:CALL EBX |
| 2741 | s:00407917 | s:8b55e4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x1c] |
| 2742 | s:0040791a | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 2743 | s:0040791c | s:52 | s:PUSH | s:PUSH EDX |
| 2744 | s:0040791d | s:ff1548e24000 | s:CALL | s:CALL dword ptr [0x0040e248] |
| 2745 | s:00407923 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 2746 | s:00407925 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 2747 | s:00407928 | s:ffd6 | s:CALL | s:CALL ESI |
| 2748 | s:0040792a | s:8d4db4 | s:LEA | s:LEA ECX,[EBP + -0x4c] |
| 2749 | s:0040792d | s:8d55c4 | s:LEA | s:LEA EDX,[EBP + -0x3c] |
| 2750 | s:00407930 | s:8d45e8 | s:LEA | s:LEA EAX,[EBP + -0x18] |
| 2751 | s:00407933 | s:51 | s:PUSH | s:PUSH ECX |
| 2752 | s:00407934 | s:52 | s:PUSH | s:PUSH EDX |
| 2753 | s:00407935 | s:8945bc | s:MOV | s:MOV dword ptr [EBP + -0x44],EAX |
| 2754 | s:00407938 | s:c745b408400000 | s:MOV | s:MOV dword ptr [EBP + -0x4c],0x4008 |
| 2755 | s:0040793f | s:ff15c0e14000 | s:CALL | s:CALL dword ptr [0x0040e1c0] |
| 2756 | s:00407945 | s:8d45c4 | s:LEA | s:LEA EAX,[EBP + -0x3c] |
| 2757 | s:00407948 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 2758 | s:0040794b | s:50 | s:PUSH | s:PUSH EAX |
| 2759 | s:0040794c | s:51 | s:PUSH | s:PUSH ECX |
| 2760 | s:0040794d | s:ff150ce24000 | s:CALL | s:CALL dword ptr [0x0040e20c] |
| 2761 | s:00407953 | s:50 | s:PUSH | s:PUSH EAX |
| 2762 | s:00407954 | s:ff157ce14000 | s:CALL | s:CALL dword ptr [0x0040e17c] |
| 2763 | s:0040795a | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 2764 | s:0040795c | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 2765 | s:0040795f | s:ffd6 | s:CALL | s:CALL ESI |
| 2766 | s:00407961 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 2767 | s:00407964 | s:ffd3 | s:CALL | s:CALL EBX |
| 2768 | s:00407966 | s:8d4dc4 | s:LEA | s:LEA ECX,[EBP + -0x3c] |
| 2769 | s:00407969 | s:ff155ce14000 | s:CALL | s:CALL dword ptr [0x0040e15c] |
| 2770 | s:0040796f | s:8b55e8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x18] |
| 2771 | s:00407972 | s:8b35cce14000 | s:MOV | s:MOV ESI,dword ptr [0x0040e1cc] |
| 2772 | s:00407978 | s:52 | s:PUSH | s:PUSH EDX |
| 2773 | s:00407979 | s:6800474000 | s:PUSH | s:PUSH 0x404700 |
| 2774 | s:0040797e | s:ffd6 | s:CALL | s:CALL ESI |
| 2775 | s:00407980 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2776 | s:00407982 | s:7503 | s:JNZ | s:JNZ 0x00407987 |
| 2777 | s:00407984 | s:83cfff | s:OR | s:OR EDI,0xffffffff |
| 2778 | s:00407987 | s:8b45e8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x18] |
| 2779 | s:0040798a | s:50 | s:PUSH | s:PUSH EAX |
| 2780 | s:0040798b | s:6808474000 | s:PUSH | s:PUSH 0x404708 |
| 2781 | s:00407990 | s:ffd6 | s:CALL | s:CALL ESI |
| 2782 | s:00407992 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2783 | s:00407994 | s:7502 | s:JNZ | s:JNZ 0x00407998 |
| 2784 | s:00407996 | s:33ff | s:XOR | s:XOR EDI,EDI |
| 2785 | s:00407998 | s:8b4de8 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x18] |
| 2786 | s:0040799b | s:51 | s:PUSH | s:PUSH ECX |
| 2787 | s:0040799c | s:6810474000 | s:PUSH | s:PUSH 0x404710 |
| 2788 | s:004079a1 | s:ffd6 | s:CALL | s:CALL ESI |
| 2789 | s:004079a3 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2790 | s:004079a5 | s:7503 | s:JNZ | s:JNZ 0x004079aa |
| 2791 | s:004079a7 | s:83cfff | s:OR | s:OR EDI,0xffffffff |
| 2792 | s:004079aa | s:8b55e8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x18] |
| 2793 | s:004079ad | s:52 | s:PUSH | s:PUSH EDX |
| 2794 | s:004079ae | s:68c4454000 | s:PUSH | s:PUSH 0x4045c4 |
| 2795 | s:004079b3 | s:ffd6 | s:CALL | s:CALL ESI |
| 2796 | s:004079b5 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2797 | s:004079b7 | s:7502 | s:JNZ | s:JNZ 0x004079bb |
| 2798 | s:004079b9 | s:33ff | s:XOR | s:XOR EDI,EDI |
| 2799 | s:004079bb | s:6683ffff | s:CMP | s:CMP DI,-0x1 |
| 2800 | s:004079bf | s:7507 | s:JNZ | s:JNZ 0x004079c8 |
| 2801 | s:004079c1 | s:c745e001000000 | s:MOV | s:MOV dword ptr [EBP + -0x20],0x1 |
| 2802 | s:004079c8 | s:6685ff | s:TEST | s:TEST DI,DI |
| 2803 | s:004079cb | s:7507 | s:JNZ | s:JNZ 0x004079d4 |
| 2804 | s:004079cd | s:c745e000000000 | s:MOV | s:MOV dword ptr [EBP + -0x20],0x0 |
| 2805 | s:004079d4 | s:68097a4000 | s:PUSH | s:PUSH 0x407a09 |
| 2806 | s:004079d9 | s:eb1d | s:JMP | s:JMP 0x004079f8 |
| 2807 | s:004079db | s:8d45d4 | s:LEA | s:LEA EAX,[EBP + -0x2c] |
| 2808 | s:004079de | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 2809 | s:004079e1 | s:50 | s:PUSH | s:PUSH EAX |
| 2810 | s:004079e2 | s:51 | s:PUSH | s:PUSH ECX |
| 2811 | s:004079e3 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 2812 | s:004079e5 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 2813 | s:004079eb | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 2814 | s:004079ee | s:8d4dc4 | s:LEA | s:LEA ECX,[EBP + -0x3c] |
| 2815 | s:004079f1 | s:ff155ce14000 | s:CALL | s:CALL dword ptr [0x0040e15c] |
| 2816 | s:004079f7 | s:c3 | s:RET | s:RET |
| 2817 | s:004079f8 | s:8b356ce24000 | s:MOV | s:MOV ESI,dword ptr [0x0040e26c] |
| 2818 | s:004079fe | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 2819 | s:00407a01 | s:ffd6 | s:CALL | s:CALL ESI |
| 2820 | s:00407a03 | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 2821 | s:00407a06 | s:ffe6 | s:JMP | s:JMP ESI |
| 2822 | s:00407a09 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 2823 | s:00407a0c | s:50 | s:PUSH | s:PUSH EAX |
| 2824 | s:00407a0d | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 2825 | s:00407a0f | s:ff5208 | s:CALL | s:CALL dword ptr [EDX + 0x8] |
| 2826 | s:00407a12 | s:8b4514 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x14] |
| 2827 | s:00407a15 | s:668b4de0 | s:MOV | s:MOV CX,word ptr [EBP + -0x20] |
| 2828 | s:00407a19 | s:5f | s:POP | s:POP EDI |
| 2829 | s:00407a1a | s:5e | s:POP | s:POP ESI |
| 2830 | s:00407a1b | s:668908 | s:MOV | s:MOV word ptr [EAX],CX |
| 2831 | s:00407a1e | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 2832 | s:00407a21 | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 2833 | s:00407a24 | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 2834 | s:00407a2b | s:5b | s:POP | s:POP EBX |
| 2835 | s:00407a2c | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 2836 | s:00407a2e | s:5d | s:POP | s:POP EBP |
| 2837 | s:00407a2f | s:c21000 | s:RET | s:RET 0x10 |
| 2838 | s:00407a40 | s:55 | s:PUSH | s:PUSH EBP |
| 2839 | s:00407a41 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 2840 | s:00407a43 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 2841 | s:00407a46 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 2842 | s:00407a4b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 2843 | s:00407a51 | s:50 | s:PUSH | s:PUSH EAX |
| 2844 | s:00407a52 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 2845 | s:00407a59 | s:83ec20 | s:SUB | s:SUB ESP,0x20 |
| 2846 | s:00407a5c | s:53 | s:PUSH | s:PUSH EBX |
| 2847 | s:00407a5d | s:56 | s:PUSH | s:PUSH ESI |
| 2848 | s:00407a5e | s:8b7508 | s:MOV | s:MOV ESI,dword ptr [EBP + 0x8] |
| 2849 | s:00407a61 | s:57 | s:PUSH | s:PUSH EDI |
| 2850 | s:00407a62 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 2851 | s:00407a65 | s:33ff | s:XOR | s:XOR EDI,EDI |
| 2852 | s:00407a67 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 2853 | s:00407a69 | s:c745f850104000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401050 |
| 2854 | s:00407a70 | s:56 | s:PUSH | s:PUSH ESI |
| 2855 | s:00407a71 | s:897dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],EDI |
| 2856 | s:00407a74 | s:ff5004 | s:CALL | s:CALL dword ptr [EAX + 0x4] |
| 2857 | s:00407a77 | s:8b4e34 | s:MOV | s:MOV ECX,dword ptr [ESI + 0x34] |
| 2858 | s:00407a7a | s:897de4 | s:MOV | s:MOV dword ptr [EBP + -0x1c],EDI |
| 2859 | s:00407a7d | s:897de0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EDI |
| 2860 | s:00407a80 | s:897ddc | s:MOV | s:MOV dword ptr [EBP + -0x24],EDI |
| 2861 | s:00407a83 | s:897dd8 | s:MOV | s:MOV dword ptr [EBP + -0x28],EDI |
| 2862 | s:00407a86 | s:8d7e34 | s:LEA | s:LEA EDI,[ESI + 0x34] |
| 2863 | s:00407a89 | s:8b3540e24000 | s:MOV | s:MOV ESI,dword ptr [0x0040e240] |
| 2864 | s:00407a8f | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 2865 | s:00407a92 | s:51 | s:PUSH | s:PUSH ECX |
| 2866 | s:00407a93 | s:52 | s:PUSH | s:PUSH EDX |
| 2867 | s:00407a94 | s:ffd6 | s:CALL | s:CALL ESI |
| 2868 | s:00407a96 | s:8b5d14 | s:MOV | s:MOV EBX,dword ptr [EBP + 0x14] |
| 2869 | s:00407a99 | s:50 | s:PUSH | s:PUSH EAX |
| 2870 | s:00407a9a | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 2871 | s:00407a9d | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 2872 | s:00407a9f | s:50 | s:PUSH | s:PUSH EAX |
| 2873 | s:00407aa0 | s:51 | s:PUSH | s:PUSH ECX |
| 2874 | s:00407aa1 | s:ffd6 | s:CALL | s:CALL ESI |
| 2875 | s:00407aa3 | s:8b5510 | s:MOV | s:MOV EDX,dword ptr [EBP + 0x10] |
| 2876 | s:00407aa6 | s:50 | s:PUSH | s:PUSH EAX |
| 2877 | s:00407aa7 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2878 | s:00407aaa | s:8b02 | s:MOV | s:MOV EAX,dword ptr [EDX] |
| 2879 | s:00407aac | s:50 | s:PUSH | s:PUSH EAX |
| 2880 | s:00407aad | s:51 | s:PUSH | s:PUSH ECX |
| 2881 | s:00407aae | s:ffd6 | s:CALL | s:CALL ESI |
| 2882 | s:00407ab0 | s:8b550c | s:MOV | s:MOV EDX,dword ptr [EBP + 0xc] |
| 2883 | s:00407ab3 | s:50 | s:PUSH | s:PUSH EAX |
| 2884 | s:00407ab4 | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 2885 | s:00407ab7 | s:8b02 | s:MOV | s:MOV EAX,dword ptr [EDX] |
| 2886 | s:00407ab9 | s:50 | s:PUSH | s:PUSH EAX |
| 2887 | s:00407aba | s:51 | s:PUSH | s:PUSH ECX |
| 2888 | s:00407abb | s:ffd6 | s:CALL | s:CALL ESI |
| 2889 | s:00407abd | s:50 | s:PUSH | s:PUSH EAX |
| 2890 | s:00407abe | s:e8edc5ffff | s:CALL | s:CALL 0x004040b0 |
| 2891 | s:00407ac3 | s:8945d4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EAX |
| 2892 | s:00407ac6 | s:ff158ce14000 | s:CALL | s:CALL dword ptr [0x0040e18c] |
| 2893 | s:00407acc | s:8b55e4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x1c] |
| 2894 | s:00407acf | s:8b450c | s:MOV | s:MOV EAX,dword ptr [EBP + 0xc] |
| 2895 | s:00407ad2 | s:8b35f8e14000 | s:MOV | s:MOV ESI,dword ptr [0x0040e1f8] |
| 2896 | s:00407ad8 | s:52 | s:PUSH | s:PUSH EDX |
| 2897 | s:00407ad9 | s:50 | s:PUSH | s:PUSH EAX |
| 2898 | s:00407ada | s:ffd6 | s:CALL | s:CALL ESI |
| 2899 | s:00407adc | s:8b4de0 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x20] |
| 2900 | s:00407adf | s:8b5510 | s:MOV | s:MOV EDX,dword ptr [EBP + 0x10] |
| 2901 | s:00407ae2 | s:51 | s:PUSH | s:PUSH ECX |
| 2902 | s:00407ae3 | s:52 | s:PUSH | s:PUSH EDX |
| 2903 | s:00407ae4 | s:ffd6 | s:CALL | s:CALL ESI |
| 2904 | s:00407ae6 | s:8b45dc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x24] |
| 2905 | s:00407ae9 | s:50 | s:PUSH | s:PUSH EAX |
| 2906 | s:00407aea | s:53 | s:PUSH | s:PUSH EBX |
| 2907 | s:00407aeb | s:ffd6 | s:CALL | s:CALL ESI |
| 2908 | s:00407aed | s:8b4dd8 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x28] |
| 2909 | s:00407af0 | s:51 | s:PUSH | s:PUSH ECX |
| 2910 | s:00407af1 | s:57 | s:PUSH | s:PUSH EDI |
| 2911 | s:00407af2 | s:ffd6 | s:CALL | s:CALL ESI |
| 2912 | s:00407af4 | s:8b4dd4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x2c] |
| 2913 | s:00407af7 | s:ff15d0e14000 | s:CALL | s:CALL dword ptr [0x0040e1d0] |
| 2914 | s:00407afd | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 2915 | s:00407b00 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 2916 | s:00407b03 | s:52 | s:PUSH | s:PUSH EDX |
| 2917 | s:00407b04 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 2918 | s:00407b07 | s:50 | s:PUSH | s:PUSH EAX |
| 2919 | s:00407b08 | s:8d55e4 | s:LEA | s:LEA EDX,[EBP + -0x1c] |
| 2920 | s:00407b0b | s:51 | s:PUSH | s:PUSH ECX |
| 2921 | s:00407b0c | s:52 | s:PUSH | s:PUSH EDX |
| 2922 | s:00407b0d | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 2923 | s:00407b0f | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 2924 | s:00407b15 | s:83c414 | s:ADD | s:ADD ESP,0x14 |
| 2925 | s:00407b18 | s:683c7b4000 | s:PUSH | s:PUSH 0x407b3c |
| 2926 | s:00407b1d | s:eb1c | s:JMP | s:JMP 0x00407b3b |
| 2927 | s:00407b3b | s:c3 | s:RET | s:RET |
| 2928 | s:00407b3c | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 2929 | s:00407b3f | s:50 | s:PUSH | s:PUSH EAX |
| 2930 | s:00407b40 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 2931 | s:00407b42 | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 2932 | s:00407b45 | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 2933 | s:00407b48 | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 2934 | s:00407b4b | s:5f | s:POP | s:POP EDI |
| 2935 | s:00407b4c | s:5e | s:POP | s:POP ESI |
| 2936 | s:00407b4d | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 2937 | s:00407b54 | s:5b | s:POP | s:POP EBX |
| 2938 | s:00407b55 | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 2939 | s:00407b57 | s:5d | s:POP | s:POP EBP |
| 2940 | s:00407b58 | s:c21000 | s:RET | s:RET 0x10 |
| 2941 | s:00407b60 | s:55 | s:PUSH | s:PUSH EBP |
| 2942 | s:00407b61 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 2943 | s:00407b63 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 2944 | s:00407b66 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 2945 | s:00407b6b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 2946 | s:00407b71 | s:50 | s:PUSH | s:PUSH EAX |
| 2947 | s:00407b72 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 2948 | s:00407b79 | s:83ec30 | s:SUB | s:SUB ESP,0x30 |
| 2949 | s:00407b7c | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 2950 | s:00407b7f | s:53 | s:PUSH | s:PUSH EBX |
| 2951 | s:00407b80 | s:8bc8 | s:MOV | s:MOV ECX,EAX |
| 2952 | s:00407b82 | s:56 | s:PUSH | s:PUSH ESI |
| 2953 | s:00407b83 | s:24fe | s:AND | s:AND AL,0xfe |
| 2954 | s:00407b85 | s:57 | s:PUSH | s:PUSH EDI |
| 2955 | s:00407b86 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 2956 | s:00407b89 | s:83e101 | s:AND | s:AND ECX,0x1 |
| 2957 | s:00407b8c | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 2958 | s:00407b8e | s:c745f860104000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401060 |
| 2959 | s:00407b95 | s:50 | s:PUSH | s:PUSH EAX |
| 2960 | s:00407b96 | s:894dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],ECX |
| 2961 | s:00407b99 | s:894508 | s:MOV | s:MOV dword ptr [EBP + 0x8],EAX |
| 2962 | s:00407b9c | s:ff5204 | s:CALL | s:CALL dword ptr [EDX + 0x4] |
| 2963 | s:00407b9f | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 2964 | s:00407ba4 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2965 | s:00407ba6 | s:7510 | s:JNZ | s:JNZ 0x00407bb8 |
| 2966 | s:00407ba8 | s:6824b04000 | s:PUSH | s:PUSH 0x40b024 |
| 2967 | s:00407bad | s:68bc2b4000 | s:PUSH | s:PUSH 0x402bbc |
| 2968 | s:00407bb2 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 2969 | s:00407bb8 | s:8b3524b04000 | s:MOV | s:MOV ESI,dword ptr [0x0040b024] |
| 2970 | s:00407bbe | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 2971 | s:00407bc1 | s:8bdc | s:MOV | s:MOV EBX,ESP |
| 2972 | s:00407bc3 | s:b90a000000 | s:MOV | s:MOV ECX,0xa |
| 2973 | s:00407bc8 | s:8b3e | s:MOV | s:MOV EDI,dword ptr [ESI] |
| 2974 | s:00407bca | s:b804000280 | s:MOV | s:MOV EAX,0x80020004 |
| 2975 | s:00407bcf | s:890b | s:MOV | s:MOV dword ptr [EBX],ECX |
| 2976 | s:00407bd1 | s:8b4dd0 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x30] |
| 2977 | s:00407bd4 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 2978 | s:00407bd7 | s:ba01000000 | s:MOV | s:MOV EDX,0x1 |
| 2979 | s:00407bdc | s:894b04 | s:MOV | s:MOV dword ptr [EBX + 0x4],ECX |
| 2980 | s:00407bdf | s:8bcc | s:MOV | s:MOV ECX,ESP |
| 2981 | s:00407be1 | s:56 | s:PUSH | s:PUSH ESI |
| 2982 | s:00407be2 | s:894308 | s:MOV | s:MOV dword ptr [EBX + 0x8],EAX |
| 2983 | s:00407be5 | s:8b45d8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x28] |
| 2984 | s:00407be8 | s:89430c | s:MOV | s:MOV dword ptr [EBX + 0xc],EAX |
| 2985 | s:00407beb | s:b802000000 | s:MOV | s:MOV EAX,0x2 |
| 2986 | s:00407bf0 | s:8901 | s:MOV | s:MOV dword ptr [ECX],EAX |
| 2987 | s:00407bf2 | s:8b45e0 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x20] |
| 2988 | s:00407bf5 | s:894104 | s:MOV | s:MOV dword ptr [ECX + 0x4],EAX |
| 2989 | s:00407bf8 | s:895108 | s:MOV | s:MOV dword ptr [ECX + 0x8],EDX |
| 2990 | s:00407bfb | s:8b55e8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x18] |
| 2991 | s:00407bfe | s:89510c | s:MOV | s:MOV dword ptr [ECX + 0xc],EDX |
| 2992 | s:00407c01 | s:ff97b0020000 | s:CALL | s:CALL dword ptr [EDI + 0x2b0] |
| 2993 | s:00407c07 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 2994 | s:00407c09 | s:7d12 | s:JGE | s:JGE 0x00407c1d |
| 2995 | s:00407c0b | s:68b0020000 | s:PUSH | s:PUSH 0x2b0 |
| 2996 | s:00407c10 | s:6850434000 | s:PUSH | s:PUSH 0x404350 |
| 2997 | s:00407c15 | s:56 | s:PUSH | s:PUSH ESI |
| 2998 | s:00407c16 | s:50 | s:PUSH | s:PUSH EAX |
| 2999 | s:00407c17 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3000 | s:00407c1d | s:c745fc00000000 | s:MOV | s:MOV dword ptr [EBP + -0x4],0x0 |
| 3001 | s:00407c24 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 3002 | s:00407c27 | s:50 | s:PUSH | s:PUSH EAX |
| 3003 | s:00407c28 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 3004 | s:00407c2a | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 3005 | s:00407c2d | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 3006 | s:00407c30 | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 3007 | s:00407c33 | s:5f | s:POP | s:POP EDI |
| 3008 | s:00407c34 | s:5e | s:POP | s:POP ESI |
| 3009 | s:00407c35 | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 3010 | s:00407c3c | s:5b | s:POP | s:POP EBX |
| 3011 | s:00407c3d | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 3012 | s:00407c3f | s:5d | s:POP | s:POP EBP |
| 3013 | s:00407c40 | s:c20400 | s:RET | s:RET 0x4 |
| 3014 | s:00407c50 | s:55 | s:PUSH | s:PUSH EBP |
| 3015 | s:00407c51 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 3016 | s:00407c53 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 3017 | s:00407c56 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 3018 | s:00407c5b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 3019 | s:00407c61 | s:50 | s:PUSH | s:PUSH EAX |
| 3020 | s:00407c62 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 3021 | s:00407c69 | s:83ec38 | s:SUB | s:SUB ESP,0x38 |
| 3022 | s:00407c6c | s:53 | s:PUSH | s:PUSH EBX |
| 3023 | s:00407c6d | s:56 | s:PUSH | s:PUSH ESI |
| 3024 | s:00407c6e | s:8b7508 | s:MOV | s:MOV ESI,dword ptr [EBP + 0x8] |
| 3025 | s:00407c71 | s:57 | s:PUSH | s:PUSH EDI |
| 3026 | s:00407c72 | s:8bc6 | s:MOV | s:MOV EAX,ESI |
| 3027 | s:00407c74 | s:83e6fe | s:AND | s:AND ESI,0xfffffffe |
| 3028 | s:00407c77 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 3029 | s:00407c7a | s:83e001 | s:AND | s:AND EAX,0x1 |
| 3030 | s:00407c7d | s:8b3e | s:MOV | s:MOV EDI,dword ptr [ESI] |
| 3031 | s:00407c7f | s:c745f868104000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401068 |
| 3032 | s:00407c86 | s:56 | s:PUSH | s:PUSH ESI |
| 3033 | s:00407c87 | s:8945fc | s:MOV | s:MOV dword ptr [EBP + -0x4],EAX |
| 3034 | s:00407c8a | s:897508 | s:MOV | s:MOV dword ptr [EBP + 0x8],ESI |
| 3035 | s:00407c8d | s:897dc4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],EDI |
| 3036 | s:00407c90 | s:ff5704 | s:CALL | s:CALL dword ptr [EDI + 0x4] |
| 3037 | s:00407c93 | s:8bbf08030000 | s:MOV | s:MOV EDI,dword ptr [EDI + 0x308] |
| 3038 | s:00407c99 | s:56 | s:PUSH | s:PUSH ESI |
| 3039 | s:00407c9a | s:c745e800000000 | s:MOV | s:MOV dword ptr [EBP + -0x18],0x0 |
| 3040 | s:00407ca1 | s:ffd7 | s:CALL | s:CALL EDI |
| 3041 | s:00407ca3 | s:8b1d9ce14000 | s:MOV | s:MOV EBX,dword ptr [0x0040e19c] |
| 3042 | s:00407ca9 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 3043 | s:00407cac | s:50 | s:PUSH | s:PUSH EAX |
| 3044 | s:00407cad | s:51 | s:PUSH | s:PUSH ECX |
| 3045 | s:00407cae | s:ffd3 | s:CALL | s:CALL EBX |
| 3046 | s:00407cb0 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 3047 | s:00407cb2 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 3048 | s:00407cb5 | s:8955c0 | s:MOV | s:MOV dword ptr [EBP + -0x40],EDX |
| 3049 | s:00407cb8 | s:8bd4 | s:MOV | s:MOV EDX,ESP |
| 3050 | s:00407cba | s:b90a000000 | s:MOV | s:MOV ECX,0xa |
| 3051 | s:00407cbf | s:8945d4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EAX |
| 3052 | s:00407cc2 | s:8b45dc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x24] |
| 3053 | s:00407cc5 | s:890a | s:MOV | s:MOV dword ptr [EDX],ECX |
| 3054 | s:00407cc7 | s:8b4de4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x1c] |
| 3055 | s:00407cca | s:68b8454000 | s:PUSH | s:PUSH 0x4045b8 |
| 3056 | s:00407ccf | s:894204 | s:MOV | s:MOV dword ptr [EDX + 0x4],EAX |
| 3057 | s:00407cd2 | s:b804000280 | s:MOV | s:MOV EAX,0x80020004 |
| 3058 | s:00407cd7 | s:894208 | s:MOV | s:MOV dword ptr [EDX + 0x8],EAX |
| 3059 | s:00407cda | s:8b45c0 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x40] |
| 3060 | s:00407cdd | s:894a0c | s:MOV | s:MOV dword ptr [EDX + 0xc],ECX |
| 3061 | s:00407ce0 | s:8b55d4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x2c] |
| 3062 | s:00407ce3 | s:52 | s:PUSH | s:PUSH EDX |
| 3063 | s:00407ce4 | s:ff90ec010000 | s:CALL | s:CALL dword ptr [EAX + 0x1ec] |
| 3064 | s:00407cea | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3065 | s:00407cec | s:7d15 | s:JGE | s:JGE 0x00407d03 |
| 3066 | s:00407cee | s:8b4dd4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x2c] |
| 3067 | s:00407cf1 | s:68ec010000 | s:PUSH | s:PUSH 0x1ec |
| 3068 | s:00407cf6 | s:68b0424000 | s:PUSH | s:PUSH 0x4042b0 |
| 3069 | s:00407cfb | s:51 | s:PUSH | s:PUSH ECX |
| 3070 | s:00407cfc | s:50 | s:PUSH | s:PUSH EAX |
| 3071 | s:00407cfd | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3072 | s:00407d03 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 3073 | s:00407d06 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 3074 | s:00407d0c | s:56 | s:PUSH | s:PUSH ESI |
| 3075 | s:00407d0d | s:ffd7 | s:CALL | s:CALL EDI |
| 3076 | s:00407d0f | s:8d55e8 | s:LEA | s:LEA EDX,[EBP + -0x18] |
| 3077 | s:00407d12 | s:50 | s:PUSH | s:PUSH EAX |
| 3078 | s:00407d13 | s:52 | s:PUSH | s:PUSH EDX |
| 3079 | s:00407d14 | s:ffd3 | s:CALL | s:CALL EBX |
| 3080 | s:00407d16 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 3081 | s:00407d18 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 3082 | s:00407d1b | s:8955bc | s:MOV | s:MOV dword ptr [EBP + -0x44],EDX |
| 3083 | s:00407d1e | s:8bd4 | s:MOV | s:MOV EDX,ESP |
| 3084 | s:00407d20 | s:b90a000000 | s:MOV | s:MOV ECX,0xa |
| 3085 | s:00407d25 | s:8945d4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EAX |
| 3086 | s:00407d28 | s:8b45dc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x24] |
| 3087 | s:00407d2b | s:890a | s:MOV | s:MOV dword ptr [EDX],ECX |
| 3088 | s:00407d2d | s:8b4de4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x1c] |
| 3089 | s:00407d30 | s:6818474000 | s:PUSH | s:PUSH 0x404718 |
| 3090 | s:00407d35 | s:894204 | s:MOV | s:MOV dword ptr [EDX + 0x4],EAX |
| 3091 | s:00407d38 | s:b804000280 | s:MOV | s:MOV EAX,0x80020004 |
| 3092 | s:00407d3d | s:894208 | s:MOV | s:MOV dword ptr [EDX + 0x8],EAX |
| 3093 | s:00407d40 | s:8b45bc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x44] |
| 3094 | s:00407d43 | s:894a0c | s:MOV | s:MOV dword ptr [EDX + 0xc],ECX |
| 3095 | s:00407d46 | s:8b55d4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x2c] |
| 3096 | s:00407d49 | s:52 | s:PUSH | s:PUSH EDX |
| 3097 | s:00407d4a | s:ff90ec010000 | s:CALL | s:CALL dword ptr [EAX + 0x1ec] |
| 3098 | s:00407d50 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3099 | s:00407d52 | s:7d15 | s:JGE | s:JGE 0x00407d69 |
| 3100 | s:00407d54 | s:8b4dd4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x2c] |
| 3101 | s:00407d57 | s:68ec010000 | s:PUSH | s:PUSH 0x1ec |
| 3102 | s:00407d5c | s:68b0424000 | s:PUSH | s:PUSH 0x4042b0 |
| 3103 | s:00407d61 | s:51 | s:PUSH | s:PUSH ECX |
| 3104 | s:00407d62 | s:50 | s:PUSH | s:PUSH EAX |
| 3105 | s:00407d63 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3106 | s:00407d69 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 3107 | s:00407d6c | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 3108 | s:00407d72 | s:56 | s:PUSH | s:PUSH ESI |
| 3109 | s:00407d73 | s:ffd7 | s:CALL | s:CALL EDI |
| 3110 | s:00407d75 | s:8d55e8 | s:LEA | s:LEA EDX,[EBP + -0x18] |
| 3111 | s:00407d78 | s:50 | s:PUSH | s:PUSH EAX |
| 3112 | s:00407d79 | s:52 | s:PUSH | s:PUSH EDX |
| 3113 | s:00407d7a | s:ffd3 | s:CALL | s:CALL EBX |
| 3114 | s:00407d7c | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 3115 | s:00407d7e | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 3116 | s:00407d81 | s:8955b8 | s:MOV | s:MOV dword ptr [EBP + -0x48],EDX |
| 3117 | s:00407d84 | s:8bd4 | s:MOV | s:MOV EDX,ESP |
| 3118 | s:00407d86 | s:b90a000000 | s:MOV | s:MOV ECX,0xa |
| 3119 | s:00407d8b | s:8945d4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EAX |
| 3120 | s:00407d8e | s:8b45dc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x24] |
| 3121 | s:00407d91 | s:890a | s:MOV | s:MOV dword ptr [EDX],ECX |
| 3122 | s:00407d93 | s:8b4de4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x1c] |
| 3123 | s:00407d96 | s:6824474000 | s:PUSH | s:PUSH 0x404724 |
| 3124 | s:00407d9b | s:894204 | s:MOV | s:MOV dword ptr [EDX + 0x4],EAX |
| 3125 | s:00407d9e | s:b804000280 | s:MOV | s:MOV EAX,0x80020004 |
| 3126 | s:00407da3 | s:894208 | s:MOV | s:MOV dword ptr [EDX + 0x8],EAX |
| 3127 | s:00407da6 | s:8b45b8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x48] |
| 3128 | s:00407da9 | s:894a0c | s:MOV | s:MOV dword ptr [EDX + 0xc],ECX |
| 3129 | s:00407dac | s:8b55d4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x2c] |
| 3130 | s:00407daf | s:52 | s:PUSH | s:PUSH EDX |
| 3131 | s:00407db0 | s:ff90ec010000 | s:CALL | s:CALL dword ptr [EAX + 0x1ec] |
| 3132 | s:00407db6 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3133 | s:00407db8 | s:7d15 | s:JGE | s:JGE 0x00407dcf |
| 3134 | s:00407dba | s:8b4dd4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x2c] |
| 3135 | s:00407dbd | s:68ec010000 | s:PUSH | s:PUSH 0x1ec |
| 3136 | s:00407dc2 | s:68b0424000 | s:PUSH | s:PUSH 0x4042b0 |
| 3137 | s:00407dc7 | s:51 | s:PUSH | s:PUSH ECX |
| 3138 | s:00407dc8 | s:50 | s:PUSH | s:PUSH EAX |
| 3139 | s:00407dc9 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3140 | s:00407dcf | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 3141 | s:00407dd2 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 3142 | s:00407dd8 | s:56 | s:PUSH | s:PUSH ESI |
| 3143 | s:00407dd9 | s:ffd7 | s:CALL | s:CALL EDI |
| 3144 | s:00407ddb | s:8d55e8 | s:LEA | s:LEA EDX,[EBP + -0x18] |
| 3145 | s:00407dde | s:50 | s:PUSH | s:PUSH EAX |
| 3146 | s:00407ddf | s:52 | s:PUSH | s:PUSH EDX |
| 3147 | s:00407de0 | s:ffd3 | s:CALL | s:CALL EBX |
| 3148 | s:00407de2 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 3149 | s:00407de4 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 3150 | s:00407de7 | s:8955b4 | s:MOV | s:MOV dword ptr [EBP + -0x4c],EDX |
| 3151 | s:00407dea | s:8bd4 | s:MOV | s:MOV EDX,ESP |
| 3152 | s:00407dec | s:b90a000000 | s:MOV | s:MOV ECX,0xa |
| 3153 | s:00407df1 | s:8945d4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EAX |
| 3154 | s:00407df4 | s:8b45dc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x24] |
| 3155 | s:00407df7 | s:890a | s:MOV | s:MOV dword ptr [EDX],ECX |
| 3156 | s:00407df9 | s:8b4de4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x1c] |
| 3157 | s:00407dfc | s:6830474000 | s:PUSH | s:PUSH 0x404730 |
| 3158 | s:00407e01 | s:894204 | s:MOV | s:MOV dword ptr [EDX + 0x4],EAX |
| 3159 | s:00407e04 | s:b804000280 | s:MOV | s:MOV EAX,0x80020004 |
| 3160 | s:00407e09 | s:894208 | s:MOV | s:MOV dword ptr [EDX + 0x8],EAX |
| 3161 | s:00407e0c | s:8b45b4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4c] |
| 3162 | s:00407e0f | s:894a0c | s:MOV | s:MOV dword ptr [EDX + 0xc],ECX |
| 3163 | s:00407e12 | s:8b55d4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x2c] |
| 3164 | s:00407e15 | s:52 | s:PUSH | s:PUSH EDX |
| 3165 | s:00407e16 | s:ff90ec010000 | s:CALL | s:CALL dword ptr [EAX + 0x1ec] |
| 3166 | s:00407e1c | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3167 | s:00407e1e | s:7d15 | s:JGE | s:JGE 0x00407e35 |
| 3168 | s:00407e20 | s:8b4dd4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x2c] |
| 3169 | s:00407e23 | s:68ec010000 | s:PUSH | s:PUSH 0x1ec |
| 3170 | s:00407e28 | s:68b0424000 | s:PUSH | s:PUSH 0x4042b0 |
| 3171 | s:00407e2d | s:51 | s:PUSH | s:PUSH ECX |
| 3172 | s:00407e2e | s:50 | s:PUSH | s:PUSH EAX |
| 3173 | s:00407e2f | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3174 | s:00407e35 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 3175 | s:00407e38 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 3176 | s:00407e3e | s:56 | s:PUSH | s:PUSH ESI |
| 3177 | s:00407e3f | s:ffd7 | s:CALL | s:CALL EDI |
| 3178 | s:00407e41 | s:8d55e8 | s:LEA | s:LEA EDX,[EBP + -0x18] |
| 3179 | s:00407e44 | s:50 | s:PUSH | s:PUSH EAX |
| 3180 | s:00407e45 | s:52 | s:PUSH | s:PUSH EDX |
| 3181 | s:00407e46 | s:ffd3 | s:CALL | s:CALL EBX |
| 3182 | s:00407e48 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 3183 | s:00407e4b | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 3184 | s:00407e4d | s:8bdc | s:MOV | s:MOV EBX,ESP |
| 3185 | s:00407e4f | s:b90a000000 | s:MOV | s:MOV ECX,0xa |
| 3186 | s:00407e54 | s:8b17 | s:MOV | s:MOV EDX,dword ptr [EDI] |
| 3187 | s:00407e56 | s:b804000280 | s:MOV | s:MOV EAX,0x80020004 |
| 3188 | s:00407e5b | s:890b | s:MOV | s:MOV dword ptr [EBX],ECX |
| 3189 | s:00407e5d | s:8b4ddc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x24] |
| 3190 | s:00407e60 | s:683c474000 | s:PUSH | s:PUSH 0x40473c |
| 3191 | s:00407e65 | s:57 | s:PUSH | s:PUSH EDI |
| 3192 | s:00407e66 | s:894b04 | s:MOV | s:MOV dword ptr [EBX + 0x4],ECX |
| 3193 | s:00407e69 | s:894308 | s:MOV | s:MOV dword ptr [EBX + 0x8],EAX |
| 3194 | s:00407e6c | s:8b45e4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x1c] |
| 3195 | s:00407e6f | s:89430c | s:MOV | s:MOV dword ptr [EBX + 0xc],EAX |
| 3196 | s:00407e72 | s:ff92ec010000 | s:CALL | s:CALL dword ptr [EDX + 0x1ec] |
| 3197 | s:00407e78 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3198 | s:00407e7a | s:7d16 | s:JGE | s:JGE 0x00407e92 |
| 3199 | s:00407e7c | s:8b1d90e14000 | s:MOV | s:MOV EBX,dword ptr [0x0040e190] |
| 3200 | s:00407e82 | s:68ec010000 | s:PUSH | s:PUSH 0x1ec |
| 3201 | s:00407e87 | s:68b0424000 | s:PUSH | s:PUSH 0x4042b0 |
| 3202 | s:00407e8c | s:57 | s:PUSH | s:PUSH EDI |
| 3203 | s:00407e8d | s:50 | s:PUSH | s:PUSH EAX |
| 3204 | s:00407e8e | s:ffd3 | s:CALL | s:CALL EBX |
| 3205 | s:00407e90 | s:eb06 | s:JMP | s:JMP 0x00407e98 |
| 3206 | s:00407e92 | s:8b1d90e14000 | s:MOV | s:MOV EBX,dword ptr [0x0040e190] |
| 3207 | s:00407e98 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 3208 | s:00407e9b | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 3209 | s:00407ea1 | s:8b3d2ce24000 | s:MOV | s:MOV EDI,dword ptr [0x0040e22c] |
| 3210 | s:00407ea7 | s:baf0464000 | s:MOV | s:MOV EDX,0x4046f0 |
| 3211 | s:00407eac | s:8d4e38 | s:LEA | s:LEA ECX,[ESI + 0x38] |
| 3212 | s:00407eaf | s:ffd7 | s:CALL | s:CALL EDI |
| 3213 | s:00407eb1 | s:ba48474000 | s:MOV | s:MOV EDX,0x404748 |
| 3214 | s:00407eb6 | s:8d4e34 | s:LEA | s:LEA ECX,[ESI + 0x34] |
| 3215 | s:00407eb9 | s:ffd7 | s:CALL | s:CALL EDI |
| 3216 | s:00407ebb | s:a110b04000 | s:MOV | s:MOV EAX,[0x0040b010] |
| 3217 | s:00407ec0 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3218 | s:00407ec2 | s:7510 | s:JNZ | s:JNZ 0x00407ed4 |
| 3219 | s:00407ec4 | s:6810b04000 | s:PUSH | s:PUSH 0x40b010 |
| 3220 | s:00407ec9 | s:68d0304000 | s:PUSH | s:PUSH 0x4030d0 |
| 3221 | s:00407ece | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 3222 | s:00407ed4 | s:8b3d10b04000 | s:MOV | s:MOV EDI,dword ptr [0x0040b010] |
| 3223 | s:00407eda | s:6a0b | s:PUSH | s:PUSH 0xb |
| 3224 | s:00407edc | s:57 | s:PUSH | s:PUSH EDI |
| 3225 | s:00407edd | s:8b0f | s:MOV | s:MOV ECX,dword ptr [EDI] |
| 3226 | s:00407edf | s:ff91a4000000 | s:CALL | s:CALL dword ptr [ECX + 0xa4] |
| 3227 | s:00407ee5 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3228 | s:00407ee7 | s:7d0e | s:JGE | s:JGE 0x00407ef7 |
| 3229 | s:00407ee9 | s:68a4000000 | s:PUSH | s:PUSH 0xa4 |
| 3230 | s:00407eee | s:68203e4000 | s:PUSH | s:PUSH 0x403e20 |
| 3231 | s:00407ef3 | s:57 | s:PUSH | s:PUSH EDI |
| 3232 | s:00407ef4 | s:50 | s:PUSH | s:PUSH EAX |
| 3233 | s:00407ef5 | s:ffd3 | s:CALL | s:CALL EBX |
| 3234 | s:00407ef7 | s:8b55c4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x3c] |
| 3235 | s:00407efa | s:56 | s:PUSH | s:PUSH ESI |
| 3236 | s:00407efb | s:ff92fc060000 | s:CALL | s:CALL dword ptr [EDX + 0x6fc] |
| 3237 | s:00407f01 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3238 | s:00407f03 | s:7d0e | s:JGE | s:JGE 0x00407f13 |
| 3239 | s:00407f05 | s:68fc060000 | s:PUSH | s:PUSH 0x6fc |
| 3240 | s:00407f0a | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 3241 | s:00407f0f | s:56 | s:PUSH | s:PUSH ESI |
| 3242 | s:00407f10 | s:50 | s:PUSH | s:PUSH EAX |
| 3243 | s:00407f11 | s:ffd3 | s:CALL | s:CALL EBX |
| 3244 | s:00407f13 | s:a110b04000 | s:MOV | s:MOV EAX,[0x0040b010] |
| 3245 | s:00407f18 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3246 | s:00407f1a | s:7510 | s:JNZ | s:JNZ 0x00407f2c |
| 3247 | s:00407f1c | s:6810b04000 | s:PUSH | s:PUSH 0x40b010 |
| 3248 | s:00407f21 | s:68d0304000 | s:PUSH | s:PUSH 0x4030d0 |
| 3249 | s:00407f26 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 3250 | s:00407f2c | s:8b3510b04000 | s:MOV | s:MOV ESI,dword ptr [0x0040b010] |
| 3251 | s:00407f32 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 3252 | s:00407f34 | s:56 | s:PUSH | s:PUSH ESI |
| 3253 | s:00407f35 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 3254 | s:00407f37 | s:ff90a4000000 | s:CALL | s:CALL dword ptr [EAX + 0xa4] |
| 3255 | s:00407f3d | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3256 | s:00407f3f | s:7d0e | s:JGE | s:JGE 0x00407f4f |
| 3257 | s:00407f41 | s:68a4000000 | s:PUSH | s:PUSH 0xa4 |
| 3258 | s:00407f46 | s:68203e4000 | s:PUSH | s:PUSH 0x403e20 |
| 3259 | s:00407f4b | s:56 | s:PUSH | s:PUSH ESI |
| 3260 | s:00407f4c | s:50 | s:PUSH | s:PUSH EAX |
| 3261 | s:00407f4d | s:ffd3 | s:CALL | s:CALL EBX |
| 3262 | s:00407f4f | s:c745fc00000000 | s:MOV | s:MOV dword ptr [EBP + -0x4],0x0 |
| 3263 | s:00407f56 | s:68687f4000 | s:PUSH | s:PUSH 0x407f68 |
| 3264 | s:00407f5b | s:eb0a | s:JMP | s:JMP 0x00407f67 |
| 3265 | s:00407f67 | s:c3 | s:RET | s:RET |
| 3266 | s:00407f68 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 3267 | s:00407f6b | s:50 | s:PUSH | s:PUSH EAX |
| 3268 | s:00407f6c | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 3269 | s:00407f6e | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 3270 | s:00407f71 | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 3271 | s:00407f74 | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 3272 | s:00407f77 | s:5f | s:POP | s:POP EDI |
| 3273 | s:00407f78 | s:5e | s:POP | s:POP ESI |
| 3274 | s:00407f79 | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 3275 | s:00407f80 | s:5b | s:POP | s:POP EBX |
| 3276 | s:00407f81 | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 3277 | s:00407f83 | s:5d | s:POP | s:POP EBP |
| 3278 | s:00407f84 | s:c20400 | s:RET | s:RET 0x4 |
| 3279 | s:00407f90 | s:55 | s:PUSH | s:PUSH EBP |
| 3280 | s:00407f91 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 3281 | s:00407f93 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 3282 | s:00407f96 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 3283 | s:00407f9b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 3284 | s:00407fa1 | s:50 | s:PUSH | s:PUSH EAX |
| 3285 | s:00407fa2 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 3286 | s:00407fa9 | s:83ec08 | s:SUB | s:SUB ESP,0x8 |
| 3287 | s:00407fac | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 3288 | s:00407faf | s:53 | s:PUSH | s:PUSH EBX |
| 3289 | s:00407fb0 | s:8bc8 | s:MOV | s:MOV ECX,EAX |
| 3290 | s:00407fb2 | s:56 | s:PUSH | s:PUSH ESI |
| 3291 | s:00407fb3 | s:24fe | s:AND | s:AND AL,0xfe |
| 3292 | s:00407fb5 | s:57 | s:PUSH | s:PUSH EDI |
| 3293 | s:00407fb6 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 3294 | s:00407fb9 | s:83e101 | s:AND | s:AND ECX,0x1 |
| 3295 | s:00407fbc | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 3296 | s:00407fbe | s:c745f878104000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401078 |
| 3297 | s:00407fc5 | s:50 | s:PUSH | s:PUSH EAX |
| 3298 | s:00407fc6 | s:894dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],ECX |
| 3299 | s:00407fc9 | s:894508 | s:MOV | s:MOV dword ptr [EBP + 0x8],EAX |
| 3300 | s:00407fcc | s:ff5204 | s:CALL | s:CALL dword ptr [EDX + 0x4] |
| 3301 | s:00407fcf | s:ff1570e14000 | s:CALL | s:CALL dword ptr [0x0040e170] |
| 3302 | s:00407fd5 | s:c745fc00000000 | s:MOV | s:MOV dword ptr [EBP + -0x4],0x0 |
| 3303 | s:00407fdc | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 3304 | s:00407fdf | s:50 | s:PUSH | s:PUSH EAX |
| 3305 | s:00407fe0 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 3306 | s:00407fe2 | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 3307 | s:00407fe5 | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 3308 | s:00407fe8 | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 3309 | s:00407feb | s:5f | s:POP | s:POP EDI |
| 3310 | s:00407fec | s:5e | s:POP | s:POP ESI |
| 3311 | s:00407fed | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 3312 | s:00407ff4 | s:5b | s:POP | s:POP EBX |
| 3313 | s:00407ff5 | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 3314 | s:00407ff7 | s:5d | s:POP | s:POP EBP |
| 3315 | s:00407ff8 | s:c20800 | s:RET | s:RET 0x8 |
| 3316 | s:00408000 | s:55 | s:PUSH | s:PUSH EBP |
| 3317 | s:00408001 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 3318 | s:00408003 | s:83ec14 | s:SUB | s:SUB ESP,0x14 |
| 3319 | s:00408006 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 3320 | s:0040800b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 3321 | s:00408011 | s:50 | s:PUSH | s:PUSH EAX |
| 3322 | s:00408012 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 3323 | s:00408019 | s:81ecb8000000 | s:SUB | s:SUB ESP,0xb8 |
| 3324 | s:0040801f | s:53 | s:PUSH | s:PUSH EBX |
| 3325 | s:00408020 | s:56 | s:PUSH | s:PUSH ESI |
| 3326 | s:00408021 | s:57 | s:PUSH | s:PUSH EDI |
| 3327 | s:00408022 | s:8965ec | s:MOV | s:MOV dword ptr [EBP + -0x14],ESP |
| 3328 | s:00408025 | s:c745f080104000 | s:MOV | s:MOV dword ptr [EBP + -0x10],0x401080 |
| 3329 | s:0040802c | s:8b7508 | s:MOV | s:MOV ESI,dword ptr [EBP + 0x8] |
| 3330 | s:0040802f | s:8bc6 | s:MOV | s:MOV EAX,ESI |
| 3331 | s:00408031 | s:83e001 | s:AND | s:AND EAX,0x1 |
| 3332 | s:00408034 | s:8945f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],EAX |
| 3333 | s:00408037 | s:83e6fe | s:AND | s:AND ESI,0xfffffffe |
| 3334 | s:0040803a | s:897508 | s:MOV | s:MOV dword ptr [EBP + 0x8],ESI |
| 3335 | s:0040803d | s:33ff | s:XOR | s:XOR EDI,EDI |
| 3336 | s:0040803f | s:897df8 | s:MOV | s:MOV dword ptr [EBP + -0x8],EDI |
| 3337 | s:00408042 | s:8b0e | s:MOV | s:MOV ECX,dword ptr [ESI] |
| 3338 | s:00408044 | s:56 | s:PUSH | s:PUSH ESI |
| 3339 | s:00408045 | s:ff5104 | s:CALL | s:CALL dword ptr [ECX + 0x4] |
| 3340 | s:00408048 | s:897de0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EDI |
| 3341 | s:0040804b | s:897dd4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EDI |
| 3342 | s:0040804e | s:897dd0 | s:MOV | s:MOV dword ptr [EBP + -0x30],EDI |
| 3343 | s:00408051 | s:897dc0 | s:MOV | s:MOV dword ptr [EBP + -0x40],EDI |
| 3344 | s:00408054 | s:897db0 | s:MOV | s:MOV dword ptr [EBP + -0x50],EDI |
| 3345 | s:00408057 | s:897da0 | s:MOV | s:MOV dword ptr [EBP + -0x60],EDI |
| 3346 | s:0040805a | s:897d90 | s:MOV | s:MOV dword ptr [EBP + -0x70],EDI |
| 3347 | s:0040805d | s:897d80 | s:MOV | s:MOV dword ptr [EBP + -0x80],EDI |
| 3348 | s:00408060 | s:89bd4cffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff4c],EDI |
| 3349 | s:00408066 | s:8b550c | s:MOV | s:MOV EDX,dword ptr [EBP + 0xc] |
| 3350 | s:00408069 | s:66393a | s:CMP | s:CMP word ptr [EDX],DI |
| 3351 | s:0040806c | s:0f85d7000000 | s:JNZ | s:JNZ 0x00408149 |
| 3352 | s:00408072 | s:8b4634 | s:MOV | s:MOV EAX,dword ptr [ESI + 0x34] |
| 3353 | s:00408075 | s:50 | s:PUSH | s:PUSH EAX |
| 3354 | s:00408076 | s:6848474000 | s:PUSH | s:PUSH 0x404748 |
| 3355 | s:0040807b | s:ff15cce14000 | s:CALL | s:CALL dword ptr [0x0040e1cc] |
| 3356 | s:00408081 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3357 | s:00408083 | s:7549 | s:JNZ | s:JNZ 0x004080ce |
| 3358 | s:00408085 | s:b904000280 | s:MOV | s:MOV ECX,0x80020004 |
| 3359 | s:0040808a | s:894d98 | s:MOV | s:MOV dword ptr [EBP + -0x68],ECX |
| 3360 | s:0040808d | s:b80a000000 | s:MOV | s:MOV EAX,0xa |
| 3361 | s:00408092 | s:894590 | s:MOV | s:MOV dword ptr [EBP + -0x70],EAX |
| 3362 | s:00408095 | s:894da8 | s:MOV | s:MOV dword ptr [EBP + -0x58],ECX |
| 3363 | s:00408098 | s:8945a0 | s:MOV | s:MOV dword ptr [EBP + -0x60],EAX |
| 3364 | s:0040809b | s:894db8 | s:MOV | s:MOV dword ptr [EBP + -0x48],ECX |
| 3365 | s:0040809e | s:8945b0 | s:MOV | s:MOV dword ptr [EBP + -0x50],EAX |
| 3366 | s:004080a1 | s:c7458860474000 | s:MOV | s:MOV dword ptr [EBP + -0x78],0x404760 |
| 3367 | s:004080a8 | s:c7458008000000 | s:MOV | s:MOV dword ptr [EBP + -0x80],0x8 |
| 3368 | s:004080af | s:8d5580 | s:LEA | s:LEA EDX,[EBP + -0x80] |
| 3369 | s:004080b2 | s:8d4dc0 | s:LEA | s:LEA ECX,[EBP + -0x40] |
| 3370 | s:004080b5 | s:ff1544e24000 | s:CALL | s:CALL dword ptr [0x0040e244] |
| 3371 | s:004080bb | s:8d4d90 | s:LEA | s:LEA ECX,[EBP + -0x70] |
| 3372 | s:004080be | s:51 | s:PUSH | s:PUSH ECX |
| 3373 | s:004080bf | s:8d55a0 | s:LEA | s:LEA EDX,[EBP + -0x60] |
| 3374 | s:004080c2 | s:52 | s:PUSH | s:PUSH EDX |
| 3375 | s:004080c3 | s:8d45b0 | s:LEA | s:LEA EAX,[EBP + -0x50] |
| 3376 | s:004080c6 | s:50 | s:PUSH | s:PUSH EAX |
| 3377 | s:004080c7 | s:6a40 | s:PUSH | s:PUSH 0x40 |
| 3378 | s:004080c9 | s:e935040000 | s:JMP | s:JMP 0x00408503 |
| 3379 | s:004080ce | s:8b4634 | s:MOV | s:MOV EAX,dword ptr [ESI + 0x34] |
| 3380 | s:004080d1 | s:50 | s:PUSH | s:PUSH EAX |
| 3381 | s:004080d2 | s:8b3d60e14000 | s:MOV | s:MOV EDI,dword ptr [0x0040e160] |
| 3382 | s:004080d8 | s:ffd7 | s:CALL | s:CALL EDI |
| 3383 | s:004080da | s:83e803 | s:SUB | s:SUB EAX,0x3 |
| 3384 | s:004080dd | s:0f803f040000 | s:JO | s:JO 0x00408522 |
| 3385 | s:004080e3 | s:50 | s:PUSH | s:PUSH EAX |
| 3386 | s:004080e4 | s:8b4e34 | s:MOV | s:MOV ECX,dword ptr [ESI + 0x34] |
| 3387 | s:004080e7 | s:51 | s:PUSH | s:PUSH ECX |
| 3388 | s:004080e8 | s:ff1548e24000 | s:CALL | s:CALL dword ptr [0x0040e248] |
| 3389 | s:004080ee | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 3390 | s:004080f0 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 3391 | s:004080f3 | s:8b1d50e24000 | s:MOV | s:MOV EBX,dword ptr [0x0040e250] |
| 3392 | s:004080f9 | s:ffd3 | s:CALL | s:CALL EBX |
| 3393 | s:004080fb | s:50 | s:PUSH | s:PUSH EAX |
| 3394 | s:004080fc | s:68dc474000 | s:PUSH | s:PUSH 0x4047dc |
| 3395 | s:00408101 | s:ff1584e14000 | s:CALL | s:CALL dword ptr [0x0040e184] |
| 3396 | s:00408107 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 3397 | s:00408109 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 3398 | s:0040810c | s:ffd3 | s:CALL | s:CALL EBX |
| 3399 | s:0040810e | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 3400 | s:00408111 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 3401 | s:00408117 | s:68e8474000 | s:PUSH | s:PUSH 0x4047e8 |
| 3402 | s:0040811c | s:8b55e0 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x20] |
| 3403 | s:0040811f | s:52 | s:PUSH | s:PUSH EDX |
| 3404 | s:00408120 | s:ff1584e14000 | s:CALL | s:CALL dword ptr [0x0040e184] |
| 3405 | s:00408126 | s:8945c8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EAX |
| 3406 | s:00408129 | s:c745c008000000 | s:MOV | s:MOV dword ptr [EBP + -0x40],0x8 |
| 3407 | s:00408130 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 3408 | s:00408132 | s:8d45c0 | s:LEA | s:LEA EAX,[EBP + -0x40] |
| 3409 | s:00408135 | s:50 | s:PUSH | s:PUSH EAX |
| 3410 | s:00408136 | s:ff15e8e14000 | s:CALL | s:CALL dword ptr [0x0040e1e8] |
| 3411 | s:0040813c | s:ddd8 | s:FSTP | s:FSTP ST0 |
| 3412 | s:0040813e | s:8d4dc0 | s:LEA | s:LEA ECX,[EBP + -0x40] |
| 3413 | s:00408141 | s:ff155ce14000 | s:CALL | s:CALL dword ptr [0x0040e15c] |
| 3414 | s:00408147 | s:eb0c | s:JMP | s:JMP 0x00408155 |
| 3415 | s:00408149 | s:8b1d50e24000 | s:MOV | s:MOV EBX,dword ptr [0x0040e250] |
| 3416 | s:0040814f | s:8b3d60e14000 | s:MOV | s:MOV EDI,dword ptr [0x0040e160] |
| 3417 | s:00408155 | s:8b4e34 | s:MOV | s:MOV ECX,dword ptr [ESI + 0x34] |
| 3418 | s:00408158 | s:51 | s:PUSH | s:PUSH ECX |
| 3419 | s:00408159 | s:ffd7 | s:CALL | s:CALL EDI |
| 3420 | s:0040815b | s:83e804 | s:SUB | s:SUB EAX,0x4 |
| 3421 | s:0040815e | s:0f80be030000 | s:JO | s:JO 0x00408522 |
| 3422 | s:00408164 | s:50 | s:PUSH | s:PUSH EAX |
| 3423 | s:00408165 | s:8b5634 | s:MOV | s:MOV EDX,dword ptr [ESI + 0x34] |
| 3424 | s:00408168 | s:52 | s:PUSH | s:PUSH EDX |
| 3425 | s:00408169 | s:ff1548e24000 | s:CALL | s:CALL dword ptr [0x0040e248] |
| 3426 | s:0040816f | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 3427 | s:00408171 | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 3428 | s:00408174 | s:ffd3 | s:CALL | s:CALL EBX |
| 3429 | s:00408176 | s:8b3520e24000 | s:MOV | s:MOV ESI,dword ptr [0x0040e220] |
| 3430 | s:0040817c | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 3431 | s:0040817e | s:8b45d4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x2c] |
| 3432 | s:00408181 | s:50 | s:PUSH | s:PUSH EAX |
| 3433 | s:00408182 | s:6800484000 | s:PUSH | s:PUSH 0x404800 |
| 3434 | s:00408187 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 3435 | s:00408189 | s:ffd6 | s:CALL | s:CALL ESI |
| 3436 | s:0040818b | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3437 | s:0040818d | s:7439 | s:JZ | s:JZ 0x004081c8 |
| 3438 | s:0040818f | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 3439 | s:00408191 | s:8b4dd4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x2c] |
| 3440 | s:00408194 | s:51 | s:PUSH | s:PUSH ECX |
| 3441 | s:00408195 | s:6800484000 | s:PUSH | s:PUSH 0x404800 |
| 3442 | s:0040819a | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 3443 | s:0040819c | s:ffd6 | s:CALL | s:CALL ESI |
| 3444 | s:0040819e | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 3445 | s:004081a0 | s:8b55d4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x2c] |
| 3446 | s:004081a3 | s:52 | s:PUSH | s:PUSH EDX |
| 3447 | s:004081a4 | s:ffd7 | s:CALL | s:CALL EDI |
| 3448 | s:004081a6 | s:2bc3 | s:SUB | s:SUB EAX,EBX |
| 3449 | s:004081a8 | s:0f8074030000 | s:JO | s:JO 0x00408522 |
| 3450 | s:004081ae | s:50 | s:PUSH | s:PUSH EAX |
| 3451 | s:004081af | s:8b45d4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x2c] |
| 3452 | s:004081b2 | s:50 | s:PUSH | s:PUSH EAX |
| 3453 | s:004081b3 | s:ff1554e24000 | s:CALL | s:CALL dword ptr [0x0040e254] |
| 3454 | s:004081b9 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 3455 | s:004081bb | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 3456 | s:004081be | s:8b1d50e24000 | s:MOV | s:MOV EBX,dword ptr [0x0040e250] |
| 3457 | s:004081c4 | s:ffd3 | s:CALL | s:CALL EBX |
| 3458 | s:004081c6 | s:ebb4 | s:JMP | s:JMP 0x0040817c |
| 3459 | s:004081c8 | s:8b4d0c | s:MOV | s:MOV ECX,dword ptr [EBP + 0xc] |
| 3460 | s:004081cb | s:668b31 | s:MOV | s:MOV SI,word ptr [ECX] |
| 3461 | s:004081ce | s:33d2 | s:XOR | s:XOR EDX,EDX |
| 3462 | s:004081d0 | s:6683fe01 | s:CMP | s:CMP SI,0x1 |
| 3463 | s:004081d4 | s:0f95c2 | s:SETNZ | s:SETNZ DL |
| 3464 | s:004081d7 | s:33c0 | s:XOR | s:XOR EAX,EAX |
| 3465 | s:004081d9 | s:6683fe02 | s:CMP | s:CMP SI,0x2 |
| 3466 | s:004081dd | s:0f95c0 | s:SETNZ | s:SETNZ AL |
| 3467 | s:004081e0 | s:85d0 | s:TEST | s:TEST EAX,EDX |
| 3468 | s:004081e2 | s:0f858d000000 | s:JNZ | s:JNZ 0x00408275 |
| 3469 | s:004081e8 | s:c7854cffffff01000000 | s:MOV | s:MOV dword ptr [EBP + 0xffffff4c],0x1 |
| 3470 | s:004081f2 | s:8b7508 | s:MOV | s:MOV ESI,dword ptr [EBP + 0x8] |
| 3471 | s:004081f5 | s:8b0e | s:MOV | s:MOV ECX,dword ptr [ESI] |
| 3472 | s:004081f7 | s:8d954cffffff | s:LEA | s:LEA EDX,[EBP + 0xffffff4c] |
| 3473 | s:004081fd | s:52 | s:PUSH | s:PUSH EDX |
| 3474 | s:004081fe | s:56 | s:PUSH | s:PUSH ESI |
| 3475 | s:004081ff | s:ff9120070000 | s:CALL | s:CALL dword ptr [ECX + 0x720] |
| 3476 | s:00408205 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3477 | s:00408207 | s:7d12 | s:JGE | s:JGE 0x0040821b |
| 3478 | s:00408209 | s:6820070000 | s:PUSH | s:PUSH 0x720 |
| 3479 | s:0040820e | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 3480 | s:00408213 | s:56 | s:PUSH | s:PUSH ESI |
| 3481 | s:00408214 | s:50 | s:PUSH | s:PUSH EAX |
| 3482 | s:00408215 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3483 | s:0040821b | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 3484 | s:0040821d | s:8b3da4e14000 | s:MOV | s:MOV EDI,dword ptr [0x0040e1a4] |
| 3485 | s:00408223 | s:ffd7 | s:CALL | s:CALL EDI |
| 3486 | s:00408225 | s:6808484000 | s:PUSH | s:PUSH 0x404808 |
| 3487 | s:0040822a | s:8b45d4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x2c] |
| 3488 | s:0040822d | s:50 | s:PUSH | s:PUSH EAX |
| 3489 | s:0040822e | s:8b3584e14000 | s:MOV | s:MOV ESI,dword ptr [0x0040e184] |
| 3490 | s:00408234 | s:ffd6 | s:CALL | s:CALL ESI |
| 3491 | s:00408236 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 3492 | s:00408238 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 3493 | s:0040823b | s:ffd3 | s:CALL | s:CALL EBX |
| 3494 | s:0040823d | s:50 | s:PUSH | s:PUSH EAX |
| 3495 | s:0040823e | s:681c484000 | s:PUSH | s:PUSH 0x40481c |
| 3496 | s:00408243 | s:ffd6 | s:CALL | s:CALL ESI |
| 3497 | s:00408245 | s:8945c8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EAX |
| 3498 | s:00408248 | s:c745c008000000 | s:MOV | s:MOV dword ptr [EBP + -0x40],0x8 |
| 3499 | s:0040824f | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 3500 | s:00408251 | s:8d4dc0 | s:LEA | s:LEA ECX,[EBP + -0x40] |
| 3501 | s:00408254 | s:51 | s:PUSH | s:PUSH ECX |
| 3502 | s:00408255 | s:ff15e8e14000 | s:CALL | s:CALL dword ptr [0x0040e1e8] |
| 3503 | s:0040825b | s:ddd8 | s:FSTP | s:FSTP ST0 |
| 3504 | s:0040825d | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 3505 | s:00408260 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 3506 | s:00408266 | s:8d4dc0 | s:LEA | s:LEA ECX,[EBP + -0x40] |
| 3507 | s:00408269 | s:ff155ce14000 | s:CALL | s:CALL dword ptr [0x0040e15c] |
| 3508 | s:0040826f | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 3509 | s:00408271 | s:ffd7 | s:CALL | s:CALL EDI |
| 3510 | s:00408273 | s:eb0c | s:JMP | s:JMP 0x00408281 |
| 3511 | s:00408275 | s:8b3584e14000 | s:MOV | s:MOV ESI,dword ptr [0x0040e184] |
| 3512 | s:0040827b | s:8b3da4e14000 | s:MOV | s:MOV EDI,dword ptr [0x0040e1a4] |
| 3513 | s:00408281 | s:8b550c | s:MOV | s:MOV EDX,dword ptr [EBP + 0xc] |
| 3514 | s:00408284 | s:66833a02 | s:CMP | s:CMP word ptr [EDX],0x2 |
| 3515 | s:00408288 | s:0f85c8000000 | s:JNZ | s:JNZ 0x00408356 |
| 3516 | s:0040828e | s:a110b04000 | s:MOV | s:MOV EAX,[0x0040b010] |
| 3517 | s:00408293 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3518 | s:00408295 | s:7510 | s:JNZ | s:JNZ 0x004082a7 |
| 3519 | s:00408297 | s:6810b04000 | s:PUSH | s:PUSH 0x40b010 |
| 3520 | s:0040829c | s:68d0304000 | s:PUSH | s:PUSH 0x4030d0 |
| 3521 | s:004082a1 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 3522 | s:004082a7 | s:8b3d10b04000 | s:MOV | s:MOV EDI,dword ptr [0x0040b010] |
| 3523 | s:004082ad | s:8b07 | s:MOV | s:MOV EAX,dword ptr [EDI] |
| 3524 | s:004082af | s:6a0b | s:PUSH | s:PUSH 0xb |
| 3525 | s:004082b1 | s:57 | s:PUSH | s:PUSH EDI |
| 3526 | s:004082b2 | s:ff90a4000000 | s:CALL | s:CALL dword ptr [EAX + 0xa4] |
| 3527 | s:004082b8 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3528 | s:004082ba | s:7d12 | s:JGE | s:JGE 0x004082ce |
| 3529 | s:004082bc | s:68a4000000 | s:PUSH | s:PUSH 0xa4 |
| 3530 | s:004082c1 | s:68203e4000 | s:PUSH | s:PUSH 0x403e20 |
| 3531 | s:004082c6 | s:57 | s:PUSH | s:PUSH EDI |
| 3532 | s:004082c7 | s:50 | s:PUSH | s:PUSH EAX |
| 3533 | s:004082c8 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3534 | s:004082ce | s:ff15b0e14000 | s:CALL | s:CALL dword ptr [0x0040e1b0] |
| 3535 | s:004082d4 | s:6888130000 | s:PUSH | s:PUSH 0x1388 |
| 3536 | s:004082d9 | s:e84ebeffff | s:CALL | s:CALL 0x0040412c |
| 3537 | s:004082de | s:ff158ce14000 | s:CALL | s:CALL dword ptr [0x0040e18c] |
| 3538 | s:004082e4 | s:a110b04000 | s:MOV | s:MOV EAX,[0x0040b010] |
| 3539 | s:004082e9 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3540 | s:004082eb | s:7510 | s:JNZ | s:JNZ 0x004082fd |
| 3541 | s:004082ed | s:6810b04000 | s:PUSH | s:PUSH 0x40b010 |
| 3542 | s:004082f2 | s:68d0304000 | s:PUSH | s:PUSH 0x4030d0 |
| 3543 | s:004082f7 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 3544 | s:004082fd | s:8b3d10b04000 | s:MOV | s:MOV EDI,dword ptr [0x0040b010] |
| 3545 | s:00408303 | s:8b0f | s:MOV | s:MOV ECX,dword ptr [EDI] |
| 3546 | s:00408305 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 3547 | s:00408307 | s:57 | s:PUSH | s:PUSH EDI |
| 3548 | s:00408308 | s:ff91a4000000 | s:CALL | s:CALL dword ptr [ECX + 0xa4] |
| 3549 | s:0040830e | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3550 | s:00408310 | s:7d12 | s:JGE | s:JGE 0x00408324 |
| 3551 | s:00408312 | s:68a4000000 | s:PUSH | s:PUSH 0xa4 |
| 3552 | s:00408317 | s:68203e4000 | s:PUSH | s:PUSH 0x403e20 |
| 3553 | s:0040831c | s:57 | s:PUSH | s:PUSH EDI |
| 3554 | s:0040831d | s:50 | s:PUSH | s:PUSH EAX |
| 3555 | s:0040831e | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3556 | s:00408324 | s:6808484000 | s:PUSH | s:PUSH 0x404808 |
| 3557 | s:00408329 | s:8b55d4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x2c] |
| 3558 | s:0040832c | s:52 | s:PUSH | s:PUSH EDX |
| 3559 | s:0040832d | s:ffd6 | s:CALL | s:CALL ESI |
| 3560 | s:0040832f | s:8945c8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EAX |
| 3561 | s:00408332 | s:c745c008000000 | s:MOV | s:MOV dword ptr [EBP + -0x40],0x8 |
| 3562 | s:00408339 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 3563 | s:0040833b | s:8d45c0 | s:LEA | s:LEA EAX,[EBP + -0x40] |
| 3564 | s:0040833e | s:50 | s:PUSH | s:PUSH EAX |
| 3565 | s:0040833f | s:ff15e8e14000 | s:CALL | s:CALL dword ptr [0x0040e1e8] |
| 3566 | s:00408345 | s:ddd8 | s:FSTP | s:FSTP ST0 |
| 3567 | s:00408347 | s:8d4dc0 | s:LEA | s:LEA ECX,[EBP + -0x40] |
| 3568 | s:0040834a | s:ff155ce14000 | s:CALL | s:CALL dword ptr [0x0040e15c] |
| 3569 | s:00408350 | s:8b3da4e14000 | s:MOV | s:MOV EDI,dword ptr [0x0040e1a4] |
| 3570 | s:00408356 | s:8b4d0c | s:MOV | s:MOV ECX,dword ptr [EBP + 0xc] |
| 3571 | s:00408359 | s:66833903 | s:CMP | s:CMP word ptr [ECX],0x3 |
| 3572 | s:0040835d | s:754c | s:JNZ | s:JNZ 0x004083ab |
| 3573 | s:0040835f | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 3574 | s:00408361 | s:ffd7 | s:CALL | s:CALL EDI |
| 3575 | s:00408363 | s:6808484000 | s:PUSH | s:PUSH 0x404808 |
| 3576 | s:00408368 | s:8b55d4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x2c] |
| 3577 | s:0040836b | s:52 | s:PUSH | s:PUSH EDX |
| 3578 | s:0040836c | s:ffd6 | s:CALL | s:CALL ESI |
| 3579 | s:0040836e | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 3580 | s:00408370 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 3581 | s:00408373 | s:ffd3 | s:CALL | s:CALL EBX |
| 3582 | s:00408375 | s:50 | s:PUSH | s:PUSH EAX |
| 3583 | s:00408376 | s:6834484000 | s:PUSH | s:PUSH 0x404834 |
| 3584 | s:0040837b | s:ffd6 | s:CALL | s:CALL ESI |
| 3585 | s:0040837d | s:8945c8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EAX |
| 3586 | s:00408380 | s:c745c008000000 | s:MOV | s:MOV dword ptr [EBP + -0x40],0x8 |
| 3587 | s:00408387 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 3588 | s:00408389 | s:8d45c0 | s:LEA | s:LEA EAX,[EBP + -0x40] |
| 3589 | s:0040838c | s:50 | s:PUSH | s:PUSH EAX |
| 3590 | s:0040838d | s:ff15e8e14000 | s:CALL | s:CALL dword ptr [0x0040e1e8] |
| 3591 | s:00408393 | s:ddd8 | s:FSTP | s:FSTP ST0 |
| 3592 | s:00408395 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 3593 | s:00408398 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 3594 | s:0040839e | s:8d4dc0 | s:LEA | s:LEA ECX,[EBP + -0x40] |
| 3595 | s:004083a1 | s:ff155ce14000 | s:CALL | s:CALL dword ptr [0x0040e15c] |
| 3596 | s:004083a7 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 3597 | s:004083a9 | s:ffd7 | s:CALL | s:CALL EDI |
| 3598 | s:004083ab | s:8b450c | s:MOV | s:MOV EAX,dword ptr [EBP + 0xc] |
| 3599 | s:004083ae | s:66833804 | s:CMP | s:CMP word ptr [EAX],0x4 |
| 3600 | s:004083b2 | s:0f85a4000000 | s:JNZ | s:JNZ 0x0040845c |
| 3601 | s:004083b8 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 3602 | s:004083ba | s:ffd7 | s:CALL | s:CALL EDI |
| 3603 | s:004083bc | s:c7458848484000 | s:MOV | s:MOV dword ptr [EBP + -0x78],0x404848 |
| 3604 | s:004083c3 | s:c7458008000000 | s:MOV | s:MOV dword ptr [EBP + -0x80],0x8 |
| 3605 | s:004083ca | s:8d5580 | s:LEA | s:LEA EDX,[EBP + -0x80] |
| 3606 | s:004083cd | s:8d4dc0 | s:LEA | s:LEA ECX,[EBP + -0x40] |
| 3607 | s:004083d0 | s:ff1544e24000 | s:CALL | s:CALL dword ptr [0x0040e244] |
| 3608 | s:004083d6 | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 3609 | s:004083d8 | s:8d4dc0 | s:LEA | s:LEA ECX,[EBP + -0x40] |
| 3610 | s:004083db | s:51 | s:PUSH | s:PUSH ECX |
| 3611 | s:004083dc | s:ff15e8e14000 | s:CALL | s:CALL dword ptr [0x0040e1e8] |
| 3612 | s:004083e2 | s:ddd8 | s:FSTP | s:FSTP ST0 |
| 3613 | s:004083e4 | s:8d4dc0 | s:LEA | s:LEA ECX,[EBP + -0x40] |
| 3614 | s:004083e7 | s:ff155ce14000 | s:CALL | s:CALL dword ptr [0x0040e15c] |
| 3615 | s:004083ed | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 3616 | s:004083ef | s:ffd7 | s:CALL | s:CALL EDI |
| 3617 | s:004083f1 | s:eb69 | s:JMP | s:JMP 0x0040845c |
| 3618 | s:00408451 | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 3619 | s:00408453 | s:ff156ce14000 | s:CALL | s:CALL dword ptr [0x0040e16c] |
| 3620 | s:00408459 | s:83c414 | s:ADD | s:ADD ESP,0x14 |
| 3621 | s:0040845c | s:ff1598e14000 | s:CALL | s:CALL dword ptr [0x0040e198] |
| 3622 | s:00408462 | s:9b | s:WAIT | s:WAIT |
| 3623 | s:00408463 | s:68a0844000 | s:PUSH | s:PUSH 0x4084a0 |
| 3624 | s:00408468 | s:eb25 | s:JMP | s:JMP 0x0040848f |
| 3625 | s:0040846a | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 3626 | s:0040846d | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 3627 | s:00408473 | s:8d4d90 | s:LEA | s:LEA ECX,[EBP + -0x70] |
| 3628 | s:00408476 | s:51 | s:PUSH | s:PUSH ECX |
| 3629 | s:00408477 | s:8d55a0 | s:LEA | s:LEA EDX,[EBP + -0x60] |
| 3630 | s:0040847a | s:52 | s:PUSH | s:PUSH EDX |
| 3631 | s:0040847b | s:8d45b0 | s:LEA | s:LEA EAX,[EBP + -0x50] |
| 3632 | s:0040847e | s:50 | s:PUSH | s:PUSH EAX |
| 3633 | s:0040847f | s:8d4dc0 | s:LEA | s:LEA ECX,[EBP + -0x40] |
| 3634 | s:00408482 | s:51 | s:PUSH | s:PUSH ECX |
| 3635 | s:00408483 | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 3636 | s:00408485 | s:ff156ce14000 | s:CALL | s:CALL dword ptr [0x0040e16c] |
| 3637 | s:0040848b | s:83c414 | s:ADD | s:ADD ESP,0x14 |
| 3638 | s:0040848e | s:c3 | s:RET | s:RET |
| 3639 | s:0040848f | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 3640 | s:00408492 | s:8b356ce24000 | s:MOV | s:MOV ESI,dword ptr [0x0040e26c] |
| 3641 | s:00408498 | s:ffd6 | s:CALL | s:CALL ESI |
| 3642 | s:0040849a | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 3643 | s:0040849d | s:ffe6 | s:JMP | s:JMP ESI |
| 3644 | s:004084a0 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 3645 | s:004084a3 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 3646 | s:004084a5 | s:50 | s:PUSH | s:PUSH EAX |
| 3647 | s:004084a6 | s:ff5208 | s:CALL | s:CALL dword ptr [EDX + 0x8] |
| 3648 | s:004084a9 | s:8b45f4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0xc] |
| 3649 | s:004084ac | s:8b4de4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x1c] |
| 3650 | s:004084af | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 3651 | s:004084b6 | s:5f | s:POP | s:POP EDI |
| 3652 | s:004084b7 | s:5e | s:POP | s:POP ESI |
| 3653 | s:004084b8 | s:5b | s:POP | s:POP EBX |
| 3654 | s:004084b9 | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 3655 | s:004084bb | s:5d | s:POP | s:POP EBP |
| 3656 | s:004084bc | s:c20800 | s:RET | s:RET 0x8 |
| 3657 | s:00408503 | s:8d4dc0 | s:LEA | s:LEA ECX,[EBP + -0x40] |
| 3658 | s:00408506 | s:51 | s:PUSH | s:PUSH ECX |
| 3659 | s:00408507 | s:ff15a0e14000 | s:CALL | s:CALL dword ptr [0x0040e1a0] |
| 3660 | s:0040850d | s:8d5590 | s:LEA | s:LEA EDX,[EBP + -0x70] |
| 3661 | s:00408510 | s:52 | s:PUSH | s:PUSH EDX |
| 3662 | s:00408511 | s:8d45a0 | s:LEA | s:LEA EAX,[EBP + -0x60] |
| 3663 | s:00408514 | s:50 | s:PUSH | s:PUSH EAX |
| 3664 | s:00408515 | s:8d4db0 | s:LEA | s:LEA ECX,[EBP + -0x50] |
| 3665 | s:00408518 | s:51 | s:PUSH | s:PUSH ECX |
| 3666 | s:00408519 | s:8d55c0 | s:LEA | s:LEA EDX,[EBP + -0x40] |
| 3667 | s:0040851c | s:52 | s:PUSH | s:PUSH EDX |
| 3668 | s:0040851d | s:e92fffffff | s:JMP | s:JMP 0x00408451 |
| 3669 | s:00408522 | s:ff1514e24000 | s:CALL | s:CALL dword ptr [0x0040e214] |
| 3670 | s:00408528 | s:90 | s:NOP | s:NOP |
| 3671 | s:00408529 | s:90 | s:NOP | s:NOP |
| 3672 | s:0040852a | s:90 | s:NOP | s:NOP |
| 3673 | s:0040852b | s:90 | s:NOP | s:NOP |
| 3674 | s:0040852c | s:90 | s:NOP | s:NOP |
| 3675 | s:0040852d | s:90 | s:NOP | s:NOP |
| 3676 | s:0040852e | s:90 | s:NOP | s:NOP |
| 3677 | s:0040852f | s:90 | s:NOP | s:NOP |
| 3678 | s:00408530 | s:55 | s:PUSH | s:PUSH EBP |
| 3679 | s:00408531 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 3680 | s:00408533 | s:83ec14 | s:SUB | s:SUB ESP,0x14 |
| 3681 | s:00408536 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 3682 | s:0040853b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 3683 | s:00408541 | s:50 | s:PUSH | s:PUSH EAX |
| 3684 | s:00408542 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 3685 | s:00408549 | s:83ec5c | s:SUB | s:SUB ESP,0x5c |
| 3686 | s:0040854c | s:53 | s:PUSH | s:PUSH EBX |
| 3687 | s:0040854d | s:56 | s:PUSH | s:PUSH ESI |
| 3688 | s:0040854e | s:57 | s:PUSH | s:PUSH EDI |
| 3689 | s:0040854f | s:8965ec | s:MOV | s:MOV dword ptr [EBP + -0x14],ESP |
| 3690 | s:00408552 | s:c745f0b0104000 | s:MOV | s:MOV dword ptr [EBP + -0x10],0x4010b0 |
| 3691 | s:00408559 | s:8b7d08 | s:MOV | s:MOV EDI,dword ptr [EBP + 0x8] |
| 3692 | s:0040855c | s:8bc7 | s:MOV | s:MOV EAX,EDI |
| 3693 | s:0040855e | s:83e001 | s:AND | s:AND EAX,0x1 |
| 3694 | s:00408561 | s:8945f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],EAX |
| 3695 | s:00408564 | s:83e7fe | s:AND | s:AND EDI,0xfffffffe |
| 3696 | s:00408567 | s:897d08 | s:MOV | s:MOV dword ptr [EBP + 0x8],EDI |
| 3697 | s:0040856a | s:33db | s:XOR | s:XOR EBX,EBX |
| 3698 | s:0040856c | s:895df8 | s:MOV | s:MOV dword ptr [EBP + -0x8],EBX |
| 3699 | s:0040856f | s:8b37 | s:MOV | s:MOV ESI,dword ptr [EDI] |
| 3700 | s:00408571 | s:897594 | s:MOV | s:MOV dword ptr [EBP + -0x6c],ESI |
| 3701 | s:00408574 | s:57 | s:PUSH | s:PUSH EDI |
| 3702 | s:00408575 | s:ff5604 | s:CALL | s:CALL dword ptr [ESI + 0x4] |
| 3703 | s:00408578 | s:895de0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EBX |
| 3704 | s:0040857b | s:895ddc | s:MOV | s:MOV dword ptr [EBP + -0x24],EBX |
| 3705 | s:0040857e | s:895dd8 | s:MOV | s:MOV dword ptr [EBP + -0x28],EBX |
| 3706 | s:00408581 | s:895dc8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EBX |
| 3707 | s:00408584 | s:895db8 | s:MOV | s:MOV dword ptr [EBP + -0x48],EBX |
| 3708 | s:00408587 | s:8b4d0c | s:MOV | s:MOV ECX,dword ptr [EBP + 0xc] |
| 3709 | s:0040858a | s:66833904 | s:CMP | s:CMP word ptr [ECX],0x4 |
| 3710 | s:0040858e | s:7506 | s:JNZ | s:JNZ 0x00408596 |
| 3711 | s:00408590 | s:ff1570e14000 | s:CALL | s:CALL dword ptr [0x0040e170] |
| 3712 | s:00408596 | s:8b550c | s:MOV | s:MOV EDX,dword ptr [EBP + 0xc] |
| 3713 | s:00408599 | s:66833a01 | s:CMP | s:CMP word ptr [EDX],0x1 |
| 3714 | s:0040859d | s:751f | s:JNZ | s:JNZ 0x004085be |
| 3715 | s:0040859f | s:8b4734 | s:MOV | s:MOV EAX,dword ptr [EDI + 0x34] |
| 3716 | s:004085a2 | s:50 | s:PUSH | s:PUSH EAX |
| 3717 | s:004085a3 | s:6848474000 | s:PUSH | s:PUSH 0x404748 |
| 3718 | s:004085a8 | s:ff15cce14000 | s:CALL | s:CALL dword ptr [0x0040e1cc] |
| 3719 | s:004085ae | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3720 | s:004085b0 | s:0f8540060000 | s:JNZ | s:JNZ 0x00408bf6 |
| 3721 | s:004085b6 | s:8b4d0c | s:MOV | s:MOV ECX,dword ptr [EBP + 0xc] |
| 3722 | s:004085b9 | s:66c7010200 | s:MOV | s:MOV word ptr [ECX],0x2 |
| 3723 | s:004085be | s:8b1d68e24000 | s:MOV | s:MOV EBX,dword ptr [0x0040e268] |
| 3724 | s:004085c4 | s:8b550c | s:MOV | s:MOV EDX,dword ptr [EBP + 0xc] |
| 3725 | s:004085c7 | s:66833a02 | s:CMP | s:CMP word ptr [EDX],0x2 |
| 3726 | s:004085cb | s:0f85e7020000 | s:JNZ | s:JNZ 0x004088b8 |
| 3727 | s:004085d1 | s:33c0 | s:XOR | s:XOR EAX,EAX |
| 3728 | s:004085d3 | s:b903000000 | s:MOV | s:MOV ECX,0x3 |
| 3729 | s:004085d8 | s:8b9600030000 | s:MOV | s:MOV EDX,dword ptr [ESI + 0x300] |
| 3730 | s:004085de | s:895590 | s:MOV | s:MOV dword ptr [EBP + -0x70],EDX |
| 3731 | s:004085e1 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 3732 | s:004085e4 | s:8bf4 | s:MOV | s:MOV ESI,ESP |
| 3733 | s:004085e6 | s:890e | s:MOV | s:MOV dword ptr [ESI],ECX |
| 3734 | s:004085e8 | s:8b4dbc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x44] |
| 3735 | s:004085eb | s:894e04 | s:MOV | s:MOV dword ptr [ESI + 0x4],ECX |
| 3736 | s:004085ee | s:894608 | s:MOV | s:MOV dword ptr [ESI + 0x8],EAX |
| 3737 | s:004085f1 | s:8b45c4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x3c] |
| 3738 | s:004085f4 | s:89460c | s:MOV | s:MOV dword ptr [ESI + 0xc],EAX |
| 3739 | s:004085f7 | s:6a07 | s:PUSH | s:PUSH 0x7 |
| 3740 | s:004085f9 | s:57 | s:PUSH | s:PUSH EDI |
| 3741 | s:004085fa | s:ffd2 | s:CALL | s:CALL EDX |
| 3742 | s:004085fc | s:50 | s:PUSH | s:PUSH EAX |
| 3743 | s:004085fd | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 3744 | s:00408600 | s:51 | s:PUSH | s:PUSH ECX |
| 3745 | s:00408601 | s:8b359ce14000 | s:MOV | s:MOV ESI,dword ptr [0x0040e19c] |
| 3746 | s:00408607 | s:ffd6 | s:CALL | s:CALL ESI |
| 3747 | s:00408609 | s:50 | s:PUSH | s:PUSH EAX |
| 3748 | s:0040860a | s:ff155ce24000 | s:CALL | s:CALL dword ptr [0x0040e25c] |
| 3749 | s:00408610 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 3750 | s:00408613 | s:ffd3 | s:CALL | s:CALL EBX |
| 3751 | s:00408615 | s:b8604a4000 | s:MOV | s:MOV EAX,0x404a60 |
| 3752 | s:0040861a | s:b908000000 | s:MOV | s:MOV ECX,0x8 |
| 3753 | s:0040861f | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 3754 | s:00408622 | s:8bd4 | s:MOV | s:MOV EDX,ESP |
| 3755 | s:00408624 | s:890a | s:MOV | s:MOV dword ptr [EDX],ECX |
| 3756 | s:00408626 | s:8b4dbc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x44] |
| 3757 | s:00408629 | s:894a04 | s:MOV | s:MOV dword ptr [EDX + 0x4],ECX |
| 3758 | s:0040862c | s:894208 | s:MOV | s:MOV dword ptr [EDX + 0x8],EAX |
| 3759 | s:0040862f | s:8b45c4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x3c] |
| 3760 | s:00408632 | s:89420c | s:MOV | s:MOV dword ptr [EDX + 0xc],EAX |
| 3761 | s:00408635 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 3762 | s:00408637 | s:57 | s:PUSH | s:PUSH EDI |
| 3763 | s:00408638 | s:ff5590 | s:CALL | s:CALL dword ptr [EBP + -0x70] |
| 3764 | s:0040863b | s:50 | s:PUSH | s:PUSH EAX |
| 3765 | s:0040863c | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 3766 | s:0040863f | s:51 | s:PUSH | s:PUSH ECX |
| 3767 | s:00408640 | s:ffd6 | s:CALL | s:CALL ESI |
| 3768 | s:00408642 | s:50 | s:PUSH | s:PUSH EAX |
| 3769 | s:00408643 | s:ff155ce24000 | s:CALL | s:CALL dword ptr [0x0040e25c] |
| 3770 | s:00408649 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 3771 | s:0040864c | s:ffd3 | s:CALL | s:CALL EBX |
| 3772 | s:0040864e | s:b8944a4000 | s:MOV | s:MOV EAX,0x404a94 |
| 3773 | s:00408653 | s:b908000000 | s:MOV | s:MOV ECX,0x8 |
| 3774 | s:00408658 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 3775 | s:0040865b | s:8bd4 | s:MOV | s:MOV EDX,ESP |
| 3776 | s:0040865d | s:890a | s:MOV | s:MOV dword ptr [EDX],ECX |
| 3777 | s:0040865f | s:8b4dbc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x44] |
| 3778 | s:00408662 | s:894a04 | s:MOV | s:MOV dword ptr [EDX + 0x4],ECX |
| 3779 | s:00408665 | s:894208 | s:MOV | s:MOV dword ptr [EDX + 0x8],EAX |
| 3780 | s:00408668 | s:8b45c4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x3c] |
| 3781 | s:0040866b | s:89420c | s:MOV | s:MOV dword ptr [EDX + 0xc],EAX |
| 3782 | s:0040866e | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 3783 | s:00408670 | s:57 | s:PUSH | s:PUSH EDI |
| 3784 | s:00408671 | s:ff5590 | s:CALL | s:CALL dword ptr [EBP + -0x70] |
| 3785 | s:00408674 | s:50 | s:PUSH | s:PUSH EAX |
| 3786 | s:00408675 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 3787 | s:00408678 | s:51 | s:PUSH | s:PUSH ECX |
| 3788 | s:00408679 | s:ffd6 | s:CALL | s:CALL ESI |
| 3789 | s:0040867b | s:50 | s:PUSH | s:PUSH EAX |
| 3790 | s:0040867c | s:ff155ce24000 | s:CALL | s:CALL dword ptr [0x0040e25c] |
| 3791 | s:00408682 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 3792 | s:00408685 | s:ffd3 | s:CALL | s:CALL EBX |
| 3793 | s:00408687 | s:83c8ff | s:OR | s:OR EAX,0xffffffff |
| 3794 | s:0040868a | s:b90b000000 | s:MOV | s:MOV ECX,0xb |
| 3795 | s:0040868f | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 3796 | s:00408692 | s:8bd4 | s:MOV | s:MOV EDX,ESP |
| 3797 | s:00408694 | s:890a | s:MOV | s:MOV dword ptr [EDX],ECX |
| 3798 | s:00408696 | s:8b4dbc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x44] |
| 3799 | s:00408699 | s:894a04 | s:MOV | s:MOV dword ptr [EDX + 0x4],ECX |
| 3800 | s:0040869c | s:894208 | s:MOV | s:MOV dword ptr [EDX + 0x8],EAX |
| 3801 | s:0040869f | s:8b45c4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x3c] |
| 3802 | s:004086a2 | s:89420c | s:MOV | s:MOV dword ptr [EDX + 0xc],EAX |
| 3803 | s:004086a5 | s:6a12 | s:PUSH | s:PUSH 0x12 |
| 3804 | s:004086a7 | s:57 | s:PUSH | s:PUSH EDI |
| 3805 | s:004086a8 | s:ff5590 | s:CALL | s:CALL dword ptr [EBP + -0x70] |
| 3806 | s:004086ab | s:50 | s:PUSH | s:PUSH EAX |
| 3807 | s:004086ac | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 3808 | s:004086af | s:51 | s:PUSH | s:PUSH ECX |
| 3809 | s:004086b0 | s:ffd6 | s:CALL | s:CALL ESI |
| 3810 | s:004086b2 | s:50 | s:PUSH | s:PUSH EAX |
| 3811 | s:004086b3 | s:ff155ce24000 | s:CALL | s:CALL dword ptr [0x0040e25c] |
| 3812 | s:004086b9 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 3813 | s:004086bc | s:ffd3 | s:CALL | s:CALL EBX |
| 3814 | s:004086be | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 3815 | s:004086c0 | s:ff15a4e14000 | s:CALL | s:CALL dword ptr [0x0040e1a4] |
| 3816 | s:004086c6 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 3817 | s:004086c8 | s:6a1f | s:PUSH | s:PUSH 0x1f |
| 3818 | s:004086ca | s:57 | s:PUSH | s:PUSH EDI |
| 3819 | s:004086cb | s:ff5590 | s:CALL | s:CALL dword ptr [EBP + -0x70] |
| 3820 | s:004086ce | s:50 | s:PUSH | s:PUSH EAX |
| 3821 | s:004086cf | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 3822 | s:004086d2 | s:52 | s:PUSH | s:PUSH EDX |
| 3823 | s:004086d3 | s:ffd6 | s:CALL | s:CALL ESI |
| 3824 | s:004086d5 | s:50 | s:PUSH | s:PUSH EAX |
| 3825 | s:004086d6 | s:ff1564e14000 | s:CALL | s:CALL dword ptr [0x0040e164] |
| 3826 | s:004086dc | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 3827 | s:004086df | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 3828 | s:004086e2 | s:ffd3 | s:CALL | s:CALL EBX |
| 3829 | s:004086e4 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 3830 | s:004086e6 | s:ff15a4e14000 | s:CALL | s:CALL dword ptr [0x0040e1a4] |
| 3831 | s:004086ec | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 3832 | s:004086ee | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 3833 | s:004086f0 | s:57 | s:PUSH | s:PUSH EDI |
| 3834 | s:004086f1 | s:ff5590 | s:CALL | s:CALL dword ptr [EBP + -0x70] |
| 3835 | s:004086f4 | s:50 | s:PUSH | s:PUSH EAX |
| 3836 | s:004086f5 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 3837 | s:004086f8 | s:50 | s:PUSH | s:PUSH EAX |
| 3838 | s:004086f9 | s:ffd6 | s:CALL | s:CALL ESI |
| 3839 | s:004086fb | s:50 | s:PUSH | s:PUSH EAX |
| 3840 | s:004086fc | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 3841 | s:004086ff | s:51 | s:PUSH | s:PUSH ECX |
| 3842 | s:00408700 | s:ff15e0e14000 | s:CALL | s:CALL dword ptr [0x0040e1e0] |
| 3843 | s:00408706 | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 3844 | s:00408709 | s:50 | s:PUSH | s:PUSH EAX |
| 3845 | s:0040870a | s:ff1568e14000 | s:CALL | s:CALL dword ptr [0x0040e168] |
| 3846 | s:00408710 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 3847 | s:00408712 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 3848 | s:00408715 | s:ff1550e24000 | s:CALL | s:CALL dword ptr [0x0040e250] |
| 3849 | s:0040871b | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 3850 | s:0040871d | s:8d4f34 | s:LEA | s:LEA ECX,[EDI + 0x34] |
| 3851 | s:00408720 | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 3852 | s:00408726 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 3853 | s:00408729 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 3854 | s:0040872f | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 3855 | s:00408732 | s:ffd3 | s:CALL | s:CALL EBX |
| 3856 | s:00408734 | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 3857 | s:00408737 | s:ff155ce14000 | s:CALL | s:CALL dword ptr [0x0040e15c] |
| 3858 | s:0040873d | s:a110b04000 | s:MOV | s:MOV EAX,[0x0040b010] |
| 3859 | s:00408742 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3860 | s:00408744 | s:7510 | s:JNZ | s:JNZ 0x00408756 |
| 3861 | s:00408746 | s:6810b04000 | s:PUSH | s:PUSH 0x40b010 |
| 3862 | s:0040874b | s:68d0304000 | s:PUSH | s:PUSH 0x4030d0 |
| 3863 | s:00408750 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 3864 | s:00408756 | s:a110b04000 | s:MOV | s:MOV EAX,[0x0040b010] |
| 3865 | s:0040875b | s:8945b4 | s:MOV | s:MOV dword ptr [EBP + -0x4c],EAX |
| 3866 | s:0040875e | s:8b18 | s:MOV | s:MOV EBX,dword ptr [EAX] |
| 3867 | s:00408760 | s:68d84a4000 | s:PUSH | s:PUSH 0x404ad8 |
| 3868 | s:00408765 | s:8b5734 | s:MOV | s:MOV EDX,dword ptr [EDI + 0x34] |
| 3869 | s:00408768 | s:52 | s:PUSH | s:PUSH EDX |
| 3870 | s:00408769 | s:ff1584e14000 | s:CALL | s:CALL dword ptr [0x0040e184] |
| 3871 | s:0040876f | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 3872 | s:00408771 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 3873 | s:00408774 | s:ff1550e24000 | s:CALL | s:CALL dword ptr [0x0040e250] |
| 3874 | s:0040877a | s:50 | s:PUSH | s:PUSH EAX |
| 3875 | s:0040877b | s:68044b4000 | s:PUSH | s:PUSH 0x404b04 |
| 3876 | s:00408780 | s:ff1584e14000 | s:CALL | s:CALL dword ptr [0x0040e184] |
| 3877 | s:00408786 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 3878 | s:00408788 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 3879 | s:0040878b | s:ff1550e24000 | s:CALL | s:CALL dword ptr [0x0040e250] |
| 3880 | s:00408791 | s:50 | s:PUSH | s:PUSH EAX |
| 3881 | s:00408792 | s:895d8c | s:MOV | s:MOV dword ptr [EBP + -0x74],EBX |
| 3882 | s:00408795 | s:8b5db4 | s:MOV | s:MOV EBX,dword ptr [EBP + -0x4c] |
| 3883 | s:00408798 | s:53 | s:PUSH | s:PUSH EBX |
| 3884 | s:00408799 | s:8b458c | s:MOV | s:MOV EAX,dword ptr [EBP + -0x74] |
| 3885 | s:0040879c | s:ff5054 | s:CALL | s:CALL dword ptr [EAX + 0x54] |
| 3886 | s:0040879f | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3887 | s:004087a1 | s:7d0f | s:JGE | s:JGE 0x004087b2 |
| 3888 | s:004087a3 | s:6a54 | s:PUSH | s:PUSH 0x54 |
| 3889 | s:004087a5 | s:68203e4000 | s:PUSH | s:PUSH 0x403e20 |
| 3890 | s:004087aa | s:53 | s:PUSH | s:PUSH EBX |
| 3891 | s:004087ab | s:50 | s:PUSH | s:PUSH EAX |
| 3892 | s:004087ac | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3893 | s:004087b2 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 3894 | s:004087b5 | s:51 | s:PUSH | s:PUSH ECX |
| 3895 | s:004087b6 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 3896 | s:004087b9 | s:52 | s:PUSH | s:PUSH EDX |
| 3897 | s:004087ba | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 3898 | s:004087bc | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 3899 | s:004087c2 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 3900 | s:004087c5 | s:a13cb44000 | s:MOV | s:MOV EAX,[0x0040b43c] |
| 3901 | s:004087ca | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3902 | s:004087cc | s:7510 | s:JNZ | s:JNZ 0x004087de |
| 3903 | s:004087ce | s:683cb44000 | s:PUSH | s:PUSH 0x40b43c |
| 3904 | s:004087d3 | s:683c4a4000 | s:PUSH | s:PUSH 0x404a3c |
| 3905 | s:004087d8 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 3906 | s:004087de | s:8b1d3cb44000 | s:MOV | s:MOV EBX,dword ptr [0x0040b43c] |
| 3907 | s:004087e4 | s:8b03 | s:MOV | s:MOV EAX,dword ptr [EBX] |
| 3908 | s:004087e6 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 3909 | s:004087e9 | s:51 | s:PUSH | s:PUSH ECX |
| 3910 | s:004087ea | s:53 | s:PUSH | s:PUSH EBX |
| 3911 | s:004087eb | s:ff5018 | s:CALL | s:CALL dword ptr [EAX + 0x18] |
| 3912 | s:004087ee | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3913 | s:004087f0 | s:7d0f | s:JGE | s:JGE 0x00408801 |
| 3914 | s:004087f2 | s:6a18 | s:PUSH | s:PUSH 0x18 |
| 3915 | s:004087f4 | s:682c4a4000 | s:PUSH | s:PUSH 0x404a2c |
| 3916 | s:004087f9 | s:53 | s:PUSH | s:PUSH EBX |
| 3917 | s:004087fa | s:50 | s:PUSH | s:PUSH EAX |
| 3918 | s:004087fb | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3919 | s:00408801 | s:8b45d8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x28] |
| 3920 | s:00408804 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 3921 | s:00408806 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 3922 | s:00408808 | s:6a0b | s:PUSH | s:PUSH 0xb |
| 3923 | s:0040880a | s:50 | s:PUSH | s:PUSH EAX |
| 3924 | s:0040880b | s:ff527c | s:CALL | s:CALL dword ptr [EDX + 0x7c] |
| 3925 | s:0040880e | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3926 | s:00408810 | s:7d0f | s:JGE | s:JGE 0x00408821 |
| 3927 | s:00408812 | s:6a7c | s:PUSH | s:PUSH 0x7c |
| 3928 | s:00408814 | s:684c4a4000 | s:PUSH | s:PUSH 0x404a4c |
| 3929 | s:00408819 | s:53 | s:PUSH | s:PUSH EBX |
| 3930 | s:0040881a | s:50 | s:PUSH | s:PUSH EAX |
| 3931 | s:0040881b | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3932 | s:00408821 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 3933 | s:00408824 | s:8b1d68e24000 | s:MOV | s:MOV EBX,dword ptr [0x0040e268] |
| 3934 | s:0040882a | s:ffd3 | s:CALL | s:CALL EBX |
| 3935 | s:0040882c | s:57 | s:PUSH | s:PUSH EDI |
| 3936 | s:0040882d | s:8b4594 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x6c] |
| 3937 | s:00408830 | s:ff90f8060000 | s:CALL | s:CALL dword ptr [EAX + 0x6f8] |
| 3938 | s:00408836 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3939 | s:00408838 | s:7d12 | s:JGE | s:JGE 0x0040884c |
| 3940 | s:0040883a | s:68f8060000 | s:PUSH | s:PUSH 0x6f8 |
| 3941 | s:0040883f | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 3942 | s:00408844 | s:57 | s:PUSH | s:PUSH EDI |
| 3943 | s:00408845 | s:50 | s:PUSH | s:PUSH EAX |
| 3944 | s:00408846 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3945 | s:0040884c | s:a13cb44000 | s:MOV | s:MOV EAX,[0x0040b43c] |
| 3946 | s:00408851 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3947 | s:00408853 | s:7510 | s:JNZ | s:JNZ 0x00408865 |
| 3948 | s:00408855 | s:683cb44000 | s:PUSH | s:PUSH 0x40b43c |
| 3949 | s:0040885a | s:683c4a4000 | s:PUSH | s:PUSH 0x404a3c |
| 3950 | s:0040885f | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 3951 | s:00408865 | s:a13cb44000 | s:MOV | s:MOV EAX,[0x0040b43c] |
| 3952 | s:0040886a | s:8945b4 | s:MOV | s:MOV dword ptr [EBP + -0x4c],EAX |
| 3953 | s:0040886d | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 3954 | s:0040886f | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 3955 | s:00408872 | s:52 | s:PUSH | s:PUSH EDX |
| 3956 | s:00408873 | s:50 | s:PUSH | s:PUSH EAX |
| 3957 | s:00408874 | s:ff5118 | s:CALL | s:CALL dword ptr [ECX + 0x18] |
| 3958 | s:00408877 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3959 | s:00408879 | s:7d12 | s:JGE | s:JGE 0x0040888d |
| 3960 | s:0040887b | s:6a18 | s:PUSH | s:PUSH 0x18 |
| 3961 | s:0040887d | s:682c4a4000 | s:PUSH | s:PUSH 0x404a2c |
| 3962 | s:00408882 | s:8b4db4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x4c] |
| 3963 | s:00408885 | s:51 | s:PUSH | s:PUSH ECX |
| 3964 | s:00408886 | s:50 | s:PUSH | s:PUSH EAX |
| 3965 | s:00408887 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3966 | s:0040888d | s:8b45d8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x28] |
| 3967 | s:00408890 | s:8945ac | s:MOV | s:MOV dword ptr [EBP + -0x54],EAX |
| 3968 | s:00408893 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 3969 | s:00408895 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 3970 | s:00408897 | s:50 | s:PUSH | s:PUSH EAX |
| 3971 | s:00408898 | s:ff527c | s:CALL | s:CALL dword ptr [EDX + 0x7c] |
| 3972 | s:0040889b | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 3973 | s:0040889d | s:7d12 | s:JGE | s:JGE 0x004088b1 |
| 3974 | s:0040889f | s:6a7c | s:PUSH | s:PUSH 0x7c |
| 3975 | s:004088a1 | s:684c4a4000 | s:PUSH | s:PUSH 0x404a4c |
| 3976 | s:004088a6 | s:8b4dac | s:MOV | s:MOV ECX,dword ptr [EBP + -0x54] |
| 3977 | s:004088a9 | s:51 | s:PUSH | s:PUSH ECX |
| 3978 | s:004088aa | s:50 | s:PUSH | s:PUSH EAX |
| 3979 | s:004088ab | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 3980 | s:004088b1 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 3981 | s:004088b4 | s:ffd3 | s:CALL | s:CALL EBX |
| 3982 | s:004088b6 | s:eb06 | s:JMP | s:JMP 0x004088be |
| 3983 | s:004088b8 | s:8b359ce14000 | s:MOV | s:MOV ESI,dword ptr [0x0040e19c] |
| 3984 | s:004088be | s:8b550c | s:MOV | s:MOV EDX,dword ptr [EBP + 0xc] |
| 3985 | s:004088c1 | s:66833a00 | s:CMP | s:CMP word ptr [EDX],0x0 |
| 3986 | s:004088c5 | s:0f85d8020000 | s:JNZ | s:JNZ 0x00408ba3 |
| 3987 | s:004088cb | s:b80c4b4000 | s:MOV | s:MOV EAX,0x404b0c |
| 3988 | s:004088d0 | s:b908000000 | s:MOV | s:MOV ECX,0x8 |
| 3989 | s:004088d5 | s:8b5594 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x6c] |
| 3990 | s:004088d8 | s:8b9200030000 | s:MOV | s:MOV EDX,dword ptr [EDX + 0x300] |
| 3991 | s:004088de | s:895590 | s:MOV | s:MOV dword ptr [EBP + -0x70],EDX |
| 3992 | s:004088e1 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 3993 | s:004088e4 | s:8bd4 | s:MOV | s:MOV EDX,ESP |
| 3994 | s:004088e6 | s:890a | s:MOV | s:MOV dword ptr [EDX],ECX |
| 3995 | s:004088e8 | s:8b4dbc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x44] |
| 3996 | s:004088eb | s:894a04 | s:MOV | s:MOV dword ptr [EDX + 0x4],ECX |
| 3997 | s:004088ee | s:894208 | s:MOV | s:MOV dword ptr [EDX + 0x8],EAX |
| 3998 | s:004088f1 | s:8b45c4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x3c] |
| 3999 | s:004088f4 | s:89420c | s:MOV | s:MOV dword ptr [EDX + 0xc],EAX |
| 4000 | s:004088f7 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 4001 | s:004088f9 | s:57 | s:PUSH | s:PUSH EDI |
| 4002 | s:004088fa | s:ff5590 | s:CALL | s:CALL dword ptr [EBP + -0x70] |
| 4003 | s:004088fd | s:50 | s:PUSH | s:PUSH EAX |
| 4004 | s:004088fe | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4005 | s:00408901 | s:51 | s:PUSH | s:PUSH ECX |
| 4006 | s:00408902 | s:ffd6 | s:CALL | s:CALL ESI |
| 4007 | s:00408904 | s:50 | s:PUSH | s:PUSH EAX |
| 4008 | s:00408905 | s:ff155ce24000 | s:CALL | s:CALL dword ptr [0x0040e25c] |
| 4009 | s:0040890b | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4010 | s:0040890e | s:ffd3 | s:CALL | s:CALL EBX |
| 4011 | s:00408910 | s:b8944a4000 | s:MOV | s:MOV EAX,0x404a94 |
| 4012 | s:00408915 | s:b908000000 | s:MOV | s:MOV ECX,0x8 |
| 4013 | s:0040891a | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 4014 | s:0040891d | s:8bd4 | s:MOV | s:MOV EDX,ESP |
| 4015 | s:0040891f | s:890a | s:MOV | s:MOV dword ptr [EDX],ECX |
| 4016 | s:00408921 | s:8b4dbc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x44] |
| 4017 | s:00408924 | s:894a04 | s:MOV | s:MOV dword ptr [EDX + 0x4],ECX |
| 4018 | s:00408927 | s:894208 | s:MOV | s:MOV dword ptr [EDX + 0x8],EAX |
| 4019 | s:0040892a | s:8b45c4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x3c] |
| 4020 | s:0040892d | s:89420c | s:MOV | s:MOV dword ptr [EDX + 0xc],EAX |
| 4021 | s:00408930 | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 4022 | s:00408932 | s:57 | s:PUSH | s:PUSH EDI |
| 4023 | s:00408933 | s:ff5590 | s:CALL | s:CALL dword ptr [EBP + -0x70] |
| 4024 | s:00408936 | s:50 | s:PUSH | s:PUSH EAX |
| 4025 | s:00408937 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4026 | s:0040893a | s:51 | s:PUSH | s:PUSH ECX |
| 4027 | s:0040893b | s:ffd6 | s:CALL | s:CALL ESI |
| 4028 | s:0040893d | s:50 | s:PUSH | s:PUSH EAX |
| 4029 | s:0040893e | s:ff155ce24000 | s:CALL | s:CALL dword ptr [0x0040e25c] |
| 4030 | s:00408944 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4031 | s:00408947 | s:ffd3 | s:CALL | s:CALL EBX |
| 4032 | s:00408949 | s:b800100000 | s:MOV | s:MOV EAX,0x1000 |
| 4033 | s:0040894e | s:b903000000 | s:MOV | s:MOV ECX,0x3 |
| 4034 | s:00408953 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 4035 | s:00408956 | s:8bd4 | s:MOV | s:MOV EDX,ESP |
| 4036 | s:00408958 | s:890a | s:MOV | s:MOV dword ptr [EDX],ECX |
| 4037 | s:0040895a | s:8b4dbc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x44] |
| 4038 | s:0040895d | s:894a04 | s:MOV | s:MOV dword ptr [EDX + 0x4],ECX |
| 4039 | s:00408960 | s:894208 | s:MOV | s:MOV dword ptr [EDX + 0x8],EAX |
| 4040 | s:00408963 | s:8b45c4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x3c] |
| 4041 | s:00408966 | s:89420c | s:MOV | s:MOV dword ptr [EDX + 0xc],EAX |
| 4042 | s:00408969 | s:6a07 | s:PUSH | s:PUSH 0x7 |
| 4043 | s:0040896b | s:57 | s:PUSH | s:PUSH EDI |
| 4044 | s:0040896c | s:ff5590 | s:CALL | s:CALL dword ptr [EBP + -0x70] |
| 4045 | s:0040896f | s:50 | s:PUSH | s:PUSH EAX |
| 4046 | s:00408970 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4047 | s:00408973 | s:51 | s:PUSH | s:PUSH ECX |
| 4048 | s:00408974 | s:ffd6 | s:CALL | s:CALL ESI |
| 4049 | s:00408976 | s:50 | s:PUSH | s:PUSH EAX |
| 4050 | s:00408977 | s:ff155ce24000 | s:CALL | s:CALL dword ptr [0x0040e25c] |
| 4051 | s:0040897d | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4052 | s:00408980 | s:ffd3 | s:CALL | s:CALL EBX |
| 4053 | s:00408982 | s:83c8ff | s:OR | s:OR EAX,0xffffffff |
| 4054 | s:00408985 | s:b90b000000 | s:MOV | s:MOV ECX,0xb |
| 4055 | s:0040898a | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 4056 | s:0040898d | s:8bd4 | s:MOV | s:MOV EDX,ESP |
| 4057 | s:0040898f | s:890a | s:MOV | s:MOV dword ptr [EDX],ECX |
| 4058 | s:00408991 | s:8b4dbc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x44] |
| 4059 | s:00408994 | s:894a04 | s:MOV | s:MOV dword ptr [EDX + 0x4],ECX |
| 4060 | s:00408997 | s:894208 | s:MOV | s:MOV dword ptr [EDX + 0x8],EAX |
| 4061 | s:0040899a | s:8b45c4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x3c] |
| 4062 | s:0040899d | s:89420c | s:MOV | s:MOV dword ptr [EDX + 0xc],EAX |
| 4063 | s:004089a0 | s:6a12 | s:PUSH | s:PUSH 0x12 |
| 4064 | s:004089a2 | s:57 | s:PUSH | s:PUSH EDI |
| 4065 | s:004089a3 | s:ff5590 | s:CALL | s:CALL dword ptr [EBP + -0x70] |
| 4066 | s:004089a6 | s:50 | s:PUSH | s:PUSH EAX |
| 4067 | s:004089a7 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4068 | s:004089aa | s:51 | s:PUSH | s:PUSH ECX |
| 4069 | s:004089ab | s:ffd6 | s:CALL | s:CALL ESI |
| 4070 | s:004089ad | s:50 | s:PUSH | s:PUSH EAX |
| 4071 | s:004089ae | s:ff155ce24000 | s:CALL | s:CALL dword ptr [0x0040e25c] |
| 4072 | s:004089b4 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4073 | s:004089b7 | s:ffd3 | s:CALL | s:CALL EBX |
| 4074 | s:004089b9 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 4075 | s:004089bb | s:ff15a4e14000 | s:CALL | s:CALL dword ptr [0x0040e1a4] |
| 4076 | s:004089c1 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 4077 | s:004089c3 | s:6a1e | s:PUSH | s:PUSH 0x1e |
| 4078 | s:004089c5 | s:57 | s:PUSH | s:PUSH EDI |
| 4079 | s:004089c6 | s:ff5590 | s:CALL | s:CALL dword ptr [EBP + -0x70] |
| 4080 | s:004089c9 | s:50 | s:PUSH | s:PUSH EAX |
| 4081 | s:004089ca | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 4082 | s:004089cd | s:52 | s:PUSH | s:PUSH EDX |
| 4083 | s:004089ce | s:ffd6 | s:CALL | s:CALL ESI |
| 4084 | s:004089d0 | s:50 | s:PUSH | s:PUSH EAX |
| 4085 | s:004089d1 | s:ff1564e14000 | s:CALL | s:CALL dword ptr [0x0040e164] |
| 4086 | s:004089d7 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 4087 | s:004089da | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4088 | s:004089dd | s:ffd3 | s:CALL | s:CALL EBX |
| 4089 | s:004089df | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 4090 | s:004089e1 | s:ff15a4e14000 | s:CALL | s:CALL dword ptr [0x0040e1a4] |
| 4091 | s:004089e7 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 4092 | s:004089e9 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 4093 | s:004089eb | s:57 | s:PUSH | s:PUSH EDI |
| 4094 | s:004089ec | s:ff5590 | s:CALL | s:CALL dword ptr [EBP + -0x70] |
| 4095 | s:004089ef | s:50 | s:PUSH | s:PUSH EAX |
| 4096 | s:004089f0 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 4097 | s:004089f3 | s:50 | s:PUSH | s:PUSH EAX |
| 4098 | s:004089f4 | s:ffd6 | s:CALL | s:CALL ESI |
| 4099 | s:004089f6 | s:50 | s:PUSH | s:PUSH EAX |
| 4100 | s:004089f7 | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 4101 | s:004089fa | s:51 | s:PUSH | s:PUSH ECX |
| 4102 | s:004089fb | s:ff15e0e14000 | s:CALL | s:CALL dword ptr [0x0040e1e0] |
| 4103 | s:00408a01 | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 4104 | s:00408a04 | s:50 | s:PUSH | s:PUSH EAX |
| 4105 | s:00408a05 | s:ff1568e14000 | s:CALL | s:CALL dword ptr [0x0040e168] |
| 4106 | s:00408a0b | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 4107 | s:00408a0d | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 4108 | s:00408a10 | s:ff1550e24000 | s:CALL | s:CALL dword ptr [0x0040e250] |
| 4109 | s:00408a16 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 4110 | s:00408a18 | s:8d7734 | s:LEA | s:LEA ESI,[EDI + 0x34] |
| 4111 | s:00408a1b | s:8bce | s:MOV | s:MOV ECX,ESI |
| 4112 | s:00408a1d | s:ff152ce24000 | s:CALL | s:CALL dword ptr [0x0040e22c] |
| 4113 | s:00408a23 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 4114 | s:00408a26 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 4115 | s:00408a2c | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4116 | s:00408a2f | s:ffd3 | s:CALL | s:CALL EBX |
| 4117 | s:00408a31 | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 4118 | s:00408a34 | s:ff155ce14000 | s:CALL | s:CALL dword ptr [0x0040e15c] |
| 4119 | s:00408a3a | s:a110b04000 | s:MOV | s:MOV EAX,[0x0040b010] |
| 4120 | s:00408a3f | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4121 | s:00408a41 | s:7510 | s:JNZ | s:JNZ 0x00408a53 |
| 4122 | s:00408a43 | s:6810b04000 | s:PUSH | s:PUSH 0x40b010 |
| 4123 | s:00408a48 | s:68d0304000 | s:PUSH | s:PUSH 0x4030d0 |
| 4124 | s:00408a4d | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 4125 | s:00408a53 | s:a110b04000 | s:MOV | s:MOV EAX,[0x0040b010] |
| 4126 | s:00408a58 | s:8945b4 | s:MOV | s:MOV dword ptr [EBP + -0x4c],EAX |
| 4127 | s:00408a5b | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 4128 | s:00408a5d | s:68d84a4000 | s:PUSH | s:PUSH 0x404ad8 |
| 4129 | s:00408a62 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 4130 | s:00408a64 | s:50 | s:PUSH | s:PUSH EAX |
| 4131 | s:00408a65 | s:895588 | s:MOV | s:MOV dword ptr [EBP + -0x78],EDX |
| 4132 | s:00408a68 | s:ff1584e14000 | s:CALL | s:CALL dword ptr [0x0040e184] |
| 4133 | s:00408a6e | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 4134 | s:00408a70 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 4135 | s:00408a73 | s:ff1550e24000 | s:CALL | s:CALL dword ptr [0x0040e250] |
| 4136 | s:00408a79 | s:50 | s:PUSH | s:PUSH EAX |
| 4137 | s:00408a7a | s:68044b4000 | s:PUSH | s:PUSH 0x404b04 |
| 4138 | s:00408a7f | s:ff1584e14000 | s:CALL | s:CALL dword ptr [0x0040e184] |
| 4139 | s:00408a85 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 4140 | s:00408a87 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 4141 | s:00408a8a | s:ff1550e24000 | s:CALL | s:CALL dword ptr [0x0040e250] |
| 4142 | s:00408a90 | s:50 | s:PUSH | s:PUSH EAX |
| 4143 | s:00408a91 | s:8b75b4 | s:MOV | s:MOV ESI,dword ptr [EBP + -0x4c] |
| 4144 | s:00408a94 | s:56 | s:PUSH | s:PUSH ESI |
| 4145 | s:00408a95 | s:8b4d88 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x78] |
| 4146 | s:00408a98 | s:ff5154 | s:CALL | s:CALL dword ptr [ECX + 0x54] |
| 4147 | s:00408a9b | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4148 | s:00408a9d | s:7d0f | s:JGE | s:JGE 0x00408aae |
| 4149 | s:00408a9f | s:6a54 | s:PUSH | s:PUSH 0x54 |
| 4150 | s:00408aa1 | s:68203e4000 | s:PUSH | s:PUSH 0x403e20 |
| 4151 | s:00408aa6 | s:56 | s:PUSH | s:PUSH ESI |
| 4152 | s:00408aa7 | s:50 | s:PUSH | s:PUSH EAX |
| 4153 | s:00408aa8 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4154 | s:00408aae | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 4155 | s:00408ab1 | s:52 | s:PUSH | s:PUSH EDX |
| 4156 | s:00408ab2 | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 4157 | s:00408ab5 | s:50 | s:PUSH | s:PUSH EAX |
| 4158 | s:00408ab6 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 4159 | s:00408ab8 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 4160 | s:00408abe | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 4161 | s:00408ac1 | s:a13cb44000 | s:MOV | s:MOV EAX,[0x0040b43c] |
| 4162 | s:00408ac6 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4163 | s:00408ac8 | s:7510 | s:JNZ | s:JNZ 0x00408ada |
| 4164 | s:00408aca | s:683cb44000 | s:PUSH | s:PUSH 0x40b43c |
| 4165 | s:00408acf | s:683c4a4000 | s:PUSH | s:PUSH 0x404a3c |
| 4166 | s:00408ad4 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 4167 | s:00408ada | s:8b353cb44000 | s:MOV | s:MOV ESI,dword ptr [0x0040b43c] |
| 4168 | s:00408ae0 | s:8b0e | s:MOV | s:MOV ECX,dword ptr [ESI] |
| 4169 | s:00408ae2 | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 4170 | s:00408ae5 | s:52 | s:PUSH | s:PUSH EDX |
| 4171 | s:00408ae6 | s:56 | s:PUSH | s:PUSH ESI |
| 4172 | s:00408ae7 | s:ff5118 | s:CALL | s:CALL dword ptr [ECX + 0x18] |
| 4173 | s:00408aea | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4174 | s:00408aec | s:7d0f | s:JGE | s:JGE 0x00408afd |
| 4175 | s:00408aee | s:6a18 | s:PUSH | s:PUSH 0x18 |
| 4176 | s:00408af0 | s:682c4a4000 | s:PUSH | s:PUSH 0x404a2c |
| 4177 | s:00408af5 | s:56 | s:PUSH | s:PUSH ESI |
| 4178 | s:00408af6 | s:50 | s:PUSH | s:PUSH EAX |
| 4179 | s:00408af7 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4180 | s:00408afd | s:8b45d8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x28] |
| 4181 | s:00408b00 | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 4182 | s:00408b02 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 4183 | s:00408b04 | s:6a0b | s:PUSH | s:PUSH 0xb |
| 4184 | s:00408b06 | s:50 | s:PUSH | s:PUSH EAX |
| 4185 | s:00408b07 | s:ff517c | s:CALL | s:CALL dword ptr [ECX + 0x7c] |
| 4186 | s:00408b0a | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4187 | s:00408b0c | s:7d13 | s:JGE | s:JGE 0x00408b21 |
| 4188 | s:00408b0e | s:6a7c | s:PUSH | s:PUSH 0x7c |
| 4189 | s:00408b10 | s:684c4a4000 | s:PUSH | s:PUSH 0x404a4c |
| 4190 | s:00408b15 | s:56 | s:PUSH | s:PUSH ESI |
| 4191 | s:00408b16 | s:50 | s:PUSH | s:PUSH EAX |
| 4192 | s:00408b17 | s:8b3590e14000 | s:MOV | s:MOV ESI,dword ptr [0x0040e190] |
| 4193 | s:00408b1d | s:ffd6 | s:CALL | s:CALL ESI |
| 4194 | s:00408b1f | s:eb06 | s:JMP | s:JMP 0x00408b27 |
| 4195 | s:00408b21 | s:8b3590e14000 | s:MOV | s:MOV ESI,dword ptr [0x0040e190] |
| 4196 | s:00408b27 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4197 | s:00408b2a | s:ffd3 | s:CALL | s:CALL EBX |
| 4198 | s:00408b2c | s:57 | s:PUSH | s:PUSH EDI |
| 4199 | s:00408b2d | s:8b5594 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x6c] |
| 4200 | s:00408b30 | s:ff92fc060000 | s:CALL | s:CALL dword ptr [EDX + 0x6fc] |
| 4201 | s:00408b36 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4202 | s:00408b38 | s:7d0e | s:JGE | s:JGE 0x00408b48 |
| 4203 | s:00408b3a | s:68fc060000 | s:PUSH | s:PUSH 0x6fc |
| 4204 | s:00408b3f | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 4205 | s:00408b44 | s:57 | s:PUSH | s:PUSH EDI |
| 4206 | s:00408b45 | s:50 | s:PUSH | s:PUSH EAX |
| 4207 | s:00408b46 | s:ffd6 | s:CALL | s:CALL ESI |
| 4208 | s:00408b48 | s:a13cb44000 | s:MOV | s:MOV EAX,[0x0040b43c] |
| 4209 | s:00408b4d | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4210 | s:00408b4f | s:7510 | s:JNZ | s:JNZ 0x00408b61 |
| 4211 | s:00408b51 | s:683cb44000 | s:PUSH | s:PUSH 0x40b43c |
| 4212 | s:00408b56 | s:683c4a4000 | s:PUSH | s:PUSH 0x404a3c |
| 4213 | s:00408b5b | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 4214 | s:00408b61 | s:8b3d3cb44000 | s:MOV | s:MOV EDI,dword ptr [0x0040b43c] |
| 4215 | s:00408b67 | s:8b07 | s:MOV | s:MOV EAX,dword ptr [EDI] |
| 4216 | s:00408b69 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4217 | s:00408b6c | s:51 | s:PUSH | s:PUSH ECX |
| 4218 | s:00408b6d | s:57 | s:PUSH | s:PUSH EDI |
| 4219 | s:00408b6e | s:ff5018 | s:CALL | s:CALL dword ptr [EAX + 0x18] |
| 4220 | s:00408b71 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4221 | s:00408b73 | s:7d0b | s:JGE | s:JGE 0x00408b80 |
| 4222 | s:00408b75 | s:6a18 | s:PUSH | s:PUSH 0x18 |
| 4223 | s:00408b77 | s:682c4a4000 | s:PUSH | s:PUSH 0x404a2c |
| 4224 | s:00408b7c | s:57 | s:PUSH | s:PUSH EDI |
| 4225 | s:00408b7d | s:50 | s:PUSH | s:PUSH EAX |
| 4226 | s:00408b7e | s:ffd6 | s:CALL | s:CALL ESI |
| 4227 | s:00408b80 | s:8b45d8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x28] |
| 4228 | s:00408b83 | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 4229 | s:00408b85 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 4230 | s:00408b87 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 4231 | s:00408b89 | s:50 | s:PUSH | s:PUSH EAX |
| 4232 | s:00408b8a | s:ff527c | s:CALL | s:CALL dword ptr [EDX + 0x7c] |
| 4233 | s:00408b8d | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4234 | s:00408b8f | s:7d0b | s:JGE | s:JGE 0x00408b9c |
| 4235 | s:00408b91 | s:6a7c | s:PUSH | s:PUSH 0x7c |
| 4236 | s:00408b93 | s:684c4a4000 | s:PUSH | s:PUSH 0x404a4c |
| 4237 | s:00408b98 | s:57 | s:PUSH | s:PUSH EDI |
| 4238 | s:00408b99 | s:50 | s:PUSH | s:PUSH EAX |
| 4239 | s:00408b9a | s:ffd6 | s:CALL | s:CALL ESI |
| 4240 | s:00408b9c | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4241 | s:00408b9f | s:ffd3 | s:CALL | s:CALL EBX |
| 4242 | s:00408ba1 | s:eb00 | s:JMP | s:JMP 0x00408ba3 |
| 4243 | s:00408ba3 | s:ff1598e14000 | s:CALL | s:CALL dword ptr [0x0040e198] |
| 4244 | s:00408ba9 | s:68d78b4000 | s:PUSH | s:PUSH 0x408bd7 |
| 4245 | s:00408bae | s:eb26 | s:JMP | s:JMP 0x00408bd6 |
| 4246 | s:00408bb0 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 4247 | s:00408bb3 | s:50 | s:PUSH | s:PUSH EAX |
| 4248 | s:00408bb4 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 4249 | s:00408bb7 | s:51 | s:PUSH | s:PUSH ECX |
| 4250 | s:00408bb8 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 4251 | s:00408bba | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 4252 | s:00408bc0 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 4253 | s:00408bc3 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4254 | s:00408bc6 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 4255 | s:00408bcc | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 4256 | s:00408bcf | s:ff155ce14000 | s:CALL | s:CALL dword ptr [0x0040e15c] |
| 4257 | s:00408bd5 | s:c3 | s:RET | s:RET |
| 4258 | s:00408bd6 | s:c3 | s:RET | s:RET |
| 4259 | s:00408bd7 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 4260 | s:00408bda | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 4261 | s:00408bdc | s:50 | s:PUSH | s:PUSH EAX |
| 4262 | s:00408bdd | s:ff5208 | s:CALL | s:CALL dword ptr [EDX + 0x8] |
| 4263 | s:00408be0 | s:8b45f4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0xc] |
| 4264 | s:00408be3 | s:8b4de4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x1c] |
| 4265 | s:00408be6 | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 4266 | s:00408bed | s:5f | s:POP | s:POP EDI |
| 4267 | s:00408bee | s:5e | s:POP | s:POP ESI |
| 4268 | s:00408bef | s:5b | s:POP | s:POP EBX |
| 4269 | s:00408bf0 | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 4270 | s:00408bf2 | s:5d | s:POP | s:POP EBP |
| 4271 | s:00408bf3 | s:c20800 | s:RET | s:RET 0x8 |
| 4272 | s:00408bf6 | s:391d3cb44000 | s:CMP | s:CMP dword ptr [0x0040b43c],EBX |
| 4273 | s:00408bfc | s:7510 | s:JNZ | s:JNZ 0x00408c0e |
| 4274 | s:00408bfe | s:683cb44000 | s:PUSH | s:PUSH 0x40b43c |
| 4275 | s:00408c03 | s:683c4a4000 | s:PUSH | s:PUSH 0x404a3c |
| 4276 | s:00408c08 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 4277 | s:00408c0e | s:8b1d3cb44000 | s:MOV | s:MOV EBX,dword ptr [0x0040b43c] |
| 4278 | s:00408c14 | s:8b13 | s:MOV | s:MOV EDX,dword ptr [EBX] |
| 4279 | s:00408c16 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 4280 | s:00408c19 | s:50 | s:PUSH | s:PUSH EAX |
| 4281 | s:00408c1a | s:53 | s:PUSH | s:PUSH EBX |
| 4282 | s:00408c1b | s:ff5218 | s:CALL | s:CALL dword ptr [EDX + 0x18] |
| 4283 | s:00408c1e | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4284 | s:00408c20 | s:7d0f | s:JGE | s:JGE 0x00408c31 |
| 4285 | s:00408c22 | s:6a18 | s:PUSH | s:PUSH 0x18 |
| 4286 | s:00408c24 | s:682c4a4000 | s:PUSH | s:PUSH 0x404a2c |
| 4287 | s:00408c29 | s:53 | s:PUSH | s:PUSH EBX |
| 4288 | s:00408c2a | s:50 | s:PUSH | s:PUSH EAX |
| 4289 | s:00408c2b | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4290 | s:00408c31 | s:8b45d8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x28] |
| 4291 | s:00408c34 | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 4292 | s:00408c36 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 4293 | s:00408c38 | s:6a0b | s:PUSH | s:PUSH 0xb |
| 4294 | s:00408c3a | s:50 | s:PUSH | s:PUSH EAX |
| 4295 | s:00408c3b | s:ff517c | s:CALL | s:CALL dword ptr [ECX + 0x7c] |
| 4296 | s:00408c3e | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4297 | s:00408c40 | s:7d0f | s:JGE | s:JGE 0x00408c51 |
| 4298 | s:00408c42 | s:6a7c | s:PUSH | s:PUSH 0x7c |
| 4299 | s:00408c44 | s:684c4a4000 | s:PUSH | s:PUSH 0x404a4c |
| 4300 | s:00408c49 | s:53 | s:PUSH | s:PUSH EBX |
| 4301 | s:00408c4a | s:50 | s:PUSH | s:PUSH EAX |
| 4302 | s:00408c4b | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4303 | s:00408c51 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4304 | s:00408c54 | s:8b1d68e24000 | s:MOV | s:MOV EBX,dword ptr [0x0040e268] |
| 4305 | s:00408c5a | s:ffd3 | s:CALL | s:CALL EBX |
| 4306 | s:00408c5c | s:57 | s:PUSH | s:PUSH EDI |
| 4307 | s:00408c5d | s:ff96f8060000 | s:CALL | s:CALL dword ptr [ESI + 0x6f8] |
| 4308 | s:00408c63 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4309 | s:00408c65 | s:7d12 | s:JGE | s:JGE 0x00408c79 |
| 4310 | s:00408c67 | s:68f8060000 | s:PUSH | s:PUSH 0x6f8 |
| 4311 | s:00408c6c | s:68503e4000 | s:PUSH | s:PUSH 0x403e50 |
| 4312 | s:00408c71 | s:57 | s:PUSH | s:PUSH EDI |
| 4313 | s:00408c72 | s:50 | s:PUSH | s:PUSH EAX |
| 4314 | s:00408c73 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4315 | s:00408c79 | s:a13cb44000 | s:MOV | s:MOV EAX,[0x0040b43c] |
| 4316 | s:00408c7e | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4317 | s:00408c80 | s:7510 | s:JNZ | s:JNZ 0x00408c92 |
| 4318 | s:00408c82 | s:683cb44000 | s:PUSH | s:PUSH 0x40b43c |
| 4319 | s:00408c87 | s:683c4a4000 | s:PUSH | s:PUSH 0x404a3c |
| 4320 | s:00408c8c | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 4321 | s:00408c92 | s:8b353cb44000 | s:MOV | s:MOV ESI,dword ptr [0x0040b43c] |
| 4322 | s:00408c98 | s:8b16 | s:MOV | s:MOV EDX,dword ptr [ESI] |
| 4323 | s:00408c9a | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 4324 | s:00408c9d | s:50 | s:PUSH | s:PUSH EAX |
| 4325 | s:00408c9e | s:56 | s:PUSH | s:PUSH ESI |
| 4326 | s:00408c9f | s:ff5218 | s:CALL | s:CALL dword ptr [EDX + 0x18] |
| 4327 | s:00408ca2 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4328 | s:00408ca4 | s:7d0f | s:JGE | s:JGE 0x00408cb5 |
| 4329 | s:00408ca6 | s:6a18 | s:PUSH | s:PUSH 0x18 |
| 4330 | s:00408ca8 | s:682c4a4000 | s:PUSH | s:PUSH 0x404a2c |
| 4331 | s:00408cad | s:56 | s:PUSH | s:PUSH ESI |
| 4332 | s:00408cae | s:50 | s:PUSH | s:PUSH EAX |
| 4333 | s:00408caf | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4334 | s:00408cb5 | s:8b45d8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x28] |
| 4335 | s:00408cb8 | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 4336 | s:00408cba | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 4337 | s:00408cbc | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 4338 | s:00408cbe | s:50 | s:PUSH | s:PUSH EAX |
| 4339 | s:00408cbf | s:ff517c | s:CALL | s:CALL dword ptr [ECX + 0x7c] |
| 4340 | s:00408cc2 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4341 | s:00408cc4 | s:7d0f | s:JGE | s:JGE 0x00408cd5 |
| 4342 | s:00408cc6 | s:6a7c | s:PUSH | s:PUSH 0x7c |
| 4343 | s:00408cc8 | s:684c4a4000 | s:PUSH | s:PUSH 0x404a4c |
| 4344 | s:00408ccd | s:56 | s:PUSH | s:PUSH ESI |
| 4345 | s:00408cce | s:50 | s:PUSH | s:PUSH EAX |
| 4346 | s:00408ccf | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4347 | s:00408cd5 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 4348 | s:00408cd8 | s:ffd3 | s:CALL | s:CALL EBX |
| 4349 | s:00408cda | s:8b7594 | s:MOV | s:MOV ESI,dword ptr [EBP + -0x6c] |
| 4350 | s:00408cdd | s:e9e2f8ffff | s:JMP | s:JMP 0x004085c4 |
| 4351 | s:00408cf0 | s:55 | s:PUSH | s:PUSH EBP |
| 4352 | s:00408cf1 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 4353 | s:00408cf3 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 4354 | s:00408cf6 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 4355 | s:00408cfb | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 4356 | s:00408d01 | s:50 | s:PUSH | s:PUSH EAX |
| 4357 | s:00408d02 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 4358 | s:00408d09 | s:83ec30 | s:SUB | s:SUB ESP,0x30 |
| 4359 | s:00408d0c | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 4360 | s:00408d0f | s:53 | s:PUSH | s:PUSH EBX |
| 4361 | s:00408d10 | s:8bc8 | s:MOV | s:MOV ECX,EAX |
| 4362 | s:00408d12 | s:56 | s:PUSH | s:PUSH ESI |
| 4363 | s:00408d13 | s:24fe | s:AND | s:AND AL,0xfe |
| 4364 | s:00408d15 | s:57 | s:PUSH | s:PUSH EDI |
| 4365 | s:00408d16 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 4366 | s:00408d19 | s:83e101 | s:AND | s:AND ECX,0x1 |
| 4367 | s:00408d1c | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 4368 | s:00408d1e | s:c745f8d8104000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x4010d8 |
| 4369 | s:00408d25 | s:50 | s:PUSH | s:PUSH EAX |
| 4370 | s:00408d26 | s:894dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],ECX |
| 4371 | s:00408d29 | s:894508 | s:MOV | s:MOV dword ptr [EBP + 0x8],EAX |
| 4372 | s:00408d2c | s:ff5204 | s:CALL | s:CALL dword ptr [EDX + 0x4] |
| 4373 | s:00408d2f | s:8b450c | s:MOV | s:MOV EAX,dword ptr [EBP + 0xc] |
| 4374 | s:00408d32 | s:c745dc00000000 | s:MOV | s:MOV dword ptr [EBP + -0x24],0x0 |
| 4375 | s:00408d39 | s:c745cc00000000 | s:MOV | s:MOV dword ptr [EBP + -0x34],0x0 |
| 4376 | s:00408d40 | s:66833800 | s:CMP | s:CMP word ptr [EAX],0x0 |
| 4377 | s:00408d44 | s:757e | s:JNZ | s:JNZ 0x00408dc4 |
| 4378 | s:00408d46 | s:a138b04000 | s:MOV | s:MOV EAX,[0x0040b038] |
| 4379 | s:00408d4b | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4380 | s:00408d4d | s:7510 | s:JNZ | s:JNZ 0x00408d5f |
| 4381 | s:00408d4f | s:6838b04000 | s:PUSH | s:PUSH 0x40b038 |
| 4382 | s:00408d54 | s:68f8224000 | s:PUSH | s:PUSH 0x4022f8 |
| 4383 | s:00408d59 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 4384 | s:00408d5f | s:8b3538b04000 | s:MOV | s:MOV ESI,dword ptr [0x0040b038] |
| 4385 | s:00408d65 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 4386 | s:00408d68 | s:8bdc | s:MOV | s:MOV EBX,ESP |
| 4387 | s:00408d6a | s:b90a000000 | s:MOV | s:MOV ECX,0xa |
| 4388 | s:00408d6f | s:8b3e | s:MOV | s:MOV EDI,dword ptr [ESI] |
| 4389 | s:00408d71 | s:b804000280 | s:MOV | s:MOV EAX,0x80020004 |
| 4390 | s:00408d76 | s:890b | s:MOV | s:MOV dword ptr [EBX],ECX |
| 4391 | s:00408d78 | s:8b4dd0 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x30] |
| 4392 | s:00408d7b | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 4393 | s:00408d7e | s:ba01000000 | s:MOV | s:MOV EDX,0x1 |
| 4394 | s:00408d83 | s:894b04 | s:MOV | s:MOV dword ptr [EBX + 0x4],ECX |
| 4395 | s:00408d86 | s:8bcc | s:MOV | s:MOV ECX,ESP |
| 4396 | s:00408d88 | s:56 | s:PUSH | s:PUSH ESI |
| 4397 | s:00408d89 | s:894308 | s:MOV | s:MOV dword ptr [EBX + 0x8],EAX |
| 4398 | s:00408d8c | s:8b45d8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x28] |
| 4399 | s:00408d8f | s:89430c | s:MOV | s:MOV dword ptr [EBX + 0xc],EAX |
| 4400 | s:00408d92 | s:b802000000 | s:MOV | s:MOV EAX,0x2 |
| 4401 | s:00408d97 | s:8901 | s:MOV | s:MOV dword ptr [ECX],EAX |
| 4402 | s:00408d99 | s:8b45e0 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x20] |
| 4403 | s:00408d9c | s:894104 | s:MOV | s:MOV dword ptr [ECX + 0x4],EAX |
| 4404 | s:00408d9f | s:895108 | s:MOV | s:MOV dword ptr [ECX + 0x8],EDX |
| 4405 | s:00408da2 | s:8b55e8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x18] |
| 4406 | s:00408da5 | s:89510c | s:MOV | s:MOV dword ptr [ECX + 0xc],EDX |
| 4407 | s:00408da8 | s:ff97b0020000 | s:CALL | s:CALL dword ptr [EDI + 0x2b0] |
| 4408 | s:00408dae | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4409 | s:00408db0 | s:7d12 | s:JGE | s:JGE 0x00408dc4 |
| 4410 | s:00408db2 | s:68b0020000 | s:PUSH | s:PUSH 0x2b0 |
| 4411 | s:00408db7 | s:68a4444000 | s:PUSH | s:PUSH 0x4044a4 |
| 4412 | s:00408dbc | s:56 | s:PUSH | s:PUSH ESI |
| 4413 | s:00408dbd | s:50 | s:PUSH | s:PUSH EAX |
| 4414 | s:00408dbe | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4415 | s:00408dc4 | s:8b450c | s:MOV | s:MOV EAX,dword ptr [EBP + 0xc] |
| 4416 | s:00408dc7 | s:66833801 | s:CMP | s:CMP word ptr [EAX],0x1 |
| 4417 | s:00408dcb | s:0f8583000000 | s:JNZ | s:JNZ 0x00408e54 |
| 4418 | s:00408dd1 | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 4419 | s:00408dd6 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4420 | s:00408dd8 | s:7510 | s:JNZ | s:JNZ 0x00408dea |
| 4421 | s:00408dda | s:6824b04000 | s:PUSH | s:PUSH 0x40b024 |
| 4422 | s:00408ddf | s:68bc2b4000 | s:PUSH | s:PUSH 0x402bbc |
| 4423 | s:00408de4 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 4424 | s:00408dea | s:8b3524b04000 | s:MOV | s:MOV ESI,dword ptr [0x0040b024] |
| 4425 | s:00408df0 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 4426 | s:00408df3 | s:8bdc | s:MOV | s:MOV EBX,ESP |
| 4427 | s:00408df5 | s:b90a000000 | s:MOV | s:MOV ECX,0xa |
| 4428 | s:00408dfa | s:8b3e | s:MOV | s:MOV EDI,dword ptr [ESI] |
| 4429 | s:00408dfc | s:b804000280 | s:MOV | s:MOV EAX,0x80020004 |
| 4430 | s:00408e01 | s:890b | s:MOV | s:MOV dword ptr [EBX],ECX |
| 4431 | s:00408e03 | s:8b4dd0 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x30] |
| 4432 | s:00408e06 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 4433 | s:00408e09 | s:c745dc02000000 | s:MOV | s:MOV dword ptr [EBP + -0x24],0x2 |
| 4434 | s:00408e10 | s:894b04 | s:MOV | s:MOV dword ptr [EBX + 0x4],ECX |
| 4435 | s:00408e13 | s:8bcc | s:MOV | s:MOV ECX,ESP |
| 4436 | s:00408e15 | s:ba01000000 | s:MOV | s:MOV EDX,0x1 |
| 4437 | s:00408e1a | s:56 | s:PUSH | s:PUSH ESI |
| 4438 | s:00408e1b | s:894308 | s:MOV | s:MOV dword ptr [EBX + 0x8],EAX |
| 4439 | s:00408e1e | s:8b45d8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x28] |
| 4440 | s:00408e21 | s:89430c | s:MOV | s:MOV dword ptr [EBX + 0xc],EAX |
| 4441 | s:00408e24 | s:8b45dc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x24] |
| 4442 | s:00408e27 | s:8901 | s:MOV | s:MOV dword ptr [ECX],EAX |
| 4443 | s:00408e29 | s:8b45e0 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x20] |
| 4444 | s:00408e2c | s:894104 | s:MOV | s:MOV dword ptr [ECX + 0x4],EAX |
| 4445 | s:00408e2f | s:895108 | s:MOV | s:MOV dword ptr [ECX + 0x8],EDX |
| 4446 | s:00408e32 | s:8b55e8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x18] |
| 4447 | s:00408e35 | s:89510c | s:MOV | s:MOV dword ptr [ECX + 0xc],EDX |
| 4448 | s:00408e38 | s:ff97b0020000 | s:CALL | s:CALL dword ptr [EDI + 0x2b0] |
| 4449 | s:00408e3e | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4450 | s:00408e40 | s:7d12 | s:JGE | s:JGE 0x00408e54 |
| 4451 | s:00408e42 | s:68b0020000 | s:PUSH | s:PUSH 0x2b0 |
| 4452 | s:00408e47 | s:6850434000 | s:PUSH | s:PUSH 0x404350 |
| 4453 | s:00408e4c | s:56 | s:PUSH | s:PUSH ESI |
| 4454 | s:00408e4d | s:50 | s:PUSH | s:PUSH EAX |
| 4455 | s:00408e4e | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4456 | s:00408e54 | s:c745fc00000000 | s:MOV | s:MOV dword ptr [EBP + -0x4],0x0 |
| 4457 | s:00408e5b | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 4458 | s:00408e5e | s:50 | s:PUSH | s:PUSH EAX |
| 4459 | s:00408e5f | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 4460 | s:00408e61 | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 4461 | s:00408e64 | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 4462 | s:00408e67 | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 4463 | s:00408e6a | s:5f | s:POP | s:POP EDI |
| 4464 | s:00408e6b | s:5e | s:POP | s:POP ESI |
| 4465 | s:00408e6c | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 4466 | s:00408e73 | s:5b | s:POP | s:POP EBX |
| 4467 | s:00408e74 | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 4468 | s:00408e76 | s:5d | s:POP | s:POP EBP |
| 4469 | s:00408e77 | s:c20800 | s:RET | s:RET 0x8 |
| 4470 | s:00408e80 | s:55 | s:PUSH | s:PUSH EBP |
| 4471 | s:00408e81 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 4472 | s:00408e83 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 4473 | s:00408e86 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 4474 | s:00408e8b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 4475 | s:00408e91 | s:50 | s:PUSH | s:PUSH EAX |
| 4476 | s:00408e92 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 4477 | s:00408e99 | s:81ecac000000 | s:SUB | s:SUB ESP,0xac |
| 4478 | s:00408e9f | s:53 | s:PUSH | s:PUSH EBX |
| 4479 | s:00408ea0 | s:56 | s:PUSH | s:PUSH ESI |
| 4480 | s:00408ea1 | s:8b7508 | s:MOV | s:MOV ESI,dword ptr [EBP + 0x8] |
| 4481 | s:00408ea4 | s:57 | s:PUSH | s:PUSH EDI |
| 4482 | s:00408ea5 | s:8bc6 | s:MOV | s:MOV EAX,ESI |
| 4483 | s:00408ea7 | s:83e6fe | s:AND | s:AND ESI,0xfffffffe |
| 4484 | s:00408eaa | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 4485 | s:00408ead | s:83e001 | s:AND | s:AND EAX,0x1 |
| 4486 | s:00408eb0 | s:8b3e | s:MOV | s:MOV EDI,dword ptr [ESI] |
| 4487 | s:00408eb2 | s:c745f8e8104000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x4010e8 |
| 4488 | s:00408eb9 | s:56 | s:PUSH | s:PUSH ESI |
| 4489 | s:00408eba | s:8945fc | s:MOV | s:MOV dword ptr [EBP + -0x4],EAX |
| 4490 | s:00408ebd | s:897508 | s:MOV | s:MOV dword ptr [EBP + 0x8],ESI |
| 4491 | s:00408ec0 | s:ff5704 | s:CALL | s:CALL dword ptr [EDI + 0x4] |
| 4492 | s:00408ec3 | s:8b9f0c030000 | s:MOV | s:MOV EBX,dword ptr [EDI + 0x30c] |
| 4493 | s:00408ec9 | s:33c0 | s:XOR | s:XOR EAX,EAX |
| 4494 | s:00408ecb | s:56 | s:PUSH | s:PUSH ESI |
| 4495 | s:00408ecc | s:8945e8 | s:MOV | s:MOV dword ptr [EBP + -0x18],EAX |
| 4496 | s:00408ecf | s:8945e4 | s:MOV | s:MOV dword ptr [EBP + -0x1c],EAX |
| 4497 | s:00408ed2 | s:8945e0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EAX |
| 4498 | s:00408ed5 | s:8945dc | s:MOV | s:MOV dword ptr [EBP + -0x24],EAX |
| 4499 | s:00408ed8 | s:8945cc | s:MOV | s:MOV dword ptr [EBP + -0x34],EAX |
| 4500 | s:00408edb | s:8945bc | s:MOV | s:MOV dword ptr [EBP + -0x44],EAX |
| 4501 | s:00408ede | s:8945ac | s:MOV | s:MOV dword ptr [EBP + -0x54],EAX |
| 4502 | s:00408ee1 | s:89459c | s:MOV | s:MOV dword ptr [EBP + -0x64],EAX |
| 4503 | s:00408ee4 | s:89458c | s:MOV | s:MOV dword ptr [EBP + -0x74],EAX |
| 4504 | s:00408ee7 | s:898558ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff58],EAX |
| 4505 | s:00408eed | s:ffd3 | s:CALL | s:CALL EBX |
| 4506 | s:00408eef | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 4507 | s:00408ef2 | s:50 | s:PUSH | s:PUSH EAX |
| 4508 | s:00408ef3 | s:51 | s:PUSH | s:PUSH ECX |
| 4509 | s:00408ef4 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 4510 | s:00408efa | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 4511 | s:00408efc | s:8d45e8 | s:LEA | s:LEA EAX,[EBP + -0x18] |
| 4512 | s:00408eff | s:50 | s:PUSH | s:PUSH EAX |
| 4513 | s:00408f00 | s:57 | s:PUSH | s:PUSH EDI |
| 4514 | s:00408f01 | s:8b17 | s:MOV | s:MOV EDX,dword ptr [EDI] |
| 4515 | s:00408f03 | s:ff92f8000000 | s:CALL | s:CALL dword ptr [EDX + 0xf8] |
| 4516 | s:00408f09 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4517 | s:00408f0b | s:7d12 | s:JGE | s:JGE 0x00408f1f |
| 4518 | s:00408f0d | s:68f8000000 | s:PUSH | s:PUSH 0xf8 |
| 4519 | s:00408f12 | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 4520 | s:00408f17 | s:57 | s:PUSH | s:PUSH EDI |
| 4521 | s:00408f18 | s:50 | s:PUSH | s:PUSH EAX |
| 4522 | s:00408f19 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4523 | s:00408f1f | s:8b4de8 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x18] |
| 4524 | s:00408f22 | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 4525 | s:00408f24 | s:51 | s:PUSH | s:PUSH ECX |
| 4526 | s:00408f25 | s:ff1548e24000 | s:CALL | s:CALL dword ptr [0x0040e248] |
| 4527 | s:00408f2b | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 4528 | s:00408f2d | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 4529 | s:00408f30 | s:ff1550e24000 | s:CALL | s:CALL dword ptr [0x0040e250] |
| 4530 | s:00408f36 | s:50 | s:PUSH | s:PUSH EAX |
| 4531 | s:00408f37 | s:ff1570e24000 | s:CALL | s:CALL dword ptr [0x0040e270] |
| 4532 | s:00408f3d | s:ff15b8e14000 | s:CALL | s:CALL dword ptr [0x0040e1b8] |
| 4533 | s:00408f43 | s:dc1de0104000 | s:FCOMP | s:FCOMP double ptr [0x004010e0] |
| 4534 | s:00408f49 | s:dfe0 | s:FNSTSW | s:FNSTSW AX |
| 4535 | s:00408f4b | s:f6c401 | s:TEST | s:TEST AH,0x1 |
| 4536 | s:00408f4e | s:7507 | s:JNZ | s:JNZ 0x00408f57 |
| 4537 | s:00408f50 | s:bf01000000 | s:MOV | s:MOV EDI,0x1 |
| 4538 | s:00408f55 | s:eb02 | s:JMP | s:JMP 0x00408f59 |
| 4539 | s:00408f57 | s:33ff | s:XOR | s:XOR EDI,EDI |
| 4540 | s:00408f59 | s:8d55e4 | s:LEA | s:LEA EDX,[EBP + -0x1c] |
| 4541 | s:00408f5c | s:8d45e8 | s:LEA | s:LEA EAX,[EBP + -0x18] |
| 4542 | s:00408f5f | s:52 | s:PUSH | s:PUSH EDX |
| 4543 | s:00408f60 | s:50 | s:PUSH | s:PUSH EAX |
| 4544 | s:00408f61 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 4545 | s:00408f63 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 4546 | s:00408f69 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 4547 | s:00408f6c | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 4548 | s:00408f6f | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 4549 | s:00408f75 | s:f7df | s:NEG | s:NEG EDI |
| 4550 | s:00408f77 | s:6685ff | s:TEST | s:TEST DI,DI |
| 4551 | s:00408f7a | s:746e | s:JZ | s:JZ 0x00408fea |
| 4552 | s:00408f7c | s:b904000280 | s:MOV | s:MOV ECX,0x80020004 |
| 4553 | s:00408f81 | s:b80a000000 | s:MOV | s:MOV EAX,0xa |
| 4554 | s:00408f86 | s:894da4 | s:MOV | s:MOV dword ptr [EBP + -0x5c],ECX |
| 4555 | s:00408f89 | s:894db4 | s:MOV | s:MOV dword ptr [EBP + -0x4c],ECX |
| 4556 | s:00408f8c | s:894dc4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],ECX |
| 4557 | s:00408f8f | s:8d558c | s:LEA | s:LEA EDX,[EBP + -0x74] |
| 4558 | s:00408f92 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 4559 | s:00408f95 | s:89459c | s:MOV | s:MOV dword ptr [EBP + -0x64],EAX |
| 4560 | s:00408f98 | s:8945ac | s:MOV | s:MOV dword ptr [EBP + -0x54],EAX |
| 4561 | s:00408f9b | s:8945bc | s:MOV | s:MOV dword ptr [EBP + -0x44],EAX |
| 4562 | s:00408f9e | s:c745948c4d4000 | s:MOV | s:MOV dword ptr [EBP + -0x6c],0x404d8c |
| 4563 | s:00408fa5 | s:c7458c08000000 | s:MOV | s:MOV dword ptr [EBP + -0x74],0x8 |
| 4564 | s:00408fac | s:ff1544e24000 | s:CALL | s:CALL dword ptr [0x0040e244] |
| 4565 | s:00408fb2 | s:8d4d9c | s:LEA | s:LEA ECX,[EBP + -0x64] |
| 4566 | s:00408fb5 | s:8d55ac | s:LEA | s:LEA EDX,[EBP + -0x54] |
| 4567 | s:00408fb8 | s:51 | s:PUSH | s:PUSH ECX |
| 4568 | s:00408fb9 | s:8d45bc | s:LEA | s:LEA EAX,[EBP + -0x44] |
| 4569 | s:00408fbc | s:52 | s:PUSH | s:PUSH EDX |
| 4570 | s:00408fbd | s:50 | s:PUSH | s:PUSH EAX |
| 4571 | s:00408fbe | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 4572 | s:00408fc1 | s:6a40 | s:PUSH | s:PUSH 0x40 |
| 4573 | s:00408fc3 | s:51 | s:PUSH | s:PUSH ECX |
| 4574 | s:00408fc4 | s:ff15a0e14000 | s:CALL | s:CALL dword ptr [0x0040e1a0] |
| 4575 | s:00408fca | s:8d559c | s:LEA | s:LEA EDX,[EBP + -0x64] |
| 4576 | s:00408fcd | s:8d45ac | s:LEA | s:LEA EAX,[EBP + -0x54] |
| 4577 | s:00408fd0 | s:52 | s:PUSH | s:PUSH EDX |
| 4578 | s:00408fd1 | s:8d4dbc | s:LEA | s:LEA ECX,[EBP + -0x44] |
| 4579 | s:00408fd4 | s:50 | s:PUSH | s:PUSH EAX |
| 4580 | s:00408fd5 | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 4581 | s:00408fd8 | s:51 | s:PUSH | s:PUSH ECX |
| 4582 | s:00408fd9 | s:52 | s:PUSH | s:PUSH EDX |
| 4583 | s:00408fda | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 4584 | s:00408fdc | s:ff156ce14000 | s:CALL | s:CALL dword ptr [0x0040e16c] |
| 4585 | s:00408fe2 | s:83c414 | s:ADD | s:ADD ESP,0x14 |
| 4586 | s:00408fe5 | s:e9d3000000 | s:JMP | s:JMP 0x004090bd |
| 4587 | s:00408fea | s:56 | s:PUSH | s:PUSH ESI |
| 4588 | s:00408feb | s:ffd3 | s:CALL | s:CALL EBX |
| 4589 | s:00408fed | s:50 | s:PUSH | s:PUSH EAX |
| 4590 | s:00408fee | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 4591 | s:00408ff1 | s:50 | s:PUSH | s:PUSH EAX |
| 4592 | s:00408ff2 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 4593 | s:00408ff8 | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 4594 | s:00408ffa | s:8d9558ffffff | s:LEA | s:LEA EDX,[EBP + 0xffffff58] |
| 4595 | s:00409000 | s:52 | s:PUSH | s:PUSH EDX |
| 4596 | s:00409001 | s:57 | s:PUSH | s:PUSH EDI |
| 4597 | s:00409002 | s:8b0f | s:MOV | s:MOV ECX,dword ptr [EDI] |
| 4598 | s:00409004 | s:ff91e0000000 | s:CALL | s:CALL dword ptr [ECX + 0xe0] |
| 4599 | s:0040900a | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4600 | s:0040900c | s:7d12 | s:JGE | s:JGE 0x00409020 |
| 4601 | s:0040900e | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 4602 | s:00409013 | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 4603 | s:00409018 | s:57 | s:PUSH | s:PUSH EDI |
| 4604 | s:00409019 | s:50 | s:PUSH | s:PUSH EAX |
| 4605 | s:0040901a | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4606 | s:00409020 | s:33c0 | s:XOR | s:XOR EAX,EAX |
| 4607 | s:00409022 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 4608 | s:00409025 | s:66398558ffffff | s:CMP | s:CMP word ptr [EBP + 0xffffff58],AX |
| 4609 | s:0040902c | s:0f9cc0 | s:SETL | s:SETL AL |
| 4610 | s:0040902f | s:f7d8 | s:NEG | s:NEG EAX |
| 4611 | s:00409031 | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 4612 | s:00409033 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 4613 | s:00409039 | s:6685ff | s:TEST | s:TEST DI,DI |
| 4614 | s:0040903c | s:757f | s:JNZ | s:JNZ 0x004090bd |
| 4615 | s:0040903e | s:56 | s:PUSH | s:PUSH ESI |
| 4616 | s:0040903f | s:ffd3 | s:CALL | s:CALL EBX |
| 4617 | s:00409041 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 4618 | s:00409044 | s:50 | s:PUSH | s:PUSH EAX |
| 4619 | s:00409045 | s:51 | s:PUSH | s:PUSH ECX |
| 4620 | s:00409046 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 4621 | s:0040904c | s:56 | s:PUSH | s:PUSH ESI |
| 4622 | s:0040904d | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 4623 | s:0040904f | s:ffd3 | s:CALL | s:CALL EBX |
| 4624 | s:00409051 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 4625 | s:00409054 | s:50 | s:PUSH | s:PUSH EAX |
| 4626 | s:00409055 | s:52 | s:PUSH | s:PUSH EDX |
| 4627 | s:00409056 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 4628 | s:0040905c | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 4629 | s:0040905e | s:8d8d58ffffff | s:LEA | s:LEA ECX,[EBP + 0xffffff58] |
| 4630 | s:00409064 | s:51 | s:PUSH | s:PUSH ECX |
| 4631 | s:00409065 | s:56 | s:PUSH | s:PUSH ESI |
| 4632 | s:00409066 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 4633 | s:00409068 | s:ff90e0000000 | s:CALL | s:CALL dword ptr [EAX + 0xe0] |
| 4634 | s:0040906e | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4635 | s:00409070 | s:7d12 | s:JGE | s:JGE 0x00409084 |
| 4636 | s:00409072 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 4637 | s:00409077 | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 4638 | s:0040907c | s:56 | s:PUSH | s:PUSH ESI |
| 4639 | s:0040907d | s:50 | s:PUSH | s:PUSH EAX |
| 4640 | s:0040907e | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4641 | s:00409084 | s:8b8558ffffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xffffff58] |
| 4642 | s:0040908a | s:8b17 | s:MOV | s:MOV EDX,dword ptr [EDI] |
| 4643 | s:0040908c | s:50 | s:PUSH | s:PUSH EAX |
| 4644 | s:0040908d | s:57 | s:PUSH | s:PUSH EDI |
| 4645 | s:0040908e | s:ff92f0010000 | s:CALL | s:CALL dword ptr [EDX + 0x1f0] |
| 4646 | s:00409094 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4647 | s:00409096 | s:7d12 | s:JGE | s:JGE 0x004090aa |
| 4648 | s:00409098 | s:68f0010000 | s:PUSH | s:PUSH 0x1f0 |
| 4649 | s:0040909d | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 4650 | s:004090a2 | s:57 | s:PUSH | s:PUSH EDI |
| 4651 | s:004090a3 | s:50 | s:PUSH | s:PUSH EAX |
| 4652 | s:004090a4 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4653 | s:004090aa | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 4654 | s:004090ad | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 4655 | s:004090b0 | s:51 | s:PUSH | s:PUSH ECX |
| 4656 | s:004090b1 | s:52 | s:PUSH | s:PUSH EDX |
| 4657 | s:004090b2 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 4658 | s:004090b4 | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 4659 | s:004090ba | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 4660 | s:004090bd | s:c745fc00000000 | s:MOV | s:MOV dword ptr [EBP + -0x4],0x0 |
| 4661 | s:004090c4 | s:9b | s:WAIT | s:WAIT |
| 4662 | s:004090c5 | s:680f914000 | s:PUSH | s:PUSH 0x40910f |
| 4663 | s:004090ca | s:eb42 | s:JMP | s:JMP 0x0040910e |
| 4664 | s:0040910e | s:c3 | s:RET | s:RET |
| 4665 | s:0040910f | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 4666 | s:00409112 | s:50 | s:PUSH | s:PUSH EAX |
| 4667 | s:00409113 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 4668 | s:00409115 | s:ff5208 | s:CALL | s:CALL dword ptr [EDX + 0x8] |
| 4669 | s:00409118 | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 4670 | s:0040911b | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 4671 | s:0040911e | s:5f | s:POP | s:POP EDI |
| 4672 | s:0040911f | s:5e | s:POP | s:POP ESI |
| 4673 | s:00409120 | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 4674 | s:00409127 | s:5b | s:POP | s:POP EBX |
| 4675 | s:00409128 | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 4676 | s:0040912a | s:5d | s:POP | s:POP EBP |
| 4677 | s:0040912b | s:c20400 | s:RET | s:RET 0x4 |
| 4678 | s:00409130 | s:55 | s:PUSH | s:PUSH EBP |
| 4679 | s:00409131 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 4680 | s:00409133 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 4681 | s:00409136 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 4682 | s:0040913b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 4683 | s:00409141 | s:50 | s:PUSH | s:PUSH EAX |
| 4684 | s:00409142 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 4685 | s:00409149 | s:81ec88000000 | s:SUB | s:SUB ESP,0x88 |
| 4686 | s:0040914f | s:53 | s:PUSH | s:PUSH EBX |
| 4687 | s:00409150 | s:8b5d08 | s:MOV | s:MOV EBX,dword ptr [EBP + 0x8] |
| 4688 | s:00409153 | s:8bc3 | s:MOV | s:MOV EAX,EBX |
| 4689 | s:00409155 | s:56 | s:PUSH | s:PUSH ESI |
| 4690 | s:00409156 | s:83e3fe | s:AND | s:AND EBX,0xfffffffe |
| 4691 | s:00409159 | s:57 | s:PUSH | s:PUSH EDI |
| 4692 | s:0040915a | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 4693 | s:0040915d | s:83e001 | s:AND | s:AND EAX,0x1 |
| 4694 | s:00409160 | s:8b33 | s:MOV | s:MOV ESI,dword ptr [EBX] |
| 4695 | s:00409162 | s:c745f8f8104000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x4010f8 |
| 4696 | s:00409169 | s:53 | s:PUSH | s:PUSH EBX |
| 4697 | s:0040916a | s:8945fc | s:MOV | s:MOV dword ptr [EBP + -0x4],EAX |
| 4698 | s:0040916d | s:895d08 | s:MOV | s:MOV dword ptr [EBP + 0x8],EBX |
| 4699 | s:00409170 | s:ff5604 | s:CALL | s:CALL dword ptr [ESI + 0x4] |
| 4700 | s:00409173 | s:8bb60c030000 | s:MOV | s:MOV ESI,dword ptr [ESI + 0x30c] |
| 4701 | s:00409179 | s:33c0 | s:XOR | s:XOR EAX,EAX |
| 4702 | s:0040917b | s:53 | s:PUSH | s:PUSH EBX |
| 4703 | s:0040917c | s:8945e8 | s:MOV | s:MOV dword ptr [EBP + -0x18],EAX |
| 4704 | s:0040917f | s:8945e4 | s:MOV | s:MOV dword ptr [EBP + -0x1c],EAX |
| 4705 | s:00409182 | s:8945e0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EAX |
| 4706 | s:00409185 | s:8945dc | s:MOV | s:MOV dword ptr [EBP + -0x24],EAX |
| 4707 | s:00409188 | s:8945d8 | s:MOV | s:MOV dword ptr [EBP + -0x28],EAX |
| 4708 | s:0040918b | s:8945d4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EAX |
| 4709 | s:0040918e | s:8945d0 | s:MOV | s:MOV dword ptr [EBP + -0x30],EAX |
| 4710 | s:00409191 | s:8945cc | s:MOV | s:MOV dword ptr [EBP + -0x34],EAX |
| 4711 | s:00409194 | s:8945c8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EAX |
| 4712 | s:00409197 | s:8945c4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],EAX |
| 4713 | s:0040919a | s:8945b4 | s:MOV | s:MOV dword ptr [EBP + -0x4c],EAX |
| 4714 | s:0040919d | s:8945a4 | s:MOV | s:MOV dword ptr [EBP + -0x5c],EAX |
| 4715 | s:004091a0 | s:8945a0 | s:MOV | s:MOV dword ptr [EBP + -0x60],EAX |
| 4716 | s:004091a3 | s:89459c | s:MOV | s:MOV dword ptr [EBP + -0x64],EAX |
| 4717 | s:004091a6 | s:89b564ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff64],ESI |
| 4718 | s:004091ac | s:ffd6 | s:CALL | s:CALL ESI |
| 4719 | s:004091ae | s:8b3d9ce14000 | s:MOV | s:MOV EDI,dword ptr [0x0040e19c] |
| 4720 | s:004091b4 | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 4721 | s:004091b7 | s:50 | s:PUSH | s:PUSH EAX |
| 4722 | s:004091b8 | s:51 | s:PUSH | s:PUSH ECX |
| 4723 | s:004091b9 | s:ffd7 | s:CALL | s:CALL EDI |
| 4724 | s:004091bb | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 4725 | s:004091bd | s:8d45a0 | s:LEA | s:LEA EAX,[EBP + -0x60] |
| 4726 | s:004091c0 | s:50 | s:PUSH | s:PUSH EAX |
| 4727 | s:004091c1 | s:56 | s:PUSH | s:PUSH ESI |
| 4728 | s:004091c2 | s:8b16 | s:MOV | s:MOV EDX,dword ptr [ESI] |
| 4729 | s:004091c4 | s:ff92e0000000 | s:CALL | s:CALL dword ptr [EDX + 0xe0] |
| 4730 | s:004091ca | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4731 | s:004091cc | s:7d12 | s:JGE | s:JGE 0x004091e0 |
| 4732 | s:004091ce | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 4733 | s:004091d3 | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 4734 | s:004091d8 | s:56 | s:PUSH | s:PUSH ESI |
| 4735 | s:004091d9 | s:50 | s:PUSH | s:PUSH EAX |
| 4736 | s:004091da | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4737 | s:004091e0 | s:33c9 | s:XOR | s:XOR ECX,ECX |
| 4738 | s:004091e2 | s:66394da0 | s:CMP | s:CMP word ptr [EBP + -0x60],CX |
| 4739 | s:004091e6 | s:0f9cc1 | s:SETL | s:SETL CL |
| 4740 | s:004091e9 | s:f7d9 | s:NEG | s:NEG ECX |
| 4741 | s:004091eb | s:8bf1 | s:MOV | s:MOV ESI,ECX |
| 4742 | s:004091ed | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 4743 | s:004091f0 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 4744 | s:004091f6 | s:6685f6 | s:TEST | s:TEST SI,SI |
| 4745 | s:004091f9 | s:0f854d060000 | s:JNZ | s:JNZ 0x0040984c |
| 4746 | s:004091ff | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 4747 | s:00409204 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4748 | s:00409206 | s:7515 | s:JNZ | s:JNZ 0x0040921d |
| 4749 | s:00409208 | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 4750 | s:0040920d | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 4751 | s:00409212 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 4752 | s:00409218 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 4753 | s:0040921d | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 4754 | s:0040921f | s:50 | s:PUSH | s:PUSH EAX |
| 4755 | s:00409220 | s:ff9208030000 | s:CALL | s:CALL dword ptr [EDX + 0x308] |
| 4756 | s:00409226 | s:50 | s:PUSH | s:PUSH EAX |
| 4757 | s:00409227 | s:8d45d4 | s:LEA | s:LEA EAX,[EBP + -0x2c] |
| 4758 | s:0040922a | s:50 | s:PUSH | s:PUSH EAX |
| 4759 | s:0040922b | s:ffd7 | s:CALL | s:CALL EDI |
| 4760 | s:0040922d | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 4761 | s:0040922f | s:8d55e4 | s:LEA | s:LEA EDX,[EBP + -0x1c] |
| 4762 | s:00409232 | s:52 | s:PUSH | s:PUSH EDX |
| 4763 | s:00409233 | s:56 | s:PUSH | s:PUSH ESI |
| 4764 | s:00409234 | s:8b0e | s:MOV | s:MOV ECX,dword ptr [ESI] |
| 4765 | s:00409236 | s:ff5150 | s:CALL | s:CALL dword ptr [ECX + 0x50] |
| 4766 | s:00409239 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4767 | s:0040923b | s:7d0f | s:JGE | s:JGE 0x0040924c |
| 4768 | s:0040923d | s:6a50 | s:PUSH | s:PUSH 0x50 |
| 4769 | s:0040923f | s:68804c4000 | s:PUSH | s:PUSH 0x404c80 |
| 4770 | s:00409244 | s:56 | s:PUSH | s:PUSH ESI |
| 4771 | s:00409245 | s:50 | s:PUSH | s:PUSH EAX |
| 4772 | s:00409246 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4773 | s:0040924c | s:8b55e4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x1c] |
| 4774 | s:0040924f | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 4775 | s:00409252 | s:c745e400000000 | s:MOV | s:MOV dword ptr [EBP + -0x1c],0x0 |
| 4776 | s:00409259 | s:ff1550e24000 | s:CALL | s:CALL dword ptr [0x0040e250] |
| 4777 | s:0040925f | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 4778 | s:00409262 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 4779 | s:00409268 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 4780 | s:0040926d | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4781 | s:0040926f | s:7515 | s:JNZ | s:JNZ 0x00409286 |
| 4782 | s:00409271 | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 4783 | s:00409276 | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 4784 | s:0040927b | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 4785 | s:00409281 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 4786 | s:00409286 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 4787 | s:00409288 | s:50 | s:PUSH | s:PUSH EAX |
| 4788 | s:00409289 | s:ff9108030000 | s:CALL | s:CALL dword ptr [ECX + 0x308] |
| 4789 | s:0040928f | s:8d55d4 | s:LEA | s:LEA EDX,[EBP + -0x2c] |
| 4790 | s:00409292 | s:50 | s:PUSH | s:PUSH EAX |
| 4791 | s:00409293 | s:52 | s:PUSH | s:PUSH EDX |
| 4792 | s:00409294 | s:ffd7 | s:CALL | s:CALL EDI |
| 4793 | s:00409296 | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 4794 | s:00409298 | s:68644e4000 | s:PUSH | s:PUSH 0x404e64 |
| 4795 | s:0040929d | s:56 | s:PUSH | s:PUSH ESI |
| 4796 | s:0040929e | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 4797 | s:004092a0 | s:ff5054 | s:CALL | s:CALL dword ptr [EAX + 0x54] |
| 4798 | s:004092a3 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4799 | s:004092a5 | s:7d0f | s:JGE | s:JGE 0x004092b6 |
| 4800 | s:004092a7 | s:6a54 | s:PUSH | s:PUSH 0x54 |
| 4801 | s:004092a9 | s:68804c4000 | s:PUSH | s:PUSH 0x404c80 |
| 4802 | s:004092ae | s:56 | s:PUSH | s:PUSH ESI |
| 4803 | s:004092af | s:50 | s:PUSH | s:PUSH EAX |
| 4804 | s:004092b0 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4805 | s:004092b6 | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 4806 | s:004092b9 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 4807 | s:004092bf | s:53 | s:PUSH | s:PUSH EBX |
| 4808 | s:004092c0 | s:ff9564ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff64] |
| 4809 | s:004092c6 | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 4810 | s:004092c9 | s:50 | s:PUSH | s:PUSH EAX |
| 4811 | s:004092ca | s:51 | s:PUSH | s:PUSH ECX |
| 4812 | s:004092cb | s:ffd7 | s:CALL | s:CALL EDI |
| 4813 | s:004092cd | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 4814 | s:004092cf | s:8d45a0 | s:LEA | s:LEA EAX,[EBP + -0x60] |
| 4815 | s:004092d2 | s:50 | s:PUSH | s:PUSH EAX |
| 4816 | s:004092d3 | s:56 | s:PUSH | s:PUSH ESI |
| 4817 | s:004092d4 | s:8b16 | s:MOV | s:MOV EDX,dword ptr [ESI] |
| 4818 | s:004092d6 | s:ff92e0000000 | s:CALL | s:CALL dword ptr [EDX + 0xe0] |
| 4819 | s:004092dc | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4820 | s:004092de | s:7d12 | s:JGE | s:JGE 0x004092f2 |
| 4821 | s:004092e0 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 4822 | s:004092e5 | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 4823 | s:004092ea | s:56 | s:PUSH | s:PUSH ESI |
| 4824 | s:004092eb | s:50 | s:PUSH | s:PUSH EAX |
| 4825 | s:004092ec | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4826 | s:004092f2 | s:53 | s:PUSH | s:PUSH EBX |
| 4827 | s:004092f3 | s:ff9564ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff64] |
| 4828 | s:004092f9 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 4829 | s:004092fc | s:50 | s:PUSH | s:PUSH EAX |
| 4830 | s:004092fd | s:51 | s:PUSH | s:PUSH ECX |
| 4831 | s:004092fe | s:ffd7 | s:CALL | s:CALL EDI |
| 4832 | s:00409300 | s:8b4da0 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x60] |
| 4833 | s:00409303 | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 4834 | s:00409305 | s:8d45e4 | s:LEA | s:LEA EAX,[EBP + -0x1c] |
| 4835 | s:00409308 | s:8b16 | s:MOV | s:MOV EDX,dword ptr [ESI] |
| 4836 | s:0040930a | s:50 | s:PUSH | s:PUSH EAX |
| 4837 | s:0040930b | s:51 | s:PUSH | s:PUSH ECX |
| 4838 | s:0040930c | s:56 | s:PUSH | s:PUSH ESI |
| 4839 | s:0040930d | s:ff92e8000000 | s:CALL | s:CALL dword ptr [EDX + 0xe8] |
| 4840 | s:00409313 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4841 | s:00409315 | s:7d12 | s:JGE | s:JGE 0x00409329 |
| 4842 | s:00409317 | s:68e8000000 | s:PUSH | s:PUSH 0xe8 |
| 4843 | s:0040931c | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 4844 | s:00409321 | s:56 | s:PUSH | s:PUSH ESI |
| 4845 | s:00409322 | s:50 | s:PUSH | s:PUSH EAX |
| 4846 | s:00409323 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4847 | s:00409329 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 4848 | s:0040932e | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4849 | s:00409330 | s:7515 | s:JNZ | s:JNZ 0x00409347 |
| 4850 | s:00409332 | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 4851 | s:00409337 | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 4852 | s:0040933c | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 4853 | s:00409342 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 4854 | s:00409347 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 4855 | s:00409349 | s:50 | s:PUSH | s:PUSH EAX |
| 4856 | s:0040934a | s:ff9204030000 | s:CALL | s:CALL dword ptr [EDX + 0x304] |
| 4857 | s:00409350 | s:50 | s:PUSH | s:PUSH EAX |
| 4858 | s:00409351 | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 4859 | s:00409354 | s:50 | s:PUSH | s:PUSH EAX |
| 4860 | s:00409355 | s:ffd7 | s:CALL | s:CALL EDI |
| 4861 | s:00409357 | s:8b4de4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x1c] |
| 4862 | s:0040935a | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 4863 | s:0040935c | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 4864 | s:0040935e | s:51 | s:PUSH | s:PUSH ECX |
| 4865 | s:0040935f | s:8b1e | s:MOV | s:MOV EBX,dword ptr [ESI] |
| 4866 | s:00409361 | s:ff1548e24000 | s:CALL | s:CALL dword ptr [0x0040e248] |
| 4867 | s:00409367 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 4868 | s:00409369 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 4869 | s:0040936c | s:ff1550e24000 | s:CALL | s:CALL dword ptr [0x0040e250] |
| 4870 | s:00409372 | s:50 | s:PUSH | s:PUSH EAX |
| 4871 | s:00409373 | s:56 | s:PUSH | s:PUSH ESI |
| 4872 | s:00409374 | s:ff93a4000000 | s:CALL | s:CALL dword ptr [EBX + 0xa4] |
| 4873 | s:0040937a | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4874 | s:0040937c | s:7d12 | s:JGE | s:JGE 0x00409390 |
| 4875 | s:0040937e | s:68a4000000 | s:PUSH | s:PUSH 0xa4 |
| 4876 | s:00409383 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 4877 | s:00409388 | s:56 | s:PUSH | s:PUSH ESI |
| 4878 | s:00409389 | s:50 | s:PUSH | s:PUSH EAX |
| 4879 | s:0040938a | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4880 | s:00409390 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 4881 | s:00409393 | s:8d45e4 | s:LEA | s:LEA EAX,[EBP + -0x1c] |
| 4882 | s:00409396 | s:52 | s:PUSH | s:PUSH EDX |
| 4883 | s:00409397 | s:50 | s:PUSH | s:PUSH EAX |
| 4884 | s:00409398 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 4885 | s:0040939a | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 4886 | s:004093a0 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 4887 | s:004093a3 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 4888 | s:004093a6 | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 4889 | s:004093a9 | s:8d45d4 | s:LEA | s:LEA EAX,[EBP + -0x2c] |
| 4890 | s:004093ac | s:51 | s:PUSH | s:PUSH ECX |
| 4891 | s:004093ad | s:52 | s:PUSH | s:PUSH EDX |
| 4892 | s:004093ae | s:50 | s:PUSH | s:PUSH EAX |
| 4893 | s:004093af | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 4894 | s:004093b1 | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 4895 | s:004093b7 | s:8b4d08 | s:MOV | s:MOV ECX,dword ptr [EBP + 0x8] |
| 4896 | s:004093ba | s:8b9d64ffffff | s:MOV | s:MOV EBX,dword ptr [EBP + 0xffffff64] |
| 4897 | s:004093c0 | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 4898 | s:004093c3 | s:51 | s:PUSH | s:PUSH ECX |
| 4899 | s:004093c4 | s:ffd3 | s:CALL | s:CALL EBX |
| 4900 | s:004093c6 | s:8d55d4 | s:LEA | s:LEA EDX,[EBP + -0x2c] |
| 4901 | s:004093c9 | s:50 | s:PUSH | s:PUSH EAX |
| 4902 | s:004093ca | s:52 | s:PUSH | s:PUSH EDX |
| 4903 | s:004093cb | s:ffd7 | s:CALL | s:CALL EDI |
| 4904 | s:004093cd | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 4905 | s:004093cf | s:8d4da0 | s:LEA | s:LEA ECX,[EBP + -0x60] |
| 4906 | s:004093d2 | s:51 | s:PUSH | s:PUSH ECX |
| 4907 | s:004093d3 | s:56 | s:PUSH | s:PUSH ESI |
| 4908 | s:004093d4 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 4909 | s:004093d6 | s:ff90e0000000 | s:CALL | s:CALL dword ptr [EAX + 0xe0] |
| 4910 | s:004093dc | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4911 | s:004093de | s:7d12 | s:JGE | s:JGE 0x004093f2 |
| 4912 | s:004093e0 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 4913 | s:004093e5 | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 4914 | s:004093ea | s:56 | s:PUSH | s:PUSH ESI |
| 4915 | s:004093eb | s:50 | s:PUSH | s:PUSH EAX |
| 4916 | s:004093ec | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4917 | s:004093f2 | s:8b5508 | s:MOV | s:MOV EDX,dword ptr [EBP + 0x8] |
| 4918 | s:004093f5 | s:52 | s:PUSH | s:PUSH EDX |
| 4919 | s:004093f6 | s:ffd3 | s:CALL | s:CALL EBX |
| 4920 | s:004093f8 | s:50 | s:PUSH | s:PUSH EAX |
| 4921 | s:004093f9 | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 4922 | s:004093fc | s:50 | s:PUSH | s:PUSH EAX |
| 4923 | s:004093fd | s:ffd7 | s:CALL | s:CALL EDI |
| 4924 | s:004093ff | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 4925 | s:00409401 | s:8b45a0 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x60] |
| 4926 | s:00409404 | s:8d55e4 | s:LEA | s:LEA EDX,[EBP + -0x1c] |
| 4927 | s:00409407 | s:8b0e | s:MOV | s:MOV ECX,dword ptr [ESI] |
| 4928 | s:00409409 | s:52 | s:PUSH | s:PUSH EDX |
| 4929 | s:0040940a | s:50 | s:PUSH | s:PUSH EAX |
| 4930 | s:0040940b | s:56 | s:PUSH | s:PUSH ESI |
| 4931 | s:0040940c | s:ff91e8000000 | s:CALL | s:CALL dword ptr [ECX + 0xe8] |
| 4932 | s:00409412 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4933 | s:00409414 | s:7d12 | s:JGE | s:JGE 0x00409428 |
| 4934 | s:00409416 | s:68e8000000 | s:PUSH | s:PUSH 0xe8 |
| 4935 | s:0040941b | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 4936 | s:00409420 | s:56 | s:PUSH | s:PUSH ESI |
| 4937 | s:00409421 | s:50 | s:PUSH | s:PUSH EAX |
| 4938 | s:00409422 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4939 | s:00409428 | s:8b4d08 | s:MOV | s:MOV ECX,dword ptr [EBP + 0x8] |
| 4940 | s:0040942b | s:51 | s:PUSH | s:PUSH ECX |
| 4941 | s:0040942c | s:ffd3 | s:CALL | s:CALL EBX |
| 4942 | s:0040942e | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 4943 | s:00409431 | s:50 | s:PUSH | s:PUSH EAX |
| 4944 | s:00409432 | s:52 | s:PUSH | s:PUSH EDX |
| 4945 | s:00409433 | s:ffd7 | s:CALL | s:CALL EDI |
| 4946 | s:00409435 | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 4947 | s:00409437 | s:8d4d9c | s:LEA | s:LEA ECX,[EBP + -0x64] |
| 4948 | s:0040943a | s:51 | s:PUSH | s:PUSH ECX |
| 4949 | s:0040943b | s:56 | s:PUSH | s:PUSH ESI |
| 4950 | s:0040943c | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 4951 | s:0040943e | s:ff90e0000000 | s:CALL | s:CALL dword ptr [EAX + 0xe0] |
| 4952 | s:00409444 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4953 | s:00409446 | s:7d12 | s:JGE | s:JGE 0x0040945a |
| 4954 | s:00409448 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 4955 | s:0040944d | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 4956 | s:00409452 | s:56 | s:PUSH | s:PUSH ESI |
| 4957 | s:00409453 | s:50 | s:PUSH | s:PUSH EAX |
| 4958 | s:00409454 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4959 | s:0040945a | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 4960 | s:0040945f | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4961 | s:00409461 | s:7515 | s:JNZ | s:JNZ 0x00409478 |
| 4962 | s:00409463 | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 4963 | s:00409468 | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 4964 | s:0040946d | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 4965 | s:00409473 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 4966 | s:00409478 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 4967 | s:0040947a | s:50 | s:PUSH | s:PUSH EAX |
| 4968 | s:0040947b | s:ff9200030000 | s:CALL | s:CALL dword ptr [EDX + 0x300] |
| 4969 | s:00409481 | s:50 | s:PUSH | s:PUSH EAX |
| 4970 | s:00409482 | s:8d45c4 | s:LEA | s:LEA EAX,[EBP + -0x3c] |
| 4971 | s:00409485 | s:50 | s:PUSH | s:PUSH EAX |
| 4972 | s:00409486 | s:ffd7 | s:CALL | s:CALL EDI |
| 4973 | s:00409488 | s:8b4d08 | s:MOV | s:MOV ECX,dword ptr [EBP + 0x8] |
| 4974 | s:0040948b | s:8bd8 | s:MOV | s:MOV EBX,EAX |
| 4975 | s:0040948d | s:51 | s:PUSH | s:PUSH ECX |
| 4976 | s:0040948e | s:ff9564ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff64] |
| 4977 | s:00409494 | s:8d55c8 | s:LEA | s:LEA EDX,[EBP + -0x38] |
| 4978 | s:00409497 | s:50 | s:PUSH | s:PUSH EAX |
| 4979 | s:00409498 | s:52 | s:PUSH | s:PUSH EDX |
| 4980 | s:00409499 | s:ffd7 | s:CALL | s:CALL EDI |
| 4981 | s:0040949b | s:8b559c | s:MOV | s:MOV EDX,dword ptr [EBP + -0x64] |
| 4982 | s:0040949e | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 4983 | s:004094a0 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 4984 | s:004094a3 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 4985 | s:004094a5 | s:51 | s:PUSH | s:PUSH ECX |
| 4986 | s:004094a6 | s:52 | s:PUSH | s:PUSH EDX |
| 4987 | s:004094a7 | s:56 | s:PUSH | s:PUSH ESI |
| 4988 | s:004094a8 | s:ff90e8000000 | s:CALL | s:CALL dword ptr [EAX + 0xe8] |
| 4989 | s:004094ae | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 4990 | s:004094b0 | s:7d12 | s:JGE | s:JGE 0x004094c4 |
| 4991 | s:004094b2 | s:68e8000000 | s:PUSH | s:PUSH 0xe8 |
| 4992 | s:004094b7 | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 4993 | s:004094bc | s:56 | s:PUSH | s:PUSH ESI |
| 4994 | s:004094bd | s:50 | s:PUSH | s:PUSH EAX |
| 4995 | s:004094be | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 4996 | s:004094c4 | s:8b45e0 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x20] |
| 4997 | s:004094c7 | s:8b33 | s:MOV | s:MOV ESI,dword ptr [EBX] |
| 4998 | s:004094c9 | s:50 | s:PUSH | s:PUSH EAX |
| 4999 | s:004094ca | s:ff1560e14000 | s:CALL | s:CALL dword ptr [0x0040e160] |
| 5000 | s:004094d0 | s:8b4de4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x1c] |
| 5001 | s:004094d3 | s:83e806 | s:SUB | s:SUB EAX,0x6 |
| 5002 | s:004094d6 | s:0f80e2030000 | s:JO | s:JO 0x004098be |
| 5003 | s:004094dc | s:50 | s:PUSH | s:PUSH EAX |
| 5004 | s:004094dd | s:51 | s:PUSH | s:PUSH ECX |
| 5005 | s:004094de | s:ff1554e24000 | s:CALL | s:CALL dword ptr [0x0040e254] |
| 5006 | s:004094e4 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 5007 | s:004094e6 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 5008 | s:004094e9 | s:ff1550e24000 | s:CALL | s:CALL dword ptr [0x0040e250] |
| 5009 | s:004094ef | s:50 | s:PUSH | s:PUSH EAX |
| 5010 | s:004094f0 | s:53 | s:PUSH | s:PUSH EBX |
| 5011 | s:004094f1 | s:ff96a4000000 | s:CALL | s:CALL dword ptr [ESI + 0xa4] |
| 5012 | s:004094f7 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5013 | s:004094f9 | s:7d12 | s:JGE | s:JGE 0x0040950d |
| 5014 | s:004094fb | s:68a4000000 | s:PUSH | s:PUSH 0xa4 |
| 5015 | s:00409500 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 5016 | s:00409505 | s:53 | s:PUSH | s:PUSH EBX |
| 5017 | s:00409506 | s:50 | s:PUSH | s:PUSH EAX |
| 5018 | s:00409507 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5019 | s:0040950d | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 5020 | s:00409510 | s:8d45e4 | s:LEA | s:LEA EAX,[EBP + -0x1c] |
| 5021 | s:00409513 | s:52 | s:PUSH | s:PUSH EDX |
| 5022 | s:00409514 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 5023 | s:00409517 | s:50 | s:PUSH | s:PUSH EAX |
| 5024 | s:00409518 | s:51 | s:PUSH | s:PUSH ECX |
| 5025 | s:00409519 | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 5026 | s:0040951b | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 5027 | s:00409521 | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 5028 | s:00409524 | s:8d55c4 | s:LEA | s:LEA EDX,[EBP + -0x3c] |
| 5029 | s:00409527 | s:8d45c8 | s:LEA | s:LEA EAX,[EBP + -0x38] |
| 5030 | s:0040952a | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 5031 | s:0040952d | s:52 | s:PUSH | s:PUSH EDX |
| 5032 | s:0040952e | s:50 | s:PUSH | s:PUSH EAX |
| 5033 | s:0040952f | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 5034 | s:00409532 | s:51 | s:PUSH | s:PUSH ECX |
| 5035 | s:00409533 | s:8d45d4 | s:LEA | s:LEA EAX,[EBP + -0x2c] |
| 5036 | s:00409536 | s:52 | s:PUSH | s:PUSH EDX |
| 5037 | s:00409537 | s:50 | s:PUSH | s:PUSH EAX |
| 5038 | s:00409538 | s:6a05 | s:PUSH | s:PUSH 0x5 |
| 5039 | s:0040953a | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 5040 | s:00409540 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5041 | s:00409545 | s:83c418 | s:ADD | s:ADD ESP,0x18 |
| 5042 | s:00409548 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5043 | s:0040954a | s:7515 | s:JNZ | s:JNZ 0x00409561 |
| 5044 | s:0040954c | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 5045 | s:00409551 | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 5046 | s:00409556 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 5047 | s:0040955c | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5048 | s:00409561 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 5049 | s:00409563 | s:50 | s:PUSH | s:PUSH EAX |
| 5050 | s:00409564 | s:ff9104030000 | s:CALL | s:CALL dword ptr [ECX + 0x304] |
| 5051 | s:0040956a | s:8d55d4 | s:LEA | s:LEA EDX,[EBP + -0x2c] |
| 5052 | s:0040956d | s:50 | s:PUSH | s:PUSH EAX |
| 5053 | s:0040956e | s:52 | s:PUSH | s:PUSH EDX |
| 5054 | s:0040956f | s:ffd7 | s:CALL | s:CALL EDI |
| 5055 | s:00409571 | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 5056 | s:00409573 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 5057 | s:00409575 | s:56 | s:PUSH | s:PUSH ESI |
| 5058 | s:00409576 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 5059 | s:00409578 | s:ff908c000000 | s:CALL | s:CALL dword ptr [EAX + 0x8c] |
| 5060 | s:0040957e | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5061 | s:00409580 | s:7d12 | s:JGE | s:JGE 0x00409594 |
| 5062 | s:00409582 | s:688c000000 | s:PUSH | s:PUSH 0x8c |
| 5063 | s:00409587 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 5064 | s:0040958c | s:56 | s:PUSH | s:PUSH ESI |
| 5065 | s:0040958d | s:50 | s:PUSH | s:PUSH EAX |
| 5066 | s:0040958e | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5067 | s:00409594 | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 5068 | s:00409597 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 5069 | s:0040959d | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5070 | s:004095a2 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5071 | s:004095a4 | s:7510 | s:JNZ | s:JNZ 0x004095b6 |
| 5072 | s:004095a6 | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 5073 | s:004095ab | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 5074 | s:004095b0 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 5075 | s:004095b6 | s:8b354cb04000 | s:MOV | s:MOV ESI,dword ptr [0x0040b04c] |
| 5076 | s:004095bc | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 5077 | s:004095bf | s:8bdc | s:MOV | s:MOV EBX,ESP |
| 5078 | s:004095c1 | s:b90a000000 | s:MOV | s:MOV ECX,0xa |
| 5079 | s:004095c6 | s:8b16 | s:MOV | s:MOV EDX,dword ptr [ESI] |
| 5080 | s:004095c8 | s:b804000280 | s:MOV | s:MOV EAX,0x80020004 |
| 5081 | s:004095cd | s:890b | s:MOV | s:MOV dword ptr [EBX],ECX |
| 5082 | s:004095cf | s:8b4da8 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x58] |
| 5083 | s:004095d2 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 5084 | s:004095d5 | s:c745b402000000 | s:MOV | s:MOV dword ptr [EBP + -0x4c],0x2 |
| 5085 | s:004095dc | s:894b04 | s:MOV | s:MOV dword ptr [EBX + 0x4],ECX |
| 5086 | s:004095df | s:8bcc | s:MOV | s:MOV ECX,ESP |
| 5087 | s:004095e1 | s:56 | s:PUSH | s:PUSH ESI |
| 5088 | s:004095e2 | s:894308 | s:MOV | s:MOV dword ptr [EBX + 0x8],EAX |
| 5089 | s:004095e5 | s:8b45b0 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x50] |
| 5090 | s:004095e8 | s:89430c | s:MOV | s:MOV dword ptr [EBX + 0xc],EAX |
| 5091 | s:004095eb | s:8b45b4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4c] |
| 5092 | s:004095ee | s:8901 | s:MOV | s:MOV dword ptr [ECX],EAX |
| 5093 | s:004095f0 | s:8b45b8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x48] |
| 5094 | s:004095f3 | s:894104 | s:MOV | s:MOV dword ptr [ECX + 0x4],EAX |
| 5095 | s:004095f6 | s:b801000000 | s:MOV | s:MOV EAX,0x1 |
| 5096 | s:004095fb | s:894108 | s:MOV | s:MOV dword ptr [ECX + 0x8],EAX |
| 5097 | s:004095fe | s:8b45c0 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x40] |
| 5098 | s:00409601 | s:89410c | s:MOV | s:MOV dword ptr [ECX + 0xc],EAX |
| 5099 | s:00409604 | s:ff92b0020000 | s:CALL | s:CALL dword ptr [EDX + 0x2b0] |
| 5100 | s:0040960a | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5101 | s:0040960c | s:7d12 | s:JGE | s:JGE 0x00409620 |
| 5102 | s:0040960e | s:68b0020000 | s:PUSH | s:PUSH 0x2b0 |
| 5103 | s:00409613 | s:68ec4d4000 | s:PUSH | s:PUSH 0x404dec |
| 5104 | s:00409618 | s:56 | s:PUSH | s:PUSH ESI |
| 5105 | s:00409619 | s:50 | s:PUSH | s:PUSH EAX |
| 5106 | s:0040961a | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5107 | s:00409620 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5108 | s:00409625 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5109 | s:00409627 | s:7515 | s:JNZ | s:JNZ 0x0040963e |
| 5110 | s:00409629 | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 5111 | s:0040962e | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 5112 | s:00409633 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 5113 | s:00409639 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5114 | s:0040963e | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 5115 | s:00409640 | s:50 | s:PUSH | s:PUSH EAX |
| 5116 | s:00409641 | s:ff9104030000 | s:CALL | s:CALL dword ptr [ECX + 0x304] |
| 5117 | s:00409647 | s:8d55d4 | s:LEA | s:LEA EDX,[EBP + -0x2c] |
| 5118 | s:0040964a | s:50 | s:PUSH | s:PUSH EAX |
| 5119 | s:0040964b | s:52 | s:PUSH | s:PUSH EDX |
| 5120 | s:0040964c | s:ffd7 | s:CALL | s:CALL EDI |
| 5121 | s:0040964e | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 5122 | s:00409650 | s:6aff | s:PUSH | s:PUSH -0x1 |
| 5123 | s:00409652 | s:56 | s:PUSH | s:PUSH ESI |
| 5124 | s:00409653 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 5125 | s:00409655 | s:ff908c000000 | s:CALL | s:CALL dword ptr [EAX + 0x8c] |
| 5126 | s:0040965b | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5127 | s:0040965d | s:7d12 | s:JGE | s:JGE 0x00409671 |
| 5128 | s:0040965f | s:688c000000 | s:PUSH | s:PUSH 0x8c |
| 5129 | s:00409664 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 5130 | s:00409669 | s:56 | s:PUSH | s:PUSH ESI |
| 5131 | s:0040966a | s:50 | s:PUSH | s:PUSH EAX |
| 5132 | s:0040966b | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5133 | s:00409671 | s:8b1d68e24000 | s:MOV | s:MOV EBX,dword ptr [0x0040e268] |
| 5134 | s:00409677 | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 5135 | s:0040967a | s:ffd3 | s:CALL | s:CALL EBX |
| 5136 | s:0040967c | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5137 | s:00409681 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5138 | s:00409683 | s:7515 | s:JNZ | s:JNZ 0x0040969a |
| 5139 | s:00409685 | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 5140 | s:0040968a | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 5141 | s:0040968f | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 5142 | s:00409695 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5143 | s:0040969a | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 5144 | s:0040969c | s:50 | s:PUSH | s:PUSH EAX |
| 5145 | s:0040969d | s:ff9108030000 | s:CALL | s:CALL dword ptr [ECX + 0x308] |
| 5146 | s:004096a3 | s:8d55d4 | s:LEA | s:LEA EDX,[EBP + -0x2c] |
| 5147 | s:004096a6 | s:50 | s:PUSH | s:PUSH EAX |
| 5148 | s:004096a7 | s:52 | s:PUSH | s:PUSH EDX |
| 5149 | s:004096a8 | s:ffd7 | s:CALL | s:CALL EDI |
| 5150 | s:004096aa | s:8b4de8 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x18] |
| 5151 | s:004096ad | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 5152 | s:004096af | s:51 | s:PUSH | s:PUSH ECX |
| 5153 | s:004096b0 | s:56 | s:PUSH | s:PUSH ESI |
| 5154 | s:004096b1 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 5155 | s:004096b3 | s:ff5054 | s:CALL | s:CALL dword ptr [EAX + 0x54] |
| 5156 | s:004096b6 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5157 | s:004096b8 | s:7d0f | s:JGE | s:JGE 0x004096c9 |
| 5158 | s:004096ba | s:6a54 | s:PUSH | s:PUSH 0x54 |
| 5159 | s:004096bc | s:68804c4000 | s:PUSH | s:PUSH 0x404c80 |
| 5160 | s:004096c1 | s:56 | s:PUSH | s:PUSH ESI |
| 5161 | s:004096c2 | s:50 | s:PUSH | s:PUSH EAX |
| 5162 | s:004096c3 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5163 | s:004096c9 | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 5164 | s:004096cc | s:ffd3 | s:CALL | s:CALL EBX |
| 5165 | s:004096ce | s:8b5508 | s:MOV | s:MOV EDX,dword ptr [EBP + 0x8] |
| 5166 | s:004096d1 | s:52 | s:PUSH | s:PUSH EDX |
| 5167 | s:004096d2 | s:ff9564ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff64] |
| 5168 | s:004096d8 | s:50 | s:PUSH | s:PUSH EAX |
| 5169 | s:004096d9 | s:8d45c8 | s:LEA | s:LEA EAX,[EBP + -0x38] |
| 5170 | s:004096dc | s:50 | s:PUSH | s:PUSH EAX |
| 5171 | s:004096dd | s:ffd7 | s:CALL | s:CALL EDI |
| 5172 | s:004096df | s:894580 | s:MOV | s:MOV dword ptr [EBP + -0x80],EAX |
| 5173 | s:004096e2 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5174 | s:004096e7 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5175 | s:004096e9 | s:7515 | s:JNZ | s:JNZ 0x00409700 |
| 5176 | s:004096eb | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 5177 | s:004096f0 | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 5178 | s:004096f5 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 5179 | s:004096fb | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5180 | s:00409700 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 5181 | s:00409702 | s:50 | s:PUSH | s:PUSH EAX |
| 5182 | s:00409703 | s:ff9104030000 | s:CALL | s:CALL dword ptr [ECX + 0x304] |
| 5183 | s:00409709 | s:8d55d4 | s:LEA | s:LEA EDX,[EBP + -0x2c] |
| 5184 | s:0040970c | s:50 | s:PUSH | s:PUSH EAX |
| 5185 | s:0040970d | s:52 | s:PUSH | s:PUSH EDX |
| 5186 | s:0040970e | s:ffd7 | s:CALL | s:CALL EDI |
| 5187 | s:00409710 | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 5188 | s:00409712 | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 5189 | s:00409715 | s:51 | s:PUSH | s:PUSH ECX |
| 5190 | s:00409716 | s:56 | s:PUSH | s:PUSH ESI |
| 5191 | s:00409717 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 5192 | s:00409719 | s:ff90a0000000 | s:CALL | s:CALL dword ptr [EAX + 0xa0] |
| 5193 | s:0040971f | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5194 | s:00409721 | s:7d16 | s:JGE | s:JGE 0x00409739 |
| 5195 | s:00409723 | s:8b1d90e14000 | s:MOV | s:MOV EBX,dword ptr [0x0040e190] |
| 5196 | s:00409729 | s:68a0000000 | s:PUSH | s:PUSH 0xa0 |
| 5197 | s:0040972e | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 5198 | s:00409733 | s:56 | s:PUSH | s:PUSH ESI |
| 5199 | s:00409734 | s:50 | s:PUSH | s:PUSH EAX |
| 5200 | s:00409735 | s:ffd3 | s:CALL | s:CALL EBX |
| 5201 | s:00409737 | s:eb06 | s:JMP | s:JMP 0x0040973f |
| 5202 | s:00409739 | s:8b1d90e14000 | s:MOV | s:MOV EBX,dword ptr [0x0040e190] |
| 5203 | s:0040973f | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5204 | s:00409744 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5205 | s:00409746 | s:7515 | s:JNZ | s:JNZ 0x0040975d |
| 5206 | s:00409748 | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 5207 | s:0040974d | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 5208 | s:00409752 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 5209 | s:00409758 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5210 | s:0040975d | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 5211 | s:0040975f | s:50 | s:PUSH | s:PUSH EAX |
| 5212 | s:00409760 | s:ff9200030000 | s:CALL | s:CALL dword ptr [EDX + 0x300] |
| 5213 | s:00409766 | s:50 | s:PUSH | s:PUSH EAX |
| 5214 | s:00409767 | s:8d45d0 | s:LEA | s:LEA EAX,[EBP + -0x30] |
| 5215 | s:0040976a | s:50 | s:PUSH | s:PUSH EAX |
| 5216 | s:0040976b | s:ffd7 | s:CALL | s:CALL EDI |
| 5217 | s:0040976d | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 5218 | s:0040976f | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 5219 | s:00409772 | s:52 | s:PUSH | s:PUSH EDX |
| 5220 | s:00409773 | s:56 | s:PUSH | s:PUSH ESI |
| 5221 | s:00409774 | s:8b0e | s:MOV | s:MOV ECX,dword ptr [ESI] |
| 5222 | s:00409776 | s:ff91a0000000 | s:CALL | s:CALL dword ptr [ECX + 0xa0] |
| 5223 | s:0040977c | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5224 | s:0040977e | s:7d0e | s:JGE | s:JGE 0x0040978e |
| 5225 | s:00409780 | s:68a0000000 | s:PUSH | s:PUSH 0xa0 |
| 5226 | s:00409785 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 5227 | s:0040978a | s:56 | s:PUSH | s:PUSH ESI |
| 5228 | s:0040978b | s:50 | s:PUSH | s:PUSH EAX |
| 5229 | s:0040978c | s:ffd3 | s:CALL | s:CALL EBX |
| 5230 | s:0040978e | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 5231 | s:00409791 | s:50 | s:PUSH | s:PUSH EAX |
| 5232 | s:00409792 | s:ff9564ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff64] |
| 5233 | s:00409798 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 5234 | s:0040979b | s:50 | s:PUSH | s:PUSH EAX |
| 5235 | s:0040979c | s:51 | s:PUSH | s:PUSH ECX |
| 5236 | s:0040979d | s:ffd7 | s:CALL | s:CALL EDI |
| 5237 | s:0040979f | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 5238 | s:004097a1 | s:8d45a0 | s:LEA | s:LEA EAX,[EBP + -0x60] |
| 5239 | s:004097a4 | s:50 | s:PUSH | s:PUSH EAX |
| 5240 | s:004097a5 | s:56 | s:PUSH | s:PUSH ESI |
| 5241 | s:004097a6 | s:8b16 | s:MOV | s:MOV EDX,dword ptr [ESI] |
| 5242 | s:004097a8 | s:ff92e0000000 | s:CALL | s:CALL dword ptr [EDX + 0xe0] |
| 5243 | s:004097ae | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5244 | s:004097b0 | s:7d0e | s:JGE | s:JGE 0x004097c0 |
| 5245 | s:004097b2 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 5246 | s:004097b7 | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 5247 | s:004097bc | s:56 | s:PUSH | s:PUSH ESI |
| 5248 | s:004097bd | s:50 | s:PUSH | s:PUSH EAX |
| 5249 | s:004097be | s:ffd3 | s:CALL | s:CALL EBX |
| 5250 | s:004097c0 | s:8b55e4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x1c] |
| 5251 | s:004097c3 | s:8b4d80 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x80] |
| 5252 | s:004097c6 | s:8b3584e14000 | s:MOV | s:MOV ESI,dword ptr [0x0040e184] |
| 5253 | s:004097cc | s:52 | s:PUSH | s:PUSH EDX |
| 5254 | s:004097cd | s:8b19 | s:MOV | s:MOV EBX,dword ptr [ECX] |
| 5255 | s:004097cf | s:68cc464000 | s:PUSH | s:PUSH 0x4046cc |
| 5256 | s:004097d4 | s:ffd6 | s:CALL | s:CALL ESI |
| 5257 | s:004097d6 | s:8b3d50e24000 | s:MOV | s:MOV EDI,dword ptr [0x0040e250] |
| 5258 | s:004097dc | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 5259 | s:004097de | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 5260 | s:004097e1 | s:ffd7 | s:CALL | s:CALL EDI |
| 5261 | s:004097e3 | s:50 | s:PUSH | s:PUSH EAX |
| 5262 | s:004097e4 | s:8b45e0 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x20] |
| 5263 | s:004097e7 | s:50 | s:PUSH | s:PUSH EAX |
| 5264 | s:004097e8 | s:ffd6 | s:CALL | s:CALL ESI |
| 5265 | s:004097ea | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 5266 | s:004097ec | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 5267 | s:004097ef | s:ffd7 | s:CALL | s:CALL EDI |
| 5268 | s:004097f1 | s:8b4da0 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x60] |
| 5269 | s:004097f4 | s:8b7580 | s:MOV | s:MOV ESI,dword ptr [EBP + -0x80] |
| 5270 | s:004097f7 | s:50 | s:PUSH | s:PUSH EAX |
| 5271 | s:004097f8 | s:51 | s:PUSH | s:PUSH ECX |
| 5272 | s:004097f9 | s:56 | s:PUSH | s:PUSH ESI |
| 5273 | s:004097fa | s:ff93ec000000 | s:CALL | s:CALL dword ptr [EBX + 0xec] |
| 5274 | s:00409800 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5275 | s:00409802 | s:7d12 | s:JGE | s:JGE 0x00409816 |
| 5276 | s:00409804 | s:68ec000000 | s:PUSH | s:PUSH 0xec |
| 5277 | s:00409809 | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 5278 | s:0040980e | s:56 | s:PUSH | s:PUSH ESI |
| 5279 | s:0040980f | s:50 | s:PUSH | s:PUSH EAX |
| 5280 | s:00409810 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5281 | s:00409816 | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 5282 | s:00409819 | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 5283 | s:0040981c | s:52 | s:PUSH | s:PUSH EDX |
| 5284 | s:0040981d | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 5285 | s:00409820 | s:50 | s:PUSH | s:PUSH EAX |
| 5286 | s:00409821 | s:8d55e4 | s:LEA | s:LEA EDX,[EBP + -0x1c] |
| 5287 | s:00409824 | s:51 | s:PUSH | s:PUSH ECX |
| 5288 | s:00409825 | s:52 | s:PUSH | s:PUSH EDX |
| 5289 | s:00409826 | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 5290 | s:00409828 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 5291 | s:0040982e | s:83c414 | s:ADD | s:ADD ESP,0x14 |
| 5292 | s:00409831 | s:8d45c8 | s:LEA | s:LEA EAX,[EBP + -0x38] |
| 5293 | s:00409834 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 5294 | s:00409837 | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 5295 | s:0040983a | s:50 | s:PUSH | s:PUSH EAX |
| 5296 | s:0040983b | s:51 | s:PUSH | s:PUSH ECX |
| 5297 | s:0040983c | s:8d45d4 | s:LEA | s:LEA EAX,[EBP + -0x2c] |
| 5298 | s:0040983f | s:52 | s:PUSH | s:PUSH EDX |
| 5299 | s:00409840 | s:50 | s:PUSH | s:PUSH EAX |
| 5300 | s:00409841 | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 5301 | s:00409843 | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 5302 | s:00409849 | s:83c414 | s:ADD | s:ADD ESP,0x14 |
| 5303 | s:0040984c | s:c745fc00000000 | s:MOV | s:MOV dword ptr [EBP + -0x4],0x0 |
| 5304 | s:00409853 | s:689f984000 | s:PUSH | s:PUSH 0x40989f |
| 5305 | s:00409858 | s:eb3b | s:JMP | s:JMP 0x00409895 |
| 5306 | s:0040985a | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 5307 | s:0040985d | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 5308 | s:00409860 | s:51 | s:PUSH | s:PUSH ECX |
| 5309 | s:00409861 | s:8d45e0 | s:LEA | s:LEA EAX,[EBP + -0x20] |
| 5310 | s:00409864 | s:52 | s:PUSH | s:PUSH EDX |
| 5311 | s:00409865 | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 5312 | s:00409868 | s:50 | s:PUSH | s:PUSH EAX |
| 5313 | s:00409869 | s:51 | s:PUSH | s:PUSH ECX |
| 5314 | s:0040986a | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 5315 | s:0040986c | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 5316 | s:00409872 | s:83c414 | s:ADD | s:ADD ESP,0x14 |
| 5317 | s:00409875 | s:8d55c4 | s:LEA | s:LEA EDX,[EBP + -0x3c] |
| 5318 | s:00409878 | s:8d45c8 | s:LEA | s:LEA EAX,[EBP + -0x38] |
| 5319 | s:0040987b | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 5320 | s:0040987e | s:52 | s:PUSH | s:PUSH EDX |
| 5321 | s:0040987f | s:50 | s:PUSH | s:PUSH EAX |
| 5322 | s:00409880 | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 5323 | s:00409883 | s:51 | s:PUSH | s:PUSH ECX |
| 5324 | s:00409884 | s:8d45d4 | s:LEA | s:LEA EAX,[EBP + -0x2c] |
| 5325 | s:00409887 | s:52 | s:PUSH | s:PUSH EDX |
| 5326 | s:00409888 | s:50 | s:PUSH | s:PUSH EAX |
| 5327 | s:00409889 | s:6a05 | s:PUSH | s:PUSH 0x5 |
| 5328 | s:0040988b | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 5329 | s:00409891 | s:83c418 | s:ADD | s:ADD ESP,0x18 |
| 5330 | s:00409894 | s:c3 | s:RET | s:RET |
| 5331 | s:00409895 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 5332 | s:00409898 | s:ff256ce24000 | s:JMP | s:JMP dword ptr [0x0040e26c] |
| 5333 | s:0040989f | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 5334 | s:004098a2 | s:50 | s:PUSH | s:PUSH EAX |
| 5335 | s:004098a3 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 5336 | s:004098a5 | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 5337 | s:004098a8 | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 5338 | s:004098ab | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 5339 | s:004098ae | s:5f | s:POP | s:POP EDI |
| 5340 | s:004098af | s:5e | s:POP | s:POP ESI |
| 5341 | s:004098b0 | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 5342 | s:004098b7 | s:5b | s:POP | s:POP EBX |
| 5343 | s:004098b8 | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 5344 | s:004098ba | s:5d | s:POP | s:POP EBP |
| 5345 | s:004098bb | s:c20400 | s:RET | s:RET 0x4 |
| 5346 | s:004098be | s:ff1514e24000 | s:CALL | s:CALL dword ptr [0x0040e214] |
| 5347 | s:004098c4 | s:90 | s:NOP | s:NOP |
| 5348 | s:004098c5 | s:90 | s:NOP | s:NOP |
| 5349 | s:004098c6 | s:90 | s:NOP | s:NOP |
| 5350 | s:004098c7 | s:90 | s:NOP | s:NOP |
| 5351 | s:004098c8 | s:90 | s:NOP | s:NOP |
| 5352 | s:004098c9 | s:90 | s:NOP | s:NOP |
| 5353 | s:004098ca | s:90 | s:NOP | s:NOP |
| 5354 | s:004098cb | s:90 | s:NOP | s:NOP |
| 5355 | s:004098cc | s:90 | s:NOP | s:NOP |
| 5356 | s:004098cd | s:90 | s:NOP | s:NOP |
| 5357 | s:004098ce | s:90 | s:NOP | s:NOP |
| 5358 | s:004098cf | s:90 | s:NOP | s:NOP |
| 5359 | s:004098d0 | s:55 | s:PUSH | s:PUSH EBP |
| 5360 | s:004098d1 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 5361 | s:004098d3 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 5362 | s:004098d6 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 5363 | s:004098db | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 5364 | s:004098e1 | s:50 | s:PUSH | s:PUSH EAX |
| 5365 | s:004098e2 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 5366 | s:004098e9 | s:81ecd8000000 | s:SUB | s:SUB ESP,0xd8 |
| 5367 | s:004098ef | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 5368 | s:004098f2 | s:53 | s:PUSH | s:PUSH EBX |
| 5369 | s:004098f3 | s:8bc8 | s:MOV | s:MOV ECX,EAX |
| 5370 | s:004098f5 | s:56 | s:PUSH | s:PUSH ESI |
| 5371 | s:004098f6 | s:83e101 | s:AND | s:AND ECX,0x1 |
| 5372 | s:004098f9 | s:24fe | s:AND | s:AND AL,0xfe |
| 5373 | s:004098fb | s:57 | s:PUSH | s:PUSH EDI |
| 5374 | s:004098fc | s:c745f808114000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401108 |
| 5375 | s:00409903 | s:894dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],ECX |
| 5376 | s:00409906 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 5377 | s:00409908 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 5378 | s:0040990b | s:50 | s:PUSH | s:PUSH EAX |
| 5379 | s:0040990c | s:894508 | s:MOV | s:MOV dword ptr [EBP + 0x8],EAX |
| 5380 | s:0040990f | s:898d20ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff20],ECX |
| 5381 | s:00409915 | s:ff5104 | s:CALL | s:CALL dword ptr [ECX + 0x4] |
| 5382 | s:00409918 | s:33c0 | s:XOR | s:XOR EAX,EAX |
| 5383 | s:0040991a | s:bb04000280 | s:MOV | s:MOV EBX,0x80020004 |
| 5384 | s:0040991f | s:8945dc | s:MOV | s:MOV dword ptr [EBP + -0x24],EAX |
| 5385 | s:00409922 | s:8945d8 | s:MOV | s:MOV dword ptr [EBP + -0x28],EAX |
| 5386 | s:00409925 | s:8945d4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EAX |
| 5387 | s:00409928 | s:8945d0 | s:MOV | s:MOV dword ptr [EBP + -0x30],EAX |
| 5388 | s:0040992b | s:8945cc | s:MOV | s:MOV dword ptr [EBP + -0x34],EAX |
| 5389 | s:0040992e | s:8945c8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EAX |
| 5390 | s:00409931 | s:8945b8 | s:MOV | s:MOV dword ptr [EBP + -0x48],EAX |
| 5391 | s:00409934 | s:8945a8 | s:MOV | s:MOV dword ptr [EBP + -0x58],EAX |
| 5392 | s:00409937 | s:894598 | s:MOV | s:MOV dword ptr [EBP + -0x68],EAX |
| 5393 | s:0040993a | s:894588 | s:MOV | s:MOV dword ptr [EBP + -0x78],EAX |
| 5394 | s:0040993d | s:898578ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff78],EAX |
| 5395 | s:00409943 | s:898544ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff44],EAX |
| 5396 | s:00409949 | s:bf0a000000 | s:MOV | s:MOV EDI,0xa |
| 5397 | s:0040994e | s:39054cb04000 | s:CMP | s:CMP dword ptr [0x0040b04c],EAX |
| 5398 | s:00409954 | s:7510 | s:JNZ | s:JNZ 0x00409966 |
| 5399 | s:00409956 | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 5400 | s:0040995b | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 5401 | s:00409960 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 5402 | s:00409966 | s:8b354cb04000 | s:MOV | s:MOV ESI,dword ptr [0x0040b04c] |
| 5403 | s:0040996c | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 5404 | s:0040996f | s:8bc3 | s:MOV | s:MOV EAX,EBX |
| 5405 | s:00409971 | s:8bdc | s:MOV | s:MOV EBX,ESP |
| 5406 | s:00409973 | s:8bcf | s:MOV | s:MOV ECX,EDI |
| 5407 | s:00409975 | s:8b3e | s:MOV | s:MOV EDI,dword ptr [ESI] |
| 5408 | s:00409977 | s:890b | s:MOV | s:MOV dword ptr [EBX],ECX |
| 5409 | s:00409979 | s:8b8d6cffffff | s:MOV | s:MOV ECX,dword ptr [EBP + 0xffffff6c] |
| 5410 | s:0040997f | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 5411 | s:00409982 | s:c78578ffffff02000000 | s:MOV | s:MOV dword ptr [EBP + 0xffffff78],0x2 |
| 5412 | s:0040998c | s:894b04 | s:MOV | s:MOV dword ptr [EBX + 0x4],ECX |
| 5413 | s:0040998f | s:8bcc | s:MOV | s:MOV ECX,ESP |
| 5414 | s:00409991 | s:ba01000000 | s:MOV | s:MOV EDX,0x1 |
| 5415 | s:00409996 | s:56 | s:PUSH | s:PUSH ESI |
| 5416 | s:00409997 | s:894308 | s:MOV | s:MOV dword ptr [EBX + 0x8],EAX |
| 5417 | s:0040999a | s:8b8574ffffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xffffff74] |
| 5418 | s:004099a0 | s:895580 | s:MOV | s:MOV dword ptr [EBP + -0x80],EDX |
| 5419 | s:004099a3 | s:89430c | s:MOV | s:MOV dword ptr [EBX + 0xc],EAX |
| 5420 | s:004099a6 | s:8b8578ffffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xffffff78] |
| 5421 | s:004099ac | s:8901 | s:MOV | s:MOV dword ptr [ECX],EAX |
| 5422 | s:004099ae | s:8b857cffffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xffffff7c] |
| 5423 | s:004099b4 | s:894104 | s:MOV | s:MOV dword ptr [ECX + 0x4],EAX |
| 5424 | s:004099b7 | s:895108 | s:MOV | s:MOV dword ptr [ECX + 0x8],EDX |
| 5425 | s:004099ba | s:8b5584 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x7c] |
| 5426 | s:004099bd | s:89510c | s:MOV | s:MOV dword ptr [ECX + 0xc],EDX |
| 5427 | s:004099c0 | s:ff97b0020000 | s:CALL | s:CALL dword ptr [EDI + 0x2b0] |
| 5428 | s:004099c6 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5429 | s:004099c8 | s:7d12 | s:JGE | s:JGE 0x004099dc |
| 5430 | s:004099ca | s:68b0020000 | s:PUSH | s:PUSH 0x2b0 |
| 5431 | s:004099cf | s:68ec4d4000 | s:PUSH | s:PUSH 0x404dec |
| 5432 | s:004099d4 | s:56 | s:PUSH | s:PUSH ESI |
| 5433 | s:004099d5 | s:50 | s:PUSH | s:PUSH EAX |
| 5434 | s:004099d6 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5435 | s:004099dc | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5436 | s:004099e1 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5437 | s:004099e3 | s:7515 | s:JNZ | s:JNZ 0x004099fa |
| 5438 | s:004099e5 | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 5439 | s:004099ea | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 5440 | s:004099ef | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 5441 | s:004099f5 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5442 | s:004099fa | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 5443 | s:004099fc | s:50 | s:PUSH | s:PUSH EAX |
| 5444 | s:004099fd | s:ff9104030000 | s:CALL | s:CALL dword ptr [ECX + 0x304] |
| 5445 | s:00409a03 | s:8b3d9ce14000 | s:MOV | s:MOV EDI,dword ptr [0x0040e19c] |
| 5446 | s:00409a09 | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 5447 | s:00409a0c | s:50 | s:PUSH | s:PUSH EAX |
| 5448 | s:00409a0d | s:52 | s:PUSH | s:PUSH EDX |
| 5449 | s:00409a0e | s:ffd7 | s:CALL | s:CALL EDI |
| 5450 | s:00409a10 | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 5451 | s:00409a12 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 5452 | s:00409a15 | s:51 | s:PUSH | s:PUSH ECX |
| 5453 | s:00409a16 | s:56 | s:PUSH | s:PUSH ESI |
| 5454 | s:00409a17 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 5455 | s:00409a19 | s:ff90a0000000 | s:CALL | s:CALL dword ptr [EAX + 0xa0] |
| 5456 | s:00409a1f | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5457 | s:00409a21 | s:7d12 | s:JGE | s:JGE 0x00409a35 |
| 5458 | s:00409a23 | s:68a0000000 | s:PUSH | s:PUSH 0xa0 |
| 5459 | s:00409a28 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 5460 | s:00409a2d | s:56 | s:PUSH | s:PUSH ESI |
| 5461 | s:00409a2e | s:50 | s:PUSH | s:PUSH EAX |
| 5462 | s:00409a2f | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5463 | s:00409a35 | s:8b55dc | s:MOV | s:MOV EDX,dword ptr [EBP + -0x24] |
| 5464 | s:00409a38 | s:52 | s:PUSH | s:PUSH EDX |
| 5465 | s:00409a39 | s:ff1504e24000 | s:CALL | s:CALL dword ptr [0x0040e204] |
| 5466 | s:00409a3f | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 5467 | s:00409a42 | s:8945e0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EAX |
| 5468 | s:00409a45 | s:ff156ce24000 | s:CALL | s:CALL dword ptr [0x0040e26c] |
| 5469 | s:00409a4b | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 5470 | s:00409a4e | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 5471 | s:00409a54 | s:8b8520ffffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xffffff20] |
| 5472 | s:00409a5a | s:8b4d08 | s:MOV | s:MOV ECX,dword ptr [EBP + 0x8] |
| 5473 | s:00409a5d | s:51 | s:PUSH | s:PUSH ECX |
| 5474 | s:00409a5e | s:c745e400000000 | s:MOV | s:MOV dword ptr [EBP + -0x1c],0x0 |
| 5475 | s:00409a65 | s:8b980c030000 | s:MOV | s:MOV EBX,dword ptr [EAX + 0x30c] |
| 5476 | s:00409a6b | s:ffd3 | s:CALL | s:CALL EBX |
| 5477 | s:00409a6d | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 5478 | s:00409a70 | s:50 | s:PUSH | s:PUSH EAX |
| 5479 | s:00409a71 | s:52 | s:PUSH | s:PUSH EDX |
| 5480 | s:00409a72 | s:ffd7 | s:CALL | s:CALL EDI |
| 5481 | s:00409a74 | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 5482 | s:00409a76 | s:8d8d44ffffff | s:LEA | s:LEA ECX,[EBP + 0xffffff44] |
| 5483 | s:00409a7c | s:51 | s:PUSH | s:PUSH ECX |
| 5484 | s:00409a7d | s:56 | s:PUSH | s:PUSH ESI |
| 5485 | s:00409a7e | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 5486 | s:00409a80 | s:ff90d8000000 | s:CALL | s:CALL dword ptr [EAX + 0xd8] |
| 5487 | s:00409a86 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5488 | s:00409a88 | s:7d12 | s:JGE | s:JGE 0x00409a9c |
| 5489 | s:00409a8a | s:68d8000000 | s:PUSH | s:PUSH 0xd8 |
| 5490 | s:00409a8f | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 5491 | s:00409a94 | s:56 | s:PUSH | s:PUSH ESI |
| 5492 | s:00409a95 | s:50 | s:PUSH | s:PUSH EAX |
| 5493 | s:00409a96 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5494 | s:00409a9c | s:8b9544ffffff | s:MOV | s:MOV EDX,dword ptr [EBP + 0xffffff44] |
| 5495 | s:00409aa2 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 5496 | s:00409aa5 | s:89952cffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff2c],EDX |
| 5497 | s:00409aab | s:bf01000000 | s:MOV | s:MOV EDI,0x1 |
| 5498 | s:00409ab0 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 5499 | s:00409ab6 | s:663bbd2cffffff | s:CMP | s:CMP DI,word ptr [EBP + 0xffffff2c] |
| 5500 | s:00409abd | s:0f8fcb000000 | s:JG | s:JG 0x00409b8e |
| 5501 | s:00409ac3 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 5502 | s:00409ac6 | s:50 | s:PUSH | s:PUSH EAX |
| 5503 | s:00409ac7 | s:ffd3 | s:CALL | s:CALL EBX |
| 5504 | s:00409ac9 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 5505 | s:00409acc | s:50 | s:PUSH | s:PUSH EAX |
| 5506 | s:00409acd | s:51 | s:PUSH | s:PUSH ECX |
| 5507 | s:00409ace | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 5508 | s:00409ad4 | s:668bcf | s:MOV | s:MOV CX,DI |
| 5509 | s:00409ad7 | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 5510 | s:00409ad9 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 5511 | s:00409adc | s:6649 | s:DEC | s:DEC CX |
| 5512 | s:00409ade | s:8b16 | s:MOV | s:MOV EDX,dword ptr [ESI] |
| 5513 | s:00409ae0 | s:50 | s:PUSH | s:PUSH EAX |
| 5514 | s:00409ae1 | s:0f80cc020000 | s:JO | s:JO 0x00409db3 |
| 5515 | s:00409ae7 | s:51 | s:PUSH | s:PUSH ECX |
| 5516 | s:00409ae8 | s:56 | s:PUSH | s:PUSH ESI |
| 5517 | s:00409ae9 | s:ff92e8000000 | s:CALL | s:CALL dword ptr [EDX + 0xe8] |
| 5518 | s:00409aef | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5519 | s:00409af1 | s:7d12 | s:JGE | s:JGE 0x00409b05 |
| 5520 | s:00409af3 | s:68e8000000 | s:PUSH | s:PUSH 0xe8 |
| 5521 | s:00409af8 | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 5522 | s:00409afd | s:56 | s:PUSH | s:PUSH ESI |
| 5523 | s:00409afe | s:50 | s:PUSH | s:PUSH EAX |
| 5524 | s:00409aff | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5525 | s:00409b05 | s:8b55dc | s:MOV | s:MOV EDX,dword ptr [EBP + -0x24] |
| 5526 | s:00409b08 | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 5527 | s:00409b0a | s:52 | s:PUSH | s:PUSH EDX |
| 5528 | s:00409b0b | s:ff1548e24000 | s:CALL | s:CALL dword ptr [0x0040e248] |
| 5529 | s:00409b11 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 5530 | s:00409b13 | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 5531 | s:00409b16 | s:ff1550e24000 | s:CALL | s:CALL dword ptr [0x0040e250] |
| 5532 | s:00409b1c | s:50 | s:PUSH | s:PUSH EAX |
| 5533 | s:00409b1d | s:ff1518e24000 | s:CALL | s:CALL dword ptr [0x0040e218] |
| 5534 | s:00409b23 | s:0fbf45e0 | s:MOVSX | s:MOVSX EAX,word ptr [EBP + -0x20] |
| 5535 | s:00409b27 | s:89851cffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff1c],EAX |
| 5536 | s:00409b2d | s:db851cffffff | s:FILD | s:FILD dword ptr [EBP + 0xffffff1c] |
| 5537 | s:00409b33 | s:dd9d14ffffff | s:FSTP | s:FSTP double ptr [EBP + 0xffffff14] |
| 5538 | s:00409b39 | s:dc9d14ffffff | s:FCOMP | s:FCOMP double ptr [EBP + 0xffffff14] |
| 5539 | s:00409b3f | s:dfe0 | s:FNSTSW | s:FNSTSW AX |
| 5540 | s:00409b41 | s:f6c440 | s:TEST | s:TEST AH,0x40 |
| 5541 | s:00409b44 | s:7407 | s:JZ | s:JZ 0x00409b4d |
| 5542 | s:00409b46 | s:be01000000 | s:MOV | s:MOV ESI,0x1 |
| 5543 | s:00409b4b | s:eb02 | s:JMP | s:JMP 0x00409b4f |
| 5544 | s:00409b4d | s:33f6 | s:XOR | s:XOR ESI,ESI |
| 5545 | s:00409b4f | s:8d4dd8 | s:LEA | s:LEA ECX,[EBP + -0x28] |
| 5546 | s:00409b52 | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 5547 | s:00409b55 | s:51 | s:PUSH | s:PUSH ECX |
| 5548 | s:00409b56 | s:52 | s:PUSH | s:PUSH EDX |
| 5549 | s:00409b57 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 5550 | s:00409b59 | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 5551 | s:00409b5f | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 5552 | s:00409b62 | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 5553 | s:00409b65 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 5554 | s:00409b6b | s:f7de | s:NEG | s:NEG ESI |
| 5555 | s:00409b6d | s:6685f6 | s:TEST | s:TEST SI,SI |
| 5556 | s:00409b70 | s:7407 | s:JZ | s:JZ 0x00409b79 |
| 5557 | s:00409b72 | s:c745e401000000 | s:MOV | s:MOV dword ptr [EBP + -0x1c],0x1 |
| 5558 | s:00409b79 | s:b801000000 | s:MOV | s:MOV EAX,0x1 |
| 5559 | s:00409b7e | s:6603c7 | s:ADD | s:ADD AX,DI |
| 5560 | s:00409b81 | s:0f802c020000 | s:JO | s:JO 0x00409db3 |
| 5561 | s:00409b87 | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 5562 | s:00409b89 | s:e928ffffff | s:JMP | s:JMP 0x00409ab6 |
| 5563 | s:00409b8e | s:66837de401 | s:CMP | s:CMP word ptr [EBP + -0x1c],0x1 |
| 5564 | s:00409b93 | s:7576 | s:JNZ | s:JNZ 0x00409c0b |
| 5565 | s:00409b95 | s:bb04000280 | s:MOV | s:MOV EBX,0x80020004 |
| 5566 | s:00409b9a | s:bf0a000000 | s:MOV | s:MOV EDI,0xa |
| 5567 | s:00409b9f | s:8d9578ffffff | s:LEA | s:LEA EDX,[EBP + 0xffffff78] |
| 5568 | s:00409ba5 | s:8d4db8 | s:LEA | s:LEA ECX,[EBP + -0x48] |
| 5569 | s:00409ba8 | s:895d90 | s:MOV | s:MOV dword ptr [EBP + -0x70],EBX |
| 5570 | s:00409bab | s:897d88 | s:MOV | s:MOV dword ptr [EBP + -0x78],EDI |
| 5571 | s:00409bae | s:895da0 | s:MOV | s:MOV dword ptr [EBP + -0x60],EBX |
| 5572 | s:00409bb1 | s:897d98 | s:MOV | s:MOV dword ptr [EBP + -0x68],EDI |
| 5573 | s:00409bb4 | s:895db0 | s:MOV | s:MOV dword ptr [EBP + -0x50],EBX |
| 5574 | s:00409bb7 | s:897da8 | s:MOV | s:MOV dword ptr [EBP + -0x58],EDI |
| 5575 | s:00409bba | s:c74580dc4e4000 | s:MOV | s:MOV dword ptr [EBP + -0x80],0x404edc |
| 5576 | s:00409bc1 | s:c78578ffffff08000000 | s:MOV | s:MOV dword ptr [EBP + 0xffffff78],0x8 |
| 5577 | s:00409bcb | s:ff1544e24000 | s:CALL | s:CALL dword ptr [0x0040e244] |
| 5578 | s:00409bd1 | s:8d4588 | s:LEA | s:LEA EAX,[EBP + -0x78] |
| 5579 | s:00409bd4 | s:8d4d98 | s:LEA | s:LEA ECX,[EBP + -0x68] |
| 5580 | s:00409bd7 | s:50 | s:PUSH | s:PUSH EAX |
| 5581 | s:00409bd8 | s:8d55a8 | s:LEA | s:LEA EDX,[EBP + -0x58] |
| 5582 | s:00409bdb | s:51 | s:PUSH | s:PUSH ECX |
| 5583 | s:00409bdc | s:52 | s:PUSH | s:PUSH EDX |
| 5584 | s:00409bdd | s:8d45b8 | s:LEA | s:LEA EAX,[EBP + -0x48] |
| 5585 | s:00409be0 | s:6a40 | s:PUSH | s:PUSH 0x40 |
| 5586 | s:00409be2 | s:50 | s:PUSH | s:PUSH EAX |
| 5587 | s:00409be3 | s:ff15a0e14000 | s:CALL | s:CALL dword ptr [0x0040e1a0] |
| 5588 | s:00409be9 | s:8d4d88 | s:LEA | s:LEA ECX,[EBP + -0x78] |
| 5589 | s:00409bec | s:8d5598 | s:LEA | s:LEA EDX,[EBP + -0x68] |
| 5590 | s:00409bef | s:51 | s:PUSH | s:PUSH ECX |
| 5591 | s:00409bf0 | s:8d45a8 | s:LEA | s:LEA EAX,[EBP + -0x58] |
| 5592 | s:00409bf3 | s:52 | s:PUSH | s:PUSH EDX |
| 5593 | s:00409bf4 | s:8d4db8 | s:LEA | s:LEA ECX,[EBP + -0x48] |
| 5594 | s:00409bf7 | s:50 | s:PUSH | s:PUSH EAX |
| 5595 | s:00409bf8 | s:51 | s:PUSH | s:PUSH ECX |
| 5596 | s:00409bf9 | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 5597 | s:00409bfb | s:ff156ce14000 | s:CALL | s:CALL dword ptr [0x0040e16c] |
| 5598 | s:00409c01 | s:83c414 | s:ADD | s:ADD ESP,0x14 |
| 5599 | s:00409c04 | s:33c0 | s:XOR | s:XOR EAX,EAX |
| 5600 | s:00409c06 | s:e943fdffff | s:JMP | s:JMP 0x0040994e |
| 5601 | s:00409c0b | s:8b5508 | s:MOV | s:MOV EDX,dword ptr [EBP + 0x8] |
| 5602 | s:00409c0e | s:8b8520ffffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xffffff20] |
| 5603 | s:00409c14 | s:52 | s:PUSH | s:PUSH EDX |
| 5604 | s:00409c15 | s:ff900c030000 | s:CALL | s:CALL dword ptr [EAX + 0x30c] |
| 5605 | s:00409c1b | s:8b359ce14000 | s:MOV | s:MOV ESI,dword ptr [0x0040e19c] |
| 5606 | s:00409c21 | s:8d4dc8 | s:LEA | s:LEA ECX,[EBP + -0x38] |
| 5607 | s:00409c24 | s:50 | s:PUSH | s:PUSH EAX |
| 5608 | s:00409c25 | s:51 | s:PUSH | s:PUSH ECX |
| 5609 | s:00409c26 | s:ffd6 | s:CALL | s:CALL ESI |
| 5610 | s:00409c28 | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 5611 | s:00409c2a | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5612 | s:00409c2f | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5613 | s:00409c31 | s:c7458004000280 | s:MOV | s:MOV dword ptr [EBP + -0x80],0x80020004 |
| 5614 | s:00409c38 | s:c78578ffffff0a000000 | s:MOV | s:MOV dword ptr [EBP + 0xffffff78],0xa |
| 5615 | s:00409c42 | s:7515 | s:JNZ | s:JNZ 0x00409c59 |
| 5616 | s:00409c44 | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 5617 | s:00409c49 | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 5618 | s:00409c4e | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 5619 | s:00409c54 | s:a14cb04000 | s:MOV | s:MOV EAX,[0x0040b04c] |
| 5620 | s:00409c59 | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 5621 | s:00409c5b | s:50 | s:PUSH | s:PUSH EAX |
| 5622 | s:00409c5c | s:ff9200030000 | s:CALL | s:CALL dword ptr [EDX + 0x300] |
| 5623 | s:00409c62 | s:50 | s:PUSH | s:PUSH EAX |
| 5624 | s:00409c63 | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 5625 | s:00409c66 | s:50 | s:PUSH | s:PUSH EAX |
| 5626 | s:00409c67 | s:ffd6 | s:CALL | s:CALL ESI |
| 5627 | s:00409c69 | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 5628 | s:00409c6b | s:8d55d8 | s:LEA | s:LEA EDX,[EBP + -0x28] |
| 5629 | s:00409c6e | s:52 | s:PUSH | s:PUSH EDX |
| 5630 | s:00409c6f | s:56 | s:PUSH | s:PUSH ESI |
| 5631 | s:00409c70 | s:8b0e | s:MOV | s:MOV ECX,dword ptr [ESI] |
| 5632 | s:00409c72 | s:ff91a0000000 | s:CALL | s:CALL dword ptr [ECX + 0xa0] |
| 5633 | s:00409c78 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5634 | s:00409c7a | s:7d12 | s:JGE | s:JGE 0x00409c8e |
| 5635 | s:00409c7c | s:68a0000000 | s:PUSH | s:PUSH 0xa0 |
| 5636 | s:00409c81 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 5637 | s:00409c86 | s:56 | s:PUSH | s:PUSH ESI |
| 5638 | s:00409c87 | s:50 | s:PUSH | s:PUSH EAX |
| 5639 | s:00409c88 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5640 | s:00409c8e | s:8b8d78ffffff | s:MOV | s:MOV ECX,dword ptr [EBP + 0xffffff78] |
| 5641 | s:00409c94 | s:8b1f | s:MOV | s:MOV EBX,dword ptr [EDI] |
| 5642 | s:00409c96 | s:8b957cffffff | s:MOV | s:MOV EDX,dword ptr [EBP + 0xffffff7c] |
| 5643 | s:00409c9c | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 5644 | s:00409c9f | s:8bc4 | s:MOV | s:MOV EAX,ESP |
| 5645 | s:00409ca1 | s:8908 | s:MOV | s:MOV dword ptr [EAX],ECX |
| 5646 | s:00409ca3 | s:8b4d80 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x80] |
| 5647 | s:00409ca6 | s:895004 | s:MOV | s:MOV dword ptr [EAX + 0x4],EDX |
| 5648 | s:00409ca9 | s:8b5584 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x7c] |
| 5649 | s:00409cac | s:894808 | s:MOV | s:MOV dword ptr [EAX + 0x8],ECX |
| 5650 | s:00409caf | s:89500c | s:MOV | s:MOV dword ptr [EAX + 0xc],EDX |
| 5651 | s:00409cb2 | s:8b45e0 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x20] |
| 5652 | s:00409cb5 | s:50 | s:PUSH | s:PUSH EAX |
| 5653 | s:00409cb6 | s:ff1550e14000 | s:CALL | s:CALL dword ptr [0x0040e150] |
| 5654 | s:00409cbc | s:8b3550e24000 | s:MOV | s:MOV ESI,dword ptr [0x0040e250] |
| 5655 | s:00409cc2 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 5656 | s:00409cc4 | s:8d4ddc | s:LEA | s:LEA ECX,[EBP + -0x24] |
| 5657 | s:00409cc7 | s:ffd6 | s:CALL | s:CALL ESI |
| 5658 | s:00409cc9 | s:50 | s:PUSH | s:PUSH EAX |
| 5659 | s:00409cca | s:68cc464000 | s:PUSH | s:PUSH 0x4046cc |
| 5660 | s:00409ccf | s:ff1584e14000 | s:CALL | s:CALL dword ptr [0x0040e184] |
| 5661 | s:00409cd5 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 5662 | s:00409cd7 | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 5663 | s:00409cda | s:ffd6 | s:CALL | s:CALL ESI |
| 5664 | s:00409cdc | s:8b4dd8 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x28] |
| 5665 | s:00409cdf | s:50 | s:PUSH | s:PUSH EAX |
| 5666 | s:00409ce0 | s:51 | s:PUSH | s:PUSH ECX |
| 5667 | s:00409ce1 | s:ff1584e14000 | s:CALL | s:CALL dword ptr [0x0040e184] |
| 5668 | s:00409ce7 | s:8bd0 | s:MOV | s:MOV EDX,EAX |
| 5669 | s:00409ce9 | s:8d4dd0 | s:LEA | s:LEA ECX,[EBP + -0x30] |
| 5670 | s:00409cec | s:ffd6 | s:CALL | s:CALL ESI |
| 5671 | s:00409cee | s:50 | s:PUSH | s:PUSH EAX |
| 5672 | s:00409cef | s:57 | s:PUSH | s:PUSH EDI |
| 5673 | s:00409cf0 | s:ff93ec010000 | s:CALL | s:CALL dword ptr [EBX + 0x1ec] |
| 5674 | s:00409cf6 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5675 | s:00409cf8 | s:7d12 | s:JGE | s:JGE 0x00409d0c |
| 5676 | s:00409cfa | s:68ec010000 | s:PUSH | s:PUSH 0x1ec |
| 5677 | s:00409cff | s:6858454000 | s:PUSH | s:PUSH 0x404558 |
| 5678 | s:00409d04 | s:57 | s:PUSH | s:PUSH EDI |
| 5679 | s:00409d05 | s:50 | s:PUSH | s:PUSH EAX |
| 5680 | s:00409d06 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5681 | s:00409d0c | s:8d55d0 | s:LEA | s:LEA EDX,[EBP + -0x30] |
| 5682 | s:00409d0f | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 5683 | s:00409d12 | s:52 | s:PUSH | s:PUSH EDX |
| 5684 | s:00409d13 | s:8d4dd4 | s:LEA | s:LEA ECX,[EBP + -0x2c] |
| 5685 | s:00409d16 | s:50 | s:PUSH | s:PUSH EAX |
| 5686 | s:00409d17 | s:8d55dc | s:LEA | s:LEA EDX,[EBP + -0x24] |
| 5687 | s:00409d1a | s:51 | s:PUSH | s:PUSH ECX |
| 5688 | s:00409d1b | s:52 | s:PUSH | s:PUSH EDX |
| 5689 | s:00409d1c | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 5690 | s:00409d1e | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 5691 | s:00409d24 | s:83c414 | s:ADD | s:ADD ESP,0x14 |
| 5692 | s:00409d27 | s:8d45c8 | s:LEA | s:LEA EAX,[EBP + -0x38] |
| 5693 | s:00409d2a | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 5694 | s:00409d2d | s:50 | s:PUSH | s:PUSH EAX |
| 5695 | s:00409d2e | s:51 | s:PUSH | s:PUSH ECX |
| 5696 | s:00409d2f | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 5697 | s:00409d31 | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 5698 | s:00409d37 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 5699 | s:00409d3a | s:c745fc00000000 | s:MOV | s:MOV dword ptr [EBP + -0x4],0x0 |
| 5700 | s:00409d41 | s:9b | s:WAIT | s:WAIT |
| 5701 | s:00409d42 | s:68949d4000 | s:PUSH | s:PUSH 0x409d94 |
| 5702 | s:00409d47 | s:eb4a | s:JMP | s:JMP 0x00409d93 |
| 5703 | s:00409d93 | s:c3 | s:RET | s:RET |
| 5704 | s:00409d94 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 5705 | s:00409d97 | s:50 | s:PUSH | s:PUSH EAX |
| 5706 | s:00409d98 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 5707 | s:00409d9a | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 5708 | s:00409d9d | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 5709 | s:00409da0 | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 5710 | s:00409da3 | s:5f | s:POP | s:POP EDI |
| 5711 | s:00409da4 | s:5e | s:POP | s:POP ESI |
| 5712 | s:00409da5 | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 5713 | s:00409dac | s:5b | s:POP | s:POP EBX |
| 5714 | s:00409dad | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 5715 | s:00409daf | s:5d | s:POP | s:POP EBP |
| 5716 | s:00409db0 | s:c20400 | s:RET | s:RET 0x4 |
| 5717 | s:00409db3 | s:ff1514e24000 | s:CALL | s:CALL dword ptr [0x0040e214] |
| 5718 | s:00409db9 | s:90 | s:NOP | s:NOP |
| 5719 | s:00409dba | s:90 | s:NOP | s:NOP |
| 5720 | s:00409dbb | s:90 | s:NOP | s:NOP |
| 5721 | s:00409dbc | s:90 | s:NOP | s:NOP |
| 5722 | s:00409dbd | s:90 | s:NOP | s:NOP |
| 5723 | s:00409dbe | s:90 | s:NOP | s:NOP |
| 5724 | s:00409dbf | s:90 | s:NOP | s:NOP |
| 5725 | s:00409dc0 | s:55 | s:PUSH | s:PUSH EBP |
| 5726 | s:00409dc1 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 5727 | s:00409dc3 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 5728 | s:00409dc6 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 5729 | s:00409dcb | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 5730 | s:00409dd1 | s:50 | s:PUSH | s:PUSH EAX |
| 5731 | s:00409dd2 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 5732 | s:00409dd9 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 5733 | s:00409ddc | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 5734 | s:00409ddf | s:53 | s:PUSH | s:PUSH EBX |
| 5735 | s:00409de0 | s:8bc8 | s:MOV | s:MOV ECX,EAX |
| 5736 | s:00409de2 | s:56 | s:PUSH | s:PUSH ESI |
| 5737 | s:00409de3 | s:24fe | s:AND | s:AND AL,0xfe |
| 5738 | s:00409de5 | s:57 | s:PUSH | s:PUSH EDI |
| 5739 | s:00409de6 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 5740 | s:00409de9 | s:83e101 | s:AND | s:AND ECX,0x1 |
| 5741 | s:00409dec | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 5742 | s:00409dee | s:c745f818114000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401118 |
| 5743 | s:00409df5 | s:50 | s:PUSH | s:PUSH EAX |
| 5744 | s:00409df6 | s:894dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],ECX |
| 5745 | s:00409df9 | s:894508 | s:MOV | s:MOV dword ptr [EBP + 0x8],EAX |
| 5746 | s:00409dfc | s:ff5204 | s:CALL | s:CALL dword ptr [EDX + 0x4] |
| 5747 | s:00409dff | s:a138b04000 | s:MOV | s:MOV EAX,[0x0040b038] |
| 5748 | s:00409e04 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5749 | s:00409e06 | s:7510 | s:JNZ | s:JNZ 0x00409e18 |
| 5750 | s:00409e08 | s:6838b04000 | s:PUSH | s:PUSH 0x40b038 |
| 5751 | s:00409e0d | s:68f8224000 | s:PUSH | s:PUSH 0x4022f8 |
| 5752 | s:00409e12 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 5753 | s:00409e18 | s:8b3538b04000 | s:MOV | s:MOV ESI,dword ptr [0x0040b038] |
| 5754 | s:00409e1e | s:56 | s:PUSH | s:PUSH ESI |
| 5755 | s:00409e1f | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 5756 | s:00409e21 | s:ff90b4020000 | s:CALL | s:CALL dword ptr [EAX + 0x2b4] |
| 5757 | s:00409e27 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 5758 | s:00409e29 | s:7d12 | s:JGE | s:JGE 0x00409e3d |
| 5759 | s:00409e2b | s:68b4020000 | s:PUSH | s:PUSH 0x2b4 |
| 5760 | s:00409e30 | s:68a4444000 | s:PUSH | s:PUSH 0x4044a4 |
| 5761 | s:00409e35 | s:56 | s:PUSH | s:PUSH ESI |
| 5762 | s:00409e36 | s:50 | s:PUSH | s:PUSH EAX |
| 5763 | s:00409e37 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5764 | s:00409e3d | s:c745fc00000000 | s:MOV | s:MOV dword ptr [EBP + -0x4],0x0 |
| 5765 | s:00409e44 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 5766 | s:00409e47 | s:50 | s:PUSH | s:PUSH EAX |
| 5767 | s:00409e48 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 5768 | s:00409e4a | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 5769 | s:00409e4d | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 5770 | s:00409e50 | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 5771 | s:00409e53 | s:5f | s:POP | s:POP EDI |
| 5772 | s:00409e54 | s:5e | s:POP | s:POP ESI |
| 5773 | s:00409e55 | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 5774 | s:00409e5c | s:5b | s:POP | s:POP EBX |
| 5775 | s:00409e5d | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 5776 | s:00409e5f | s:5d | s:POP | s:POP EBP |
| 5777 | s:00409e60 | s:c20400 | s:RET | s:RET 0x4 |
| 5778 | s:00409e70 | s:55 | s:PUSH | s:PUSH EBP |
| 5779 | s:00409e71 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 5780 | s:00409e73 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 5781 | s:00409e76 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 5782 | s:00409e7b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 5783 | s:00409e81 | s:50 | s:PUSH | s:PUSH EAX |
| 5784 | s:00409e82 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 5785 | s:00409e89 | s:81ecb4000000 | s:SUB | s:SUB ESP,0xb4 |
| 5786 | s:00409e8f | s:53 | s:PUSH | s:PUSH EBX |
| 5787 | s:00409e90 | s:56 | s:PUSH | s:PUSH ESI |
| 5788 | s:00409e91 | s:8b7508 | s:MOV | s:MOV ESI,dword ptr [EBP + 0x8] |
| 5789 | s:00409e94 | s:57 | s:PUSH | s:PUSH EDI |
| 5790 | s:00409e95 | s:8bc6 | s:MOV | s:MOV EAX,ESI |
| 5791 | s:00409e97 | s:83e6fe | s:AND | s:AND ESI,0xfffffffe |
| 5792 | s:00409e9a | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 5793 | s:00409e9d | s:83e001 | s:AND | s:AND EAX,0x1 |
| 5794 | s:00409ea0 | s:8b3e | s:MOV | s:MOV EDI,dword ptr [ESI] |
| 5795 | s:00409ea2 | s:c745f830114000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401130 |
| 5796 | s:00409ea9 | s:56 | s:PUSH | s:PUSH ESI |
| 5797 | s:00409eaa | s:8945fc | s:MOV | s:MOV dword ptr [EBP + -0x4],EAX |
| 5798 | s:00409ead | s:897508 | s:MOV | s:MOV dword ptr [EBP + 0x8],ESI |
| 5799 | s:00409eb0 | s:ff5704 | s:CALL | s:CALL dword ptr [EDI + 0x4] |
| 5800 | s:00409eb3 | s:8bbf04030000 | s:MOV | s:MOV EDI,dword ptr [EDI + 0x304] |
| 5801 | s:00409eb9 | s:33db | s:XOR | s:XOR EBX,EBX |
| 5802 | s:00409ebb | s:56 | s:PUSH | s:PUSH ESI |
| 5803 | s:00409ebc | s:895de8 | s:MOV | s:MOV dword ptr [EBP + -0x18],EBX |
| 5804 | s:00409ebf | s:895de4 | s:MOV | s:MOV dword ptr [EBP + -0x1c],EBX |
| 5805 | s:00409ec2 | s:895de0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EBX |
| 5806 | s:00409ec5 | s:895ddc | s:MOV | s:MOV dword ptr [EBP + -0x24],EBX |
| 5807 | s:00409ec8 | s:895dcc | s:MOV | s:MOV dword ptr [EBP + -0x34],EBX |
| 5808 | s:00409ecb | s:895dbc | s:MOV | s:MOV dword ptr [EBP + -0x44],EBX |
| 5809 | s:00409ece | s:895dac | s:MOV | s:MOV dword ptr [EBP + -0x54],EBX |
| 5810 | s:00409ed1 | s:895d9c | s:MOV | s:MOV dword ptr [EBP + -0x64],EBX |
| 5811 | s:00409ed4 | s:895d8c | s:MOV | s:MOV dword ptr [EBP + -0x74],EBX |
| 5812 | s:00409ed7 | s:899d58ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff58],EBX |
| 5813 | s:00409edd | s:89bd38ffffff | s:MOV | s:MOV dword ptr [EBP + 0xffffff38],EDI |
| 5814 | s:00409ee3 | s:ffd7 | s:CALL | s:CALL EDI |
| 5815 | s:00409ee5 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 5816 | s:00409ee8 | s:50 | s:PUSH | s:PUSH EAX |
| 5817 | s:00409ee9 | s:51 | s:PUSH | s:PUSH ECX |
| 5818 | s:00409eea | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 5819 | s:00409ef0 | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 5820 | s:00409ef2 | s:8d8558ffffff | s:LEA | s:LEA EAX,[EBP + 0xffffff58] |
| 5821 | s:00409ef8 | s:50 | s:PUSH | s:PUSH EAX |
| 5822 | s:00409ef9 | s:57 | s:PUSH | s:PUSH EDI |
| 5823 | s:00409efa | s:8b17 | s:MOV | s:MOV EDX,dword ptr [EDI] |
| 5824 | s:00409efc | s:ff9288000000 | s:CALL | s:CALL dword ptr [EDX + 0x88] |
| 5825 | s:00409f02 | s:3bc3 | s:CMP | s:CMP EAX,EBX |
| 5826 | s:00409f04 | s:7d12 | s:JGE | s:JGE 0x00409f18 |
| 5827 | s:00409f06 | s:6888000000 | s:PUSH | s:PUSH 0x88 |
| 5828 | s:00409f0b | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 5829 | s:00409f10 | s:57 | s:PUSH | s:PUSH EDI |
| 5830 | s:00409f11 | s:50 | s:PUSH | s:PUSH EAX |
| 5831 | s:00409f12 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5832 | s:00409f18 | s:33c9 | s:XOR | s:XOR ECX,ECX |
| 5833 | s:00409f1a | s:66399d58ffffff | s:CMP | s:CMP word ptr [EBP + 0xffffff58],BX |
| 5834 | s:00409f21 | s:0f94c1 | s:SETZ | s:SETZ CL |
| 5835 | s:00409f24 | s:f7d9 | s:NEG | s:NEG ECX |
| 5836 | s:00409f26 | s:8bf9 | s:MOV | s:MOV EDI,ECX |
| 5837 | s:00409f28 | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 5838 | s:00409f2b | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 5839 | s:00409f31 | s:663bfb | s:CMP | s:CMP DI,BX |
| 5840 | s:00409f34 | s:0f8556010000 | s:JNZ | s:JNZ 0x0040a090 |
| 5841 | s:00409f3a | s:56 | s:PUSH | s:PUSH ESI |
| 5842 | s:00409f3b | s:ff9538ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff38] |
| 5843 | s:00409f41 | s:8d55e0 | s:LEA | s:LEA EDX,[EBP + -0x20] |
| 5844 | s:00409f44 | s:50 | s:PUSH | s:PUSH EAX |
| 5845 | s:00409f45 | s:52 | s:PUSH | s:PUSH EDX |
| 5846 | s:00409f46 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 5847 | s:00409f4c | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 5848 | s:00409f4e | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 5849 | s:00409f51 | s:51 | s:PUSH | s:PUSH ECX |
| 5850 | s:00409f52 | s:57 | s:PUSH | s:PUSH EDI |
| 5851 | s:00409f53 | s:8b07 | s:MOV | s:MOV EAX,dword ptr [EDI] |
| 5852 | s:00409f55 | s:ff90a0000000 | s:CALL | s:CALL dword ptr [EAX + 0xa0] |
| 5853 | s:00409f5b | s:3bc3 | s:CMP | s:CMP EAX,EBX |
| 5854 | s:00409f5d | s:7d12 | s:JGE | s:JGE 0x00409f71 |
| 5855 | s:00409f5f | s:68a0000000 | s:PUSH | s:PUSH 0xa0 |
| 5856 | s:00409f64 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 5857 | s:00409f69 | s:57 | s:PUSH | s:PUSH EDI |
| 5858 | s:00409f6a | s:50 | s:PUSH | s:PUSH EAX |
| 5859 | s:00409f6b | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5860 | s:00409f71 | s:8b55e8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x18] |
| 5861 | s:00409f74 | s:52 | s:PUSH | s:PUSH EDX |
| 5862 | s:00409f75 | s:ff1570e24000 | s:CALL | s:CALL dword ptr [0x0040e270] |
| 5863 | s:00409f7b | s:ff15b8e14000 | s:CALL | s:CALL dword ptr [0x0040e1b8] |
| 5864 | s:00409f81 | s:dc1d20114000 | s:FCOMP | s:FCOMP double ptr [0x00401120] |
| 5865 | s:00409f87 | s:dfe0 | s:FNSTSW | s:FNSTSW AX |
| 5866 | s:00409f89 | s:f6c401 | s:TEST | s:TEST AH,0x1 |
| 5867 | s:00409f8c | s:7407 | s:JZ | s:JZ 0x00409f95 |
| 5868 | s:00409f8e | s:bf01000000 | s:MOV | s:MOV EDI,0x1 |
| 5869 | s:00409f93 | s:eb02 | s:JMP | s:JMP 0x00409f97 |
| 5870 | s:00409f95 | s:33ff | s:XOR | s:XOR EDI,EDI |
| 5871 | s:00409f97 | s:56 | s:PUSH | s:PUSH ESI |
| 5872 | s:00409f98 | s:ff9538ffffff | s:CALL | s:CALL dword ptr [EBP + 0xffffff38] |
| 5873 | s:00409f9e | s:50 | s:PUSH | s:PUSH EAX |
| 5874 | s:00409f9f | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 5875 | s:00409fa2 | s:50 | s:PUSH | s:PUSH EAX |
| 5876 | s:00409fa3 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 5877 | s:00409fa9 | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 5878 | s:00409fab | s:8d55e4 | s:LEA | s:LEA EDX,[EBP + -0x1c] |
| 5879 | s:00409fae | s:52 | s:PUSH | s:PUSH EDX |
| 5880 | s:00409faf | s:56 | s:PUSH | s:PUSH ESI |
| 5881 | s:00409fb0 | s:8b0e | s:MOV | s:MOV ECX,dword ptr [ESI] |
| 5882 | s:00409fb2 | s:ff91a0000000 | s:CALL | s:CALL dword ptr [ECX + 0xa0] |
| 5883 | s:00409fb8 | s:3bc3 | s:CMP | s:CMP EAX,EBX |
| 5884 | s:00409fba | s:7d12 | s:JGE | s:JGE 0x00409fce |
| 5885 | s:00409fbc | s:68a0000000 | s:PUSH | s:PUSH 0xa0 |
| 5886 | s:00409fc1 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 5887 | s:00409fc6 | s:56 | s:PUSH | s:PUSH ESI |
| 5888 | s:00409fc7 | s:50 | s:PUSH | s:PUSH EAX |
| 5889 | s:00409fc8 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5890 | s:00409fce | s:8b45e4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x1c] |
| 5891 | s:00409fd1 | s:50 | s:PUSH | s:PUSH EAX |
| 5892 | s:00409fd2 | s:ff1570e24000 | s:CALL | s:CALL dword ptr [0x0040e270] |
| 5893 | s:00409fd8 | s:ff15b8e14000 | s:CALL | s:CALL dword ptr [0x0040e1b8] |
| 5894 | s:00409fde | s:dc1d28114000 | s:FCOMP | s:FCOMP double ptr [0x00401128] |
| 5895 | s:00409fe4 | s:dfe0 | s:FNSTSW | s:FNSTSW AX |
| 5896 | s:00409fe6 | s:f6c441 | s:TEST | s:TEST AH,0x41 |
| 5897 | s:00409fe9 | s:7507 | s:JNZ | s:JNZ 0x00409ff2 |
| 5898 | s:00409feb | s:be01000000 | s:MOV | s:MOV ESI,0x1 |
| 5899 | s:00409ff0 | s:eb02 | s:JMP | s:JMP 0x00409ff4 |
| 5900 | s:00409ff2 | s:33f6 | s:XOR | s:XOR ESI,ESI |
| 5901 | s:00409ff4 | s:8d4de4 | s:LEA | s:LEA ECX,[EBP + -0x1c] |
| 5902 | s:00409ff7 | s:8d55e8 | s:LEA | s:LEA EDX,[EBP + -0x18] |
| 5903 | s:00409ffa | s:51 | s:PUSH | s:PUSH ECX |
| 5904 | s:00409ffb | s:52 | s:PUSH | s:PUSH EDX |
| 5905 | s:00409ffc | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 5906 | s:00409ffe | s:ff1530e24000 | s:CALL | s:CALL dword ptr [0x0040e230] |
| 5907 | s:0040a004 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 5908 | s:0040a007 | s:8d45dc | s:LEA | s:LEA EAX,[EBP + -0x24] |
| 5909 | s:0040a00a | s:8d4de0 | s:LEA | s:LEA ECX,[EBP + -0x20] |
| 5910 | s:0040a00d | s:50 | s:PUSH | s:PUSH EAX |
| 5911 | s:0040a00e | s:51 | s:PUSH | s:PUSH ECX |
| 5912 | s:0040a00f | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 5913 | s:0040a011 | s:ff1578e14000 | s:CALL | s:CALL dword ptr [0x0040e178] |
| 5914 | s:0040a017 | s:f7df | s:NEG | s:NEG EDI |
| 5915 | s:0040a019 | s:f7de | s:NEG | s:NEG ESI |
| 5916 | s:0040a01b | s:0bfe | s:OR | s:OR EDI,ESI |
| 5917 | s:0040a01d | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 5918 | s:0040a020 | s:6685ff | s:TEST | s:TEST DI,DI |
| 5919 | s:0040a023 | s:746b | s:JZ | s:JZ 0x0040a090 |
| 5920 | s:0040a025 | s:b904000280 | s:MOV | s:MOV ECX,0x80020004 |
| 5921 | s:0040a02a | s:b80a000000 | s:MOV | s:MOV EAX,0xa |
| 5922 | s:0040a02f | s:894da4 | s:MOV | s:MOV dword ptr [EBP + -0x5c],ECX |
| 5923 | s:0040a032 | s:894db4 | s:MOV | s:MOV dword ptr [EBP + -0x4c],ECX |
| 5924 | s:0040a035 | s:894dc4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],ECX |
| 5925 | s:0040a038 | s:8d558c | s:LEA | s:LEA EDX,[EBP + -0x74] |
| 5926 | s:0040a03b | s:8d4dcc | s:LEA | s:LEA ECX,[EBP + -0x34] |
| 5927 | s:0040a03e | s:89459c | s:MOV | s:MOV dword ptr [EBP + -0x64],EAX |
| 5928 | s:0040a041 | s:8945ac | s:MOV | s:MOV dword ptr [EBP + -0x54],EAX |
| 5929 | s:0040a044 | s:8945bc | s:MOV | s:MOV dword ptr [EBP + -0x44],EAX |
| 5930 | s:0040a047 | s:c74594804f4000 | s:MOV | s:MOV dword ptr [EBP + -0x6c],0x404f80 |
| 5931 | s:0040a04e | s:c7458c08000000 | s:MOV | s:MOV dword ptr [EBP + -0x74],0x8 |
| 5932 | s:0040a055 | s:ff1544e24000 | s:CALL | s:CALL dword ptr [0x0040e244] |
| 5933 | s:0040a05b | s:8d559c | s:LEA | s:LEA EDX,[EBP + -0x64] |
| 5934 | s:0040a05e | s:8d45ac | s:LEA | s:LEA EAX,[EBP + -0x54] |
| 5935 | s:0040a061 | s:52 | s:PUSH | s:PUSH EDX |
| 5936 | s:0040a062 | s:8d4dbc | s:LEA | s:LEA ECX,[EBP + -0x44] |
| 5937 | s:0040a065 | s:50 | s:PUSH | s:PUSH EAX |
| 5938 | s:0040a066 | s:51 | s:PUSH | s:PUSH ECX |
| 5939 | s:0040a067 | s:8d55cc | s:LEA | s:LEA EDX,[EBP + -0x34] |
| 5940 | s:0040a06a | s:6a40 | s:PUSH | s:PUSH 0x40 |
| 5941 | s:0040a06c | s:52 | s:PUSH | s:PUSH EDX |
| 5942 | s:0040a06d | s:ff15a0e14000 | s:CALL | s:CALL dword ptr [0x0040e1a0] |
| 5943 | s:0040a073 | s:8d459c | s:LEA | s:LEA EAX,[EBP + -0x64] |
| 5944 | s:0040a076 | s:8d4dac | s:LEA | s:LEA ECX,[EBP + -0x54] |
| 5945 | s:0040a079 | s:50 | s:PUSH | s:PUSH EAX |
| 5946 | s:0040a07a | s:8d55bc | s:LEA | s:LEA EDX,[EBP + -0x44] |
| 5947 | s:0040a07d | s:51 | s:PUSH | s:PUSH ECX |
| 5948 | s:0040a07e | s:8d45cc | s:LEA | s:LEA EAX,[EBP + -0x34] |
| 5949 | s:0040a081 | s:52 | s:PUSH | s:PUSH EDX |
| 5950 | s:0040a082 | s:50 | s:PUSH | s:PUSH EAX |
| 5951 | s:0040a083 | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 5952 | s:0040a085 | s:ff156ce14000 | s:CALL | s:CALL dword ptr [0x0040e16c] |
| 5953 | s:0040a08b | s:83c414 | s:ADD | s:ADD ESP,0x14 |
| 5954 | s:0040a08e | s:eb3d | s:JMP | s:JMP 0x0040a0cd |
| 5955 | s:0040a090 | s:391d4cb04000 | s:CMP | s:CMP dword ptr [0x0040b04c],EBX |
| 5956 | s:0040a096 | s:7510 | s:JNZ | s:JNZ 0x0040a0a8 |
| 5957 | s:0040a098 | s:684cb04000 | s:PUSH | s:PUSH 0x40b04c |
| 5958 | s:0040a09d | s:6818274000 | s:PUSH | s:PUSH 0x402718 |
| 5959 | s:0040a0a2 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 5960 | s:0040a0a8 | s:8b354cb04000 | s:MOV | s:MOV ESI,dword ptr [0x0040b04c] |
| 5961 | s:0040a0ae | s:56 | s:PUSH | s:PUSH ESI |
| 5962 | s:0040a0af | s:8b0e | s:MOV | s:MOV ECX,dword ptr [ESI] |
| 5963 | s:0040a0b1 | s:ff91b4020000 | s:CALL | s:CALL dword ptr [ECX + 0x2b4] |
| 5964 | s:0040a0b7 | s:3bc3 | s:CMP | s:CMP EAX,EBX |
| 5965 | s:0040a0b9 | s:7d12 | s:JGE | s:JGE 0x0040a0cd |
| 5966 | s:0040a0bb | s:68b4020000 | s:PUSH | s:PUSH 0x2b4 |
| 5967 | s:0040a0c0 | s:68ec4d4000 | s:PUSH | s:PUSH 0x404dec |
| 5968 | s:0040a0c5 | s:56 | s:PUSH | s:PUSH ESI |
| 5969 | s:0040a0c6 | s:50 | s:PUSH | s:PUSH EAX |
| 5970 | s:0040a0c7 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 5971 | s:0040a0cd | s:895dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],EBX |
| 5972 | s:0040a0d0 | s:9b | s:WAIT | s:WAIT |
| 5973 | s:0040a0d1 | s:681ba14000 | s:PUSH | s:PUSH 0x40a11b |
| 5974 | s:0040a0d6 | s:eb42 | s:JMP | s:JMP 0x0040a11a |
| 5975 | s:0040a11a | s:c3 | s:RET | s:RET |
| 5976 | s:0040a11b | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 5977 | s:0040a11e | s:50 | s:PUSH | s:PUSH EAX |
| 5978 | s:0040a11f | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 5979 | s:0040a121 | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 5980 | s:0040a124 | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 5981 | s:0040a127 | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 5982 | s:0040a12a | s:5f | s:POP | s:POP EDI |
| 5983 | s:0040a12b | s:5e | s:POP | s:POP ESI |
| 5984 | s:0040a12c | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 5985 | s:0040a133 | s:5b | s:POP | s:POP EBX |
| 5986 | s:0040a134 | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 5987 | s:0040a136 | s:5d | s:POP | s:POP EBP |
| 5988 | s:0040a137 | s:c20400 | s:RET | s:RET 0x4 |
| 5989 | s:0040a140 | s:55 | s:PUSH | s:PUSH EBP |
| 5990 | s:0040a141 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 5991 | s:0040a143 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 5992 | s:0040a146 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 5993 | s:0040a14b | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 5994 | s:0040a151 | s:50 | s:PUSH | s:PUSH EAX |
| 5995 | s:0040a152 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 5996 | s:0040a159 | s:83ec1c | s:SUB | s:SUB ESP,0x1c |
| 5997 | s:0040a15c | s:53 | s:PUSH | s:PUSH EBX |
| 5998 | s:0040a15d | s:56 | s:PUSH | s:PUSH ESI |
| 5999 | s:0040a15e | s:8b7508 | s:MOV | s:MOV ESI,dword ptr [EBP + 0x8] |
| 6000 | s:0040a161 | s:57 | s:PUSH | s:PUSH EDI |
| 6001 | s:0040a162 | s:8bc6 | s:MOV | s:MOV EAX,ESI |
| 6002 | s:0040a164 | s:83e6fe | s:AND | s:AND ESI,0xfffffffe |
| 6003 | s:0040a167 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 6004 | s:0040a16a | s:83e001 | s:AND | s:AND EAX,0x1 |
| 6005 | s:0040a16d | s:8b1e | s:MOV | s:MOV EBX,dword ptr [ESI] |
| 6006 | s:0040a16f | s:c745f840114000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401140 |
| 6007 | s:0040a176 | s:56 | s:PUSH | s:PUSH ESI |
| 6008 | s:0040a177 | s:8945fc | s:MOV | s:MOV dword ptr [EBP + -0x4],EAX |
| 6009 | s:0040a17a | s:897508 | s:MOV | s:MOV dword ptr [EBP + 0x8],ESI |
| 6010 | s:0040a17d | s:ff5304 | s:CALL | s:CALL dword ptr [EBX + 0x4] |
| 6011 | s:0040a180 | s:33c0 | s:XOR | s:XOR EAX,EAX |
| 6012 | s:0040a182 | s:56 | s:PUSH | s:PUSH ESI |
| 6013 | s:0040a183 | s:8945e8 | s:MOV | s:MOV dword ptr [EBP + -0x18],EAX |
| 6014 | s:0040a186 | s:8945e4 | s:MOV | s:MOV dword ptr [EBP + -0x1c],EAX |
| 6015 | s:0040a189 | s:8b8300030000 | s:MOV | s:MOV EAX,dword ptr [EBX + 0x300] |
| 6016 | s:0040a18f | s:ffd0 | s:CALL | s:CALL EAX |
| 6017 | s:0040a191 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 6018 | s:0040a194 | s:50 | s:PUSH | s:PUSH EAX |
| 6019 | s:0040a195 | s:51 | s:PUSH | s:PUSH ECX |
| 6020 | s:0040a196 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 6021 | s:0040a19c | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 6022 | s:0040a19e | s:8d45e4 | s:LEA | s:LEA EAX,[EBP + -0x1c] |
| 6023 | s:0040a1a1 | s:50 | s:PUSH | s:PUSH EAX |
| 6024 | s:0040a1a2 | s:57 | s:PUSH | s:PUSH EDI |
| 6025 | s:0040a1a3 | s:8b17 | s:MOV | s:MOV EDX,dword ptr [EDI] |
| 6026 | s:0040a1a5 | s:ff92e0000000 | s:CALL | s:CALL dword ptr [EDX + 0xe0] |
| 6027 | s:0040a1ab | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 6028 | s:0040a1ad | s:7d12 | s:JGE | s:JGE 0x0040a1c1 |
| 6029 | s:0040a1af | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 6030 | s:0040a1b4 | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 6031 | s:0040a1b9 | s:57 | s:PUSH | s:PUSH EDI |
| 6032 | s:0040a1ba | s:50 | s:PUSH | s:PUSH EAX |
| 6033 | s:0040a1bb | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 6034 | s:0040a1c1 | s:33c9 | s:XOR | s:XOR ECX,ECX |
| 6035 | s:0040a1c3 | s:66837de401 | s:CMP | s:CMP word ptr [EBP + -0x1c],0x1 |
| 6036 | s:0040a1c8 | s:0f94c1 | s:SETZ | s:SETZ CL |
| 6037 | s:0040a1cb | s:f7d9 | s:NEG | s:NEG ECX |
| 6038 | s:0040a1cd | s:8bf9 | s:MOV | s:MOV EDI,ECX |
| 6039 | s:0040a1cf | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 6040 | s:0040a1d2 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 6041 | s:0040a1d8 | s:6685ff | s:TEST | s:TEST DI,DI |
| 6042 | s:0040a1db | s:743e | s:JZ | s:JZ 0x0040a21b |
| 6043 | s:0040a1dd | s:56 | s:PUSH | s:PUSH ESI |
| 6044 | s:0040a1de | s:ff93fc020000 | s:CALL | s:CALL dword ptr [EBX + 0x2fc] |
| 6045 | s:0040a1e4 | s:8d55e8 | s:LEA | s:LEA EDX,[EBP + -0x18] |
| 6046 | s:0040a1e7 | s:50 | s:PUSH | s:PUSH EAX |
| 6047 | s:0040a1e8 | s:52 | s:PUSH | s:PUSH EDX |
| 6048 | s:0040a1e9 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 6049 | s:0040a1ef | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 6050 | s:0040a1f1 | s:6aff | s:PUSH | s:PUSH -0x1 |
| 6051 | s:0040a1f3 | s:57 | s:PUSH | s:PUSH EDI |
| 6052 | s:0040a1f4 | s:8b07 | s:MOV | s:MOV EAX,dword ptr [EDI] |
| 6053 | s:0040a1f6 | s:ff908c000000 | s:CALL | s:CALL dword ptr [EAX + 0x8c] |
| 6054 | s:0040a1fc | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 6055 | s:0040a1fe | s:7d12 | s:JGE | s:JGE 0x0040a212 |
| 6056 | s:0040a200 | s:688c000000 | s:PUSH | s:PUSH 0x8c |
| 6057 | s:0040a205 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 6058 | s:0040a20a | s:57 | s:PUSH | s:PUSH EDI |
| 6059 | s:0040a20b | s:50 | s:PUSH | s:PUSH EAX |
| 6060 | s:0040a20c | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 6061 | s:0040a212 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 6062 | s:0040a215 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 6063 | s:0040a21b | s:56 | s:PUSH | s:PUSH ESI |
| 6064 | s:0040a21c | s:ff9300030000 | s:CALL | s:CALL dword ptr [EBX + 0x300] |
| 6065 | s:0040a222 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 6066 | s:0040a225 | s:50 | s:PUSH | s:PUSH EAX |
| 6067 | s:0040a226 | s:51 | s:PUSH | s:PUSH ECX |
| 6068 | s:0040a227 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 6069 | s:0040a22d | s:8bf8 | s:MOV | s:MOV EDI,EAX |
| 6070 | s:0040a22f | s:8d45e4 | s:LEA | s:LEA EAX,[EBP + -0x1c] |
| 6071 | s:0040a232 | s:50 | s:PUSH | s:PUSH EAX |
| 6072 | s:0040a233 | s:57 | s:PUSH | s:PUSH EDI |
| 6073 | s:0040a234 | s:8b17 | s:MOV | s:MOV EDX,dword ptr [EDI] |
| 6074 | s:0040a236 | s:ff92e0000000 | s:CALL | s:CALL dword ptr [EDX + 0xe0] |
| 6075 | s:0040a23c | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 6076 | s:0040a23e | s:7d12 | s:JGE | s:JGE 0x0040a252 |
| 6077 | s:0040a240 | s:68e0000000 | s:PUSH | s:PUSH 0xe0 |
| 6078 | s:0040a245 | s:68d8424000 | s:PUSH | s:PUSH 0x4042d8 |
| 6079 | s:0040a24a | s:57 | s:PUSH | s:PUSH EDI |
| 6080 | s:0040a24b | s:50 | s:PUSH | s:PUSH EAX |
| 6081 | s:0040a24c | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 6082 | s:0040a252 | s:33c9 | s:XOR | s:XOR ECX,ECX |
| 6083 | s:0040a254 | s:66394de4 | s:CMP | s:CMP word ptr [EBP + -0x1c],CX |
| 6084 | s:0040a258 | s:0f94c1 | s:SETZ | s:SETZ CL |
| 6085 | s:0040a25b | s:f7d9 | s:NEG | s:NEG ECX |
| 6086 | s:0040a25d | s:8bf9 | s:MOV | s:MOV EDI,ECX |
| 6087 | s:0040a25f | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 6088 | s:0040a262 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 6089 | s:0040a268 | s:6685ff | s:TEST | s:TEST DI,DI |
| 6090 | s:0040a26b | s:743e | s:JZ | s:JZ 0x0040a2ab |
| 6091 | s:0040a26d | s:56 | s:PUSH | s:PUSH ESI |
| 6092 | s:0040a26e | s:ff93fc020000 | s:CALL | s:CALL dword ptr [EBX + 0x2fc] |
| 6093 | s:0040a274 | s:8d55e8 | s:LEA | s:LEA EDX,[EBP + -0x18] |
| 6094 | s:0040a277 | s:50 | s:PUSH | s:PUSH EAX |
| 6095 | s:0040a278 | s:52 | s:PUSH | s:PUSH EDX |
| 6096 | s:0040a279 | s:ff159ce14000 | s:CALL | s:CALL dword ptr [0x0040e19c] |
| 6097 | s:0040a27f | s:8bf0 | s:MOV | s:MOV ESI,EAX |
| 6098 | s:0040a281 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 6099 | s:0040a283 | s:56 | s:PUSH | s:PUSH ESI |
| 6100 | s:0040a284 | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 6101 | s:0040a286 | s:ff908c000000 | s:CALL | s:CALL dword ptr [EAX + 0x8c] |
| 6102 | s:0040a28c | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 6103 | s:0040a28e | s:7d12 | s:JGE | s:JGE 0x0040a2a2 |
| 6104 | s:0040a290 | s:688c000000 | s:PUSH | s:PUSH 0x8c |
| 6105 | s:0040a295 | s:682c424000 | s:PUSH | s:PUSH 0x40422c |
| 6106 | s:0040a29a | s:56 | s:PUSH | s:PUSH ESI |
| 6107 | s:0040a29b | s:50 | s:PUSH | s:PUSH EAX |
| 6108 | s:0040a29c | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 6109 | s:0040a2a2 | s:8d4de8 | s:LEA | s:LEA ECX,[EBP + -0x18] |
| 6110 | s:0040a2a5 | s:ff1568e24000 | s:CALL | s:CALL dword ptr [0x0040e268] |
| 6111 | s:0040a2ab | s:c745fc00000000 | s:MOV | s:MOV dword ptr [EBP + -0x4],0x0 |
| 6112 | s:0040a2b2 | s:68c4a24000 | s:PUSH | s:PUSH 0x40a2c4 |
| 6113 | s:0040a2b7 | s:eb0a | s:JMP | s:JMP 0x0040a2c3 |
| 6114 | s:0040a2c3 | s:c3 | s:RET | s:RET |
| 6115 | s:0040a2c4 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 6116 | s:0040a2c7 | s:50 | s:PUSH | s:PUSH EAX |
| 6117 | s:0040a2c8 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 6118 | s:0040a2ca | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 6119 | s:0040a2cd | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 6120 | s:0040a2d0 | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 6121 | s:0040a2d3 | s:5f | s:POP | s:POP EDI |
| 6122 | s:0040a2d4 | s:5e | s:POP | s:POP ESI |
| 6123 | s:0040a2d5 | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 6124 | s:0040a2dc | s:5b | s:POP | s:POP EBX |
| 6125 | s:0040a2dd | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 6126 | s:0040a2df | s:5d | s:POP | s:POP EBP |
| 6127 | s:0040a2e0 | s:c20400 | s:RET | s:RET 0x4 |
| 6128 | s:0040a2f0 | s:55 | s:PUSH | s:PUSH EBP |
| 6129 | s:0040a2f1 | s:8bec | s:MOV | s:MOV EBP,ESP |
| 6130 | s:0040a2f3 | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 6131 | s:0040a2f6 | s:6866114000 | s:PUSH | s:PUSH 0x401166 |
| 6132 | s:0040a2fb | s:64a100000000 | s:MOV | s:MOV EAX,FS:[0x0] |
| 6133 | s:0040a301 | s:50 | s:PUSH | s:PUSH EAX |
| 6134 | s:0040a302 | s:64892500000000 | s:MOV | s:MOV dword ptr FS:[0x0],ESP |
| 6135 | s:0040a309 | s:83ec10 | s:SUB | s:SUB ESP,0x10 |
| 6136 | s:0040a30c | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 6137 | s:0040a30f | s:53 | s:PUSH | s:PUSH EBX |
| 6138 | s:0040a310 | s:8bc8 | s:MOV | s:MOV ECX,EAX |
| 6139 | s:0040a312 | s:56 | s:PUSH | s:PUSH ESI |
| 6140 | s:0040a313 | s:24fe | s:AND | s:AND AL,0xfe |
| 6141 | s:0040a315 | s:57 | s:PUSH | s:PUSH EDI |
| 6142 | s:0040a316 | s:8965f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],ESP |
| 6143 | s:0040a319 | s:83e101 | s:AND | s:AND ECX,0x1 |
| 6144 | s:0040a31c | s:8b10 | s:MOV | s:MOV EDX,dword ptr [EAX] |
| 6145 | s:0040a31e | s:c745f850114000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x401150 |
| 6146 | s:0040a325 | s:50 | s:PUSH | s:PUSH EAX |
| 6147 | s:0040a326 | s:894dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],ECX |
| 6148 | s:0040a329 | s:894508 | s:MOV | s:MOV dword ptr [EBP + 0x8],EAX |
| 6149 | s:0040a32c | s:ff5204 | s:CALL | s:CALL dword ptr [EDX + 0x4] |
| 6150 | s:0040a32f | s:a124b04000 | s:MOV | s:MOV EAX,[0x0040b024] |
| 6151 | s:0040a334 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 6152 | s:0040a336 | s:7510 | s:JNZ | s:JNZ 0x0040a348 |
| 6153 | s:0040a338 | s:6824b04000 | s:PUSH | s:PUSH 0x40b024 |
| 6154 | s:0040a33d | s:68bc2b4000 | s:PUSH | s:PUSH 0x402bbc |
| 6155 | s:0040a342 | s:ff151ce24000 | s:CALL | s:CALL dword ptr [0x0040e21c] |
| 6156 | s:0040a348 | s:8b3524b04000 | s:MOV | s:MOV ESI,dword ptr [0x0040b024] |
| 6157 | s:0040a34e | s:56 | s:PUSH | s:PUSH ESI |
| 6158 | s:0040a34f | s:8b06 | s:MOV | s:MOV EAX,dword ptr [ESI] |
| 6159 | s:0040a351 | s:ff90b4020000 | s:CALL | s:CALL dword ptr [EAX + 0x2b4] |
| 6160 | s:0040a357 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 6161 | s:0040a359 | s:7d12 | s:JGE | s:JGE 0x0040a36d |
| 6162 | s:0040a35b | s:68b4020000 | s:PUSH | s:PUSH 0x2b4 |
| 6163 | s:0040a360 | s:6850434000 | s:PUSH | s:PUSH 0x404350 |
| 6164 | s:0040a365 | s:56 | s:PUSH | s:PUSH ESI |
| 6165 | s:0040a366 | s:50 | s:PUSH | s:PUSH EAX |
| 6166 | s:0040a367 | s:ff1590e14000 | s:CALL | s:CALL dword ptr [0x0040e190] |
| 6167 | s:0040a36d | s:c745fc00000000 | s:MOV | s:MOV dword ptr [EBP + -0x4],0x0 |
| 6168 | s:0040a374 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 6169 | s:0040a377 | s:50 | s:PUSH | s:PUSH EAX |
| 6170 | s:0040a378 | s:8b08 | s:MOV | s:MOV ECX,dword ptr [EAX] |
| 6171 | s:0040a37a | s:ff5108 | s:CALL | s:CALL dword ptr [ECX + 0x8] |
| 6172 | s:0040a37d | s:8b4dec | s:MOV | s:MOV ECX,dword ptr [EBP + -0x14] |
| 6173 | s:0040a380 | s:8b45fc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x4] |
| 6174 | s:0040a383 | s:5f | s:POP | s:POP EDI |
| 6175 | s:0040a384 | s:5e | s:POP | s:POP ESI |
| 6176 | s:0040a385 | s:64890d00000000 | s:MOV | s:MOV dword ptr FS:[0x0],ECX |
| 6177 | s:0040a38c | s:5b | s:POP | s:POP EBX |
| 6178 | s:0040a38d | s:8be5 | s:MOV | s:MOV ESP,EBP |
| 6179 | s:0040a38f | s:5d | s:POP | s:POP EBP |
| 6180 | s:0040a390 | s:c20400 | s:RET | s:RET 0x4 |
