# Ghidra instruction listing — shard 9

> Records 320000–321188 of 321189. Source SHA-256: `c38261b1be60285ce9510803c640e274809f397dfc77d6a5f3bb20b13a71557f`.

| Record | address | bytes | mnemonic | operands |
|---:|---|---|---|---|
| 320000 | s:00138bd9 | s:0f8591000000 | s:JNZ | s:JNZ 0x00138c70 |
| 320001 | s:00138bdf | s:8b85acfdffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xfffffdac] |
| 320002 | s:00138be5 | s:8985b0fdffff | s:MOV | s:MOV dword ptr [EBP + 0xfffffdb0],EAX |
| 320003 | s:00138beb | s:8b95b4fdffff | s:MOV | s:MOV EDX,dword ptr [EBP + 0xfffffdb4] |
| 320004 | s:00138bf1 | s:42 | s:INC | s:INC EDX |
| 320005 | s:00138bf2 | s:899590fdffff | s:MOV | s:MOV dword ptr [EBP + 0xfffffd90],EDX |
| 320006 | s:00138bf8 | s:bf228b1300 | s:MOV | s:MOV EDI,0x138b22 |
| 320007 | s:00138bfd | s:b904000000 | s:MOV | s:MOV ECX,0x4 |
| 320008 | s:00138c02 | s:89d6 | s:MOV | s:MOV ESI,EDX |
| 320009 | s:00138c04 | s:fc | s:CLD | s:CLD |
| 320010 | s:00138c05 | s:a800 | s:TEST | s:TEST AL,0x0 |
| 320011 | s:00138c07 | s:f3a6 | s:CMPSB.REPE | s:CMPSB.REPE ES:EDI,ESI |
| 320012 | s:00138c09 | s:742f | s:JZ | s:JZ 0x00138c3a |
| 320013 | s:00138c0b | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 320014 | s:00138c0d | s:68228b1300 | s:PUSH | s:PUSH 0x138b22 |
| 320015 | s:00138c12 | s:52 | s:PUSH | s:PUSH EDX |
| 320016 | s:00138c13 | s:e88808ffff | s:CALL | s:CALL 0x001294a0 |
| 320017 | s:00138c18 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 320018 | s:00138c1b | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320019 | s:00138c1d | s:0f85e0000000 | s:JNZ | s:JNZ 0x00138d03 |
| 320020 | s:00138c23 | s:8b85b4fdffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xfffffdb4] |
| 320021 | s:00138c29 | s:8a5004 | s:MOV | s:MOV DL,byte ptr [EAX + 0x4] |
| 320022 | s:00138c2c | s:80fa2f | s:CMP | s:CMP DL,0x2f |
| 320023 | s:00138c2f | s:7409 | s:JZ | s:JZ 0x00138c3a |
| 320024 | s:00138c31 | s:80fa5c | s:CMP | s:CMP DL,0x5c |
| 320025 | s:00138c34 | s:0f85c9000000 | s:JNZ | s:JNZ 0x00138d03 |
| 320026 | s:00138c3a | s:8bb5b4fdffff | s:MOV | s:MOV ESI,dword ptr [EBP + 0xfffffdb4] |
| 320027 | s:00138c40 | s:8a16 | s:MOV | s:MOV DL,byte ptr [ESI] |
| 320028 | s:00138c42 | s:80fa3a | s:CMP | s:CMP DL,0x3a |
| 320029 | s:00138c45 | s:7406 | s:JZ | s:JZ 0x00138c4d |
| 320030 | s:00138c47 | s:88157c241d00 | s:MOV | s:MOV byte ptr [0x001d247c],DL |
| 320031 | s:00138c4d | s:8b85b4fdffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xfffffdb4] |
| 320032 | s:00138c53 | s:8a00 | s:MOV | s:MOV AL,byte ptr [EAX] |
| 320033 | s:00138c55 | s:8bb5acfdffff | s:MOV | s:MOV ESI,dword ptr [EBP + 0xfffffdac] |
| 320034 | s:00138c5b | s:8806 | s:MOV | s:MOV byte ptr [ESI],AL |
| 320035 | s:00138c5d | s:ff85b4fdffff | s:INC | s:INC dword ptr [EBP + 0xfffffdb4] |
| 320036 | s:00138c63 | s:46 | s:INC | s:INC ESI |
| 320037 | s:00138c64 | s:89b5acfdffff | s:MOV | s:MOV dword ptr [EBP + 0xfffffdac],ESI |
| 320038 | s:00138c6a | s:e9b9000000 | s:JMP | s:JMP 0x00138d28 |
| 320039 | s:00138c70 | s:80fa2a | s:CMP | s:CMP DL,0x2a |
| 320040 | s:00138c73 | s:740a | s:JZ | s:JZ 0x00138c7f |
| 320041 | s:00138c75 | s:80fa3f | s:CMP | s:CMP DL,0x3f |
| 320042 | s:00138c78 | s:7405 | s:JZ | s:JZ 0x00138c7f |
| 320043 | s:00138c7a | s:80fa5b | s:CMP | s:CMP DL,0x5b |
| 320044 | s:00138c7d | s:7545 | s:JNZ | s:JNZ 0x00138cc4 |
| 320045 | s:00138c7f | s:8b156c241d00 | s:MOV | s:MOV EDX,dword ptr [0x001d246c] |
| 320046 | s:00138c85 | s:3995b0fdffff | s:CMP | s:CMP dword ptr [EBP + 0xfffffdb0],EDX |
| 320047 | s:00138c8b | s:7615 | s:JBE | s:JBE 0x00138ca2 |
| 320048 | s:00138c8d | s:8b85b0fdffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xfffffdb0] |
| 320049 | s:00138c93 | s:29d0 | s:SUB | s:SUB EAX,EDX |
| 320050 | s:00138c95 | s:50 | s:PUSH | s:PUSH EAX |
| 320051 | s:00138c96 | s:ff7508 | s:PUSH | s:PUSH dword ptr [EBP + 0x8] |
| 320052 | s:00138c99 | s:53 | s:PUSH | s:PUSH EBX |
| 320053 | s:00138c9a | s:e8c107ffff | s:CALL | s:CALL 0x00129460 |
| 320054 | s:00138c9f | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 320055 | s:00138ca2 | s:8bb5b0fdffff | s:MOV | s:MOV ESI,dword ptr [EBP + 0xfffffdb0] |
| 320056 | s:00138ca8 | s:29de | s:SUB | s:SUB ESI,EBX |
| 320057 | s:00138caa | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 320058 | s:00138cad | s:8d440601 | s:LEA | s:LEA EAX,[ESI + EAX*0x1 + 0x1] |
| 320059 | s:00138cb1 | s:8985b4fdffff | s:MOV | s:MOV dword ptr [EBP + 0xfffffdb4],EAX |
| 320060 | s:00138cb7 | s:8d5c1e01 | s:LEA | s:LEA EBX,[ESI + EBX*0x1 + 0x1] |
| 320061 | s:00138cbb | s:899dacfdffff | s:MOV | s:MOV dword ptr [EBP + 0xfffffdac],EBX |
| 320062 | s:00138cc1 | s:eb65 | s:JMP | s:JMP 0x00138d28 |
| 320063 | s:00138cc4 | s:84d2 | s:TEST | s:TEST DL,DL |
| 320064 | s:00138cc6 | s:7460 | s:JZ | s:JZ 0x00138d28 |
| 320065 | s:00138cc8 | s:803d78241d0000 | s:CMP | s:CMP byte ptr [0x001d2478],0x0 |
| 320066 | s:00138ccf | s:7532 | s:JNZ | s:JNZ 0x00138d03 |
| 320067 | s:00138cd1 | s:88d0 | s:MOV | s:MOV AL,DL |
| 320068 | s:00138cd3 | s:04bf | s:ADD | s:ADD AL,0xbf |
| 320069 | s:00138cd5 | s:3c19 | s:CMP | s:CMP AL,0x19 |
| 320070 | s:00138cd7 | s:771b | s:JA | s:JA 0x00138cf4 |
| 320071 | s:00138cd9 | s:803d74241d0000 | s:CMP | s:CMP byte ptr [0x001d2474],0x0 |
| 320072 | s:00138ce0 | s:7407 | s:JZ | s:JZ 0x00138ce9 |
| 320073 | s:00138ce2 | s:c7451400000000 | s:MOV | s:MOV dword ptr [EBP + 0x14],0x0 |
| 320074 | s:00138ce9 | s:c7451000000000 | s:MOV | s:MOV dword ptr [EBP + 0x10],0x0 |
| 320075 | s:00138cf0 | s:eb11 | s:JMP | s:JMP 0x00138d03 |
| 320076 | s:00138cf4 | s:88d0 | s:MOV | s:MOV AL,DL |
| 320077 | s:00138cf6 | s:049f | s:ADD | s:ADD AL,0x9f |
| 320078 | s:00138cf8 | s:3c19 | s:CMP | s:CMP AL,0x19 |
| 320079 | s:00138cfa | s:7707 | s:JA | s:JA 0x00138d03 |
| 320080 | s:00138cfc | s:c7451001000000 | s:MOV | s:MOV dword ptr [EBP + 0x10],0x1 |
| 320081 | s:00138d03 | s:8b85b4fdffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xfffffdb4] |
| 320082 | s:00138d09 | s:8a00 | s:MOV | s:MOV AL,byte ptr [EAX] |
| 320083 | s:00138d0b | s:8bb5acfdffff | s:MOV | s:MOV ESI,dword ptr [EBP + 0xfffffdac] |
| 320084 | s:00138d11 | s:8806 | s:MOV | s:MOV byte ptr [ESI],AL |
| 320085 | s:00138d13 | s:ff85b4fdffff | s:INC | s:INC dword ptr [EBP + 0xfffffdb4] |
| 320086 | s:00138d19 | s:46 | s:INC | s:INC ESI |
| 320087 | s:00138d1a | s:89b5acfdffff | s:MOV | s:MOV dword ptr [EBP + 0xfffffdac],ESI |
| 320088 | s:00138d20 | s:e99ffeffff | s:JMP | s:JMP 0x00138bc4 |
| 320089 | s:00138d28 | s:8b85acfdffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xfffffdac] |
| 320090 | s:00138d2e | s:c60000 | s:MOV | s:MOV byte ptr [EAX],0x0 |
| 320091 | s:00138d31 | s:8bb5b4fdffff | s:MOV | s:MOV ESI,dword ptr [EBP + 0xfffffdb4] |
| 320092 | s:00138d37 | s:8a1e | s:MOV | s:MOV BL,byte ptr [ESI] |
| 320093 | s:00138d39 | s:84db | s:TEST | s:TEST BL,BL |
| 320094 | s:00138d3b | s:0f858b000000 | s:JNZ | s:JNZ 0x00138dcc |
| 320095 | s:00138d41 | s:ff356c241d00 | s:PUSH | s:PUSH dword ptr [0x001d246c] |
| 320096 | s:00138d47 | s:e874f8ffff | s:CALL | s:CALL 0x001385c0 |
| 320097 | s:00138d4c | s:83c404 | s:ADD | s:ADD ESP,0x4 |
| 320098 | s:00138d4f | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320099 | s:00138d51 | s:0f849c030000 | s:JZ | s:JZ 0x001390f3 |
| 320100 | s:00138d57 | s:f60564241d0008 | s:TEST | s:TEST byte ptr [0x001d2464],0x8 |
| 320101 | s:00138d5e | s:7451 | s:JZ | s:JZ 0x00138db1 |
| 320102 | s:00138d60 | s:6a35 | s:PUSH | s:PUSH 0x35 |
| 320103 | s:00138d62 | s:8d85b8fdffff | s:LEA | s:LEA EAX,[EBP + 0xfffffdb8] |
| 320104 | s:00138d68 | s:50 | s:PUSH | s:PUSH EAX |
| 320105 | s:00138d69 | s:ff356c241d00 | s:PUSH | s:PUSH dword ptr [0x001d246c] |
| 320106 | s:00138d6f | s:e884b7ffff | s:CALL | s:CALL 0x001344f8 |
| 320107 | s:00138d74 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 320108 | s:00138d77 | s:f685cdfdffff10 | s:TEST | s:TEST byte ptr [EBP + 0xfffffdcd],0x10 |
| 320109 | s:00138d7e | s:7431 | s:JZ | s:JZ 0x00138db1 |
| 320110 | s:00138d80 | s:8b156c241d00 | s:MOV | s:MOV EDX,dword ptr [0x001d246c] |
| 320111 | s:00138d86 | s:89d7 | s:MOV | s:MOV EDI,EDX |
| 320112 | s:00138d88 | s:88d8 | s:MOV | s:MOV AL,BL |
| 320113 | s:00138d8a | s:fc | s:CLD | s:CLD |
| 320114 | s:00138d8b | s:b9ffffffff | s:MOV | s:MOV ECX,0xffffffff |
| 320115 | s:00138d90 | s:f2ae | s:SCASB.REPNE | s:SCASB.REPNE ES:EDI |
| 320116 | s:00138d92 | s:f7d1 | s:NOT | s:NOT ECX |
| 320117 | s:00138d94 | s:898da4fdffff | s:MOV | s:MOV dword ptr [EBP + 0xfffffda4],ECX |
| 320118 | s:00138d9a | s:8d540aff | s:LEA | s:LEA EDX,[EDX + ECX*0x1 + -0x1] |
| 320119 | s:00138d9e | s:8995a4fdffff | s:MOV | s:MOV dword ptr [EBP + 0xfffffda4],EDX |
| 320120 | s:00138da4 | s:c6022f | s:MOV | s:MOV byte ptr [EDX],0x2f |
| 320121 | s:00138da7 | s:8bb5a4fdffff | s:MOV | s:MOV ESI,dword ptr [EBP + 0xfffffda4] |
| 320122 | s:00138dad | s:c6460100 | s:MOV | s:MOV byte ptr [ESI + 0x1],0x0 |
| 320123 | s:00138db1 | s:ff356c241d00 | s:PUSH | s:PUSH dword ptr [0x001d246c] |
| 320124 | s:00138db7 | s:e8dcfaffff | s:CALL | s:CALL 0x00138898 |
| 320125 | s:00138dbc | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320126 | s:00138dbe | s:0f8554010000 | s:JNZ | s:JNZ 0x00138f18 |
| 320127 | s:00138dc4 | s:e92a030000 | s:JMP | s:JMP 0x001390f3 |
| 320128 | s:00138dcc | s:833d70241d0000 | s:CMP | s:CMP dword ptr [0x001d2470],0x0 |
| 320129 | s:00138dd3 | s:742e | s:JZ | s:JZ 0x00138e03 |
| 320130 | s:00138dd5 | s:8b85acfdffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xfffffdac] |
| 320131 | s:00138ddb | s:8a58ff | s:MOV | s:MOV BL,byte ptr [EAX + -0x1] |
| 320132 | s:00138dde | s:c640ff00 | s:MOV | s:MOV byte ptr [EAX + -0x1],0x0 |
| 320133 | s:00138de2 | s:ff356c241d00 | s:PUSH | s:PUSH dword ptr [0x001d246c] |
| 320134 | s:00138de8 | s:e8d3f7ffff | s:CALL | s:CALL 0x001385c0 |
| 320135 | s:00138ded | s:89c2 | s:MOV | s:MOV EDX,EAX |
| 320136 | s:00138def | s:83c404 | s:ADD | s:ADD ESP,0x4 |
| 320137 | s:00138df2 | s:85d2 | s:TEST | s:TEST EDX,EDX |
| 320138 | s:00138df4 | s:0f84f9020000 | s:JZ | s:JZ 0x001390f3 |
| 320139 | s:00138dfa | s:8bb5acfdffff | s:MOV | s:MOV ESI,dword ptr [EBP + 0xfffffdac] |
| 320140 | s:00138e00 | s:885eff | s:MOV | s:MOV byte ptr [ESI + -0x1],BL |
| 320141 | s:00138e03 | s:8b85b4fdffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xfffffdb4] |
| 320142 | s:00138e09 | s:8985b0fdffff | s:MOV | s:MOV dword ptr [EBP + 0xfffffdb0],EAX |
| 320143 | s:00138e0f | s:8a10 | s:MOV | s:MOV DL,byte ptr [EAX] |
| 320144 | s:00138e11 | s:84d2 | s:TEST | s:TEST DL,DL |
| 320145 | s:00138e13 | s:747b | s:JZ | s:JZ 0x00138e90 |
| 320146 | s:00138e15 | s:80fa5c | s:CMP | s:CMP DL,0x5c |
| 320147 | s:00138e18 | s:7464 | s:JZ | s:JZ 0x00138e7e |
| 320148 | s:00138e1a | s:8a1d78241d00 | s:MOV | s:MOV BL,byte ptr [0x001d2478] |
| 320149 | s:00138e20 | s:8a0d74241d00 | s:MOV | s:MOV CL,byte ptr [0x001d2474] |
| 320150 | s:00138e26 | s:8d36 | s:LEA | s:LEA ESI,[ESI] |
| 320151 | s:00138e28 | s:8bb5b0fdffff | s:MOV | s:MOV ESI,dword ptr [EBP + 0xfffffdb0] |
| 320152 | s:00138e2e | s:8a16 | s:MOV | s:MOV DL,byte ptr [ESI] |
| 320153 | s:00138e30 | s:80fa2f | s:CMP | s:CMP DL,0x2f |
| 320154 | s:00138e33 | s:7449 | s:JZ | s:JZ 0x00138e7e |
| 320155 | s:00138e35 | s:84db | s:TEST | s:TEST BL,BL |
| 320156 | s:00138e37 | s:752e | s:JNZ | s:JNZ 0x00138e67 |
| 320157 | s:00138e39 | s:88d0 | s:MOV | s:MOV AL,DL |
| 320158 | s:00138e3b | s:04bf | s:ADD | s:ADD AL,0xbf |
| 320159 | s:00138e3d | s:3c19 | s:CMP | s:CMP AL,0x19 |
| 320160 | s:00138e3f | s:7717 | s:JA | s:JA 0x00138e58 |
| 320161 | s:00138e41 | s:84c9 | s:TEST | s:TEST CL,CL |
| 320162 | s:00138e43 | s:7407 | s:JZ | s:JZ 0x00138e4c |
| 320163 | s:00138e45 | s:c7451400000000 | s:MOV | s:MOV dword ptr [EBP + 0x14],0x0 |
| 320164 | s:00138e4c | s:c7451000000000 | s:MOV | s:MOV dword ptr [EBP + 0x10],0x0 |
| 320165 | s:00138e53 | s:eb12 | s:JMP | s:JMP 0x00138e67 |
| 320166 | s:00138e58 | s:88d0 | s:MOV | s:MOV AL,DL |
| 320167 | s:00138e5a | s:049f | s:ADD | s:ADD AL,0x9f |
| 320168 | s:00138e5c | s:3c19 | s:CMP | s:CMP AL,0x19 |
| 320169 | s:00138e5e | s:7707 | s:JA | s:JA 0x00138e67 |
| 320170 | s:00138e60 | s:c7451001000000 | s:MOV | s:MOV dword ptr [EBP + 0x10],0x1 |
| 320171 | s:00138e67 | s:ff85b0fdffff | s:INC | s:INC dword ptr [EBP + 0xfffffdb0] |
| 320172 | s:00138e6d | s:8b85b0fdffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xfffffdb0] |
| 320173 | s:00138e73 | s:8a10 | s:MOV | s:MOV DL,byte ptr [EAX] |
| 320174 | s:00138e75 | s:84d2 | s:TEST | s:TEST DL,DL |
| 320175 | s:00138e77 | s:7417 | s:JZ | s:JZ 0x00138e90 |
| 320176 | s:00138e79 | s:80fa5c | s:CMP | s:CMP DL,0x5c |
| 320177 | s:00138e7c | s:75aa | s:JNZ | s:JNZ 0x00138e28 |
| 320178 | s:00138e7e | s:8bb5b0fdffff | s:MOV | s:MOV ESI,dword ptr [EBP + 0xfffffdb0] |
| 320179 | s:00138e84 | s:8a16 | s:MOV | s:MOV DL,byte ptr [ESI] |
| 320180 | s:00138e86 | s:84d2 | s:TEST | s:TEST DL,DL |
| 320181 | s:00138e88 | s:7406 | s:JZ | s:JZ 0x00138e90 |
| 320182 | s:00138e8a | s:88157c241d00 | s:MOV | s:MOV byte ptr [0x001d247c],DL |
| 320183 | s:00138e90 | s:8b9db0fdffff | s:MOV | s:MOV EBX,dword ptr [EBP + 0xfffffdb0] |
| 320184 | s:00138e96 | s:2b9db4fdffff | s:SUB | s:SUB EBX,dword ptr [EBP + 0xfffffdb4] |
| 320185 | s:00138e9c | s:8d4304 | s:LEA | s:LEA EAX,[EBX + 0x4] |
| 320186 | s:00138e9f | s:24fc | s:AND | s:AND AL,0xfc |
| 320187 | s:00138ea1 | s:29c4 | s:SUB | s:SUB ESP,EAX |
| 320188 | s:00138ea3 | s:89a5a8fdffff | s:MOV | s:MOV dword ptr [EBP + 0xfffffda8],ESP |
| 320189 | s:00138ea9 | s:53 | s:PUSH | s:PUSH EBX |
| 320190 | s:00138eaa | s:ffb5b4fdffff | s:PUSH | s:PUSH dword ptr [EBP + 0xfffffdb4] |
| 320191 | s:00138eb0 | s:ffb5a8fdffff | s:PUSH | s:PUSH dword ptr [EBP + 0xfffffda8] |
| 320192 | s:00138eb6 | s:e8a505ffff | s:CALL | s:CALL 0x00129460 |
| 320193 | s:00138ebb | s:8bb5a8fdffff | s:MOV | s:MOV ESI,dword ptr [EBP + 0xfffffda8] |
| 320194 | s:00138ec1 | s:c6043300 | s:MOV | s:MOV byte ptr [EBX + ESI*0x1],0x0 |
| 320195 | s:00138ec5 | s:8b95a8fdffff | s:MOV | s:MOV EDX,dword ptr [EBP + 0xfffffda8] |
| 320196 | s:00138ecb | s:bf228b1300 | s:MOV | s:MOV EDI,0x138b22 |
| 320197 | s:00138ed0 | s:b904000000 | s:MOV | s:MOV ECX,0x4 |
| 320198 | s:00138ed5 | s:89d6 | s:MOV | s:MOV ESI,EDX |
| 320199 | s:00138ed7 | s:fc | s:CLD | s:CLD |
| 320200 | s:00138ed8 | s:31c0 | s:XOR | s:XOR EAX,EAX |
| 320201 | s:00138eda | s:f3a6 | s:CMPSB.REPE | s:CMPSB.REPE ES:EDI,ESI |
| 320202 | s:00138edc | s:740a | s:JZ | s:JZ 0x00138ee8 |
| 320203 | s:00138ede | s:0fb646ff | s:MOVZX | s:MOVZX EAX,byte ptr [ESI + -0x1] |
| 320204 | s:00138ee2 | s:0fb64fff | s:MOVZX | s:MOVZX ECX,byte ptr [EDI + -0x1] |
| 320205 | s:00138ee6 | s:29c8 | s:SUB | s:SUB EAX,ECX |
| 320206 | s:00138ee8 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 320207 | s:00138eeb | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320208 | s:00138eed | s:7535 | s:JNZ | s:JNZ 0x00138f24 |
| 320209 | s:00138eef | s:ff7514 | s:PUSH | s:PUSH dword ptr [EBP + 0x14] |
| 320210 | s:00138ef2 | s:ff7510 | s:PUSH | s:PUSH dword ptr [EBP + 0x10] |
| 320211 | s:00138ef5 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 320212 | s:00138ef7 | s:ffb5acfdffff | s:PUSH | s:PUSH dword ptr [EBP + 0xfffffdac] |
| 320213 | s:00138efd | s:8b95b0fdffff | s:MOV | s:MOV EDX,dword ptr [EBP + 0xfffffdb0] |
| 320214 | s:00138f03 | s:803a00 | s:CMP | s:CMP byte ptr [EDX],0x0 |
| 320215 | s:00138f06 | s:7401 | s:JZ | s:JZ 0x00138f09 |
| 320216 | s:00138f08 | s:42 | s:INC | s:INC EDX |
| 320217 | s:00138f09 | s:52 | s:PUSH | s:PUSH EDX |
| 320218 | s:00138f0a | s:e819faffff | s:CALL | s:CALL 0x00138928 |
| 320219 | s:00138f0f | s:83f803 | s:CMP | s:CMP EAX,0x3 |
| 320220 | s:00138f12 | s:0f85db010000 | s:JNZ | s:JNZ 0x001390f3 |
| 320221 | s:00138f18 | s:b803000000 | s:MOV | s:MOV EAX,0x3 |
| 320222 | s:00138f1d | s:e9d3010000 | s:JMP | s:JMP 0x001390f5 |
| 320223 | s:00138f24 | s:8b3523891300 | s:MOV | s:MOV ESI,dword ptr [0x00138923] |
| 320224 | s:00138f2a | s:8b85acfdffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xfffffdac] |
| 320225 | s:00138f30 | s:8930 | s:MOV | s:MOV dword ptr [EAX],ESI |
| 320226 | s:00138f32 | s:6a35 | s:PUSH | s:PUSH 0x35 |
| 320227 | s:00138f34 | s:8db5dcfeffff | s:LEA | s:LEA ESI,[EBP + 0xfffffedc] |
| 320228 | s:00138f3a | s:56 | s:PUSH | s:PUSH ESI |
| 320229 | s:00138f3b | s:ff356c241d00 | s:PUSH | s:PUSH dword ptr [0x001d246c] |
| 320230 | s:00138f41 | s:e8b2b5ffff | s:CALL | s:CALL 0x001344f8 |
| 320231 | s:00138f46 | s:89c2 | s:MOV | s:MOV EDX,EAX |
| 320232 | s:00138f48 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 320233 | s:00138f4b | s:85d2 | s:TEST | s:TEST EDX,EDX |
| 320234 | s:00138f4d | s:0f85a0010000 | s:JNZ | s:JNZ 0x001390f3 |
| 320235 | s:00138f53 | s:8d85fafeffff | s:LEA | s:LEA EAX,[EBP + 0xfffffefa] |
| 320236 | s:00138f59 | s:898590fdffff | s:MOV | s:MOV dword ptr [EBP + 0xfffffd90],EAX |
| 320237 | s:00138f5f | s:90 | s:NOP | s:NOP |
| 320238 | s:00138f60 | s:80bdfafeffff2e | s:CMP | s:CMP byte ptr [EBP + 0xfffffefa],0x2e |
| 320239 | s:00138f67 | s:0f846d010000 | s:JZ | s:JZ 0x001390da |
| 320240 | s:00138f6d | s:837d1000 | s:CMP | s:CMP dword ptr [EBP + 0x10],0x0 |
| 320241 | s:00138f71 | s:7459 | s:JZ | s:JZ 0x00138fcc |
| 320242 | s:00138f73 | s:8d85b8fdffff | s:LEA | s:LEA EAX,[EBP + 0xfffffdb8] |
| 320243 | s:00138f79 | s:50 | s:PUSH | s:PUSH EAX |
| 320244 | s:00138f7a | s:ffb590fdffff | s:PUSH | s:PUSH dword ptr [EBP + 0xfffffd90] |
| 320245 | s:00138f80 | s:e87be4ffff | s:CALL | s:CALL 0x00137400 |
| 320246 | s:00138f85 | s:50 | s:PUSH | s:PUSH EAX |
| 320247 | s:00138f86 | s:ffb590fdffff | s:PUSH | s:PUSH dword ptr [EBP + 0xfffffd90] |
| 320248 | s:00138f8c | s:e8efebfeff | s:CALL | s:CALL 0x00127b80 |
| 320249 | s:00138f91 | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 320250 | s:00138f94 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320251 | s:00138f96 | s:7534 | s:JNZ | s:JNZ 0x00138fcc |
| 320252 | s:00138f98 | s:31db | s:XOR | s:XOR EBX,EBX |
| 320253 | s:00138f9a | s:80bdfafeffff00 | s:CMP | s:CMP byte ptr [EBP + 0xfffffefa],0x0 |
| 320254 | s:00138fa1 | s:7429 | s:JZ | s:JZ 0x00138fcc |
| 320255 | s:00138fa3 | s:90 | s:NOP | s:NOP |
| 320256 | s:00138fa4 | s:83fb0c | s:CMP | s:CMP EBX,0xc |
| 320257 | s:00138fa7 | s:7f23 | s:JG | s:JG 0x00138fcc |
| 320258 | s:00138fa9 | s:0fbe842bfafeffff | s:MOVSX | s:MOVSX EAX,byte ptr [EBX + EBP*0x1 + 0xfffffefa] |
| 320259 | s:00138fb1 | s:50 | s:PUSH | s:PUSH EAX |
| 320260 | s:00138fb2 | s:e8c9f8ffff | s:CALL | s:CALL 0x00138880 |
| 320261 | s:00138fb7 | s:88842bfafeffff | s:MOV | s:MOV byte ptr [EBX + EBP*0x1 + 0xfffffefa],AL |
| 320262 | s:00138fbe | s:83c404 | s:ADD | s:ADD ESP,0x4 |
| 320263 | s:00138fc1 | s:43 | s:INC | s:INC EBX |
| 320264 | s:00138fc2 | s:80bc2bfafeffff00 | s:CMP | s:CMP byte ptr [EBX + EBP*0x1 + 0xfffffefa],0x0 |
| 320265 | s:00138fca | s:75d8 | s:JNZ | s:JNZ 0x00138fa4 |
| 320266 | s:00138fcc | s:ba03000000 | s:MOV | s:MOV EDX,0x3 |
| 320267 | s:00138fd1 | s:837d1400 | s:CMP | s:CMP dword ptr [EBP + 0x14],0x0 |
| 320268 | s:00138fd5 | s:7405 | s:JZ | s:JZ 0x00138fdc |
| 320269 | s:00138fd7 | s:ba0b000000 | s:MOV | s:MOV EDX,0xb |
| 320270 | s:00138fdc | s:52 | s:PUSH | s:PUSH EDX |
| 320271 | s:00138fdd | s:ffb590fdffff | s:PUSH | s:PUSH dword ptr [EBP + 0xfffffd90] |
| 320272 | s:00138fe3 | s:ffb5a8fdffff | s:PUSH | s:PUSH dword ptr [EBP + 0xfffffda8] |
| 320273 | s:00138fe9 | s:e8c6050000 | s:CALL | s:CALL 0x001395b4 |
| 320274 | s:00138fee | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 320275 | s:00138ff1 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320276 | s:00138ff3 | s:0f85e1000000 | s:JNZ | s:JNZ 0x001390da |
| 320277 | s:00138ff9 | s:ffb590fdffff | s:PUSH | s:PUSH dword ptr [EBP + 0xfffffd90] |
| 320278 | s:00138fff | s:ffb5acfdffff | s:PUSH | s:PUSH dword ptr [EBP + 0xfffffdac] |
| 320279 | s:00139005 | s:e846ebfeff | s:CALL | s:CALL 0x00127b50 |
| 320280 | s:0013900a | s:83c408 | s:ADD | s:ADD ESP,0x8 |
| 320281 | s:0013900d | s:8bb5b0fdffff | s:MOV | s:MOV ESI,dword ptr [EBP + 0xfffffdb0] |
| 320282 | s:00139013 | s:8a16 | s:MOV | s:MOV DL,byte ptr [ESI] |
| 320283 | s:00139015 | s:84d2 | s:TEST | s:TEST DL,DL |
| 320284 | s:00139017 | s:745b | s:JZ | s:JZ 0x00139074 |
| 320285 | s:00139019 | s:30c9 | s:XOR | s:XOR CL,CL |
| 320286 | s:0013901b | s:8bbdacfdffff | s:MOV | s:MOV EDI,dword ptr [EBP + 0xfffffdac] |
| 320287 | s:00139021 | s:88c8 | s:MOV | s:MOV AL,CL |
| 320288 | s:00139023 | s:fc | s:CLD | s:CLD |
| 320289 | s:00139024 | s:b9ffffffff | s:MOV | s:MOV ECX,0xffffffff |
| 320290 | s:00139029 | s:f2ae | s:SCASB.REPNE | s:SCASB.REPNE ES:EDI |
| 320291 | s:0013902b | s:f7d1 | s:NOT | s:NOT ECX |
| 320292 | s:0013902d | s:898da4fdffff | s:MOV | s:MOV dword ptr [EBP + 0xfffffda4],ECX |
| 320293 | s:00139033 | s:8bb5acfdffff | s:MOV | s:MOV ESI,dword ptr [EBP + 0xfffffdac] |
| 320294 | s:00139039 | s:8d740eff | s:LEA | s:LEA ESI,[ESI + ECX*0x1 + -0x1] |
| 320295 | s:0013903d | s:8816 | s:MOV | s:MOV byte ptr [ESI],DL |
| 320296 | s:0013903f | s:46 | s:INC | s:INC ESI |
| 320297 | s:00139040 | s:c60600 | s:MOV | s:MOV byte ptr [ESI],0x0 |
| 320298 | s:00139043 | s:ff0570241d00 | s:INC | s:INC dword ptr [0x001d2470] |
| 320299 | s:00139049 | s:ff7514 | s:PUSH | s:PUSH dword ptr [EBP + 0x14] |
| 320300 | s:0013904c | s:ff7510 | s:PUSH | s:PUSH dword ptr [EBP + 0x10] |
| 320301 | s:0013904f | s:56 | s:PUSH | s:PUSH ESI |
| 320302 | s:00139050 | s:8b85b0fdffff | s:MOV | s:MOV EAX,dword ptr [EBP + 0xfffffdb0] |
| 320303 | s:00139056 | s:40 | s:INC | s:INC EAX |
| 320304 | s:00139057 | s:50 | s:PUSH | s:PUSH EAX |
| 320305 | s:00139058 | s:e8cbfaffff | s:CALL | s:CALL 0x00138b28 |
| 320306 | s:0013905d | s:89c2 | s:MOV | s:MOV EDX,EAX |
| 320307 | s:0013905f | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 320308 | s:00139062 | s:83fa03 | s:CMP | s:CMP EDX,0x3 |
| 320309 | s:00139065 | s:0f84adfeffff | s:JZ | s:JZ 0x00138f18 |
| 320310 | s:0013906b | s:ff0d70241d00 | s:DEC | s:DEC dword ptr [0x001d2470] |
| 320311 | s:00139071 | s:eb67 | s:JMP | s:JMP 0x001390da |
| 320312 | s:00139074 | s:f685f1feffff10 | s:TEST | s:TEST byte ptr [EBP + 0xfffffef1],0x10 |
| 320313 | s:0013907b | s:7447 | s:JZ | s:JZ 0x001390c4 |
| 320314 | s:0013907d | s:f60564241d0008 | s:TEST | s:TEST byte ptr [0x001d2464],0x8 |
| 320315 | s:00139084 | s:743e | s:JZ | s:JZ 0x001390c4 |
| 320316 | s:00139086 | s:8bbdacfdffff | s:MOV | s:MOV EDI,dword ptr [EBP + 0xfffffdac] |
| 320317 | s:0013908c | s:88d0 | s:MOV | s:MOV AL,DL |
| 320318 | s:0013908e | s:fc | s:CLD | s:CLD |
| 320319 | s:0013908f | s:b9ffffffff | s:MOV | s:MOV ECX,0xffffffff |
| 320320 | s:00139094 | s:f2ae | s:SCASB.REPNE | s:SCASB.REPNE ES:EDI |
| 320321 | s:00139096 | s:f7d1 | s:NOT | s:NOT ECX |
| 320322 | s:00139098 | s:898da4fdffff | s:MOV | s:MOV dword ptr [EBP + 0xfffffda4],ECX |
| 320323 | s:0013909e | s:8bb5acfdffff | s:MOV | s:MOV ESI,dword ptr [EBP + 0xfffffdac] |
| 320324 | s:001390a4 | s:c6040e00 | s:MOV | s:MOV byte ptr [ESI + ECX*0x1],0x0 |
| 320325 | s:001390a8 | s:8bbdacfdffff | s:MOV | s:MOV EDI,dword ptr [EBP + 0xfffffdac] |
| 320326 | s:001390ae | s:fc | s:CLD | s:CLD |
| 320327 | s:001390af | s:b9ffffffff | s:MOV | s:MOV ECX,0xffffffff |
| 320328 | s:001390b4 | s:f2ae | s:SCASB.REPNE | s:SCASB.REPNE ES:EDI |
| 320329 | s:001390b6 | s:89ca | s:MOV | s:MOV EDX,ECX |
| 320330 | s:001390b8 | s:f7d2 | s:NOT | s:NOT EDX |
| 320331 | s:001390ba | s:8a057c241d00 | s:MOV | s:MOV AL,byte ptr [0x001d247c] |
| 320332 | s:001390c0 | s:884416ff | s:MOV | s:MOV byte ptr [ESI + EDX*0x1 + -0x1],AL |
| 320333 | s:001390c4 | s:ff356c241d00 | s:PUSH | s:PUSH dword ptr [0x001d246c] |
| 320334 | s:001390ca | s:e8c9f7ffff | s:CALL | s:CALL 0x00138898 |
| 320335 | s:001390cf | s:83c404 | s:ADD | s:ADD ESP,0x4 |
| 320336 | s:001390d2 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320337 | s:001390d4 | s:0f853efeffff | s:JNZ | s:JNZ 0x00138f18 |
| 320338 | s:001390da | s:8d85dcfeffff | s:LEA | s:LEA EAX,[EBP + 0xfffffedc] |
| 320339 | s:001390e0 | s:50 | s:PUSH | s:PUSH EAX |
| 320340 | s:001390e1 | s:e80ab6ffff | s:CALL | s:CALL 0x001346f0 |
| 320341 | s:001390e6 | s:89c2 | s:MOV | s:MOV EDX,EAX |
| 320342 | s:001390e8 | s:83c404 | s:ADD | s:ADD ESP,0x4 |
| 320343 | s:001390eb | s:85d2 | s:TEST | s:TEST EDX,EDX |
| 320344 | s:001390ed | s:0f846dfeffff | s:JZ | s:JZ 0x00138f60 |
| 320345 | s:001390f3 | s:31c0 | s:XOR | s:XOR EAX,EAX |
| 320346 | s:001390f5 | s:8da584fdffff | s:LEA | s:LEA ESP,[EBP + 0xfffffd84] |
| 320347 | s:001390fb | s:5b | s:POP | s:POP EBX |
| 320348 | s:001390fc | s:5e | s:POP | s:POP ESI |
| 320349 | s:001390fd | s:5f | s:POP | s:POP EDI |
| 320350 | s:001390fe | s:c9 | s:LEAVE | s:LEAVE |
| 320351 | s:001390ff | s:c3 | s:RET | s:RET |
| 320352 | s:00139100 | s:55 | s:PUSH | s:PUSH EBP |
| 320353 | s:00139101 | s:89e5 | s:MOV | s:MOV EBP,ESP |
| 320354 | s:00139103 | s:8b5508 | s:MOV | s:MOV EDX,dword ptr [EBP + 0x8] |
| 320355 | s:00139106 | s:8b450c | s:MOV | s:MOV EAX,dword ptr [EBP + 0xc] |
| 320356 | s:00139109 | s:ff30 | s:PUSH | s:PUSH dword ptr [EAX] |
| 320357 | s:0013910b | s:ff32 | s:PUSH | s:PUSH dword ptr [EDX] |
| 320358 | s:0013910d | s:e86eeafeff | s:CALL | s:CALL 0x00127b80 |
| 320359 | s:00139112 | s:c9 | s:LEAVE | s:LEAVE |
| 320360 | s:00139113 | s:c3 | s:RET | s:RET |
| 320361 | s:00139114 | s:55 | s:PUSH | s:PUSH EBP |
| 320362 | s:00139115 | s:89e5 | s:MOV | s:MOV EBP,ESP |
| 320363 | s:00139117 | s:81ecd0070000 | s:SUB | s:SUB ESP,0x7d0 |
| 320364 | s:0013911d | s:57 | s:PUSH | s:PUSH EDI |
| 320365 | s:0013911e | s:56 | s:PUSH | s:PUSH ESI |
| 320366 | s:0013911f | s:53 | s:PUSH | s:PUSH EBX |
| 320367 | s:00139120 | s:8b5d08 | s:MOV | s:MOV EBX,dword ptr [EBP + 0x8] |
| 320368 | s:00139123 | s:8b450c | s:MOV | s:MOV EAX,dword ptr [EBP + 0xc] |
| 320369 | s:00139126 | s:8b5510 | s:MOV | s:MOV EDX,dword ptr [EBP + 0x10] |
| 320370 | s:00139129 | s:8b7514 | s:MOV | s:MOV ESI,dword ptr [EBP + 0x14] |
| 320371 | s:0013912c | s:8dbd31f8ffff | s:LEA | s:LEA EDI,[EBP + 0xfffff831] |
| 320372 | s:00139132 | s:893d6c241d00 | s:MOV | s:MOV dword ptr [0x001d246c],EDI |
| 320373 | s:00139138 | s:a364241d00 | s:MOV | s:MOV [0x001d2464],EAX |
| 320374 | s:0013913d | s:891568241d00 | s:MOV | s:MOV dword ptr [0x001d2468],EDX |
| 320375 | s:00139143 | s:c70570241d0000000000 | s:MOV | s:MOV dword ptr [0x001d2470],0x0 |
| 320376 | s:0013914d | s:c70560241d0000000000 | s:MOV | s:MOV dword ptr [0x001d2460],0x0 |
| 320377 | s:00139157 | s:c7055c241d0000000000 | s:MOV | s:MOV dword ptr [0x001d245c],0x0 |
| 320378 | s:00139161 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 320379 | s:00139163 | s:e8381affff | s:CALL | s:CALL 0x0012aba0 |
| 320380 | s:00139168 | s:880574241d00 | s:MOV | s:MOV byte ptr [0x001d2474],AL |
| 320381 | s:0013916e | s:e8a5f5ffff | s:CALL | s:CALL 0x00138718 |
| 320382 | s:00139173 | s:88c2 | s:MOV | s:MOV DL,AL |
| 320383 | s:00139175 | s:881578241d00 | s:MOV | s:MOV byte ptr [0x001d2478],DL |
| 320384 | s:0013917b | s:c6057c241d002f | s:MOV | s:MOV byte ptr [0x001d247c],0x2f |
| 320385 | s:00139182 | s:83c404 | s:ADD | s:ADD ESP,0x4 |
| 320386 | s:00139185 | s:84d2 | s:TEST | s:TEST DL,DL |
| 320387 | s:00139187 | s:0f94c0 | s:SETZ | s:SETZ AL |
| 320388 | s:0013918a | s:25ff000000 | s:AND | s:AND EAX,0xff |
| 320389 | s:0013918f | s:50 | s:PUSH | s:PUSH EAX |
| 320390 | s:00139190 | s:84d2 | s:TEST | s:TEST DL,DL |
| 320391 | s:00139192 | s:0f94c0 | s:SETZ | s:SETZ AL |
| 320392 | s:00139195 | s:25ff000000 | s:AND | s:AND EAX,0xff |
| 320393 | s:0013919a | s:50 | s:PUSH | s:PUSH EAX |
| 320394 | s:0013919b | s:ff356c241d00 | s:PUSH | s:PUSH dword ptr [0x001d246c] |
| 320395 | s:001391a1 | s:53 | s:PUSH | s:PUSH EBX |
| 320396 | s:001391a2 | s:e881f9ffff | s:CALL | s:CALL 0x00138b28 |
| 320397 | s:001391a7 | s:83c410 | s:ADD | s:ADD ESP,0x10 |
| 320398 | s:001391aa | s:83f803 | s:CMP | s:CMP EAX,0x3 |
| 320399 | s:001391ad | s:741f | s:JZ | s:JZ 0x001391ce |
| 320400 | s:001391af | s:833d60241d0000 | s:CMP | s:CMP dword ptr [0x001d2460],0x0 |
| 320401 | s:001391b6 | s:752c | s:JNZ | s:JNZ 0x001391e4 |
| 320402 | s:001391b8 | s:f60564241d0010 | s:TEST | s:TEST byte ptr [0x001d2464],0x10 |
| 320403 | s:001391bf | s:7417 | s:JZ | s:JZ 0x001391d8 |
| 320404 | s:001391c1 | s:53 | s:PUSH | s:PUSH EBX |
| 320405 | s:001391c2 | s:e8d1f6ffff | s:CALL | s:CALL 0x00138898 |
| 320406 | s:001391c7 | s:83c404 | s:ADD | s:ADD ESP,0x4 |
| 320407 | s:001391ca | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320408 | s:001391cc | s:7416 | s:JZ | s:JZ 0x001391e4 |
| 320409 | s:001391ce | s:b803000000 | s:MOV | s:MOV EAX,0x3 |
| 320410 | s:001391d3 | s:e9f1000000 | s:JMP | s:JMP 0x001392c9 |
| 320411 | s:001391d8 | s:b802000000 | s:MOV | s:MOV EAX,0x2 |
| 320412 | s:001391dd | s:e9e7000000 | s:JMP | s:JMP 0x001392c9 |
| 320413 | s:001391e4 | s:a164241d00 | s:MOV | s:MOV EAX,[0x001d2464] |
| 320414 | s:001391e9 | s:31db | s:XOR | s:XOR EBX,EBX |
| 320415 | s:001391eb | s:a802 | s:TEST | s:TEST AL,0x2 |
| 320416 | s:001391ed | s:7403 | s:JZ | s:JZ 0x001391f2 |
| 320417 | s:001391ef | s:8b5e08 | s:MOV | s:MOV EBX,dword ptr [ESI + 0x8] |
| 320418 | s:001391f2 | s:a801 | s:TEST | s:TEST AL,0x1 |
| 320419 | s:001391f4 | s:742a | s:JZ | s:JZ 0x00139220 |
| 320420 | s:001391f6 | s:89d8 | s:MOV | s:MOV EAX,EBX |
| 320421 | s:001391f8 | s:0306 | s:ADD | s:ADD EAX,dword ptr [ESI] |
| 320422 | s:001391fa | s:030560241d00 | s:ADD | s:ADD EAX,dword ptr [0x001d2460] |
| 320423 | s:00139200 | s:8d048504000000 | s:LEA | s:LEA EAX,[EAX*0x4 + 0x4] |
| 320424 | s:00139207 | s:50 | s:PUSH | s:PUSH EAX |
| 320425 | s:00139208 | s:ff7604 | s:PUSH | s:PUSH dword ptr [ESI + 0x4] |
| 320426 | s:0013920b | s:e874e8feff | s:CALL | s:CALL 0x00127a84 |
| 320427 | s:00139210 | s:894604 | s:MOV | s:MOV dword ptr [ESI + 0x4],EAX |
| 320428 | s:00139213 | s:83c408 | s:ADD | s:ADD ESP,0x8 |
| 320429 | s:00139216 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320430 | s:00139218 | s:74b4 | s:JZ | s:JZ 0x001391ce |
| 320431 | s:0013921a | s:031e | s:ADD | s:ADD EBX,dword ptr [ESI] |
| 320432 | s:0013921c | s:eb3a | s:JMP | s:JMP 0x00139258 |
| 320433 | s:00139220 | s:89d8 | s:MOV | s:MOV EAX,EBX |
| 320434 | s:00139222 | s:030560241d00 | s:ADD | s:ADD EAX,dword ptr [0x001d2460] |
| 320435 | s:00139228 | s:8d048504000000 | s:LEA | s:LEA EAX,[EAX*0x4 + 0x4] |
| 320436 | s:0013922f | s:50 | s:PUSH | s:PUSH EAX |
| 320437 | s:00139230 | s:e8dbe6feff | s:CALL | s:CALL 0x00127910 |
| 320438 | s:00139235 | s:89c2 | s:MOV | s:MOV EDX,EAX |
| 320439 | s:00139237 | s:895604 | s:MOV | s:MOV dword ptr [ESI + 0x4],EDX |
| 320440 | s:0013923a | s:83c404 | s:ADD | s:ADD ESP,0x4 |
| 320441 | s:0013923d | s:85d2 | s:TEST | s:TEST EDX,EDX |
| 320442 | s:0013923f | s:748d | s:JZ | s:JZ 0x001391ce |
| 320443 | s:00139241 | s:85db | s:TEST | s:TEST EBX,EBX |
| 320444 | s:00139243 | s:7413 | s:JZ | s:JZ 0x00139258 |
| 320445 | s:00139245 | s:8d049d00000000 | s:LEA | s:LEA EAX,[EBX*0x4 + 0x0] |
| 320446 | s:0013924c | s:50 | s:PUSH | s:PUSH EAX |
| 320447 | s:0013924d | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 320448 | s:0013924f | s:52 | s:PUSH | s:PUSH EDX |
| 320449 | s:00139250 | s:e84bfefeff | s:CALL | s:CALL 0x001290a0 |
| 320450 | s:00139255 | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 320451 | s:00139258 | s:031d60241d00 | s:ADD | s:ADD EBX,dword ptr [0x001d2460] |
| 320452 | s:0013925e | s:8b4604 | s:MOV | s:MOV EAX,dword ptr [ESI + 0x4] |
| 320453 | s:00139261 | s:c7049800000000 | s:MOV | s:MOV dword ptr [EAX + EBX*0x4],0x0 |
| 320454 | s:00139268 | s:833d5c241d0000 | s:CMP | s:CMP dword ptr [0x001d245c],0x0 |
| 320455 | s:0013926f | s:742c | s:JZ | s:JZ 0x0013929d |
| 320456 | s:00139271 | s:8d7600 | s:LEA | s:LEA ESI,[ESI] |
| 320457 | s:00139274 | s:8b0d5c241d00 | s:MOV | s:MOV ECX,dword ptr [0x001d245c] |
| 320458 | s:0013927a | s:4b | s:DEC | s:DEC EBX |
| 320459 | s:0013927b | s:8b5604 | s:MOV | s:MOV EDX,dword ptr [ESI + 0x4] |
| 320460 | s:0013927e | s:8b4104 | s:MOV | s:MOV EAX,dword ptr [ECX + 0x4] |
| 320461 | s:00139281 | s:89049a | s:MOV | s:MOV dword ptr [EDX + EBX*0x4],EAX |
| 320462 | s:00139284 | s:8b01 | s:MOV | s:MOV EAX,dword ptr [ECX] |
| 320463 | s:00139286 | s:a35c241d00 | s:MOV | s:MOV [0x001d245c],EAX |
| 320464 | s:0013928b | s:51 | s:PUSH | s:PUSH ECX |
| 320465 | s:0013928c | s:e8c3e7feff | s:CALL | s:CALL 0x00127a54 |
| 320466 | s:00139291 | s:83c404 | s:ADD | s:ADD ESP,0x4 |
| 320467 | s:00139294 | s:833d5c241d0000 | s:CMP | s:CMP dword ptr [0x001d245c],0x0 |
| 320468 | s:0013929b | s:75d7 | s:JNZ | s:JNZ 0x00139274 |
| 320469 | s:0013929d | s:f60564241d0040 | s:TEST | s:TEST byte ptr [0x001d2464],0x40 |
| 320470 | s:001392a4 | s:7519 | s:JNZ | s:JNZ 0x001392bf |
| 320471 | s:001392a6 | s:6800911300 | s:PUSH | s:PUSH 0x139100 |
| 320472 | s:001392ab | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 320473 | s:001392ad | s:ff3560241d00 | s:PUSH | s:PUSH dword ptr [0x001d2460] |
| 320474 | s:001392b3 | s:8b4604 | s:MOV | s:MOV EAX,dword ptr [ESI + 0x4] |
| 320475 | s:001392b6 | s:8d0498 | s:LEA | s:LEA EAX,[EAX + EBX*0x4] |
| 320476 | s:001392b9 | s:50 | s:PUSH | s:PUSH EAX |
| 320477 | s:001392ba | s:e88520ffff | s:CALL | s:CALL 0x0012b344 |
| 320478 | s:001392bf | s:031d60241d00 | s:ADD | s:ADD EBX,dword ptr [0x001d2460] |
| 320479 | s:001392c5 | s:891e | s:MOV | s:MOV dword ptr [ESI],EBX |
| 320480 | s:001392c7 | s:31c0 | s:XOR | s:XOR EAX,EAX |
| 320481 | s:001392c9 | s:8da524f8ffff | s:LEA | s:LEA ESP,[EBP + 0xfffff824] |
| 320482 | s:001392cf | s:5b | s:POP | s:POP EBX |
| 320483 | s:001392d0 | s:5e | s:POP | s:POP ESI |
| 320484 | s:001392d1 | s:5f | s:POP | s:POP EDI |
| 320485 | s:001392d2 | s:c9 | s:LEAVE | s:LEAVE |
| 320486 | s:001392d3 | s:c3 | s:RET | s:RET |
| 320487 | s:001392f8 | s:55 | s:PUSH | s:PUSH EBP |
| 320488 | s:001392f9 | s:89e5 | s:MOV | s:MOV EBP,ESP |
| 320489 | s:001392fb | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 320490 | s:001392fe | s:57 | s:PUSH | s:PUSH EDI |
| 320491 | s:001392ff | s:56 | s:PUSH | s:PUSH ESI |
| 320492 | s:00139300 | s:53 | s:PUSH | s:PUSH EBX |
| 320493 | s:00139301 | s:8b5d08 | s:MOV | s:MOV EBX,dword ptr [EBP + 0x8] |
| 320494 | s:00139304 | s:31f6 | s:XOR | s:XOR ESI,ESI |
| 320495 | s:00139306 | s:d9ee | s:FLDZ | s:FLDZ |
| 320496 | s:00139308 | s:c745f801000000 | s:MOV | s:MOV dword ptr [EBP + -0x8],0x1 |
| 320497 | s:0013930f | s:c745fc00000000 | s:MOV | s:MOV dword ptr [EBP + -0x4],0x0 |
| 320498 | s:00139316 | s:31d2 | s:XOR | s:XOR EDX,EDX |
| 320499 | s:00139318 | s:c745f401000000 | s:MOV | s:MOV dword ptr [EBP + -0xc],0x1 |
| 320500 | s:0013931f | s:803b00 | s:CMP | s:CMP byte ptr [EBX],0x0 |
| 320501 | s:00139322 | s:7413 | s:JZ | s:JZ 0x00139337 |
| 320502 | s:00139324 | s:0fb603 | s:MOVZX | s:MOVZX EAX,byte ptr [EBX] |
| 320503 | s:00139327 | s:f6044573f31b0001 | s:TEST | s:TEST byte ptr [EAX*0x2 + 0x1bf373],0x1 |
| 320504 | s:0013932f | s:7406 | s:JZ | s:JZ 0x00139337 |
| 320505 | s:00139331 | s:43 | s:INC | s:INC EBX |
| 320506 | s:00139332 | s:803b00 | s:CMP | s:CMP byte ptr [EBX],0x0 |
| 320507 | s:00139335 | s:75ed | s:JNZ | s:JNZ 0x00139324 |
| 320508 | s:00139337 | s:8a03 | s:MOV | s:MOV AL,byte ptr [EBX] |
| 320509 | s:00139339 | s:3c2b | s:CMP | s:CMP AL,0x2b |
| 320510 | s:0013933b | s:740b | s:JZ | s:JZ 0x00139348 |
| 320511 | s:0013933d | s:3c2d | s:CMP | s:CMP AL,0x2d |
| 320512 | s:0013933f | s:7508 | s:JNZ | s:JNZ 0x00139349 |
| 320513 | s:00139341 | s:c745f8ffffffff | s:MOV | s:MOV dword ptr [EBP + -0x8],0xffffffff |
| 320514 | s:00139348 | s:43 | s:INC | s:INC EBX |
| 320515 | s:00139349 | s:8a0b | s:MOV | s:MOV CL,byte ptr [EBX] |
| 320516 | s:0013934b | s:88c8 | s:MOV | s:MOV AL,CL |
| 320517 | s:0013934d | s:04d0 | s:ADD | s:ADD AL,0xd0 |
| 320518 | s:0013934f | s:3c09 | s:CMP | s:CMP AL,0x9 |
| 320519 | s:00139351 | s:772c | s:JA | s:JA 0x0013937f |
| 320520 | s:00139353 | s:db2de0921300 | s:FLD | s:FLD extended double ptr [0x001392e0] |
| 320521 | s:00139359 | s:eb03 | s:JMP | s:JMP 0x0013935e |
| 320522 | s:0013935c | s:d9c9 | s:FXCH | s:FXCH |
| 320523 | s:0013935e | s:83ce01 | s:OR | s:OR ESI,0x1 |
| 320524 | s:00139361 | s:dcc9 | s:FMUL | s:FMUL ST1 |
| 320525 | s:00139363 | s:d9c9 | s:FXCH | s:FXCH |
| 320526 | s:00139365 | s:0fbec1 | s:MOVSX | s:MOVSX EAX,CL |
| 320527 | s:00139368 | s:83c0d0 | s:ADD | s:ADD EAX,-0x30 |
| 320528 | s:0013936b | s:50 | s:PUSH | s:PUSH EAX |
| 320529 | s:0013936c | s:da0424 | s:FIADD | s:FIADD dword ptr [ESP] |
| 320530 | s:0013936f | s:83c404 | s:ADD | s:ADD ESP,0x4 |
| 320531 | s:00139372 | s:43 | s:INC | s:INC EBX |
| 320532 | s:00139373 | s:8a0b | s:MOV | s:MOV CL,byte ptr [EBX] |
| 320533 | s:00139375 | s:88c8 | s:MOV | s:MOV AL,CL |
| 320534 | s:00139377 | s:04d0 | s:ADD | s:ADD AL,0xd0 |
| 320535 | s:00139379 | s:3c09 | s:CMP | s:CMP AL,0x9 |
| 320536 | s:0013937b | s:76df | s:JBE | s:JBE 0x0013935c |
| 320537 | s:0013937d | s:ddd9 | s:FSTP | s:FSTP ST1 |
| 320538 | s:0013937f | s:803b2e | s:CMP | s:CMP byte ptr [EBX],0x2e |
| 320539 | s:00139382 | s:753a | s:JNZ | s:JNZ 0x001393be |
| 320540 | s:00139384 | s:43 | s:INC | s:INC EBX |
| 320541 | s:00139385 | s:8a0b | s:MOV | s:MOV CL,byte ptr [EBX] |
| 320542 | s:00139387 | s:88c8 | s:MOV | s:MOV AL,CL |
| 320543 | s:00139389 | s:04d0 | s:ADD | s:ADD AL,0xd0 |
| 320544 | s:0013938b | s:3c09 | s:CMP | s:CMP AL,0x9 |
| 320545 | s:0013938d | s:772f | s:JA | s:JA 0x001393be |
| 320546 | s:0013938f | s:db2de0921300 | s:FLD | s:FLD extended double ptr [0x001392e0] |
| 320547 | s:00139395 | s:eb03 | s:JMP | s:JMP 0x0013939a |
| 320548 | s:00139398 | s:d9c9 | s:FXCH | s:FXCH |
| 320549 | s:0013939a | s:83ce02 | s:OR | s:OR ESI,0x2 |
| 320550 | s:0013939d | s:dcc9 | s:FMUL | s:FMUL ST1 |
| 320551 | s:0013939f | s:d9c9 | s:FXCH | s:FXCH |
| 320552 | s:001393a1 | s:0fbec1 | s:MOVSX | s:MOVSX EAX,CL |
| 320553 | s:001393a4 | s:83c0d0 | s:ADD | s:ADD EAX,-0x30 |
| 320554 | s:001393a7 | s:50 | s:PUSH | s:PUSH EAX |
| 320555 | s:001393a8 | s:da0424 | s:FIADD | s:FIADD dword ptr [ESP] |
| 320556 | s:001393ab | s:83c404 | s:ADD | s:ADD ESP,0x4 |
| 320557 | s:001393ae | s:43 | s:INC | s:INC EBX |
| 320558 | s:001393af | s:ff45fc | s:INC | s:INC dword ptr [EBP + -0x4] |
| 320559 | s:001393b2 | s:8a0b | s:MOV | s:MOV CL,byte ptr [EBX] |
| 320560 | s:001393b4 | s:88c8 | s:MOV | s:MOV AL,CL |
| 320561 | s:001393b6 | s:04d0 | s:ADD | s:ADD AL,0xd0 |
| 320562 | s:001393b8 | s:3c09 | s:CMP | s:CMP AL,0x9 |
| 320563 | s:001393ba | s:76dc | s:JBE | s:JBE 0x00139398 |
| 320564 | s:001393bc | s:ddd9 | s:FSTP | s:FSTP ST1 |
| 320565 | s:001393be | s:85f6 | s:TEST | s:TEST ESI,ESI |
| 320566 | s:001393c0 | s:7516 | s:JNZ | s:JNZ 0x001393d8 |
| 320567 | s:001393c2 | s:ddd8 | s:FSTP | s:FSTP ST0 |
| 320568 | s:001393c4 | s:837d0c00 | s:CMP | s:CMP dword ptr [EBP + 0xc],0x0 |
| 320569 | s:001393c8 | s:7405 | s:JZ | s:JZ 0x001393cf |
| 320570 | s:001393ca | s:8b7d0c | s:MOV | s:MOV EDI,dword ptr [EBP + 0xc] |
| 320571 | s:001393cd | s:891f | s:MOV | s:MOV dword ptr [EDI],EBX |
| 320572 | s:001393cf | s:d9ee | s:FLDZ | s:FLDZ |
| 320573 | s:001393d1 | s:e9b2000000 | s:JMP | s:JMP 0x00139488 |
| 320574 | s:001393d8 | s:8a03 | s:MOV | s:MOV AL,byte ptr [EBX] |
| 320575 | s:001393da | s:3c65 | s:CMP | s:CMP AL,0x65 |
| 320576 | s:001393dc | s:7404 | s:JZ | s:JZ 0x001393e2 |
| 320577 | s:001393de | s:3c45 | s:CMP | s:CMP AL,0x45 |
| 320578 | s:001393e0 | s:752d | s:JNZ | s:JNZ 0x0013940f |
| 320579 | s:001393e2 | s:43 | s:INC | s:INC EBX |
| 320580 | s:001393e3 | s:8a03 | s:MOV | s:MOV AL,byte ptr [EBX] |
| 320581 | s:001393e5 | s:3c2b | s:CMP | s:CMP AL,0x2b |
| 320582 | s:001393e7 | s:741b | s:JZ | s:JZ 0x00139404 |
| 320583 | s:001393e9 | s:3c2d | s:CMP | s:CMP AL,0x2d |
| 320584 | s:001393eb | s:7518 | s:JNZ | s:JNZ 0x00139405 |
| 320585 | s:001393ed | s:43 | s:INC | s:INC EBX |
| 320586 | s:001393ee | s:c745f4ffffffff | s:MOV | s:MOV dword ptr [EBP + -0xc],0xffffffff |
| 320587 | s:001393f5 | s:eb0e | s:JMP | s:JMP 0x00139405 |
| 320588 | s:001393f8 | s:8d04d2 | s:LEA | s:LEA EAX,[EDX + EDX*0x8] |
| 320589 | s:001393fb | s:8d5410d0 | s:LEA | s:LEA EDX,[EAX + EDX*0x1 + -0x30] |
| 320590 | s:001393ff | s:0fbec1 | s:MOVSX | s:MOVSX EAX,CL |
| 320591 | s:00139402 | s:01c2 | s:ADD | s:ADD EDX,EAX |
| 320592 | s:00139404 | s:43 | s:INC | s:INC EBX |
| 320593 | s:00139405 | s:8a0b | s:MOV | s:MOV CL,byte ptr [EBX] |
| 320594 | s:00139407 | s:88c8 | s:MOV | s:MOV AL,CL |
| 320595 | s:00139409 | s:04d0 | s:ADD | s:ADD AL,0xd0 |
| 320596 | s:0013940b | s:3c09 | s:CMP | s:CMP AL,0x9 |
| 320597 | s:0013940d | s:76e9 | s:JBE | s:JBE 0x001393f8 |
| 320598 | s:0013940f | s:837df400 | s:CMP | s:CMP dword ptr [EBP + -0xc],0x0 |
| 320599 | s:00139413 | s:7d05 | s:JGE | s:JGE 0x0013941a |
| 320600 | s:00139415 | s:f75df4 | s:NEG | s:NEG dword ptr [EBP + -0xc] |
| 320601 | s:00139418 | s:f7da | s:NEG | s:NEG EDX |
| 320602 | s:0013941a | s:2b55fc | s:SUB | s:SUB EDX,dword ptr [EBP + -0x4] |
| 320603 | s:0013941d | s:81fa00f0ffff | s:CMP | s:CMP EDX,0xfffff000 |
| 320604 | s:00139423 | s:7d0e | s:JGE | s:JGE 0x00139433 |
| 320605 | s:00139425 | s:db2dec921300 | s:FLD | s:FLD extended double ptr [0x001392ec] |
| 320606 | s:0013942b | s:dec9 | s:FMULP | s:FMULP |
| 320607 | s:0013942d | s:81c200080000 | s:ADD | s:ADD EDX,0x800 |
| 320608 | s:00139433 | s:85d2 | s:TEST | s:TEST EDX,EDX |
| 320609 | s:00139435 | s:7d05 | s:JGE | s:JGE 0x0013943c |
| 320610 | s:00139437 | s:f7da | s:NEG | s:NEG EDX |
| 320611 | s:00139439 | s:f75df4 | s:NEG | s:NEG dword ptr [EBP + -0xc] |
| 320612 | s:0013943c | s:81faff1f0000 | s:CMP | s:CMP EDX,0x1fff |
| 320613 | s:00139442 | s:7e05 | s:JLE | s:JLE 0x00139449 |
| 320614 | s:00139444 | s:baff1f0000 | s:MOV | s:MOV EDX,0x1fff |
| 320615 | s:00139449 | s:85d2 | s:TEST | s:TEST EDX,EDX |
| 320616 | s:0013944b | s:742d | s:JZ | s:JZ 0x0013947a |
| 320617 | s:0013944d | s:d9e8 | s:FLD1 | s:FLD1 |
| 320618 | s:0013944f | s:31c0 | s:XOR | s:XOR EAX,EAX |
| 320619 | s:00139451 | s:8d7600 | s:LEA | s:LEA ESI,[ESI] |
| 320620 | s:00139454 | s:f6c201 | s:TEST | s:TEST DL,0x1 |
| 320621 | s:00139457 | s:7408 | s:JZ | s:JZ 0x00139461 |
| 320622 | s:00139459 | s:dba8100d1c00 | s:FLD | s:FLD extended double ptr [EAX + 0x1c0d10] |
| 320623 | s:0013945f | s:dec9 | s:FMULP | s:FMULP |
| 320624 | s:00139461 | s:c1fa01 | s:SAR | s:SAR EDX,0x1 |
| 320625 | s:00139464 | s:83c00c | s:ADD | s:ADD EAX,0xc |
| 320626 | s:00139467 | s:85d2 | s:TEST | s:TEST EDX,EDX |
| 320627 | s:00139469 | s:75e9 | s:JNZ | s:JNZ 0x00139454 |
| 320628 | s:0013946b | s:837df400 | s:CMP | s:CMP dword ptr [EBP + -0xc],0x0 |
| 320629 | s:0013946f | s:7e07 | s:JLE | s:JLE 0x00139478 |
| 320630 | s:00139471 | s:dec9 | s:FMULP | s:FMULP |
| 320631 | s:00139473 | s:eb05 | s:JMP | s:JMP 0x0013947a |
| 320632 | s:00139478 | s:def9 | s:FDIVP | s:FDIVP |
| 320633 | s:0013947a | s:837d0c00 | s:CMP | s:CMP dword ptr [EBP + 0xc],0x0 |
| 320634 | s:0013947e | s:7405 | s:JZ | s:JZ 0x00139485 |
| 320635 | s:00139480 | s:8b7d0c | s:MOV | s:MOV EDI,dword ptr [EBP + 0xc] |
| 320636 | s:00139483 | s:891f | s:MOV | s:MOV dword ptr [EDI],EBX |
| 320637 | s:00139485 | s:da4df8 | s:FIMUL | s:FIMUL dword ptr [EBP + -0x8] |
| 320638 | s:00139488 | s:8d65e8 | s:LEA | s:LEA ESP,[EBP + -0x18] |
| 320639 | s:0013948b | s:5b | s:POP | s:POP EBX |
| 320640 | s:0013948c | s:5e | s:POP | s:POP ESI |
| 320641 | s:0013948d | s:5f | s:POP | s:POP EDI |
| 320642 | s:0013948e | s:c9 | s:LEAVE | s:LEAVE |
| 320643 | s:0013948f | s:c3 | s:RET | s:RET |
| 320644 | s:001394b0 | s:55 | s:PUSH | s:PUSH EBP |
| 320645 | s:001394b1 | s:89e5 | s:MOV | s:MOV EBP,ESP |
| 320646 | s:001394b3 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 320647 | s:001394b6 | s:803800 | s:CMP | s:CMP byte ptr [EAX],0x0 |
| 320648 | s:001394b9 | s:7417 | s:JZ | s:JZ 0x001394d2 |
| 320649 | s:001394bb | s:90 | s:NOP | s:NOP |
| 320650 | s:001394bc | s:8a10 | s:MOV | s:MOV DL,byte ptr [EAX] |
| 320651 | s:001394be | s:80fa5c | s:CMP | s:CMP DL,0x5c |
| 320652 | s:001394c1 | s:7405 | s:JZ | s:JZ 0x001394c8 |
| 320653 | s:001394c3 | s:80fa2f | s:CMP | s:CMP DL,0x2f |
| 320654 | s:001394c6 | s:7504 | s:JNZ | s:JNZ 0x001394cc |
| 320655 | s:001394c8 | s:c9 | s:LEAVE | s:LEAVE |
| 320656 | s:001394c9 | s:c3 | s:RET | s:RET |
| 320657 | s:001394cc | s:40 | s:INC | s:INC EAX |
| 320658 | s:001394cd | s:803800 | s:CMP | s:CMP byte ptr [EAX],0x0 |
| 320659 | s:001394d0 | s:75ea | s:JNZ | s:JNZ 0x001394bc |
| 320660 | s:001394d2 | s:31c0 | s:XOR | s:XOR EAX,EAX |
| 320661 | s:001394d4 | s:c9 | s:LEAVE | s:LEAVE |
| 320662 | s:001394d5 | s:c3 | s:RET | s:RET |
| 320663 | s:001394d8 | s:55 | s:PUSH | s:PUSH EBP |
| 320664 | s:001394d9 | s:89e5 | s:MOV | s:MOV EBP,ESP |
| 320665 | s:001394db | s:83ec0c | s:SUB | s:SUB ESP,0xc |
| 320666 | s:001394de | s:57 | s:PUSH | s:PUSH EDI |
| 320667 | s:001394df | s:56 | s:PUSH | s:PUSH ESI |
| 320668 | s:001394e0 | s:53 | s:PUSH | s:PUSH EBX |
| 320669 | s:001394e1 | s:8b5d08 | s:MOV | s:MOV EBX,dword ptr [EBP + 0x8] |
| 320670 | s:001394e4 | s:8a550c | s:MOV | s:MOV DL,byte ptr [EBP + 0xc] |
| 320671 | s:001394e7 | s:8855fc | s:MOV | s:MOV byte ptr [EBP + -0x4],DL |
| 320672 | s:001394ea | s:803b21 | s:CMP | s:CMP byte ptr [EBX],0x21 |
| 320673 | s:001394ed | s:0f94c0 | s:SETZ | s:SETZ AL |
| 320674 | s:001394f0 | s:25ff000000 | s:AND | s:AND EAX,0xff |
| 320675 | s:001394f5 | s:8945f8 | s:MOV | s:MOV dword ptr [EBP + -0x8],EAX |
| 320676 | s:001394f8 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320677 | s:001394fa | s:7401 | s:JZ | s:JZ 0x001394fd |
| 320678 | s:001394fc | s:43 | s:INC | s:INC EBX |
| 320679 | s:001394fd | s:31f6 | s:XOR | s:XOR ESI,ESI |
| 320680 | s:001394ff | s:8a03 | s:MOV | s:MOV AL,byte ptr [EBX] |
| 320681 | s:00139501 | s:43 | s:INC | s:INC EBX |
| 320682 | s:00139502 | s:3c5d | s:CMP | s:CMP AL,0x5d |
| 320683 | s:00139504 | s:0f8492000000 | s:JZ | s:JZ 0x0013959c |
| 320684 | s:0013950a | s:0fb67dfc | s:MOVZX | s:MOVZX EDI,byte ptr [EBP + -0x4] |
| 320685 | s:0013950e | s:8d36 | s:LEA | s:LEA ESI,[ESI] |
| 320686 | s:00139510 | s:84c0 | s:TEST | s:TEST AL,AL |
| 320687 | s:00139512 | s:7508 | s:JNZ | s:JNZ 0x0013951c |
| 320688 | s:00139514 | s:31c0 | s:XOR | s:XOR EAX,EAX |
| 320689 | s:00139516 | s:e98a000000 | s:JMP | s:JMP 0x001395a5 |
| 320690 | s:0013951c | s:803b2d | s:CMP | s:CMP byte ptr [EBX],0x2d |
| 320691 | s:0013951f | s:754f | s:JNZ | s:JNZ 0x00139570 |
| 320692 | s:00139521 | s:8a4b01 | s:MOV | s:MOV CL,byte ptr [EBX + 0x1] |
| 320693 | s:00139524 | s:84c9 | s:TEST | s:TEST CL,CL |
| 320694 | s:00139526 | s:7448 | s:JZ | s:JZ 0x00139570 |
| 320695 | s:00139528 | s:80f95d | s:CMP | s:CMP CL,0x5d |
| 320696 | s:0013952b | s:7443 | s:JZ | s:JZ 0x00139570 |
| 320697 | s:0013952d | s:3845fc | s:CMP | s:CMP byte ptr [EBP + -0x4],AL |
| 320698 | s:00139530 | s:7c0a | s:JL | s:JL 0x0013953c |
| 320699 | s:00139532 | s:384dfc | s:CMP | s:CMP byte ptr [EBP + -0x4],CL |
| 320700 | s:00139535 | s:7f05 | s:JG | s:JG 0x0013953c |
| 320701 | s:00139537 | s:be01000000 | s:MOV | s:MOV ESI,0x1 |
| 320702 | s:0013953c | s:837d1000 | s:CMP | s:CMP dword ptr [EBP + 0x10],0x0 |
| 320703 | s:00139540 | s:7426 | s:JZ | s:JZ 0x00139568 |
| 320704 | s:00139542 | s:25ff000000 | s:AND | s:AND EAX,0xff |
| 320705 | s:00139547 | s:8a97f1021c00 | s:MOV | s:MOV DL,byte ptr [EDI + 0x1c02f1] |
| 320706 | s:0013954d | s:8855f4 | s:MOV | s:MOV byte ptr [EBP + -0xc],DL |
| 320707 | s:00139550 | s:3890f1021c00 | s:CMP | s:CMP byte ptr [EAX + 0x1c02f1],DL |
| 320708 | s:00139556 | s:7710 | s:JA | s:JA 0x00139568 |
| 320709 | s:00139558 | s:0fb6c1 | s:MOVZX | s:MOVZX EAX,CL |
| 320710 | s:0013955b | s:3890f1021c00 | s:CMP | s:CMP byte ptr [EAX + 0x1c02f1],DL |
| 320711 | s:00139561 | s:7205 | s:JC | s:JC 0x00139568 |
| 320712 | s:00139563 | s:be01000000 | s:MOV | s:MOV ESI,0x1 |
| 320713 | s:00139568 | s:83c302 | s:ADD | s:ADD EBX,0x2 |
| 320714 | s:0013956b | s:eb24 | s:JMP | s:JMP 0x00139591 |
| 320715 | s:00139570 | s:3845fc | s:CMP | s:CMP byte ptr [EBP + -0x4],AL |
| 320716 | s:00139573 | s:7417 | s:JZ | s:JZ 0x0013958c |
| 320717 | s:00139575 | s:837d1000 | s:CMP | s:CMP dword ptr [EBP + 0x10],0x0 |
| 320718 | s:00139579 | s:7416 | s:JZ | s:JZ 0x00139591 |
| 320719 | s:0013957b | s:0fb6d0 | s:MOVZX | s:MOVZX EDX,AL |
| 320720 | s:0013957e | s:8a87f1021c00 | s:MOV | s:MOV AL,byte ptr [EDI + 0x1c02f1] |
| 320721 | s:00139584 | s:3882f1021c00 | s:CMP | s:CMP byte ptr [EDX + 0x1c02f1],AL |
| 320722 | s:0013958a | s:7505 | s:JNZ | s:JNZ 0x00139591 |
| 320723 | s:0013958c | s:be01000000 | s:MOV | s:MOV ESI,0x1 |
| 320724 | s:00139591 | s:8a03 | s:MOV | s:MOV AL,byte ptr [EBX] |
| 320725 | s:00139593 | s:43 | s:INC | s:INC EBX |
| 320726 | s:00139594 | s:3c5d | s:CMP | s:CMP AL,0x5d |
| 320727 | s:00139596 | s:0f8574ffffff | s:JNZ | s:JNZ 0x00139510 |
| 320728 | s:0013959c | s:31c0 | s:XOR | s:XOR EAX,EAX |
| 320729 | s:0013959e | s:3975f8 | s:CMP | s:CMP dword ptr [EBP + -0x8],ESI |
| 320730 | s:001395a1 | s:7402 | s:JZ | s:JZ 0x001395a5 |
| 320731 | s:001395a3 | s:89d8 | s:MOV | s:MOV EAX,EBX |
| 320732 | s:001395a5 | s:8d65e8 | s:LEA | s:LEA ESP,[EBP + -0x18] |
| 320733 | s:001395a8 | s:5b | s:POP | s:POP EBX |
| 320734 | s:001395a9 | s:5e | s:POP | s:POP ESI |
| 320735 | s:001395aa | s:5f | s:POP | s:POP EDI |
| 320736 | s:001395ab | s:c9 | s:LEAVE | s:LEAVE |
| 320737 | s:001395ac | s:c3 | s:RET | s:RET |
| 320738 | s:001395b4 | s:55 | s:PUSH | s:PUSH EBP |
| 320739 | s:001395b5 | s:89e5 | s:MOV | s:MOV EBP,ESP |
| 320740 | s:001395b7 | s:83ec04 | s:SUB | s:SUB ESP,0x4 |
| 320741 | s:001395ba | s:57 | s:PUSH | s:PUSH EDI |
| 320742 | s:001395bb | s:56 | s:PUSH | s:PUSH ESI |
| 320743 | s:001395bc | s:53 | s:PUSH | s:PUSH EBX |
| 320744 | s:001395bd | s:8b7d08 | s:MOV | s:MOV EDI,dword ptr [EBP + 0x8] |
| 320745 | s:001395c0 | s:8b750c | s:MOV | s:MOV ESI,dword ptr [EBP + 0xc] |
| 320746 | s:001395c3 | s:8b4d10 | s:MOV | s:MOV ECX,dword ptr [EBP + 0x10] |
| 320747 | s:001395c6 | s:8d36 | s:LEA | s:LEA ESI,[ESI] |
| 320748 | s:001395c8 | s:8a1f | s:MOV | s:MOV BL,byte ptr [EDI] |
| 320749 | s:001395ca | s:47 | s:INC | s:INC EDI |
| 320750 | s:001395cb | s:80fb3f | s:CMP | s:CMP BL,0x3f |
| 320751 | s:001395ce | s:7438 | s:JZ | s:JZ 0x00139608 |
| 320752 | s:001395d0 | s:7f0e | s:JG | s:JG 0x001395e0 |
| 320753 | s:001395d2 | s:84db | s:TEST | s:TEST BL,BL |
| 320754 | s:001395d4 | s:7422 | s:JZ | s:JZ 0x001395f8 |
| 320755 | s:001395d6 | s:80fb2a | s:CMP | s:CMP BL,0x2a |
| 320756 | s:001395d9 | s:744e | s:JZ | s:JZ 0x00139629 |
| 320757 | s:001395db | s:e964010000 | s:JMP | s:JMP 0x00139744 |
| 320758 | s:001395e0 | s:80fb5b | s:CMP | s:CMP BL,0x5b |
| 320759 | s:001395e3 | s:0f84d3000000 | s:JZ | s:JZ 0x001396bc |
| 320760 | s:001395e9 | s:80fb5c | s:CMP | s:CMP BL,0x5c |
| 320761 | s:001395ec | s:0f8412010000 | s:JZ | s:JZ 0x00139704 |
| 320762 | s:001395f2 | s:e94d010000 | s:JMP | s:JMP 0x00139744 |
| 320763 | s:001395f8 | s:803e00 | s:CMP | s:CMP byte ptr [ESI],0x0 |
| 320764 | s:001395fb | s:0f95c0 | s:SETNZ | s:SETNZ AL |
| 320765 | s:001395fe | s:25ff000000 | s:AND | s:AND EAX,0xff |
| 320766 | s:00139603 | s:e98e010000 | s:JMP | s:JMP 0x00139796 |
| 320767 | s:00139608 | s:8a1e | s:MOV | s:MOV BL,byte ptr [ESI] |
| 320768 | s:0013960a | s:46 | s:INC | s:INC ESI |
| 320769 | s:0013960b | s:84db | s:TEST | s:TEST BL,BL |
| 320770 | s:0013960d | s:0f847e010000 | s:JZ | s:JZ 0x00139791 |
| 320771 | s:00139613 | s:80fb5c | s:CMP | s:CMP BL,0x5c |
| 320772 | s:00139616 | s:7405 | s:JZ | s:JZ 0x0013961d |
| 320773 | s:00139618 | s:80fb2f | s:CMP | s:CMP BL,0x2f |
| 320774 | s:0013961b | s:75ab | s:JNZ | s:JNZ 0x001395c8 |
| 320775 | s:0013961d | s:f6c102 | s:TEST | s:TEST CL,0x2 |
| 320776 | s:00139620 | s:74a6 | s:JZ | s:JZ 0x001395c8 |
| 320777 | s:00139622 | s:e96a010000 | s:JMP | s:JMP 0x00139791 |
| 320778 | s:00139628 | s:47 | s:INC | s:INC EDI |
| 320779 | s:00139629 | s:8a1f | s:MOV | s:MOV BL,byte ptr [EDI] |
| 320780 | s:0013962b | s:80fb2a | s:CMP | s:CMP BL,0x2a |
| 320781 | s:0013962e | s:74f8 | s:JZ | s:JZ 0x00139628 |
| 320782 | s:00139630 | s:84db | s:TEST | s:TEST BL,BL |
| 320783 | s:00139632 | s:7520 | s:JNZ | s:JNZ 0x00139654 |
| 320784 | s:00139634 | s:f6c102 | s:TEST | s:TEST CL,0x2 |
| 320785 | s:00139637 | s:0f8437010000 | s:JZ | s:JZ 0x00139774 |
| 320786 | s:0013963d | s:56 | s:PUSH | s:PUSH ESI |
| 320787 | s:0013963e | s:e86dfeffff | s:CALL | s:CALL 0x001394b0 |
| 320788 | s:00139643 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320789 | s:00139645 | s:0f95c0 | s:SETNZ | s:SETNZ AL |
| 320790 | s:00139648 | s:25ff000000 | s:AND | s:AND EAX,0xff |
| 320791 | s:0013964d | s:e944010000 | s:JMP | s:JMP 0x00139796 |
| 320792 | s:00139654 | s:80fb5c | s:CMP | s:CMP BL,0x5c |
| 320793 | s:00139657 | s:7405 | s:JZ | s:JZ 0x0013965e |
| 320794 | s:00139659 | s:80fb2f | s:CMP | s:CMP BL,0x2f |
| 320795 | s:0013965c | s:7553 | s:JNZ | s:JNZ 0x001396b1 |
| 320796 | s:0013965e | s:f6c102 | s:TEST | s:TEST CL,0x2 |
| 320797 | s:00139661 | s:744e | s:JZ | s:JZ 0x001396b1 |
| 320798 | s:00139663 | s:56 | s:PUSH | s:PUSH ESI |
| 320799 | s:00139664 | s:894dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],ECX |
| 320800 | s:00139667 | s:e844feffff | s:CALL | s:CALL 0x001394b0 |
| 320801 | s:0013966c | s:89c6 | s:MOV | s:MOV ESI,EAX |
| 320802 | s:0013966e | s:83c404 | s:ADD | s:ADD ESP,0x4 |
| 320803 | s:00139671 | s:8b4dfc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x4] |
| 320804 | s:00139674 | s:85f6 | s:TEST | s:TEST ESI,ESI |
| 320805 | s:00139676 | s:0f854cffffff | s:JNZ | s:JNZ 0x001395c8 |
| 320806 | s:0013967c | s:e910010000 | s:JMP | s:JMP 0x00139791 |
| 320807 | s:00139684 | s:51 | s:PUSH | s:PUSH ECX |
| 320808 | s:00139685 | s:56 | s:PUSH | s:PUSH ESI |
| 320809 | s:00139686 | s:57 | s:PUSH | s:PUSH EDI |
| 320810 | s:00139687 | s:894dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],ECX |
| 320811 | s:0013968a | s:e825ffffff | s:CALL | s:CALL 0x001395b4 |
| 320812 | s:0013968f | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 320813 | s:00139692 | s:8b4dfc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x4] |
| 320814 | s:00139695 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320815 | s:00139697 | s:0f84d7000000 | s:JZ | s:JZ 0x00139774 |
| 320816 | s:0013969d | s:80fb5c | s:CMP | s:CMP BL,0x5c |
| 320817 | s:001396a0 | s:7405 | s:JZ | s:JZ 0x001396a7 |
| 320818 | s:001396a2 | s:80fb2f | s:CMP | s:CMP BL,0x2f |
| 320819 | s:001396a5 | s:7509 | s:JNZ | s:JNZ 0x001396b0 |
| 320820 | s:001396a7 | s:f6c102 | s:TEST | s:TEST CL,0x2 |
| 320821 | s:001396aa | s:0f85e1000000 | s:JNZ | s:JNZ 0x00139791 |
| 320822 | s:001396b0 | s:46 | s:INC | s:INC ESI |
| 320823 | s:001396b1 | s:8a1e | s:MOV | s:MOV BL,byte ptr [ESI] |
| 320824 | s:001396b3 | s:84db | s:TEST | s:TEST BL,BL |
| 320825 | s:001396b5 | s:75cd | s:JNZ | s:JNZ 0x00139684 |
| 320826 | s:001396b7 | s:e9d5000000 | s:JMP | s:JMP 0x00139791 |
| 320827 | s:001396bc | s:8a1e | s:MOV | s:MOV BL,byte ptr [ESI] |
| 320828 | s:001396be | s:46 | s:INC | s:INC ESI |
| 320829 | s:001396bf | s:84db | s:TEST | s:TEST BL,BL |
| 320830 | s:001396c1 | s:0f84ca000000 | s:JZ | s:JZ 0x00139791 |
| 320831 | s:001396c7 | s:80fb5c | s:CMP | s:CMP BL,0x5c |
| 320832 | s:001396ca | s:7405 | s:JZ | s:JZ 0x001396d1 |
| 320833 | s:001396cc | s:80fb2f | s:CMP | s:CMP BL,0x2f |
| 320834 | s:001396cf | s:7509 | s:JNZ | s:JNZ 0x001396da |
| 320835 | s:001396d1 | s:f6c102 | s:TEST | s:TEST CL,0x2 |
| 320836 | s:001396d4 | s:0f85b7000000 | s:JNZ | s:JNZ 0x00139791 |
| 320837 | s:001396da | s:89c8 | s:MOV | s:MOV EAX,ECX |
| 320838 | s:001396dc | s:83e008 | s:AND | s:AND EAX,0x8 |
| 320839 | s:001396df | s:50 | s:PUSH | s:PUSH EAX |
| 320840 | s:001396e0 | s:0fbec3 | s:MOVSX | s:MOVSX EAX,BL |
| 320841 | s:001396e3 | s:50 | s:PUSH | s:PUSH EAX |
| 320842 | s:001396e4 | s:57 | s:PUSH | s:PUSH EDI |
| 320843 | s:001396e5 | s:894dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],ECX |
| 320844 | s:001396e8 | s:e8ebfdffff | s:CALL | s:CALL 0x001394d8 |
| 320845 | s:001396ed | s:89c7 | s:MOV | s:MOV EDI,EAX |
| 320846 | s:001396ef | s:83c40c | s:ADD | s:ADD ESP,0xc |
| 320847 | s:001396f2 | s:8b4dfc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x4] |
| 320848 | s:001396f5 | s:85ff | s:TEST | s:TEST EDI,EDI |
| 320849 | s:001396f7 | s:0f85cbfeffff | s:JNZ | s:JNZ 0x001395c8 |
| 320850 | s:001396fd | s:e98f000000 | s:JMP | s:JMP 0x00139791 |
| 320851 | s:00139704 | s:f6c101 | s:TEST | s:TEST CL,0x1 |
| 320852 | s:00139707 | s:753b | s:JNZ | s:JNZ 0x00139744 |
| 320853 | s:00139709 | s:8a4701 | s:MOV | s:MOV AL,byte ptr [EDI + 0x1] |
| 320854 | s:0013970c | s:84c0 | s:TEST | s:TEST AL,AL |
| 320855 | s:0013970e | s:7434 | s:JZ | s:JZ 0x00139744 |
| 320856 | s:00139710 | s:0fbec0 | s:MOVSX | s:MOVSX EAX,AL |
| 320857 | s:00139713 | s:50 | s:PUSH | s:PUSH EAX |
| 320858 | s:00139714 | s:68ad951300 | s:PUSH | s:PUSH 0x1395ad |
| 320859 | s:00139719 | s:894dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],ECX |
| 320860 | s:0013971c | s:e8bffdfeff | s:CALL | s:CALL 0x001294e0 |
| 320861 | s:00139721 | s:83c408 | s:ADD | s:ADD ESP,0x8 |
| 320862 | s:00139724 | s:8b4dfc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x4] |
| 320863 | s:00139727 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320864 | s:00139729 | s:7419 | s:JZ | s:JZ 0x00139744 |
| 320865 | s:0013972b | s:8a1f | s:MOV | s:MOV BL,byte ptr [EDI] |
| 320866 | s:0013972d | s:47 | s:INC | s:INC EDI |
| 320867 | s:0013972e | s:84db | s:TEST | s:TEST BL,BL |
| 320868 | s:00139730 | s:7503 | s:JNZ | s:JNZ 0x00139735 |
| 320869 | s:00139732 | s:b35c | s:MOV | s:MOV BL,0x5c |
| 320870 | s:00139734 | s:4f | s:DEC | s:DEC EDI |
| 320871 | s:00139735 | s:8a06 | s:MOV | s:MOV AL,byte ptr [ESI] |
| 320872 | s:00139737 | s:46 | s:INC | s:INC ESI |
| 320873 | s:00139738 | s:38c3 | s:CMP | s:CMP BL,AL |
| 320874 | s:0013973a | s:0f8488feffff | s:JZ | s:JZ 0x001395c8 |
| 320875 | s:00139740 | s:eb4f | s:JMP | s:JMP 0x00139791 |
| 320876 | s:00139744 | s:80fb5c | s:CMP | s:CMP BL,0x5c |
| 320877 | s:00139747 | s:7405 | s:JZ | s:JZ 0x0013974e |
| 320878 | s:00139749 | s:80fb2f | s:CMP | s:CMP BL,0x2f |
| 320879 | s:0013974c | s:7512 | s:JNZ | s:JNZ 0x00139760 |
| 320880 | s:0013974e | s:8a06 | s:MOV | s:MOV AL,byte ptr [ESI] |
| 320881 | s:00139750 | s:3c5c | s:CMP | s:CMP AL,0x5c |
| 320882 | s:00139752 | s:7404 | s:JZ | s:JZ 0x00139758 |
| 320883 | s:00139754 | s:3c2f | s:CMP | s:CMP AL,0x2f |
| 320884 | s:00139756 | s:7508 | s:JNZ | s:JNZ 0x00139760 |
| 320885 | s:00139758 | s:46 | s:INC | s:INC ESI |
| 320886 | s:00139759 | s:e96afeffff | s:JMP | s:JMP 0x001395c8 |
| 320887 | s:00139760 | s:f6c108 | s:TEST | s:TEST CL,0x8 |
| 320888 | s:00139763 | s:7513 | s:JNZ | s:JNZ 0x00139778 |
| 320889 | s:00139765 | s:8a06 | s:MOV | s:MOV AL,byte ptr [ESI] |
| 320890 | s:00139767 | s:46 | s:INC | s:INC ESI |
| 320891 | s:00139768 | s:38c3 | s:CMP | s:CMP BL,AL |
| 320892 | s:0013976a | s:0f8458feffff | s:JZ | s:JZ 0x001395c8 |
| 320893 | s:00139770 | s:eb1f | s:JMP | s:JMP 0x00139791 |
| 320894 | s:00139774 | s:31c0 | s:XOR | s:XOR EAX,EAX |
| 320895 | s:00139776 | s:eb1e | s:JMP | s:JMP 0x00139796 |
| 320896 | s:00139778 | s:0fb6c3 | s:MOVZX | s:MOVZX EAX,BL |
| 320897 | s:0013977b | s:0fb616 | s:MOVZX | s:MOVZX EDX,byte ptr [ESI] |
| 320898 | s:0013977e | s:8a92f1021c00 | s:MOV | s:MOV DL,byte ptr [EDX + 0x1c02f1] |
| 320899 | s:00139784 | s:46 | s:INC | s:INC ESI |
| 320900 | s:00139785 | s:3890f1021c00 | s:CMP | s:CMP byte ptr [EAX + 0x1c02f1],DL |
| 320901 | s:0013978b | s:0f8437feffff | s:JZ | s:JZ 0x001395c8 |
| 320902 | s:00139791 | s:b801000000 | s:MOV | s:MOV EAX,0x1 |
| 320903 | s:00139796 | s:8d65f0 | s:LEA | s:LEA ESP,[EBP + -0x10] |
| 320904 | s:00139799 | s:5b | s:POP | s:POP EBX |
| 320905 | s:0013979a | s:5e | s:POP | s:POP ESI |
| 320906 | s:0013979b | s:5f | s:POP | s:POP EDI |
| 320907 | s:0013979c | s:c9 | s:LEAVE | s:LEAVE |
| 320908 | s:0013979d | s:c3 | s:RET | s:RET |
| 320909 | s:001398a0 | s:55 | s:PUSH | s:PUSH EBP |
| 320910 | s:001398a1 | s:89e5 | s:MOV | s:MOV EBP,ESP |
| 320911 | s:001398a3 | s:83ec48 | s:SUB | s:SUB ESP,0x48 |
| 320912 | s:001398a6 | s:57 | s:PUSH | s:PUSH EDI |
| 320913 | s:001398a7 | s:56 | s:PUSH | s:PUSH ESI |
| 320914 | s:001398a8 | s:53 | s:PUSH | s:PUSH EBX |
| 320915 | s:001398a9 | s:8d45d8 | s:LEA | s:LEA EAX,[EBP + -0x28] |
| 320916 | s:001398ac | s:8945d4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EAX |
| 320917 | s:001398af | s:8b5508 | s:MOV | s:MOV EDX,dword ptr [EBP + 0x8] |
| 320918 | s:001398b2 | s:8955f0 | s:MOV | s:MOV dword ptr [EBP + -0x10],EDX |
| 320919 | s:001398b5 | s:8b550c | s:MOV | s:MOV EDX,dword ptr [EBP + 0xc] |
| 320920 | s:001398b8 | s:8955f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],EDX |
| 320921 | s:001398bb | s:8b4d10 | s:MOV | s:MOV ECX,dword ptr [EBP + 0x10] |
| 320922 | s:001398be | s:894de8 | s:MOV | s:MOV dword ptr [EBP + -0x18],ECX |
| 320923 | s:001398c1 | s:8b4d14 | s:MOV | s:MOV ECX,dword ptr [EBP + 0x14] |
| 320924 | s:001398c4 | s:894dec | s:MOV | s:MOV dword ptr [EBP + -0x14],ECX |
| 320925 | s:001398c7 | s:8b45e8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x18] |
| 320926 | s:001398ca | s:8945b8 | s:MOV | s:MOV dword ptr [EBP + -0x48],EAX |
| 320927 | s:001398cd | s:8b7dec | s:MOV | s:MOV EDI,dword ptr [EBP + -0x14] |
| 320928 | s:001398d0 | s:8b75f0 | s:MOV | s:MOV ESI,dword ptr [EBP + -0x10] |
| 320929 | s:001398d3 | s:8b5df4 | s:MOV | s:MOV EBX,dword ptr [EBP + -0xc] |
| 320930 | s:001398d6 | s:85ff | s:TEST | s:TEST EDI,EDI |
| 320931 | s:001398d8 | s:755e | s:JNZ | s:JNZ 0x00139938 |
| 320932 | s:001398da | s:39d8 | s:CMP | s:CMP EAX,EBX |
| 320933 | s:001398dc | s:760a | s:JBE | s:JBE 0x001398e8 |
| 320934 | s:001398de | s:89f0 | s:MOV | s:MOV EAX,ESI |
| 320935 | s:001398e0 | s:89da | s:MOV | s:MOV EDX,EBX |
| 320936 | s:001398e2 | s:f775b8 | s:DIV | s:DIV dword ptr [EBP + -0x48] |
| 320937 | s:001398e5 | s:eb24 | s:JMP | s:JMP 0x0013990b |
| 320938 | s:001398e8 | s:837db800 | s:CMP | s:CMP dword ptr [EBP + -0x48],0x0 |
| 320939 | s:001398ec | s:750d | s:JNZ | s:JNZ 0x001398fb |
| 320940 | s:001398ee | s:b801000000 | s:MOV | s:MOV EAX,0x1 |
| 320941 | s:001398f3 | s:31d2 | s:XOR | s:XOR EDX,EDX |
| 320942 | s:001398f5 | s:f775b8 | s:DIV | s:DIV dword ptr [EBP + -0x48] |
| 320943 | s:001398f8 | s:8945b8 | s:MOV | s:MOV dword ptr [EBP + -0x48],EAX |
| 320944 | s:001398fb | s:89d8 | s:MOV | s:MOV EAX,EBX |
| 320945 | s:001398fd | s:31d2 | s:XOR | s:XOR EDX,EDX |
| 320946 | s:001398ff | s:f775b8 | s:DIV | s:DIV dword ptr [EBP + -0x48] |
| 320947 | s:00139902 | s:89c7 | s:MOV | s:MOV EDI,EAX |
| 320948 | s:00139904 | s:89d3 | s:MOV | s:MOV EBX,EDX |
| 320949 | s:00139906 | s:89f0 | s:MOV | s:MOV EAX,ESI |
| 320950 | s:00139908 | s:f775b8 | s:DIV | s:DIV dword ptr [EBP + -0x48] |
| 320951 | s:0013990b | s:8945d0 | s:MOV | s:MOV dword ptr [EBP + -0x30],EAX |
| 320952 | s:0013990e | s:89d6 | s:MOV | s:MOV ESI,EDX |
| 320953 | s:00139910 | s:837dd400 | s:CMP | s:CMP dword ptr [EBP + -0x2c],0x0 |
| 320954 | s:00139914 | s:0f8436010000 | s:JZ | s:JZ 0x00139a50 |
| 320955 | s:0013991a | s:8975e0 | s:MOV | s:MOV dword ptr [EBP + -0x20],ESI |
| 320956 | s:0013991d | s:c745e400000000 | s:MOV | s:MOV dword ptr [EBP + -0x1c],0x0 |
| 320957 | s:00139924 | s:8b55d4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x2c] |
| 320958 | s:00139927 | s:8b4de0 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x20] |
| 320959 | s:0013992a | s:890a | s:MOV | s:MOV dword ptr [EDX],ECX |
| 320960 | s:0013992c | s:8b4de4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x1c] |
| 320961 | s:0013992f | s:894a04 | s:MOV | s:MOV dword ptr [EDX + 0x4],ECX |
| 320962 | s:00139932 | s:e919010000 | s:JMP | s:JMP 0x00139a50 |
| 320963 | s:00139938 | s:39df | s:CMP | s:CMP EDI,EBX |
| 320964 | s:0013993a | s:761c | s:JBE | s:JBE 0x00139958 |
| 320965 | s:0013993c | s:31ff | s:XOR | s:XOR EDI,EDI |
| 320966 | s:0013993e | s:897dd0 | s:MOV | s:MOV dword ptr [EBP + -0x30],EDI |
| 320967 | s:00139941 | s:8975e0 | s:MOV | s:MOV dword ptr [EBP + -0x20],ESI |
| 320968 | s:00139944 | s:895de4 | s:MOV | s:MOV dword ptr [EBP + -0x1c],EBX |
| 320969 | s:00139947 | s:8b45e0 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x20] |
| 320970 | s:0013994a | s:8945d8 | s:MOV | s:MOV dword ptr [EBP + -0x28],EAX |
| 320971 | s:0013994d | s:8b45e4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x1c] |
| 320972 | s:00139950 | s:8945dc | s:MOV | s:MOV dword ptr [EBP + -0x24],EAX |
| 320973 | s:00139953 | s:e9f8000000 | s:JMP | s:JMP 0x00139a50 |
| 320974 | s:00139958 | s:0fbdc7 | s:BSR | s:BSR EAX,EDI |
| 320975 | s:0013995b | s:341f | s:XOR | s:XOR AL,0x1f |
| 320976 | s:0013995d | s:8945cc | s:MOV | s:MOV dword ptr [EBP + -0x34],EAX |
| 320977 | s:00139960 | s:85c0 | s:TEST | s:TEST EAX,EAX |
| 320978 | s:00139962 | s:7544 | s:JNZ | s:JNZ 0x001399a8 |
| 320979 | s:00139964 | s:39fb | s:CMP | s:CMP EBX,EDI |
| 320980 | s:00139966 | s:7705 | s:JA | s:JA 0x0013996d |
| 320981 | s:00139968 | s:3975b8 | s:CMP | s:CMP dword ptr [EBP + -0x48],ESI |
| 320982 | s:0013996b | s:770f | s:JA | s:JA 0x0013997c |
| 320983 | s:0013996d | s:c745d001000000 | s:MOV | s:MOV dword ptr [EBP + -0x30],0x1 |
| 320984 | s:00139974 | s:2b75b8 | s:SUB | s:SUB ESI,dword ptr [EBP + -0x48] |
| 320985 | s:00139977 | s:19fb | s:SBB | s:SBB EBX,EDI |
| 320986 | s:00139979 | s:eb07 | s:JMP | s:JMP 0x00139982 |
| 320987 | s:0013997c | s:8b55cc | s:MOV | s:MOV EDX,dword ptr [EBP + -0x34] |
| 320988 | s:0013997f | s:8955d0 | s:MOV | s:MOV dword ptr [EBP + -0x30],EDX |
| 320989 | s:00139982 | s:31ff | s:XOR | s:XOR EDI,EDI |
| 320990 | s:00139984 | s:837dd400 | s:CMP | s:CMP dword ptr [EBP + -0x2c],0x0 |
| 320991 | s:00139988 | s:0f84c2000000 | s:JZ | s:JZ 0x00139a50 |
| 320992 | s:0013998e | s:8975e0 | s:MOV | s:MOV dword ptr [EBP + -0x20],ESI |
| 320993 | s:00139991 | s:895de4 | s:MOV | s:MOV dword ptr [EBP + -0x1c],EBX |
| 320994 | s:00139994 | s:8b4dd4 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x2c] |
| 320995 | s:00139997 | s:8b45e0 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x20] |
| 320996 | s:0013999a | s:8901 | s:MOV | s:MOV dword ptr [ECX],EAX |
| 320997 | s:0013999c | s:8b45e4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x1c] |
| 320998 | s:0013999f | s:894104 | s:MOV | s:MOV dword ptr [ECX + 0x4],EAX |
| 320999 | s:001399a2 | s:e9a9000000 | s:JMP | s:JMP 0x00139a50 |
| 321000 | s:001399a8 | s:ba20000000 | s:MOV | s:MOV EDX,0x20 |
| 321001 | s:001399ad | s:2b55cc | s:SUB | s:SUB EDX,dword ptr [EBP + -0x34] |
| 321002 | s:001399b0 | s:8955c8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EDX |
| 321003 | s:001399b3 | s:8b4dcc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x34] |
| 321004 | s:001399b6 | s:d3e7 | s:SHL | s:SHL EDI,CL |
| 321005 | s:001399b8 | s:897dbc | s:MOV | s:MOV dword ptr [EBP + -0x44],EDI |
| 321006 | s:001399bb | s:8b45b8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x48] |
| 321007 | s:001399be | s:89d1 | s:MOV | s:MOV ECX,EDX |
| 321008 | s:001399c0 | s:d3e8 | s:SHR | s:SHR EAX,CL |
| 321009 | s:001399c2 | s:09c7 | s:OR | s:OR EDI,EAX |
| 321010 | s:001399c4 | s:8b4dcc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x34] |
| 321011 | s:001399c7 | s:d365b8 | s:SHL | s:SHL dword ptr [EBP + -0x48],CL |
| 321012 | s:001399ca | s:89d8 | s:MOV | s:MOV EAX,EBX |
| 321013 | s:001399cc | s:89d1 | s:MOV | s:MOV ECX,EDX |
| 321014 | s:001399ce | s:d3e8 | s:SHR | s:SHR EAX,CL |
| 321015 | s:001399d0 | s:8945c4 | s:MOV | s:MOV dword ptr [EBP + -0x3c],EAX |
| 321016 | s:001399d3 | s:8b4dcc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x34] |
| 321017 | s:001399d6 | s:d3e3 | s:SHL | s:SHL EBX,CL |
| 321018 | s:001399d8 | s:895dbc | s:MOV | s:MOV dword ptr [EBP + -0x44],EBX |
| 321019 | s:001399db | s:89f0 | s:MOV | s:MOV EAX,ESI |
| 321020 | s:001399dd | s:89d1 | s:MOV | s:MOV ECX,EDX |
| 321021 | s:001399df | s:d3e8 | s:SHR | s:SHR EAX,CL |
| 321022 | s:001399e1 | s:09c3 | s:OR | s:OR EBX,EAX |
| 321023 | s:001399e3 | s:8b4dcc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x34] |
| 321024 | s:001399e6 | s:d3e6 | s:SHL | s:SHL ESI,CL |
| 321025 | s:001399e8 | s:89d8 | s:MOV | s:MOV EAX,EBX |
| 321026 | s:001399ea | s:8b55c4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x3c] |
| 321027 | s:001399ed | s:f7f7 | s:DIV | s:DIV EDI |
| 321028 | s:001399ef | s:8945d0 | s:MOV | s:MOV dword ptr [EBP + -0x30],EAX |
| 321029 | s:001399f2 | s:89d3 | s:MOV | s:MOV EBX,EDX |
| 321030 | s:001399f4 | s:f765b8 | s:MUL | s:MUL dword ptr [EBP + -0x48] |
| 321031 | s:001399f7 | s:8945c0 | s:MOV | s:MOV dword ptr [EBP + -0x40],EAX |
| 321032 | s:001399fa | s:8955bc | s:MOV | s:MOV dword ptr [EBP + -0x44],EDX |
| 321033 | s:001399fd | s:39da | s:CMP | s:CMP EDX,EBX |
| 321034 | s:001399ff | s:7706 | s:JA | s:JA 0x00139a07 |
| 321035 | s:00139a01 | s:7518 | s:JNZ | s:JNZ 0x00139a1b |
| 321036 | s:00139a03 | s:39f0 | s:CMP | s:CMP EAX,ESI |
| 321037 | s:00139a05 | s:7614 | s:JBE | s:JBE 0x00139a1b |
| 321038 | s:00139a07 | s:ff4dd0 | s:DEC | s:DEC dword ptr [EBP + -0x30] |
| 321039 | s:00139a0a | s:8b4dbc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x44] |
| 321040 | s:00139a0d | s:8b45c0 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x40] |
| 321041 | s:00139a10 | s:2b45b8 | s:SUB | s:SUB EAX,dword ptr [EBP + -0x48] |
| 321042 | s:00139a13 | s:19f9 | s:SBB | s:SBB ECX,EDI |
| 321043 | s:00139a15 | s:894dbc | s:MOV | s:MOV dword ptr [EBP + -0x44],ECX |
| 321044 | s:00139a18 | s:8945c0 | s:MOV | s:MOV dword ptr [EBP + -0x40],EAX |
| 321045 | s:00139a1b | s:31ff | s:XOR | s:XOR EDI,EDI |
| 321046 | s:00139a1d | s:837dd400 | s:CMP | s:CMP dword ptr [EBP + -0x2c],0x0 |
| 321047 | s:00139a21 | s:742d | s:JZ | s:JZ 0x00139a50 |
| 321048 | s:00139a23 | s:2b75c0 | s:SUB | s:SUB ESI,dword ptr [EBP + -0x40] |
| 321049 | s:00139a26 | s:1b5dbc | s:SBB | s:SBB EBX,dword ptr [EBP + -0x44] |
| 321050 | s:00139a29 | s:89d8 | s:MOV | s:MOV EAX,EBX |
| 321051 | s:00139a2b | s:8b4dc8 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x38] |
| 321052 | s:00139a2e | s:d3e0 | s:SHL | s:SHL EAX,CL |
| 321053 | s:00139a30 | s:8b4dcc | s:MOV | s:MOV ECX,dword ptr [EBP + -0x34] |
| 321054 | s:00139a33 | s:d3ee | s:SHR | s:SHR ESI,CL |
| 321055 | s:00139a35 | s:8975c0 | s:MOV | s:MOV dword ptr [EBP + -0x40],ESI |
| 321056 | s:00139a38 | s:09f0 | s:OR | s:OR EAX,ESI |
| 321057 | s:00139a3a | s:8945e0 | s:MOV | s:MOV dword ptr [EBP + -0x20],EAX |
| 321058 | s:00139a3d | s:d3eb | s:SHR | s:SHR EBX,CL |
| 321059 | s:00139a3f | s:895de4 | s:MOV | s:MOV dword ptr [EBP + -0x1c],EBX |
| 321060 | s:00139a42 | s:8b45d4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x2c] |
| 321061 | s:00139a45 | s:8b55e0 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x20] |
| 321062 | s:00139a48 | s:8910 | s:MOV | s:MOV dword ptr [EAX],EDX |
| 321063 | s:00139a4a | s:8b55e4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x1c] |
| 321064 | s:00139a4d | s:895004 | s:MOV | s:MOV dword ptr [EAX + 0x4],EDX |
| 321065 | s:00139a50 | s:8b4dd0 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x30] |
| 321066 | s:00139a53 | s:894df8 | s:MOV | s:MOV dword ptr [EBP + -0x8],ECX |
| 321067 | s:00139a56 | s:897dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],EDI |
| 321068 | s:00139a59 | s:8b75d8 | s:MOV | s:MOV ESI,dword ptr [EBP + -0x28] |
| 321069 | s:00139a5c | s:8b7ddc | s:MOV | s:MOV EDI,dword ptr [EBP + -0x24] |
| 321070 | s:00139a5f | s:89f0 | s:MOV | s:MOV EAX,ESI |
| 321071 | s:00139a61 | s:89fa | s:MOV | s:MOV EDX,EDI |
| 321072 | s:00139a63 | s:8d65ac | s:LEA | s:LEA ESP,[EBP + -0x54] |
| 321073 | s:00139a66 | s:5b | s:POP | s:POP EBX |
| 321074 | s:00139a67 | s:5e | s:POP | s:POP ESI |
| 321075 | s:00139a68 | s:5f | s:POP | s:POP EDI |
| 321076 | s:00139a69 | s:c9 | s:LEAVE | s:LEAVE |
| 321077 | s:00139a6a | s:c3 | s:RET | s:RET |
| 321078 | s:00139b70 | s:55 | s:PUSH | s:PUSH EBP |
| 321079 | s:00139b71 | s:89e5 | s:MOV | s:MOV EBP,ESP |
| 321080 | s:00139b73 | s:83ec38 | s:SUB | s:SUB ESP,0x38 |
| 321081 | s:00139b76 | s:57 | s:PUSH | s:PUSH EDI |
| 321082 | s:00139b77 | s:56 | s:PUSH | s:PUSH ESI |
| 321083 | s:00139b78 | s:53 | s:PUSH | s:PUSH EBX |
| 321084 | s:00139b79 | s:8b4508 | s:MOV | s:MOV EAX,dword ptr [EBP + 0x8] |
| 321085 | s:00139b7c | s:8945f0 | s:MOV | s:MOV dword ptr [EBP + -0x10],EAX |
| 321086 | s:00139b7f | s:8b450c | s:MOV | s:MOV EAX,dword ptr [EBP + 0xc] |
| 321087 | s:00139b82 | s:8945f4 | s:MOV | s:MOV dword ptr [EBP + -0xc],EAX |
| 321088 | s:00139b85 | s:8b5510 | s:MOV | s:MOV EDX,dword ptr [EBP + 0x10] |
| 321089 | s:00139b88 | s:8955e8 | s:MOV | s:MOV dword ptr [EBP + -0x18],EDX |
| 321090 | s:00139b8b | s:8b5514 | s:MOV | s:MOV EDX,dword ptr [EBP + 0x14] |
| 321091 | s:00139b8e | s:8955ec | s:MOV | s:MOV dword ptr [EBP + -0x14],EDX |
| 321092 | s:00139b91 | s:8b5de8 | s:MOV | s:MOV EBX,dword ptr [EBP + -0x18] |
| 321093 | s:00139b94 | s:8b7dec | s:MOV | s:MOV EDI,dword ptr [EBP + -0x14] |
| 321094 | s:00139b97 | s:8b4df0 | s:MOV | s:MOV ECX,dword ptr [EBP + -0x10] |
| 321095 | s:00139b9a | s:894ddc | s:MOV | s:MOV dword ptr [EBP + -0x24],ECX |
| 321096 | s:00139b9d | s:8b45f4 | s:MOV | s:MOV EAX,dword ptr [EBP + -0xc] |
| 321097 | s:00139ba0 | s:8945c8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EAX |
| 321098 | s:00139ba3 | s:85ff | s:TEST | s:TEST EDI,EDI |
| 321099 | s:00139ba5 | s:753d | s:JNZ | s:JNZ 0x00139be4 |
| 321100 | s:00139ba7 | s:39c3 | s:CMP | s:CMP EBX,EAX |
| 321101 | s:00139ba9 | s:7611 | s:JBE | s:JBE 0x00139bbc |
| 321102 | s:00139bab | s:89c8 | s:MOV | s:MOV EAX,ECX |
| 321103 | s:00139bad | s:8b55c8 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x38] |
| 321104 | s:00139bb0 | s:f7f3 | s:DIV | s:DIV EBX |
| 321105 | s:00139bb2 | s:89c6 | s:MOV | s:MOV ESI,EAX |
| 321106 | s:00139bb4 | s:e9ba000000 | s:JMP | s:JMP 0x00139c73 |
| 321107 | s:00139bbc | s:85db | s:TEST | s:TEST EBX,EBX |
| 321108 | s:00139bbe | s:750b | s:JNZ | s:JNZ 0x00139bcb |
| 321109 | s:00139bc0 | s:b801000000 | s:MOV | s:MOV EAX,0x1 |
| 321110 | s:00139bc5 | s:31d2 | s:XOR | s:XOR EDX,EDX |
| 321111 | s:00139bc7 | s:f7f3 | s:DIV | s:DIV EBX |
| 321112 | s:00139bc9 | s:89c3 | s:MOV | s:MOV EBX,EAX |
| 321113 | s:00139bcb | s:8b45c8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x38] |
| 321114 | s:00139bce | s:31d2 | s:XOR | s:XOR EDX,EDX |
| 321115 | s:00139bd0 | s:f7f3 | s:DIV | s:DIV EBX |
| 321116 | s:00139bd2 | s:89c7 | s:MOV | s:MOV EDI,EAX |
| 321117 | s:00139bd4 | s:8955c8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EDX |
| 321118 | s:00139bd7 | s:8b45dc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x24] |
| 321119 | s:00139bda | s:f7f3 | s:DIV | s:DIV EBX |
| 321120 | s:00139bdc | s:89c6 | s:MOV | s:MOV ESI,EAX |
| 321121 | s:00139bde | s:e990000000 | s:JMP | s:JMP 0x00139c73 |
| 321122 | s:00139be4 | s:397dc8 | s:CMP | s:CMP dword ptr [EBP + -0x38],EDI |
| 321123 | s:00139be7 | s:730b | s:JNC | s:JNC 0x00139bf4 |
| 321124 | s:00139be9 | s:31ff | s:XOR | s:XOR EDI,EDI |
| 321125 | s:00139beb | s:89fe | s:MOV | s:MOV ESI,EDI |
| 321126 | s:00139bed | s:e981000000 | s:JMP | s:JMP 0x00139c73 |
| 321127 | s:00139bf4 | s:0fbdc7 | s:BSR | s:BSR EAX,EDI |
| 321128 | s:00139bf7 | s:89c6 | s:MOV | s:MOV ESI,EAX |
| 321129 | s:00139bf9 | s:83f61f | s:XOR | s:XOR ESI,0x1f |
| 321130 | s:00139bfc | s:7512 | s:JNZ | s:JNZ 0x00139c10 |
| 321131 | s:00139bfe | s:397dc8 | s:CMP | s:CMP dword ptr [EBP + -0x38],EDI |
| 321132 | s:00139c01 | s:7705 | s:JA | s:JA 0x00139c08 |
| 321133 | s:00139c03 | s:395ddc | s:CMP | s:CMP dword ptr [EBP + -0x24],EBX |
| 321134 | s:00139c06 | s:7269 | s:JC | s:JC 0x00139c71 |
| 321135 | s:00139c08 | s:be01000000 | s:MOV | s:MOV ESI,0x1 |
| 321136 | s:00139c0d | s:eb62 | s:JMP | s:JMP 0x00139c71 |
| 321137 | s:00139c10 | s:ba20000000 | s:MOV | s:MOV EDX,0x20 |
| 321138 | s:00139c15 | s:29f2 | s:SUB | s:SUB EDX,ESI |
| 321139 | s:00139c17 | s:89f1 | s:MOV | s:MOV ECX,ESI |
| 321140 | s:00139c19 | s:d3e7 | s:SHL | s:SHL EDI,CL |
| 321141 | s:00139c1b | s:897dcc | s:MOV | s:MOV dword ptr [EBP + -0x34],EDI |
| 321142 | s:00139c1e | s:89d8 | s:MOV | s:MOV EAX,EBX |
| 321143 | s:00139c20 | s:89d1 | s:MOV | s:MOV ECX,EDX |
| 321144 | s:00139c22 | s:d3e8 | s:SHR | s:SHR EAX,CL |
| 321145 | s:00139c24 | s:09c7 | s:OR | s:OR EDI,EAX |
| 321146 | s:00139c26 | s:89f1 | s:MOV | s:MOV ECX,ESI |
| 321147 | s:00139c28 | s:d3e3 | s:SHL | s:SHL EBX,CL |
| 321148 | s:00139c2a | s:8b45c8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x38] |
| 321149 | s:00139c2d | s:89d1 | s:MOV | s:MOV ECX,EDX |
| 321150 | s:00139c2f | s:d3e8 | s:SHR | s:SHR EAX,CL |
| 321151 | s:00139c31 | s:8945d4 | s:MOV | s:MOV dword ptr [EBP + -0x2c],EAX |
| 321152 | s:00139c34 | s:8b45c8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x38] |
| 321153 | s:00139c37 | s:89f1 | s:MOV | s:MOV ECX,ESI |
| 321154 | s:00139c39 | s:d3e0 | s:SHL | s:SHL EAX,CL |
| 321155 | s:00139c3b | s:8945cc | s:MOV | s:MOV dword ptr [EBP + -0x34],EAX |
| 321156 | s:00139c3e | s:8b45dc | s:MOV | s:MOV EAX,dword ptr [EBP + -0x24] |
| 321157 | s:00139c41 | s:89d1 | s:MOV | s:MOV ECX,EDX |
| 321158 | s:00139c43 | s:d3e8 | s:SHR | s:SHR EAX,CL |
| 321159 | s:00139c45 | s:8b55cc | s:MOV | s:MOV EDX,dword ptr [EBP + -0x34] |
| 321160 | s:00139c48 | s:09c2 | s:OR | s:OR EDX,EAX |
| 321161 | s:00139c4a | s:8955c8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EDX |
| 321162 | s:00139c4d | s:89f1 | s:MOV | s:MOV ECX,ESI |
| 321163 | s:00139c4f | s:d365dc | s:SHL | s:SHL dword ptr [EBP + -0x24],CL |
| 321164 | s:00139c52 | s:89d0 | s:MOV | s:MOV EAX,EDX |
| 321165 | s:00139c54 | s:8b55d4 | s:MOV | s:MOV EDX,dword ptr [EBP + -0x2c] |
| 321166 | s:00139c57 | s:f7f7 | s:DIV | s:DIV EDI |
| 321167 | s:00139c59 | s:89c6 | s:MOV | s:MOV ESI,EAX |
| 321168 | s:00139c5b | s:8955c8 | s:MOV | s:MOV dword ptr [EBP + -0x38],EDX |
| 321169 | s:00139c5e | s:f7e3 | s:MUL | s:MUL EBX |
| 321170 | s:00139c60 | s:89c3 | s:MOV | s:MOV EBX,EAX |
| 321171 | s:00139c62 | s:89d7 | s:MOV | s:MOV EDI,EDX |
| 321172 | s:00139c64 | s:397dc8 | s:CMP | s:CMP dword ptr [EBP + -0x38],EDI |
| 321173 | s:00139c67 | s:7207 | s:JC | s:JC 0x00139c70 |
| 321174 | s:00139c69 | s:7506 | s:JNZ | s:JNZ 0x00139c71 |
| 321175 | s:00139c6b | s:395ddc | s:CMP | s:CMP dword ptr [EBP + -0x24],EBX |
| 321176 | s:00139c6e | s:7301 | s:JNC | s:JNC 0x00139c71 |
| 321177 | s:00139c70 | s:4e | s:DEC | s:DEC ESI |
| 321178 | s:00139c71 | s:31ff | s:XOR | s:XOR EDI,EDI |
| 321179 | s:00139c73 | s:8975f8 | s:MOV | s:MOV dword ptr [EBP + -0x8],ESI |
| 321180 | s:00139c76 | s:897dfc | s:MOV | s:MOV dword ptr [EBP + -0x4],EDI |
| 321181 | s:00139c79 | s:8b45f8 | s:MOV | s:MOV EAX,dword ptr [EBP + -0x8] |
| 321182 | s:00139c7c | s:8b55fc | s:MOV | s:MOV EDX,dword ptr [EBP + -0x4] |
| 321183 | s:00139c7f | s:8d65bc | s:LEA | s:LEA ESP,[EBP + -0x44] |
| 321184 | s:00139c82 | s:5b | s:POP | s:POP EBX |
| 321185 | s:00139c83 | s:5e | s:POP | s:POP ESI |
| 321186 | s:00139c84 | s:5f | s:POP | s:POP EDI |
| 321187 | s:00139c85 | s:c9 | s:LEAVE | s:LEAVE |
| 321188 | s:00139c86 | s:c3 | s:RET | s:RET |
