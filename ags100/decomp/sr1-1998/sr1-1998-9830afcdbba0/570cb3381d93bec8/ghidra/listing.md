<!-- migrated-json-sha256: 5ccac3cebe7f7a38704a1a5c084458fcb4d666d80557ff01f7e611f06f21df8f -->
# listing

> Records: 7856. Typed cells: s string, i integer, f number, b boolean, z null, m missing, o object, a array.

| Record | address | bytes | mnemonic | operands |
|---|---|---|---|---|
| 0 | s:1000:0000 | s:ba2b15 | s:MOV | s:MOV DX,0x152b |
| 1 | s:1000:0003 | s:2e89166802 | s:MOV | s:MOV word ptr CS:[0x268],DX |
| 2 | s:1000:0008 | s:b430 | s:MOV | s:MOV AH,0x30 |
| 3 | s:1000:000a | s:cd21 | s:INT | s:INT 0x21 |
| 4 | s:1000:000c | s:8b2e0200 | s:MOV | s:MOV BP,word ptr [0x2] |
| 5 | s:1000:0010 | s:8b1e2c00 | s:MOV | s:MOV BX,word ptr [0x2c] |
| 6 | s:1000:0014 | s:8eda | s:MOV | s:MOV DS,DX |
| 7 | s:1000:0016 | s:a3b900 | s:MOV | s:MOV [0xb9],AX |
| 8 | s:1000:0019 | s:8c06b700 | s:MOV | s:MOV word ptr [0xb7],ES |
| 9 | s:1000:001d | s:891eb300 | s:MOV | s:MOV word ptr [0xb3],BX |
| 10 | s:1000:0021 | s:892ecb00 | s:MOV | s:MOV word ptr [0xcb],BP |
| 11 | s:1000:0025 | s:e84b01 | s:CALL | s:CALL 0x1000:0173 |
| 12 | s:1000:0028 | s:a1b300 | s:MOV | s:MOV AX,[0xb3] |
| 13 | s:1000:002b | s:8ec0 | s:MOV | s:MOV ES,AX |
| 14 | s:1000:002d | s:33c0 | s:XOR | s:XOR AX,AX |
| 15 | s:1000:002f | s:8bd8 | s:MOV | s:MOV BX,AX |
| 16 | s:1000:0031 | s:8bf8 | s:MOV | s:MOV DI,AX |
| 17 | s:1000:0033 | s:b9ff7f | s:MOV | s:MOV CX,0x7fff |
| 18 | s:1000:0036 | s:fc | s:CLD | s:CLD |
| 19 | s:1000:0037 | s:f2ae | s:SCASB.REPNE | s:SCASB.REPNE ES:DI |
| 20 | s:1000:0039 | s:e343 | s:JCXZ | s:JCXZ 0x1000:007e |
| 21 | s:1000:003b | s:43 | s:INC | s:INC BX |
| 22 | s:1000:003c | s:263805 | s:CMP | s:CMP byte ptr ES:[DI],AL |
| 23 | s:1000:003f | s:75f6 | s:JNZ | s:JNZ 0x1000:0037 |
| 24 | s:1000:0041 | s:80cd80 | s:OR | s:OR CH,0x80 |
| 25 | s:1000:0044 | s:f7d9 | s:NEG | s:NEG CX |
| 26 | s:1000:0046 | s:890eb100 | s:MOV | s:MOV word ptr [0xb1],CX |
| 27 | s:1000:004a | s:b90200 | s:MOV | s:MOV CX,0x2 |
| 28 | s:1000:004d | s:d3e3 | s:SHL | s:SHL BX,CL |
| 29 | s:1000:004f | s:83c310 | s:ADD | s:ADD BX,0x10 |
| 30 | s:1000:0052 | s:83e3f0 | s:AND | s:AND BX,0xfff0 |
| 31 | s:1000:0055 | s:891eb500 | s:MOV | s:MOV word ptr [0xb5],BX |
| 32 | s:1000:0059 | s:8cd2 | s:MOV | s:MOV DX,SS |
| 33 | s:1000:005b | s:2bea | s:SUB | s:SUB BP,DX |
| 34 | s:1000:005d | s:bf2b15 | s:MOV | s:MOV DI,0x152b |
| 35 | s:1000:0060 | s:8ec7 | s:MOV | s:MOV ES,DI |
| 36 | s:1000:0062 | s:268b3ed027 | s:MOV | s:MOV DI,word ptr ES:[0x27d0] |
| 37 | s:1000:0067 | s:81ff0002 | s:CMP | s:CMP DI,0x200 |
| 38 | s:1000:006b | s:7308 | s:JNC | s:JNC 0x1000:0075 |
| 39 | s:1000:006d | s:bf0002 | s:MOV | s:MOV DI,0x200 |
| 40 | s:1000:0070 | s:26893ed027 | s:MOV | s:MOV word ptr ES:[0x27d0],DI |
| 41 | s:1000:0075 | s:b104 | s:MOV | s:MOV CL,0x4 |
| 42 | s:1000:0077 | s:d3ef | s:SHR | s:SHR DI,CL |
| 43 | s:1000:0079 | s:47 | s:INC | s:INC DI |
| 44 | s:1000:007a | s:3bef | s:CMP | s:CMP BP,DI |
| 45 | s:1000:007c | s:7305 | s:JNC | s:JNC 0x1000:0083 |
| 46 | s:1000:007e | s:90 | s:NOP | s:NOP |
| 47 | s:1000:007f | s:0e | s:PUSH | s:PUSH CS |
| 48 | s:1000:0080 | s:e86738 | s:CALL | s:CALL 0x1000:38ea |
| 49 | s:1000:0083 | s:8bdf | s:MOV | s:MOV BX,DI |
| 50 | s:1000:0085 | s:03da | s:ADD | s:ADD BX,DX |
| 51 | s:1000:0087 | s:891ec300 | s:MOV | s:MOV word ptr [0xc3],BX |
| 52 | s:1000:008b | s:891ec700 | s:MOV | s:MOV word ptr [0xc7],BX |
| 53 | s:1000:008f | s:a1b700 | s:MOV | s:MOV AX,[0xb7] |
| 54 | s:1000:0092 | s:2bd8 | s:SUB | s:SUB BX,AX |
| 55 | s:1000:0094 | s:8ec0 | s:MOV | s:MOV ES,AX |
| 56 | s:1000:0096 | s:b44a | s:MOV | s:MOV AH,0x4a |
| 57 | s:1000:0098 | s:57 | s:PUSH | s:PUSH DI |
| 58 | s:1000:0099 | s:cd21 | s:INT | s:INT 0x21 |
| 59 | s:1000:009b | s:5f | s:POP | s:POP DI |
| 60 | s:1000:009c | s:d3e7 | s:SHL | s:SHL DI,CL |
| 61 | s:1000:009e | s:fa | s:CLI | s:CLI |
| 62 | s:1000:009f | s:8ed2 | s:MOV | s:MOV SS,DX |
| 63 | s:1000:00a1 | s:8be7 | s:MOV | s:MOV SP,DI |
| 64 | s:1000:00a3 | s:fb | s:STI | s:STI |
| 65 | s:1000:00a4 | s:b82b15 | s:MOV | s:MOV AX,0x152b |
| 66 | s:1000:00a7 | s:8ec0 | s:MOV | s:MOV ES,AX |
| 67 | s:1000:00a9 | s:26893ed027 | s:MOV | s:MOV word ptr ES:[0x27d0],DI |
| 68 | s:1000:00ae | s:33c0 | s:XOR | s:XOR AX,AX |
| 69 | s:1000:00b0 | s:2e8e066802 | s:MOV | s:MOV ES,word ptr CS:[0x268] |
| 70 | s:1000:00b5 | s:bf1629 | s:MOV | s:MOV DI,0x2916 |
| 71 | s:1000:00b8 | s:b9b429 | s:MOV | s:MOV CX,0x29b4 |
| 72 | s:1000:00bb | s:2bcf | s:SUB | s:SUB CX,DI |
| 73 | s:1000:00bd | s:fc | s:CLD | s:CLD |
| 74 | s:1000:00be | s:f3aa | s:STOSB.REP | s:STOSB.REP ES:DI |
| 75 | s:1000:00c0 | s:833e3c2714 | s:CMP | s:CMP word ptr [0x273c],0x14 |
| 76 | s:1000:00c5 | s:7649 | s:JBE | s:JBE 0x1000:0110 |
| 77 | s:1000:00c7 | s:803eb90003 | s:CMP | s:CMP byte ptr [0xb9],0x3 |
| 78 | s:1000:00cc | s:7242 | s:JC | s:JC 0x1000:0110 |
| 79 | s:1000:00ce | s:7707 | s:JA | s:JA 0x1000:00d7 |
| 80 | s:1000:00d0 | s:803eba001e | s:CMP | s:CMP byte ptr [0xba],0x1e |
| 81 | s:1000:00d5 | s:7239 | s:JC | s:JC 0x1000:0110 |
| 82 | s:1000:00d7 | s:b80158 | s:MOV | s:MOV AX,0x5801 |
| 83 | s:1000:00da | s:bb0200 | s:MOV | s:MOV BX,0x2 |
| 84 | s:1000:00dd | s:cd21 | s:INT | s:INT 0x21 |
| 85 | s:1000:00df | s:722a | s:JC | s:JC 0x1000:010b |
| 86 | s:1000:00e1 | s:b467 | s:MOV | s:MOV AH,0x67 |
| 87 | s:1000:00e3 | s:8b1e3c27 | s:MOV | s:MOV BX,word ptr [0x273c] |
| 88 | s:1000:00e7 | s:cd21 | s:INT | s:INT 0x21 |
| 89 | s:1000:00e9 | s:7220 | s:JC | s:JC 0x1000:010b |
| 90 | s:1000:00eb | s:b448 | s:MOV | s:MOV AH,0x48 |
| 91 | s:1000:00ed | s:bb0100 | s:MOV | s:MOV BX,0x1 |
| 92 | s:1000:00f0 | s:cd21 | s:INT | s:INT 0x21 |
| 93 | s:1000:00f2 | s:7217 | s:JC | s:JC 0x1000:010b |
| 94 | s:1000:00f4 | s:40 | s:INC | s:INC AX |
| 95 | s:1000:00f5 | s:a3cb00 | s:MOV | s:MOV [0xcb],AX |
| 96 | s:1000:00f8 | s:48 | s:DEC | s:DEC AX |
| 97 | s:1000:00f9 | s:8ec0 | s:MOV | s:MOV ES,AX |
| 98 | s:1000:00fb | s:b449 | s:MOV | s:MOV AH,0x49 |
| 99 | s:1000:00fd | s:cd21 | s:INT | s:INT 0x21 |
| 100 | s:1000:00ff | s:720a | s:JC | s:JC 0x1000:010b |
| 101 | s:1000:0101 | s:b80158 | s:MOV | s:MOV AX,0x5801 |
| 102 | s:1000:0104 | s:bb0000 | s:MOV | s:MOV BX,0x0 |
| 103 | s:1000:0107 | s:cd21 | s:INT | s:INT 0x21 |
| 104 | s:1000:0109 | s:7305 | s:JNC | s:JNC 0x1000:0110 |
| 105 | s:1000:010b | s:90 | s:NOP | s:NOP |
| 106 | s:1000:010c | s:0e | s:PUSH | s:PUSH CS |
| 107 | s:1000:010d | s:e8da37 | s:CALL | s:CALL 0x1000:38ea |
| 108 | s:1000:0110 | s:33ed | s:XOR | s:XOR BP,BP |
| 109 | s:1000:0112 | s:55 | s:PUSH | s:PUSH BP |
| 110 | s:1000:0113 | s:58 | s:POP | s:POP AX |
| 111 | s:1000:0114 | s:2e8e066802 | s:MOV | s:MOV ES,word ptr CS:[0x268] |
| 112 | s:1000:0119 | s:bef828 | s:MOV | s:MOV SI,0x28f8 |
| 113 | s:1000:011c | s:bf1629 | s:MOV | s:MOV DI,0x2916 |
| 114 | s:1000:011f | s:e8c100 | s:CALL | s:CALL 0x1000:01e3 |
| 115 | s:1000:0122 | s:ff36af00 | s:PUSH | s:PUSH word ptr [0xaf] |
| 116 | s:1000:0126 | s:ff36ad00 | s:PUSH | s:PUSH word ptr [0xad] |
| 117 | s:1000:012a | s:ff36ab00 | s:PUSH | s:PUSH word ptr [0xab] |
| 118 | s:1000:012e | s:ff36a900 | s:PUSH | s:PUSH word ptr [0xa9] |
| 119 | s:1000:0132 | s:ff36a700 | s:PUSH | s:PUSH word ptr [0xa7] |
| 120 | s:1000:0136 | s:9a3a109013 | s:CALLF | s:CALLF 0x1000:493a |
| 121 | s:1000:013b | s:50 | s:PUSH | s:PUSH AX |
| 122 | s:1000:013c | s:90 | s:NOP | s:NOP |
| 123 | s:1000:013d | s:0e | s:PUSH | s:PUSH CS |
| 124 | s:1000:013e | s:e81202 | s:CALL | s:CALL 0x1000:0353 |
| 125 | s:1000:0141 | s:2e8e066802 | s:MOV | s:MOV ES,word ptr CS:[0x268] |
| 126 | s:1000:0146 | s:56 | s:PUSH | s:PUSH SI |
| 127 | s:1000:0147 | s:57 | s:PUSH | s:PUSH DI |
| 128 | s:1000:0148 | s:be1629 | s:MOV | s:MOV SI,0x2916 |
| 129 | s:1000:014b | s:bf1629 | s:MOV | s:MOV DI,0x2916 |
| 130 | s:1000:014e | s:e8d600 | s:CALL | s:CALL 0x1000:0227 |
| 131 | s:1000:0151 | s:5f | s:POP | s:POP DI |
| 132 | s:1000:0152 | s:5e | s:POP | s:POP SI |
| 133 | s:1000:0153 | s:cb | s:RETF | s:RETF |
| 134 | s:1000:0154 | s:cb | s:RETF | s:RETF |
| 135 | s:1000:0155 | s:8bec | s:MOV | s:MOV BP,SP |
| 136 | s:1000:0157 | s:b44c | s:MOV | s:MOV AH,0x4c |
| 137 | s:1000:0159 | s:8a4604 | s:MOV | s:MOV AL,byte ptr [BP + 0x4] |
| 138 | s:1000:015c | s:cd21 | s:INT | s:INT 0x21 |
| 139 | s:1000:015e | s:ba8800 | s:MOV | s:MOV DX,0x88 |
| 140 | s:1000:0161 | s:1e | s:PUSH | s:PUSH DS |
| 141 | s:1000:0162 | s:52 | s:PUSH | s:PUSH DX |
| 142 | s:1000:0163 | s:90 | s:NOP | s:NOP |
| 143 | s:1000:0164 | s:0e | s:PUSH | s:PUSH CS |
| 144 | s:1000:0165 | s:e86e01 | s:CALL | s:CALL 0x1000:02d6 |
| 145 | s:1000:0168 | s:5a | s:POP | s:POP DX |
| 146 | s:1000:0169 | s:1f | s:POP | s:POP DS |
| 147 | s:1000:016a | s:b80300 | s:MOV | s:MOV AX,0x3 |
| 148 | s:1000:016d | s:50 | s:PUSH | s:PUSH AX |
| 149 | s:1000:016e | s:90 | s:NOP | s:NOP |
| 150 | s:1000:016f | s:0e | s:PUSH | s:PUSH CS |
| 151 | s:1000:0170 | s:e8ef01 | s:CALL | s:CALL 0x1000:0362 |
| 152 | s:1000:0173 | s:1e | s:PUSH | s:PUSH DS |
| 153 | s:1000:0174 | s:b80035 | s:MOV | s:MOV AX,0x3500 |
| 154 | s:1000:0177 | s:cd21 | s:INT | s:INT 0x21 |
| 155 | s:1000:0179 | s:891e9700 | s:MOV | s:MOV word ptr [0x97],BX |
| 156 | s:1000:017d | s:8c069900 | s:MOV | s:MOV word ptr [0x99],ES |
| 157 | s:1000:0181 | s:b80435 | s:MOV | s:MOV AX,0x3504 |
| 158 | s:1000:0184 | s:cd21 | s:INT | s:INT 0x21 |
| 159 | s:1000:0186 | s:891e9b00 | s:MOV | s:MOV word ptr [0x9b],BX |
| 160 | s:1000:018a | s:8c069d00 | s:MOV | s:MOV word ptr [0x9d],ES |
| 161 | s:1000:018e | s:b80535 | s:MOV | s:MOV AX,0x3505 |
| 162 | s:1000:0191 | s:cd21 | s:INT | s:INT 0x21 |
| 163 | s:1000:0193 | s:891e9f00 | s:MOV | s:MOV word ptr [0x9f],BX |
| 164 | s:1000:0197 | s:8c06a100 | s:MOV | s:MOV word ptr [0xa1],ES |
| 165 | s:1000:019b | s:b80635 | s:MOV | s:MOV AX,0x3506 |
| 166 | s:1000:019e | s:cd21 | s:INT | s:INT 0x21 |
| 167 | s:1000:01a0 | s:891ea300 | s:MOV | s:MOV word ptr [0xa3],BX |
| 168 | s:1000:01a4 | s:8c06a500 | s:MOV | s:MOV word ptr [0xa5],ES |
| 169 | s:1000:01a8 | s:b80025 | s:MOV | s:MOV AX,0x2500 |
| 170 | s:1000:01ab | s:8cca | s:MOV | s:MOV DX,CS |
| 171 | s:1000:01ad | s:8eda | s:MOV | s:MOV DS,DX |
| 172 | s:1000:01af | s:ba5e01 | s:MOV | s:MOV DX,0x15e |
| 173 | s:1000:01b2 | s:cd21 | s:INT | s:INT 0x21 |
| 174 | s:1000:01b4 | s:1f | s:POP | s:POP DS |
| 175 | s:1000:01b5 | s:c3 | s:RET | s:RET |
| 176 | s:1000:01b6 | s:1e | s:PUSH | s:PUSH DS |
| 177 | s:1000:01b7 | s:b80025 | s:MOV | s:MOV AX,0x2500 |
| 178 | s:1000:01ba | s:c5169700 | s:LDS | s:LDS DX,[0x97] |
| 179 | s:1000:01be | s:cd21 | s:INT | s:INT 0x21 |
| 180 | s:1000:01c0 | s:1f | s:POP | s:POP DS |
| 181 | s:1000:01c1 | s:1e | s:PUSH | s:PUSH DS |
| 182 | s:1000:01c2 | s:b80425 | s:MOV | s:MOV AX,0x2504 |
| 183 | s:1000:01c5 | s:c5169b00 | s:LDS | s:LDS DX,[0x9b] |
| 184 | s:1000:01c9 | s:cd21 | s:INT | s:INT 0x21 |
| 185 | s:1000:01cb | s:1f | s:POP | s:POP DS |
| 186 | s:1000:01cc | s:1e | s:PUSH | s:PUSH DS |
| 187 | s:1000:01cd | s:b80525 | s:MOV | s:MOV AX,0x2505 |
| 188 | s:1000:01d0 | s:c5169f00 | s:LDS | s:LDS DX,[0x9f] |
| 189 | s:1000:01d4 | s:cd21 | s:INT | s:INT 0x21 |
| 190 | s:1000:01d6 | s:1f | s:POP | s:POP DS |
| 191 | s:1000:01d7 | s:1e | s:PUSH | s:PUSH DS |
| 192 | s:1000:01d8 | s:b80625 | s:MOV | s:MOV AX,0x2506 |
| 193 | s:1000:01db | s:c516a300 | s:LDS | s:LDS DX,[0xa3] |
| 194 | s:1000:01df | s:cd21 | s:INT | s:INT 0x21 |
| 195 | s:1000:01e1 | s:1f | s:POP | s:POP DS |
| 196 | s:1000:01e2 | s:cb | s:RETF | s:RETF |
| 197 | s:1000:01e3 | s:b80001 | s:MOV | s:MOV AX,0x100 |
| 198 | s:1000:01e6 | s:8bd7 | s:MOV | s:MOV DX,DI |
| 199 | s:1000:01e8 | s:8bde | s:MOV | s:MOV BX,SI |
| 200 | s:1000:01ea | s:3bdf | s:CMP | s:CMP BX,DI |
| 201 | s:1000:01ec | s:7419 | s:JZ | s:JZ 0x1000:0207 |
| 202 | s:1000:01ee | s:26803fff | s:CMP | s:CMP byte ptr ES:[BX],0xff |
| 203 | s:1000:01f2 | s:740e | s:JZ | s:JZ 0x1000:0202 |
| 204 | s:1000:01f4 | s:268a4f01 | s:MOV | s:MOV CL,byte ptr ES:[BX + 0x1] |
| 205 | s:1000:01f8 | s:32ed | s:XOR | s:XOR CH,CH |
| 206 | s:1000:01fa | s:3bc8 | s:CMP | s:CMP CX,AX |
| 207 | s:1000:01fc | s:7304 | s:JNC | s:JNC 0x1000:0202 |
| 208 | s:1000:01fe | s:8bc1 | s:MOV | s:MOV AX,CX |
| 209 | s:1000:0200 | s:8bd3 | s:MOV | s:MOV DX,BX |
| 210 | s:1000:0202 | s:83c306 | s:ADD | s:ADD BX,0x6 |
| 211 | s:1000:0205 | s:ebe3 | s:JMP | s:JMP 0x1000:01ea |
| 212 | s:1000:0207 | s:3bd7 | s:CMP | s:CMP DX,DI |
| 213 | s:1000:0209 | s:741b | s:JZ | s:JZ 0x1000:0226 |
| 214 | s:1000:020b | s:8bda | s:MOV | s:MOV BX,DX |
| 215 | s:1000:020d | s:26803f00 | s:CMP | s:CMP byte ptr ES:[BX],0x0 |
| 216 | s:1000:0211 | s:26c607ff | s:MOV | s:MOV byte ptr ES:[BX],0xff |
| 217 | s:1000:0215 | s:06 | s:PUSH | s:PUSH ES |
| 218 | s:1000:0216 | s:7407 | s:JZ | s:JZ 0x1000:021f |
| 219 | s:1000:0218 | s:26ff5f02 | s:CALLF | s:CALLF [BX + 0x2] |
| 220 | s:1000:021c | s:07 | s:POP | s:POP ES |
| 221 | s:1000:021d | s:ebc4 | s:JMP | s:JMP 0x1000:01e3 |
| 222 | s:1000:021f | s:26ff5702 | s:CALL | s:CALL word ptr ES:[BX + 0x2] |
| 223 | s:1000:0223 | s:07 | s:POP | s:POP ES |
| 224 | s:1000:0224 | s:ebbd | s:JMP | s:JMP 0x1000:01e3 |
| 225 | s:1000:0226 | s:c3 | s:RET | s:RET |
| 226 | s:1000:0227 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 227 | s:1000:0229 | s:8bd7 | s:MOV | s:MOV DX,DI |
| 228 | s:1000:022b | s:8bde | s:MOV | s:MOV BX,SI |
| 229 | s:1000:022d | s:3bdf | s:CMP | s:CMP BX,DI |
| 230 | s:1000:022f | s:7417 | s:JZ | s:JZ 0x1000:0248 |
| 231 | s:1000:0231 | s:26803fff | s:CMP | s:CMP byte ptr ES:[BX],0xff |
| 232 | s:1000:0235 | s:740c | s:JZ | s:JZ 0x1000:0243 |
| 233 | s:1000:0237 | s:26386701 | s:CMP | s:CMP byte ptr ES:[BX + 0x1],AH |
| 234 | s:1000:023b | s:7206 | s:JC | s:JC 0x1000:0243 |
| 235 | s:1000:023d | s:268a6701 | s:MOV | s:MOV AH,byte ptr ES:[BX + 0x1] |
| 236 | s:1000:0241 | s:8bd3 | s:MOV | s:MOV DX,BX |
| 237 | s:1000:0243 | s:83c306 | s:ADD | s:ADD BX,0x6 |
| 238 | s:1000:0246 | s:ebe5 | s:JMP | s:JMP 0x1000:022d |
| 239 | s:1000:0248 | s:3bd7 | s:CMP | s:CMP DX,DI |
| 240 | s:1000:024a | s:741b | s:JZ | s:JZ 0x1000:0267 |
| 241 | s:1000:024c | s:8bda | s:MOV | s:MOV BX,DX |
| 242 | s:1000:024e | s:26803f00 | s:CMP | s:CMP byte ptr ES:[BX],0x0 |
| 243 | s:1000:0252 | s:26c607ff | s:MOV | s:MOV byte ptr ES:[BX],0xff |
| 244 | s:1000:0256 | s:06 | s:PUSH | s:PUSH ES |
| 245 | s:1000:0257 | s:7407 | s:JZ | s:JZ 0x1000:0260 |
| 246 | s:1000:0259 | s:26ff5f02 | s:CALLF | s:CALLF [BX + 0x2] |
| 247 | s:1000:025d | s:07 | s:POP | s:POP ES |
| 248 | s:1000:025e | s:ebc7 | s:JMP | s:JMP 0x1000:0227 |
| 249 | s:1000:0260 | s:26ff5702 | s:CALL | s:CALL word ptr ES:[BX + 0x2] |
| 250 | s:1000:0264 | s:07 | s:POP | s:POP ES |
| 251 | s:1000:0265 | s:ebc0 | s:JMP | s:JMP 0x1000:0227 |
| 252 | s:1000:0267 | s:c3 | s:RET | s:RET |
| 253 | s:1000:0299 | s:55 | s:PUSH | s:PUSH BP |
| 254 | s:1000:029a | s:8bec | s:MOV | s:MOV BP,SP |
| 255 | s:1000:029c | s:1e | s:PUSH | s:PUSH DS |
| 256 | s:1000:029d | s:b443 | s:MOV | s:MOV AH,0x43 |
| 257 | s:1000:029f | s:32c0 | s:XOR | s:XOR AL,AL |
| 258 | s:1000:02a1 | s:c55606 | s:LDS | s:LDS DX,[BP + 0x6] |
| 259 | s:1000:02a4 | s:cd21 | s:INT | s:INT 0x21 |
| 260 | s:1000:02a6 | s:1f | s:POP | s:POP DS |
| 261 | s:1000:02a7 | s:720a | s:JC | s:JC 0x1000:02b3 |
| 262 | s:1000:02a9 | s:c45e0a | s:LES | s:LES BX,[BP + 0xa] |
| 263 | s:1000:02ac | s:26890f | s:MOV | s:MOV word ptr ES:[BX],CX |
| 264 | s:1000:02af | s:33c0 | s:XOR | s:XOR AX,AX |
| 265 | s:1000:02b1 | s:eb04 | s:JMP | s:JMP 0x1000:02b7 |
| 266 | s:1000:02b3 | s:50 | s:PUSH | s:PUSH AX |
| 267 | s:1000:02b4 | s:e8b101 | s:CALL | s:CALL 0x1000:0468 |
| 268 | s:1000:02b7 | s:5d | s:POP | s:POP BP |
| 269 | s:1000:02b8 | s:cb | s:RETF | s:RETF |
| 270 | s:1000:02b9 | s:55 | s:PUSH | s:PUSH BP |
| 271 | s:1000:02ba | s:8bec | s:MOV | s:MOV BP,SP |
| 272 | s:1000:02bc | s:1e | s:PUSH | s:PUSH DS |
| 273 | s:1000:02bd | s:b443 | s:MOV | s:MOV AH,0x43 |
| 274 | s:1000:02bf | s:b001 | s:MOV | s:MOV AL,0x1 |
| 275 | s:1000:02c1 | s:c55606 | s:LDS | s:LDS DX,[BP + 0x6] |
| 276 | s:1000:02c4 | s:8b4e0a | s:MOV | s:MOV CX,word ptr [BP + 0xa] |
| 277 | s:1000:02c7 | s:cd21 | s:INT | s:INT 0x21 |
| 278 | s:1000:02c9 | s:1f | s:POP | s:POP DS |
| 279 | s:1000:02ca | s:7204 | s:JC | s:JC 0x1000:02d0 |
| 280 | s:1000:02cc | s:33c0 | s:XOR | s:XOR AX,AX |
| 281 | s:1000:02ce | s:eb04 | s:JMP | s:JMP 0x1000:02d4 |
| 282 | s:1000:02d0 | s:50 | s:PUSH | s:PUSH AX |
| 283 | s:1000:02d1 | s:e89401 | s:CALL | s:CALL 0x1000:0468 |
| 284 | s:1000:02d4 | s:5d | s:POP | s:POP BP |
| 285 | s:1000:02d5 | s:cb | s:RETF | s:RETF |
| 286 | s:1000:02d6 | s:55 | s:PUSH | s:PUSH BP |
| 287 | s:1000:02d7 | s:8bec | s:MOV | s:MOV BP,SP |
| 288 | s:1000:02d9 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 289 | s:1000:02dc | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 290 | s:1000:02df | s:90 | s:NOP | s:NOP |
| 291 | s:1000:02e0 | s:0e | s:PUSH | s:PUSH CS |
| 292 | s:1000:02e1 | s:e85733 | s:CALL | s:CALL 0x1000:363b |
| 293 | s:1000:02e4 | s:59 | s:POP | s:POP CX |
| 294 | s:1000:02e5 | s:59 | s:POP | s:POP CX |
| 295 | s:1000:02e6 | s:50 | s:PUSH | s:PUSH AX |
| 296 | s:1000:02e7 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 297 | s:1000:02ea | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 298 | s:1000:02ed | s:b80200 | s:MOV | s:MOV AX,0x2 |
| 299 | s:1000:02f0 | s:50 | s:PUSH | s:PUSH AX |
| 300 | s:1000:02f1 | s:90 | s:NOP | s:NOP |
| 301 | s:1000:02f2 | s:0e | s:PUSH | s:PUSH CS |
| 302 | s:1000:02f3 | s:e82f35 | s:CALL | s:CALL 0x1000:3825 |
| 303 | s:1000:02f6 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 304 | s:1000:02f9 | s:5d | s:POP | s:POP BP |
| 305 | s:1000:02fa | s:cb | s:RETF | s:RETF |
| 306 | s:1000:02fb | s:cb | s:RETF | s:RETF |
| 307 | s:1000:02fc | s:55 | s:PUSH | s:PUSH BP |
| 308 | s:1000:02fd | s:8bec | s:MOV | s:MOV BP,SP |
| 309 | s:1000:02ff | s:56 | s:PUSH | s:PUSH SI |
| 310 | s:1000:0300 | s:8b7608 | s:MOV | s:MOV SI,word ptr [BP + 0x8] |
| 311 | s:1000:0303 | s:0bf6 | s:OR | s:OR SI,SI |
| 312 | s:1000:0305 | s:7522 | s:JNZ | s:JNZ 0x1000:0329 |
| 313 | s:1000:0307 | s:eb10 | s:JMP | s:JMP 0x1000:0319 |
| 314 | s:1000:0309 | s:ff0e9e25 | s:DEC | s:DEC word ptr [0x259e] |
| 315 | s:1000:030d | s:8b1e9e25 | s:MOV | s:MOV BX,word ptr [0x259e] |
| 316 | s:1000:0311 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 317 | s:1000:0313 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 318 | s:1000:0315 | s:ff9f1629 | s:CALLF | s:CALLF [BX + 0x2916] |
| 319 | s:1000:0319 | s:833e9e2500 | s:CMP | s:CMP word ptr [0x259e],0x0 |
| 320 | s:1000:031e | s:75e9 | s:JNZ | s:JNZ 0x1000:0309 |
| 321 | s:1000:0320 | s:90 | s:NOP | s:NOP |
| 322 | s:1000:0321 | s:0e | s:PUSH | s:PUSH CS |
| 323 | s:1000:0322 | s:e81cfe | s:CALL | s:CALL 0x1000:0141 |
| 324 | s:1000:0325 | s:ff1ea025 | s:CALLF | s:CALLF [0x25a0] |
| 325 | s:1000:0329 | s:90 | s:NOP | s:NOP |
| 326 | s:1000:032a | s:0e | s:PUSH | s:PUSH CS |
| 327 | s:1000:032b | s:e888fe | s:CALL | s:CALL 0x1000:01b6 |
| 328 | s:1000:032e | s:90 | s:NOP | s:NOP |
| 329 | s:1000:032f | s:0e | s:PUSH | s:PUSH CS |
| 330 | s:1000:0330 | s:e821fe | s:CALL | s:CALL 0x1000:0154 |
| 331 | s:1000:0333 | s:837e0600 | s:CMP | s:CMP word ptr [BP + 0x6],0x0 |
| 332 | s:1000:0337 | s:7515 | s:JNZ | s:JNZ 0x1000:034e |
| 333 | s:1000:0339 | s:0bf6 | s:OR | s:OR SI,SI |
| 334 | s:1000:033b | s:7508 | s:JNZ | s:JNZ 0x1000:0345 |
| 335 | s:1000:033d | s:ff1ea425 | s:CALLF | s:CALLF [0x25a4] |
| 336 | s:1000:0341 | s:ff1ea825 | s:CALLF | s:CALLF [0x25a8] |
| 337 | s:1000:0345 | s:ff7604 | s:PUSH | s:PUSH word ptr [BP + 0x4] |
| 338 | s:1000:0348 | s:90 | s:NOP | s:NOP |
| 339 | s:1000:0349 | s:0e | s:PUSH | s:PUSH CS |
| 340 | s:1000:034a | s:e808fe | s:CALL | s:CALL 0x1000:0155 |
| 341 | s:1000:034d | s:59 | s:POP | s:POP CX |
| 342 | s:1000:034e | s:5e | s:POP | s:POP SI |
| 343 | s:1000:034f | s:5d | s:POP | s:POP BP |
| 344 | s:1000:0350 | s:c20600 | s:RET | s:RET 0x6 |
| 345 | s:1000:0353 | s:55 | s:PUSH | s:PUSH BP |
| 346 | s:1000:0354 | s:8bec | s:MOV | s:MOV BP,SP |
| 347 | s:1000:0356 | s:33c0 | s:XOR | s:XOR AX,AX |
| 348 | s:1000:0358 | s:50 | s:PUSH | s:PUSH AX |
| 349 | s:1000:0359 | s:50 | s:PUSH | s:PUSH AX |
| 350 | s:1000:035a | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 351 | s:1000:035d | s:e89cff | s:CALL | s:CALL 0x1000:02fc |
| 352 | s:1000:0360 | s:5d | s:POP | s:POP BP |
| 353 | s:1000:0361 | s:cb | s:RETF | s:RETF |
| 354 | s:1000:0362 | s:55 | s:PUSH | s:PUSH BP |
| 355 | s:1000:0363 | s:8bec | s:MOV | s:MOV BP,SP |
| 356 | s:1000:0365 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 357 | s:1000:0368 | s:50 | s:PUSH | s:PUSH AX |
| 358 | s:1000:0369 | s:33c0 | s:XOR | s:XOR AX,AX |
| 359 | s:1000:036b | s:50 | s:PUSH | s:PUSH AX |
| 360 | s:1000:036c | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 361 | s:1000:036f | s:e88aff | s:CALL | s:CALL 0x1000:02fc |
| 362 | s:1000:0372 | s:5d | s:POP | s:POP BP |
| 363 | s:1000:0373 | s:cb | s:RETF | s:RETF |
| 364 | s:1000:038e | s:55 | s:PUSH | s:PUSH BP |
| 365 | s:1000:038f | s:8bec | s:MOV | s:MOV BP,SP |
| 366 | s:1000:0391 | s:b435 | s:MOV | s:MOV AH,0x35 |
| 367 | s:1000:0393 | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 368 | s:1000:0396 | s:cd21 | s:INT | s:INT 0x21 |
| 369 | s:1000:0398 | s:93 | s:XCHG | s:XCHG AX,BX |
| 370 | s:1000:0399 | s:8cc2 | s:MOV | s:MOV DX,ES |
| 371 | s:1000:039b | s:5d | s:POP | s:POP BP |
| 372 | s:1000:039c | s:cb | s:RETF | s:RETF |
| 373 | s:1000:039d | s:55 | s:PUSH | s:PUSH BP |
| 374 | s:1000:039e | s:8bec | s:MOV | s:MOV BP,SP |
| 375 | s:1000:03a0 | s:b425 | s:MOV | s:MOV AH,0x25 |
| 376 | s:1000:03a2 | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 377 | s:1000:03a5 | s:1e | s:PUSH | s:PUSH DS |
| 378 | s:1000:03a6 | s:c55608 | s:LDS | s:LDS DX,[BP + 0x8] |
| 379 | s:1000:03a9 | s:cd21 | s:INT | s:INT 0x21 |
| 380 | s:1000:03ab | s:1f | s:POP | s:POP DS |
| 381 | s:1000:03ac | s:5d | s:POP | s:POP BP |
| 382 | s:1000:03ad | s:cb | s:RETF | s:RETF |
| 383 | s:1000:03ae | s:5b | s:POP | s:POP BX |
| 384 | s:1000:03af | s:0e | s:PUSH | s:PUSH CS |
| 385 | s:1000:03b0 | s:53 | s:PUSH | s:PUSH BX |
| 386 | s:1000:03b1 | s:80f910 | s:CMP | s:CMP CL,0x10 |
| 387 | s:1000:03b4 | s:7310 | s:JNC | s:JNC 0x1000:03c6 |
| 388 | s:1000:03b6 | s:8bd8 | s:MOV | s:MOV BX,AX |
| 389 | s:1000:03b8 | s:d3e0 | s:SHL | s:SHL AX,CL |
| 390 | s:1000:03ba | s:d3e2 | s:SHL | s:SHL DX,CL |
| 391 | s:1000:03bc | s:f6d9 | s:NEG | s:NEG CL |
| 392 | s:1000:03be | s:80c110 | s:ADD | s:ADD CL,0x10 |
| 393 | s:1000:03c1 | s:d3eb | s:SHR | s:SHR BX,CL |
| 394 | s:1000:03c3 | s:0bd3 | s:OR | s:OR DX,BX |
| 395 | s:1000:03c5 | s:cb | s:RETF | s:RETF |
| 396 | s:1000:03c6 | s:80e910 | s:SUB | s:SUB CL,0x10 |
| 397 | s:1000:03c9 | s:92 | s:XCHG | s:XCHG AX,DX |
| 398 | s:1000:03ca | s:33c0 | s:XOR | s:XOR AX,AX |
| 399 | s:1000:03cc | s:d3e2 | s:SHL | s:SHL DX,CL |
| 400 | s:1000:03ce | s:cb | s:RETF | s:RETF |
| 401 | s:1000:03cf | s:07 | s:POP | s:POP ES |
| 402 | s:1000:03d0 | s:0e | s:PUSH | s:PUSH CS |
| 403 | s:1000:03d1 | s:06 | s:PUSH | s:PUSH ES |
| 404 | s:1000:03d2 | s:0bc9 | s:OR | s:OR CX,CX |
| 405 | s:1000:03d4 | s:7d0c | s:JGE | s:JGE 0x1000:03e2 |
| 406 | s:1000:03d6 | s:f7d3 | s:NOT | s:NOT BX |
| 407 | s:1000:03d8 | s:f7d1 | s:NOT | s:NOT CX |
| 408 | s:1000:03da | s:83c301 | s:ADD | s:ADD BX,0x1 |
| 409 | s:1000:03dd | s:83d100 | s:ADC | s:ADC CX,0x0 |
| 410 | s:1000:03e0 | s:eb2f | s:JMP | s:JMP 0x1000:0411 |
| 411 | s:1000:03e2 | s:03c3 | s:ADD | s:ADD AX,BX |
| 412 | s:1000:03e4 | s:7304 | s:JNC | s:JNC 0x1000:03ea |
| 413 | s:1000:03e6 | s:81c20010 | s:ADD | s:ADD DX,0x1000 |
| 414 | s:1000:03ea | s:8ae9 | s:MOV | s:MOV CH,CL |
| 415 | s:1000:03ec | s:b104 | s:MOV | s:MOV CL,0x4 |
| 416 | s:1000:03ee | s:d2e5 | s:SHL | s:SHL CH,CL |
| 417 | s:1000:03f0 | s:02f5 | s:ADD | s:ADD DH,CH |
| 418 | s:1000:03f2 | s:8ae8 | s:MOV | s:MOV CH,AL |
| 419 | s:1000:03f4 | s:d3e8 | s:SHR | s:SHR AX,CL |
| 420 | s:1000:03f6 | s:03d0 | s:ADD | s:ADD DX,AX |
| 421 | s:1000:03f8 | s:8ac5 | s:MOV | s:MOV AL,CH |
| 422 | s:1000:03fa | s:250f00 | s:AND | s:AND AX,0xf |
| 423 | s:1000:03fd | s:cb | s:RETF | s:RETF |
| 424 | s:1000:0411 | s:2bc3 | s:SUB | s:SUB AX,BX |
| 425 | s:1000:0413 | s:7304 | s:JNC | s:JNC 0x1000:0419 |
| 426 | s:1000:0415 | s:81ea0010 | s:SUB | s:SUB DX,0x1000 |
| 427 | s:1000:0419 | s:8af9 | s:MOV | s:MOV BH,CL |
| 428 | s:1000:041b | s:b104 | s:MOV | s:MOV CL,0x4 |
| 429 | s:1000:041d | s:d2e7 | s:SHL | s:SHL BH,CL |
| 430 | s:1000:041f | s:32db | s:XOR | s:XOR BL,BL |
| 431 | s:1000:0421 | s:2bd3 | s:SUB | s:SUB DX,BX |
| 432 | s:1000:0423 | s:8ae8 | s:MOV | s:MOV CH,AL |
| 433 | s:1000:0425 | s:d3e8 | s:SHR | s:SHR AX,CL |
| 434 | s:1000:0427 | s:03d0 | s:ADD | s:ADD DX,AX |
| 435 | s:1000:0429 | s:8ac5 | s:MOV | s:MOV AL,CH |
| 436 | s:1000:042b | s:250f00 | s:AND | s:AND AX,0xf |
| 437 | s:1000:042e | s:cb | s:RETF | s:RETF |
| 438 | s:1000:042f | s:55 | s:PUSH | s:PUSH BP |
| 439 | s:1000:0430 | s:8bec | s:MOV | s:MOV BP,SP |
| 440 | s:1000:0432 | s:56 | s:PUSH | s:PUSH SI |
| 441 | s:1000:0433 | s:8b7604 | s:MOV | s:MOV SI,word ptr [BP + 0x4] |
| 442 | s:1000:0436 | s:0bf6 | s:OR | s:OR SI,SI |
| 443 | s:1000:0438 | s:7c15 | s:JL | s:JL 0x1000:044f |
| 444 | s:1000:043a | s:83fe58 | s:CMP | s:CMP SI,0x58 |
| 445 | s:1000:043d | s:7e03 | s:JLE | s:JLE 0x1000:0442 |
| 446 | s:1000:043f | s:be5700 | s:MOV | s:MOV SI,0x57 |
| 447 | s:1000:0442 | s:89366a27 | s:MOV | s:MOV word ptr [0x276a],SI |
| 448 | s:1000:0446 | s:8a846c27 | s:MOV | s:MOV AL,byte ptr [SI + 0x276c] |
| 449 | s:1000:044a | s:98 | s:CBW | s:CBW |
| 450 | s:1000:044b | s:8bf0 | s:MOV | s:MOV SI,AX |
| 451 | s:1000:044d | s:eb0d | s:JMP | s:JMP 0x1000:045c |
| 452 | s:1000:044f | s:f7de | s:NEG | s:NEG SI |
| 453 | s:1000:0451 | s:83fe23 | s:CMP | s:CMP SI,0x23 |
| 454 | s:1000:0454 | s:7fe9 | s:JG | s:JG 0x1000:043f |
| 455 | s:1000:0456 | s:c7066a27ffff | s:MOV | s:MOV word ptr [0x276a],0xffff |
| 456 | s:1000:045c | s:8936bb00 | s:MOV | s:MOV word ptr [0xbb],SI |
| 457 | s:1000:0460 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 458 | s:1000:0463 | s:5e | s:POP | s:POP SI |
| 459 | s:1000:0464 | s:5d | s:POP | s:POP BP |
| 460 | s:1000:0465 | s:c20200 | s:RET | s:RET 0x2 |
| 461 | s:1000:0468 | s:55 | s:PUSH | s:PUSH BP |
| 462 | s:1000:0469 | s:8bec | s:MOV | s:MOV BP,SP |
| 463 | s:1000:046b | s:56 | s:PUSH | s:PUSH SI |
| 464 | s:1000:046c | s:8b7604 | s:MOV | s:MOV SI,word ptr [BP + 0x4] |
| 465 | s:1000:046f | s:56 | s:PUSH | s:PUSH SI |
| 466 | s:1000:0470 | s:e8bcff | s:CALL | s:CALL 0x1000:042f |
| 467 | s:1000:0473 | s:8bc6 | s:MOV | s:MOV AX,SI |
| 468 | s:1000:0475 | s:5e | s:POP | s:POP SI |
| 469 | s:1000:0476 | s:5d | s:POP | s:POP BP |
| 470 | s:1000:0477 | s:c20200 | s:RET | s:RET 0x2 |
| 471 | s:1000:047a | s:55 | s:PUSH | s:PUSH BP |
| 472 | s:1000:047b | s:8bec | s:MOV | s:MOV BP,SP |
| 473 | s:1000:047d | s:b80044 | s:MOV | s:MOV AX,0x4400 |
| 474 | s:1000:0480 | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 475 | s:1000:0483 | s:cd21 | s:INT | s:INT 0x21 |
| 476 | s:1000:0485 | s:92 | s:XCHG | s:XCHG AX,DX |
| 477 | s:1000:0486 | s:258000 | s:AND | s:AND AX,0x80 |
| 478 | s:1000:0489 | s:5d | s:POP | s:POP BP |
| 479 | s:1000:048a | s:cb | s:RETF | s:RETF |
| 480 | s:1000:048b | s:55 | s:PUSH | s:PUSH BP |
| 481 | s:1000:048c | s:8bec | s:MOV | s:MOV BP,SP |
| 482 | s:1000:048e | s:83ec22 | s:SUB | s:SUB SP,0x22 |
| 483 | s:1000:0491 | s:56 | s:PUSH | s:PUSH SI |
| 484 | s:1000:0492 | s:57 | s:PUSH | s:PUSH DI |
| 485 | s:1000:0493 | s:06 | s:PUSH | s:PUSH ES |
| 486 | s:1000:0494 | s:c47e0a | s:LES | s:LES DI,[BP + 0xa] |
| 487 | s:1000:0497 | s:8b5e08 | s:MOV | s:MOV BX,word ptr [BP + 0x8] |
| 488 | s:1000:049a | s:83fb24 | s:CMP | s:CMP BX,0x24 |
| 489 | s:1000:049d | s:775c | s:JA | s:JA 0x1000:04fb |
| 490 | s:1000:049f | s:80fb02 | s:CMP | s:CMP BL,0x2 |
| 491 | s:1000:04a2 | s:7257 | s:JC | s:JC 0x1000:04fb |
| 492 | s:1000:04a4 | s:8b460e | s:MOV | s:MOV AX,word ptr [BP + 0xe] |
| 493 | s:1000:04a7 | s:8b4e10 | s:MOV | s:MOV CX,word ptr [BP + 0x10] |
| 494 | s:1000:04aa | s:0bc9 | s:OR | s:OR CX,CX |
| 495 | s:1000:04ac | s:7d12 | s:JGE | s:JGE 0x1000:04c0 |
| 496 | s:1000:04ae | s:807e0600 | s:CMP | s:CMP byte ptr [BP + 0x6],0x0 |
| 497 | s:1000:04b2 | s:740c | s:JZ | s:JZ 0x1000:04c0 |
| 498 | s:1000:04b4 | s:26c6052d | s:MOV | s:MOV byte ptr ES:[DI],0x2d |
| 499 | s:1000:04b8 | s:47 | s:INC | s:INC DI |
| 500 | s:1000:04b9 | s:f7d9 | s:NEG | s:NEG CX |
| 501 | s:1000:04bb | s:f7d8 | s:NEG | s:NEG AX |
| 502 | s:1000:04bd | s:83d900 | s:SBB | s:SBB CX,0x0 |
| 503 | s:1000:04c0 | s:8d76de | s:LEA | s:LEA SI,[BP + -0x22] |
| 504 | s:1000:04c3 | s:e310 | s:JCXZ | s:JCXZ 0x1000:04d5 |
| 505 | s:1000:04c5 | s:91 | s:XCHG | s:XCHG AX,CX |
| 506 | s:1000:04c6 | s:2bd2 | s:SUB | s:SUB DX,DX |
| 507 | s:1000:04c8 | s:f7f3 | s:DIV | s:DIV BX |
| 508 | s:1000:04ca | s:91 | s:XCHG | s:XCHG AX,CX |
| 509 | s:1000:04cb | s:f7f3 | s:DIV | s:DIV BX |
| 510 | s:1000:04cd | s:368814 | s:MOV | s:MOV byte ptr SS:[SI],DL |
| 511 | s:1000:04d0 | s:46 | s:INC | s:INC SI |
| 512 | s:1000:04d1 | s:e30a | s:JCXZ | s:JCXZ 0x1000:04dd |
| 513 | s:1000:04d3 | s:ebf0 | s:JMP | s:JMP 0x1000:04c5 |
| 514 | s:1000:04d5 | s:2bd2 | s:SUB | s:SUB DX,DX |
| 515 | s:1000:04d7 | s:f7f3 | s:DIV | s:DIV BX |
| 516 | s:1000:04d9 | s:368814 | s:MOV | s:MOV byte ptr SS:[SI],DL |
| 517 | s:1000:04dc | s:46 | s:INC | s:INC SI |
| 518 | s:1000:04dd | s:0bc0 | s:OR | s:OR AX,AX |
| 519 | s:1000:04df | s:75f4 | s:JNZ | s:JNZ 0x1000:04d5 |
| 520 | s:1000:04e1 | s:8d4ede | s:LEA | s:LEA CX,[BP + -0x22] |
| 521 | s:1000:04e4 | s:f7d9 | s:NEG | s:NEG CX |
| 522 | s:1000:04e6 | s:03ce | s:ADD | s:ADD CX,SI |
| 523 | s:1000:04e8 | s:fc | s:CLD | s:CLD |
| 524 | s:1000:04e9 | s:4e | s:DEC | s:DEC SI |
| 525 | s:1000:04ea | s:368a04 | s:MOV | s:MOV AL,byte ptr SS:[SI] |
| 526 | s:1000:04ed | s:2c0a | s:SUB | s:SUB AL,0xa |
| 527 | s:1000:04ef | s:7304 | s:JNC | s:JNC 0x1000:04f5 |
| 528 | s:1000:04f1 | s:043a | s:ADD | s:ADD AL,0x3a |
| 529 | s:1000:04f3 | s:eb03 | s:JMP | s:JMP 0x1000:04f8 |
| 530 | s:1000:04f5 | s:024604 | s:ADD | s:ADD AL,byte ptr [BP + 0x4] |
| 531 | s:1000:04f8 | s:aa | s:STOSB | s:STOSB ES:DI |
| 532 | s:1000:04f9 | s:e2ee | s:LOOP | s:LOOP 0x1000:04e9 |
| 533 | s:1000:04fb | s:b000 | s:MOV | s:MOV AL,0x0 |
| 534 | s:1000:04fd | s:aa | s:STOSB | s:STOSB ES:DI |
| 535 | s:1000:04fe | s:07 | s:POP | s:POP ES |
| 536 | s:1000:04ff | s:8b560c | s:MOV | s:MOV DX,word ptr [BP + 0xc] |
| 537 | s:1000:0502 | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 538 | s:1000:0505 | s:5f | s:POP | s:POP DI |
| 539 | s:1000:0506 | s:5e | s:POP | s:POP SI |
| 540 | s:1000:0507 | s:8be5 | s:MOV | s:MOV SP,BP |
| 541 | s:1000:0509 | s:5d | s:POP | s:POP BP |
| 542 | s:1000:050a | s:c20e00 | s:RET | s:RET 0xe |
| 543 | s:1000:050d | s:55 | s:PUSH | s:PUSH BP |
| 544 | s:1000:050e | s:8bec | s:MOV | s:MOV BP,SP |
| 545 | s:1000:0510 | s:33c0 | s:XOR | s:XOR AX,AX |
| 546 | s:1000:0512 | s:50 | s:PUSH | s:PUSH AX |
| 547 | s:1000:0513 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 548 | s:1000:0516 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 549 | s:1000:0519 | s:ff7604 | s:PUSH | s:PUSH word ptr [BP + 0x4] |
| 550 | s:1000:051c | s:b80a00 | s:MOV | s:MOV AX,0xa |
| 551 | s:1000:051f | s:50 | s:PUSH | s:PUSH AX |
| 552 | s:1000:0520 | s:b000 | s:MOV | s:MOV AL,0x0 |
| 553 | s:1000:0522 | s:50 | s:PUSH | s:PUSH AX |
| 554 | s:1000:0523 | s:b061 | s:MOV | s:MOV AL,0x61 |
| 555 | s:1000:0525 | s:50 | s:PUSH | s:PUSH AX |
| 556 | s:1000:0526 | s:e862ff | s:CALL | s:CALL 0x1000:048b |
| 557 | s:1000:0529 | s:5d | s:POP | s:POP BP |
| 558 | s:1000:052a | s:c20600 | s:RET | s:RET 0x6 |
| 559 | s:1000:052d | s:55 | s:PUSH | s:PUSH BP |
| 560 | s:1000:052e | s:8bec | s:MOV | s:MOV BP,SP |
| 561 | s:1000:0530 | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 562 | s:1000:0533 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 563 | s:1000:0535 | s:81a73e27fffd | s:AND | s:AND word ptr [BX + 0x273e],0xfdff |
| 564 | s:1000:053b | s:b442 | s:MOV | s:MOV AH,0x42 |
| 565 | s:1000:053d | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 566 | s:1000:0540 | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 567 | s:1000:0543 | s:8b4e0a | s:MOV | s:MOV CX,word ptr [BP + 0xa] |
| 568 | s:1000:0546 | s:8b5608 | s:MOV | s:MOV DX,word ptr [BP + 0x8] |
| 569 | s:1000:0549 | s:cd21 | s:INT | s:INT 0x21 |
| 570 | s:1000:054b | s:7202 | s:JC | s:JC 0x1000:054f |
| 571 | s:1000:054d | s:eb05 | s:JMP | s:JMP 0x1000:0554 |
| 572 | s:1000:054f | s:50 | s:PUSH | s:PUSH AX |
| 573 | s:1000:0550 | s:e8dcfe | s:CALL | s:CALL 0x1000:042f |
| 574 | s:1000:0553 | s:99 | s:CWD | s:CWD |
| 575 | s:1000:0554 | s:5d | s:POP | s:POP BP |
| 576 | s:1000:0555 | s:cb | s:RETF | s:RETF |
| 577 | s:1000:0556 | s:55 | s:PUSH | s:PUSH BP |
| 578 | s:1000:0557 | s:8bec | s:MOV | s:MOV BP,SP |
| 579 | s:1000:0559 | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 580 | s:1000:055c | s:0b460c | s:OR | s:OR AX,word ptr [BP + 0xc] |
| 581 | s:1000:055f | s:7508 | s:JNZ | s:JNZ 0x1000:0569 |
| 582 | s:1000:0561 | s:8c5e0c | s:MOV | s:MOV word ptr [BP + 0xc],DS |
| 583 | s:1000:0564 | s:c7460a9629 | s:MOV | s:MOV word ptr [BP + 0xa],0x2996 |
| 584 | s:1000:0569 | s:ff7604 | s:PUSH | s:PUSH word ptr [BP + 0x4] |
| 585 | s:1000:056c | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 586 | s:1000:056f | s:0b4608 | s:OR | s:OR AX,word ptr [BP + 0x8] |
| 587 | s:1000:0572 | s:7507 | s:JNZ | s:JNZ 0x1000:057b |
| 588 | s:1000:0574 | s:8cda | s:MOV | s:MOV DX,DS |
| 589 | s:1000:0576 | s:b8c627 | s:MOV | s:MOV AX,0x27c6 |
| 590 | s:1000:0579 | s:eb06 | s:JMP | s:JMP 0x1000:0581 |
| 591 | s:1000:057b | s:8b5608 | s:MOV | s:MOV DX,word ptr [BP + 0x8] |
| 592 | s:1000:057e | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 593 | s:1000:0581 | s:52 | s:PUSH | s:PUSH DX |
| 594 | s:1000:0582 | s:50 | s:PUSH | s:PUSH AX |
| 595 | s:1000:0583 | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 596 | s:1000:0586 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 597 | s:1000:0589 | s:90 | s:NOP | s:NOP |
| 598 | s:1000:058a | s:0e | s:PUSH | s:PUSH CS |
| 599 | s:1000:058b | s:e85a07 | s:CALL | s:CALL 0x1000:0ce8 |
| 600 | s:1000:058e | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 601 | s:1000:0591 | s:52 | s:PUSH | s:PUSH DX |
| 602 | s:1000:0592 | s:50 | s:PUSH | s:PUSH AX |
| 603 | s:1000:0593 | s:e877ff | s:CALL | s:CALL 0x1000:050d |
| 604 | s:1000:0596 | s:1e | s:PUSH | s:PUSH DS |
| 605 | s:1000:0597 | s:b8ca27 | s:MOV | s:MOV AX,0x27ca |
| 606 | s:1000:059a | s:50 | s:PUSH | s:PUSH AX |
| 607 | s:1000:059b | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 608 | s:1000:059e | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 609 | s:1000:05a1 | s:90 | s:NOP | s:NOP |
| 610 | s:1000:05a2 | s:0e | s:PUSH | s:PUSH CS |
| 611 | s:1000:05a3 | s:e82d30 | s:CALL | s:CALL 0x1000:35d3 |
| 612 | s:1000:05a6 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 613 | s:1000:05a9 | s:8b560c | s:MOV | s:MOV DX,word ptr [BP + 0xc] |
| 614 | s:1000:05ac | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 615 | s:1000:05af | s:5d | s:POP | s:POP BP |
| 616 | s:1000:05b0 | s:c20a00 | s:RET | s:RET 0xa |
| 617 | s:1000:05b3 | s:55 | s:PUSH | s:PUSH BP |
| 618 | s:1000:05b4 | s:8bec | s:MOV | s:MOV BP,SP |
| 619 | s:1000:05b6 | s:83ec02 | s:SUB | s:SUB SP,0x2 |
| 620 | s:1000:05b9 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 621 | s:1000:05bc | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 622 | s:1000:05bf | s:33c0 | s:XOR | s:XOR AX,AX |
| 623 | s:1000:05c1 | s:50 | s:PUSH | s:PUSH AX |
| 624 | s:1000:05c2 | s:50 | s:PUSH | s:PUSH AX |
| 625 | s:1000:05c3 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 626 | s:1000:05c6 | s:26833fff | s:CMP | s:CMP word ptr ES:[BX],-0x1 |
| 627 | s:1000:05ca | s:7505 | s:JNZ | s:JNZ 0x1000:05d1 |
| 628 | s:1000:05cc | s:b80200 | s:MOV | s:MOV AX,0x2 |
| 629 | s:1000:05cf | s:eb03 | s:JMP | s:JMP 0x1000:05d4 |
| 630 | s:1000:05d1 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 631 | s:1000:05d4 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 632 | s:1000:05d7 | s:260107 | s:ADD | s:ADD word ptr ES:[BX],AX |
| 633 | s:1000:05da | s:268b07 | s:MOV | s:MOV AX,word ptr ES:[BX] |
| 634 | s:1000:05dd | s:50 | s:PUSH | s:PUSH AX |
| 635 | s:1000:05de | s:e875ff | s:CALL | s:CALL 0x1000:0556 |
| 636 | s:1000:05e1 | s:89560a | s:MOV | s:MOV word ptr [BP + 0xa],DX |
| 637 | s:1000:05e4 | s:894608 | s:MOV | s:MOV word ptr [BP + 0x8],AX |
| 638 | s:1000:05e7 | s:16 | s:PUSH | s:PUSH SS |
| 639 | s:1000:05e8 | s:8d46fe | s:LEA | s:LEA AX,[BP + -0x2] |
| 640 | s:1000:05eb | s:50 | s:PUSH | s:PUSH AX |
| 641 | s:1000:05ec | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 642 | s:1000:05ef | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 643 | s:1000:05f2 | s:90 | s:NOP | s:NOP |
| 644 | s:1000:05f3 | s:0e | s:PUSH | s:PUSH CS |
| 645 | s:1000:05f4 | s:e8a2fc | s:CALL | s:CALL 0x1000:0299 |
| 646 | s:1000:05f7 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 647 | s:1000:05fa | s:0bc0 | s:OR | s:OR AX,AX |
| 648 | s:1000:05fc | s:74bb | s:JZ | s:JZ 0x1000:05b9 |
| 649 | s:1000:05fe | s:8b560a | s:MOV | s:MOV DX,word ptr [BP + 0xa] |
| 650 | s:1000:0601 | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 651 | s:1000:0604 | s:8be5 | s:MOV | s:MOV SP,BP |
| 652 | s:1000:0606 | s:5d | s:POP | s:POP BP |
| 653 | s:1000:0607 | s:c20800 | s:RET | s:RET 0x8 |
| 654 | s:1000:060a | s:56 | s:PUSH | s:PUSH SI |
| 655 | s:1000:060b | s:96 | s:XCHG | s:XCHG AX,SI |
| 656 | s:1000:060c | s:92 | s:XCHG | s:XCHG AX,DX |
| 657 | s:1000:060d | s:85c0 | s:TEST | s:TEST AX,AX |
| 658 | s:1000:060f | s:7402 | s:JZ | s:JZ 0x1000:0613 |
| 659 | s:1000:0611 | s:f7e3 | s:MUL | s:MUL BX |
| 660 | s:1000:0613 | s:e305 | s:JCXZ | s:JCXZ 0x1000:061a |
| 661 | s:1000:0615 | s:91 | s:XCHG | s:XCHG AX,CX |
| 662 | s:1000:0616 | s:f7e6 | s:MUL | s:MUL SI |
| 663 | s:1000:0618 | s:03c1 | s:ADD | s:ADD AX,CX |
| 664 | s:1000:061a | s:96 | s:XCHG | s:XCHG AX,SI |
| 665 | s:1000:061b | s:f7e3 | s:MUL | s:MUL BX |
| 666 | s:1000:061d | s:03d6 | s:ADD | s:ADD DX,SI |
| 667 | s:1000:061f | s:5e | s:POP | s:POP SI |
| 668 | s:1000:0620 | s:c3 | s:RET | s:RET |
| 669 | s:1000:0621 | s:51 | s:PUSH | s:PUSH CX |
| 670 | s:1000:0622 | s:8ae8 | s:MOV | s:MOV CH,AL |
| 671 | s:1000:0624 | s:b104 | s:MOV | s:MOV CL,0x4 |
| 672 | s:1000:0626 | s:d3e8 | s:SHR | s:SHR AX,CL |
| 673 | s:1000:0628 | s:03d0 | s:ADD | s:ADD DX,AX |
| 674 | s:1000:062a | s:8ac5 | s:MOV | s:MOV AL,CH |
| 675 | s:1000:062c | s:8ae3 | s:MOV | s:MOV AH,BL |
| 676 | s:1000:062e | s:d3eb | s:SHR | s:SHR BX,CL |
| 677 | s:1000:0630 | s:59 | s:POP | s:POP CX |
| 678 | s:1000:0631 | s:03cb | s:ADD | s:ADD CX,BX |
| 679 | s:1000:0633 | s:8adc | s:MOV | s:MOV BL,AH |
| 680 | s:1000:0635 | s:250f00 | s:AND | s:AND AX,0xf |
| 681 | s:1000:0638 | s:83e30f | s:AND | s:AND BX,0xf |
| 682 | s:1000:063b | s:3bd1 | s:CMP | s:CMP DX,CX |
| 683 | s:1000:063d | s:7502 | s:JNZ | s:JNZ 0x1000:0641 |
| 684 | s:1000:063f | s:3bc3 | s:CMP | s:CMP AX,BX |
| 685 | s:1000:0641 | s:c3 | s:RET | s:RET |
| 686 | s:1000:0642 | s:55 | s:PUSH | s:PUSH BP |
| 687 | s:1000:0643 | s:8bec | s:MOV | s:MOV BP,SP |
| 688 | s:1000:0645 | s:56 | s:PUSH | s:PUSH SI |
| 689 | s:1000:0646 | s:57 | s:PUSH | s:PUSH DI |
| 690 | s:1000:0647 | s:1e | s:PUSH | s:PUSH DS |
| 691 | s:1000:0648 | s:c57604 | s:LDS | s:LDS SI,[BP + 0x4] |
| 692 | s:1000:064b | s:c47e08 | s:LES | s:LES DI,[BP + 0x8] |
| 693 | s:1000:064e | s:fc | s:CLD | s:CLD |
| 694 | s:1000:064f | s:d1e9 | s:SHR | s:SHR CX,0x1 |
| 695 | s:1000:0651 | s:f3a5 | s:MOVSW.REP | s:MOVSW.REP ES:DI,SI |
| 696 | s:1000:0653 | s:13c9 | s:ADC | s:ADC CX,CX |
| 697 | s:1000:0655 | s:f3a4 | s:MOVSB.REP | s:MOVSB.REP ES:DI,SI |
| 698 | s:1000:0657 | s:1f | s:POP | s:POP DS |
| 699 | s:1000:0658 | s:5f | s:POP | s:POP DI |
| 700 | s:1000:0659 | s:5e | s:POP | s:POP SI |
| 701 | s:1000:065a | s:5d | s:POP | s:POP BP |
| 702 | s:1000:065b | s:c20800 | s:RET | s:RET 0x8 |
| 703 | s:1000:065e | s:55 | s:PUSH | s:PUSH BP |
| 704 | s:1000:065f | s:8bec | s:MOV | s:MOV BP,SP |
| 705 | s:1000:0661 | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 706 | s:1000:0664 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 707 | s:1000:0666 | s:f7873e270200 | s:TEST | s:TEST word ptr [BX + 0x273e],0x2 |
| 708 | s:1000:066c | s:7406 | s:JZ | s:JZ 0x1000:0674 |
| 709 | s:1000:066e | s:b80500 | s:MOV | s:MOV AX,0x5 |
| 710 | s:1000:0671 | s:50 | s:PUSH | s:PUSH AX |
| 711 | s:1000:0672 | s:eb14 | s:JMP | s:JMP 0x1000:0688 |
| 712 | s:1000:0674 | s:1e | s:PUSH | s:PUSH DS |
| 713 | s:1000:0675 | s:b43f | s:MOV | s:MOV AH,0x3f |
| 714 | s:1000:0677 | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 715 | s:1000:067a | s:8b4e0c | s:MOV | s:MOV CX,word ptr [BP + 0xc] |
| 716 | s:1000:067d | s:c55608 | s:LDS | s:LDS DX,[BP + 0x8] |
| 717 | s:1000:0680 | s:cd21 | s:INT | s:INT 0x21 |
| 718 | s:1000:0682 | s:1f | s:POP | s:POP DS |
| 719 | s:1000:0683 | s:7202 | s:JC | s:JC 0x1000:0687 |
| 720 | s:1000:0685 | s:eb04 | s:JMP | s:JMP 0x1000:068b |
| 721 | s:1000:0687 | s:50 | s:PUSH | s:PUSH AX |
| 722 | s:1000:0688 | s:e8a4fd | s:CALL | s:CALL 0x1000:042f |
| 723 | s:1000:068b | s:5d | s:POP | s:POP BP |
| 724 | s:1000:068c | s:cb | s:RETF | s:RETF |
| 725 | s:1000:0743 | s:55 | s:PUSH | s:PUSH BP |
| 726 | s:1000:0744 | s:8bec | s:MOV | s:MOV BP,SP |
| 727 | s:1000:0746 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 728 | s:1000:0749 | s:50 | s:PUSH | s:PUSH AX |
| 729 | s:1000:074a | s:33c0 | s:XOR | s:XOR AX,AX |
| 730 | s:1000:074c | s:50 | s:PUSH | s:PUSH AX |
| 731 | s:1000:074d | s:50 | s:PUSH | s:PUSH AX |
| 732 | s:1000:074e | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 733 | s:1000:0751 | s:90 | s:NOP | s:NOP |
| 734 | s:1000:0752 | s:0e | s:PUSH | s:PUSH CS |
| 735 | s:1000:0753 | s:e8d7fd | s:CALL | s:CALL 0x1000:052d |
| 736 | s:1000:0756 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 737 | s:1000:0759 | s:5d | s:POP | s:POP BP |
| 738 | s:1000:075a | s:cb | s:RETF | s:RETF |
| 739 | s:1000:075b | s:55 | s:PUSH | s:PUSH BP |
| 740 | s:1000:075c | s:8bec | s:MOV | s:MOV BP,SP |
| 741 | s:1000:075e | s:1e | s:PUSH | s:PUSH DS |
| 742 | s:1000:075f | s:b441 | s:MOV | s:MOV AH,0x41 |
| 743 | s:1000:0761 | s:c55606 | s:LDS | s:LDS DX,[BP + 0x6] |
| 744 | s:1000:0764 | s:cd21 | s:INT | s:INT 0x21 |
| 745 | s:1000:0766 | s:1f | s:POP | s:POP DS |
| 746 | s:1000:0767 | s:7204 | s:JC | s:JC 0x1000:076d |
| 747 | s:1000:0769 | s:33c0 | s:XOR | s:XOR AX,AX |
| 748 | s:1000:076b | s:eb04 | s:JMP | s:JMP 0x1000:0771 |
| 749 | s:1000:076d | s:50 | s:PUSH | s:PUSH AX |
| 750 | s:1000:076e | s:e8befc | s:CALL | s:CALL 0x1000:042f |
| 751 | s:1000:0771 | s:5d | s:POP | s:POP BP |
| 752 | s:1000:0772 | s:cb | s:RETF | s:RETF |
| 753 | s:1000:0773 | s:8ac6 | s:MOV | s:MOV AL,DH |
| 754 | s:1000:0775 | s:e80200 | s:CALL | s:CALL 0x1000:077a |
| 755 | s:1000:0778 | s:8ac2 | s:MOV | s:MOV AL,DL |
| 756 | s:1000:077a | s:d410 | s:AAM | s:AAM 0x10 |
| 757 | s:1000:077c | s:86e0 | s:XCHG | s:XCHG AL,AH |
| 758 | s:1000:077e | s:e80200 | s:CALL | s:CALL 0x1000:0783 |
| 759 | s:1000:0781 | s:86e0 | s:XCHG | s:XCHG AL,AH |
| 760 | s:1000:0783 | s:0490 | s:ADD | s:ADD AL,0x90 |
| 761 | s:1000:0785 | s:27 | s:DAA | s:DAA |
| 762 | s:1000:0786 | s:1440 | s:ADC | s:ADC AL,0x40 |
| 763 | s:1000:0788 | s:27 | s:DAA | s:DAA |
| 764 | s:1000:0789 | s:aa | s:STOSB | s:STOSB ES:DI |
| 765 | s:1000:078a | s:c3 | s:RET | s:RET |
| 766 | s:1000:078b | s:55 | s:PUSH | s:PUSH BP |
| 767 | s:1000:078c | s:8bec | s:MOV | s:MOV BP,SP |
| 768 | s:1000:078e | s:81ec9600 | s:SUB | s:SUB SP,0x96 |
| 769 | s:1000:0792 | s:56 | s:PUSH | s:PUSH SI |
| 770 | s:1000:0793 | s:57 | s:PUSH | s:PUSH DI |
| 771 | s:1000:0794 | s:c746ee0000 | s:MOV | s:MOV word ptr [BP + -0x12],0x0 |
| 772 | s:1000:0799 | s:c746ec5000 | s:MOV | s:MOV word ptr [BP + -0x14],0x50 |
| 773 | s:1000:079e | s:c746ea0000 | s:MOV | s:MOV word ptr [BP + -0x16],0x0 |
| 774 | s:1000:07a3 | s:eb4a | s:JMP | s:JMP 0x1000:07ef |
| 775 | s:1000:07a5 | s:57 | s:PUSH | s:PUSH DI |
| 776 | s:1000:07a6 | s:b9ffff | s:MOV | s:MOV CX,0xffff |
| 777 | s:1000:07a9 | s:32c0 | s:XOR | s:XOR AL,AL |
| 778 | s:1000:07ab | s:f2ae | s:SCASB.REPNE | s:SCASB.REPNE ES:DI |
| 779 | s:1000:07ad | s:f7d1 | s:NOT | s:NOT CX |
| 780 | s:1000:07af | s:49 | s:DEC | s:DEC CX |
| 781 | s:1000:07b0 | s:5f | s:POP | s:POP DI |
| 782 | s:1000:07b1 | s:c3 | s:RET | s:RET |
| 783 | s:1000:07b2 | s:368805 | s:MOV | s:MOV byte ptr SS:[DI],AL |
| 784 | s:1000:07b5 | s:47 | s:INC | s:INC DI |
| 785 | s:1000:07b6 | s:fe4eec | s:DEC | s:DEC byte ptr [BP + -0x14] |
| 786 | s:1000:07b9 | s:7533 | s:JNZ | s:JNZ 0x1000:07ee |
| 787 | s:1000:07bb | s:53 | s:PUSH | s:PUSH BX |
| 788 | s:1000:07bc | s:51 | s:PUSH | s:PUSH CX |
| 789 | s:1000:07bd | s:52 | s:PUSH | s:PUSH DX |
| 790 | s:1000:07be | s:06 | s:PUSH | s:PUSH ES |
| 791 | s:1000:07bf | s:8d866aff | s:LEA | s:LEA AX,[BP + 0xff6a] |
| 792 | s:1000:07c3 | s:2bf8 | s:SUB | s:SUB DI,AX |
| 793 | s:1000:07c5 | s:16 | s:PUSH | s:PUSH SS |
| 794 | s:1000:07c6 | s:8d866aff | s:LEA | s:LEA AX,[BP + 0xff6a] |
| 795 | s:1000:07ca | s:50 | s:PUSH | s:PUSH AX |
| 796 | s:1000:07cb | s:57 | s:PUSH | s:PUSH DI |
| 797 | s:1000:07cc | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 798 | s:1000:07cf | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 799 | s:1000:07d2 | s:ff560e | s:CALL | s:CALL word ptr [BP + 0xe] |
| 800 | s:1000:07d5 | s:0bc0 | s:OR | s:OR AX,AX |
| 801 | s:1000:07d7 | s:7505 | s:JNZ | s:JNZ 0x1000:07de |
| 802 | s:1000:07d9 | s:c746ea0100 | s:MOV | s:MOV word ptr [BP + -0x16],0x1 |
| 803 | s:1000:07de | s:c746ec5000 | s:MOV | s:MOV word ptr [BP + -0x14],0x50 |
| 804 | s:1000:07e3 | s:017eee | s:ADD | s:ADD word ptr [BP + -0x12],DI |
| 805 | s:1000:07e6 | s:8dbe6aff | s:LEA | s:LEA DI,[BP + 0xff6a] |
| 806 | s:1000:07ea | s:07 | s:POP | s:POP ES |
| 807 | s:1000:07eb | s:5a | s:POP | s:POP DX |
| 808 | s:1000:07ec | s:59 | s:POP | s:POP CX |
| 809 | s:1000:07ed | s:5b | s:POP | s:POP BX |
| 810 | s:1000:07ee | s:c3 | s:RET | s:RET |
| 811 | s:1000:07ef | s:06 | s:PUSH | s:PUSH ES |
| 812 | s:1000:07f0 | s:fc | s:CLD | s:CLD |
| 813 | s:1000:07f1 | s:8dbe6aff | s:LEA | s:LEA DI,[BP + 0xff6a] |
| 814 | s:1000:07f5 | s:897efc | s:MOV | s:MOV word ptr [BP + -0x4],DI |
| 815 | s:1000:07f8 | s:8b7efc | s:MOV | s:MOV DI,word ptr [BP + -0x4] |
| 816 | s:1000:07fb | s:c47606 | s:LES | s:LES SI,[BP + 0x6] |
| 817 | s:1000:07fe | s:26ac | s:LODSB | s:LODSB ES:SI |
| 818 | s:1000:0800 | s:0ac0 | s:OR | s:OR AL,AL |
| 819 | s:1000:0802 | s:7412 | s:JZ | s:JZ 0x1000:0816 |
| 820 | s:1000:0804 | s:3c25 | s:CMP | s:CMP AL,0x25 |
| 821 | s:1000:0806 | s:7411 | s:JZ | s:JZ 0x1000:0819 |
| 822 | s:1000:0808 | s:368805 | s:MOV | s:MOV byte ptr SS:[DI],AL |
| 823 | s:1000:080b | s:47 | s:INC | s:INC DI |
| 824 | s:1000:080c | s:fe4eec | s:DEC | s:DEC byte ptr [BP + -0x14] |
| 825 | s:1000:080f | s:7fed | s:JG | s:JG 0x1000:07fe |
| 826 | s:1000:0811 | s:e8a7ff | s:CALL | s:CALL 0x1000:07bb |
| 827 | s:1000:0814 | s:ebe8 | s:JMP | s:JMP 0x1000:07fe |
| 828 | s:1000:0816 | s:e9e003 | s:JMP | s:JMP 0x1000:0bf9 |
| 829 | s:1000:0819 | s:8976f0 | s:MOV | s:MOV word ptr [BP + -0x10],SI |
| 830 | s:1000:081c | s:26ac | s:LODSB | s:LODSB ES:SI |
| 831 | s:1000:081e | s:3c25 | s:CMP | s:CMP AL,0x25 |
| 832 | s:1000:0820 | s:74e6 | s:JZ | s:JZ 0x1000:0808 |
| 833 | s:1000:0822 | s:897efc | s:MOV | s:MOV word ptr [BP + -0x4],DI |
| 834 | s:1000:0825 | s:33c9 | s:XOR | s:XOR CX,CX |
| 835 | s:1000:0827 | s:894ef2 | s:MOV | s:MOV word ptr [BP + -0xe],CX |
| 836 | s:1000:082a | s:c746fe2000 | s:MOV | s:MOV word ptr [BP + -0x2],0x20 |
| 837 | s:1000:082f | s:884ef5 | s:MOV | s:MOV byte ptr [BP + -0xb],CL |
| 838 | s:1000:0832 | s:c746f8ffff | s:MOV | s:MOV word ptr [BP + -0x8],0xffff |
| 839 | s:1000:0837 | s:c746f6ffff | s:MOV | s:MOV word ptr [BP + -0xa],0xffff |
| 840 | s:1000:083c | s:eb02 | s:JMP | s:JMP 0x1000:0840 |
| 841 | s:1000:083e | s:26ac | s:LODSB | s:LODSB ES:SI |
| 842 | s:1000:0840 | s:32e4 | s:XOR | s:XOR AH,AH |
| 843 | s:1000:0842 | s:8bd0 | s:MOV | s:MOV DX,AX |
| 844 | s:1000:0844 | s:8bd8 | s:MOV | s:MOV BX,AX |
| 845 | s:1000:0846 | s:80eb20 | s:SUB | s:SUB BL,0x20 |
| 846 | s:1000:0849 | s:80fb60 | s:CMP | s:CMP BL,0x60 |
| 847 | s:1000:084c | s:7313 | s:JNC | s:JNC 0x1000:0861 |
| 848 | s:1000:084e | s:8a9fd927 | s:MOV | s:MOV BL,byte ptr [BX + 0x27d9] |
| 849 | s:1000:0852 | s:83fb17 | s:CMP | s:CMP BX,0x17 |
| 850 | s:1000:0855 | s:7603 | s:JBE | s:JBE 0x1000:085a |
| 851 | s:1000:0857 | s:e98b03 | s:JMP | s:JMP 0x1000:0be5 |
| 852 | s:1000:085a | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 853 | s:1000:085c | s:2effa7190c | s:JMP | s:JMP word ptr CS:[BX + 0xc19] |
| 854 | s:1000:0861 | s:e98103 | s:JMP | s:JMP 0x1000:0be5 |
| 855 | s:1000:0864 | s:80fd00 | s:CMP | s:CMP CH,0x0 |
| 856 | s:1000:0867 | s:77f8 | s:JA | s:JA 0x1000:0861 |
| 857 | s:1000:0869 | s:834efe01 | s:OR | s:OR word ptr [BP + -0x2],0x1 |
| 858 | s:1000:086d | s:ebcf | s:JMP | s:JMP 0x1000:083e |
| 859 | s:1000:086f | s:80fd00 | s:CMP | s:CMP CH,0x0 |
| 860 | s:1000:0872 | s:77ed | s:JA | s:JA 0x1000:0861 |
| 861 | s:1000:0874 | s:834efe02 | s:OR | s:OR word ptr [BP + -0x2],0x2 |
| 862 | s:1000:0878 | s:ebc4 | s:JMP | s:JMP 0x1000:083e |
| 863 | s:1000:087a | s:80fd00 | s:CMP | s:CMP CH,0x0 |
| 864 | s:1000:087d | s:77e2 | s:JA | s:JA 0x1000:0861 |
| 865 | s:1000:087f | s:807ef52b | s:CMP | s:CMP byte ptr [BP + -0xb],0x2b |
| 866 | s:1000:0883 | s:7403 | s:JZ | s:JZ 0x1000:0888 |
| 867 | s:1000:0885 | s:8856f5 | s:MOV | s:MOV byte ptr [BP + -0xb],DL |
| 868 | s:1000:0888 | s:ebb4 | s:JMP | s:JMP 0x1000:083e |
| 869 | s:1000:088a | s:8366fedf | s:AND | s:AND word ptr [BP + -0x2],0xffdf |
| 870 | s:1000:088e | s:eb04 | s:JMP | s:JMP 0x1000:0894 |
| 871 | s:1000:0890 | s:834efe20 | s:OR | s:OR word ptr [BP + -0x2],0x20 |
| 872 | s:1000:0894 | s:b505 | s:MOV | s:MOV CH,0x5 |
| 873 | s:1000:0896 | s:eba6 | s:JMP | s:JMP 0x1000:083e |
| 874 | s:1000:0898 | s:80fd00 | s:CMP | s:CMP CH,0x0 |
| 875 | s:1000:089b | s:774d | s:JA | s:JA 0x1000:08ea |
| 876 | s:1000:089d | s:f746fe0200 | s:TEST | s:TEST word ptr [BP + -0x2],0x2 |
| 877 | s:1000:08a2 | s:7529 | s:JNZ | s:JNZ 0x1000:08cd |
| 878 | s:1000:08a4 | s:834efe08 | s:OR | s:OR word ptr [BP + -0x2],0x8 |
| 879 | s:1000:08a8 | s:b501 | s:MOV | s:MOV CH,0x1 |
| 880 | s:1000:08aa | s:eb92 | s:JMP | s:JMP 0x1000:083e |
| 881 | s:1000:08ac | s:e93603 | s:JMP | s:JMP 0x1000:0be5 |
| 882 | s:1000:08af | s:8b7e04 | s:MOV | s:MOV DI,word ptr [BP + 0x4] |
| 883 | s:1000:08b2 | s:368b05 | s:MOV | s:MOV AX,word ptr SS:[DI] |
| 884 | s:1000:08b5 | s:83460402 | s:ADD | s:ADD word ptr [BP + 0x4],0x2 |
| 885 | s:1000:08b9 | s:80fd02 | s:CMP | s:CMP CH,0x2 |
| 886 | s:1000:08bc | s:7312 | s:JNC | s:JNC 0x1000:08d0 |
| 887 | s:1000:08be | s:0bc0 | s:OR | s:OR AX,AX |
| 888 | s:1000:08c0 | s:7906 | s:JNS | s:JNS 0x1000:08c8 |
| 889 | s:1000:08c2 | s:f7d8 | s:NEG | s:NEG AX |
| 890 | s:1000:08c4 | s:834efe02 | s:OR | s:OR word ptr [BP + -0x2],0x2 |
| 891 | s:1000:08c8 | s:8946f8 | s:MOV | s:MOV word ptr [BP + -0x8],AX |
| 892 | s:1000:08cb | s:b503 | s:MOV | s:MOV CH,0x3 |
| 893 | s:1000:08cd | s:e96eff | s:JMP | s:JMP 0x1000:083e |
| 894 | s:1000:08d0 | s:80fd04 | s:CMP | s:CMP CH,0x4 |
| 895 | s:1000:08d3 | s:75d7 | s:JNZ | s:JNZ 0x1000:08ac |
| 896 | s:1000:08d5 | s:8946f6 | s:MOV | s:MOV word ptr [BP + -0xa],AX |
| 897 | s:1000:08d8 | s:fec5 | s:INC | s:INC CH |
| 898 | s:1000:08da | s:e961ff | s:JMP | s:JMP 0x1000:083e |
| 899 | s:1000:08dd | s:80fd04 | s:CMP | s:CMP CH,0x4 |
| 900 | s:1000:08e0 | s:73ca | s:JNC | s:JNC 0x1000:08ac |
| 901 | s:1000:08e2 | s:b504 | s:MOV | s:MOV CH,0x4 |
| 902 | s:1000:08e4 | s:ff46f6 | s:INC | s:INC word ptr [BP + -0xa] |
| 903 | s:1000:08e7 | s:e954ff | s:JMP | s:JMP 0x1000:083e |
| 904 | s:1000:08ea | s:92 | s:XCHG | s:XCHG AX,DX |
| 905 | s:1000:08eb | s:2c30 | s:SUB | s:SUB AL,0x30 |
| 906 | s:1000:08ed | s:98 | s:CBW | s:CBW |
| 907 | s:1000:08ee | s:80fd02 | s:CMP | s:CMP CH,0x2 |
| 908 | s:1000:08f1 | s:7719 | s:JA | s:JA 0x1000:090c |
| 909 | s:1000:08f3 | s:b502 | s:MOV | s:MOV CH,0x2 |
| 910 | s:1000:08f5 | s:8746f8 | s:XCHG | s:XCHG word ptr [BP + -0x8],AX |
| 911 | s:1000:08f8 | s:0bc0 | s:OR | s:OR AX,AX |
| 912 | s:1000:08fa | s:7cd1 | s:JL | s:JL 0x1000:08cd |
| 913 | s:1000:08fc | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 914 | s:1000:08fe | s:8bd0 | s:MOV | s:MOV DX,AX |
| 915 | s:1000:0900 | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 916 | s:1000:0902 | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 917 | s:1000:0904 | s:03c2 | s:ADD | s:ADD AX,DX |
| 918 | s:1000:0906 | s:0146f8 | s:ADD | s:ADD word ptr [BP + -0x8],AX |
| 919 | s:1000:0909 | s:e932ff | s:JMP | s:JMP 0x1000:083e |
| 920 | s:1000:090c | s:80fd04 | s:CMP | s:CMP CH,0x4 |
| 921 | s:1000:090f | s:759b | s:JNZ | s:JNZ 0x1000:08ac |
| 922 | s:1000:0911 | s:8746f6 | s:XCHG | s:XCHG word ptr [BP + -0xa],AX |
| 923 | s:1000:0914 | s:0bc0 | s:OR | s:OR AX,AX |
| 924 | s:1000:0916 | s:74b5 | s:JZ | s:JZ 0x1000:08cd |
| 925 | s:1000:0918 | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 926 | s:1000:091a | s:8bd0 | s:MOV | s:MOV DX,AX |
| 927 | s:1000:091c | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 928 | s:1000:091e | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 929 | s:1000:0920 | s:03c2 | s:ADD | s:ADD AX,DX |
| 930 | s:1000:0922 | s:0146f6 | s:ADD | s:ADD word ptr [BP + -0xa],AX |
| 931 | s:1000:0925 | s:e916ff | s:JMP | s:JMP 0x1000:083e |
| 932 | s:1000:0928 | s:834efe10 | s:OR | s:OR word ptr [BP + -0x2],0x10 |
| 933 | s:1000:092c | s:e965ff | s:JMP | s:JMP 0x1000:0894 |
| 934 | s:1000:092f | s:814efe0001 | s:OR | s:OR word ptr [BP + -0x2],0x100 |
| 935 | s:1000:0934 | s:8366feef | s:AND | s:AND word ptr [BP + -0x2],0xffef |
| 936 | s:1000:0938 | s:e959ff | s:JMP | s:JMP 0x1000:0894 |
| 937 | s:1000:093b | s:b708 | s:MOV | s:MOV BH,0x8 |
| 938 | s:1000:093d | s:eb0a | s:JMP | s:JMP 0x1000:0949 |
| 939 | s:1000:093f | s:b70a | s:MOV | s:MOV BH,0xa |
| 940 | s:1000:0941 | s:eb0a | s:JMP | s:JMP 0x1000:094d |
| 941 | s:1000:0943 | s:b710 | s:MOV | s:MOV BH,0x10 |
| 942 | s:1000:0945 | s:b3e9 | s:MOV | s:MOV BL,0xe9 |
| 943 | s:1000:0947 | s:02da | s:ADD | s:ADD BL,DL |
| 944 | s:1000:0949 | s:c646f500 | s:MOV | s:MOV byte ptr [BP + -0xb],0x0 |
| 945 | s:1000:094d | s:8856fb | s:MOV | s:MOV byte ptr [BP + -0x5],DL |
| 946 | s:1000:0950 | s:33d2 | s:XOR | s:XOR DX,DX |
| 947 | s:1000:0952 | s:8856fa | s:MOV | s:MOV byte ptr [BP + -0x6],DL |
| 948 | s:1000:0955 | s:8b7e04 | s:MOV | s:MOV DI,word ptr [BP + 0x4] |
| 949 | s:1000:0958 | s:368b05 | s:MOV | s:MOV AX,word ptr SS:[DI] |
| 950 | s:1000:095b | s:eb10 | s:JMP | s:JMP 0x1000:096d |
| 951 | s:1000:095d | s:b70a | s:MOV | s:MOV BH,0xa |
| 952 | s:1000:095f | s:c646fa01 | s:MOV | s:MOV byte ptr [BP + -0x6],0x1 |
| 953 | s:1000:0963 | s:8856fb | s:MOV | s:MOV byte ptr [BP + -0x5],DL |
| 954 | s:1000:0966 | s:8b7e04 | s:MOV | s:MOV DI,word ptr [BP + 0x4] |
| 955 | s:1000:0969 | s:368b05 | s:MOV | s:MOV AX,word ptr SS:[DI] |
| 956 | s:1000:096c | s:99 | s:CWD | s:CWD |
| 957 | s:1000:096d | s:47 | s:INC | s:INC DI |
| 958 | s:1000:096e | s:47 | s:INC | s:INC DI |
| 959 | s:1000:096f | s:897606 | s:MOV | s:MOV word ptr [BP + 0x6],SI |
| 960 | s:1000:0972 | s:f746fe1000 | s:TEST | s:TEST word ptr [BP + -0x2],0x10 |
| 961 | s:1000:0977 | s:7405 | s:JZ | s:JZ 0x1000:097e |
| 962 | s:1000:0979 | s:368b15 | s:MOV | s:MOV DX,word ptr SS:[DI] |
| 963 | s:1000:097c | s:47 | s:INC | s:INC DI |
| 964 | s:1000:097d | s:47 | s:INC | s:INC DI |
| 965 | s:1000:097e | s:897e04 | s:MOV | s:MOV word ptr [BP + 0x4],DI |
| 966 | s:1000:0981 | s:8d7ebb | s:LEA | s:LEA DI,[BP + -0x45] |
| 967 | s:1000:0984 | s:0bc0 | s:OR | s:OR AX,AX |
| 968 | s:1000:0986 | s:750d | s:JNZ | s:JNZ 0x1000:0995 |
| 969 | s:1000:0988 | s:0bd2 | s:OR | s:OR DX,DX |
| 970 | s:1000:098a | s:7509 | s:JNZ | s:JNZ 0x1000:0995 |
| 971 | s:1000:098c | s:837ef600 | s:CMP | s:CMP word ptr [BP + -0xa],0x0 |
| 972 | s:1000:0990 | s:7507 | s:JNZ | s:JNZ 0x1000:0999 |
| 973 | s:1000:0992 | s:e963fe | s:JMP | s:JMP 0x1000:07f8 |
| 974 | s:1000:0995 | s:834efe04 | s:OR | s:OR word ptr [BP + -0x2],0x4 |
| 975 | s:1000:0999 | s:52 | s:PUSH | s:PUSH DX |
| 976 | s:1000:099a | s:50 | s:PUSH | s:PUSH AX |
| 977 | s:1000:099b | s:16 | s:PUSH | s:PUSH SS |
| 978 | s:1000:099c | s:57 | s:PUSH | s:PUSH DI |
| 979 | s:1000:099d | s:8ac7 | s:MOV | s:MOV AL,BH |
| 980 | s:1000:099f | s:98 | s:CBW | s:CBW |
| 981 | s:1000:09a0 | s:50 | s:PUSH | s:PUSH AX |
| 982 | s:1000:09a1 | s:8a46fa | s:MOV | s:MOV AL,byte ptr [BP + -0x6] |
| 983 | s:1000:09a4 | s:50 | s:PUSH | s:PUSH AX |
| 984 | s:1000:09a5 | s:53 | s:PUSH | s:PUSH BX |
| 985 | s:1000:09a6 | s:e8e2fa | s:CALL | s:CALL 0x1000:048b |
| 986 | s:1000:09a9 | s:16 | s:PUSH | s:PUSH SS |
| 987 | s:1000:09aa | s:07 | s:POP | s:POP ES |
| 988 | s:1000:09ab | s:8b56f6 | s:MOV | s:MOV DX,word ptr [BP + -0xa] |
| 989 | s:1000:09ae | s:0bd2 | s:OR | s:OR DX,DX |
| 990 | s:1000:09b0 | s:7d03 | s:JGE | s:JGE 0x1000:09b5 |
| 991 | s:1000:09b2 | s:e9f400 | s:JMP | s:JMP 0x1000:0aa9 |
| 992 | s:1000:09b5 | s:e9ff00 | s:JMP | s:JMP 0x1000:0ab7 |
| 993 | s:1000:09b8 | s:8856fb | s:MOV | s:MOV byte ptr [BP + -0x5],DL |
| 994 | s:1000:09bb | s:897606 | s:MOV | s:MOV word ptr [BP + 0x6],SI |
| 995 | s:1000:09be | s:8d7eba | s:LEA | s:LEA DI,[BP + -0x46] |
| 996 | s:1000:09c1 | s:8b5e04 | s:MOV | s:MOV BX,word ptr [BP + 0x4] |
| 997 | s:1000:09c4 | s:36ff37 | s:PUSH | s:PUSH word ptr SS:[BX] |
| 998 | s:1000:09c7 | s:43 | s:INC | s:INC BX |
| 999 | s:1000:09c8 | s:43 | s:INC | s:INC BX |
| 1000 | s:1000:09c9 | s:895e04 | s:MOV | s:MOV word ptr [BP + 0x4],BX |
| 1001 | s:1000:09cc | s:f746fe2000 | s:TEST | s:TEST word ptr [BP + -0x2],0x20 |
| 1002 | s:1000:09d1 | s:7410 | s:JZ | s:JZ 0x1000:09e3 |
| 1003 | s:1000:09d3 | s:368b17 | s:MOV | s:MOV DX,word ptr SS:[BX] |
| 1004 | s:1000:09d6 | s:43 | s:INC | s:INC BX |
| 1005 | s:1000:09d7 | s:43 | s:INC | s:INC BX |
| 1006 | s:1000:09d8 | s:895e04 | s:MOV | s:MOV word ptr [BP + 0x4],BX |
| 1007 | s:1000:09db | s:16 | s:PUSH | s:PUSH SS |
| 1008 | s:1000:09dc | s:07 | s:POP | s:POP ES |
| 1009 | s:1000:09dd | s:e893fd | s:CALL | s:CALL 0x1000:0773 |
| 1010 | s:1000:09e0 | s:b03a | s:MOV | s:MOV AL,0x3a |
| 1011 | s:1000:09e2 | s:aa | s:STOSB | s:STOSB ES:DI |
| 1012 | s:1000:09e3 | s:16 | s:PUSH | s:PUSH SS |
| 1013 | s:1000:09e4 | s:07 | s:POP | s:POP ES |
| 1014 | s:1000:09e5 | s:5a | s:POP | s:POP DX |
| 1015 | s:1000:09e6 | s:e88afd | s:CALL | s:CALL 0x1000:0773 |
| 1016 | s:1000:09e9 | s:36c60500 | s:MOV | s:MOV byte ptr SS:[DI],0x0 |
| 1017 | s:1000:09ed | s:c646fa00 | s:MOV | s:MOV byte ptr [BP + -0x6],0x0 |
| 1018 | s:1000:09f1 | s:8366fefb | s:AND | s:AND word ptr [BP + -0x2],0xfffb |
| 1019 | s:1000:09f5 | s:8d4eba | s:LEA | s:LEA CX,[BP + -0x46] |
| 1020 | s:1000:09f8 | s:2bf9 | s:SUB | s:SUB DI,CX |
| 1021 | s:1000:09fa | s:87cf | s:XCHG | s:XCHG DI,CX |
| 1022 | s:1000:09fc | s:8b56f6 | s:MOV | s:MOV DX,word ptr [BP + -0xa] |
| 1023 | s:1000:09ff | s:3bd1 | s:CMP | s:CMP DX,CX |
| 1024 | s:1000:0a01 | s:7f02 | s:JG | s:JG 0x1000:0a05 |
| 1025 | s:1000:0a03 | s:8bd1 | s:MOV | s:MOV DX,CX |
| 1026 | s:1000:0a05 | s:e9a100 | s:JMP | s:JMP 0x1000:0aa9 |
| 1027 | s:1000:0a08 | s:897606 | s:MOV | s:MOV word ptr [BP + 0x6],SI |
| 1028 | s:1000:0a0b | s:8856fb | s:MOV | s:MOV byte ptr [BP + -0x5],DL |
| 1029 | s:1000:0a0e | s:8b7e04 | s:MOV | s:MOV DI,word ptr [BP + 0x4] |
| 1030 | s:1000:0a11 | s:368b05 | s:MOV | s:MOV AX,word ptr SS:[DI] |
| 1031 | s:1000:0a14 | s:83460402 | s:ADD | s:ADD word ptr [BP + 0x4],0x2 |
| 1032 | s:1000:0a18 | s:16 | s:PUSH | s:PUSH SS |
| 1033 | s:1000:0a19 | s:07 | s:POP | s:POP ES |
| 1034 | s:1000:0a1a | s:8d7ebb | s:LEA | s:LEA DI,[BP + -0x45] |
| 1035 | s:1000:0a1d | s:32e4 | s:XOR | s:XOR AH,AH |
| 1036 | s:1000:0a1f | s:368905 | s:MOV | s:MOV word ptr SS:[DI],AX |
| 1037 | s:1000:0a22 | s:b90100 | s:MOV | s:MOV CX,0x1 |
| 1038 | s:1000:0a25 | s:e9c400 | s:JMP | s:JMP 0x1000:0aec |
| 1039 | s:1000:0a28 | s:897606 | s:MOV | s:MOV word ptr [BP + 0x6],SI |
| 1040 | s:1000:0a2b | s:8856fb | s:MOV | s:MOV byte ptr [BP + -0x5],DL |
| 1041 | s:1000:0a2e | s:8b7e04 | s:MOV | s:MOV DI,word ptr [BP + 0x4] |
| 1042 | s:1000:0a31 | s:f746fe2000 | s:TEST | s:TEST word ptr [BP + -0x2],0x20 |
| 1043 | s:1000:0a36 | s:750d | s:JNZ | s:JNZ 0x1000:0a45 |
| 1044 | s:1000:0a38 | s:368b3d | s:MOV | s:MOV DI,word ptr SS:[DI] |
| 1045 | s:1000:0a3b | s:83460402 | s:ADD | s:ADD word ptr [BP + 0x4],0x2 |
| 1046 | s:1000:0a3f | s:1e | s:PUSH | s:PUSH DS |
| 1047 | s:1000:0a40 | s:07 | s:POP | s:POP ES |
| 1048 | s:1000:0a41 | s:0bff | s:OR | s:OR DI,DI |
| 1049 | s:1000:0a43 | s:eb0b | s:JMP | s:JMP 0x1000:0a50 |
| 1050 | s:1000:0a45 | s:36c43d | s:LES | s:LES DI,SS:[DI] |
| 1051 | s:1000:0a48 | s:83460404 | s:ADD | s:ADD word ptr [BP + 0x4],0x4 |
| 1052 | s:1000:0a4c | s:8cc0 | s:MOV | s:MOV AX,ES |
| 1053 | s:1000:0a4e | s:0bc7 | s:OR | s:OR AX,DI |
| 1054 | s:1000:0a50 | s:7505 | s:JNZ | s:JNZ 0x1000:0a57 |
| 1055 | s:1000:0a52 | s:1e | s:PUSH | s:PUSH DS |
| 1056 | s:1000:0a53 | s:07 | s:POP | s:POP ES |
| 1057 | s:1000:0a54 | s:bfd227 | s:MOV | s:MOV DI,0x27d2 |
| 1058 | s:1000:0a57 | s:e84bfd | s:CALL | s:CALL 0x1000:07a5 |
| 1059 | s:1000:0a5a | s:3b4ef6 | s:CMP | s:CMP CX,word ptr [BP + -0xa] |
| 1060 | s:1000:0a5d | s:7603 | s:JBE | s:JBE 0x1000:0a62 |
| 1061 | s:1000:0a5f | s:8b4ef6 | s:MOV | s:MOV CX,word ptr [BP + -0xa] |
| 1062 | s:1000:0a62 | s:e98700 | s:JMP | s:JMP 0x1000:0aec |
| 1063 | s:1000:0a65 | s:897606 | s:MOV | s:MOV word ptr [BP + 0x6],SI |
| 1064 | s:1000:0a68 | s:8856fb | s:MOV | s:MOV byte ptr [BP + -0x5],DL |
| 1065 | s:1000:0a6b | s:8b7e04 | s:MOV | s:MOV DI,word ptr [BP + 0x4] |
| 1066 | s:1000:0a6e | s:8b4ef6 | s:MOV | s:MOV CX,word ptr [BP + -0xa] |
| 1067 | s:1000:0a71 | s:0bc9 | s:OR | s:OR CX,CX |
| 1068 | s:1000:0a73 | s:7d03 | s:JGE | s:JGE 0x1000:0a78 |
| 1069 | s:1000:0a75 | s:b90600 | s:MOV | s:MOV CX,0x6 |
| 1070 | s:1000:0a78 | s:16 | s:PUSH | s:PUSH SS |
| 1071 | s:1000:0a79 | s:57 | s:PUSH | s:PUSH DI |
| 1072 | s:1000:0a7a | s:51 | s:PUSH | s:PUSH CX |
| 1073 | s:1000:0a7b | s:16 | s:PUSH | s:PUSH SS |
| 1074 | s:1000:0a7c | s:8d5ebb | s:LEA | s:LEA BX,[BP + -0x45] |
| 1075 | s:1000:0a7f | s:53 | s:PUSH | s:PUSH BX |
| 1076 | s:1000:0a80 | s:52 | s:PUSH | s:PUSH DX |
| 1077 | s:1000:0a81 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 1078 | s:1000:0a84 | s:2346fe | s:AND | s:AND AX,word ptr [BP + -0x2] |
| 1079 | s:1000:0a87 | s:50 | s:PUSH | s:PUSH AX |
| 1080 | s:1000:0a88 | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 1081 | s:1000:0a8b | s:a90001 | s:TEST | s:TEST AX,0x100 |
| 1082 | s:1000:0a8e | s:7409 | s:JZ | s:JZ 0x1000:0a99 |
| 1083 | s:1000:0a90 | s:b80800 | s:MOV | s:MOV AX,0x8 |
| 1084 | s:1000:0a93 | s:8346040a | s:ADD | s:ADD word ptr [BP + 0x4],0xa |
| 1085 | s:1000:0a97 | s:eb07 | s:JMP | s:JMP 0x1000:0aa0 |
| 1086 | s:1000:0a99 | s:83460408 | s:ADD | s:ADD word ptr [BP + 0x4],0x8 |
| 1087 | s:1000:0a9d | s:b80600 | s:MOV | s:MOV AX,0x6 |
| 1088 | s:1000:0aa0 | s:50 | s:PUSH | s:PUSH AX |
| 1089 | s:1000:0aa1 | s:e83410 | s:CALL | s:CALL 0x1000:1ad8 |
| 1090 | s:1000:0aa4 | s:16 | s:PUSH | s:PUSH SS |
| 1091 | s:1000:0aa5 | s:07 | s:POP | s:POP ES |
| 1092 | s:1000:0aa6 | s:8d7ebb | s:LEA | s:LEA DI,[BP + -0x45] |
| 1093 | s:1000:0aa9 | s:f746fe0800 | s:TEST | s:TEST word ptr [BP + -0x2],0x8 |
| 1094 | s:1000:0aae | s:7418 | s:JZ | s:JZ 0x1000:0ac8 |
| 1095 | s:1000:0ab0 | s:8b56f8 | s:MOV | s:MOV DX,word ptr [BP + -0x8] |
| 1096 | s:1000:0ab3 | s:0bd2 | s:OR | s:OR DX,DX |
| 1097 | s:1000:0ab5 | s:7e11 | s:JLE | s:JLE 0x1000:0ac8 |
| 1098 | s:1000:0ab7 | s:e8ebfc | s:CALL | s:CALL 0x1000:07a5 |
| 1099 | s:1000:0aba | s:26803d2d | s:CMP | s:CMP byte ptr ES:[DI],0x2d |
| 1100 | s:1000:0abe | s:7501 | s:JNZ | s:JNZ 0x1000:0ac1 |
| 1101 | s:1000:0ac0 | s:49 | s:DEC | s:DEC CX |
| 1102 | s:1000:0ac1 | s:2bd1 | s:SUB | s:SUB DX,CX |
| 1103 | s:1000:0ac3 | s:7e03 | s:JLE | s:JLE 0x1000:0ac8 |
| 1104 | s:1000:0ac5 | s:8956f2 | s:MOV | s:MOV word ptr [BP + -0xe],DX |
| 1105 | s:1000:0ac8 | s:26803d2d | s:CMP | s:CMP byte ptr ES:[DI],0x2d |
| 1106 | s:1000:0acc | s:740b | s:JZ | s:JZ 0x1000:0ad9 |
| 1107 | s:1000:0ace | s:8a46f5 | s:MOV | s:MOV AL,byte ptr [BP + -0xb] |
| 1108 | s:1000:0ad1 | s:0ac0 | s:OR | s:OR AL,AL |
| 1109 | s:1000:0ad3 | s:7414 | s:JZ | s:JZ 0x1000:0ae9 |
| 1110 | s:1000:0ad5 | s:4f | s:DEC | s:DEC DI |
| 1111 | s:1000:0ad6 | s:268805 | s:MOV | s:MOV byte ptr ES:[DI],AL |
| 1112 | s:1000:0ad9 | s:837ef200 | s:CMP | s:CMP word ptr [BP + -0xe],0x0 |
| 1113 | s:1000:0add | s:7e0a | s:JLE | s:JLE 0x1000:0ae9 |
| 1114 | s:1000:0adf | s:8b4ef6 | s:MOV | s:MOV CX,word ptr [BP + -0xa] |
| 1115 | s:1000:0ae2 | s:0bc9 | s:OR | s:OR CX,CX |
| 1116 | s:1000:0ae4 | s:7d03 | s:JGE | s:JGE 0x1000:0ae9 |
| 1117 | s:1000:0ae6 | s:ff4ef2 | s:DEC | s:DEC word ptr [BP + -0xe] |
| 1118 | s:1000:0ae9 | s:e8b9fc | s:CALL | s:CALL 0x1000:07a5 |
| 1119 | s:1000:0aec | s:8bf7 | s:MOV | s:MOV SI,DI |
| 1120 | s:1000:0aee | s:8b7efc | s:MOV | s:MOV DI,word ptr [BP + -0x4] |
| 1121 | s:1000:0af1 | s:8b5ef8 | s:MOV | s:MOV BX,word ptr [BP + -0x8] |
| 1122 | s:1000:0af4 | s:b80500 | s:MOV | s:MOV AX,0x5 |
| 1123 | s:1000:0af7 | s:2346fe | s:AND | s:AND AX,word ptr [BP + -0x2] |
| 1124 | s:1000:0afa | s:3d0500 | s:CMP | s:CMP AX,0x5 |
| 1125 | s:1000:0afd | s:7513 | s:JNZ | s:JNZ 0x1000:0b12 |
| 1126 | s:1000:0aff | s:8a66fb | s:MOV | s:MOV AH,byte ptr [BP + -0x5] |
| 1127 | s:1000:0b02 | s:80fc6f | s:CMP | s:CMP AH,0x6f |
| 1128 | s:1000:0b05 | s:750d | s:JNZ | s:JNZ 0x1000:0b14 |
| 1129 | s:1000:0b07 | s:837ef200 | s:CMP | s:CMP word ptr [BP + -0xe],0x0 |
| 1130 | s:1000:0b0b | s:7f05 | s:JG | s:JG 0x1000:0b12 |
| 1131 | s:1000:0b0d | s:c746f20100 | s:MOV | s:MOV word ptr [BP + -0xe],0x1 |
| 1132 | s:1000:0b12 | s:eb1b | s:JMP | s:JMP 0x1000:0b2f |
| 1133 | s:1000:0b14 | s:80fc78 | s:CMP | s:CMP AH,0x78 |
| 1134 | s:1000:0b17 | s:7405 | s:JZ | s:JZ 0x1000:0b1e |
| 1135 | s:1000:0b19 | s:80fc58 | s:CMP | s:CMP AH,0x58 |
| 1136 | s:1000:0b1c | s:7511 | s:JNZ | s:JNZ 0x1000:0b2f |
| 1137 | s:1000:0b1e | s:834efe40 | s:OR | s:OR word ptr [BP + -0x2],0x40 |
| 1138 | s:1000:0b22 | s:4b | s:DEC | s:DEC BX |
| 1139 | s:1000:0b23 | s:4b | s:DEC | s:DEC BX |
| 1140 | s:1000:0b24 | s:836ef202 | s:SUB | s:SUB word ptr [BP + -0xe],0x2 |
| 1141 | s:1000:0b28 | s:7d05 | s:JGE | s:JGE 0x1000:0b2f |
| 1142 | s:1000:0b2a | s:c746f20000 | s:MOV | s:MOV word ptr [BP + -0xe],0x0 |
| 1143 | s:1000:0b2f | s:034ef2 | s:ADD | s:ADD CX,word ptr [BP + -0xe] |
| 1144 | s:1000:0b32 | s:f746fe0200 | s:TEST | s:TEST word ptr [BP + -0x2],0x2 |
| 1145 | s:1000:0b37 | s:750c | s:JNZ | s:JNZ 0x1000:0b45 |
| 1146 | s:1000:0b39 | s:eb06 | s:JMP | s:JMP 0x1000:0b41 |
| 1147 | s:1000:0b3b | s:b020 | s:MOV | s:MOV AL,0x20 |
| 1148 | s:1000:0b3d | s:e872fc | s:CALL | s:CALL 0x1000:07b2 |
| 1149 | s:1000:0b40 | s:4b | s:DEC | s:DEC BX |
| 1150 | s:1000:0b41 | s:3bd9 | s:CMP | s:CMP BX,CX |
| 1151 | s:1000:0b43 | s:7ff6 | s:JG | s:JG 0x1000:0b3b |
| 1152 | s:1000:0b45 | s:f746fe4000 | s:TEST | s:TEST word ptr [BP + -0x2],0x40 |
| 1153 | s:1000:0b4a | s:740b | s:JZ | s:JZ 0x1000:0b57 |
| 1154 | s:1000:0b4c | s:b030 | s:MOV | s:MOV AL,0x30 |
| 1155 | s:1000:0b4e | s:e861fc | s:CALL | s:CALL 0x1000:07b2 |
| 1156 | s:1000:0b51 | s:8a46fb | s:MOV | s:MOV AL,byte ptr [BP + -0x5] |
| 1157 | s:1000:0b54 | s:e85bfc | s:CALL | s:CALL 0x1000:07b2 |
| 1158 | s:1000:0b57 | s:8b56f2 | s:MOV | s:MOV DX,word ptr [BP + -0xe] |
| 1159 | s:1000:0b5a | s:0bd2 | s:OR | s:OR DX,DX |
| 1160 | s:1000:0b5c | s:7e27 | s:JLE | s:JLE 0x1000:0b85 |
| 1161 | s:1000:0b5e | s:2bca | s:SUB | s:SUB CX,DX |
| 1162 | s:1000:0b60 | s:2bda | s:SUB | s:SUB BX,DX |
| 1163 | s:1000:0b62 | s:268a04 | s:MOV | s:MOV AL,byte ptr ES:[SI] |
| 1164 | s:1000:0b65 | s:3c2d | s:CMP | s:CMP AL,0x2d |
| 1165 | s:1000:0b67 | s:7408 | s:JZ | s:JZ 0x1000:0b71 |
| 1166 | s:1000:0b69 | s:3c20 | s:CMP | s:CMP AL,0x20 |
| 1167 | s:1000:0b6b | s:7404 | s:JZ | s:JZ 0x1000:0b71 |
| 1168 | s:1000:0b6d | s:3c2b | s:CMP | s:CMP AL,0x2b |
| 1169 | s:1000:0b6f | s:7507 | s:JNZ | s:JNZ 0x1000:0b78 |
| 1170 | s:1000:0b71 | s:26ac | s:LODSB | s:LODSB ES:SI |
| 1171 | s:1000:0b73 | s:e83cfc | s:CALL | s:CALL 0x1000:07b2 |
| 1172 | s:1000:0b76 | s:49 | s:DEC | s:DEC CX |
| 1173 | s:1000:0b77 | s:4b | s:DEC | s:DEC BX |
| 1174 | s:1000:0b78 | s:87ca | s:XCHG | s:XCHG DX,CX |
| 1175 | s:1000:0b7a | s:e307 | s:JCXZ | s:JCXZ 0x1000:0b83 |
| 1176 | s:1000:0b7c | s:b030 | s:MOV | s:MOV AL,0x30 |
| 1177 | s:1000:0b7e | s:e831fc | s:CALL | s:CALL 0x1000:07b2 |
| 1178 | s:1000:0b81 | s:e2f9 | s:LOOP | s:LOOP 0x1000:0b7c |
| 1179 | s:1000:0b83 | s:87ca | s:XCHG | s:XCHG DX,CX |
| 1180 | s:1000:0b85 | s:e312 | s:JCXZ | s:JCXZ 0x1000:0b99 |
| 1181 | s:1000:0b87 | s:2bd9 | s:SUB | s:SUB BX,CX |
| 1182 | s:1000:0b89 | s:26ac | s:LODSB | s:LODSB ES:SI |
| 1183 | s:1000:0b8b | s:368805 | s:MOV | s:MOV byte ptr SS:[DI],AL |
| 1184 | s:1000:0b8e | s:47 | s:INC | s:INC DI |
| 1185 | s:1000:0b8f | s:fe4eec | s:DEC | s:DEC byte ptr [BP + -0x14] |
| 1186 | s:1000:0b92 | s:7f03 | s:JG | s:JG 0x1000:0b97 |
| 1187 | s:1000:0b94 | s:e824fc | s:CALL | s:CALL 0x1000:07bb |
| 1188 | s:1000:0b97 | s:e2f0 | s:LOOP | s:LOOP 0x1000:0b89 |
| 1189 | s:1000:0b99 | s:0bdb | s:OR | s:OR BX,BX |
| 1190 | s:1000:0b9b | s:7e09 | s:JLE | s:JLE 0x1000:0ba6 |
| 1191 | s:1000:0b9d | s:8bcb | s:MOV | s:MOV CX,BX |
| 1192 | s:1000:0b9f | s:b020 | s:MOV | s:MOV AL,0x20 |
| 1193 | s:1000:0ba1 | s:e80efc | s:CALL | s:CALL 0x1000:07b2 |
| 1194 | s:1000:0ba4 | s:e2f9 | s:LOOP | s:LOOP 0x1000:0b9f |
| 1195 | s:1000:0ba6 | s:e952fc | s:JMP | s:JMP 0x1000:07fb |
| 1196 | s:1000:0ba9 | s:897606 | s:MOV | s:MOV word ptr [BP + 0x6],SI |
| 1197 | s:1000:0bac | s:8b7e04 | s:MOV | s:MOV DI,word ptr [BP + 0x4] |
| 1198 | s:1000:0baf | s:f746fe2000 | s:TEST | s:TEST word ptr [BP + -0x2],0x20 |
| 1199 | s:1000:0bb4 | s:750b | s:JNZ | s:JNZ 0x1000:0bc1 |
| 1200 | s:1000:0bb6 | s:368b3d | s:MOV | s:MOV DI,word ptr SS:[DI] |
| 1201 | s:1000:0bb9 | s:83460402 | s:ADD | s:ADD word ptr [BP + 0x4],0x2 |
| 1202 | s:1000:0bbd | s:1e | s:PUSH | s:PUSH DS |
| 1203 | s:1000:0bbe | s:07 | s:POP | s:POP ES |
| 1204 | s:1000:0bbf | s:eb07 | s:JMP | s:JMP 0x1000:0bc8 |
| 1205 | s:1000:0bc1 | s:36c43d | s:LES | s:LES DI,SS:[DI] |
| 1206 | s:1000:0bc4 | s:83460404 | s:ADD | s:ADD word ptr [BP + 0x4],0x4 |
| 1207 | s:1000:0bc8 | s:b85000 | s:MOV | s:MOV AX,0x50 |
| 1208 | s:1000:0bcb | s:2a46ec | s:SUB | s:SUB AL,byte ptr [BP + -0x14] |
| 1209 | s:1000:0bce | s:0346ee | s:ADD | s:ADD AX,word ptr [BP + -0x12] |
| 1210 | s:1000:0bd1 | s:268905 | s:MOV | s:MOV word ptr ES:[DI],AX |
| 1211 | s:1000:0bd4 | s:f746fe1000 | s:TEST | s:TEST word ptr [BP + -0x2],0x10 |
| 1212 | s:1000:0bd9 | s:7407 | s:JZ | s:JZ 0x1000:0be2 |
| 1213 | s:1000:0bdb | s:47 | s:INC | s:INC DI |
| 1214 | s:1000:0bdc | s:47 | s:INC | s:INC DI |
| 1215 | s:1000:0bdd | s:26c7050000 | s:MOV | s:MOV word ptr ES:[DI],0x0 |
| 1216 | s:1000:0be2 | s:e913fc | s:JMP | s:JMP 0x1000:07f8 |
| 1217 | s:1000:0be5 | s:8b76f0 | s:MOV | s:MOV SI,word ptr [BP + -0x10] |
| 1218 | s:1000:0be8 | s:8e4608 | s:MOV | s:MOV ES,word ptr [BP + 0x8] |
| 1219 | s:1000:0beb | s:8b7efc | s:MOV | s:MOV DI,word ptr [BP + -0x4] |
| 1220 | s:1000:0bee | s:b025 | s:MOV | s:MOV AL,0x25 |
| 1221 | s:1000:0bf0 | s:e8bffb | s:CALL | s:CALL 0x1000:07b2 |
| 1222 | s:1000:0bf3 | s:26ac | s:LODSB | s:LODSB ES:SI |
| 1223 | s:1000:0bf5 | s:0ac0 | s:OR | s:OR AL,AL |
| 1224 | s:1000:0bf7 | s:75f7 | s:JNZ | s:JNZ 0x1000:0bf0 |
| 1225 | s:1000:0bf9 | s:807eec50 | s:CMP | s:CMP byte ptr [BP + -0x14],0x50 |
| 1226 | s:1000:0bfd | s:7d03 | s:JGE | s:JGE 0x1000:0c02 |
| 1227 | s:1000:0bff | s:e8b9fb | s:CALL | s:CALL 0x1000:07bb |
| 1228 | s:1000:0c02 | s:07 | s:POP | s:POP ES |
| 1229 | s:1000:0c03 | s:837eea00 | s:CMP | s:CMP word ptr [BP + -0x16],0x0 |
| 1230 | s:1000:0c07 | s:7405 | s:JZ | s:JZ 0x1000:0c0e |
| 1231 | s:1000:0c09 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 1232 | s:1000:0c0c | s:eb03 | s:JMP | s:JMP 0x1000:0c11 |
| 1233 | s:1000:0c0e | s:8b46ee | s:MOV | s:MOV AX,word ptr [BP + -0x12] |
| 1234 | s:1000:0c11 | s:5f | s:POP | s:POP DI |
| 1235 | s:1000:0c12 | s:5e | s:POP | s:POP SI |
| 1236 | s:1000:0c13 | s:8be5 | s:MOV | s:MOV SP,BP |
| 1237 | s:1000:0c15 | s:5d | s:POP | s:POP BP |
| 1238 | s:1000:0c16 | s:c20c00 | s:RET | s:RET 0xc |
| 1239 | s:1000:0c49 | s:55 | s:PUSH | s:PUSH BP |
| 1240 | s:1000:0c4a | s:8bec | s:MOV | s:MOV BP,SP |
| 1241 | s:1000:0c4c | s:a04428 | s:MOV | s:MOV AL,[0x2844] |
| 1242 | s:1000:0c4f | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1243 | s:1000:0c51 | s:8b5604 | s:MOV | s:MOV DX,word ptr [BP + 0x4] |
| 1244 | s:1000:0c54 | s:4a | s:DEC | s:DEC DX |
| 1245 | s:1000:0c55 | s:f7ea | s:IMUL | s:IMUL DX |
| 1246 | s:1000:0c57 | s:50 | s:PUSH | s:PUSH AX |
| 1247 | s:1000:0c58 | s:a14728 | s:MOV | s:MOV AX,[0x2847] |
| 1248 | s:1000:0c5b | s:5a | s:POP | s:POP DX |
| 1249 | s:1000:0c5c | s:03c2 | s:ADD | s:ADD AX,DX |
| 1250 | s:1000:0c5e | s:8b5606 | s:MOV | s:MOV DX,word ptr [BP + 0x6] |
| 1251 | s:1000:0c61 | s:4a | s:DEC | s:DEC DX |
| 1252 | s:1000:0c62 | s:03c2 | s:ADD | s:ADD AX,DX |
| 1253 | s:1000:0c64 | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 1254 | s:1000:0c66 | s:8b164928 | s:MOV | s:MOV DX,word ptr [0x2849] |
| 1255 | s:1000:0c6a | s:5d | s:POP | s:POP BP |
| 1256 | s:1000:0c6b | s:c20400 | s:RET | s:RET 0x4 |
| 1257 | s:1000:0c6e | s:55 | s:PUSH | s:PUSH BP |
| 1258 | s:1000:0c6f | s:8bec | s:MOV | s:MOV BP,SP |
| 1259 | s:1000:0c71 | s:83ec02 | s:SUB | s:SUB SP,0x2 |
| 1260 | s:1000:0c74 | s:56 | s:PUSH | s:PUSH SI |
| 1261 | s:1000:0c75 | s:57 | s:PUSH | s:PUSH DI |
| 1262 | s:1000:0c76 | s:a04628 | s:MOV | s:MOV AL,[0x2846] |
| 1263 | s:1000:0c79 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1264 | s:1000:0c7b | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 1265 | s:1000:0c7e | s:1e | s:PUSH | s:PUSH DS |
| 1266 | s:1000:0c7f | s:8b4e04 | s:MOV | s:MOV CX,word ptr [BP + 0x4] |
| 1267 | s:1000:0c82 | s:e35a | s:JCXZ | s:JCXZ 0x1000:0cde |
| 1268 | s:1000:0c84 | s:c47e0a | s:LES | s:LES DI,[BP + 0xa] |
| 1269 | s:1000:0c87 | s:c57606 | s:LDS | s:LDS SI,[BP + 0x6] |
| 1270 | s:1000:0c8a | s:fc | s:CLD | s:CLD |
| 1271 | s:1000:0c8b | s:3bf7 | s:CMP | s:CMP SI,DI |
| 1272 | s:1000:0c8d | s:730a | s:JNC | s:JNC 0x1000:0c99 |
| 1273 | s:1000:0c8f | s:8bc1 | s:MOV | s:MOV AX,CX |
| 1274 | s:1000:0c91 | s:48 | s:DEC | s:DEC AX |
| 1275 | s:1000:0c92 | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 1276 | s:1000:0c94 | s:03f0 | s:ADD | s:ADD SI,AX |
| 1277 | s:1000:0c96 | s:03f8 | s:ADD | s:ADD DI,AX |
| 1278 | s:1000:0c98 | s:fd | s:STD | s:STD |
| 1279 | s:1000:0c99 | s:837efe00 | s:CMP | s:CMP word ptr [BP + -0x2],0x0 |
| 1280 | s:1000:0c9d | s:7504 | s:JNZ | s:JNZ 0x1000:0ca3 |
| 1281 | s:1000:0c9f | s:f3a5 | s:MOVSW.REP | s:MOVSW.REP ES:DI,SI |
| 1282 | s:1000:0ca1 | s:eb3b | s:JMP | s:JMP 0x1000:0cde |
| 1283 | s:1000:0ca3 | s:bada03 | s:MOV | s:MOV DX,0x3da |
| 1284 | s:1000:0ca6 | s:8cc0 | s:MOV | s:MOV AX,ES |
| 1285 | s:1000:0ca8 | s:8cdb | s:MOV | s:MOV BX,DS |
| 1286 | s:1000:0caa | s:3bc3 | s:CMP | s:CMP AX,BX |
| 1287 | s:1000:0cac | s:7411 | s:JZ | s:JZ 0x1000:0cbf |
| 1288 | s:1000:0cae | s:fa | s:CLI | s:CLI |
| 1289 | s:1000:0caf | s:ec | s:IN | s:IN AL,DX |
| 1290 | s:1000:0cb0 | s:d0c8 | s:ROR | s:ROR AL,0x1 |
| 1291 | s:1000:0cb2 | s:72fb | s:JC | s:JC 0x1000:0caf |
| 1292 | s:1000:0cb4 | s:ec | s:IN | s:IN AL,DX |
| 1293 | s:1000:0cb5 | s:d0c8 | s:ROR | s:ROR AL,0x1 |
| 1294 | s:1000:0cb7 | s:73fb | s:JNC | s:JNC 0x1000:0cb4 |
| 1295 | s:1000:0cb9 | s:a5 | s:MOVSW | s:MOVSW ES:DI,SI |
| 1296 | s:1000:0cba | s:fb | s:STI | s:STI |
| 1297 | s:1000:0cbb | s:e2f1 | s:LOOP | s:LOOP 0x1000:0cae |
| 1298 | s:1000:0cbd | s:eb1f | s:JMP | s:JMP 0x1000:0cde |
| 1299 | s:1000:0cbf | s:fa | s:CLI | s:CLI |
| 1300 | s:1000:0cc0 | s:ec | s:IN | s:IN AL,DX |
| 1301 | s:1000:0cc1 | s:d0c8 | s:ROR | s:ROR AL,0x1 |
| 1302 | s:1000:0cc3 | s:72fb | s:JC | s:JC 0x1000:0cc0 |
| 1303 | s:1000:0cc5 | s:ec | s:IN | s:IN AL,DX |
| 1304 | s:1000:0cc6 | s:d0c8 | s:ROR | s:ROR AL,0x1 |
| 1305 | s:1000:0cc8 | s:73fb | s:JNC | s:JNC 0x1000:0cc5 |
| 1306 | s:1000:0cca | s:ad | s:LODSW | s:LODSW SI |
| 1307 | s:1000:0ccb | s:fb | s:STI | s:STI |
| 1308 | s:1000:0ccc | s:8bd8 | s:MOV | s:MOV BX,AX |
| 1309 | s:1000:0cce | s:ec | s:IN | s:IN AL,DX |
| 1310 | s:1000:0ccf | s:d0c8 | s:ROR | s:ROR AL,0x1 |
| 1311 | s:1000:0cd1 | s:72fb | s:JC | s:JC 0x1000:0cce |
| 1312 | s:1000:0cd3 | s:ec | s:IN | s:IN AL,DX |
| 1313 | s:1000:0cd4 | s:d0c8 | s:ROR | s:ROR AL,0x1 |
| 1314 | s:1000:0cd6 | s:73fb | s:JNC | s:JNC 0x1000:0cd3 |
| 1315 | s:1000:0cd8 | s:8bc3 | s:MOV | s:MOV AX,BX |
| 1316 | s:1000:0cda | s:ab | s:STOSW | s:STOSW ES:DI |
| 1317 | s:1000:0cdb | s:fb | s:STI | s:STI |
| 1318 | s:1000:0cdc | s:e2e1 | s:LOOP | s:LOOP 0x1000:0cbf |
| 1319 | s:1000:0cde | s:fc | s:CLD | s:CLD |
| 1320 | s:1000:0cdf | s:1f | s:POP | s:POP DS |
| 1321 | s:1000:0ce0 | s:5f | s:POP | s:POP DI |
| 1322 | s:1000:0ce1 | s:5e | s:POP | s:POP SI |
| 1323 | s:1000:0ce2 | s:8be5 | s:MOV | s:MOV SP,BP |
| 1324 | s:1000:0ce4 | s:5d | s:POP | s:POP BP |
| 1325 | s:1000:0ce5 | s:c20a00 | s:RET | s:RET 0xa |
| 1326 | s:1000:0ce8 | s:55 | s:PUSH | s:PUSH BP |
| 1327 | s:1000:0ce9 | s:8bec | s:MOV | s:MOV BP,SP |
| 1328 | s:1000:0ceb | s:56 | s:PUSH | s:PUSH SI |
| 1329 | s:1000:0cec | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 1330 | s:1000:0cef | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 1331 | s:1000:0cf2 | s:90 | s:NOP | s:NOP |
| 1332 | s:1000:0cf3 | s:0e | s:PUSH | s:PUSH CS |
| 1333 | s:1000:0cf4 | s:e84429 | s:CALL | s:CALL 0x1000:363b |
| 1334 | s:1000:0cf7 | s:59 | s:POP | s:POP CX |
| 1335 | s:1000:0cf8 | s:59 | s:POP | s:POP CX |
| 1336 | s:1000:0cf9 | s:8bf0 | s:MOV | s:MOV SI,AX |
| 1337 | s:1000:0cfb | s:40 | s:INC | s:INC AX |
| 1338 | s:1000:0cfc | s:50 | s:PUSH | s:PUSH AX |
| 1339 | s:1000:0cfd | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 1340 | s:1000:0d00 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 1341 | s:1000:0d03 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 1342 | s:1000:0d06 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 1343 | s:1000:0d09 | s:90 | s:NOP | s:NOP |
| 1344 | s:1000:0d0a | s:0e | s:PUSH | s:PUSH CS |
| 1345 | s:1000:0d0b | s:e8ed20 | s:CALL | s:CALL 0x1000:2dfb |
| 1346 | s:1000:0d0e | s:83c40a | s:ADD | s:ADD SP,0xa |
| 1347 | s:1000:0d11 | s:8b5608 | s:MOV | s:MOV DX,word ptr [BP + 0x8] |
| 1348 | s:1000:0d14 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 1349 | s:1000:0d17 | s:03c6 | s:ADD | s:ADD AX,SI |
| 1350 | s:1000:0d19 | s:5e | s:POP | s:POP SI |
| 1351 | s:1000:0d1a | s:5d | s:POP | s:POP BP |
| 1352 | s:1000:0d1b | s:cb | s:RETF | s:RETF |
| 1353 | s:1000:0d1c | s:55 | s:PUSH | s:PUSH BP |
| 1354 | s:1000:0d1d | s:8bec | s:MOV | s:MOV BP,SP |
| 1355 | s:1000:0d1f | s:83ec0a | s:SUB | s:SUB SP,0xa |
| 1356 | s:1000:0d22 | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 1357 | s:1000:0d25 | s:8b5606 | s:MOV | s:MOV DX,word ptr [BP + 0x6] |
| 1358 | s:1000:0d28 | s:83c202 | s:ADD | s:ADD DX,0x2 |
| 1359 | s:1000:0d2b | s:8946f8 | s:MOV | s:MOV word ptr [BP + -0x8],AX |
| 1360 | s:1000:0d2e | s:8956f6 | s:MOV | s:MOV word ptr [BP + -0xa],DX |
| 1361 | s:1000:0d31 | s:c746fc0000 | s:MOV | s:MOV word ptr [BP + -0x4],0x0 |
| 1362 | s:1000:0d36 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 1363 | s:1000:0d39 | s:268a07 | s:MOV | s:MOV AL,byte ptr ES:[BX] |
| 1364 | s:1000:0d3c | s:98 | s:CBW | s:CBW |
| 1365 | s:1000:0d3d | s:25ff00 | s:AND | s:AND AX,0xff |
| 1366 | s:1000:0d40 | s:8946fa | s:MOV | s:MOV word ptr [BP + -0x6],AX |
| 1367 | s:1000:0d43 | s:90 | s:NOP | s:NOP |
| 1368 | s:1000:0d44 | s:0e | s:PUSH | s:PUSH CS |
| 1369 | s:1000:0d45 | s:e8c10a | s:CALL | s:CALL 0x1000:1809 |
| 1370 | s:1000:0d48 | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 1371 | s:1000:0d4b | s:0bc0 | s:OR | s:OR AX,AX |
| 1372 | s:1000:0d4d | s:740c | s:JZ | s:JZ 0x1000:0d5b |
| 1373 | s:1000:0d4f | s:3d0800 | s:CMP | s:CMP AX,0x8 |
| 1374 | s:1000:0d52 | s:7411 | s:JZ | s:JZ 0x1000:0d65 |
| 1375 | s:1000:0d54 | s:3d0d00 | s:CMP | s:CMP AX,0xd |
| 1376 | s:1000:0d57 | s:7438 | s:JZ | s:JZ 0x1000:0d91 |
| 1377 | s:1000:0d59 | s:eb52 | s:JMP | s:JMP 0x1000:0dad |
| 1378 | s:1000:0d5b | s:90 | s:NOP | s:NOP |
| 1379 | s:1000:0d5c | s:0e | s:PUSH | s:PUSH CS |
| 1380 | s:1000:0d5d | s:e8a90a | s:CALL | s:CALL 0x1000:1809 |
| 1381 | s:1000:0d60 | s:3d4b00 | s:CMP | s:CMP AX,0x4b |
| 1382 | s:1000:0d63 | s:75de | s:JNZ | s:JNZ 0x1000:0d43 |
| 1383 | s:1000:0d65 | s:837efc00 | s:CMP | s:CMP word ptr [BP + -0x4],0x0 |
| 1384 | s:1000:0d69 | s:74d8 | s:JZ | s:JZ 0x1000:0d43 |
| 1385 | s:1000:0d6b | s:b80800 | s:MOV | s:MOV AX,0x8 |
| 1386 | s:1000:0d6e | s:50 | s:PUSH | s:PUSH AX |
| 1387 | s:1000:0d6f | s:90 | s:NOP | s:NOP |
| 1388 | s:1000:0d70 | s:0e | s:PUSH | s:PUSH CS |
| 1389 | s:1000:0d71 | s:e84f0d | s:CALL | s:CALL 0x1000:1ac3 |
| 1390 | s:1000:0d74 | s:59 | s:POP | s:POP CX |
| 1391 | s:1000:0d75 | s:b82000 | s:MOV | s:MOV AX,0x20 |
| 1392 | s:1000:0d78 | s:50 | s:PUSH | s:PUSH AX |
| 1393 | s:1000:0d79 | s:90 | s:NOP | s:NOP |
| 1394 | s:1000:0d7a | s:0e | s:PUSH | s:PUSH CS |
| 1395 | s:1000:0d7b | s:e8450d | s:CALL | s:CALL 0x1000:1ac3 |
| 1396 | s:1000:0d7e | s:59 | s:POP | s:POP CX |
| 1397 | s:1000:0d7f | s:b80800 | s:MOV | s:MOV AX,0x8 |
| 1398 | s:1000:0d82 | s:50 | s:PUSH | s:PUSH AX |
| 1399 | s:1000:0d83 | s:90 | s:NOP | s:NOP |
| 1400 | s:1000:0d84 | s:0e | s:PUSH | s:PUSH CS |
| 1401 | s:1000:0d85 | s:e83b0d | s:CALL | s:CALL 0x1000:1ac3 |
| 1402 | s:1000:0d88 | s:59 | s:POP | s:POP CX |
| 1403 | s:1000:0d89 | s:ff4efc | s:DEC | s:DEC word ptr [BP + -0x4] |
| 1404 | s:1000:0d8c | s:ff4ef6 | s:DEC | s:DEC word ptr [BP + -0xa] |
| 1405 | s:1000:0d8f | s:ebb2 | s:JMP | s:JMP 0x1000:0d43 |
| 1406 | s:1000:0d91 | s:c45ef6 | s:LES | s:LES BX,[BP + -0xa] |
| 1407 | s:1000:0d94 | s:26c60700 | s:MOV | s:MOV byte ptr ES:[BX],0x0 |
| 1408 | s:1000:0d98 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 1409 | s:1000:0d9b | s:8a46fc | s:MOV | s:MOV AL,byte ptr [BP + -0x4] |
| 1410 | s:1000:0d9e | s:26884701 | s:MOV | s:MOV byte ptr ES:[BX + 0x1],AL |
| 1411 | s:1000:0da2 | s:8b5608 | s:MOV | s:MOV DX,word ptr [BP + 0x8] |
| 1412 | s:1000:0da5 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 1413 | s:1000:0da8 | s:050200 | s:ADD | s:ADD AX,0x2 |
| 1414 | s:1000:0dab | s:eb24 | s:JMP | s:JMP 0x1000:0dd1 |
| 1415 | s:1000:0dad | s:8b46fa | s:MOV | s:MOV AX,word ptr [BP + -0x6] |
| 1416 | s:1000:0db0 | s:48 | s:DEC | s:DEC AX |
| 1417 | s:1000:0db1 | s:3b46fc | s:CMP | s:CMP AX,word ptr [BP + -0x4] |
| 1418 | s:1000:0db4 | s:7e8d | s:JLE | s:JLE 0x1000:0d43 |
| 1419 | s:1000:0db6 | s:ff76fe | s:PUSH | s:PUSH word ptr [BP + -0x2] |
| 1420 | s:1000:0db9 | s:90 | s:NOP | s:NOP |
| 1421 | s:1000:0dba | s:0e | s:PUSH | s:PUSH CS |
| 1422 | s:1000:0dbb | s:e8050d | s:CALL | s:CALL 0x1000:1ac3 |
| 1423 | s:1000:0dbe | s:59 | s:POP | s:POP CX |
| 1424 | s:1000:0dbf | s:c45ef6 | s:LES | s:LES BX,[BP + -0xa] |
| 1425 | s:1000:0dc2 | s:8a46fe | s:MOV | s:MOV AL,byte ptr [BP + -0x2] |
| 1426 | s:1000:0dc5 | s:268807 | s:MOV | s:MOV byte ptr ES:[BX],AL |
| 1427 | s:1000:0dc8 | s:ff46f6 | s:INC | s:INC word ptr [BP + -0xa] |
| 1428 | s:1000:0dcb | s:ff46fc | s:INC | s:INC word ptr [BP + -0x4] |
| 1429 | s:1000:0dce | s:e972ff | s:JMP | s:JMP 0x1000:0d43 |
| 1430 | s:1000:0dd1 | s:8be5 | s:MOV | s:MOV SP,BP |
| 1431 | s:1000:0dd3 | s:5d | s:POP | s:POP BP |
| 1432 | s:1000:0dd4 | s:cb | s:RETF | s:RETF |
| 1433 | s:1000:0dd5 | s:b006 | s:MOV | s:MOV AL,0x6 |
| 1434 | s:1000:0dd7 | s:50 | s:PUSH | s:PUSH AX |
| 1435 | s:1000:0dd8 | s:a03c28 | s:MOV | s:MOV AL,[0x283c] |
| 1436 | s:1000:0ddb | s:50 | s:PUSH | s:PUSH AX |
| 1437 | s:1000:0ddc | s:a03d28 | s:MOV | s:MOV AL,[0x283d] |
| 1438 | s:1000:0ddf | s:50 | s:PUSH | s:PUSH AX |
| 1439 | s:1000:0de0 | s:a03e28 | s:MOV | s:MOV AL,[0x283e] |
| 1440 | s:1000:0de3 | s:50 | s:PUSH | s:PUSH AX |
| 1441 | s:1000:0de4 | s:a03f28 | s:MOV | s:MOV AL,[0x283f] |
| 1442 | s:1000:0de7 | s:50 | s:PUSH | s:PUSH AX |
| 1443 | s:1000:0de8 | s:b000 | s:MOV | s:MOV AL,0x0 |
| 1444 | s:1000:0dea | s:50 | s:PUSH | s:PUSH AX |
| 1445 | s:1000:0deb | s:e8c50e | s:CALL | s:CALL 0x1000:1cb3 |
| 1446 | s:1000:0dee | s:8a163c28 | s:MOV | s:MOV DL,byte ptr [0x283c] |
| 1447 | s:1000:0df2 | s:8a363d28 | s:MOV | s:MOV DH,byte ptr [0x283d] |
| 1448 | s:1000:0df6 | s:b402 | s:MOV | s:MOV AH,0x2 |
| 1449 | s:1000:0df8 | s:b700 | s:MOV | s:MOV BH,0x0 |
| 1450 | s:1000:0dfa | s:e8d401 | s:CALL | s:CALL 0x1000:0fd1 |
| 1451 | s:1000:0dfd | s:cb | s:RETF | s:RETF |
| 1452 | s:1000:0dfe | s:55 | s:PUSH | s:PUSH BP |
| 1453 | s:1000:0dff | s:8bec | s:MOV | s:MOV BP,SP |
| 1454 | s:1000:0e01 | s:a04028 | s:MOV | s:MOV AL,[0x2840] |
| 1455 | s:1000:0e04 | s:2470 | s:AND | s:AND AL,0x70 |
| 1456 | s:1000:0e06 | s:8a5606 | s:MOV | s:MOV DL,byte ptr [BP + 0x6] |
| 1457 | s:1000:0e09 | s:80e28f | s:AND | s:AND DL,0x8f |
| 1458 | s:1000:0e0c | s:0ac2 | s:OR | s:OR AL,DL |
| 1459 | s:1000:0e0e | s:a24028 | s:MOV | s:MOV [0x2840],AL |
| 1460 | s:1000:0e11 | s:5d | s:POP | s:POP BP |
| 1461 | s:1000:0e12 | s:cb | s:RETF | s:RETF |
| 1462 | s:1000:0e13 | s:55 | s:PUSH | s:PUSH BP |
| 1463 | s:1000:0e14 | s:8bec | s:MOV | s:MOV BP,SP |
| 1464 | s:1000:0e16 | s:a04028 | s:MOV | s:MOV AL,[0x2840] |
| 1465 | s:1000:0e19 | s:248f | s:AND | s:AND AL,0x8f |
| 1466 | s:1000:0e1b | s:8a5606 | s:MOV | s:MOV DL,byte ptr [BP + 0x6] |
| 1467 | s:1000:0e1e | s:b104 | s:MOV | s:MOV CL,0x4 |
| 1468 | s:1000:0e20 | s:d2e2 | s:SHL | s:SHL DL,CL |
| 1469 | s:1000:0e22 | s:80e27f | s:AND | s:AND DL,0x7f |
| 1470 | s:1000:0e25 | s:0ac2 | s:OR | s:OR AL,DL |
| 1471 | s:1000:0e27 | s:a24028 | s:MOV | s:MOV [0x2840],AL |
| 1472 | s:1000:0e2a | s:5d | s:POP | s:POP BP |
| 1473 | s:1000:0e2b | s:cb | s:RETF | s:RETF |
| 1474 | s:1000:0e2c | s:55 | s:PUSH | s:PUSH BP |
| 1475 | s:1000:0e2d | s:8bec | s:MOV | s:MOV BP,SP |
| 1476 | s:1000:0e2f | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 1477 | s:1000:0e32 | s:a24028 | s:MOV | s:MOV [0x2840],AL |
| 1478 | s:1000:0e35 | s:5d | s:POP | s:POP BP |
| 1479 | s:1000:0e36 | s:cb | s:RETF | s:RETF |
| 1480 | s:1000:0e4a | s:55 | s:PUSH | s:PUSH BP |
| 1481 | s:1000:0e4b | s:8bec | s:MOV | s:MOV BP,SP |
| 1482 | s:1000:0e4d | s:83ec08 | s:SUB | s:SUB SP,0x8 |
| 1483 | s:1000:0e50 | s:56 | s:PUSH | s:PUSH SI |
| 1484 | s:1000:0e51 | s:8b7608 | s:MOV | s:MOV SI,word ptr [BP + 0x8] |
| 1485 | s:1000:0e54 | s:c646fb00 | s:MOV | s:MOV byte ptr [BP + -0x5],0x0 |
| 1486 | s:1000:0e58 | s:e8e715 | s:CALL | s:CALL 0x1000:2442 |
| 1487 | s:1000:0e5b | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1488 | s:1000:0e5d | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 1489 | s:1000:0e60 | s:e8df15 | s:CALL | s:CALL 0x1000:2442 |
| 1490 | s:1000:0e63 | s:b108 | s:MOV | s:MOV CL,0x8 |
| 1491 | s:1000:0e65 | s:d3e8 | s:SHR | s:SHR AX,CL |
| 1492 | s:1000:0e67 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1493 | s:1000:0e69 | s:8946fc | s:MOV | s:MOV word ptr [BP + -0x4],AX |
| 1494 | s:1000:0e6c | s:e9dc00 | s:JMP | s:JMP 0x1000:0f4b |
| 1495 | s:1000:0e6f | s:c45e0a | s:LES | s:LES BX,[BP + 0xa] |
| 1496 | s:1000:0e72 | s:ff460a | s:INC | s:INC word ptr [BP + 0xa] |
| 1497 | s:1000:0e75 | s:268a07 | s:MOV | s:MOV AL,byte ptr ES:[BX] |
| 1498 | s:1000:0e78 | s:8846fb | s:MOV | s:MOV byte ptr [BP + -0x5],AL |
| 1499 | s:1000:0e7b | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1500 | s:1000:0e7d | s:2d0700 | s:SUB | s:SUB AX,0x7 |
| 1501 | s:1000:0e80 | s:8bd8 | s:MOV | s:MOV BX,AX |
| 1502 | s:1000:0e82 | s:83fb06 | s:CMP | s:CMP BX,0x6 |
| 1503 | s:1000:0e85 | s:772e | s:JA | s:JA 0x1000:0eb5 |
| 1504 | s:1000:0e87 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 1505 | s:1000:0e89 | s:2effa76e0f | s:JMP | s:JMP word ptr CS:[BX + 0xf6e] |
| 1506 | s:1000:0e8e | s:b40e | s:MOV | s:MOV AH,0xe |
| 1507 | s:1000:0e90 | s:b007 | s:MOV | s:MOV AL,0x7 |
| 1508 | s:1000:0e92 | s:e83c01 | s:CALL | s:CALL 0x1000:0fd1 |
| 1509 | s:1000:0e95 | s:eb76 | s:JMP | s:JMP 0x1000:0f0d |
| 1510 | s:1000:0e97 | s:a03c28 | s:MOV | s:MOV AL,[0x283c] |
| 1511 | s:1000:0e9a | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1512 | s:1000:0e9c | s:3b46fe | s:CMP | s:CMP AX,word ptr [BP + -0x2] |
| 1513 | s:1000:0e9f | s:7d6c | s:JGE | s:JGE 0x1000:0f0d |
| 1514 | s:1000:0ea1 | s:ff4efe | s:DEC | s:DEC word ptr [BP + -0x2] |
| 1515 | s:1000:0ea4 | s:eb67 | s:JMP | s:JMP 0x1000:0f0d |
| 1516 | s:1000:0ea6 | s:a03c28 | s:MOV | s:MOV AL,[0x283c] |
| 1517 | s:1000:0ea9 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1518 | s:1000:0eab | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 1519 | s:1000:0eae | s:eb5d | s:JMP | s:JMP 0x1000:0f0d |
| 1520 | s:1000:0eb0 | s:ff46fc | s:INC | s:INC word ptr [BP + -0x4] |
| 1521 | s:1000:0eb3 | s:eb58 | s:JMP | s:JMP 0x1000:0f0d |
| 1522 | s:1000:0eb5 | s:a04528 | s:MOV | s:MOV AL,[0x2845] |
| 1523 | s:1000:0eb8 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1524 | s:1000:0eba | s:0bc0 | s:OR | s:OR AX,AX |
| 1525 | s:1000:0ebc | s:752e | s:JNZ | s:JNZ 0x1000:0eec |
| 1526 | s:1000:0ebe | s:833e4b2800 | s:CMP | s:CMP word ptr [0x284b],0x0 |
| 1527 | s:1000:0ec3 | s:7427 | s:JZ | s:JZ 0x1000:0eec |
| 1528 | s:1000:0ec5 | s:8a264028 | s:MOV | s:MOV AH,byte ptr [0x2840] |
| 1529 | s:1000:0ec9 | s:8a46fb | s:MOV | s:MOV AL,byte ptr [BP + -0x5] |
| 1530 | s:1000:0ecc | s:8946f8 | s:MOV | s:MOV word ptr [BP + -0x8],AX |
| 1531 | s:1000:0ecf | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 1532 | s:1000:0ed2 | s:40 | s:INC | s:INC AX |
| 1533 | s:1000:0ed3 | s:50 | s:PUSH | s:PUSH AX |
| 1534 | s:1000:0ed4 | s:8b46fc | s:MOV | s:MOV AX,word ptr [BP + -0x4] |
| 1535 | s:1000:0ed7 | s:40 | s:INC | s:INC AX |
| 1536 | s:1000:0ed8 | s:50 | s:PUSH | s:PUSH AX |
| 1537 | s:1000:0ed9 | s:e86dfd | s:CALL | s:CALL 0x1000:0c49 |
| 1538 | s:1000:0edc | s:52 | s:PUSH | s:PUSH DX |
| 1539 | s:1000:0edd | s:50 | s:PUSH | s:PUSH AX |
| 1540 | s:1000:0ede | s:16 | s:PUSH | s:PUSH SS |
| 1541 | s:1000:0edf | s:8d46f8 | s:LEA | s:LEA AX,[BP + -0x8] |
| 1542 | s:1000:0ee2 | s:50 | s:PUSH | s:PUSH AX |
| 1543 | s:1000:0ee3 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 1544 | s:1000:0ee6 | s:50 | s:PUSH | s:PUSH AX |
| 1545 | s:1000:0ee7 | s:e884fd | s:CALL | s:CALL 0x1000:0c6e |
| 1546 | s:1000:0eea | s:eb1e | s:JMP | s:JMP 0x1000:0f0a |
| 1547 | s:1000:0eec | s:8a56fe | s:MOV | s:MOV DL,byte ptr [BP + -0x2] |
| 1548 | s:1000:0eef | s:8a76fc | s:MOV | s:MOV DH,byte ptr [BP + -0x4] |
| 1549 | s:1000:0ef2 | s:b402 | s:MOV | s:MOV AH,0x2 |
| 1550 | s:1000:0ef4 | s:b700 | s:MOV | s:MOV BH,0x0 |
| 1551 | s:1000:0ef6 | s:e8d800 | s:CALL | s:CALL 0x1000:0fd1 |
| 1552 | s:1000:0ef9 | s:8a1e4028 | s:MOV | s:MOV BL,byte ptr [0x2840] |
| 1553 | s:1000:0efd | s:8a46fb | s:MOV | s:MOV AL,byte ptr [BP + -0x5] |
| 1554 | s:1000:0f00 | s:b409 | s:MOV | s:MOV AH,0x9 |
| 1555 | s:1000:0f02 | s:b700 | s:MOV | s:MOV BH,0x0 |
| 1556 | s:1000:0f04 | s:b90100 | s:MOV | s:MOV CX,0x1 |
| 1557 | s:1000:0f07 | s:e8c700 | s:CALL | s:CALL 0x1000:0fd1 |
| 1558 | s:1000:0f0a | s:ff46fe | s:INC | s:INC word ptr [BP + -0x2] |
| 1559 | s:1000:0f0d | s:a03e28 | s:MOV | s:MOV AL,[0x283e] |
| 1560 | s:1000:0f10 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1561 | s:1000:0f12 | s:3b46fe | s:CMP | s:CMP AX,word ptr [BP + -0x2] |
| 1562 | s:1000:0f15 | s:7d0e | s:JGE | s:JGE 0x1000:0f25 |
| 1563 | s:1000:0f17 | s:a03c28 | s:MOV | s:MOV AL,[0x283c] |
| 1564 | s:1000:0f1a | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1565 | s:1000:0f1c | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 1566 | s:1000:0f1f | s:a13a28 | s:MOV | s:MOV AX,[0x283a] |
| 1567 | s:1000:0f22 | s:0146fc | s:ADD | s:ADD word ptr [BP + -0x4],AX |
| 1568 | s:1000:0f25 | s:a03f28 | s:MOV | s:MOV AL,[0x283f] |
| 1569 | s:1000:0f28 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1570 | s:1000:0f2a | s:3b46fc | s:CMP | s:CMP AX,word ptr [BP + -0x4] |
| 1571 | s:1000:0f2d | s:7d1c | s:JGE | s:JGE 0x1000:0f4b |
| 1572 | s:1000:0f2f | s:b006 | s:MOV | s:MOV AL,0x6 |
| 1573 | s:1000:0f31 | s:50 | s:PUSH | s:PUSH AX |
| 1574 | s:1000:0f32 | s:a03c28 | s:MOV | s:MOV AL,[0x283c] |
| 1575 | s:1000:0f35 | s:50 | s:PUSH | s:PUSH AX |
| 1576 | s:1000:0f36 | s:a03d28 | s:MOV | s:MOV AL,[0x283d] |
| 1577 | s:1000:0f39 | s:50 | s:PUSH | s:PUSH AX |
| 1578 | s:1000:0f3a | s:a03e28 | s:MOV | s:MOV AL,[0x283e] |
| 1579 | s:1000:0f3d | s:50 | s:PUSH | s:PUSH AX |
| 1580 | s:1000:0f3e | s:a03f28 | s:MOV | s:MOV AL,[0x283f] |
| 1581 | s:1000:0f41 | s:50 | s:PUSH | s:PUSH AX |
| 1582 | s:1000:0f42 | s:b001 | s:MOV | s:MOV AL,0x1 |
| 1583 | s:1000:0f44 | s:50 | s:PUSH | s:PUSH AX |
| 1584 | s:1000:0f45 | s:e86b0d | s:CALL | s:CALL 0x1000:1cb3 |
| 1585 | s:1000:0f48 | s:ff4efc | s:DEC | s:DEC word ptr [BP + -0x4] |
| 1586 | s:1000:0f4b | s:8bc6 | s:MOV | s:MOV AX,SI |
| 1587 | s:1000:0f4d | s:4e | s:DEC | s:DEC SI |
| 1588 | s:1000:0f4e | s:0bc0 | s:OR | s:OR AX,AX |
| 1589 | s:1000:0f50 | s:7403 | s:JZ | s:JZ 0x1000:0f55 |
| 1590 | s:1000:0f52 | s:e91aff | s:JMP | s:JMP 0x1000:0e6f |
| 1591 | s:1000:0f55 | s:8a56fe | s:MOV | s:MOV DL,byte ptr [BP + -0x2] |
| 1592 | s:1000:0f58 | s:8a76fc | s:MOV | s:MOV DH,byte ptr [BP + -0x4] |
| 1593 | s:1000:0f5b | s:b402 | s:MOV | s:MOV AH,0x2 |
| 1594 | s:1000:0f5d | s:b700 | s:MOV | s:MOV BH,0x0 |
| 1595 | s:1000:0f5f | s:e86f00 | s:CALL | s:CALL 0x1000:0fd1 |
| 1596 | s:1000:0f62 | s:8a46fb | s:MOV | s:MOV AL,byte ptr [BP + -0x5] |
| 1597 | s:1000:0f65 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1598 | s:1000:0f67 | s:5e | s:POP | s:POP SI |
| 1599 | s:1000:0f68 | s:8be5 | s:MOV | s:MOV SP,BP |
| 1600 | s:1000:0f6a | s:5d | s:POP | s:POP BP |
| 1601 | s:1000:0f6b | s:c20a00 | s:RET | s:RET 0xa |
| 1602 | s:1000:0f7c | s:55 | s:PUSH | s:PUSH BP |
| 1603 | s:1000:0f7d | s:8bec | s:MOV | s:MOV BP,SP |
| 1604 | s:1000:0f7f | s:b84a0e | s:MOV | s:MOV AX,0xe4a |
| 1605 | s:1000:0f82 | s:50 | s:PUSH | s:PUSH AX |
| 1606 | s:1000:0f83 | s:33c0 | s:XOR | s:XOR AX,AX |
| 1607 | s:1000:0f85 | s:50 | s:PUSH | s:PUSH AX |
| 1608 | s:1000:0f86 | s:50 | s:PUSH | s:PUSH AX |
| 1609 | s:1000:0f87 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 1610 | s:1000:0f8a | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 1611 | s:1000:0f8d | s:8d460a | s:LEA | s:LEA AX,[BP + 0xa] |
| 1612 | s:1000:0f90 | s:50 | s:PUSH | s:PUSH AX |
| 1613 | s:1000:0f91 | s:e8f7f7 | s:CALL | s:CALL 0x1000:078b |
| 1614 | s:1000:0f94 | s:5d | s:POP | s:POP BP |
| 1615 | s:1000:0f95 | s:cb | s:RETF | s:RETF |
| 1616 | s:1000:0f96 | s:55 | s:PUSH | s:PUSH BP |
| 1617 | s:1000:0f97 | s:8bec | s:MOV | s:MOV BP,SP |
| 1618 | s:1000:0f99 | s:eb18 | s:JMP | s:JMP 0x1000:0fb3 |
| 1619 | s:1000:0f9b | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 1620 | s:1000:0f9e | s:ff4604 | s:INC | s:INC word ptr [BP + 0x4] |
| 1621 | s:1000:0fa1 | s:268a07 | s:MOV | s:MOV AL,byte ptr ES:[BX] |
| 1622 | s:1000:0fa4 | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 1623 | s:1000:0fa7 | s:ff4608 | s:INC | s:INC word ptr [BP + 0x8] |
| 1624 | s:1000:0faa | s:263a07 | s:CMP | s:CMP AL,byte ptr ES:[BX] |
| 1625 | s:1000:0fad | s:7404 | s:JZ | s:JZ 0x1000:0fb3 |
| 1626 | s:1000:0faf | s:33c0 | s:XOR | s:XOR AX,AX |
| 1627 | s:1000:0fb1 | s:eb0c | s:JMP | s:JMP 0x1000:0fbf |
| 1628 | s:1000:0fb3 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 1629 | s:1000:0fb6 | s:26803f00 | s:CMP | s:CMP byte ptr ES:[BX],0x0 |
| 1630 | s:1000:0fba | s:75df | s:JNZ | s:JNZ 0x1000:0f9b |
| 1631 | s:1000:0fbc | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 1632 | s:1000:0fbf | s:5d | s:POP | s:POP BP |
| 1633 | s:1000:0fc0 | s:c20800 | s:RET | s:RET 0x8 |
| 1634 | s:1000:0fc3 | s:b412 | s:MOV | s:MOV AH,0x12 |
| 1635 | s:1000:0fc5 | s:b310 | s:MOV | s:MOV BL,0x10 |
| 1636 | s:1000:0fc7 | s:e80700 | s:CALL | s:CALL 0x1000:0fd1 |
| 1637 | s:1000:0fca | s:8ac3 | s:MOV | s:MOV AL,BL |
| 1638 | s:1000:0fcc | s:04f0 | s:ADD | s:ADD AL,0xf0 |
| 1639 | s:1000:0fce | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1640 | s:1000:0fd0 | s:c3 | s:RET | s:RET |
| 1641 | s:1000:0fd1 | s:55 | s:PUSH | s:PUSH BP |
| 1642 | s:1000:0fd2 | s:1e | s:PUSH | s:PUSH DS |
| 1643 | s:1000:0fd3 | s:51 | s:PUSH | s:PUSH CX |
| 1644 | s:1000:0fd4 | s:b94000 | s:MOV | s:MOV CX,0x40 |
| 1645 | s:1000:0fd7 | s:8ed9 | s:MOV | s:MOV DS,CX |
| 1646 | s:1000:0fd9 | s:59 | s:POP | s:POP CX |
| 1647 | s:1000:0fda | s:80fc00 | s:CMP | s:CMP AH,0x0 |
| 1648 | s:1000:0fdd | s:7409 | s:JZ | s:JZ 0x1000:0fe8 |
| 1649 | s:1000:0fdf | s:80fc0f | s:CMP | s:CMP AH,0xf |
| 1650 | s:1000:0fe2 | s:7456 | s:JZ | s:JZ 0x1000:103a |
| 1651 | s:1000:0fe4 | s:cd10 | s:INT | s:INT 0x10 |
| 1652 | s:1000:0fe6 | s:eb6a | s:JMP | s:JMP 0x1000:1052 |
| 1653 | s:1000:0fe8 | s:3c03 | s:CMP | s:CMP AL,0x3 |
| 1654 | s:1000:0fea | s:751a | s:JNZ | s:JNZ 0x1000:1006 |
| 1655 | s:1000:0fec | s:b8001a | s:MOV | s:MOV AX,0x1a00 |
| 1656 | s:1000:0fef | s:cd10 | s:INT | s:INT 0x10 |
| 1657 | s:1000:0ff1 | s:3c1a | s:CMP | s:CMP AL,0x1a |
| 1658 | s:1000:0ff3 | s:7405 | s:JZ | s:JZ 0x1000:0ffa |
| 1659 | s:1000:0ff5 | s:80268700fe | s:AND | s:AND byte ptr [0x87],0xfe |
| 1660 | s:1000:0ffa | s:b401 | s:MOV | s:MOV AH,0x1 |
| 1661 | s:1000:0ffc | s:b90706 | s:MOV | s:MOV CX,0x607 |
| 1662 | s:1000:0fff | s:cd10 | s:INT | s:INT 0x10 |
| 1663 | s:1000:1001 | s:b80300 | s:MOV | s:MOV AX,0x3 |
| 1664 | s:1000:1004 | s:ebde | s:JMP | s:JMP 0x1000:0fe4 |
| 1665 | s:1000:1006 | s:3c40 | s:CMP | s:CMP AL,0x40 |
| 1666 | s:1000:1008 | s:75da | s:JNZ | s:JNZ 0x1000:0fe4 |
| 1667 | s:1000:100a | s:b310 | s:MOV | s:MOV BL,0x10 |
| 1668 | s:1000:100c | s:b412 | s:MOV | s:MOV AH,0x12 |
| 1669 | s:1000:100e | s:cd10 | s:INT | s:INT 0x10 |
| 1670 | s:1000:1010 | s:80fb10 | s:CMP | s:CMP BL,0x10 |
| 1671 | s:1000:1013 | s:743d | s:JZ | s:JZ 0x1000:1052 |
| 1672 | s:1000:1015 | s:b81211 | s:MOV | s:MOV AX,0x1112 |
| 1673 | s:1000:1018 | s:32db | s:XOR | s:XOR BL,BL |
| 1674 | s:1000:101a | s:cd10 | s:INT | s:INT 0x10 |
| 1675 | s:1000:101c | s:b80012 | s:MOV | s:MOV AX,0x1200 |
| 1676 | s:1000:101f | s:b320 | s:MOV | s:MOV BL,0x20 |
| 1677 | s:1000:1021 | s:cd10 | s:INT | s:INT 0x10 |
| 1678 | s:1000:1023 | s:b8001a | s:MOV | s:MOV AX,0x1a00 |
| 1679 | s:1000:1026 | s:cd10 | s:INT | s:INT 0x10 |
| 1680 | s:1000:1028 | s:3c1a | s:CMP | s:CMP AL,0x1a |
| 1681 | s:1000:102a | s:7426 | s:JZ | s:JZ 0x1000:1052 |
| 1682 | s:1000:102c | s:800e870001 | s:OR | s:OR byte ptr [0x87],0x1 |
| 1683 | s:1000:1031 | s:b401 | s:MOV | s:MOV AH,0x1 |
| 1684 | s:1000:1033 | s:b90006 | s:MOV | s:MOV CX,0x600 |
| 1685 | s:1000:1036 | s:cd10 | s:INT | s:INT 0x10 |
| 1686 | s:1000:1038 | s:eb18 | s:JMP | s:JMP 0x1000:1052 |
| 1687 | s:1000:103a | s:cd10 | s:INT | s:INT 0x10 |
| 1688 | s:1000:103c | s:3c03 | s:CMP | s:CMP AL,0x3 |
| 1689 | s:1000:103e | s:7512 | s:JNZ | s:JNZ 0x1000:1052 |
| 1690 | s:1000:1040 | s:50 | s:PUSH | s:PUSH AX |
| 1691 | s:1000:1041 | s:e87fff | s:CALL | s:CALL 0x1000:0fc3 |
| 1692 | s:1000:1044 | s:0ac0 | s:OR | s:OR AL,AL |
| 1693 | s:1000:1046 | s:58 | s:POP | s:POP AX |
| 1694 | s:1000:1047 | s:7409 | s:JZ | s:JZ 0x1000:1052 |
| 1695 | s:1000:1049 | s:803e840018 | s:CMP | s:CMP byte ptr [0x84],0x18 |
| 1696 | s:1000:104e | s:7402 | s:JZ | s:JZ 0x1000:1052 |
| 1697 | s:1000:1050 | s:b040 | s:MOV | s:MOV AL,0x40 |
| 1698 | s:1000:1052 | s:1f | s:POP | s:POP DS |
| 1699 | s:1000:1053 | s:5d | s:POP | s:POP BP |
| 1700 | s:1000:1054 | s:c3 | s:RET | s:RET |
| 1701 | s:1000:1072 | s:55 | s:PUSH | s:PUSH BP |
| 1702 | s:1000:1073 | s:8bec | s:MOV | s:MOV BP,SP |
| 1703 | s:1000:1075 | s:8a4604 | s:MOV | s:MOV AL,byte ptr [BP + 0x4] |
| 1704 | s:1000:1078 | s:a24228 | s:MOV | s:MOV [0x2842],AL |
| 1705 | s:1000:107b | s:b40f | s:MOV | s:MOV AH,0xf |
| 1706 | s:1000:107d | s:e851ff | s:CALL | s:CALL 0x1000:0fd1 |
| 1707 | s:1000:1080 | s:88264428 | s:MOV | s:MOV byte ptr [0x2844],AH |
| 1708 | s:1000:1084 | s:3a064228 | s:CMP | s:CMP AL,byte ptr [0x2842] |
| 1709 | s:1000:1088 | s:742d | s:JZ | s:JZ 0x1000:10b7 |
| 1710 | s:1000:108a | s:a04228 | s:MOV | s:MOV AL,[0x2842] |
| 1711 | s:1000:108d | s:b400 | s:MOV | s:MOV AH,0x0 |
| 1712 | s:1000:108f | s:e83fff | s:CALL | s:CALL 0x1000:0fd1 |
| 1713 | s:1000:1092 | s:b40f | s:MOV | s:MOV AH,0xf |
| 1714 | s:1000:1094 | s:e83aff | s:CALL | s:CALL 0x1000:0fd1 |
| 1715 | s:1000:1097 | s:a24228 | s:MOV | s:MOV [0x2842],AL |
| 1716 | s:1000:109a | s:88264428 | s:MOV | s:MOV byte ptr [0x2844],AH |
| 1717 | s:1000:109e | s:803e422803 | s:CMP | s:CMP byte ptr [0x2842],0x3 |
| 1718 | s:1000:10a3 | s:7512 | s:JNZ | s:JNZ 0x1000:10b7 |
| 1719 | s:1000:10a5 | s:b84000 | s:MOV | s:MOV AX,0x40 |
| 1720 | s:1000:10a8 | s:8ec0 | s:MOV | s:MOV ES,AX |
| 1721 | s:1000:10aa | s:26803e840018 | s:CMP | s:CMP byte ptr ES:[0x84],0x18 |
| 1722 | s:1000:10b0 | s:7e05 | s:JLE | s:JLE 0x1000:10b7 |
| 1723 | s:1000:10b2 | s:c606422840 | s:MOV | s:MOV byte ptr [0x2842],0x40 |
| 1724 | s:1000:10b7 | s:803e422803 | s:CMP | s:CMP byte ptr [0x2842],0x3 |
| 1725 | s:1000:10bc | s:7613 | s:JBE | s:JBE 0x1000:10d1 |
| 1726 | s:1000:10be | s:803e422840 | s:CMP | s:CMP byte ptr [0x2842],0x40 |
| 1727 | s:1000:10c3 | s:730c | s:JNC | s:JNC 0x1000:10d1 |
| 1728 | s:1000:10c5 | s:803e422807 | s:CMP | s:CMP byte ptr [0x2842],0x7 |
| 1729 | s:1000:10ca | s:7405 | s:JZ | s:JZ 0x1000:10d1 |
| 1730 | s:1000:10cc | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 1731 | s:1000:10cf | s:eb02 | s:JMP | s:JMP 0x1000:10d3 |
| 1732 | s:1000:10d1 | s:33c0 | s:XOR | s:XOR AX,AX |
| 1733 | s:1000:10d3 | s:a24528 | s:MOV | s:MOV [0x2845],AL |
| 1734 | s:1000:10d6 | s:803e422840 | s:CMP | s:CMP byte ptr [0x2842],0x40 |
| 1735 | s:1000:10db | s:7404 | s:JZ | s:JZ 0x1000:10e1 |
| 1736 | s:1000:10dd | s:b019 | s:MOV | s:MOV AL,0x19 |
| 1737 | s:1000:10df | s:eb0b | s:JMP | s:JMP 0x1000:10ec |
| 1738 | s:1000:10e1 | s:b84000 | s:MOV | s:MOV AX,0x40 |
| 1739 | s:1000:10e4 | s:8ec0 | s:MOV | s:MOV ES,AX |
| 1740 | s:1000:10e6 | s:26a08400 | s:MOV | s:MOV AL,ES:[0x84] |
| 1741 | s:1000:10ea | s:fec0 | s:INC | s:INC AL |
| 1742 | s:1000:10ec | s:a24328 | s:MOV | s:MOV [0x2843],AL |
| 1743 | s:1000:10ef | s:803e422807 | s:CMP | s:CMP byte ptr [0x2842],0x7 |
| 1744 | s:1000:10f4 | s:7420 | s:JZ | s:JZ 0x1000:1116 |
| 1745 | s:1000:10f6 | s:b800f0 | s:MOV | s:MOV AX,0xf000 |
| 1746 | s:1000:10f9 | s:baeaff | s:MOV | s:MOV DX,0xffea |
| 1747 | s:1000:10fc | s:50 | s:PUSH | s:PUSH AX |
| 1748 | s:1000:10fd | s:52 | s:PUSH | s:PUSH DX |
| 1749 | s:1000:10fe | s:1e | s:PUSH | s:PUSH DS |
| 1750 | s:1000:10ff | s:b84d28 | s:MOV | s:MOV AX,0x284d |
| 1751 | s:1000:1102 | s:50 | s:PUSH | s:PUSH AX |
| 1752 | s:1000:1103 | s:e890fe | s:CALL | s:CALL 0x1000:0f96 |
| 1753 | s:1000:1106 | s:0bc0 | s:OR | s:OR AX,AX |
| 1754 | s:1000:1108 | s:750c | s:JNZ | s:JNZ 0x1000:1116 |
| 1755 | s:1000:110a | s:e8b6fe | s:CALL | s:CALL 0x1000:0fc3 |
| 1756 | s:1000:110d | s:0bc0 | s:OR | s:OR AX,AX |
| 1757 | s:1000:110f | s:7505 | s:JNZ | s:JNZ 0x1000:1116 |
| 1758 | s:1000:1111 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 1759 | s:1000:1114 | s:eb02 | s:JMP | s:JMP 0x1000:1118 |
| 1760 | s:1000:1116 | s:33c0 | s:XOR | s:XOR AX,AX |
| 1761 | s:1000:1118 | s:a24628 | s:MOV | s:MOV [0x2846],AL |
| 1762 | s:1000:111b | s:803e422807 | s:CMP | s:CMP byte ptr [0x2842],0x7 |
| 1763 | s:1000:1120 | s:7505 | s:JNZ | s:JNZ 0x1000:1127 |
| 1764 | s:1000:1122 | s:b800b0 | s:MOV | s:MOV AX,0xb000 |
| 1765 | s:1000:1125 | s:eb03 | s:JMP | s:JMP 0x1000:112a |
| 1766 | s:1000:1127 | s:b800b8 | s:MOV | s:MOV AX,0xb800 |
| 1767 | s:1000:112a | s:a34928 | s:MOV | s:MOV [0x2849],AX |
| 1768 | s:1000:112d | s:c70647280000 | s:MOV | s:MOV word ptr [0x2847],0x0 |
| 1769 | s:1000:1133 | s:b000 | s:MOV | s:MOV AL,0x0 |
| 1770 | s:1000:1135 | s:a23d28 | s:MOV | s:MOV [0x283d],AL |
| 1771 | s:1000:1138 | s:a23c28 | s:MOV | s:MOV [0x283c],AL |
| 1772 | s:1000:113b | s:a04428 | s:MOV | s:MOV AL,[0x2844] |
| 1773 | s:1000:113e | s:04ff | s:ADD | s:ADD AL,0xff |
| 1774 | s:1000:1140 | s:a23e28 | s:MOV | s:MOV [0x283e],AL |
| 1775 | s:1000:1143 | s:a04328 | s:MOV | s:MOV AL,[0x2843] |
| 1776 | s:1000:1146 | s:04ff | s:ADD | s:ADD AL,0xff |
| 1777 | s:1000:1148 | s:a23f28 | s:MOV | s:MOV [0x283f],AL |
| 1778 | s:1000:114b | s:5d | s:POP | s:POP BP |
| 1779 | s:1000:114c | s:c3 | s:RET | s:RET |
| 1780 | s:1000:114d | s:55 | s:PUSH | s:PUSH BP |
| 1781 | s:1000:114e | s:8bec | s:MOV | s:MOV BP,SP |
| 1782 | s:1000:1150 | s:83ec10 | s:SUB | s:SUB SP,0x10 |
| 1783 | s:1000:1153 | s:16 | s:PUSH | s:PUSH SS |
| 1784 | s:1000:1154 | s:8d46f0 | s:LEA | s:LEA AX,[BP + -0x10] |
| 1785 | s:1000:1157 | s:50 | s:PUSH | s:PUSH AX |
| 1786 | s:1000:1158 | s:90 | s:NOP | s:NOP |
| 1787 | s:1000:1159 | s:0e | s:PUSH | s:PUSH CS |
| 1788 | s:1000:115a | s:e88e12 | s:CALL | s:CALL 0x1000:23eb |
| 1789 | s:1000:115d | s:59 | s:POP | s:POP CX |
| 1790 | s:1000:115e | s:59 | s:POP | s:POP CX |
| 1791 | s:1000:115f | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 1792 | s:1000:1162 | s:0bc0 | s:OR | s:OR AX,AX |
| 1793 | s:1000:1164 | s:740c | s:JZ | s:JZ 0x1000:1172 |
| 1794 | s:1000:1166 | s:3d0100 | s:CMP | s:CMP AX,0x1 |
| 1795 | s:1000:1169 | s:7413 | s:JZ | s:JZ 0x1000:117e |
| 1796 | s:1000:116b | s:3d0200 | s:CMP | s:CMP AX,0x2 |
| 1797 | s:1000:116e | s:7432 | s:JZ | s:JZ 0x1000:11a2 |
| 1798 | s:1000:1170 | s:eb57 | s:JMP | s:JMP 0x1000:11c9 |
| 1799 | s:1000:1172 | s:c746fe2000 | s:MOV | s:MOV word ptr [BP + -0x2],0x20 |
| 1800 | s:1000:1177 | s:c746fc0000 | s:MOV | s:MOV word ptr [BP + -0x4],0x0 |
| 1801 | s:1000:117c | s:eb4b | s:JMP | s:JMP 0x1000:11c9 |
| 1802 | s:1000:117e | s:807ef72b | s:CMP | s:CMP byte ptr [BP + -0x9],0x2b |
| 1803 | s:1000:1182 | s:750c | s:JNZ | s:JNZ 0x1000:1190 |
| 1804 | s:1000:1184 | s:c746fe0000 | s:MOV | s:MOV word ptr [BP + -0x2],0x0 |
| 1805 | s:1000:1189 | s:c746fc0800 | s:MOV | s:MOV word ptr [BP + -0x4],0x8 |
| 1806 | s:1000:118e | s:eb39 | s:JMP | s:JMP 0x1000:11c9 |
| 1807 | s:1000:1190 | s:c746fe0000 | s:MOV | s:MOV word ptr [BP + -0x2],0x0 |
| 1808 | s:1000:1195 | s:807ef607 | s:CMP | s:CMP byte ptr [BP + -0xa],0x7 |
| 1809 | s:1000:1199 | s:7528 | s:JNZ | s:JNZ 0x1000:11c3 |
| 1810 | s:1000:119b | s:b80c00 | s:MOV | s:MOV AX,0xc |
| 1811 | s:1000:119e | s:eb26 | s:JMP | s:JMP 0x1000:11c6 |
| 1812 | s:1000:11a2 | s:807ef607 | s:CMP | s:CMP byte ptr [BP + -0xa],0x7 |
| 1813 | s:1000:11a6 | s:750c | s:JNZ | s:JNZ 0x1000:11b4 |
| 1814 | s:1000:11a8 | s:c746fe0b00 | s:MOV | s:MOV word ptr [BP + -0x2],0xb |
| 1815 | s:1000:11ad | s:c746fc0c00 | s:MOV | s:MOV word ptr [BP + -0x4],0xc |
| 1816 | s:1000:11b2 | s:eb15 | s:JMP | s:JMP 0x1000:11c9 |
| 1817 | s:1000:11b4 | s:c746fe0600 | s:MOV | s:MOV word ptr [BP + -0x2],0x6 |
| 1818 | s:1000:11b9 | s:807ef72b | s:CMP | s:CMP byte ptr [BP + -0x9],0x2b |
| 1819 | s:1000:11bd | s:7504 | s:JNZ | s:JNZ 0x1000:11c3 |
| 1820 | s:1000:11bf | s:33c0 | s:XOR | s:XOR AX,AX |
| 1821 | s:1000:11c1 | s:ebdb | s:JMP | s:JMP 0x1000:119e |
| 1822 | s:1000:11c3 | s:b80700 | s:MOV | s:MOV AX,0x7 |
| 1823 | s:1000:11c6 | s:8946fc | s:MOV | s:MOV word ptr [BP + -0x4],AX |
| 1824 | s:1000:11c9 | s:8a6efe | s:MOV | s:MOV CH,byte ptr [BP + -0x2] |
| 1825 | s:1000:11cc | s:8a4efc | s:MOV | s:MOV CL,byte ptr [BP + -0x4] |
| 1826 | s:1000:11cf | s:b401 | s:MOV | s:MOV AH,0x1 |
| 1827 | s:1000:11d1 | s:e8fdfd | s:CALL | s:CALL 0x1000:0fd1 |
| 1828 | s:1000:11d4 | s:8be5 | s:MOV | s:MOV SP,BP |
| 1829 | s:1000:11d6 | s:5d | s:POP | s:POP BP |
| 1830 | s:1000:11d7 | s:cb | s:RETF | s:RETF |
| 1831 | s:1000:11d8 | s:ba5428 | s:MOV | s:MOV DX,0x2854 |
| 1832 | s:1000:11db | s:eb03 | s:JMP | s:JMP 0x1000:11e0 |
| 1833 | s:1000:11e0 | s:b90500 | s:MOV | s:MOV CX,0x5 |
| 1834 | s:1000:11e3 | s:b440 | s:MOV | s:MOV AH,0x40 |
| 1835 | s:1000:11e5 | s:bb0200 | s:MOV | s:MOV BX,0x2 |
| 1836 | s:1000:11e8 | s:cd21 | s:INT | s:INT 0x21 |
| 1837 | s:1000:11ea | s:b92700 | s:MOV | s:MOV CX,0x27 |
| 1838 | s:1000:11ed | s:ba5e28 | s:MOV | s:MOV DX,0x285e |
| 1839 | s:1000:11f0 | s:b440 | s:MOV | s:MOV AH,0x40 |
| 1840 | s:1000:11f2 | s:cd21 | s:INT | s:INT 0x21 |
| 1841 | s:1000:11f4 | s:e9df26 | s:JMP | s:JMP 0x1000:38d6 |
| 1842 | s:1000:11f7 | s:c3 | s:RET | s:RET |
| 1843 | s:1000:11f8 | s:9c | s:PUSHF | s:PUSHF |
| 1844 | s:1000:11f9 | s:fa | s:CLI | s:CLI |
| 1845 | s:1000:11fa | s:b000 | s:MOV | s:MOV AL,0x0 |
| 1846 | s:1000:11fc | s:e643 | s:OUT | s:OUT 0x43,AL |
| 1847 | s:1000:11fe | s:e8f6ff | s:CALL | s:CALL 0x1000:11f7 |
| 1848 | s:1000:1201 | s:e440 | s:IN | s:IN AL,0x40 |
| 1849 | s:1000:1203 | s:8ad8 | s:MOV | s:MOV BL,AL |
| 1850 | s:1000:1205 | s:e8efff | s:CALL | s:CALL 0x1000:11f7 |
| 1851 | s:1000:1208 | s:e440 | s:IN | s:IN AL,0x40 |
| 1852 | s:1000:120a | s:8af8 | s:MOV | s:MOV BH,AL |
| 1853 | s:1000:120c | s:f7d3 | s:NOT | s:NOT BX |
| 1854 | s:1000:120e | s:9d | s:POPF | s:POPF |
| 1855 | s:1000:120f | s:8bc3 | s:MOV | s:MOV AX,BX |
| 1856 | s:1000:1211 | s:c3 | s:RET | s:RET |
| 1857 | s:1000:1233 | s:55 | s:PUSH | s:PUSH BP |
| 1858 | s:1000:1234 | s:8bec | s:MOV | s:MOV BP,SP |
| 1859 | s:1000:1236 | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 1860 | s:1000:1239 | s:56 | s:PUSH | s:PUSH SI |
| 1861 | s:1000:123a | s:e8bbff | s:CALL | s:CALL 0x1000:11f8 |
| 1862 | s:1000:123d | s:8bf0 | s:MOV | s:MOV SI,AX |
| 1863 | s:1000:123f | s:33d2 | s:XOR | s:XOR DX,DX |
| 1864 | s:1000:1241 | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 1865 | s:1000:1244 | s:33c9 | s:XOR | s:XOR CX,CX |
| 1866 | s:1000:1246 | s:50 | s:PUSH | s:PUSH AX |
| 1867 | s:1000:1247 | s:52 | s:PUSH | s:PUSH DX |
| 1868 | s:1000:1248 | s:8b168828 | s:MOV | s:MOV DX,word ptr [0x2888] |
| 1869 | s:1000:124c | s:a18628 | s:MOV | s:MOV AX,[0x2886] |
| 1870 | s:1000:124f | s:e8b8f3 | s:CALL | s:CALL 0x1000:060a |
| 1871 | s:1000:1252 | s:5b | s:POP | s:POP BX |
| 1872 | s:1000:1253 | s:59 | s:POP | s:POP CX |
| 1873 | s:1000:1254 | s:03c8 | s:ADD | s:ADD CX,AX |
| 1874 | s:1000:1256 | s:13da | s:ADC | s:ADC BX,DX |
| 1875 | s:1000:1258 | s:895efe | s:MOV | s:MOV word ptr [BP + -0x2],BX |
| 1876 | s:1000:125b | s:894efc | s:MOV | s:MOV word ptr [BP + -0x4],CX |
| 1877 | s:1000:125e | s:eb1c | s:JMP | s:JMP 0x1000:127c |
| 1878 | s:1000:1260 | s:3bde | s:CMP | s:CMP BX,SI |
| 1879 | s:1000:1262 | s:7316 | s:JNC | s:JNC 0x1000:127a |
| 1880 | s:1000:1264 | s:837efe01 | s:CMP | s:CMP word ptr [BP + -0x2],0x1 |
| 1881 | s:1000:1268 | s:7708 | s:JA | s:JA 0x1000:1272 |
| 1882 | s:1000:126a | s:7223 | s:JC | s:JC 0x1000:128f |
| 1883 | s:1000:126c | s:837efc00 | s:CMP | s:CMP word ptr [BP + -0x4],0x0 |
| 1884 | s:1000:1270 | s:721d | s:JC | s:JC 0x1000:128f |
| 1885 | s:1000:1272 | s:836efc00 | s:SUB | s:SUB word ptr [BP + -0x4],0x0 |
| 1886 | s:1000:1276 | s:835efe01 | s:SBB | s:SBB word ptr [BP + -0x2],0x1 |
| 1887 | s:1000:127a | s:8bf3 | s:MOV | s:MOV SI,BX |
| 1888 | s:1000:127c | s:e879ff | s:CALL | s:CALL 0x1000:11f8 |
| 1889 | s:1000:127f | s:8bd8 | s:MOV | s:MOV BX,AX |
| 1890 | s:1000:1281 | s:33d2 | s:XOR | s:XOR DX,DX |
| 1891 | s:1000:1283 | s:3b56fe | s:CMP | s:CMP DX,word ptr [BP + -0x2] |
| 1892 | s:1000:1286 | s:72d8 | s:JC | s:JC 0x1000:1260 |
| 1893 | s:1000:1288 | s:7505 | s:JNZ | s:JNZ 0x1000:128f |
| 1894 | s:1000:128a | s:3b46fc | s:CMP | s:CMP AX,word ptr [BP + -0x4] |
| 1895 | s:1000:128d | s:72d1 | s:JC | s:JC 0x1000:1260 |
| 1896 | s:1000:128f | s:5e | s:POP | s:POP SI |
| 1897 | s:1000:1290 | s:8be5 | s:MOV | s:MOV SP,BP |
| 1898 | s:1000:1292 | s:5d | s:POP | s:POP BP |
| 1899 | s:1000:1293 | s:cb | s:RETF | s:RETF |
| 1900 | s:1000:12a0 | s:2e3b169412 | s:CMP | s:CMP DX,word ptr CS:[0x1294] |
| 1901 | s:1000:12a5 | s:7437 | s:JZ | s:JZ 0x1000:12de |
| 1902 | s:1000:12a7 | s:8eda | s:MOV | s:MOV DS,DX |
| 1903 | s:1000:12a9 | s:8e1e0200 | s:MOV | s:MOV DS,word ptr [0x2] |
| 1904 | s:1000:12ad | s:833e020000 | s:CMP | s:CMP word ptr [0x2],0x0 |
| 1905 | s:1000:12b2 | s:7407 | s:JZ | s:JZ 0x1000:12bb |
| 1906 | s:1000:12b4 | s:2e8c1e9612 | s:MOV | s:MOV word ptr CS:[0x1296],DS |
| 1907 | s:1000:12b9 | s:eb38 | s:JMP | s:JMP 0x1000:12f3 |
| 1908 | s:1000:12bb | s:8cd8 | s:MOV | s:MOV AX,DS |
| 1909 | s:1000:12bd | s:2e3b069412 | s:CMP | s:CMP AX,word ptr CS:[0x1294] |
| 1910 | s:1000:12c2 | s:7415 | s:JZ | s:JZ 0x1000:12d9 |
| 1911 | s:1000:12c4 | s:a10800 | s:MOV | s:MOV AX,[0x8] |
| 1912 | s:1000:12c7 | s:2ea39612 | s:MOV | s:MOV CS:[0x1296],AX |
| 1913 | s:1000:12cb | s:1e | s:PUSH | s:PUSH DS |
| 1914 | s:1000:12cc | s:33c0 | s:XOR | s:XOR AX,AX |
| 1915 | s:1000:12ce | s:50 | s:PUSH | s:PUSH AX |
| 1916 | s:1000:12cf | s:e8a200 | s:CALL | s:CALL 0x1000:1374 |
| 1917 | s:1000:12d2 | s:2e8e1e9a12 | s:MOV | s:MOV DS,word ptr CS:[0x129a] |
| 1918 | s:1000:12d7 | s:eb23 | s:JMP | s:JMP 0x1000:12fc |
| 1919 | s:1000:12d9 | s:2e8b169412 | s:MOV | s:MOV DX,word ptr CS:[0x1294] |
| 1920 | s:1000:12de | s:2ec70694120000 | s:MOV | s:MOV word ptr CS:[0x1294],0x0 |
| 1921 | s:1000:12e5 | s:2ec70696120000 | s:MOV | s:MOV word ptr CS:[0x1296],0x0 |
| 1922 | s:1000:12ec | s:2ec70698120000 | s:MOV | s:MOV word ptr CS:[0x1298],0x0 |
| 1923 | s:1000:12f3 | s:2e8e1e9a12 | s:MOV | s:MOV DS,word ptr CS:[0x129a] |
| 1924 | s:1000:12f8 | s:52 | s:PUSH | s:PUSH DX |
| 1925 | s:1000:12f9 | s:33c0 | s:XOR | s:XOR AX,AX |
| 1926 | s:1000:12fb | s:50 | s:PUSH | s:PUSH AX |
| 1927 | s:1000:12fc | s:e83d04 | s:CALL | s:CALL 0x1000:173c |
| 1928 | s:1000:12ff | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 1929 | s:1000:1302 | s:c3 | s:RET | s:RET |
| 1930 | s:1000:1303 | s:8eda | s:MOV | s:MOV DS,DX |
| 1931 | s:1000:1305 | s:1e | s:PUSH | s:PUSH DS |
| 1932 | s:1000:1306 | s:8e060200 | s:MOV | s:MOV ES,word ptr [0x2] |
| 1933 | s:1000:130a | s:c70602000000 | s:MOV | s:MOV word ptr [0x2],0x0 |
| 1934 | s:1000:1310 | s:8c060800 | s:MOV | s:MOV word ptr [0x8],ES |
| 1935 | s:1000:1314 | s:2e3b169412 | s:CMP | s:CMP DX,word ptr CS:[0x1294] |
| 1936 | s:1000:1319 | s:742e | s:JZ | s:JZ 0x1000:1349 |
| 1937 | s:1000:131b | s:26833e020000 | s:CMP | s:CMP word ptr ES:[0x2],0x0 |
| 1938 | s:1000:1321 | s:7526 | s:JNZ | s:JNZ 0x1000:1349 |
| 1939 | s:1000:1323 | s:a10000 | s:MOV | s:MOV AX,[0x0] |
| 1940 | s:1000:1326 | s:5b | s:POP | s:POP BX |
| 1941 | s:1000:1327 | s:06 | s:PUSH | s:PUSH ES |
| 1942 | s:1000:1328 | s:2601060000 | s:ADD | s:ADD word ptr ES:[0x0],AX |
| 1943 | s:1000:132d | s:8cc1 | s:MOV | s:MOV CX,ES |
| 1944 | s:1000:132f | s:03d0 | s:ADD | s:ADD DX,AX |
| 1945 | s:1000:1331 | s:8ec2 | s:MOV | s:MOV ES,DX |
| 1946 | s:1000:1333 | s:26833e020000 | s:CMP | s:CMP word ptr ES:[0x2],0x0 |
| 1947 | s:1000:1339 | s:7507 | s:JNZ | s:JNZ 0x1000:1342 |
| 1948 | s:1000:133b | s:26890e0800 | s:MOV | s:MOV word ptr ES:[0x8],CX |
| 1949 | s:1000:1340 | s:eb0a | s:JMP | s:JMP 0x1000:134c |
| 1950 | s:1000:1342 | s:26890e0200 | s:MOV | s:MOV word ptr ES:[0x2],CX |
| 1951 | s:1000:1347 | s:eb03 | s:JMP | s:JMP 0x1000:134c |
| 1952 | s:1000:1349 | s:e85100 | s:CALL | s:CALL 0x1000:139d |
| 1953 | s:1000:134c | s:07 | s:POP | s:POP ES |
| 1954 | s:1000:134d | s:8cc0 | s:MOV | s:MOV AX,ES |
| 1955 | s:1000:134f | s:2603060000 | s:ADD | s:ADD AX,word ptr ES:[0x0] |
| 1956 | s:1000:1354 | s:8ed8 | s:MOV | s:MOV DS,AX |
| 1957 | s:1000:1356 | s:833e020000 | s:CMP | s:CMP word ptr [0x2],0x0 |
| 1958 | s:1000:135b | s:7401 | s:JZ | s:JZ 0x1000:135e |
| 1959 | s:1000:135d | s:c3 | s:RET | s:RET |
| 1960 | s:1000:135e | s:a10000 | s:MOV | s:MOV AX,[0x0] |
| 1961 | s:1000:1361 | s:2601060000 | s:ADD | s:ADD word ptr ES:[0x0],AX |
| 1962 | s:1000:1366 | s:8cc0 | s:MOV | s:MOV AX,ES |
| 1963 | s:1000:1368 | s:8cdb | s:MOV | s:MOV BX,DS |
| 1964 | s:1000:136a | s:031e0000 | s:ADD | s:ADD BX,word ptr [0x0] |
| 1965 | s:1000:136e | s:8ec3 | s:MOV | s:MOV ES,BX |
| 1966 | s:1000:1370 | s:26a30200 | s:MOV | s:MOV ES:[0x2],AX |
| 1967 | s:1000:1374 | s:8cdb | s:MOV | s:MOV BX,DS |
| 1968 | s:1000:1376 | s:3b1e0600 | s:CMP | s:CMP BX,word ptr [0x6] |
| 1969 | s:1000:137a | s:7419 | s:JZ | s:JZ 0x1000:1395 |
| 1970 | s:1000:137c | s:8e060600 | s:MOV | s:MOV ES,word ptr [0x6] |
| 1971 | s:1000:1380 | s:8e1e0400 | s:MOV | s:MOV DS,word ptr [0x4] |
| 1972 | s:1000:1384 | s:8c060600 | s:MOV | s:MOV word ptr [0x6],ES |
| 1973 | s:1000:1388 | s:268c1e0400 | s:MOV | s:MOV word ptr ES:[0x4],DS |
| 1974 | s:1000:138d | s:2e8c1e9812 | s:MOV | s:MOV word ptr CS:[0x1298],DS |
| 1975 | s:1000:1392 | s:8edb | s:MOV | s:MOV DS,BX |
| 1976 | s:1000:1394 | s:c3 | s:RET | s:RET |
| 1977 | s:1000:1395 | s:2ec70698120000 | s:MOV | s:MOV word ptr CS:[0x1298],0x0 |
| 1978 | s:1000:139c | s:c3 | s:RET | s:RET |
| 1979 | s:1000:139d | s:2ea19812 | s:MOV | s:MOV AX,CS:[0x1298] |
| 1980 | s:1000:13a1 | s:0bc0 | s:OR | s:OR AX,AX |
| 1981 | s:1000:13a3 | s:7421 | s:JZ | s:JZ 0x1000:13c6 |
| 1982 | s:1000:13a5 | s:8cd3 | s:MOV | s:MOV BX,SS |
| 1983 | s:1000:13a7 | s:9c | s:PUSHF | s:PUSHF |
| 1984 | s:1000:13a8 | s:fa | s:CLI | s:CLI |
| 1985 | s:1000:13a9 | s:8ed0 | s:MOV | s:MOV SS,AX |
| 1986 | s:1000:13ab | s:368e060600 | s:MOV | s:MOV ES,word ptr SS:[0x6] |
| 1987 | s:1000:13b0 | s:368c1e0600 | s:MOV | s:MOV word ptr SS:[0x6],DS |
| 1988 | s:1000:13b5 | s:8c160400 | s:MOV | s:MOV word ptr [0x4],SS |
| 1989 | s:1000:13b9 | s:8ed3 | s:MOV | s:MOV SS,BX |
| 1990 | s:1000:13bb | s:9d | s:POPF | s:POPF |
| 1991 | s:1000:13bc | s:268c1e0400 | s:MOV | s:MOV word ptr ES:[0x4],DS |
| 1992 | s:1000:13c1 | s:8c060600 | s:MOV | s:MOV word ptr [0x6],ES |
| 1993 | s:1000:13c5 | s:c3 | s:RET | s:RET |
| 1994 | s:1000:13c6 | s:2e8c1e9812 | s:MOV | s:MOV word ptr CS:[0x1298],DS |
| 1995 | s:1000:13cb | s:8c1e0400 | s:MOV | s:MOV word ptr [0x4],DS |
| 1996 | s:1000:13cf | s:8c1e0600 | s:MOV | s:MOV word ptr [0x6],DS |
| 1997 | s:1000:13d3 | s:c3 | s:RET | s:RET |
| 1998 | s:1000:13d4 | s:55 | s:PUSH | s:PUSH BP |
| 1999 | s:1000:13d5 | s:8bec | s:MOV | s:MOV BP,SP |
| 2000 | s:1000:13d7 | s:56 | s:PUSH | s:PUSH SI |
| 2001 | s:1000:13d8 | s:57 | s:PUSH | s:PUSH DI |
| 2002 | s:1000:13d9 | s:2e8c1e9a12 | s:MOV | s:MOV word ptr CS:[0x129a],DS |
| 2003 | s:1000:13de | s:8b5608 | s:MOV | s:MOV DX,word ptr [BP + 0x8] |
| 2004 | s:1000:13e1 | s:0bd2 | s:OR | s:OR DX,DX |
| 2005 | s:1000:13e3 | s:740f | s:JZ | s:JZ 0x1000:13f4 |
| 2006 | s:1000:13e5 | s:2e3b169612 | s:CMP | s:CMP DX,word ptr CS:[0x1296] |
| 2007 | s:1000:13ea | s:7505 | s:JNZ | s:JNZ 0x1000:13f1 |
| 2008 | s:1000:13ec | s:e8b1fe | s:CALL | s:CALL 0x1000:12a0 |
| 2009 | s:1000:13ef | s:eb03 | s:JMP | s:JMP 0x1000:13f4 |
| 2010 | s:1000:13f1 | s:e80fff | s:CALL | s:CALL 0x1000:1303 |
| 2011 | s:1000:13f4 | s:2e8e1e9a12 | s:MOV | s:MOV DS,word ptr CS:[0x129a] |
| 2012 | s:1000:13f9 | s:5f | s:POP | s:POP DI |
| 2013 | s:1000:13fa | s:5e | s:POP | s:POP SI |
| 2014 | s:1000:13fb | s:5d | s:POP | s:POP BP |
| 2015 | s:1000:13fc | s:cb | s:RETF | s:RETF |
| 2016 | s:1000:13fd | s:50 | s:PUSH | s:PUSH AX |
| 2017 | s:1000:13fe | s:2e8e1e9a12 | s:MOV | s:MOV DS,word ptr CS:[0x129a] |
| 2018 | s:1000:1403 | s:33c0 | s:XOR | s:XOR AX,AX |
| 2019 | s:1000:1405 | s:50 | s:PUSH | s:PUSH AX |
| 2020 | s:1000:1406 | s:50 | s:PUSH | s:PUSH AX |
| 2021 | s:1000:1407 | s:e87103 | s:CALL | s:CALL 0x1000:177b |
| 2022 | s:1000:140a | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 2023 | s:1000:140d | s:250f00 | s:AND | s:AND AX,0xf |
| 2024 | s:1000:1410 | s:7414 | s:JZ | s:JZ 0x1000:1426 |
| 2025 | s:1000:1412 | s:ba1000 | s:MOV | s:MOV DX,0x10 |
| 2026 | s:1000:1415 | s:2bd0 | s:SUB | s:SUB DX,AX |
| 2027 | s:1000:1417 | s:33c0 | s:XOR | s:XOR AX,AX |
| 2028 | s:1000:1419 | s:2e8e1e9a12 | s:MOV | s:MOV DS,word ptr CS:[0x129a] |
| 2029 | s:1000:141e | s:50 | s:PUSH | s:PUSH AX |
| 2030 | s:1000:141f | s:52 | s:PUSH | s:PUSH DX |
| 2031 | s:1000:1420 | s:e85803 | s:CALL | s:CALL 0x1000:177b |
| 2032 | s:1000:1423 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 2033 | s:1000:1426 | s:58 | s:POP | s:POP AX |
| 2034 | s:1000:1427 | s:50 | s:PUSH | s:PUSH AX |
| 2035 | s:1000:1428 | s:33db | s:XOR | s:XOR BX,BX |
| 2036 | s:1000:142a | s:8adc | s:MOV | s:MOV BL,AH |
| 2037 | s:1000:142c | s:b104 | s:MOV | s:MOV CL,0x4 |
| 2038 | s:1000:142e | s:d3eb | s:SHR | s:SHR BX,CL |
| 2039 | s:1000:1430 | s:d3e0 | s:SHL | s:SHL AX,CL |
| 2040 | s:1000:1432 | s:2e8e1e9a12 | s:MOV | s:MOV DS,word ptr CS:[0x129a] |
| 2041 | s:1000:1437 | s:53 | s:PUSH | s:PUSH BX |
| 2042 | s:1000:1438 | s:50 | s:PUSH | s:PUSH AX |
| 2043 | s:1000:1439 | s:e83f03 | s:CALL | s:CALL 0x1000:177b |
| 2044 | s:1000:143c | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 2045 | s:1000:143f | s:5b | s:POP | s:POP BX |
| 2046 | s:1000:1440 | s:3dffff | s:CMP | s:CMP AX,0xffff |
| 2047 | s:1000:1443 | s:7418 | s:JZ | s:JZ 0x1000:145d |
| 2048 | s:1000:1445 | s:2e89169412 | s:MOV | s:MOV word ptr CS:[0x1294],DX |
| 2049 | s:1000:144a | s:2e89169612 | s:MOV | s:MOV word ptr CS:[0x1296],DX |
| 2050 | s:1000:144f | s:8eda | s:MOV | s:MOV DS,DX |
| 2051 | s:1000:1451 | s:891e0000 | s:MOV | s:MOV word ptr [0x0],BX |
| 2052 | s:1000:1455 | s:89160200 | s:MOV | s:MOV word ptr [0x2],DX |
| 2053 | s:1000:1459 | s:b80400 | s:MOV | s:MOV AX,0x4 |
| 2054 | s:1000:145c | s:c3 | s:RET | s:RET |
| 2055 | s:1000:145d | s:33c0 | s:XOR | s:XOR AX,AX |
| 2056 | s:1000:145f | s:99 | s:CWD | s:CWD |
| 2057 | s:1000:1460 | s:c3 | s:RET | s:RET |
| 2058 | s:1000:1461 | s:50 | s:PUSH | s:PUSH AX |
| 2059 | s:1000:1462 | s:33db | s:XOR | s:XOR BX,BX |
| 2060 | s:1000:1464 | s:8adc | s:MOV | s:MOV BL,AH |
| 2061 | s:1000:1466 | s:b104 | s:MOV | s:MOV CL,0x4 |
| 2062 | s:1000:1468 | s:d3eb | s:SHR | s:SHR BX,CL |
| 2063 | s:1000:146a | s:d3e0 | s:SHL | s:SHL AX,CL |
| 2064 | s:1000:146c | s:2e8e1e9a12 | s:MOV | s:MOV DS,word ptr CS:[0x129a] |
| 2065 | s:1000:1471 | s:53 | s:PUSH | s:PUSH BX |
| 2066 | s:1000:1472 | s:50 | s:PUSH | s:PUSH AX |
| 2067 | s:1000:1473 | s:e80503 | s:CALL | s:CALL 0x1000:177b |
| 2068 | s:1000:1476 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 2069 | s:1000:1479 | s:5b | s:POP | s:POP BX |
| 2070 | s:1000:147a | s:3dffff | s:CMP | s:CMP AX,0xffff |
| 2071 | s:1000:147d | s:7438 | s:JZ | s:JZ 0x1000:14b7 |
| 2072 | s:1000:147f | s:250f00 | s:AND | s:AND AX,0xf |
| 2073 | s:1000:1482 | s:7518 | s:JNZ | s:JNZ 0x1000:149c |
| 2074 | s:1000:1484 | s:2e8b0e9612 | s:MOV | s:MOV CX,word ptr CS:[0x1296] |
| 2075 | s:1000:1489 | s:2e89169612 | s:MOV | s:MOV word ptr CS:[0x1296],DX |
| 2076 | s:1000:148e | s:8eda | s:MOV | s:MOV DS,DX |
| 2077 | s:1000:1490 | s:891e0000 | s:MOV | s:MOV word ptr [0x0],BX |
| 2078 | s:1000:1494 | s:890e0200 | s:MOV | s:MOV word ptr [0x2],CX |
| 2079 | s:1000:1498 | s:b80400 | s:MOV | s:MOV AX,0x4 |
| 2080 | s:1000:149b | s:c3 | s:RET | s:RET |
| 2081 | s:1000:149c | s:53 | s:PUSH | s:PUSH BX |
| 2082 | s:1000:149d | s:52 | s:PUSH | s:PUSH DX |
| 2083 | s:1000:149e | s:f7d8 | s:NEG | s:NEG AX |
| 2084 | s:1000:14a0 | s:051000 | s:ADD | s:ADD AX,0x10 |
| 2085 | s:1000:14a3 | s:33db | s:XOR | s:XOR BX,BX |
| 2086 | s:1000:14a5 | s:53 | s:PUSH | s:PUSH BX |
| 2087 | s:1000:14a6 | s:50 | s:PUSH | s:PUSH AX |
| 2088 | s:1000:14a7 | s:e8d102 | s:CALL | s:CALL 0x1000:177b |
| 2089 | s:1000:14aa | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 2090 | s:1000:14ad | s:5a | s:POP | s:POP DX |
| 2091 | s:1000:14ae | s:5b | s:POP | s:POP BX |
| 2092 | s:1000:14af | s:3dffff | s:CMP | s:CMP AX,0xffff |
| 2093 | s:1000:14b2 | s:7403 | s:JZ | s:JZ 0x1000:14b7 |
| 2094 | s:1000:14b4 | s:42 | s:INC | s:INC DX |
| 2095 | s:1000:14b5 | s:ebcd | s:JMP | s:JMP 0x1000:1484 |
| 2096 | s:1000:14b7 | s:33c0 | s:XOR | s:XOR AX,AX |
| 2097 | s:1000:14b9 | s:99 | s:CWD | s:CWD |
| 2098 | s:1000:14ba | s:c3 | s:RET | s:RET |
| 2099 | s:1000:14bb | s:8bda | s:MOV | s:MOV BX,DX |
| 2100 | s:1000:14bd | s:29060000 | s:SUB | s:SUB word ptr [0x0],AX |
| 2101 | s:1000:14c1 | s:03160000 | s:ADD | s:ADD DX,word ptr [0x0] |
| 2102 | s:1000:14c5 | s:8eda | s:MOV | s:MOV DS,DX |
| 2103 | s:1000:14c7 | s:a30000 | s:MOV | s:MOV [0x0],AX |
| 2104 | s:1000:14ca | s:891e0200 | s:MOV | s:MOV word ptr [0x2],BX |
| 2105 | s:1000:14ce | s:8bda | s:MOV | s:MOV BX,DX |
| 2106 | s:1000:14d0 | s:031e0000 | s:ADD | s:ADD BX,word ptr [0x0] |
| 2107 | s:1000:14d4 | s:8edb | s:MOV | s:MOV DS,BX |
| 2108 | s:1000:14d6 | s:89160200 | s:MOV | s:MOV word ptr [0x2],DX |
| 2109 | s:1000:14da | s:b80400 | s:MOV | s:MOV AX,0x4 |
| 2110 | s:1000:14dd | s:c3 | s:RET | s:RET |
| 2111 | s:1000:14de | s:55 | s:PUSH | s:PUSH BP |
| 2112 | s:1000:14df | s:8bec | s:MOV | s:MOV BP,SP |
| 2113 | s:1000:14e1 | s:33d2 | s:XOR | s:XOR DX,DX |
| 2114 | s:1000:14e3 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 2115 | s:1000:14e6 | s:eb09 | s:JMP | s:JMP 0x1000:14f1 |
| 2116 | s:1000:14e8 | s:55 | s:PUSH | s:PUSH BP |
| 2117 | s:1000:14e9 | s:8bec | s:MOV | s:MOV BP,SP |
| 2118 | s:1000:14eb | s:8b5608 | s:MOV | s:MOV DX,word ptr [BP + 0x8] |
| 2119 | s:1000:14ee | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 2120 | s:1000:14f1 | s:8bc8 | s:MOV | s:MOV CX,AX |
| 2121 | s:1000:14f3 | s:0bca | s:OR | s:OR CX,DX |
| 2122 | s:1000:14f5 | s:56 | s:PUSH | s:PUSH SI |
| 2123 | s:1000:14f6 | s:57 | s:PUSH | s:PUSH DI |
| 2124 | s:1000:14f7 | s:2e8c1e9a12 | s:MOV | s:MOV word ptr CS:[0x129a],DS |
| 2125 | s:1000:14fc | s:745e | s:JZ | s:JZ 0x1000:155c |
| 2126 | s:1000:14fe | s:051300 | s:ADD | s:ADD AX,0x13 |
| 2127 | s:1000:1501 | s:83d200 | s:ADC | s:ADC DX,0x0 |
| 2128 | s:1000:1504 | s:7241 | s:JC | s:JC 0x1000:1547 |
| 2129 | s:1000:1506 | s:f7c2f0ff | s:TEST | s:TEST DX,0xfff0 |
| 2130 | s:1000:150a | s:753b | s:JNZ | s:JNZ 0x1000:1547 |
| 2131 | s:1000:150c | s:b104 | s:MOV | s:MOV CL,0x4 |
| 2132 | s:1000:150e | s:d3e8 | s:SHR | s:SHR AX,CL |
| 2133 | s:1000:1510 | s:d3e2 | s:SHL | s:SHL DX,CL |
| 2134 | s:1000:1512 | s:0ae2 | s:OR | s:OR AH,DL |
| 2135 | s:1000:1514 | s:2e8b169412 | s:MOV | s:MOV DX,word ptr CS:[0x1294] |
| 2136 | s:1000:1519 | s:0bd2 | s:OR | s:OR DX,DX |
| 2137 | s:1000:151b | s:7420 | s:JZ | s:JZ 0x1000:153d |
| 2138 | s:1000:151d | s:2e8b169812 | s:MOV | s:MOV DX,word ptr CS:[0x1298] |
| 2139 | s:1000:1522 | s:0bd2 | s:OR | s:OR DX,DX |
| 2140 | s:1000:1524 | s:7412 | s:JZ | s:JZ 0x1000:1538 |
| 2141 | s:1000:1526 | s:8bda | s:MOV | s:MOV BX,DX |
| 2142 | s:1000:1528 | s:8eda | s:MOV | s:MOV DS,DX |
| 2143 | s:1000:152a | s:39060000 | s:CMP | s:CMP word ptr [0x0],AX |
| 2144 | s:1000:152e | s:731c | s:JNC | s:JNC 0x1000:154c |
| 2145 | s:1000:1530 | s:8b160600 | s:MOV | s:MOV DX,word ptr [0x6] |
| 2146 | s:1000:1534 | s:3bd3 | s:CMP | s:CMP DX,BX |
| 2147 | s:1000:1536 | s:75f0 | s:JNZ | s:JNZ 0x1000:1528 |
| 2148 | s:1000:1538 | s:e826ff | s:CALL | s:CALL 0x1000:1461 |
| 2149 | s:1000:153b | s:eb1f | s:JMP | s:JMP 0x1000:155c |
| 2150 | s:1000:153d | s:e8bdfe | s:CALL | s:CALL 0x1000:13fd |
| 2151 | s:1000:1540 | s:eb1a | s:JMP | s:JMP 0x1000:155c |
| 2152 | s:1000:1542 | s:e876ff | s:CALL | s:CALL 0x1000:14bb |
| 2153 | s:1000:1545 | s:eb15 | s:JMP | s:JMP 0x1000:155c |
| 2154 | s:1000:1547 | s:33c0 | s:XOR | s:XOR AX,AX |
| 2155 | s:1000:1549 | s:99 | s:CWD | s:CWD |
| 2156 | s:1000:154a | s:eb10 | s:JMP | s:JMP 0x1000:155c |
| 2157 | s:1000:154c | s:77f4 | s:JA | s:JA 0x1000:1542 |
| 2158 | s:1000:154e | s:e823fe | s:CALL | s:CALL 0x1000:1374 |
| 2159 | s:1000:1551 | s:8b1e0800 | s:MOV | s:MOV BX,word ptr [0x8] |
| 2160 | s:1000:1555 | s:891e0200 | s:MOV | s:MOV word ptr [0x2],BX |
| 2161 | s:1000:1559 | s:b80400 | s:MOV | s:MOV AX,0x4 |
| 2162 | s:1000:155c | s:2e8e1e9a12 | s:MOV | s:MOV DS,word ptr CS:[0x129a] |
| 2163 | s:1000:1561 | s:5f | s:POP | s:POP DI |
| 2164 | s:1000:1562 | s:5e | s:POP | s:POP SI |
| 2165 | s:1000:1563 | s:5d | s:POP | s:POP BP |
| 2166 | s:1000:1564 | s:cb | s:RETF | s:RETF |
| 2167 | s:1000:1565 | s:53 | s:PUSH | s:PUSH BX |
| 2168 | s:1000:1566 | s:2e8b369c12 | s:MOV | s:MOV SI,word ptr CS:[0x129c] |
| 2169 | s:1000:156b | s:56 | s:PUSH | s:PUSH SI |
| 2170 | s:1000:156c | s:2e8b369e12 | s:MOV | s:MOV SI,word ptr CS:[0x129e] |
| 2171 | s:1000:1571 | s:56 | s:PUSH | s:PUSH SI |
| 2172 | s:1000:1572 | s:0e | s:PUSH | s:PUSH CS |
| 2173 | s:1000:1573 | s:e872ff | s:CALL | s:CALL 0x1000:14e8 |
| 2174 | s:1000:1576 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 2175 | s:1000:1579 | s:0bd2 | s:OR | s:OR DX,DX |
| 2176 | s:1000:157b | s:7502 | s:JNZ | s:JNZ 0x1000:157f |
| 2177 | s:1000:157d | s:5b | s:POP | s:POP BX |
| 2178 | s:1000:157e | s:c3 | s:RET | s:RET |
| 2179 | s:1000:157f | s:1f | s:POP | s:POP DS |
| 2180 | s:1000:1580 | s:8ec2 | s:MOV | s:MOV ES,DX |
| 2181 | s:1000:1582 | s:06 | s:PUSH | s:PUSH ES |
| 2182 | s:1000:1583 | s:1e | s:PUSH | s:PUSH DS |
| 2183 | s:1000:1584 | s:53 | s:PUSH | s:PUSH BX |
| 2184 | s:1000:1585 | s:8b160000 | s:MOV | s:MOV DX,word ptr [0x0] |
| 2185 | s:1000:1589 | s:fc | s:CLD | s:CLD |
| 2186 | s:1000:158a | s:4a | s:DEC | s:DEC DX |
| 2187 | s:1000:158b | s:bf0400 | s:MOV | s:MOV DI,0x4 |
| 2188 | s:1000:158e | s:8bf7 | s:MOV | s:MOV SI,DI |
| 2189 | s:1000:1590 | s:b90600 | s:MOV | s:MOV CX,0x6 |
| 2190 | s:1000:1593 | s:f3a5 | s:MOVSW.REP | s:MOVSW.REP ES:DI,SI |
| 2191 | s:1000:1595 | s:0bd2 | s:OR | s:OR DX,DX |
| 2192 | s:1000:1597 | s:7437 | s:JZ | s:JZ 0x1000:15d0 |
| 2193 | s:1000:1599 | s:8cc0 | s:MOV | s:MOV AX,ES |
| 2194 | s:1000:159b | s:40 | s:INC | s:INC AX |
| 2195 | s:1000:159c | s:8ec0 | s:MOV | s:MOV ES,AX |
| 2196 | s:1000:159e | s:8cd8 | s:MOV | s:MOV AX,DS |
| 2197 | s:1000:15a0 | s:40 | s:INC | s:INC AX |
| 2198 | s:1000:15a1 | s:8ed8 | s:MOV | s:MOV DS,AX |
| 2199 | s:1000:15a3 | s:33ff | s:XOR | s:XOR DI,DI |
| 2200 | s:1000:15a5 | s:8bf7 | s:MOV | s:MOV SI,DI |
| 2201 | s:1000:15a7 | s:8bca | s:MOV | s:MOV CX,DX |
| 2202 | s:1000:15a9 | s:81f90010 | s:CMP | s:CMP CX,0x1000 |
| 2203 | s:1000:15ad | s:7603 | s:JBE | s:JBE 0x1000:15b2 |
| 2204 | s:1000:15af | s:b90010 | s:MOV | s:MOV CX,0x1000 |
| 2205 | s:1000:15b2 | s:d1e1 | s:SHL | s:SHL CX,0x1 |
| 2206 | s:1000:15b4 | s:d1e1 | s:SHL | s:SHL CX,0x1 |
| 2207 | s:1000:15b6 | s:d1e1 | s:SHL | s:SHL CX,0x1 |
| 2208 | s:1000:15b8 | s:f3a5 | s:MOVSW.REP | s:MOVSW.REP ES:DI,SI |
| 2209 | s:1000:15ba | s:81ea0010 | s:SUB | s:SUB DX,0x1000 |
| 2210 | s:1000:15be | s:7610 | s:JBE | s:JBE 0x1000:15d0 |
| 2211 | s:1000:15c0 | s:8cc0 | s:MOV | s:MOV AX,ES |
| 2212 | s:1000:15c2 | s:050010 | s:ADD | s:ADD AX,0x1000 |
| 2213 | s:1000:15c5 | s:8ec0 | s:MOV | s:MOV ES,AX |
| 2214 | s:1000:15c7 | s:8cd8 | s:MOV | s:MOV AX,DS |
| 2215 | s:1000:15c9 | s:050010 | s:ADD | s:ADD AX,0x1000 |
| 2216 | s:1000:15cc | s:8ed8 | s:MOV | s:MOV DS,AX |
| 2217 | s:1000:15ce | s:ebd3 | s:JMP | s:JMP 0x1000:15a3 |
| 2218 | s:1000:15d0 | s:2e8e1e9a12 | s:MOV | s:MOV DS,word ptr CS:[0x129a] |
| 2219 | s:1000:15d5 | s:0e | s:PUSH | s:PUSH CS |
| 2220 | s:1000:15d6 | s:e8fbfd | s:CALL | s:CALL 0x1000:13d4 |
| 2221 | s:1000:15d9 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 2222 | s:1000:15dc | s:5a | s:POP | s:POP DX |
| 2223 | s:1000:15dd | s:b80400 | s:MOV | s:MOV AX,0x4 |
| 2224 | s:1000:15e0 | s:c3 | s:RET | s:RET |
| 2225 | s:1000:15e1 | s:2e3b1e9612 | s:CMP | s:CMP BX,word ptr CS:[0x1296] |
| 2226 | s:1000:15e6 | s:7445 | s:JZ | s:JZ 0x1000:162d |
| 2227 | s:1000:15e8 | s:8bfb | s:MOV | s:MOV DI,BX |
| 2228 | s:1000:15ea | s:03f8 | s:ADD | s:ADD DI,AX |
| 2229 | s:1000:15ec | s:8ec7 | s:MOV | s:MOV ES,DI |
| 2230 | s:1000:15ee | s:8bf1 | s:MOV | s:MOV SI,CX |
| 2231 | s:1000:15f0 | s:2bf0 | s:SUB | s:SUB SI,AX |
| 2232 | s:1000:15f2 | s:2689360000 | s:MOV | s:MOV word ptr ES:[0x0],SI |
| 2233 | s:1000:15f7 | s:26891e0200 | s:MOV | s:MOV word ptr ES:[0x2],BX |
| 2234 | s:1000:15fc | s:06 | s:PUSH | s:PUSH ES |
| 2235 | s:1000:15fd | s:50 | s:PUSH | s:PUSH AX |
| 2236 | s:1000:15fe | s:8ec3 | s:MOV | s:MOV ES,BX |
| 2237 | s:1000:1600 | s:26a30000 | s:MOV | s:MOV ES:[0x0],AX |
| 2238 | s:1000:1604 | s:8bd3 | s:MOV | s:MOV DX,BX |
| 2239 | s:1000:1606 | s:03d1 | s:ADD | s:ADD DX,CX |
| 2240 | s:1000:1608 | s:8ec2 | s:MOV | s:MOV ES,DX |
| 2241 | s:1000:160a | s:26833e020000 | s:CMP | s:CMP word ptr ES:[0x2],0x0 |
| 2242 | s:1000:1610 | s:7407 | s:JZ | s:JZ 0x1000:1619 |
| 2243 | s:1000:1612 | s:26893e0200 | s:MOV | s:MOV word ptr ES:[0x2],DI |
| 2244 | s:1000:1617 | s:eb05 | s:JMP | s:JMP 0x1000:161e |
| 2245 | s:1000:1619 | s:26893e0800 | s:MOV | s:MOV word ptr ES:[0x8],DI |
| 2246 | s:1000:161e | s:8bf3 | s:MOV | s:MOV SI,BX |
| 2247 | s:1000:1620 | s:0e | s:PUSH | s:PUSH CS |
| 2248 | s:1000:1621 | s:e8b0fd | s:CALL | s:CALL 0x1000:13d4 |
| 2249 | s:1000:1624 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 2250 | s:1000:1627 | s:8bd6 | s:MOV | s:MOV DX,SI |
| 2251 | s:1000:1629 | s:b80400 | s:MOV | s:MOV AX,0x4 |
| 2252 | s:1000:162c | s:c3 | s:RET | s:RET |
| 2253 | s:1000:162d | s:53 | s:PUSH | s:PUSH BX |
| 2254 | s:1000:162e | s:8ec3 | s:MOV | s:MOV ES,BX |
| 2255 | s:1000:1630 | s:26a30000 | s:MOV | s:MOV ES:[0x0],AX |
| 2256 | s:1000:1634 | s:03d8 | s:ADD | s:ADD BX,AX |
| 2257 | s:1000:1636 | s:53 | s:PUSH | s:PUSH BX |
| 2258 | s:1000:1637 | s:33c0 | s:XOR | s:XOR AX,AX |
| 2259 | s:1000:1639 | s:50 | s:PUSH | s:PUSH AX |
| 2260 | s:1000:163a | s:e8ff00 | s:CALL | s:CALL 0x1000:173c |
| 2261 | s:1000:163d | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 2262 | s:1000:1640 | s:5a | s:POP | s:POP DX |
| 2263 | s:1000:1641 | s:b80400 | s:MOV | s:MOV AX,0x4 |
| 2264 | s:1000:1644 | s:c3 | s:RET | s:RET |
| 2265 | s:1000:1645 | s:55 | s:PUSH | s:PUSH BP |
| 2266 | s:1000:1646 | s:8bec | s:MOV | s:MOV BP,SP |
| 2267 | s:1000:1648 | s:33d2 | s:XOR | s:XOR DX,DX |
| 2268 | s:1000:164a | s:eb06 | s:JMP | s:JMP 0x1000:1652 |
| 2269 | s:1000:1652 | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 2270 | s:1000:1655 | s:8b5e08 | s:MOV | s:MOV BX,word ptr [BP + 0x8] |
| 2271 | s:1000:1658 | s:56 | s:PUSH | s:PUSH SI |
| 2272 | s:1000:1659 | s:57 | s:PUSH | s:PUSH DI |
| 2273 | s:1000:165a | s:2e8c1e9a12 | s:MOV | s:MOV word ptr CS:[0x129a],DS |
| 2274 | s:1000:165f | s:2e89169c12 | s:MOV | s:MOV word ptr CS:[0x129c],DX |
| 2275 | s:1000:1664 | s:2ea39e12 | s:MOV | s:MOV CS:[0x129e],AX |
| 2276 | s:1000:1668 | s:0bdb | s:OR | s:OR BX,BX |
| 2277 | s:1000:166a | s:743a | s:JZ | s:JZ 0x1000:16a6 |
| 2278 | s:1000:166c | s:8bc8 | s:MOV | s:MOV CX,AX |
| 2279 | s:1000:166e | s:0bca | s:OR | s:OR CX,DX |
| 2280 | s:1000:1670 | s:743f | s:JZ | s:JZ 0x1000:16b1 |
| 2281 | s:1000:1672 | s:051300 | s:ADD | s:ADD AX,0x13 |
| 2282 | s:1000:1675 | s:83d200 | s:ADC | s:ADC DX,0x0 |
| 2283 | s:1000:1678 | s:7240 | s:JC | s:JC 0x1000:16ba |
| 2284 | s:1000:167a | s:f7c2f0ff | s:TEST | s:TEST DX,0xfff0 |
| 2285 | s:1000:167e | s:753a | s:JNZ | s:JNZ 0x1000:16ba |
| 2286 | s:1000:1680 | s:b104 | s:MOV | s:MOV CL,0x4 |
| 2287 | s:1000:1682 | s:d3e8 | s:SHR | s:SHR AX,CL |
| 2288 | s:1000:1684 | s:d3e2 | s:SHL | s:SHL DX,CL |
| 2289 | s:1000:1686 | s:0ae2 | s:OR | s:OR AH,DL |
| 2290 | s:1000:1688 | s:8ec3 | s:MOV | s:MOV ES,BX |
| 2291 | s:1000:168a | s:268b0e0000 | s:MOV | s:MOV CX,word ptr ES:[0x0] |
| 2292 | s:1000:168f | s:3bc8 | s:CMP | s:CMP CX,AX |
| 2293 | s:1000:1691 | s:720e | s:JC | s:JC 0x1000:16a1 |
| 2294 | s:1000:1693 | s:7707 | s:JA | s:JA 0x1000:169c |
| 2295 | s:1000:1695 | s:8bd3 | s:MOV | s:MOV DX,BX |
| 2296 | s:1000:1697 | s:b80400 | s:MOV | s:MOV AX,0x4 |
| 2297 | s:1000:169a | s:eb21 | s:JMP | s:JMP 0x1000:16bd |
| 2298 | s:1000:169c | s:e842ff | s:CALL | s:CALL 0x1000:15e1 |
| 2299 | s:1000:169f | s:eb1c | s:JMP | s:JMP 0x1000:16bd |
| 2300 | s:1000:16a1 | s:e8c1fe | s:CALL | s:CALL 0x1000:1565 |
| 2301 | s:1000:16a4 | s:eb17 | s:JMP | s:JMP 0x1000:16bd |
| 2302 | s:1000:16a6 | s:52 | s:PUSH | s:PUSH DX |
| 2303 | s:1000:16a7 | s:50 | s:PUSH | s:PUSH AX |
| 2304 | s:1000:16a8 | s:0e | s:PUSH | s:PUSH CS |
| 2305 | s:1000:16a9 | s:e83cfe | s:CALL | s:CALL 0x1000:14e8 |
| 2306 | s:1000:16ac | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 2307 | s:1000:16af | s:eb0c | s:JMP | s:JMP 0x1000:16bd |
| 2308 | s:1000:16b1 | s:53 | s:PUSH | s:PUSH BX |
| 2309 | s:1000:16b2 | s:50 | s:PUSH | s:PUSH AX |
| 2310 | s:1000:16b3 | s:0e | s:PUSH | s:PUSH CS |
| 2311 | s:1000:16b4 | s:e81dfd | s:CALL | s:CALL 0x1000:13d4 |
| 2312 | s:1000:16b7 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 2313 | s:1000:16ba | s:33c0 | s:XOR | s:XOR AX,AX |
| 2314 | s:1000:16bc | s:99 | s:CWD | s:CWD |
| 2315 | s:1000:16bd | s:2e8e1e9a12 | s:MOV | s:MOV DS,word ptr CS:[0x129a] |
| 2316 | s:1000:16c2 | s:5f | s:POP | s:POP DI |
| 2317 | s:1000:16c3 | s:5e | s:POP | s:POP SI |
| 2318 | s:1000:16c4 | s:5d | s:POP | s:POP BP |
| 2319 | s:1000:16c5 | s:cb | s:RETF | s:RETF |
| 2320 | s:1000:16c6 | s:55 | s:PUSH | s:PUSH BP |
| 2321 | s:1000:16c7 | s:8bec | s:MOV | s:MOV BP,SP |
| 2322 | s:1000:16c9 | s:56 | s:PUSH | s:PUSH SI |
| 2323 | s:1000:16ca | s:8b7606 | s:MOV | s:MOV SI,word ptr [BP + 0x6] |
| 2324 | s:1000:16cd | s:46 | s:INC | s:INC SI |
| 2325 | s:1000:16ce | s:2b36b700 | s:SUB | s:SUB SI,word ptr [0xb7] |
| 2326 | s:1000:16d2 | s:83c63f | s:ADD | s:ADD SI,0x3f |
| 2327 | s:1000:16d5 | s:b106 | s:MOV | s:MOV CL,0x6 |
| 2328 | s:1000:16d7 | s:d3ee | s:SHR | s:SHR SI,CL |
| 2329 | s:1000:16d9 | s:3b368a28 | s:CMP | s:CMP SI,word ptr [0x288a] |
| 2330 | s:1000:16dd | s:7512 | s:JNZ | s:JNZ 0x1000:16f1 |
| 2331 | s:1000:16df | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 2332 | s:1000:16e2 | s:8b5604 | s:MOV | s:MOV DX,word ptr [BP + 0x4] |
| 2333 | s:1000:16e5 | s:a3c700 | s:MOV | s:MOV [0xc7],AX |
| 2334 | s:1000:16e8 | s:8916c500 | s:MOV | s:MOV word ptr [0xc5],DX |
| 2335 | s:1000:16ec | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 2336 | s:1000:16ef | s:eb46 | s:JMP | s:JMP 0x1000:1737 |
| 2337 | s:1000:16f1 | s:b106 | s:MOV | s:MOV CL,0x6 |
| 2338 | s:1000:16f3 | s:d3e6 | s:SHL | s:SHL SI,CL |
| 2339 | s:1000:16f5 | s:8b16cb00 | s:MOV | s:MOV DX,word ptr [0xcb] |
| 2340 | s:1000:16f9 | s:8bc6 | s:MOV | s:MOV AX,SI |
| 2341 | s:1000:16fb | s:0306b700 | s:ADD | s:ADD AX,word ptr [0xb7] |
| 2342 | s:1000:16ff | s:3bc2 | s:CMP | s:CMP AX,DX |
| 2343 | s:1000:1701 | s:7606 | s:JBE | s:JBE 0x1000:1709 |
| 2344 | s:1000:1703 | s:8bf2 | s:MOV | s:MOV SI,DX |
| 2345 | s:1000:1705 | s:2b36b700 | s:SUB | s:SUB SI,word ptr [0xb7] |
| 2346 | s:1000:1709 | s:56 | s:PUSH | s:PUSH SI |
| 2347 | s:1000:170a | s:ff36b700 | s:PUSH | s:PUSH word ptr [0xb7] |
| 2348 | s:1000:170e | s:90 | s:NOP | s:NOP |
| 2349 | s:1000:170f | s:0e | s:PUSH | s:PUSH CS |
| 2350 | s:1000:1710 | s:e83308 | s:CALL | s:CALL 0x1000:1f46 |
| 2351 | s:1000:1713 | s:59 | s:POP | s:POP CX |
| 2352 | s:1000:1714 | s:59 | s:POP | s:POP CX |
| 2353 | s:1000:1715 | s:8bd0 | s:MOV | s:MOV DX,AX |
| 2354 | s:1000:1717 | s:83faff | s:CMP | s:CMP DX,-0x1 |
| 2355 | s:1000:171a | s:750b | s:JNZ | s:JNZ 0x1000:1727 |
| 2356 | s:1000:171c | s:8bc6 | s:MOV | s:MOV AX,SI |
| 2357 | s:1000:171e | s:b106 | s:MOV | s:MOV CL,0x6 |
| 2358 | s:1000:1720 | s:d3e8 | s:SHR | s:SHR AX,CL |
| 2359 | s:1000:1722 | s:a38a28 | s:MOV | s:MOV [0x288a],AX |
| 2360 | s:1000:1725 | s:ebb8 | s:JMP | s:JMP 0x1000:16df |
| 2361 | s:1000:1727 | s:a1b700 | s:MOV | s:MOV AX,[0xb7] |
| 2362 | s:1000:172a | s:03c2 | s:ADD | s:ADD AX,DX |
| 2363 | s:1000:172c | s:a3cb00 | s:MOV | s:MOV [0xcb],AX |
| 2364 | s:1000:172f | s:c706c9000000 | s:MOV | s:MOV word ptr [0xc9],0x0 |
| 2365 | s:1000:1735 | s:33c0 | s:XOR | s:XOR AX,AX |
| 2366 | s:1000:1737 | s:5e | s:POP | s:POP SI |
| 2367 | s:1000:1738 | s:5d | s:POP | s:POP BP |
| 2368 | s:1000:1739 | s:c20400 | s:RET | s:RET 0x4 |
| 2369 | s:1000:173c | s:55 | s:PUSH | s:PUSH BP |
| 2370 | s:1000:173d | s:8bec | s:MOV | s:MOV BP,SP |
| 2371 | s:1000:173f | s:8b0ec300 | s:MOV | s:MOV CX,word ptr [0xc3] |
| 2372 | s:1000:1743 | s:8b1ec100 | s:MOV | s:MOV BX,word ptr [0xc1] |
| 2373 | s:1000:1747 | s:8b5606 | s:MOV | s:MOV DX,word ptr [BP + 0x6] |
| 2374 | s:1000:174a | s:8b4604 | s:MOV | s:MOV AX,word ptr [BP + 0x4] |
| 2375 | s:1000:174d | s:e8d1ee | s:CALL | s:CALL 0x1000:0621 |
| 2376 | s:1000:1750 | s:7220 | s:JC | s:JC 0x1000:1772 |
| 2377 | s:1000:1752 | s:8b0ecb00 | s:MOV | s:MOV CX,word ptr [0xcb] |
| 2378 | s:1000:1756 | s:8b1ec900 | s:MOV | s:MOV BX,word ptr [0xc9] |
| 2379 | s:1000:175a | s:8b5606 | s:MOV | s:MOV DX,word ptr [BP + 0x6] |
| 2380 | s:1000:175d | s:8b4604 | s:MOV | s:MOV AX,word ptr [BP + 0x4] |
| 2381 | s:1000:1760 | s:e8beee | s:CALL | s:CALL 0x1000:0621 |
| 2382 | s:1000:1763 | s:770d | s:JA | s:JA 0x1000:1772 |
| 2383 | s:1000:1765 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 2384 | s:1000:1768 | s:ff7604 | s:PUSH | s:PUSH word ptr [BP + 0x4] |
| 2385 | s:1000:176b | s:e858ff | s:CALL | s:CALL 0x1000:16c6 |
| 2386 | s:1000:176e | s:0bc0 | s:OR | s:OR AX,AX |
| 2387 | s:1000:1770 | s:7505 | s:JNZ | s:JNZ 0x1000:1777 |
| 2388 | s:1000:1772 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 2389 | s:1000:1775 | s:eb02 | s:JMP | s:JMP 0x1000:1779 |
| 2390 | s:1000:1777 | s:33c0 | s:XOR | s:XOR AX,AX |
| 2391 | s:1000:1779 | s:5d | s:POP | s:POP BP |
| 2392 | s:1000:177a | s:c3 | s:RET | s:RET |
| 2393 | s:1000:177b | s:55 | s:PUSH | s:PUSH BP |
| 2394 | s:1000:177c | s:8bec | s:MOV | s:MOV BP,SP |
| 2395 | s:1000:177e | s:83ec08 | s:SUB | s:SUB SP,0x8 |
| 2396 | s:1000:1781 | s:a1c700 | s:MOV | s:MOV AX,[0xc7] |
| 2397 | s:1000:1784 | s:33d2 | s:XOR | s:XOR DX,DX |
| 2398 | s:1000:1786 | s:b104 | s:MOV | s:MOV CL,0x4 |
| 2399 | s:1000:1788 | s:e823ec | s:CALL | s:CALL 0x1000:03ae |
| 2400 | s:1000:178b | s:0306c500 | s:ADD | s:ADD AX,word ptr [0xc5] |
| 2401 | s:1000:178f | s:83d200 | s:ADC | s:ADC DX,0x0 |
| 2402 | s:1000:1792 | s:034604 | s:ADD | s:ADD AX,word ptr [BP + 0x4] |
| 2403 | s:1000:1795 | s:135606 | s:ADC | s:ADC DX,word ptr [BP + 0x6] |
| 2404 | s:1000:1798 | s:83fa0f | s:CMP | s:CMP DX,0xf |
| 2405 | s:1000:179b | s:7c0f | s:JL | s:JL 0x1000:17ac |
| 2406 | s:1000:179d | s:7f05 | s:JG | s:JG 0x1000:17a4 |
| 2407 | s:1000:179f | s:3dffff | s:CMP | s:CMP AX,0xffff |
| 2408 | s:1000:17a2 | s:7608 | s:JBE | s:JBE 0x1000:17ac |
| 2409 | s:1000:17a4 | s:baffff | s:MOV | s:MOV DX,0xffff |
| 2410 | s:1000:17a7 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 2411 | s:1000:17aa | s:eb59 | s:JMP | s:JMP 0x1000:1805 |
| 2412 | s:1000:17ac | s:8b16c700 | s:MOV | s:MOV DX,word ptr [0xc7] |
| 2413 | s:1000:17b0 | s:a1c500 | s:MOV | s:MOV AX,[0xc5] |
| 2414 | s:1000:17b3 | s:8b4e06 | s:MOV | s:MOV CX,word ptr [BP + 0x6] |
| 2415 | s:1000:17b6 | s:8b5e04 | s:MOV | s:MOV BX,word ptr [BP + 0x4] |
| 2416 | s:1000:17b9 | s:e813ec | s:CALL | s:CALL 0x1000:03cf |
| 2417 | s:1000:17bc | s:8956fe | s:MOV | s:MOV word ptr [BP + -0x2],DX |
| 2418 | s:1000:17bf | s:8946fc | s:MOV | s:MOV word ptr [BP + -0x4],AX |
| 2419 | s:1000:17c2 | s:8b0ec300 | s:MOV | s:MOV CX,word ptr [0xc3] |
| 2420 | s:1000:17c6 | s:8b1ec100 | s:MOV | s:MOV BX,word ptr [0xc1] |
| 2421 | s:1000:17ca | s:8b56fe | s:MOV | s:MOV DX,word ptr [BP + -0x2] |
| 2422 | s:1000:17cd | s:e851ee | s:CALL | s:CALL 0x1000:0621 |
| 2423 | s:1000:17d0 | s:72d2 | s:JC | s:JC 0x1000:17a4 |
| 2424 | s:1000:17d2 | s:8b0ecb00 | s:MOV | s:MOV CX,word ptr [0xcb] |
| 2425 | s:1000:17d6 | s:8b1ec900 | s:MOV | s:MOV BX,word ptr [0xc9] |
| 2426 | s:1000:17da | s:8b56fe | s:MOV | s:MOV DX,word ptr [BP + -0x2] |
| 2427 | s:1000:17dd | s:8b46fc | s:MOV | s:MOV AX,word ptr [BP + -0x4] |
| 2428 | s:1000:17e0 | s:e83eee | s:CALL | s:CALL 0x1000:0621 |
| 2429 | s:1000:17e3 | s:77bf | s:JA | s:JA 0x1000:17a4 |
| 2430 | s:1000:17e5 | s:a1c700 | s:MOV | s:MOV AX,[0xc7] |
| 2431 | s:1000:17e8 | s:8b16c500 | s:MOV | s:MOV DX,word ptr [0xc5] |
| 2432 | s:1000:17ec | s:8946fa | s:MOV | s:MOV word ptr [BP + -0x6],AX |
| 2433 | s:1000:17ef | s:8956f8 | s:MOV | s:MOV word ptr [BP + -0x8],DX |
| 2434 | s:1000:17f2 | s:ff76fe | s:PUSH | s:PUSH word ptr [BP + -0x2] |
| 2435 | s:1000:17f5 | s:ff76fc | s:PUSH | s:PUSH word ptr [BP + -0x4] |
| 2436 | s:1000:17f8 | s:e8cbfe | s:CALL | s:CALL 0x1000:16c6 |
| 2437 | s:1000:17fb | s:0bc0 | s:OR | s:OR AX,AX |
| 2438 | s:1000:17fd | s:74a5 | s:JZ | s:JZ 0x1000:17a4 |
| 2439 | s:1000:17ff | s:8b56fa | s:MOV | s:MOV DX,word ptr [BP + -0x6] |
| 2440 | s:1000:1802 | s:8b46f8 | s:MOV | s:MOV AX,word ptr [BP + -0x8] |
| 2441 | s:1000:1805 | s:8be5 | s:MOV | s:MOV SP,BP |
| 2442 | s:1000:1807 | s:5d | s:POP | s:POP BP |
| 2443 | s:1000:1808 | s:c3 | s:RET | s:RET |
| 2444 | s:1000:1809 | s:803e8c2800 | s:CMP | s:CMP byte ptr [0x288c],0x0 |
| 2445 | s:1000:180e | s:740a | s:JZ | s:JZ 0x1000:181a |
| 2446 | s:1000:1810 | s:c6068c2800 | s:MOV | s:MOV byte ptr [0x288c],0x0 |
| 2447 | s:1000:1815 | s:a08d28 | s:MOV | s:MOV AL,[0x288d] |
| 2448 | s:1000:1818 | s:eb05 | s:JMP | s:JMP 0x1000:181f |
| 2449 | s:1000:181a | s:b80007 | s:MOV | s:MOV AX,0x700 |
| 2450 | s:1000:181d | s:cd21 | s:INT | s:INT 0x21 |
| 2451 | s:1000:181f | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2452 | s:1000:1821 | s:cb | s:RETF | s:RETF |
| 2453 | s:1000:1865 | s:55 | s:PUSH | s:PUSH BP |
| 2454 | s:1000:1866 | s:8bec | s:MOV | s:MOV BP,SP |
| 2455 | s:1000:1868 | s:83ec02 | s:SUB | s:SUB SP,0x2 |
| 2456 | s:1000:186b | s:8a4e08 | s:MOV | s:MOV CL,byte ptr [BP + 0x8] |
| 2457 | s:1000:186e | s:80c1ff | s:ADD | s:ADD CL,0xff |
| 2458 | s:1000:1871 | s:020e3d28 | s:ADD | s:ADD CL,byte ptr [0x283d] |
| 2459 | s:1000:1875 | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 2460 | s:1000:1878 | s:04ff | s:ADD | s:ADD AL,0xff |
| 2461 | s:1000:187a | s:8846ff | s:MOV | s:MOV byte ptr [BP + -0x1],AL |
| 2462 | s:1000:187d | s:a03c28 | s:MOV | s:MOV AL,[0x283c] |
| 2463 | s:1000:1880 | s:0046ff | s:ADD | s:ADD byte ptr [BP + -0x1],AL |
| 2464 | s:1000:1883 | s:3a0e3d28 | s:CMP | s:CMP CL,byte ptr [0x283d] |
| 2465 | s:1000:1887 | s:7221 | s:JC | s:JC 0x1000:18aa |
| 2466 | s:1000:1889 | s:3a0e3f28 | s:CMP | s:CMP CL,byte ptr [0x283f] |
| 2467 | s:1000:188d | s:771b | s:JA | s:JA 0x1000:18aa |
| 2468 | s:1000:188f | s:8a46ff | s:MOV | s:MOV AL,byte ptr [BP + -0x1] |
| 2469 | s:1000:1892 | s:3a063c28 | s:CMP | s:CMP AL,byte ptr [0x283c] |
| 2470 | s:1000:1896 | s:7212 | s:JC | s:JC 0x1000:18aa |
| 2471 | s:1000:1898 | s:3a063e28 | s:CMP | s:CMP AL,byte ptr [0x283e] |
| 2472 | s:1000:189c | s:770c | s:JA | s:JA 0x1000:18aa |
| 2473 | s:1000:189e | s:8a56ff | s:MOV | s:MOV DL,byte ptr [BP + -0x1] |
| 2474 | s:1000:18a1 | s:8af1 | s:MOV | s:MOV DH,CL |
| 2475 | s:1000:18a3 | s:b402 | s:MOV | s:MOV AH,0x2 |
| 2476 | s:1000:18a5 | s:b700 | s:MOV | s:MOV BH,0x0 |
| 2477 | s:1000:18a7 | s:e827f7 | s:CALL | s:CALL 0x1000:0fd1 |
| 2478 | s:1000:18aa | s:8be5 | s:MOV | s:MOV SP,BP |
| 2479 | s:1000:18ac | s:5d | s:POP | s:POP BP |
| 2480 | s:1000:18ad | s:cb | s:RETF | s:RETF |
| 2481 | s:1000:18ae | s:55 | s:PUSH | s:PUSH BP |
| 2482 | s:1000:18af | s:8bec | s:MOV | s:MOV BP,SP |
| 2483 | s:1000:18b1 | s:83ec02 | s:SUB | s:SUB SP,0x2 |
| 2484 | s:1000:18b4 | s:56 | s:PUSH | s:PUSH SI |
| 2485 | s:1000:18b5 | s:57 | s:PUSH | s:PUSH DI |
| 2486 | s:1000:18b6 | s:8b7e06 | s:MOV | s:MOV DI,word ptr [BP + 0x6] |
| 2487 | s:1000:18b9 | s:8b7608 | s:MOV | s:MOV SI,word ptr [BP + 0x8] |
| 2488 | s:1000:18bc | s:57 | s:PUSH | s:PUSH DI |
| 2489 | s:1000:18bd | s:56 | s:PUSH | s:PUSH SI |
| 2490 | s:1000:18be | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 2491 | s:1000:18c1 | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 2492 | s:1000:18c4 | s:e88703 | s:CALL | s:CALL 0x1000:1c4e |
| 2493 | s:1000:18c7 | s:0bc0 | s:OR | s:OR AX,AX |
| 2494 | s:1000:18c9 | s:7504 | s:JNZ | s:JNZ 0x1000:18cf |
| 2495 | s:1000:18cb | s:33c0 | s:XOR | s:XOR AX,AX |
| 2496 | s:1000:18cd | s:eb2f | s:JMP | s:JMP 0x1000:18fe |
| 2497 | s:1000:18cf | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 2498 | s:1000:18d2 | s:2bc7 | s:SUB | s:SUB AX,DI |
| 2499 | s:1000:18d4 | s:40 | s:INC | s:INC AX |
| 2500 | s:1000:18d5 | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 2501 | s:1000:18d8 | s:eb1c | s:JMP | s:JMP 0x1000:18f6 |
| 2502 | s:1000:18da | s:ff7610 | s:PUSH | s:PUSH word ptr [BP + 0x10] |
| 2503 | s:1000:18dd | s:ff760e | s:PUSH | s:PUSH word ptr [BP + 0xe] |
| 2504 | s:1000:18e0 | s:57 | s:PUSH | s:PUSH DI |
| 2505 | s:1000:18e1 | s:56 | s:PUSH | s:PUSH SI |
| 2506 | s:1000:18e2 | s:e864f3 | s:CALL | s:CALL 0x1000:0c49 |
| 2507 | s:1000:18e5 | s:52 | s:PUSH | s:PUSH DX |
| 2508 | s:1000:18e6 | s:50 | s:PUSH | s:PUSH AX |
| 2509 | s:1000:18e7 | s:ff76fe | s:PUSH | s:PUSH word ptr [BP + -0x2] |
| 2510 | s:1000:18ea | s:e82503 | s:CALL | s:CALL 0x1000:1c12 |
| 2511 | s:1000:18ed | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 2512 | s:1000:18f0 | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 2513 | s:1000:18f2 | s:01460e | s:ADD | s:ADD word ptr [BP + 0xe],AX |
| 2514 | s:1000:18f5 | s:46 | s:INC | s:INC SI |
| 2515 | s:1000:18f6 | s:3b760c | s:CMP | s:CMP SI,word ptr [BP + 0xc] |
| 2516 | s:1000:18f9 | s:7edf | s:JLE | s:JLE 0x1000:18da |
| 2517 | s:1000:18fb | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 2518 | s:1000:18fe | s:5f | s:POP | s:POP DI |
| 2519 | s:1000:18ff | s:5e | s:POP | s:POP SI |
| 2520 | s:1000:1900 | s:8be5 | s:MOV | s:MOV SP,BP |
| 2521 | s:1000:1902 | s:5d | s:POP | s:POP BP |
| 2522 | s:1000:1903 | s:cb | s:RETF | s:RETF |
| 2523 | s:1000:1904 | s:55 | s:PUSH | s:PUSH BP |
| 2524 | s:1000:1905 | s:8bec | s:MOV | s:MOV BP,SP |
| 2525 | s:1000:1907 | s:83ec02 | s:SUB | s:SUB SP,0x2 |
| 2526 | s:1000:190a | s:56 | s:PUSH | s:PUSH SI |
| 2527 | s:1000:190b | s:57 | s:PUSH | s:PUSH DI |
| 2528 | s:1000:190c | s:8b7e06 | s:MOV | s:MOV DI,word ptr [BP + 0x6] |
| 2529 | s:1000:190f | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 2530 | s:1000:1912 | s:2bc7 | s:SUB | s:SUB AX,DI |
| 2531 | s:1000:1914 | s:40 | s:INC | s:INC AX |
| 2532 | s:1000:1915 | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 2533 | s:1000:1918 | s:8b7608 | s:MOV | s:MOV SI,word ptr [BP + 0x8] |
| 2534 | s:1000:191b | s:eb1c | s:JMP | s:JMP 0x1000:1939 |
| 2535 | s:1000:191d | s:57 | s:PUSH | s:PUSH DI |
| 2536 | s:1000:191e | s:56 | s:PUSH | s:PUSH SI |
| 2537 | s:1000:191f | s:e827f3 | s:CALL | s:CALL 0x1000:0c49 |
| 2538 | s:1000:1922 | s:52 | s:PUSH | s:PUSH DX |
| 2539 | s:1000:1923 | s:50 | s:PUSH | s:PUSH AX |
| 2540 | s:1000:1924 | s:ff7610 | s:PUSH | s:PUSH word ptr [BP + 0x10] |
| 2541 | s:1000:1927 | s:ff760e | s:PUSH | s:PUSH word ptr [BP + 0xe] |
| 2542 | s:1000:192a | s:ff76fe | s:PUSH | s:PUSH word ptr [BP + -0x2] |
| 2543 | s:1000:192d | s:e8e202 | s:CALL | s:CALL 0x1000:1c12 |
| 2544 | s:1000:1930 | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 2545 | s:1000:1933 | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 2546 | s:1000:1935 | s:01460e | s:ADD | s:ADD word ptr [BP + 0xe],AX |
| 2547 | s:1000:1938 | s:46 | s:INC | s:INC SI |
| 2548 | s:1000:1939 | s:3b760c | s:CMP | s:CMP SI,word ptr [BP + 0xc] |
| 2549 | s:1000:193c | s:7edf | s:JLE | s:JLE 0x1000:191d |
| 2550 | s:1000:193e | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 2551 | s:1000:1941 | s:5f | s:POP | s:POP DI |
| 2552 | s:1000:1942 | s:5e | s:POP | s:POP SI |
| 2553 | s:1000:1943 | s:8be5 | s:MOV | s:MOV SP,BP |
| 2554 | s:1000:1945 | s:5d | s:POP | s:POP BP |
| 2555 | s:1000:1946 | s:cb | s:RETF | s:RETF |
| 2556 | s:1000:1947 | s:55 | s:PUSH | s:PUSH BP |
| 2557 | s:1000:1948 | s:8bec | s:MOV | s:MOV BP,SP |
| 2558 | s:1000:194a | s:83ec12 | s:SUB | s:SUB SP,0x12 |
| 2559 | s:1000:194d | s:56 | s:PUSH | s:PUSH SI |
| 2560 | s:1000:194e | s:57 | s:PUSH | s:PUSH DI |
| 2561 | s:1000:194f | s:55 | s:PUSH | s:PUSH BP |
| 2562 | s:1000:1950 | s:1e | s:PUSH | s:PUSH DS |
| 2563 | s:1000:1951 | s:9c | s:PUSHF | s:PUSHF |
| 2564 | s:1000:1952 | s:8d4eee | s:LEA | s:LEA CX,[BP + -0x12] |
| 2565 | s:1000:1955 | s:894efc | s:MOV | s:MOV word ptr [BP + -0x4],CX |
| 2566 | s:1000:1958 | s:8c56fe | s:MOV | s:MOV word ptr [BP + -0x2],SS |
| 2567 | s:1000:195b | s:c746ee8b6e | s:MOV | s:MOV word ptr [BP + -0x12],0x6e8b |
| 2568 | s:1000:1960 | s:c646f0de | s:MOV | s:MOV byte ptr [BP + -0x10],0xde |
| 2569 | s:1000:1964 | s:c646f1cd | s:MOV | s:MOV byte ptr [BP + -0xf],0xcd |
| 2570 | s:1000:1968 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 2571 | s:1000:196b | s:8846f2 | s:MOV | s:MOV byte ptr [BP + -0xe],AL |
| 2572 | s:1000:196e | s:3c25 | s:CMP | s:CMP AL,0x25 |
| 2573 | s:1000:1970 | s:721c | s:JC | s:JC 0x1000:198e |
| 2574 | s:1000:1972 | s:3c26 | s:CMP | s:CMP AL,0x26 |
| 2575 | s:1000:1974 | s:7718 | s:JA | s:JA 0x1000:198e |
| 2576 | s:1000:1976 | s:c646f336 | s:MOV | s:MOV byte ptr [BP + -0xd],0x36 |
| 2577 | s:1000:197a | s:c746f48f06 | s:MOV | s:MOV word ptr [BP + -0xc],0x68f |
| 2578 | s:1000:197f | s:894ef6 | s:MOV | s:MOV word ptr [BP + -0xa],CX |
| 2579 | s:1000:1982 | s:c646f8ca | s:MOV | s:MOV byte ptr [BP + -0x8],0xca |
| 2580 | s:1000:1986 | s:c746f90200 | s:MOV | s:MOV word ptr [BP + -0x7],0x2 |
| 2581 | s:1000:198b | s:eb0a | s:JMP | s:JMP 0x1000:1997 |
| 2582 | s:1000:198d | s:cf | s:IRET | s:IRET |
| 2583 | s:1000:198e | s:c646f3ca | s:MOV | s:MOV byte ptr [BP + -0xd],0xca |
| 2584 | s:1000:1992 | s:c746f40200 | s:MOV | s:MOV word ptr [BP + -0xc],0x2 |
| 2585 | s:1000:1997 | s:c57e08 | s:LDS | s:LDS DI,[BP + 0x8] |
| 2586 | s:1000:199a | s:1e | s:PUSH | s:PUSH DS |
| 2587 | s:1000:199b | s:57 | s:PUSH | s:PUSH DI |
| 2588 | s:1000:199c | s:8b05 | s:MOV | s:MOV AX,word ptr [DI] |
| 2589 | s:1000:199e | s:8b5d02 | s:MOV | s:MOV BX,word ptr [DI + 0x2] |
| 2590 | s:1000:19a1 | s:8b4d04 | s:MOV | s:MOV CX,word ptr [DI + 0x4] |
| 2591 | s:1000:19a4 | s:8b5506 | s:MOV | s:MOV DX,word ptr [DI + 0x6] |
| 2592 | s:1000:19a7 | s:ff7508 | s:PUSH | s:PUSH word ptr [DI + 0x8] |
| 2593 | s:1000:19aa | s:8b750a | s:MOV | s:MOV SI,word ptr [DI + 0xa] |
| 2594 | s:1000:19ad | s:8e4510 | s:MOV | s:MOV ES,word ptr [DI + 0x10] |
| 2595 | s:1000:19b0 | s:c57d0c | s:LDS | s:LDS DI,[DI + 0xc] |
| 2596 | s:1000:19b3 | s:ff5efc | s:CALLF | s:CALLF [BP + -0x4] |
| 2597 | s:1000:19b6 | s:1e | s:PUSH | s:PUSH DS |
| 2598 | s:1000:19b7 | s:57 | s:PUSH | s:PUSH DI |
| 2599 | s:1000:19b8 | s:55 | s:PUSH | s:PUSH BP |
| 2600 | s:1000:19b9 | s:9c | s:PUSHF | s:PUSHF |
| 2601 | s:1000:19ba | s:8bec | s:MOV | s:MOV BP,SP |
| 2602 | s:1000:19bc | s:c57e08 | s:LDS | s:LDS DI,[BP + 0x8] |
| 2603 | s:1000:19bf | s:8905 | s:MOV | s:MOV word ptr [DI],AX |
| 2604 | s:1000:19c1 | s:895d02 | s:MOV | s:MOV word ptr [DI + 0x2],BX |
| 2605 | s:1000:19c4 | s:894d04 | s:MOV | s:MOV word ptr [DI + 0x4],CX |
| 2606 | s:1000:19c7 | s:895506 | s:MOV | s:MOV word ptr [DI + 0x6],DX |
| 2607 | s:1000:19ca | s:89750a | s:MOV | s:MOV word ptr [DI + 0xa],SI |
| 2608 | s:1000:19cd | s:8c4510 | s:MOV | s:MOV word ptr [DI + 0x10],ES |
| 2609 | s:1000:19d0 | s:8f4512 | s:POP | s:POP word ptr [DI + 0x12] |
| 2610 | s:1000:19d3 | s:8f4508 | s:POP | s:POP word ptr [DI + 0x8] |
| 2611 | s:1000:19d6 | s:8f450c | s:POP | s:POP word ptr [DI + 0xc] |
| 2612 | s:1000:19d9 | s:8f450e | s:POP | s:POP word ptr [DI + 0xe] |
| 2613 | s:1000:19dc | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 2614 | s:1000:19df | s:0e | s:PUSH | s:PUSH CS |
| 2615 | s:1000:19e0 | s:e8aaff | s:CALL | s:CALL 0x1000:198d |
| 2616 | s:1000:19e3 | s:1f | s:POP | s:POP DS |
| 2617 | s:1000:19e4 | s:5d | s:POP | s:POP BP |
| 2618 | s:1000:19e5 | s:5f | s:POP | s:POP DI |
| 2619 | s:1000:19e6 | s:5e | s:POP | s:POP SI |
| 2620 | s:1000:19e7 | s:8be5 | s:MOV | s:MOV SP,BP |
| 2621 | s:1000:19e9 | s:5d | s:POP | s:POP BP |
| 2622 | s:1000:19ea | s:cb | s:RETF | s:RETF |
| 2623 | s:1000:19eb | s:55 | s:PUSH | s:PUSH BP |
| 2624 | s:1000:19ec | s:8bec | s:MOV | s:MOV BP,SP |
| 2625 | s:1000:19ee | s:1e | s:PUSH | s:PUSH DS |
| 2626 | s:1000:19ef | s:c5560a | s:LDS | s:LDS DX,[BP + 0xa] |
| 2627 | s:1000:19f2 | s:b444 | s:MOV | s:MOV AH,0x44 |
| 2628 | s:1000:19f4 | s:8a4608 | s:MOV | s:MOV AL,byte ptr [BP + 0x8] |
| 2629 | s:1000:19f7 | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 2630 | s:1000:19fa | s:8b4e0e | s:MOV | s:MOV CX,word ptr [BP + 0xe] |
| 2631 | s:1000:19fd | s:cd21 | s:INT | s:INT 0x21 |
| 2632 | s:1000:19ff | s:1f | s:POP | s:POP DS |
| 2633 | s:1000:1a00 | s:720c | s:JC | s:JC 0x1000:1a0e |
| 2634 | s:1000:1a02 | s:837e0800 | s:CMP | s:CMP word ptr [BP + 0x8],0x0 |
| 2635 | s:1000:1a06 | s:7504 | s:JNZ | s:JNZ 0x1000:1a0c |
| 2636 | s:1000:1a08 | s:8bc2 | s:MOV | s:MOV AX,DX |
| 2637 | s:1000:1a0a | s:eb06 | s:JMP | s:JMP 0x1000:1a12 |
| 2638 | s:1000:1a0c | s:eb04 | s:JMP | s:JMP 0x1000:1a12 |
| 2639 | s:1000:1a0e | s:50 | s:PUSH | s:PUSH AX |
| 2640 | s:1000:1a0f | s:e81dea | s:CALL | s:CALL 0x1000:042f |
| 2641 | s:1000:1a12 | s:5d | s:POP | s:POP BP |
| 2642 | s:1000:1a13 | s:cb | s:RETF | s:RETF |
| 2643 | s:1000:1a26 | s:55 | s:PUSH | s:PUSH BP |
| 2644 | s:1000:1a27 | s:8bec | s:MOV | s:MOV BP,SP |
| 2645 | s:1000:1a29 | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 2646 | s:1000:1a2c | s:56 | s:PUSH | s:PUSH SI |
| 2647 | s:1000:1a2d | s:57 | s:PUSH | s:PUSH DI |
| 2648 | s:1000:1a2e | s:8b7608 | s:MOV | s:MOV SI,word ptr [BP + 0x8] |
| 2649 | s:1000:1a31 | s:8b7e0c | s:MOV | s:MOV DI,word ptr [BP + 0xc] |
| 2650 | s:1000:1a34 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 2651 | s:1000:1a37 | s:56 | s:PUSH | s:PUSH SI |
| 2652 | s:1000:1a38 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 2653 | s:1000:1a3b | s:57 | s:PUSH | s:PUSH DI |
| 2654 | s:1000:1a3c | s:e80f02 | s:CALL | s:CALL 0x1000:1c4e |
| 2655 | s:1000:1a3f | s:0bc0 | s:OR | s:OR AX,AX |
| 2656 | s:1000:1a41 | s:7423 | s:JZ | s:JZ 0x1000:1a66 |
| 2657 | s:1000:1a43 | s:ff760e | s:PUSH | s:PUSH word ptr [BP + 0xe] |
| 2658 | s:1000:1a46 | s:ff7610 | s:PUSH | s:PUSH word ptr [BP + 0x10] |
| 2659 | s:1000:1a49 | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 2660 | s:1000:1a4c | s:2b4606 | s:SUB | s:SUB AX,word ptr [BP + 0x6] |
| 2661 | s:1000:1a4f | s:8b560e | s:MOV | s:MOV DX,word ptr [BP + 0xe] |
| 2662 | s:1000:1a52 | s:03d0 | s:ADD | s:ADD DX,AX |
| 2663 | s:1000:1a54 | s:52 | s:PUSH | s:PUSH DX |
| 2664 | s:1000:1a55 | s:8bc7 | s:MOV | s:MOV AX,DI |
| 2665 | s:1000:1a57 | s:2bc6 | s:SUB | s:SUB AX,SI |
| 2666 | s:1000:1a59 | s:8b5610 | s:MOV | s:MOV DX,word ptr [BP + 0x10] |
| 2667 | s:1000:1a5c | s:03d0 | s:ADD | s:ADD DX,AX |
| 2668 | s:1000:1a5e | s:52 | s:PUSH | s:PUSH DX |
| 2669 | s:1000:1a5f | s:e8ec01 | s:CALL | s:CALL 0x1000:1c4e |
| 2670 | s:1000:1a62 | s:0bc0 | s:OR | s:OR AX,AX |
| 2671 | s:1000:1a64 | s:7504 | s:JNZ | s:JNZ 0x1000:1a6a |
| 2672 | s:1000:1a66 | s:33c0 | s:XOR | s:XOR AX,AX |
| 2673 | s:1000:1a68 | s:eb53 | s:JMP | s:JMP 0x1000:1abd |
| 2674 | s:1000:1a6a | s:8bd6 | s:MOV | s:MOV DX,SI |
| 2675 | s:1000:1a6c | s:897efe | s:MOV | s:MOV word ptr [BP + -0x2],DI |
| 2676 | s:1000:1a6f | s:c746fc0100 | s:MOV | s:MOV word ptr [BP + -0x4],0x1 |
| 2677 | s:1000:1a74 | s:3b7610 | s:CMP | s:CMP SI,word ptr [BP + 0x10] |
| 2678 | s:1000:1a77 | s:7d0a | s:JGE | s:JGE 0x1000:1a83 |
| 2679 | s:1000:1a79 | s:8bd7 | s:MOV | s:MOV DX,DI |
| 2680 | s:1000:1a7b | s:8976fe | s:MOV | s:MOV word ptr [BP + -0x2],SI |
| 2681 | s:1000:1a7e | s:c746fcffff | s:MOV | s:MOV word ptr [BP + -0x4],0xffff |
| 2682 | s:1000:1a83 | s:8bfa | s:MOV | s:MOV DI,DX |
| 2683 | s:1000:1a85 | s:eb29 | s:JMP | s:JMP 0x1000:1ab0 |
| 2684 | s:1000:1a87 | s:ff760e | s:PUSH | s:PUSH word ptr [BP + 0xe] |
| 2685 | s:1000:1a8a | s:8bc7 | s:MOV | s:MOV AX,DI |
| 2686 | s:1000:1a8c | s:2bc6 | s:SUB | s:SUB AX,SI |
| 2687 | s:1000:1a8e | s:8b5610 | s:MOV | s:MOV DX,word ptr [BP + 0x10] |
| 2688 | s:1000:1a91 | s:03d0 | s:ADD | s:ADD DX,AX |
| 2689 | s:1000:1a93 | s:52 | s:PUSH | s:PUSH DX |
| 2690 | s:1000:1a94 | s:e8b2f1 | s:CALL | s:CALL 0x1000:0c49 |
| 2691 | s:1000:1a97 | s:52 | s:PUSH | s:PUSH DX |
| 2692 | s:1000:1a98 | s:50 | s:PUSH | s:PUSH AX |
| 2693 | s:1000:1a99 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 2694 | s:1000:1a9c | s:57 | s:PUSH | s:PUSH DI |
| 2695 | s:1000:1a9d | s:e8a9f1 | s:CALL | s:CALL 0x1000:0c49 |
| 2696 | s:1000:1aa0 | s:52 | s:PUSH | s:PUSH DX |
| 2697 | s:1000:1aa1 | s:50 | s:PUSH | s:PUSH AX |
| 2698 | s:1000:1aa2 | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 2699 | s:1000:1aa5 | s:2b4606 | s:SUB | s:SUB AX,word ptr [BP + 0x6] |
| 2700 | s:1000:1aa8 | s:40 | s:INC | s:INC AX |
| 2701 | s:1000:1aa9 | s:50 | s:PUSH | s:PUSH AX |
| 2702 | s:1000:1aaa | s:e86501 | s:CALL | s:CALL 0x1000:1c12 |
| 2703 | s:1000:1aad | s:037efc | s:ADD | s:ADD DI,word ptr [BP + -0x4] |
| 2704 | s:1000:1ab0 | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 2705 | s:1000:1ab3 | s:0346fc | s:ADD | s:ADD AX,word ptr [BP + -0x4] |
| 2706 | s:1000:1ab6 | s:3bc7 | s:CMP | s:CMP AX,DI |
| 2707 | s:1000:1ab8 | s:75cd | s:JNZ | s:JNZ 0x1000:1a87 |
| 2708 | s:1000:1aba | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 2709 | s:1000:1abd | s:5f | s:POP | s:POP DI |
| 2710 | s:1000:1abe | s:5e | s:POP | s:POP SI |
| 2711 | s:1000:1abf | s:8be5 | s:MOV | s:MOV SP,BP |
| 2712 | s:1000:1ac1 | s:5d | s:POP | s:POP BP |
| 2713 | s:1000:1ac2 | s:cb | s:RETF | s:RETF |
| 2714 | s:1000:1ac3 | s:55 | s:PUSH | s:PUSH BP |
| 2715 | s:1000:1ac4 | s:8bec | s:MOV | s:MOV BP,SP |
| 2716 | s:1000:1ac6 | s:16 | s:PUSH | s:PUSH SS |
| 2717 | s:1000:1ac7 | s:8d4606 | s:LEA | s:LEA AX,[BP + 0x6] |
| 2718 | s:1000:1aca | s:50 | s:PUSH | s:PUSH AX |
| 2719 | s:1000:1acb | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 2720 | s:1000:1ace | s:50 | s:PUSH | s:PUSH AX |
| 2721 | s:1000:1acf | s:33c0 | s:XOR | s:XOR AX,AX |
| 2722 | s:1000:1ad1 | s:50 | s:PUSH | s:PUSH AX |
| 2723 | s:1000:1ad2 | s:50 | s:PUSH | s:PUSH AX |
| 2724 | s:1000:1ad3 | s:e874f3 | s:CALL | s:CALL 0x1000:0e4a |
| 2725 | s:1000:1ad6 | s:5d | s:POP | s:POP BP |
| 2726 | s:1000:1ad7 | s:cb | s:RETF | s:RETF |
| 2727 | s:1000:1ad8 | s:ff26f028 | s:JMP | s:JMP word ptr [0x28f0] |
| 2728 | s:1000:1adc | s:55 | s:PUSH | s:PUSH BP |
| 2729 | s:1000:1add | s:8bec | s:MOV | s:MOV BP,SP |
| 2730 | s:1000:1adf | s:83ec02 | s:SUB | s:SUB SP,0x2 |
| 2731 | s:1000:1ae2 | s:8b4604 | s:MOV | s:MOV AX,word ptr [BP + 0x4] |
| 2732 | s:1000:1ae5 | s:d1e8 | s:SHR | s:SHR AX,0x1 |
| 2733 | s:1000:1ae7 | s:8bc8 | s:MOV | s:MOV CX,AX |
| 2734 | s:1000:1ae9 | s:a04428 | s:MOV | s:MOV AL,[0x2844] |
| 2735 | s:1000:1aec | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2736 | s:1000:1aee | s:50 | s:PUSH | s:PUSH AX |
| 2737 | s:1000:1aef | s:8bc1 | s:MOV | s:MOV AX,CX |
| 2738 | s:1000:1af1 | s:33d2 | s:XOR | s:XOR DX,DX |
| 2739 | s:1000:1af3 | s:5b | s:POP | s:POP BX |
| 2740 | s:1000:1af4 | s:f7f3 | s:DIV | s:DIV BX |
| 2741 | s:1000:1af6 | s:8ad8 | s:MOV | s:MOV BL,AL |
| 2742 | s:1000:1af8 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2743 | s:1000:1afa | s:8a164428 | s:MOV | s:MOV DL,byte ptr [0x2844] |
| 2744 | s:1000:1afe | s:b600 | s:MOV | s:MOV DH,0x0 |
| 2745 | s:1000:1b00 | s:f7ea | s:IMUL | s:IMUL DX |
| 2746 | s:1000:1b02 | s:8ad1 | s:MOV | s:MOV DL,CL |
| 2747 | s:1000:1b04 | s:2ad0 | s:SUB | s:SUB DL,AL |
| 2748 | s:1000:1b06 | s:8856ff | s:MOV | s:MOV byte ptr [BP + -0x1],DL |
| 2749 | s:1000:1b09 | s:8ae3 | s:MOV | s:MOV AH,BL |
| 2750 | s:1000:1b0b | s:8a46ff | s:MOV | s:MOV AL,byte ptr [BP + -0x1] |
| 2751 | s:1000:1b0e | s:8be5 | s:MOV | s:MOV SP,BP |
| 2752 | s:1000:1b10 | s:5d | s:POP | s:POP BP |
| 2753 | s:1000:1b11 | s:c20400 | s:RET | s:RET 0x4 |
| 2754 | s:1000:1b14 | s:55 | s:PUSH | s:PUSH BP |
| 2755 | s:1000:1b15 | s:8bec | s:MOV | s:MOV BP,SP |
| 2756 | s:1000:1b17 | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 2757 | s:1000:1b1a | s:268b17 | s:MOV | s:MOV DX,word ptr ES:[BX] |
| 2758 | s:1000:1b1d | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 2759 | s:1000:1b20 | s:263b17 | s:CMP | s:CMP DX,word ptr ES:[BX] |
| 2760 | s:1000:1b23 | s:740d | s:JZ | s:JZ 0x1000:1b32 |
| 2761 | s:1000:1b25 | s:b700 | s:MOV | s:MOV BH,0x0 |
| 2762 | s:1000:1b27 | s:b402 | s:MOV | s:MOV AH,0x2 |
| 2763 | s:1000:1b29 | s:e8a5f4 | s:CALL | s:CALL 0x1000:0fd1 |
| 2764 | s:1000:1b2c | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 2765 | s:1000:1b2f | s:268917 | s:MOV | s:MOV word ptr ES:[BX],DX |
| 2766 | s:1000:1b32 | s:fec2 | s:INC | s:INC DL |
| 2767 | s:1000:1b34 | s:3a164428 | s:CMP | s:CMP DL,byte ptr [0x2844] |
| 2768 | s:1000:1b38 | s:7204 | s:JC | s:JC 0x1000:1b3e |
| 2769 | s:1000:1b3a | s:fec6 | s:INC | s:INC DH |
| 2770 | s:1000:1b3c | s:b200 | s:MOV | s:MOV DL,0x0 |
| 2771 | s:1000:1b3e | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 2772 | s:1000:1b41 | s:268917 | s:MOV | s:MOV word ptr ES:[BX],DX |
| 2773 | s:1000:1b44 | s:5d | s:POP | s:POP BP |
| 2774 | s:1000:1b45 | s:c20800 | s:RET | s:RET 0x8 |
| 2775 | s:1000:1b48 | s:55 | s:PUSH | s:PUSH BP |
| 2776 | s:1000:1b49 | s:8bec | s:MOV | s:MOV BP,SP |
| 2777 | s:1000:1b4b | s:83ec0c | s:SUB | s:SUB SP,0xc |
| 2778 | s:1000:1b4e | s:56 | s:PUSH | s:PUSH SI |
| 2779 | s:1000:1b4f | s:57 | s:PUSH | s:PUSH DI |
| 2780 | s:1000:1b50 | s:8b7e04 | s:MOV | s:MOV DI,word ptr [BP + 0x4] |
| 2781 | s:1000:1b53 | s:e8ec08 | s:CALL | s:CALL 0x1000:2442 |
| 2782 | s:1000:1b56 | s:8946f8 | s:MOV | s:MOV word ptr [BP + -0x8],AX |
| 2783 | s:1000:1b59 | s:8946fa | s:MOV | s:MOV word ptr [BP + -0x6],AX |
| 2784 | s:1000:1b5c | s:8b460c | s:MOV | s:MOV AX,word ptr [BP + 0xc] |
| 2785 | s:1000:1b5f | s:3b064928 | s:CMP | s:CMP AX,word ptr [0x2849] |
| 2786 | s:1000:1b63 | s:7505 | s:JNZ | s:JNZ 0x1000:1b6a |
| 2787 | s:1000:1b65 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 2788 | s:1000:1b68 | s:eb02 | s:JMP | s:JMP 0x1000:1b6c |
| 2789 | s:1000:1b6a | s:33c0 | s:XOR | s:XOR AX,AX |
| 2790 | s:1000:1b6c | s:8946f6 | s:MOV | s:MOV word ptr [BP + -0xa],AX |
| 2791 | s:1000:1b6f | s:0bc0 | s:OR | s:OR AX,AX |
| 2792 | s:1000:1b71 | s:740c | s:JZ | s:JZ 0x1000:1b7f |
| 2793 | s:1000:1b73 | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 2794 | s:1000:1b76 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 2795 | s:1000:1b79 | s:e860ff | s:CALL | s:CALL 0x1000:1adc |
| 2796 | s:1000:1b7c | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 2797 | s:1000:1b7f | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 2798 | s:1000:1b82 | s:3b064928 | s:CMP | s:CMP AX,word ptr [0x2849] |
| 2799 | s:1000:1b86 | s:7505 | s:JNZ | s:JNZ 0x1000:1b8d |
| 2800 | s:1000:1b88 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 2801 | s:1000:1b8b | s:eb02 | s:JMP | s:JMP 0x1000:1b8f |
| 2802 | s:1000:1b8d | s:33c0 | s:XOR | s:XOR AX,AX |
| 2803 | s:1000:1b8f | s:8946f4 | s:MOV | s:MOV word ptr [BP + -0xc],AX |
| 2804 | s:1000:1b92 | s:0bc0 | s:OR | s:OR AX,AX |
| 2805 | s:1000:1b94 | s:7463 | s:JZ | s:JZ 0x1000:1bf9 |
| 2806 | s:1000:1b96 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 2807 | s:1000:1b99 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 2808 | s:1000:1b9c | s:e83dff | s:CALL | s:CALL 0x1000:1adc |
| 2809 | s:1000:1b9f | s:8946fc | s:MOV | s:MOV word ptr [BP + -0x4],AX |
| 2810 | s:1000:1ba2 | s:eb55 | s:JMP | s:JMP 0x1000:1bf9 |
| 2811 | s:1000:1ba4 | s:837ef400 | s:CMP | s:CMP word ptr [BP + -0xc],0x0 |
| 2812 | s:1000:1ba8 | s:7418 | s:JZ | s:JZ 0x1000:1bc2 |
| 2813 | s:1000:1baa | s:16 | s:PUSH | s:PUSH SS |
| 2814 | s:1000:1bab | s:8d46fc | s:LEA | s:LEA AX,[BP + -0x4] |
| 2815 | s:1000:1bae | s:50 | s:PUSH | s:PUSH AX |
| 2816 | s:1000:1baf | s:16 | s:PUSH | s:PUSH SS |
| 2817 | s:1000:1bb0 | s:8d46fa | s:LEA | s:LEA AX,[BP + -0x6] |
| 2818 | s:1000:1bb3 | s:50 | s:PUSH | s:PUSH AX |
| 2819 | s:1000:1bb4 | s:e85dff | s:CALL | s:CALL 0x1000:1b14 |
| 2820 | s:1000:1bb7 | s:b700 | s:MOV | s:MOV BH,0x0 |
| 2821 | s:1000:1bb9 | s:b408 | s:MOV | s:MOV AH,0x8 |
| 2822 | s:1000:1bbb | s:e813f4 | s:CALL | s:CALL 0x1000:0fd1 |
| 2823 | s:1000:1bbe | s:8bf0 | s:MOV | s:MOV SI,AX |
| 2824 | s:1000:1bc0 | s:eb0a | s:JMP | s:JMP 0x1000:1bcc |
| 2825 | s:1000:1bc2 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 2826 | s:1000:1bc5 | s:268b37 | s:MOV | s:MOV SI,word ptr ES:[BX] |
| 2827 | s:1000:1bc8 | s:83460602 | s:ADD | s:ADD word ptr [BP + 0x6],0x2 |
| 2828 | s:1000:1bcc | s:837ef600 | s:CMP | s:CMP word ptr [BP + -0xa],0x0 |
| 2829 | s:1000:1bd0 | s:741d | s:JZ | s:JZ 0x1000:1bef |
| 2830 | s:1000:1bd2 | s:16 | s:PUSH | s:PUSH SS |
| 2831 | s:1000:1bd3 | s:8d46fe | s:LEA | s:LEA AX,[BP + -0x2] |
| 2832 | s:1000:1bd6 | s:50 | s:PUSH | s:PUSH AX |
| 2833 | s:1000:1bd7 | s:16 | s:PUSH | s:PUSH SS |
| 2834 | s:1000:1bd8 | s:8d46fa | s:LEA | s:LEA AX,[BP + -0x6] |
| 2835 | s:1000:1bdb | s:50 | s:PUSH | s:PUSH AX |
| 2836 | s:1000:1bdc | s:e835ff | s:CALL | s:CALL 0x1000:1b14 |
| 2837 | s:1000:1bdf | s:8bc6 | s:MOV | s:MOV AX,SI |
| 2838 | s:1000:1be1 | s:8adc | s:MOV | s:MOV BL,AH |
| 2839 | s:1000:1be3 | s:b90100 | s:MOV | s:MOV CX,0x1 |
| 2840 | s:1000:1be6 | s:b700 | s:MOV | s:MOV BH,0x0 |
| 2841 | s:1000:1be8 | s:b409 | s:MOV | s:MOV AH,0x9 |
| 2842 | s:1000:1bea | s:e8e4f3 | s:CALL | s:CALL 0x1000:0fd1 |
| 2843 | s:1000:1bed | s:eb0a | s:JMP | s:JMP 0x1000:1bf9 |
| 2844 | s:1000:1bef | s:c45e0a | s:LES | s:LES BX,[BP + 0xa] |
| 2845 | s:1000:1bf2 | s:268937 | s:MOV | s:MOV word ptr ES:[BX],SI |
| 2846 | s:1000:1bf5 | s:83460a02 | s:ADD | s:ADD word ptr [BP + 0xa],0x2 |
| 2847 | s:1000:1bf9 | s:8bc7 | s:MOV | s:MOV AX,DI |
| 2848 | s:1000:1bfb | s:4f | s:DEC | s:DEC DI |
| 2849 | s:1000:1bfc | s:0bc0 | s:OR | s:OR AX,AX |
| 2850 | s:1000:1bfe | s:75a4 | s:JNZ | s:JNZ 0x1000:1ba4 |
| 2851 | s:1000:1c00 | s:8b56f8 | s:MOV | s:MOV DX,word ptr [BP + -0x8] |
| 2852 | s:1000:1c03 | s:b700 | s:MOV | s:MOV BH,0x0 |
| 2853 | s:1000:1c05 | s:b402 | s:MOV | s:MOV AH,0x2 |
| 2854 | s:1000:1c07 | s:e8c7f3 | s:CALL | s:CALL 0x1000:0fd1 |
| 2855 | s:1000:1c0a | s:5f | s:POP | s:POP DI |
| 2856 | s:1000:1c0b | s:5e | s:POP | s:POP SI |
| 2857 | s:1000:1c0c | s:8be5 | s:MOV | s:MOV SP,BP |
| 2858 | s:1000:1c0e | s:5d | s:POP | s:POP BP |
| 2859 | s:1000:1c0f | s:c20a00 | s:RET | s:RET 0xa |
| 2860 | s:1000:1c12 | s:55 | s:PUSH | s:PUSH BP |
| 2861 | s:1000:1c13 | s:8bec | s:MOV | s:MOV BP,SP |
| 2862 | s:1000:1c15 | s:8b5604 | s:MOV | s:MOV DX,word ptr [BP + 0x4] |
| 2863 | s:1000:1c18 | s:a04528 | s:MOV | s:MOV AL,[0x2845] |
| 2864 | s:1000:1c1b | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2865 | s:1000:1c1d | s:0bc0 | s:OR | s:OR AX,AX |
| 2866 | s:1000:1c1f | s:7519 | s:JNZ | s:JNZ 0x1000:1c3a |
| 2867 | s:1000:1c21 | s:833e4b2800 | s:CMP | s:CMP word ptr [0x284b],0x0 |
| 2868 | s:1000:1c26 | s:7412 | s:JZ | s:JZ 0x1000:1c3a |
| 2869 | s:1000:1c28 | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 2870 | s:1000:1c2b | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 2871 | s:1000:1c2e | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 2872 | s:1000:1c31 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 2873 | s:1000:1c34 | s:52 | s:PUSH | s:PUSH DX |
| 2874 | s:1000:1c35 | s:e836f0 | s:CALL | s:CALL 0x1000:0c6e |
| 2875 | s:1000:1c38 | s:eb10 | s:JMP | s:JMP 0x1000:1c4a |
| 2876 | s:1000:1c3a | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 2877 | s:1000:1c3d | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 2878 | s:1000:1c40 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 2879 | s:1000:1c43 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 2880 | s:1000:1c46 | s:52 | s:PUSH | s:PUSH DX |
| 2881 | s:1000:1c47 | s:e8fefe | s:CALL | s:CALL 0x1000:1b48 |
| 2882 | s:1000:1c4a | s:5d | s:POP | s:POP BP |
| 2883 | s:1000:1c4b | s:c20a00 | s:RET | s:RET 0xa |
| 2884 | s:1000:1c4e | s:55 | s:PUSH | s:PUSH BP |
| 2885 | s:1000:1c4f | s:8bec | s:MOV | s:MOV BP,SP |
| 2886 | s:1000:1c51 | s:56 | s:PUSH | s:PUSH SI |
| 2887 | s:1000:1c52 | s:57 | s:PUSH | s:PUSH DI |
| 2888 | s:1000:1c53 | s:8b5e0a | s:MOV | s:MOV BX,word ptr [BP + 0xa] |
| 2889 | s:1000:1c56 | s:8b7608 | s:MOV | s:MOV SI,word ptr [BP + 0x8] |
| 2890 | s:1000:1c59 | s:8b7e06 | s:MOV | s:MOV DI,word ptr [BP + 0x6] |
| 2891 | s:1000:1c5c | s:a04428 | s:MOV | s:MOV AL,[0x2844] |
| 2892 | s:1000:1c5f | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2893 | s:1000:1c61 | s:8bc8 | s:MOV | s:MOV CX,AX |
| 2894 | s:1000:1c63 | s:a04328 | s:MOV | s:MOV AL,[0x2843] |
| 2895 | s:1000:1c66 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2896 | s:1000:1c68 | s:8bd0 | s:MOV | s:MOV DX,AX |
| 2897 | s:1000:1c6a | s:3bd9 | s:CMP | s:CMP BX,CX |
| 2898 | s:1000:1c6c | s:771b | s:JA | s:JA 0x1000:1c89 |
| 2899 | s:1000:1c6e | s:3bf9 | s:CMP | s:CMP DI,CX |
| 2900 | s:1000:1c70 | s:7717 | s:JA | s:JA 0x1000:1c89 |
| 2901 | s:1000:1c72 | s:3bdf | s:CMP | s:CMP BX,DI |
| 2902 | s:1000:1c74 | s:7f13 | s:JG | s:JG 0x1000:1c89 |
| 2903 | s:1000:1c76 | s:3bf2 | s:CMP | s:CMP SI,DX |
| 2904 | s:1000:1c78 | s:770f | s:JA | s:JA 0x1000:1c89 |
| 2905 | s:1000:1c7a | s:395604 | s:CMP | s:CMP word ptr [BP + 0x4],DX |
| 2906 | s:1000:1c7d | s:770a | s:JA | s:JA 0x1000:1c89 |
| 2907 | s:1000:1c7f | s:3b7604 | s:CMP | s:CMP SI,word ptr [BP + 0x4] |
| 2908 | s:1000:1c82 | s:7f05 | s:JG | s:JG 0x1000:1c89 |
| 2909 | s:1000:1c84 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 2910 | s:1000:1c87 | s:eb02 | s:JMP | s:JMP 0x1000:1c8b |
| 2911 | s:1000:1c89 | s:33c0 | s:XOR | s:XOR AX,AX |
| 2912 | s:1000:1c8b | s:5f | s:POP | s:POP DI |
| 2913 | s:1000:1c8c | s:5e | s:POP | s:POP SI |
| 2914 | s:1000:1c8d | s:5d | s:POP | s:POP BP |
| 2915 | s:1000:1c8e | s:c20800 | s:RET | s:RET 0x8 |
| 2916 | s:1000:1c91 | s:55 | s:PUSH | s:PUSH BP |
| 2917 | s:1000:1c92 | s:8bec | s:MOV | s:MOV BP,SP |
| 2918 | s:1000:1c94 | s:8b5606 | s:MOV | s:MOV DX,word ptr [BP + 0x6] |
| 2919 | s:1000:1c97 | s:8a2e4028 | s:MOV | s:MOV CH,byte ptr [0x2840] |
| 2920 | s:1000:1c9b | s:b120 | s:MOV | s:MOV CL,0x20 |
| 2921 | s:1000:1c9d | s:eb0b | s:JMP | s:JMP 0x1000:1caa |
| 2922 | s:1000:1c9f | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 2923 | s:1000:1ca2 | s:26890f | s:MOV | s:MOV word ptr ES:[BX],CX |
| 2924 | s:1000:1ca5 | s:83460802 | s:ADD | s:ADD word ptr [BP + 0x8],0x2 |
| 2925 | s:1000:1ca9 | s:42 | s:INC | s:INC DX |
| 2926 | s:1000:1caa | s:3b5604 | s:CMP | s:CMP DX,word ptr [BP + 0x4] |
| 2927 | s:1000:1cad | s:7ef0 | s:JLE | s:JLE 0x1000:1c9f |
| 2928 | s:1000:1caf | s:5d | s:POP | s:POP BP |
| 2929 | s:1000:1cb0 | s:c20800 | s:RET | s:RET 0x8 |
| 2930 | s:1000:1cb3 | s:55 | s:PUSH | s:PUSH BP |
| 2931 | s:1000:1cb4 | s:8bec | s:MOV | s:MOV BP,SP |
| 2932 | s:1000:1cb6 | s:81eca000 | s:SUB | s:SUB SP,0xa0 |
| 2933 | s:1000:1cba | s:a04528 | s:MOV | s:MOV AL,[0x2845] |
| 2934 | s:1000:1cbd | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2935 | s:1000:1cbf | s:0bc0 | s:OR | s:OR AX,AX |
| 2936 | s:1000:1cc1 | s:7403 | s:JZ | s:JZ 0x1000:1cc6 |
| 2937 | s:1000:1cc3 | s:e93a01 | s:JMP | s:JMP 0x1000:1e00 |
| 2938 | s:1000:1cc6 | s:833e4b2800 | s:CMP | s:CMP word ptr [0x284b],0x0 |
| 2939 | s:1000:1ccb | s:7503 | s:JNZ | s:JNZ 0x1000:1cd0 |
| 2940 | s:1000:1ccd | s:e93001 | s:JMP | s:JMP 0x1000:1e00 |
| 2941 | s:1000:1cd0 | s:807e0401 | s:CMP | s:CMP byte ptr [BP + 0x4],0x1 |
| 2942 | s:1000:1cd4 | s:7403 | s:JZ | s:JZ 0x1000:1cd9 |
| 2943 | s:1000:1cd6 | s:e92701 | s:JMP | s:JMP 0x1000:1e00 |
| 2944 | s:1000:1cd9 | s:fe460c | s:INC | s:INC byte ptr [BP + 0xc] |
| 2945 | s:1000:1cdc | s:fe460a | s:INC | s:INC byte ptr [BP + 0xa] |
| 2946 | s:1000:1cdf | s:fe4608 | s:INC | s:INC byte ptr [BP + 0x8] |
| 2947 | s:1000:1ce2 | s:fe4606 | s:INC | s:INC byte ptr [BP + 0x6] |
| 2948 | s:1000:1ce5 | s:807e0e06 | s:CMP | s:CMP byte ptr [BP + 0xe],0x6 |
| 2949 | s:1000:1ce9 | s:7403 | s:JZ | s:JZ 0x1000:1cee |
| 2950 | s:1000:1ceb | s:e99100 | s:JMP | s:JMP 0x1000:1d7f |
| 2951 | s:1000:1cee | s:8a460a | s:MOV | s:MOV AL,byte ptr [BP + 0xa] |
| 2952 | s:1000:1cf1 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2953 | s:1000:1cf3 | s:50 | s:PUSH | s:PUSH AX |
| 2954 | s:1000:1cf4 | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 2955 | s:1000:1cf7 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2956 | s:1000:1cf9 | s:50 | s:PUSH | s:PUSH AX |
| 2957 | s:1000:1cfa | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 2958 | s:1000:1cfd | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2959 | s:1000:1cff | s:50 | s:PUSH | s:PUSH AX |
| 2960 | s:1000:1d00 | s:8a4608 | s:MOV | s:MOV AL,byte ptr [BP + 0x8] |
| 2961 | s:1000:1d03 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2962 | s:1000:1d05 | s:50 | s:PUSH | s:PUSH AX |
| 2963 | s:1000:1d06 | s:8a460a | s:MOV | s:MOV AL,byte ptr [BP + 0xa] |
| 2964 | s:1000:1d09 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2965 | s:1000:1d0b | s:40 | s:INC | s:INC AX |
| 2966 | s:1000:1d0c | s:50 | s:PUSH | s:PUSH AX |
| 2967 | s:1000:1d0d | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 2968 | s:1000:1d10 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2969 | s:1000:1d12 | s:50 | s:PUSH | s:PUSH AX |
| 2970 | s:1000:1d13 | s:90 | s:NOP | s:NOP |
| 2971 | s:1000:1d14 | s:0e | s:PUSH | s:PUSH CS |
| 2972 | s:1000:1d15 | s:e80efd | s:CALL | s:CALL 0x1000:1a26 |
| 2973 | s:1000:1d18 | s:83c40c | s:ADD | s:ADD SP,0xc |
| 2974 | s:1000:1d1b | s:16 | s:PUSH | s:PUSH SS |
| 2975 | s:1000:1d1c | s:8d8660ff | s:LEA | s:LEA AX,[BP + 0xff60] |
| 2976 | s:1000:1d20 | s:50 | s:PUSH | s:PUSH AX |
| 2977 | s:1000:1d21 | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 2978 | s:1000:1d24 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2979 | s:1000:1d26 | s:50 | s:PUSH | s:PUSH AX |
| 2980 | s:1000:1d27 | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 2981 | s:1000:1d2a | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2982 | s:1000:1d2c | s:50 | s:PUSH | s:PUSH AX |
| 2983 | s:1000:1d2d | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 2984 | s:1000:1d30 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2985 | s:1000:1d32 | s:50 | s:PUSH | s:PUSH AX |
| 2986 | s:1000:1d33 | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 2987 | s:1000:1d36 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2988 | s:1000:1d38 | s:50 | s:PUSH | s:PUSH AX |
| 2989 | s:1000:1d39 | s:90 | s:NOP | s:NOP |
| 2990 | s:1000:1d3a | s:0e | s:PUSH | s:PUSH CS |
| 2991 | s:1000:1d3b | s:e870fb | s:CALL | s:CALL 0x1000:18ae |
| 2992 | s:1000:1d3e | s:83c40c | s:ADD | s:ADD SP,0xc |
| 2993 | s:1000:1d41 | s:16 | s:PUSH | s:PUSH SS |
| 2994 | s:1000:1d42 | s:8d8660ff | s:LEA | s:LEA AX,[BP + 0xff60] |
| 2995 | s:1000:1d46 | s:50 | s:PUSH | s:PUSH AX |
| 2996 | s:1000:1d47 | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 2997 | s:1000:1d4a | s:b400 | s:MOV | s:MOV AH,0x0 |
| 2998 | s:1000:1d4c | s:50 | s:PUSH | s:PUSH AX |
| 2999 | s:1000:1d4d | s:8a4608 | s:MOV | s:MOV AL,byte ptr [BP + 0x8] |
| 3000 | s:1000:1d50 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3001 | s:1000:1d52 | s:50 | s:PUSH | s:PUSH AX |
| 3002 | s:1000:1d53 | s:e83bff | s:CALL | s:CALL 0x1000:1c91 |
| 3003 | s:1000:1d56 | s:16 | s:PUSH | s:PUSH SS |
| 3004 | s:1000:1d57 | s:8d8660ff | s:LEA | s:LEA AX,[BP + 0xff60] |
| 3005 | s:1000:1d5b | s:50 | s:PUSH | s:PUSH AX |
| 3006 | s:1000:1d5c | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 3007 | s:1000:1d5f | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3008 | s:1000:1d61 | s:50 | s:PUSH | s:PUSH AX |
| 3009 | s:1000:1d62 | s:8a4608 | s:MOV | s:MOV AL,byte ptr [BP + 0x8] |
| 3010 | s:1000:1d65 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3011 | s:1000:1d67 | s:50 | s:PUSH | s:PUSH AX |
| 3012 | s:1000:1d68 | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 3013 | s:1000:1d6b | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3014 | s:1000:1d6d | s:50 | s:PUSH | s:PUSH AX |
| 3015 | s:1000:1d6e | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 3016 | s:1000:1d71 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3017 | s:1000:1d73 | s:50 | s:PUSH | s:PUSH AX |
| 3018 | s:1000:1d74 | s:90 | s:NOP | s:NOP |
| 3019 | s:1000:1d75 | s:0e | s:PUSH | s:PUSH CS |
| 3020 | s:1000:1d76 | s:e88bfb | s:CALL | s:CALL 0x1000:1904 |
| 3021 | s:1000:1d79 | s:83c40c | s:ADD | s:ADD SP,0xc |
| 3022 | s:1000:1d7c | s:e99a00 | s:JMP | s:JMP 0x1000:1e19 |
| 3023 | s:1000:1d7f | s:8a460a | s:MOV | s:MOV AL,byte ptr [BP + 0xa] |
| 3024 | s:1000:1d82 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3025 | s:1000:1d84 | s:40 | s:INC | s:INC AX |
| 3026 | s:1000:1d85 | s:50 | s:PUSH | s:PUSH AX |
| 3027 | s:1000:1d86 | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 3028 | s:1000:1d89 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3029 | s:1000:1d8b | s:50 | s:PUSH | s:PUSH AX |
| 3030 | s:1000:1d8c | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 3031 | s:1000:1d8f | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3032 | s:1000:1d91 | s:48 | s:DEC | s:DEC AX |
| 3033 | s:1000:1d92 | s:50 | s:PUSH | s:PUSH AX |
| 3034 | s:1000:1d93 | s:8a4608 | s:MOV | s:MOV AL,byte ptr [BP + 0x8] |
| 3035 | s:1000:1d96 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3036 | s:1000:1d98 | s:50 | s:PUSH | s:PUSH AX |
| 3037 | s:1000:1d99 | s:8a460a | s:MOV | s:MOV AL,byte ptr [BP + 0xa] |
| 3038 | s:1000:1d9c | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3039 | s:1000:1d9e | s:50 | s:PUSH | s:PUSH AX |
| 3040 | s:1000:1d9f | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 3041 | s:1000:1da2 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3042 | s:1000:1da4 | s:50 | s:PUSH | s:PUSH AX |
| 3043 | s:1000:1da5 | s:90 | s:NOP | s:NOP |
| 3044 | s:1000:1da6 | s:0e | s:PUSH | s:PUSH CS |
| 3045 | s:1000:1da7 | s:e87cfc | s:CALL | s:CALL 0x1000:1a26 |
| 3046 | s:1000:1daa | s:83c40c | s:ADD | s:ADD SP,0xc |
| 3047 | s:1000:1dad | s:16 | s:PUSH | s:PUSH SS |
| 3048 | s:1000:1dae | s:8d8660ff | s:LEA | s:LEA AX,[BP + 0xff60] |
| 3049 | s:1000:1db2 | s:50 | s:PUSH | s:PUSH AX |
| 3050 | s:1000:1db3 | s:8a460a | s:MOV | s:MOV AL,byte ptr [BP + 0xa] |
| 3051 | s:1000:1db6 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3052 | s:1000:1db8 | s:50 | s:PUSH | s:PUSH AX |
| 3053 | s:1000:1db9 | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 3054 | s:1000:1dbc | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3055 | s:1000:1dbe | s:50 | s:PUSH | s:PUSH AX |
| 3056 | s:1000:1dbf | s:8a460a | s:MOV | s:MOV AL,byte ptr [BP + 0xa] |
| 3057 | s:1000:1dc2 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3058 | s:1000:1dc4 | s:50 | s:PUSH | s:PUSH AX |
| 3059 | s:1000:1dc5 | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 3060 | s:1000:1dc8 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3061 | s:1000:1dca | s:50 | s:PUSH | s:PUSH AX |
| 3062 | s:1000:1dcb | s:90 | s:NOP | s:NOP |
| 3063 | s:1000:1dcc | s:0e | s:PUSH | s:PUSH CS |
| 3064 | s:1000:1dcd | s:e8defa | s:CALL | s:CALL 0x1000:18ae |
| 3065 | s:1000:1dd0 | s:83c40c | s:ADD | s:ADD SP,0xc |
| 3066 | s:1000:1dd3 | s:16 | s:PUSH | s:PUSH SS |
| 3067 | s:1000:1dd4 | s:8d8660ff | s:LEA | s:LEA AX,[BP + 0xff60] |
| 3068 | s:1000:1dd8 | s:50 | s:PUSH | s:PUSH AX |
| 3069 | s:1000:1dd9 | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 3070 | s:1000:1ddc | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3071 | s:1000:1dde | s:50 | s:PUSH | s:PUSH AX |
| 3072 | s:1000:1ddf | s:8a4608 | s:MOV | s:MOV AL,byte ptr [BP + 0x8] |
| 3073 | s:1000:1de2 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3074 | s:1000:1de4 | s:50 | s:PUSH | s:PUSH AX |
| 3075 | s:1000:1de5 | s:e8a9fe | s:CALL | s:CALL 0x1000:1c91 |
| 3076 | s:1000:1de8 | s:16 | s:PUSH | s:PUSH SS |
| 3077 | s:1000:1de9 | s:8d8660ff | s:LEA | s:LEA AX,[BP + 0xff60] |
| 3078 | s:1000:1ded | s:50 | s:PUSH | s:PUSH AX |
| 3079 | s:1000:1dee | s:8a460a | s:MOV | s:MOV AL,byte ptr [BP + 0xa] |
| 3080 | s:1000:1df1 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3081 | s:1000:1df3 | s:50 | s:PUSH | s:PUSH AX |
| 3082 | s:1000:1df4 | s:8a4608 | s:MOV | s:MOV AL,byte ptr [BP + 0x8] |
| 3083 | s:1000:1df7 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3084 | s:1000:1df9 | s:50 | s:PUSH | s:PUSH AX |
| 3085 | s:1000:1dfa | s:8a460a | s:MOV | s:MOV AL,byte ptr [BP + 0xa] |
| 3086 | s:1000:1dfd | s:e96bff | s:JMP | s:JMP 0x1000:1d6b |
| 3087 | s:1000:1e00 | s:8a3e4028 | s:MOV | s:MOV BH,byte ptr [0x2840] |
| 3088 | s:1000:1e04 | s:8a660e | s:MOV | s:MOV AH,byte ptr [BP + 0xe] |
| 3089 | s:1000:1e07 | s:8a4604 | s:MOV | s:MOV AL,byte ptr [BP + 0x4] |
| 3090 | s:1000:1e0a | s:8a6e0a | s:MOV | s:MOV CH,byte ptr [BP + 0xa] |
| 3091 | s:1000:1e0d | s:8a4e0c | s:MOV | s:MOV CL,byte ptr [BP + 0xc] |
| 3092 | s:1000:1e10 | s:8a7606 | s:MOV | s:MOV DH,byte ptr [BP + 0x6] |
| 3093 | s:1000:1e13 | s:8a5608 | s:MOV | s:MOV DL,byte ptr [BP + 0x8] |
| 3094 | s:1000:1e16 | s:e8b8f1 | s:CALL | s:CALL 0x1000:0fd1 |
| 3095 | s:1000:1e19 | s:8be5 | s:MOV | s:MOV SP,BP |
| 3096 | s:1000:1e1b | s:5d | s:POP | s:POP BP |
| 3097 | s:1000:1e1c | s:c20c00 | s:RET | s:RET 0xc |
| 3098 | s:1000:1f46 | s:55 | s:PUSH | s:PUSH BP |
| 3099 | s:1000:1f47 | s:8bec | s:MOV | s:MOV BP,SP |
| 3100 | s:1000:1f49 | s:b44a | s:MOV | s:MOV AH,0x4a |
| 3101 | s:1000:1f4b | s:8b5e08 | s:MOV | s:MOV BX,word ptr [BP + 0x8] |
| 3102 | s:1000:1f4e | s:8e4606 | s:MOV | s:MOV ES,word ptr [BP + 0x6] |
| 3103 | s:1000:1f51 | s:cd21 | s:INT | s:INT 0x21 |
| 3104 | s:1000:1f53 | s:7205 | s:JC | s:JC 0x1000:1f5a |
| 3105 | s:1000:1f55 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 3106 | s:1000:1f58 | s:eb06 | s:JMP | s:JMP 0x1000:1f60 |
| 3107 | s:1000:1f5a | s:53 | s:PUSH | s:PUSH BX |
| 3108 | s:1000:1f5b | s:50 | s:PUSH | s:PUSH AX |
| 3109 | s:1000:1f5c | s:e8d0e4 | s:CALL | s:CALL 0x1000:042f |
| 3110 | s:1000:1f5f | s:58 | s:POP | s:POP AX |
| 3111 | s:1000:1f60 | s:5d | s:POP | s:POP BP |
| 3112 | s:1000:1f61 | s:cb | s:RETF | s:RETF |
| 3113 | s:1000:220d | s:55 | s:PUSH | s:PUSH BP |
| 3114 | s:1000:220e | s:8bec | s:MOV | s:MOV BP,SP |
| 3115 | s:1000:2210 | s:56 | s:PUSH | s:PUSH SI |
| 3116 | s:1000:2211 | s:33f6 | s:XOR | s:XOR SI,SI |
| 3117 | s:1000:2213 | s:8a84bd28 | s:MOV | s:MOV AL,byte ptr [SI + 0x28bd] |
| 3118 | s:1000:2217 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3119 | s:1000:2219 | s:3b4606 | s:CMP | s:CMP AX,word ptr [BP + 0x6] |
| 3120 | s:1000:221c | s:7504 | s:JNZ | s:JNZ 0x1000:2222 |
| 3121 | s:1000:221e | s:8bc6 | s:MOV | s:MOV AX,SI |
| 3122 | s:1000:2220 | s:eb09 | s:JMP | s:JMP 0x1000:222b |
| 3123 | s:1000:2222 | s:46 | s:INC | s:INC SI |
| 3124 | s:1000:2223 | s:83fe06 | s:CMP | s:CMP SI,0x6 |
| 3125 | s:1000:2226 | s:7ceb | s:JL | s:JL 0x1000:2213 |
| 3126 | s:1000:2228 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 3127 | s:1000:222b | s:5e | s:POP | s:POP SI |
| 3128 | s:1000:222c | s:5d | s:POP | s:POP BP |
| 3129 | s:1000:222d | s:cb | s:RETF | s:RETF |
| 3130 | s:1000:222e | s:55 | s:PUSH | s:PUSH BP |
| 3131 | s:1000:222f | s:8bec | s:MOV | s:MOV BP,SP |
| 3132 | s:1000:2231 | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 3133 | s:1000:2234 | s:56 | s:PUSH | s:PUSH SI |
| 3134 | s:1000:2235 | s:8b7606 | s:MOV | s:MOV SI,word ptr [BP + 0x6] |
| 3135 | s:1000:2238 | s:a0a428 | s:MOV | s:MOV AL,[0x28a4] |
| 3136 | s:1000:223b | s:98 | s:CBW | s:CBW |
| 3137 | s:1000:223c | s:0bc0 | s:OR | s:OR AX,AX |
| 3138 | s:1000:223e | s:7511 | s:JNZ | s:JNZ 0x1000:2251 |
| 3139 | s:1000:2240 | s:c706a6290010 | s:MOV | s:MOV word ptr [0x29a6],0x1000 |
| 3140 | s:1000:2246 | s:c706a4292e22 | s:MOV | s:MOV word ptr [0x29a4],0x222e |
| 3141 | s:1000:224c | s:c606a42801 | s:MOV | s:MOV byte ptr [0x28a4],0x1 |
| 3142 | s:1000:2251 | s:56 | s:PUSH | s:PUSH SI |
| 3143 | s:1000:2252 | s:0e | s:PUSH | s:PUSH CS |
| 3144 | s:1000:2253 | s:e8b7ff | s:CALL | s:CALL 0x1000:220d |
| 3145 | s:1000:2256 | s:59 | s:POP | s:POP CX |
| 3146 | s:1000:2257 | s:8bc8 | s:MOV | s:MOV CX,AX |
| 3147 | s:1000:2259 | s:3dffff | s:CMP | s:CMP AX,0xffff |
| 3148 | s:1000:225c | s:750f | s:JNZ | s:JNZ 0x1000:226d |
| 3149 | s:1000:225e | s:c706bb001300 | s:MOV | s:MOV word ptr [0xbb],0x13 |
| 3150 | s:1000:2264 | s:baffff | s:MOV | s:MOV DX,0xffff |
| 3151 | s:1000:2267 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 3152 | s:1000:226a | s:e9e700 | s:JMP | s:JMP 0x1000:2354 |
| 3153 | s:1000:226d | s:8bd9 | s:MOV | s:MOV BX,CX |
| 3154 | s:1000:226f | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 3155 | s:1000:2271 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 3156 | s:1000:2273 | s:8b87a728 | s:MOV | s:MOV AX,word ptr [BX + 0x28a7] |
| 3157 | s:1000:2277 | s:8b97a528 | s:MOV | s:MOV DX,word ptr [BX + 0x28a5] |
| 3158 | s:1000:227b | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 3159 | s:1000:227e | s:8956fc | s:MOV | s:MOV word ptr [BP + -0x4],DX |
| 3160 | s:1000:2281 | s:8bd9 | s:MOV | s:MOV BX,CX |
| 3161 | s:1000:2283 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 3162 | s:1000:2285 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 3163 | s:1000:2287 | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 3164 | s:1000:228a | s:8b5608 | s:MOV | s:MOV DX,word ptr [BP + 0x8] |
| 3165 | s:1000:228d | s:8987a728 | s:MOV | s:MOV word ptr [BX + 0x28a7],AX |
| 3166 | s:1000:2291 | s:8997a528 | s:MOV | s:MOV word ptr [BX + 0x28a5],DX |
| 3167 | s:1000:2295 | s:83fe02 | s:CMP | s:CMP SI,0x2 |
| 3168 | s:1000:2298 | s:753d | s:JNZ | s:JNZ 0x1000:22d7 |
| 3169 | s:1000:229a | s:a0a328 | s:MOV | s:MOV AL,[0x28a3] |
| 3170 | s:1000:229d | s:98 | s:CBW | s:CBW |
| 3171 | s:1000:229e | s:0bc0 | s:OR | s:OR AX,AX |
| 3172 | s:1000:22a0 | s:7516 | s:JNZ | s:JNZ 0x1000:22b8 |
| 3173 | s:1000:22a2 | s:b82300 | s:MOV | s:MOV AX,0x23 |
| 3174 | s:1000:22a5 | s:50 | s:PUSH | s:PUSH AX |
| 3175 | s:1000:22a6 | s:90 | s:NOP | s:NOP |
| 3176 | s:1000:22a7 | s:0e | s:PUSH | s:PUSH CS |
| 3177 | s:1000:22a8 | s:e8e3e0 | s:CALL | s:CALL 0x1000:038e |
| 3178 | s:1000:22ab | s:59 | s:POP | s:POP CX |
| 3179 | s:1000:22ac | s:8916aa29 | s:MOV | s:MOV word ptr [0x29aa],DX |
| 3180 | s:1000:22b0 | s:a3a829 | s:MOV | s:MOV [0x29a8],AX |
| 3181 | s:1000:22b3 | s:c606a32801 | s:MOV | s:MOV byte ptr [0x28a3],0x1 |
| 3182 | s:1000:22b8 | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 3183 | s:1000:22bb | s:0b460a | s:OR | s:OR AX,word ptr [BP + 0xa] |
| 3184 | s:1000:22be | s:750d | s:JNZ | s:JNZ 0x1000:22cd |
| 3185 | s:1000:22c0 | s:ff36aa29 | s:PUSH | s:PUSH word ptr [0x29aa] |
| 3186 | s:1000:22c4 | s:ff36a829 | s:PUSH | s:PUSH word ptr [0x29a8] |
| 3187 | s:1000:22c8 | s:b82300 | s:MOV | s:MOV AX,0x23 |
| 3188 | s:1000:22cb | s:eb78 | s:JMP | s:JMP 0x1000:2345 |
| 3189 | s:1000:22cd | s:b80010 | s:MOV | s:MOV AX,0x1000 |
| 3190 | s:1000:22d0 | s:50 | s:PUSH | s:PUSH AX |
| 3191 | s:1000:22d1 | s:b89221 | s:MOV | s:MOV AX,0x2192 |
| 3192 | s:1000:22d4 | s:50 | s:PUSH | s:PUSH AX |
| 3193 | s:1000:22d5 | s:ebf1 | s:JMP | s:JMP 0x1000:22c8 |
| 3194 | s:1000:22d7 | s:83fe08 | s:CMP | s:CMP SI,0x8 |
| 3195 | s:1000:22da | s:7520 | s:JNZ | s:JNZ 0x1000:22fc |
| 3196 | s:1000:22dc | s:b80010 | s:MOV | s:MOV AX,0x1000 |
| 3197 | s:1000:22df | s:50 | s:PUSH | s:PUSH AX |
| 3198 | s:1000:22e0 | s:b8ae20 | s:MOV | s:MOV AX,0x20ae |
| 3199 | s:1000:22e3 | s:50 | s:PUSH | s:PUSH AX |
| 3200 | s:1000:22e4 | s:33c0 | s:XOR | s:XOR AX,AX |
| 3201 | s:1000:22e6 | s:50 | s:PUSH | s:PUSH AX |
| 3202 | s:1000:22e7 | s:90 | s:NOP | s:NOP |
| 3203 | s:1000:22e8 | s:0e | s:PUSH | s:PUSH CS |
| 3204 | s:1000:22e9 | s:e8b1e0 | s:CALL | s:CALL 0x1000:039d |
| 3205 | s:1000:22ec | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 3206 | s:1000:22ef | s:b80010 | s:MOV | s:MOV AX,0x1000 |
| 3207 | s:1000:22f2 | s:50 | s:PUSH | s:PUSH AX |
| 3208 | s:1000:22f3 | s:b82021 | s:MOV | s:MOV AX,0x2120 |
| 3209 | s:1000:22f6 | s:50 | s:PUSH | s:PUSH AX |
| 3210 | s:1000:22f7 | s:b80400 | s:MOV | s:MOV AX,0x4 |
| 3211 | s:1000:22fa | s:eb49 | s:JMP | s:JMP 0x1000:2345 |
| 3212 | s:1000:22fc | s:83fe0b | s:CMP | s:CMP SI,0xb |
| 3213 | s:1000:22ff | s:7534 | s:JNZ | s:JNZ 0x1000:2335 |
| 3214 | s:1000:2301 | s:a0a228 | s:MOV | s:MOV AL,[0x28a2] |
| 3215 | s:1000:2304 | s:98 | s:CBW | s:CBW |
| 3216 | s:1000:2305 | s:0bc0 | s:OR | s:OR AX,AX |
| 3217 | s:1000:2307 | s:7545 | s:JNZ | s:JNZ 0x1000:234e |
| 3218 | s:1000:2309 | s:b80500 | s:MOV | s:MOV AX,0x5 |
| 3219 | s:1000:230c | s:50 | s:PUSH | s:PUSH AX |
| 3220 | s:1000:230d | s:90 | s:NOP | s:NOP |
| 3221 | s:1000:230e | s:0e | s:PUSH | s:PUSH CS |
| 3222 | s:1000:230f | s:e87ce0 | s:CALL | s:CALL 0x1000:038e |
| 3223 | s:1000:2312 | s:59 | s:POP | s:POP CX |
| 3224 | s:1000:2313 | s:8916ae29 | s:MOV | s:MOV word ptr [0x29ae],DX |
| 3225 | s:1000:2317 | s:a3ac29 | s:MOV | s:MOV [0x29ac],AX |
| 3226 | s:1000:231a | s:b80010 | s:MOV | s:MOV AX,0x1000 |
| 3227 | s:1000:231d | s:50 | s:PUSH | s:PUSH AX |
| 3228 | s:1000:231e | s:b8ba1f | s:MOV | s:MOV AX,0x1fba |
| 3229 | s:1000:2321 | s:50 | s:PUSH | s:PUSH AX |
| 3230 | s:1000:2322 | s:b80500 | s:MOV | s:MOV AX,0x5 |
| 3231 | s:1000:2325 | s:50 | s:PUSH | s:PUSH AX |
| 3232 | s:1000:2326 | s:90 | s:NOP | s:NOP |
| 3233 | s:1000:2327 | s:0e | s:PUSH | s:PUSH CS |
| 3234 | s:1000:2328 | s:e872e0 | s:CALL | s:CALL 0x1000:039d |
| 3235 | s:1000:232b | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 3236 | s:1000:232e | s:c606a22801 | s:MOV | s:MOV byte ptr [0x28a2],0x1 |
| 3237 | s:1000:2333 | s:eb19 | s:JMP | s:JMP 0x1000:234e |
| 3238 | s:1000:2335 | s:83fe04 | s:CMP | s:CMP SI,0x4 |
| 3239 | s:1000:2338 | s:7514 | s:JNZ | s:JNZ 0x1000:234e |
| 3240 | s:1000:233a | s:b80010 | s:MOV | s:MOV AX,0x1000 |
| 3241 | s:1000:233d | s:50 | s:PUSH | s:PUSH AX |
| 3242 | s:1000:233e | s:b83c20 | s:MOV | s:MOV AX,0x203c |
| 3243 | s:1000:2341 | s:50 | s:PUSH | s:PUSH AX |
| 3244 | s:1000:2342 | s:b80600 | s:MOV | s:MOV AX,0x6 |
| 3245 | s:1000:2345 | s:50 | s:PUSH | s:PUSH AX |
| 3246 | s:1000:2346 | s:90 | s:NOP | s:NOP |
| 3247 | s:1000:2347 | s:0e | s:PUSH | s:PUSH CS |
| 3248 | s:1000:2348 | s:e852e0 | s:CALL | s:CALL 0x1000:039d |
| 3249 | s:1000:234b | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 3250 | s:1000:234e | s:8b56fe | s:MOV | s:MOV DX,word ptr [BP + -0x2] |
| 3251 | s:1000:2351 | s:8b46fc | s:MOV | s:MOV AX,word ptr [BP + -0x4] |
| 3252 | s:1000:2354 | s:5e | s:POP | s:POP SI |
| 3253 | s:1000:2355 | s:8be5 | s:MOV | s:MOV SP,BP |
| 3254 | s:1000:2357 | s:5d | s:POP | s:POP BP |
| 3255 | s:1000:2358 | s:cb | s:RETF | s:RETF |
| 3256 | s:1000:2359 | s:55 | s:PUSH | s:PUSH BP |
| 3257 | s:1000:235a | s:8bec | s:MOV | s:MOV BP,SP |
| 3258 | s:1000:235c | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 3259 | s:1000:235f | s:56 | s:PUSH | s:PUSH SI |
| 3260 | s:1000:2360 | s:57 | s:PUSH | s:PUSH DI |
| 3261 | s:1000:2361 | s:8b7e06 | s:MOV | s:MOV DI,word ptr [BP + 0x6] |
| 3262 | s:1000:2364 | s:57 | s:PUSH | s:PUSH DI |
| 3263 | s:1000:2365 | s:0e | s:PUSH | s:PUSH CS |
| 3264 | s:1000:2366 | s:e8a4fe | s:CALL | s:CALL 0x1000:220d |
| 3265 | s:1000:2369 | s:59 | s:POP | s:POP CX |
| 3266 | s:1000:236a | s:8bf0 | s:MOV | s:MOV SI,AX |
| 3267 | s:1000:236c | s:3dffff | s:CMP | s:CMP AX,0xffff |
| 3268 | s:1000:236f | s:7505 | s:JNZ | s:JNZ 0x1000:2376 |
| 3269 | s:1000:2371 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 3270 | s:1000:2374 | s:eb6f | s:JMP | s:JMP 0x1000:23e5 |
| 3271 | s:1000:2376 | s:8bde | s:MOV | s:MOV BX,SI |
| 3272 | s:1000:2378 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 3273 | s:1000:237a | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 3274 | s:1000:237c | s:8b87a728 | s:MOV | s:MOV AX,word ptr [BX + 0x28a7] |
| 3275 | s:1000:2380 | s:8b97a528 | s:MOV | s:MOV DX,word ptr [BX + 0x28a5] |
| 3276 | s:1000:2384 | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 3277 | s:1000:2387 | s:8956fc | s:MOV | s:MOV word ptr [BP + -0x4],DX |
| 3278 | s:1000:238a | s:0bc0 | s:OR | s:OR AX,AX |
| 3279 | s:1000:238c | s:7505 | s:JNZ | s:JNZ 0x1000:2393 |
| 3280 | s:1000:238e | s:83fa01 | s:CMP | s:CMP DX,0x1 |
| 3281 | s:1000:2391 | s:7450 | s:JZ | s:JZ 0x1000:23e3 |
| 3282 | s:1000:2393 | s:8b46fc | s:MOV | s:MOV AX,word ptr [BP + -0x4] |
| 3283 | s:1000:2396 | s:0b46fe | s:OR | s:OR AX,word ptr [BP + -0x2] |
| 3284 | s:1000:2399 | s:7529 | s:JNZ | s:JNZ 0x1000:23c4 |
| 3285 | s:1000:239b | s:8bc7 | s:MOV | s:MOV AX,DI |
| 3286 | s:1000:239d | s:3d0200 | s:CMP | s:CMP AX,0x2 |
| 3287 | s:1000:23a0 | s:740f | s:JZ | s:JZ 0x1000:23b1 |
| 3288 | s:1000:23a2 | s:3d1600 | s:CMP | s:CMP AX,0x16 |
| 3289 | s:1000:23a5 | s:7511 | s:JNZ | s:JNZ 0x1000:23b8 |
| 3290 | s:1000:23a7 | s:b80300 | s:MOV | s:MOV AX,0x3 |
| 3291 | s:1000:23aa | s:50 | s:PUSH | s:PUSH AX |
| 3292 | s:1000:23ab | s:90 | s:NOP | s:NOP |
| 3293 | s:1000:23ac | s:0e | s:PUSH | s:PUSH CS |
| 3294 | s:1000:23ad | s:e8b2df | s:CALL | s:CALL 0x1000:0362 |
| 3295 | s:1000:23b0 | s:59 | s:POP | s:POP CX |
| 3296 | s:1000:23b1 | s:cd23 | s:INT | s:INT 0x23 |
| 3297 | s:1000:23b3 | s:b8034c | s:MOV | s:MOV AX,0x4c03 |
| 3298 | s:1000:23b6 | s:cd21 | s:INT | s:INT 0x21 |
| 3299 | s:1000:23b8 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 3300 | s:1000:23bb | s:50 | s:PUSH | s:PUSH AX |
| 3301 | s:1000:23bc | s:90 | s:NOP | s:NOP |
| 3302 | s:1000:23bd | s:0e | s:PUSH | s:PUSH CS |
| 3303 | s:1000:23be | s:e8a1df | s:CALL | s:CALL 0x1000:0362 |
| 3304 | s:1000:23c1 | s:59 | s:POP | s:POP CX |
| 3305 | s:1000:23c2 | s:eb1f | s:JMP | s:JMP 0x1000:23e3 |
| 3306 | s:1000:23c4 | s:8bde | s:MOV | s:MOV BX,SI |
| 3307 | s:1000:23c6 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 3308 | s:1000:23c8 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 3309 | s:1000:23ca | s:c787a7280000 | s:MOV | s:MOV word ptr [BX + 0x28a7],0x0 |
| 3310 | s:1000:23d0 | s:c787a5280000 | s:MOV | s:MOV word ptr [BX + 0x28a5],0x0 |
| 3311 | s:1000:23d6 | s:8a84c328 | s:MOV | s:MOV AL,byte ptr [SI + 0x28c3] |
| 3312 | s:1000:23da | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3313 | s:1000:23dc | s:50 | s:PUSH | s:PUSH AX |
| 3314 | s:1000:23dd | s:57 | s:PUSH | s:PUSH DI |
| 3315 | s:1000:23de | s:ff5efc | s:CALLF | s:CALLF [BP + -0x4] |
| 3316 | s:1000:23e1 | s:59 | s:POP | s:POP CX |
| 3317 | s:1000:23e2 | s:59 | s:POP | s:POP CX |
| 3318 | s:1000:23e3 | s:33c0 | s:XOR | s:XOR AX,AX |
| 3319 | s:1000:23e5 | s:5f | s:POP | s:POP DI |
| 3320 | s:1000:23e6 | s:5e | s:POP | s:POP SI |
| 3321 | s:1000:23e7 | s:8be5 | s:MOV | s:MOV SP,BP |
| 3322 | s:1000:23e9 | s:5d | s:POP | s:POP BP |
| 3323 | s:1000:23ea | s:cb | s:RETF | s:RETF |
| 3324 | s:1000:23eb | s:55 | s:PUSH | s:PUSH BP |
| 3325 | s:1000:23ec | s:8bec | s:MOV | s:MOV BP,SP |
| 3326 | s:1000:23ee | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 3327 | s:1000:23f1 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 3328 | s:1000:23f4 | s:b83c28 | s:MOV | s:MOV AX,0x283c |
| 3329 | s:1000:23f7 | s:1e | s:PUSH | s:PUSH DS |
| 3330 | s:1000:23f8 | s:50 | s:PUSH | s:PUSH AX |
| 3331 | s:1000:23f9 | s:b90b00 | s:MOV | s:MOV CX,0xb |
| 3332 | s:1000:23fc | s:e843e2 | s:CALL | s:CALL 0x1000:0642 |
| 3333 | s:1000:23ff | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3334 | s:1000:2402 | s:268a07 | s:MOV | s:MOV AL,byte ptr ES:[BX] |
| 3335 | s:1000:2405 | s:fec0 | s:INC | s:INC AL |
| 3336 | s:1000:2407 | s:268807 | s:MOV | s:MOV byte ptr ES:[BX],AL |
| 3337 | s:1000:240a | s:268a4701 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x1] |
| 3338 | s:1000:240e | s:fec0 | s:INC | s:INC AL |
| 3339 | s:1000:2410 | s:26884701 | s:MOV | s:MOV byte ptr ES:[BX + 0x1],AL |
| 3340 | s:1000:2414 | s:268a4702 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x2] |
| 3341 | s:1000:2418 | s:fec0 | s:INC | s:INC AL |
| 3342 | s:1000:241a | s:26884702 | s:MOV | s:MOV byte ptr ES:[BX + 0x2],AL |
| 3343 | s:1000:241e | s:268a4703 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x3] |
| 3344 | s:1000:2422 | s:fec0 | s:INC | s:INC AL |
| 3345 | s:1000:2424 | s:26884703 | s:MOV | s:MOV byte ptr ES:[BX + 0x3],AL |
| 3346 | s:1000:2428 | s:90 | s:NOP | s:NOP |
| 3347 | s:1000:2429 | s:0e | s:PUSH | s:PUSH CS |
| 3348 | s:1000:242a | s:e81f00 | s:CALL | s:CALL 0x1000:244c |
| 3349 | s:1000:242d | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3350 | s:1000:2430 | s:26884709 | s:MOV | s:MOV byte ptr ES:[BX + 0x9],AL |
| 3351 | s:1000:2434 | s:90 | s:NOP | s:NOP |
| 3352 | s:1000:2435 | s:0e | s:PUSH | s:PUSH CS |
| 3353 | s:1000:2436 | s:e82200 | s:CALL | s:CALL 0x1000:245b |
| 3354 | s:1000:2439 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3355 | s:1000:243c | s:2688470a | s:MOV | s:MOV byte ptr ES:[BX + 0xa],AL |
| 3356 | s:1000:2440 | s:5d | s:POP | s:POP BP |
| 3357 | s:1000:2441 | s:cb | s:RETF | s:RETF |
| 3358 | s:1000:2442 | s:b403 | s:MOV | s:MOV AH,0x3 |
| 3359 | s:1000:2444 | s:b700 | s:MOV | s:MOV BH,0x0 |
| 3360 | s:1000:2446 | s:e888eb | s:CALL | s:CALL 0x1000:0fd1 |
| 3361 | s:1000:2449 | s:8bc2 | s:MOV | s:MOV AX,DX |
| 3362 | s:1000:244b | s:c3 | s:RET | s:RET |
| 3363 | s:1000:244c | s:e8f3ff | s:CALL | s:CALL 0x1000:2442 |
| 3364 | s:1000:244f | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3365 | s:1000:2451 | s:8a163c28 | s:MOV | s:MOV DL,byte ptr [0x283c] |
| 3366 | s:1000:2455 | s:b600 | s:MOV | s:MOV DH,0x0 |
| 3367 | s:1000:2457 | s:2bc2 | s:SUB | s:SUB AX,DX |
| 3368 | s:1000:2459 | s:40 | s:INC | s:INC AX |
| 3369 | s:1000:245a | s:cb | s:RETF | s:RETF |
| 3370 | s:1000:245b | s:e8e4ff | s:CALL | s:CALL 0x1000:2442 |
| 3371 | s:1000:245e | s:b108 | s:MOV | s:MOV CL,0x8 |
| 3372 | s:1000:2460 | s:d3e8 | s:SHR | s:SHR AX,CL |
| 3373 | s:1000:2462 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3374 | s:1000:2464 | s:8a163d28 | s:MOV | s:MOV DL,byte ptr [0x283d] |
| 3375 | s:1000:2468 | s:b600 | s:MOV | s:MOV DH,0x0 |
| 3376 | s:1000:246a | s:2bc2 | s:SUB | s:SUB AX,DX |
| 3377 | s:1000:246c | s:40 | s:INC | s:INC AX |
| 3378 | s:1000:246d | s:cb | s:RETF | s:RETF |
| 3379 | s:1000:246e | s:55 | s:PUSH | s:PUSH BP |
| 3380 | s:1000:246f | s:8bec | s:MOV | s:MOV BP,SP |
| 3381 | s:1000:2471 | s:8b4e06 | s:MOV | s:MOV CX,word ptr [BP + 0x6] |
| 3382 | s:1000:2474 | s:49 | s:DEC | s:DEC CX |
| 3383 | s:1000:2475 | s:ff4e0a | s:DEC | s:DEC word ptr [BP + 0xa] |
| 3384 | s:1000:2478 | s:ff4e08 | s:DEC | s:DEC word ptr [BP + 0x8] |
| 3385 | s:1000:247b | s:ff4e0c | s:DEC | s:DEC word ptr [BP + 0xc] |
| 3386 | s:1000:247e | s:0bc9 | s:OR | s:OR CX,CX |
| 3387 | s:1000:2480 | s:7c4b | s:JL | s:JL 0x1000:24cd |
| 3388 | s:1000:2482 | s:a04428 | s:MOV | s:MOV AL,[0x2844] |
| 3389 | s:1000:2485 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3390 | s:1000:2487 | s:3b460a | s:CMP | s:CMP AX,word ptr [BP + 0xa] |
| 3391 | s:1000:248a | s:7e41 | s:JLE | s:JLE 0x1000:24cd |
| 3392 | s:1000:248c | s:837e0800 | s:CMP | s:CMP word ptr [BP + 0x8],0x0 |
| 3393 | s:1000:2490 | s:7c3b | s:JL | s:JL 0x1000:24cd |
| 3394 | s:1000:2492 | s:a04328 | s:MOV | s:MOV AL,[0x2843] |
| 3395 | s:1000:2495 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3396 | s:1000:2497 | s:3b460c | s:CMP | s:CMP AX,word ptr [BP + 0xc] |
| 3397 | s:1000:249a | s:7e31 | s:JLE | s:JLE 0x1000:24cd |
| 3398 | s:1000:249c | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 3399 | s:1000:249f | s:2bc1 | s:SUB | s:SUB AX,CX |
| 3400 | s:1000:24a1 | s:7c2a | s:JL | s:JL 0x1000:24cd |
| 3401 | s:1000:24a3 | s:8b460c | s:MOV | s:MOV AX,word ptr [BP + 0xc] |
| 3402 | s:1000:24a6 | s:2b4608 | s:SUB | s:SUB AX,word ptr [BP + 0x8] |
| 3403 | s:1000:24a9 | s:7c22 | s:JL | s:JL 0x1000:24cd |
| 3404 | s:1000:24ab | s:880e3c28 | s:MOV | s:MOV byte ptr [0x283c],CL |
| 3405 | s:1000:24af | s:8a460a | s:MOV | s:MOV AL,byte ptr [BP + 0xa] |
| 3406 | s:1000:24b2 | s:a23e28 | s:MOV | s:MOV [0x283e],AL |
| 3407 | s:1000:24b5 | s:8a4608 | s:MOV | s:MOV AL,byte ptr [BP + 0x8] |
| 3408 | s:1000:24b8 | s:a23d28 | s:MOV | s:MOV [0x283d],AL |
| 3409 | s:1000:24bb | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 3410 | s:1000:24be | s:a23f28 | s:MOV | s:MOV [0x283f],AL |
| 3411 | s:1000:24c1 | s:8ad1 | s:MOV | s:MOV DL,CL |
| 3412 | s:1000:24c3 | s:8a7608 | s:MOV | s:MOV DH,byte ptr [BP + 0x8] |
| 3413 | s:1000:24c6 | s:b402 | s:MOV | s:MOV AH,0x2 |
| 3414 | s:1000:24c8 | s:b700 | s:MOV | s:MOV BH,0x0 |
| 3415 | s:1000:24ca | s:e804eb | s:CALL | s:CALL 0x1000:0fd1 |
| 3416 | s:1000:24cd | s:5d | s:POP | s:POP BP |
| 3417 | s:1000:24ce | s:cb | s:RETF | s:RETF |
| 3418 | s:1000:24cf | s:55 | s:PUSH | s:PUSH BP |
| 3419 | s:1000:24d0 | s:8bec | s:MOV | s:MOV BP,SP |
| 3420 | s:1000:24d2 | s:1e | s:PUSH | s:PUSH DS |
| 3421 | s:1000:24d3 | s:8b4e0c | s:MOV | s:MOV CX,word ptr [BP + 0xc] |
| 3422 | s:1000:24d6 | s:b443 | s:MOV | s:MOV AH,0x43 |
| 3423 | s:1000:24d8 | s:8a460a | s:MOV | s:MOV AL,byte ptr [BP + 0xa] |
| 3424 | s:1000:24db | s:c55606 | s:LDS | s:LDS DX,[BP + 0x6] |
| 3425 | s:1000:24de | s:cd21 | s:INT | s:INT 0x21 |
| 3426 | s:1000:24e0 | s:1f | s:POP | s:POP DS |
| 3427 | s:1000:24e1 | s:7203 | s:JC | s:JC 0x1000:24e6 |
| 3428 | s:1000:24e3 | s:91 | s:XCHG | s:XCHG AX,CX |
| 3429 | s:1000:24e4 | s:eb04 | s:JMP | s:JMP 0x1000:24ea |
| 3430 | s:1000:24e6 | s:50 | s:PUSH | s:PUSH AX |
| 3431 | s:1000:24e7 | s:e845df | s:CALL | s:CALL 0x1000:042f |
| 3432 | s:1000:24ea | s:5d | s:POP | s:POP BP |
| 3433 | s:1000:24eb | s:cb | s:RETF | s:RETF |
| 3434 | s:1000:24ec | s:55 | s:PUSH | s:PUSH BP |
| 3435 | s:1000:24ed | s:8bec | s:MOV | s:MOV BP,SP |
| 3436 | s:1000:24ef | s:8b5606 | s:MOV | s:MOV DX,word ptr [BP + 0x6] |
| 3437 | s:1000:24f2 | s:3b163c27 | s:CMP | s:CMP DX,word ptr [0x273c] |
| 3438 | s:1000:24f6 | s:7209 | s:JC | s:JC 0x1000:2501 |
| 3439 | s:1000:24f8 | s:b80600 | s:MOV | s:MOV AX,0x6 |
| 3440 | s:1000:24fb | s:50 | s:PUSH | s:PUSH AX |
| 3441 | s:1000:24fc | s:e830df | s:CALL | s:CALL 0x1000:042f |
| 3442 | s:1000:24ff | s:eb11 | s:JMP | s:JMP 0x1000:2512 |
| 3443 | s:1000:2501 | s:8bda | s:MOV | s:MOV BX,DX |
| 3444 | s:1000:2503 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 3445 | s:1000:2505 | s:c7873e270000 | s:MOV | s:MOV word ptr [BX + 0x273e],0x0 |
| 3446 | s:1000:250b | s:52 | s:PUSH | s:PUSH DX |
| 3447 | s:1000:250c | s:90 | s:NOP | s:NOP |
| 3448 | s:1000:250d | s:0e | s:PUSH | s:PUSH CS |
| 3449 | s:1000:250e | s:e80300 | s:CALL | s:CALL 0x1000:2514 |
| 3450 | s:1000:2511 | s:59 | s:POP | s:POP CX |
| 3451 | s:1000:2512 | s:5d | s:POP | s:POP BP |
| 3452 | s:1000:2513 | s:cb | s:RETF | s:RETF |
| 3453 | s:1000:2514 | s:55 | s:PUSH | s:PUSH BP |
| 3454 | s:1000:2515 | s:8bec | s:MOV | s:MOV BP,SP |
| 3455 | s:1000:2517 | s:b43e | s:MOV | s:MOV AH,0x3e |
| 3456 | s:1000:2519 | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 3457 | s:1000:251c | s:cd21 | s:INT | s:INT 0x21 |
| 3458 | s:1000:251e | s:720c | s:JC | s:JC 0x1000:252c |
| 3459 | s:1000:2520 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 3460 | s:1000:2522 | s:c7873e270000 | s:MOV | s:MOV word ptr [BX + 0x273e],0x0 |
| 3461 | s:1000:2528 | s:33c0 | s:XOR | s:XOR AX,AX |
| 3462 | s:1000:252a | s:eb04 | s:JMP | s:JMP 0x1000:2530 |
| 3463 | s:1000:252c | s:50 | s:PUSH | s:PUSH AX |
| 3464 | s:1000:252d | s:e8ffde | s:CALL | s:CALL 0x1000:042f |
| 3465 | s:1000:2530 | s:5d | s:POP | s:POP BP |
| 3466 | s:1000:2531 | s:cb | s:RETF | s:RETF |
| 3467 | s:1000:2532 | s:55 | s:PUSH | s:PUSH BP |
| 3468 | s:1000:2533 | s:8bec | s:MOV | s:MOV BP,SP |
| 3469 | s:1000:2535 | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 3470 | s:1000:2538 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 3471 | s:1000:253b | s:3b063c27 | s:CMP | s:CMP AX,word ptr [0x273c] |
| 3472 | s:1000:253f | s:7206 | s:JC | s:JC 0x1000:2547 |
| 3473 | s:1000:2541 | s:b80600 | s:MOV | s:MOV AX,0x6 |
| 3474 | s:1000:2544 | s:50 | s:PUSH | s:PUSH AX |
| 3475 | s:1000:2545 | s:eb5b | s:JMP | s:JMP 0x1000:25a2 |
| 3476 | s:1000:2547 | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 3477 | s:1000:254a | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 3478 | s:1000:254c | s:f7873e270002 | s:TEST | s:TEST word ptr [BX + 0x273e],0x200 |
| 3479 | s:1000:2552 | s:7405 | s:JZ | s:JZ 0x1000:2559 |
| 3480 | s:1000:2554 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 3481 | s:1000:2557 | s:eb4c | s:JMP | s:JMP 0x1000:25a5 |
| 3482 | s:1000:2559 | s:b80044 | s:MOV | s:MOV AX,0x4400 |
| 3483 | s:1000:255c | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 3484 | s:1000:255f | s:cd21 | s:INT | s:INT 0x21 |
| 3485 | s:1000:2561 | s:723e | s:JC | s:JC 0x1000:25a1 |
| 3486 | s:1000:2563 | s:f6c280 | s:TEST | s:TEST DL,0x80 |
| 3487 | s:1000:2566 | s:7535 | s:JNZ | s:JNZ 0x1000:259d |
| 3488 | s:1000:2568 | s:b80142 | s:MOV | s:MOV AX,0x4201 |
| 3489 | s:1000:256b | s:33c9 | s:XOR | s:XOR CX,CX |
| 3490 | s:1000:256d | s:8bd1 | s:MOV | s:MOV DX,CX |
| 3491 | s:1000:256f | s:cd21 | s:INT | s:INT 0x21 |
| 3492 | s:1000:2571 | s:722e | s:JC | s:JC 0x1000:25a1 |
| 3493 | s:1000:2573 | s:52 | s:PUSH | s:PUSH DX |
| 3494 | s:1000:2574 | s:50 | s:PUSH | s:PUSH AX |
| 3495 | s:1000:2575 | s:b80242 | s:MOV | s:MOV AX,0x4202 |
| 3496 | s:1000:2578 | s:33c9 | s:XOR | s:XOR CX,CX |
| 3497 | s:1000:257a | s:8bd1 | s:MOV | s:MOV DX,CX |
| 3498 | s:1000:257c | s:cd21 | s:INT | s:INT 0x21 |
| 3499 | s:1000:257e | s:8946fc | s:MOV | s:MOV word ptr [BP + -0x4],AX |
| 3500 | s:1000:2581 | s:8956fe | s:MOV | s:MOV word ptr [BP + -0x2],DX |
| 3501 | s:1000:2584 | s:5a | s:POP | s:POP DX |
| 3502 | s:1000:2585 | s:59 | s:POP | s:POP CX |
| 3503 | s:1000:2586 | s:7219 | s:JC | s:JC 0x1000:25a1 |
| 3504 | s:1000:2588 | s:b80042 | s:MOV | s:MOV AX,0x4200 |
| 3505 | s:1000:258b | s:cd21 | s:INT | s:INT 0x21 |
| 3506 | s:1000:258d | s:7212 | s:JC | s:JC 0x1000:25a1 |
| 3507 | s:1000:258f | s:3b56fe | s:CMP | s:CMP DX,word ptr [BP + -0x2] |
| 3508 | s:1000:2592 | s:7209 | s:JC | s:JC 0x1000:259d |
| 3509 | s:1000:2594 | s:7705 | s:JA | s:JA 0x1000:259b |
| 3510 | s:1000:2596 | s:3b46fc | s:CMP | s:CMP AX,word ptr [BP + -0x4] |
| 3511 | s:1000:2599 | s:7202 | s:JC | s:JC 0x1000:259d |
| 3512 | s:1000:259b | s:ebb7 | s:JMP | s:JMP 0x1000:2554 |
| 3513 | s:1000:259d | s:33c0 | s:XOR | s:XOR AX,AX |
| 3514 | s:1000:259f | s:eb04 | s:JMP | s:JMP 0x1000:25a5 |
| 3515 | s:1000:25a1 | s:50 | s:PUSH | s:PUSH AX |
| 3516 | s:1000:25a2 | s:e88ade | s:CALL | s:CALL 0x1000:042f |
| 3517 | s:1000:25a5 | s:8be5 | s:MOV | s:MOV SP,BP |
| 3518 | s:1000:25a7 | s:5d | s:POP | s:POP BP |
| 3519 | s:1000:25a8 | s:cb | s:RETF | s:RETF |
| 3520 | s:1000:25a9 | s:55 | s:PUSH | s:PUSH BP |
| 3521 | s:1000:25aa | s:8bec | s:MOV | s:MOV BP,SP |
| 3522 | s:1000:25ac | s:56 | s:PUSH | s:PUSH SI |
| 3523 | s:1000:25ad | s:beffff | s:MOV | s:MOV SI,0xffff |
| 3524 | s:1000:25b0 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3525 | s:1000:25b3 | s:268b4712 | s:MOV | s:MOV AX,word ptr ES:[BX + 0x12] |
| 3526 | s:1000:25b7 | s:3b4606 | s:CMP | s:CMP AX,word ptr [BP + 0x6] |
| 3527 | s:1000:25ba | s:7403 | s:JZ | s:JZ 0x1000:25bf |
| 3528 | s:1000:25bc | s:e99000 | s:JMP | s:JMP 0x1000:264f |
| 3529 | s:1000:25bf | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3530 | s:1000:25c2 | s:26837f0600 | s:CMP | s:CMP word ptr ES:[BX + 0x6],0x0 |
| 3531 | s:1000:25c7 | s:742f | s:JZ | s:JZ 0x1000:25f8 |
| 3532 | s:1000:25c9 | s:26833f00 | s:CMP | s:CMP word ptr ES:[BX],0x0 |
| 3533 | s:1000:25cd | s:7d0f | s:JGE | s:JGE 0x1000:25de |
| 3534 | s:1000:25cf | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 3535 | s:1000:25d2 | s:53 | s:PUSH | s:PUSH BX |
| 3536 | s:1000:25d3 | s:90 | s:NOP | s:NOP |
| 3537 | s:1000:25d4 | s:0e | s:PUSH | s:PUSH CS |
| 3538 | s:1000:25d5 | s:e87c00 | s:CALL | s:CALL 0x1000:2654 |
| 3539 | s:1000:25d8 | s:59 | s:POP | s:POP CX |
| 3540 | s:1000:25d9 | s:59 | s:POP | s:POP CX |
| 3541 | s:1000:25da | s:0bc0 | s:OR | s:OR AX,AX |
| 3542 | s:1000:25dc | s:7571 | s:JNZ | s:JNZ 0x1000:264f |
| 3543 | s:1000:25de | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3544 | s:1000:25e1 | s:26f747020400 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x4 |
| 3545 | s:1000:25e7 | s:740f | s:JZ | s:JZ 0x1000:25f8 |
| 3546 | s:1000:25e9 | s:26ff770a | s:PUSH | s:PUSH word ptr ES:[BX + 0xa] |
| 3547 | s:1000:25ed | s:26ff7708 | s:PUSH | s:PUSH word ptr ES:[BX + 0x8] |
| 3548 | s:1000:25f1 | s:90 | s:NOP | s:NOP |
| 3549 | s:1000:25f2 | s:0e | s:PUSH | s:PUSH CS |
| 3550 | s:1000:25f3 | s:e8deed | s:CALL | s:CALL 0x1000:13d4 |
| 3551 | s:1000:25f6 | s:59 | s:POP | s:POP CX |
| 3552 | s:1000:25f7 | s:59 | s:POP | s:POP CX |
| 3553 | s:1000:25f8 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3554 | s:1000:25fb | s:26807f0400 | s:CMP | s:CMP byte ptr ES:[BX + 0x4],0x0 |
| 3555 | s:1000:2600 | s:7c0e | s:JL | s:JL 0x1000:2610 |
| 3556 | s:1000:2602 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 3557 | s:1000:2606 | s:98 | s:CBW | s:CBW |
| 3558 | s:1000:2607 | s:50 | s:PUSH | s:PUSH AX |
| 3559 | s:1000:2608 | s:90 | s:NOP | s:NOP |
| 3560 | s:1000:2609 | s:0e | s:PUSH | s:PUSH CS |
| 3561 | s:1000:260a | s:e8dffe | s:CALL | s:CALL 0x1000:24ec |
| 3562 | s:1000:260d | s:59 | s:POP | s:POP CX |
| 3563 | s:1000:260e | s:8bf0 | s:MOV | s:MOV SI,AX |
| 3564 | s:1000:2610 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3565 | s:1000:2613 | s:26c747020000 | s:MOV | s:MOV word ptr ES:[BX + 0x2],0x0 |
| 3566 | s:1000:2619 | s:26c747060000 | s:MOV | s:MOV word ptr ES:[BX + 0x6],0x0 |
| 3567 | s:1000:261f | s:26c7070000 | s:MOV | s:MOV word ptr ES:[BX],0x0 |
| 3568 | s:1000:2624 | s:26c64704ff | s:MOV | s:MOV byte ptr ES:[BX + 0x4],0xff |
| 3569 | s:1000:2629 | s:26837f1000 | s:CMP | s:CMP word ptr ES:[BX + 0x10],0x0 |
| 3570 | s:1000:262e | s:741f | s:JZ | s:JZ 0x1000:264f |
| 3571 | s:1000:2630 | s:33c0 | s:XOR | s:XOR AX,AX |
| 3572 | s:1000:2632 | s:50 | s:PUSH | s:PUSH AX |
| 3573 | s:1000:2633 | s:50 | s:PUSH | s:PUSH AX |
| 3574 | s:1000:2634 | s:50 | s:PUSH | s:PUSH AX |
| 3575 | s:1000:2635 | s:50 | s:PUSH | s:PUSH AX |
| 3576 | s:1000:2636 | s:26ff7710 | s:PUSH | s:PUSH word ptr ES:[BX + 0x10] |
| 3577 | s:1000:263a | s:e819df | s:CALL | s:CALL 0x1000:0556 |
| 3578 | s:1000:263d | s:52 | s:PUSH | s:PUSH DX |
| 3579 | s:1000:263e | s:50 | s:PUSH | s:PUSH AX |
| 3580 | s:1000:263f | s:90 | s:NOP | s:NOP |
| 3581 | s:1000:2640 | s:0e | s:PUSH | s:PUSH CS |
| 3582 | s:1000:2641 | s:e817e1 | s:CALL | s:CALL 0x1000:075b |
| 3583 | s:1000:2644 | s:59 | s:POP | s:POP CX |
| 3584 | s:1000:2645 | s:59 | s:POP | s:POP CX |
| 3585 | s:1000:2646 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3586 | s:1000:2649 | s:26c747100000 | s:MOV | s:MOV word ptr ES:[BX + 0x10],0x0 |
| 3587 | s:1000:264f | s:8bc6 | s:MOV | s:MOV AX,SI |
| 3588 | s:1000:2651 | s:5e | s:POP | s:POP SI |
| 3589 | s:1000:2652 | s:5d | s:POP | s:POP BP |
| 3590 | s:1000:2653 | s:cb | s:RETF | s:RETF |
| 3591 | s:1000:2654 | s:55 | s:PUSH | s:PUSH BP |
| 3592 | s:1000:2655 | s:8bec | s:MOV | s:MOV BP,SP |
| 3593 | s:1000:2657 | s:56 | s:PUSH | s:PUSH SI |
| 3594 | s:1000:2658 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 3595 | s:1000:265b | s:0b4608 | s:OR | s:OR AX,word ptr [BP + 0x8] |
| 3596 | s:1000:265e | s:7508 | s:JNZ | s:JNZ 0x1000:2668 |
| 3597 | s:1000:2660 | s:90 | s:NOP | s:NOP |
| 3598 | s:1000:2661 | s:0e | s:PUSH | s:PUSH CS |
| 3599 | s:1000:2662 | s:e8b801 | s:CALL | s:CALL 0x1000:281d |
| 3600 | s:1000:2665 | s:e9b400 | s:JMP | s:JMP 0x1000:271c |
| 3601 | s:1000:2668 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3602 | s:1000:266b | s:268b4712 | s:MOV | s:MOV AX,word ptr ES:[BX + 0x12] |
| 3603 | s:1000:266f | s:3b4606 | s:CMP | s:CMP AX,word ptr [BP + 0x6] |
| 3604 | s:1000:2672 | s:7406 | s:JZ | s:JZ 0x1000:267a |
| 3605 | s:1000:2674 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 3606 | s:1000:2677 | s:e9a400 | s:JMP | s:JMP 0x1000:271e |
| 3607 | s:1000:267a | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3608 | s:1000:267d | s:26833f00 | s:CMP | s:CMP word ptr ES:[BX],0x0 |
| 3609 | s:1000:2681 | s:7c51 | s:JL | s:JL 0x1000:26d4 |
| 3610 | s:1000:2683 | s:26f747020800 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x8 |
| 3611 | s:1000:2689 | s:7518 | s:JNZ | s:JNZ 0x1000:26a3 |
| 3612 | s:1000:268b | s:268b470e | s:MOV | s:MOV AX,word ptr ES:[BX + 0xe] |
| 3613 | s:1000:268f | s:8b5606 | s:MOV | s:MOV DX,word ptr [BP + 0x6] |
| 3614 | s:1000:2692 | s:83c205 | s:ADD | s:ADD DX,0x5 |
| 3615 | s:1000:2695 | s:3b4608 | s:CMP | s:CMP AX,word ptr [BP + 0x8] |
| 3616 | s:1000:2698 | s:7403 | s:JZ | s:JZ 0x1000:269d |
| 3617 | s:1000:269a | s:e97f00 | s:JMP | s:JMP 0x1000:271c |
| 3618 | s:1000:269d | s:2639570c | s:CMP | s:CMP word ptr ES:[BX + 0xc],DX |
| 3619 | s:1000:26a1 | s:7579 | s:JNZ | s:JNZ 0x1000:271c |
| 3620 | s:1000:26a3 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3621 | s:1000:26a6 | s:26c7070000 | s:MOV | s:MOV word ptr ES:[BX],0x0 |
| 3622 | s:1000:26ab | s:268b470e | s:MOV | s:MOV AX,word ptr ES:[BX + 0xe] |
| 3623 | s:1000:26af | s:8b5606 | s:MOV | s:MOV DX,word ptr [BP + 0x6] |
| 3624 | s:1000:26b2 | s:83c205 | s:ADD | s:ADD DX,0x5 |
| 3625 | s:1000:26b5 | s:3b4608 | s:CMP | s:CMP AX,word ptr [BP + 0x8] |
| 3626 | s:1000:26b8 | s:7562 | s:JNZ | s:JNZ 0x1000:271c |
| 3627 | s:1000:26ba | s:2639570c | s:CMP | s:CMP word ptr ES:[BX + 0xc],DX |
| 3628 | s:1000:26be | s:755c | s:JNZ | s:JNZ 0x1000:271c |
| 3629 | s:1000:26c0 | s:268b470a | s:MOV | s:MOV AX,word ptr ES:[BX + 0xa] |
| 3630 | s:1000:26c4 | s:268b5708 | s:MOV | s:MOV DX,word ptr ES:[BX + 0x8] |
| 3631 | s:1000:26c8 | s:2689470e | s:MOV | s:MOV word ptr ES:[BX + 0xe],AX |
| 3632 | s:1000:26cc | s:2689570c | s:MOV | s:MOV word ptr ES:[BX + 0xc],DX |
| 3633 | s:1000:26d0 | s:eb4a | s:JMP | s:JMP 0x1000:271c |
| 3634 | s:1000:26d4 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3635 | s:1000:26d7 | s:268b4706 | s:MOV | s:MOV AX,word ptr ES:[BX + 0x6] |
| 3636 | s:1000:26db | s:260307 | s:ADD | s:ADD AX,word ptr ES:[BX] |
| 3637 | s:1000:26de | s:40 | s:INC | s:INC AX |
| 3638 | s:1000:26df | s:8bf0 | s:MOV | s:MOV SI,AX |
| 3639 | s:1000:26e1 | s:262937 | s:SUB | s:SUB word ptr ES:[BX],SI |
| 3640 | s:1000:26e4 | s:50 | s:PUSH | s:PUSH AX |
| 3641 | s:1000:26e5 | s:268b470a | s:MOV | s:MOV AX,word ptr ES:[BX + 0xa] |
| 3642 | s:1000:26e9 | s:268b5708 | s:MOV | s:MOV DX,word ptr ES:[BX + 0x8] |
| 3643 | s:1000:26ed | s:2689470e | s:MOV | s:MOV word ptr ES:[BX + 0xe],AX |
| 3644 | s:1000:26f1 | s:2689570c | s:MOV | s:MOV word ptr ES:[BX + 0xc],DX |
| 3645 | s:1000:26f5 | s:50 | s:PUSH | s:PUSH AX |
| 3646 | s:1000:26f6 | s:52 | s:PUSH | s:PUSH DX |
| 3647 | s:1000:26f7 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 3648 | s:1000:26fb | s:98 | s:CBW | s:CBW |
| 3649 | s:1000:26fc | s:50 | s:PUSH | s:PUSH AX |
| 3650 | s:1000:26fd | s:90 | s:NOP | s:NOP |
| 3651 | s:1000:26fe | s:0e | s:PUSH | s:PUSH CS |
| 3652 | s:1000:26ff | s:e8d40f | s:CALL | s:CALL 0x1000:36d6 |
| 3653 | s:1000:2702 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 3654 | s:1000:2705 | s:3bc6 | s:CMP | s:CMP AX,SI |
| 3655 | s:1000:2707 | s:7413 | s:JZ | s:JZ 0x1000:271c |
| 3656 | s:1000:2709 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 3657 | s:1000:270c | s:26f747020002 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x200 |
| 3658 | s:1000:2712 | s:7508 | s:JNZ | s:JNZ 0x1000:271c |
| 3659 | s:1000:2714 | s:26834f0210 | s:OR | s:OR word ptr ES:[BX + 0x2],0x10 |
| 3660 | s:1000:2719 | s:e958ff | s:JMP | s:JMP 0x1000:2674 |
| 3661 | s:1000:271c | s:33c0 | s:XOR | s:XOR AX,AX |
| 3662 | s:1000:271e | s:5e | s:POP | s:POP SI |
| 3663 | s:1000:271f | s:5d | s:POP | s:POP BP |
| 3664 | s:1000:2720 | s:cb | s:RETF | s:RETF |
| 3665 | s:1000:2721 | s:55 | s:PUSH | s:PUSH BP |
| 3666 | s:1000:2722 | s:8bec | s:MOV | s:MOV BP,SP |
| 3667 | s:1000:2724 | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 3668 | s:1000:2727 | s:56 | s:PUSH | s:PUSH SI |
| 3669 | s:1000:2728 | s:57 | s:PUSH | s:PUSH DI |
| 3670 | s:1000:2729 | s:8b7e0a | s:MOV | s:MOV DI,word ptr [BP + 0xa] |
| 3671 | s:1000:272c | s:33c9 | s:XOR | s:XOR CX,CX |
| 3672 | s:1000:272e | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 3673 | s:1000:2731 | s:8b5606 | s:MOV | s:MOV DX,word ptr [BP + 0x6] |
| 3674 | s:1000:2734 | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 3675 | s:1000:2737 | s:8956fc | s:MOV | s:MOV word ptr [BP + -0x4],DX |
| 3676 | s:1000:273a | s:eb09 | s:JMP | s:JMP 0x1000:2745 |
| 3677 | s:1000:273c | s:c45efc | s:LES | s:LES BX,[BP + -0x4] |
| 3678 | s:1000:273f | s:26880f | s:MOV | s:MOV byte ptr ES:[BX],CL |
| 3679 | s:1000:2742 | s:ff46fc | s:INC | s:INC word ptr [BP + -0x4] |
| 3680 | s:1000:2745 | s:83f90a | s:CMP | s:CMP CX,0xa |
| 3681 | s:1000:2748 | s:7434 | s:JZ | s:JZ 0x1000:277e |
| 3682 | s:1000:274a | s:4f | s:DEC | s:DEC DI |
| 3683 | s:1000:274b | s:7e31 | s:JLE | s:JLE 0x1000:277e |
| 3684 | s:1000:274d | s:c45e0c | s:LES | s:LES BX,[BP + 0xc] |
| 3685 | s:1000:2750 | s:26ff0f | s:DEC | s:DEC word ptr ES:[BX] |
| 3686 | s:1000:2753 | s:7c15 | s:JL | s:JL 0x1000:276a |
| 3687 | s:1000:2755 | s:268b470e | s:MOV | s:MOV AX,word ptr ES:[BX + 0xe] |
| 3688 | s:1000:2759 | s:268b770c | s:MOV | s:MOV SI,word ptr ES:[BX + 0xc] |
| 3689 | s:1000:275d | s:26ff470c | s:INC | s:INC word ptr ES:[BX + 0xc] |
| 3690 | s:1000:2761 | s:8ec0 | s:MOV | s:MOV ES,AX |
| 3691 | s:1000:2763 | s:268a04 | s:MOV | s:MOV AL,byte ptr ES:[SI] |
| 3692 | s:1000:2766 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 3693 | s:1000:2768 | s:eb0d | s:JMP | s:JMP 0x1000:2777 |
| 3694 | s:1000:276a | s:ff760e | s:PUSH | s:PUSH word ptr [BP + 0xe] |
| 3695 | s:1000:276d | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 3696 | s:1000:2770 | s:90 | s:NOP | s:NOP |
| 3697 | s:1000:2771 | s:0e | s:PUSH | s:PUSH CS |
| 3698 | s:1000:2772 | s:e80405 | s:CALL | s:CALL 0x1000:2c79 |
| 3699 | s:1000:2775 | s:59 | s:POP | s:POP CX |
| 3700 | s:1000:2776 | s:59 | s:POP | s:POP CX |
| 3701 | s:1000:2777 | s:8bc8 | s:MOV | s:MOV CX,AX |
| 3702 | s:1000:2779 | s:3dffff | s:CMP | s:CMP AX,0xffff |
| 3703 | s:1000:277c | s:75be | s:JNZ | s:JNZ 0x1000:273c |
| 3704 | s:1000:277e | s:83f9ff | s:CMP | s:CMP CX,-0x1 |
| 3705 | s:1000:2781 | s:7516 | s:JNZ | s:JNZ 0x1000:2799 |
| 3706 | s:1000:2783 | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 3707 | s:1000:2786 | s:8b56fc | s:MOV | s:MOV DX,word ptr [BP + -0x4] |
| 3708 | s:1000:2789 | s:3b4608 | s:CMP | s:CMP AX,word ptr [BP + 0x8] |
| 3709 | s:1000:278c | s:750b | s:JNZ | s:JNZ 0x1000:2799 |
| 3710 | s:1000:278e | s:3b5606 | s:CMP | s:CMP DX,word ptr [BP + 0x6] |
| 3711 | s:1000:2791 | s:7506 | s:JNZ | s:JNZ 0x1000:2799 |
| 3712 | s:1000:2793 | s:33d2 | s:XOR | s:XOR DX,DX |
| 3713 | s:1000:2795 | s:33c0 | s:XOR | s:XOR AX,AX |
| 3714 | s:1000:2797 | s:eb1e | s:JMP | s:JMP 0x1000:27b7 |
| 3715 | s:1000:2799 | s:c45efc | s:LES | s:LES BX,[BP + -0x4] |
| 3716 | s:1000:279c | s:26c60700 | s:MOV | s:MOV byte ptr ES:[BX],0x0 |
| 3717 | s:1000:27a0 | s:c45e0c | s:LES | s:LES BX,[BP + 0xc] |
| 3718 | s:1000:27a3 | s:26f747021000 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x10 |
| 3719 | s:1000:27a9 | s:7406 | s:JZ | s:JZ 0x1000:27b1 |
| 3720 | s:1000:27ab | s:33d2 | s:XOR | s:XOR DX,DX |
| 3721 | s:1000:27ad | s:33c0 | s:XOR | s:XOR AX,AX |
| 3722 | s:1000:27af | s:eb06 | s:JMP | s:JMP 0x1000:27b7 |
| 3723 | s:1000:27b1 | s:8b5608 | s:MOV | s:MOV DX,word ptr [BP + 0x8] |
| 3724 | s:1000:27b4 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 3725 | s:1000:27b7 | s:5f | s:POP | s:POP DI |
| 3726 | s:1000:27b8 | s:5e | s:POP | s:POP SI |
| 3727 | s:1000:27b9 | s:8be5 | s:MOV | s:MOV SP,BP |
| 3728 | s:1000:27bb | s:5d | s:POP | s:POP BP |
| 3729 | s:1000:27bc | s:cb | s:RETF | s:RETF |
| 3730 | s:1000:27bd | s:55 | s:PUSH | s:PUSH BP |
| 3731 | s:1000:27be | s:8bec | s:MOV | s:MOV BP,SP |
| 3732 | s:1000:27c0 | s:1e | s:PUSH | s:PUSH DS |
| 3733 | s:1000:27c1 | s:b42f | s:MOV | s:MOV AH,0x2f |
| 3734 | s:1000:27c3 | s:cd21 | s:INT | s:INT 0x21 |
| 3735 | s:1000:27c5 | s:06 | s:PUSH | s:PUSH ES |
| 3736 | s:1000:27c6 | s:53 | s:PUSH | s:PUSH BX |
| 3737 | s:1000:27c7 | s:b41a | s:MOV | s:MOV AH,0x1a |
| 3738 | s:1000:27c9 | s:c5560a | s:LDS | s:LDS DX,[BP + 0xa] |
| 3739 | s:1000:27cc | s:cd21 | s:INT | s:INT 0x21 |
| 3740 | s:1000:27ce | s:b44e | s:MOV | s:MOV AH,0x4e |
| 3741 | s:1000:27d0 | s:8b4e0e | s:MOV | s:MOV CX,word ptr [BP + 0xe] |
| 3742 | s:1000:27d3 | s:c55606 | s:LDS | s:LDS DX,[BP + 0x6] |
| 3743 | s:1000:27d6 | s:cd21 | s:INT | s:INT 0x21 |
| 3744 | s:1000:27d8 | s:9c | s:PUSHF | s:PUSHF |
| 3745 | s:1000:27d9 | s:59 | s:POP | s:POP CX |
| 3746 | s:1000:27da | s:93 | s:XCHG | s:XCHG AX,BX |
| 3747 | s:1000:27db | s:b41a | s:MOV | s:MOV AH,0x1a |
| 3748 | s:1000:27dd | s:5a | s:POP | s:POP DX |
| 3749 | s:1000:27de | s:1f | s:POP | s:POP DS |
| 3750 | s:1000:27df | s:cd21 | s:INT | s:INT 0x21 |
| 3751 | s:1000:27e1 | s:51 | s:PUSH | s:PUSH CX |
| 3752 | s:1000:27e2 | s:9d | s:POPF | s:POPF |
| 3753 | s:1000:27e3 | s:1f | s:POP | s:POP DS |
| 3754 | s:1000:27e4 | s:7204 | s:JC | s:JC 0x1000:27ea |
| 3755 | s:1000:27e6 | s:33c0 | s:XOR | s:XOR AX,AX |
| 3756 | s:1000:27e8 | s:eb04 | s:JMP | s:JMP 0x1000:27ee |
| 3757 | s:1000:27ea | s:53 | s:PUSH | s:PUSH BX |
| 3758 | s:1000:27eb | s:e841dc | s:CALL | s:CALL 0x1000:042f |
| 3759 | s:1000:27ee | s:5d | s:POP | s:POP BP |
| 3760 | s:1000:27ef | s:cb | s:RETF | s:RETF |
| 3761 | s:1000:27f0 | s:55 | s:PUSH | s:PUSH BP |
| 3762 | s:1000:27f1 | s:8bec | s:MOV | s:MOV BP,SP |
| 3763 | s:1000:27f3 | s:1e | s:PUSH | s:PUSH DS |
| 3764 | s:1000:27f4 | s:b42f | s:MOV | s:MOV AH,0x2f |
| 3765 | s:1000:27f6 | s:cd21 | s:INT | s:INT 0x21 |
| 3766 | s:1000:27f8 | s:06 | s:PUSH | s:PUSH ES |
| 3767 | s:1000:27f9 | s:53 | s:PUSH | s:PUSH BX |
| 3768 | s:1000:27fa | s:b41a | s:MOV | s:MOV AH,0x1a |
| 3769 | s:1000:27fc | s:c55606 | s:LDS | s:LDS DX,[BP + 0x6] |
| 3770 | s:1000:27ff | s:cd21 | s:INT | s:INT 0x21 |
| 3771 | s:1000:2801 | s:b44f | s:MOV | s:MOV AH,0x4f |
| 3772 | s:1000:2803 | s:cd21 | s:INT | s:INT 0x21 |
| 3773 | s:1000:2805 | s:9c | s:PUSHF | s:PUSHF |
| 3774 | s:1000:2806 | s:59 | s:POP | s:POP CX |
| 3775 | s:1000:2807 | s:93 | s:XCHG | s:XCHG AX,BX |
| 3776 | s:1000:2808 | s:b41a | s:MOV | s:MOV AH,0x1a |
| 3777 | s:1000:280a | s:5a | s:POP | s:POP DX |
| 3778 | s:1000:280b | s:1f | s:POP | s:POP DS |
| 3779 | s:1000:280c | s:cd21 | s:INT | s:INT 0x21 |
| 3780 | s:1000:280e | s:51 | s:PUSH | s:PUSH CX |
| 3781 | s:1000:280f | s:9d | s:POPF | s:POPF |
| 3782 | s:1000:2810 | s:1f | s:POP | s:POP DS |
| 3783 | s:1000:2811 | s:7204 | s:JC | s:JC 0x1000:2817 |
| 3784 | s:1000:2813 | s:33c0 | s:XOR | s:XOR AX,AX |
| 3785 | s:1000:2815 | s:eb04 | s:JMP | s:JMP 0x1000:281b |
| 3786 | s:1000:2817 | s:53 | s:PUSH | s:PUSH BX |
| 3787 | s:1000:2818 | s:e814dc | s:CALL | s:CALL 0x1000:042f |
| 3788 | s:1000:281b | s:5d | s:POP | s:POP BP |
| 3789 | s:1000:281c | s:cb | s:RETF | s:RETF |
| 3790 | s:1000:281d | s:55 | s:PUSH | s:PUSH BP |
| 3791 | s:1000:281e | s:8bec | s:MOV | s:MOV BP,SP |
| 3792 | s:1000:2820 | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 3793 | s:1000:2823 | s:56 | s:PUSH | s:PUSH SI |
| 3794 | s:1000:2824 | s:57 | s:PUSH | s:PUSH DI |
| 3795 | s:1000:2825 | s:33ff | s:XOR | s:XOR DI,DI |
| 3796 | s:1000:2827 | s:8b363c27 | s:MOV | s:MOV SI,word ptr [0x273c] |
| 3797 | s:1000:282b | s:8c5efe | s:MOV | s:MOV word ptr [BP + -0x2],DS |
| 3798 | s:1000:282e | s:c746fcac25 | s:MOV | s:MOV word ptr [BP + -0x4],0x25ac |
| 3799 | s:1000:2833 | s:eb1b | s:JMP | s:JMP 0x1000:2850 |
| 3800 | s:1000:2835 | s:c45efc | s:LES | s:LES BX,[BP + -0x4] |
| 3801 | s:1000:2838 | s:26f747020300 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x3 |
| 3802 | s:1000:283e | s:740c | s:JZ | s:JZ 0x1000:284c |
| 3803 | s:1000:2840 | s:ff76fe | s:PUSH | s:PUSH word ptr [BP + -0x2] |
| 3804 | s:1000:2843 | s:53 | s:PUSH | s:PUSH BX |
| 3805 | s:1000:2844 | s:90 | s:NOP | s:NOP |
| 3806 | s:1000:2845 | s:0e | s:PUSH | s:PUSH CS |
| 3807 | s:1000:2846 | s:e80bfe | s:CALL | s:CALL 0x1000:2654 |
| 3808 | s:1000:2849 | s:59 | s:POP | s:POP CX |
| 3809 | s:1000:284a | s:59 | s:POP | s:POP CX |
| 3810 | s:1000:284b | s:47 | s:INC | s:INC DI |
| 3811 | s:1000:284c | s:8346fc14 | s:ADD | s:ADD word ptr [BP + -0x4],0x14 |
| 3812 | s:1000:2850 | s:8bc6 | s:MOV | s:MOV AX,SI |
| 3813 | s:1000:2852 | s:4e | s:DEC | s:DEC SI |
| 3814 | s:1000:2853 | s:0bc0 | s:OR | s:OR AX,AX |
| 3815 | s:1000:2855 | s:75de | s:JNZ | s:JNZ 0x1000:2835 |
| 3816 | s:1000:2857 | s:8bc7 | s:MOV | s:MOV AX,DI |
| 3817 | s:1000:2859 | s:5f | s:POP | s:POP DI |
| 3818 | s:1000:285a | s:5e | s:POP | s:POP SI |
| 3819 | s:1000:285b | s:8be5 | s:MOV | s:MOV SP,BP |
| 3820 | s:1000:285d | s:5d | s:POP | s:POP BP |
| 3821 | s:1000:285e | s:cb | s:RETF | s:RETF |
| 3822 | s:1000:285f | s:55 | s:PUSH | s:PUSH BP |
| 3823 | s:1000:2860 | s:8bec | s:MOV | s:MOV BP,SP |
| 3824 | s:1000:2862 | s:56 | s:PUSH | s:PUSH SI |
| 3825 | s:1000:2863 | s:57 | s:PUSH | s:PUSH DI |
| 3826 | s:1000:2864 | s:33ff | s:XOR | s:XOR DI,DI |
| 3827 | s:1000:2866 | s:c45e0c | s:LES | s:LES BX,[BP + 0xc] |
| 3828 | s:1000:2869 | s:ff460c | s:INC | s:INC word ptr [BP + 0xc] |
| 3829 | s:1000:286c | s:268a0f | s:MOV | s:MOV CL,byte ptr ES:[BX] |
| 3830 | s:1000:286f | s:8ac1 | s:MOV | s:MOV AL,CL |
| 3831 | s:1000:2871 | s:3c72 | s:CMP | s:CMP AL,0x72 |
| 3832 | s:1000:2873 | s:7508 | s:JNZ | s:JNZ 0x1000:287d |
| 3833 | s:1000:2875 | s:ba0100 | s:MOV | s:MOV DX,0x1 |
| 3834 | s:1000:2878 | s:be0100 | s:MOV | s:MOV SI,0x1 |
| 3835 | s:1000:287b | s:eb1e | s:JMP | s:JMP 0x1000:289b |
| 3836 | s:1000:287d | s:80f977 | s:CMP | s:CMP CL,0x77 |
| 3837 | s:1000:2880 | s:7505 | s:JNZ | s:JNZ 0x1000:2887 |
| 3838 | s:1000:2882 | s:ba0203 | s:MOV | s:MOV DX,0x302 |
| 3839 | s:1000:2885 | s:eb08 | s:JMP | s:JMP 0x1000:288f |
| 3840 | s:1000:2887 | s:80f961 | s:CMP | s:CMP CL,0x61 |
| 3841 | s:1000:288a | s:750b | s:JNZ | s:JNZ 0x1000:2897 |
| 3842 | s:1000:288c | s:ba0209 | s:MOV | s:MOV DX,0x902 |
| 3843 | s:1000:288f | s:bf8000 | s:MOV | s:MOV DI,0x80 |
| 3844 | s:1000:2892 | s:be0200 | s:MOV | s:MOV SI,0x2 |
| 3845 | s:1000:2895 | s:eb04 | s:JMP | s:JMP 0x1000:289b |
| 3846 | s:1000:2897 | s:33c0 | s:XOR | s:XOR AX,AX |
| 3847 | s:1000:2899 | s:eb7a | s:JMP | s:JMP 0x1000:2915 |
| 3848 | s:1000:289b | s:c45e0c | s:LES | s:LES BX,[BP + 0xc] |
| 3849 | s:1000:289e | s:268a0f | s:MOV | s:MOV CL,byte ptr ES:[BX] |
| 3850 | s:1000:28a1 | s:ff460c | s:INC | s:INC word ptr [BP + 0xc] |
| 3851 | s:1000:28a4 | s:80f92b | s:CMP | s:CMP CL,0x2b |
| 3852 | s:1000:28a7 | s:7413 | s:JZ | s:JZ 0x1000:28bc |
| 3853 | s:1000:28a9 | s:c45e0c | s:LES | s:LES BX,[BP + 0xc] |
| 3854 | s:1000:28ac | s:26803f2b | s:CMP | s:CMP byte ptr ES:[BX],0x2b |
| 3855 | s:1000:28b0 | s:7521 | s:JNZ | s:JNZ 0x1000:28d3 |
| 3856 | s:1000:28b2 | s:80f974 | s:CMP | s:CMP CL,0x74 |
| 3857 | s:1000:28b5 | s:7405 | s:JZ | s:JZ 0x1000:28bc |
| 3858 | s:1000:28b7 | s:80f962 | s:CMP | s:CMP CL,0x62 |
| 3859 | s:1000:28ba | s:7517 | s:JNZ | s:JNZ 0x1000:28d3 |
| 3860 | s:1000:28bc | s:80f92b | s:CMP | s:CMP CL,0x2b |
| 3861 | s:1000:28bf | s:7506 | s:JNZ | s:JNZ 0x1000:28c7 |
| 3862 | s:1000:28c1 | s:c45e0c | s:LES | s:LES BX,[BP + 0xc] |
| 3863 | s:1000:28c4 | s:268a0f | s:MOV | s:MOV CL,byte ptr ES:[BX] |
| 3864 | s:1000:28c7 | s:83e2fc | s:AND | s:AND DX,0xfffc |
| 3865 | s:1000:28ca | s:83ca04 | s:OR | s:OR DX,0x4 |
| 3866 | s:1000:28cd | s:bf8001 | s:MOV | s:MOV DI,0x180 |
| 3867 | s:1000:28d0 | s:be0300 | s:MOV | s:MOV SI,0x3 |
| 3868 | s:1000:28d3 | s:80f974 | s:CMP | s:CMP CL,0x74 |
| 3869 | s:1000:28d6 | s:7506 | s:JNZ | s:JNZ 0x1000:28de |
| 3870 | s:1000:28d8 | s:81ca0040 | s:OR | s:OR DX,0x4000 |
| 3871 | s:1000:28dc | s:eb1d | s:JMP | s:JMP 0x1000:28fb |
| 3872 | s:1000:28de | s:80f962 | s:CMP | s:CMP CL,0x62 |
| 3873 | s:1000:28e1 | s:7506 | s:JNZ | s:JNZ 0x1000:28e9 |
| 3874 | s:1000:28e3 | s:81ca0080 | s:OR | s:OR DX,0x8000 |
| 3875 | s:1000:28e7 | s:eb0f | s:JMP | s:JMP 0x1000:28f8 |
| 3876 | s:1000:28e9 | s:a16627 | s:MOV | s:MOV AX,[0x2766] |
| 3877 | s:1000:28ec | s:2500c0 | s:AND | s:AND AX,0xc000 |
| 3878 | s:1000:28ef | s:0bd0 | s:OR | s:OR DX,AX |
| 3879 | s:1000:28f1 | s:8bc2 | s:MOV | s:MOV AX,DX |
| 3880 | s:1000:28f3 | s:a90080 | s:TEST | s:TEST AX,0x8000 |
| 3881 | s:1000:28f6 | s:7403 | s:JZ | s:JZ 0x1000:28fb |
| 3882 | s:1000:28f8 | s:83ce40 | s:OR | s:OR SI,0x40 |
| 3883 | s:1000:28fb | s:c706a6250010 | s:MOV | s:MOV word ptr [0x25a6],0x1000 |
| 3884 | s:1000:2901 | s:c706a4256138 | s:MOV | s:MOV word ptr [0x25a4],0x3861 |
| 3885 | s:1000:2907 | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 3886 | s:1000:290a | s:268917 | s:MOV | s:MOV word ptr ES:[BX],DX |
| 3887 | s:1000:290d | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 3888 | s:1000:2910 | s:26893f | s:MOV | s:MOV word ptr ES:[BX],DI |
| 3889 | s:1000:2913 | s:8bc6 | s:MOV | s:MOV AX,SI |
| 3890 | s:1000:2915 | s:5f | s:POP | s:POP DI |
| 3891 | s:1000:2916 | s:5e | s:POP | s:POP SI |
| 3892 | s:1000:2917 | s:5d | s:POP | s:POP BP |
| 3893 | s:1000:2918 | s:c20c00 | s:RET | s:RET 0xc |
| 3894 | s:1000:291b | s:55 | s:PUSH | s:PUSH BP |
| 3895 | s:1000:291c | s:8bec | s:MOV | s:MOV BP,SP |
| 3896 | s:1000:291e | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 3897 | s:1000:2921 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 3898 | s:1000:2924 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 3899 | s:1000:2927 | s:16 | s:PUSH | s:PUSH SS |
| 3900 | s:1000:2928 | s:8d46fe | s:LEA | s:LEA AX,[BP + -0x2] |
| 3901 | s:1000:292b | s:50 | s:PUSH | s:PUSH AX |
| 3902 | s:1000:292c | s:16 | s:PUSH | s:PUSH SS |
| 3903 | s:1000:292d | s:8d46fc | s:LEA | s:LEA AX,[BP + -0x4] |
| 3904 | s:1000:2930 | s:50 | s:PUSH | s:PUSH AX |
| 3905 | s:1000:2931 | s:e82bff | s:CALL | s:CALL 0x1000:285f |
| 3906 | s:1000:2934 | s:c45e0e | s:LES | s:LES BX,[BP + 0xe] |
| 3907 | s:1000:2937 | s:26894702 | s:MOV | s:MOV word ptr ES:[BX + 0x2],AX |
| 3908 | s:1000:293b | s:0bc0 | s:OR | s:OR AX,AX |
| 3909 | s:1000:293d | s:742a | s:JZ | s:JZ 0x1000:2969 |
| 3910 | s:1000:293f | s:26807f0400 | s:CMP | s:CMP byte ptr ES:[BX + 0x4],0x0 |
| 3911 | s:1000:2944 | s:7d37 | s:JGE | s:JGE 0x1000:297d |
| 3912 | s:1000:2946 | s:ff76fc | s:PUSH | s:PUSH word ptr [BP + -0x4] |
| 3913 | s:1000:2949 | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 3914 | s:1000:294c | s:0b4604 | s:OR | s:OR AX,word ptr [BP + 0x4] |
| 3915 | s:1000:294f | s:50 | s:PUSH | s:PUSH AX |
| 3916 | s:1000:2950 | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 3917 | s:1000:2953 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 3918 | s:1000:2956 | s:90 | s:NOP | s:NOP |
| 3919 | s:1000:2957 | s:0e | s:PUSH | s:PUSH CS |
| 3920 | s:1000:2958 | s:e8f104 | s:CALL | s:CALL 0x1000:2e4c |
| 3921 | s:1000:295b | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 3922 | s:1000:295e | s:c45e0e | s:LES | s:LES BX,[BP + 0xe] |
| 3923 | s:1000:2961 | s:26884704 | s:MOV | s:MOV byte ptr ES:[BX + 0x4],AL |
| 3924 | s:1000:2965 | s:0ac0 | s:OR | s:OR AL,AL |
| 3925 | s:1000:2967 | s:7d14 | s:JGE | s:JGE 0x1000:297d |
| 3926 | s:1000:2969 | s:c45e0e | s:LES | s:LES BX,[BP + 0xe] |
| 3927 | s:1000:296c | s:26c64704ff | s:MOV | s:MOV byte ptr ES:[BX + 0x4],0xff |
| 3928 | s:1000:2971 | s:26c747020000 | s:MOV | s:MOV word ptr ES:[BX + 0x2],0x0 |
| 3929 | s:1000:2977 | s:33d2 | s:XOR | s:XOR DX,DX |
| 3930 | s:1000:2979 | s:33c0 | s:XOR | s:XOR AX,AX |
| 3931 | s:1000:297b | s:eb67 | s:JMP | s:JMP 0x1000:29e4 |
| 3932 | s:1000:297d | s:c45e0e | s:LES | s:LES BX,[BP + 0xe] |
| 3933 | s:1000:2980 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 3934 | s:1000:2984 | s:98 | s:CBW | s:CBW |
| 3935 | s:1000:2985 | s:50 | s:PUSH | s:PUSH AX |
| 3936 | s:1000:2986 | s:90 | s:NOP | s:NOP |
| 3937 | s:1000:2987 | s:0e | s:PUSH | s:PUSH CS |
| 3938 | s:1000:2988 | s:e8efda | s:CALL | s:CALL 0x1000:047a |
| 3939 | s:1000:298b | s:59 | s:POP | s:POP CX |
| 3940 | s:1000:298c | s:0bc0 | s:OR | s:OR AX,AX |
| 3941 | s:1000:298e | s:7409 | s:JZ | s:JZ 0x1000:2999 |
| 3942 | s:1000:2990 | s:c45e0e | s:LES | s:LES BX,[BP + 0xe] |
| 3943 | s:1000:2993 | s:26814f020002 | s:OR | s:OR word ptr ES:[BX + 0x2],0x200 |
| 3944 | s:1000:2999 | s:b80002 | s:MOV | s:MOV AX,0x200 |
| 3945 | s:1000:299c | s:50 | s:PUSH | s:PUSH AX |
| 3946 | s:1000:299d | s:c45e0e | s:LES | s:LES BX,[BP + 0xe] |
| 3947 | s:1000:29a0 | s:26f747020002 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x200 |
| 3948 | s:1000:29a6 | s:7405 | s:JZ | s:JZ 0x1000:29ad |
| 3949 | s:1000:29a8 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 3950 | s:1000:29ab | s:eb02 | s:JMP | s:JMP 0x1000:29af |
| 3951 | s:1000:29ad | s:33c0 | s:XOR | s:XOR AX,AX |
| 3952 | s:1000:29af | s:50 | s:PUSH | s:PUSH AX |
| 3953 | s:1000:29b0 | s:33c0 | s:XOR | s:XOR AX,AX |
| 3954 | s:1000:29b2 | s:50 | s:PUSH | s:PUSH AX |
| 3955 | s:1000:29b3 | s:50 | s:PUSH | s:PUSH AX |
| 3956 | s:1000:29b4 | s:ff7610 | s:PUSH | s:PUSH word ptr [BP + 0x10] |
| 3957 | s:1000:29b7 | s:ff760e | s:PUSH | s:PUSH word ptr [BP + 0xe] |
| 3958 | s:1000:29ba | s:90 | s:NOP | s:NOP |
| 3959 | s:1000:29bb | s:0e | s:PUSH | s:PUSH CS |
| 3960 | s:1000:29bc | s:e8f90a | s:CALL | s:CALL 0x1000:34b8 |
| 3961 | s:1000:29bf | s:83c40c | s:ADD | s:ADD SP,0xc |
| 3962 | s:1000:29c2 | s:0bc0 | s:OR | s:OR AX,AX |
| 3963 | s:1000:29c4 | s:740f | s:JZ | s:JZ 0x1000:29d5 |
| 3964 | s:1000:29c6 | s:ff7610 | s:PUSH | s:PUSH word ptr [BP + 0x10] |
| 3965 | s:1000:29c9 | s:ff760e | s:PUSH | s:PUSH word ptr [BP + 0xe] |
| 3966 | s:1000:29cc | s:90 | s:NOP | s:NOP |
| 3967 | s:1000:29cd | s:0e | s:PUSH | s:PUSH CS |
| 3968 | s:1000:29ce | s:e8d8fb | s:CALL | s:CALL 0x1000:25a9 |
| 3969 | s:1000:29d1 | s:59 | s:POP | s:POP CX |
| 3970 | s:1000:29d2 | s:59 | s:POP | s:POP CX |
| 3971 | s:1000:29d3 | s:eba2 | s:JMP | s:JMP 0x1000:2977 |
| 3972 | s:1000:29d5 | s:c45e0e | s:LES | s:LES BX,[BP + 0xe] |
| 3973 | s:1000:29d8 | s:26c747100000 | s:MOV | s:MOV word ptr ES:[BX + 0x10],0x0 |
| 3974 | s:1000:29de | s:8b5610 | s:MOV | s:MOV DX,word ptr [BP + 0x10] |
| 3975 | s:1000:29e1 | s:8b460e | s:MOV | s:MOV AX,word ptr [BP + 0xe] |
| 3976 | s:1000:29e4 | s:8be5 | s:MOV | s:MOV SP,BP |
| 3977 | s:1000:29e6 | s:5d | s:POP | s:POP BP |
| 3978 | s:1000:29e7 | s:c20e00 | s:RET | s:RET 0xe |
| 3979 | s:1000:29ea | s:55 | s:PUSH | s:PUSH BP |
| 3980 | s:1000:29eb | s:8bec | s:MOV | s:MOV BP,SP |
| 3981 | s:1000:29ed | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 3982 | s:1000:29f0 | s:8c5efe | s:MOV | s:MOV word ptr [BP + -0x2],DS |
| 3983 | s:1000:29f3 | s:c746fcac25 | s:MOV | s:MOV word ptr [BP + -0x4],0x25ac |
| 3984 | s:1000:29f8 | s:c45efc | s:LES | s:LES BX,[BP + -0x4] |
| 3985 | s:1000:29fb | s:26807f0400 | s:CMP | s:CMP byte ptr ES:[BX + 0x4],0x0 |
| 3986 | s:1000:2a00 | s:7c18 | s:JL | s:JL 0x1000:2a1a |
| 3987 | s:1000:2a02 | s:8b46fc | s:MOV | s:MOV AX,word ptr [BP + -0x4] |
| 3988 | s:1000:2a05 | s:8346fc14 | s:ADD | s:ADD word ptr [BP + -0x4],0x14 |
| 3989 | s:1000:2a09 | s:50 | s:PUSH | s:PUSH AX |
| 3990 | s:1000:2a0a | s:a13c27 | s:MOV | s:MOV AX,[0x273c] |
| 3991 | s:1000:2a0d | s:ba1400 | s:MOV | s:MOV DX,0x14 |
| 3992 | s:1000:2a10 | s:f7ea | s:IMUL | s:IMUL DX |
| 3993 | s:1000:2a12 | s:05ac25 | s:ADD | s:ADD AX,0x25ac |
| 3994 | s:1000:2a15 | s:5a | s:POP | s:POP DX |
| 3995 | s:1000:2a16 | s:3bd0 | s:CMP | s:CMP DX,AX |
| 3996 | s:1000:2a18 | s:72de | s:JC | s:JC 0x1000:29f8 |
| 3997 | s:1000:2a1a | s:c45efc | s:LES | s:LES BX,[BP + -0x4] |
| 3998 | s:1000:2a1d | s:26807f0400 | s:CMP | s:CMP byte ptr ES:[BX + 0x4],0x0 |
| 3999 | s:1000:2a22 | s:7c06 | s:JL | s:JL 0x1000:2a2a |
| 4000 | s:1000:2a24 | s:33d2 | s:XOR | s:XOR DX,DX |
| 4001 | s:1000:2a26 | s:33c0 | s:XOR | s:XOR AX,AX |
| 4002 | s:1000:2a28 | s:eb06 | s:JMP | s:JMP 0x1000:2a30 |
| 4003 | s:1000:2a2a | s:8b56fe | s:MOV | s:MOV DX,word ptr [BP + -0x2] |
| 4004 | s:1000:2a2d | s:8b46fc | s:MOV | s:MOV AX,word ptr [BP + -0x4] |
| 4005 | s:1000:2a30 | s:8be5 | s:MOV | s:MOV SP,BP |
| 4006 | s:1000:2a32 | s:5d | s:POP | s:POP BP |
| 4007 | s:1000:2a33 | s:c3 | s:RET | s:RET |
| 4008 | s:1000:2a34 | s:55 | s:PUSH | s:PUSH BP |
| 4009 | s:1000:2a35 | s:8bec | s:MOV | s:MOV BP,SP |
| 4010 | s:1000:2a37 | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 4011 | s:1000:2a3a | s:e8adff | s:CALL | s:CALL 0x1000:29ea |
| 4012 | s:1000:2a3d | s:8956fe | s:MOV | s:MOV word ptr [BP + -0x2],DX |
| 4013 | s:1000:2a40 | s:8946fc | s:MOV | s:MOV word ptr [BP + -0x4],AX |
| 4014 | s:1000:2a43 | s:0bc2 | s:OR | s:OR AX,DX |
| 4015 | s:1000:2a45 | s:7506 | s:JNZ | s:JNZ 0x1000:2a4d |
| 4016 | s:1000:2a47 | s:33d2 | s:XOR | s:XOR DX,DX |
| 4017 | s:1000:2a49 | s:33c0 | s:XOR | s:XOR AX,AX |
| 4018 | s:1000:2a4b | s:eb18 | s:JMP | s:JMP 0x1000:2a65 |
| 4019 | s:1000:2a4d | s:ff76fe | s:PUSH | s:PUSH word ptr [BP + -0x2] |
| 4020 | s:1000:2a50 | s:ff76fc | s:PUSH | s:PUSH word ptr [BP + -0x4] |
| 4021 | s:1000:2a53 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4022 | s:1000:2a56 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 4023 | s:1000:2a59 | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 4024 | s:1000:2a5c | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 4025 | s:1000:2a5f | s:33c0 | s:XOR | s:XOR AX,AX |
| 4026 | s:1000:2a61 | s:50 | s:PUSH | s:PUSH AX |
| 4027 | s:1000:2a62 | s:e8b6fe | s:CALL | s:CALL 0x1000:291b |
| 4028 | s:1000:2a65 | s:8be5 | s:MOV | s:MOV SP,BP |
| 4029 | s:1000:2a67 | s:5d | s:POP | s:POP BP |
| 4030 | s:1000:2a68 | s:cb | s:RETF | s:RETF |
| 4031 | s:1000:2a69 | s:55 | s:PUSH | s:PUSH BP |
| 4032 | s:1000:2a6a | s:8bec | s:MOV | s:MOV BP,SP |
| 4033 | s:1000:2a6c | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 4034 | s:1000:2a6f | s:56 | s:PUSH | s:PUSH SI |
| 4035 | s:1000:2a70 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4036 | s:1000:2a73 | s:26833f00 | s:CMP | s:CMP word ptr ES:[BX],0x0 |
| 4037 | s:1000:2a77 | s:7d0c | s:JGE | s:JGE 0x1000:2a85 |
| 4038 | s:1000:2a79 | s:268b4f06 | s:MOV | s:MOV CX,word ptr ES:[BX + 0x6] |
| 4039 | s:1000:2a7d | s:26030f | s:ADD | s:ADD CX,word ptr ES:[BX] |
| 4040 | s:1000:2a80 | s:41 | s:INC | s:INC CX |
| 4041 | s:1000:2a81 | s:8bf1 | s:MOV | s:MOV SI,CX |
| 4042 | s:1000:2a83 | s:eb0f | s:JMP | s:JMP 0x1000:2a94 |
| 4043 | s:1000:2a85 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4044 | s:1000:2a88 | s:268b07 | s:MOV | s:MOV AX,word ptr ES:[BX] |
| 4045 | s:1000:2a8b | s:99 | s:CWD | s:CWD |
| 4046 | s:1000:2a8c | s:33c2 | s:XOR | s:XOR AX,DX |
| 4047 | s:1000:2a8e | s:2bc2 | s:SUB | s:SUB AX,DX |
| 4048 | s:1000:2a90 | s:8bc8 | s:MOV | s:MOV CX,AX |
| 4049 | s:1000:2a92 | s:8bf0 | s:MOV | s:MOV SI,AX |
| 4050 | s:1000:2a94 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4051 | s:1000:2a97 | s:26f747024000 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x40 |
| 4052 | s:1000:2a9d | s:7543 | s:JNZ | s:JNZ 0x1000:2ae2 |
| 4053 | s:1000:2a9f | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4054 | s:1000:2aa2 | s:268b470e | s:MOV | s:MOV AX,word ptr ES:[BX + 0xe] |
| 4055 | s:1000:2aa6 | s:268b570c | s:MOV | s:MOV DX,word ptr ES:[BX + 0xc] |
| 4056 | s:1000:2aaa | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 4057 | s:1000:2aad | s:8956fc | s:MOV | s:MOV word ptr [BP + -0x4],DX |
| 4058 | s:1000:2ab0 | s:26833f00 | s:CMP | s:CMP word ptr ES:[BX],0x0 |
| 4059 | s:1000:2ab4 | s:7d25 | s:JGE | s:JGE 0x1000:2adb |
| 4060 | s:1000:2ab6 | s:eb0d | s:JMP | s:JMP 0x1000:2ac5 |
| 4061 | s:1000:2ab8 | s:ff4efc | s:DEC | s:DEC word ptr [BP + -0x4] |
| 4062 | s:1000:2abb | s:c45efc | s:LES | s:LES BX,[BP + -0x4] |
| 4063 | s:1000:2abe | s:26803f0a | s:CMP | s:CMP byte ptr ES:[BX],0xa |
| 4064 | s:1000:2ac2 | s:7501 | s:JNZ | s:JNZ 0x1000:2ac5 |
| 4065 | s:1000:2ac4 | s:46 | s:INC | s:INC SI |
| 4066 | s:1000:2ac5 | s:8bc1 | s:MOV | s:MOV AX,CX |
| 4067 | s:1000:2ac7 | s:49 | s:DEC | s:DEC CX |
| 4068 | s:1000:2ac8 | s:0bc0 | s:OR | s:OR AX,AX |
| 4069 | s:1000:2aca | s:75ec | s:JNZ | s:JNZ 0x1000:2ab8 |
| 4070 | s:1000:2acc | s:eb14 | s:JMP | s:JMP 0x1000:2ae2 |
| 4071 | s:1000:2ace | s:c45efc | s:LES | s:LES BX,[BP + -0x4] |
| 4072 | s:1000:2ad1 | s:ff46fc | s:INC | s:INC word ptr [BP + -0x4] |
| 4073 | s:1000:2ad4 | s:26803f0a | s:CMP | s:CMP byte ptr ES:[BX],0xa |
| 4074 | s:1000:2ad8 | s:7501 | s:JNZ | s:JNZ 0x1000:2adb |
| 4075 | s:1000:2ada | s:46 | s:INC | s:INC SI |
| 4076 | s:1000:2adb | s:8bc1 | s:MOV | s:MOV AX,CX |
| 4077 | s:1000:2add | s:49 | s:DEC | s:DEC CX |
| 4078 | s:1000:2ade | s:0bc0 | s:OR | s:OR AX,AX |
| 4079 | s:1000:2ae0 | s:75ec | s:JNZ | s:JNZ 0x1000:2ace |
| 4080 | s:1000:2ae2 | s:8bc6 | s:MOV | s:MOV AX,SI |
| 4081 | s:1000:2ae4 | s:5e | s:POP | s:POP SI |
| 4082 | s:1000:2ae5 | s:8be5 | s:MOV | s:MOV SP,BP |
| 4083 | s:1000:2ae7 | s:5d | s:POP | s:POP BP |
| 4084 | s:1000:2ae8 | s:c20400 | s:RET | s:RET 0x4 |
| 4085 | s:1000:2aeb | s:55 | s:PUSH | s:PUSH BP |
| 4086 | s:1000:2aec | s:8bec | s:MOV | s:MOV BP,SP |
| 4087 | s:1000:2aee | s:56 | s:PUSH | s:PUSH SI |
| 4088 | s:1000:2aef | s:8b760e | s:MOV | s:MOV SI,word ptr [BP + 0xe] |
| 4089 | s:1000:2af2 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4090 | s:1000:2af5 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 4091 | s:1000:2af8 | s:90 | s:NOP | s:NOP |
| 4092 | s:1000:2af9 | s:0e | s:PUSH | s:PUSH CS |
| 4093 | s:1000:2afa | s:e857fb | s:CALL | s:CALL 0x1000:2654 |
| 4094 | s:1000:2afd | s:59 | s:POP | s:POP CX |
| 4095 | s:1000:2afe | s:59 | s:POP | s:POP CX |
| 4096 | s:1000:2aff | s:0bc0 | s:OR | s:OR AX,AX |
| 4097 | s:1000:2b01 | s:7405 | s:JZ | s:JZ 0x1000:2b08 |
| 4098 | s:1000:2b03 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 4099 | s:1000:2b06 | s:eb60 | s:JMP | s:JMP 0x1000:2b68 |
| 4100 | s:1000:2b08 | s:83fe01 | s:CMP | s:CMP SI,0x1 |
| 4101 | s:1000:2b0b | s:7517 | s:JNZ | s:JNZ 0x1000:2b24 |
| 4102 | s:1000:2b0d | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4103 | s:1000:2b10 | s:26833f00 | s:CMP | s:CMP word ptr ES:[BX],0x0 |
| 4104 | s:1000:2b14 | s:7e0e | s:JLE | s:JLE 0x1000:2b24 |
| 4105 | s:1000:2b16 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4106 | s:1000:2b19 | s:53 | s:PUSH | s:PUSH BX |
| 4107 | s:1000:2b1a | s:e84cff | s:CALL | s:CALL 0x1000:2a69 |
| 4108 | s:1000:2b1d | s:99 | s:CWD | s:CWD |
| 4109 | s:1000:2b1e | s:29460a | s:SUB | s:SUB word ptr [BP + 0xa],AX |
| 4110 | s:1000:2b21 | s:19560c | s:SBB | s:SBB word ptr [BP + 0xc],DX |
| 4111 | s:1000:2b24 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4112 | s:1000:2b27 | s:268167025ffe | s:AND | s:AND word ptr ES:[BX + 0x2],0xfe5f |
| 4113 | s:1000:2b2d | s:26c7070000 | s:MOV | s:MOV word ptr ES:[BX],0x0 |
| 4114 | s:1000:2b32 | s:268b470a | s:MOV | s:MOV AX,word ptr ES:[BX + 0xa] |
| 4115 | s:1000:2b36 | s:268b5708 | s:MOV | s:MOV DX,word ptr ES:[BX + 0x8] |
| 4116 | s:1000:2b3a | s:2689470e | s:MOV | s:MOV word ptr ES:[BX + 0xe],AX |
| 4117 | s:1000:2b3e | s:2689570c | s:MOV | s:MOV word ptr ES:[BX + 0xc],DX |
| 4118 | s:1000:2b42 | s:56 | s:PUSH | s:PUSH SI |
| 4119 | s:1000:2b43 | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 4120 | s:1000:2b46 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 4121 | s:1000:2b49 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4122 | s:1000:2b4d | s:98 | s:CBW | s:CBW |
| 4123 | s:1000:2b4e | s:50 | s:PUSH | s:PUSH AX |
| 4124 | s:1000:2b4f | s:90 | s:NOP | s:NOP |
| 4125 | s:1000:2b50 | s:0e | s:PUSH | s:PUSH CS |
| 4126 | s:1000:2b51 | s:e8d9d9 | s:CALL | s:CALL 0x1000:052d |
| 4127 | s:1000:2b54 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 4128 | s:1000:2b57 | s:83faff | s:CMP | s:CMP DX,-0x1 |
| 4129 | s:1000:2b5a | s:750a | s:JNZ | s:JNZ 0x1000:2b66 |
| 4130 | s:1000:2b5c | s:3dffff | s:CMP | s:CMP AX,0xffff |
| 4131 | s:1000:2b5f | s:7505 | s:JNZ | s:JNZ 0x1000:2b66 |
| 4132 | s:1000:2b61 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 4133 | s:1000:2b64 | s:eb02 | s:JMP | s:JMP 0x1000:2b68 |
| 4134 | s:1000:2b66 | s:33c0 | s:XOR | s:XOR AX,AX |
| 4135 | s:1000:2b68 | s:5e | s:POP | s:POP SI |
| 4136 | s:1000:2b69 | s:5d | s:POP | s:POP BP |
| 4137 | s:1000:2b6a | s:cb | s:RETF | s:RETF |
| 4138 | s:1000:2b6b | s:55 | s:PUSH | s:PUSH BP |
| 4139 | s:1000:2b6c | s:8bec | s:MOV | s:MOV BP,SP |
| 4140 | s:1000:2b6e | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 4141 | s:1000:2b71 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4142 | s:1000:2b74 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4143 | s:1000:2b78 | s:98 | s:CBW | s:CBW |
| 4144 | s:1000:2b79 | s:50 | s:PUSH | s:PUSH AX |
| 4145 | s:1000:2b7a | s:90 | s:NOP | s:NOP |
| 4146 | s:1000:2b7b | s:0e | s:PUSH | s:PUSH CS |
| 4147 | s:1000:2b7c | s:e8c4db | s:CALL | s:CALL 0x1000:0743 |
| 4148 | s:1000:2b7f | s:59 | s:POP | s:POP CX |
| 4149 | s:1000:2b80 | s:8956fe | s:MOV | s:MOV word ptr [BP + -0x2],DX |
| 4150 | s:1000:2b83 | s:8946fc | s:MOV | s:MOV word ptr [BP + -0x4],AX |
| 4151 | s:1000:2b86 | s:83faff | s:CMP | s:CMP DX,-0x1 |
| 4152 | s:1000:2b89 | s:7505 | s:JNZ | s:JNZ 0x1000:2b90 |
| 4153 | s:1000:2b8b | s:3dffff | s:CMP | s:CMP AX,0xffff |
| 4154 | s:1000:2b8e | s:7429 | s:JZ | s:JZ 0x1000:2bb9 |
| 4155 | s:1000:2b90 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4156 | s:1000:2b93 | s:26833f00 | s:CMP | s:CMP word ptr ES:[BX],0x0 |
| 4157 | s:1000:2b97 | s:7d10 | s:JGE | s:JGE 0x1000:2ba9 |
| 4158 | s:1000:2b99 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4159 | s:1000:2b9c | s:53 | s:PUSH | s:PUSH BX |
| 4160 | s:1000:2b9d | s:e8c9fe | s:CALL | s:CALL 0x1000:2a69 |
| 4161 | s:1000:2ba0 | s:99 | s:CWD | s:CWD |
| 4162 | s:1000:2ba1 | s:0146fc | s:ADD | s:ADD word ptr [BP + -0x4],AX |
| 4163 | s:1000:2ba4 | s:1156fe | s:ADC | s:ADC word ptr [BP + -0x2],DX |
| 4164 | s:1000:2ba7 | s:eb10 | s:JMP | s:JMP 0x1000:2bb9 |
| 4165 | s:1000:2ba9 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4166 | s:1000:2bac | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 4167 | s:1000:2baf | s:e8b7fe | s:CALL | s:CALL 0x1000:2a69 |
| 4168 | s:1000:2bb2 | s:99 | s:CWD | s:CWD |
| 4169 | s:1000:2bb3 | s:2946fc | s:SUB | s:SUB word ptr [BP + -0x4],AX |
| 4170 | s:1000:2bb6 | s:1956fe | s:SBB | s:SBB word ptr [BP + -0x2],DX |
| 4171 | s:1000:2bb9 | s:8b56fe | s:MOV | s:MOV DX,word ptr [BP + -0x2] |
| 4172 | s:1000:2bbc | s:8b46fc | s:MOV | s:MOV AX,word ptr [BP + -0x4] |
| 4173 | s:1000:2bbf | s:8be5 | s:MOV | s:MOV SP,BP |
| 4174 | s:1000:2bc1 | s:5d | s:POP | s:POP BP |
| 4175 | s:1000:2bc2 | s:cb | s:RETF | s:RETF |
| 4176 | s:1000:2bc3 | s:55 | s:PUSH | s:PUSH BP |
| 4177 | s:1000:2bc4 | s:8bec | s:MOV | s:MOV BP,SP |
| 4178 | s:1000:2bc6 | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 4179 | s:1000:2bc9 | s:56 | s:PUSH | s:PUSH SI |
| 4180 | s:1000:2bca | s:be1400 | s:MOV | s:MOV SI,0x14 |
| 4181 | s:1000:2bcd | s:8c5efe | s:MOV | s:MOV word ptr [BP + -0x2],DS |
| 4182 | s:1000:2bd0 | s:c746fcac25 | s:MOV | s:MOV word ptr [BP + -0x4],0x25ac |
| 4183 | s:1000:2bd5 | s:eb1e | s:JMP | s:JMP 0x1000:2bf5 |
| 4184 | s:1000:2bd7 | s:c45efc | s:LES | s:LES BX,[BP + -0x4] |
| 4185 | s:1000:2bda | s:268b4702 | s:MOV | s:MOV AX,word ptr ES:[BX + 0x2] |
| 4186 | s:1000:2bde | s:250003 | s:AND | s:AND AX,0x300 |
| 4187 | s:1000:2be1 | s:3d0003 | s:CMP | s:CMP AX,0x300 |
| 4188 | s:1000:2be4 | s:750b | s:JNZ | s:JNZ 0x1000:2bf1 |
| 4189 | s:1000:2be6 | s:ff76fe | s:PUSH | s:PUSH word ptr [BP + -0x2] |
| 4190 | s:1000:2be9 | s:53 | s:PUSH | s:PUSH BX |
| 4191 | s:1000:2bea | s:90 | s:NOP | s:NOP |
| 4192 | s:1000:2beb | s:0e | s:PUSH | s:PUSH CS |
| 4193 | s:1000:2bec | s:e865fa | s:CALL | s:CALL 0x1000:2654 |
| 4194 | s:1000:2bef | s:59 | s:POP | s:POP CX |
| 4195 | s:1000:2bf0 | s:59 | s:POP | s:POP CX |
| 4196 | s:1000:2bf1 | s:8346fc14 | s:ADD | s:ADD word ptr [BP + -0x4],0x14 |
| 4197 | s:1000:2bf5 | s:8bc6 | s:MOV | s:MOV AX,SI |
| 4198 | s:1000:2bf7 | s:4e | s:DEC | s:DEC SI |
| 4199 | s:1000:2bf8 | s:0bc0 | s:OR | s:OR AX,AX |
| 4200 | s:1000:2bfa | s:75db | s:JNZ | s:JNZ 0x1000:2bd7 |
| 4201 | s:1000:2bfc | s:5e | s:POP | s:POP SI |
| 4202 | s:1000:2bfd | s:8be5 | s:MOV | s:MOV SP,BP |
| 4203 | s:1000:2bff | s:5d | s:POP | s:POP BP |
| 4204 | s:1000:2c00 | s:c3 | s:RET | s:RET |
| 4205 | s:1000:2c01 | s:55 | s:PUSH | s:PUSH BP |
| 4206 | s:1000:2c02 | s:8bec | s:MOV | s:MOV BP,SP |
| 4207 | s:1000:2c04 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4208 | s:1000:2c07 | s:26f747020002 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x200 |
| 4209 | s:1000:2c0d | s:7403 | s:JZ | s:JZ 0x1000:2c12 |
| 4210 | s:1000:2c0f | s:e8b1ff | s:CALL | s:CALL 0x1000:2bc3 |
| 4211 | s:1000:2c12 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4212 | s:1000:2c15 | s:26ff7706 | s:PUSH | s:PUSH word ptr ES:[BX + 0x6] |
| 4213 | s:1000:2c19 | s:268b470a | s:MOV | s:MOV AX,word ptr ES:[BX + 0xa] |
| 4214 | s:1000:2c1d | s:268b5708 | s:MOV | s:MOV DX,word ptr ES:[BX + 0x8] |
| 4215 | s:1000:2c21 | s:2689470e | s:MOV | s:MOV word ptr ES:[BX + 0xe],AX |
| 4216 | s:1000:2c25 | s:2689570c | s:MOV | s:MOV word ptr ES:[BX + 0xc],DX |
| 4217 | s:1000:2c29 | s:50 | s:PUSH | s:PUSH AX |
| 4218 | s:1000:2c2a | s:52 | s:PUSH | s:PUSH DX |
| 4219 | s:1000:2c2b | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4220 | s:1000:2c2f | s:98 | s:CBW | s:CBW |
| 4221 | s:1000:2c30 | s:50 | s:PUSH | s:PUSH AX |
| 4222 | s:1000:2c31 | s:90 | s:NOP | s:NOP |
| 4223 | s:1000:2c32 | s:0e | s:PUSH | s:PUSH CS |
| 4224 | s:1000:2c33 | s:e8b107 | s:CALL | s:CALL 0x1000:33e7 |
| 4225 | s:1000:2c36 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 4226 | s:1000:2c39 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4227 | s:1000:2c3c | s:268907 | s:MOV | s:MOV word ptr ES:[BX],AX |
| 4228 | s:1000:2c3f | s:0bc0 | s:OR | s:OR AX,AX |
| 4229 | s:1000:2c41 | s:7e09 | s:JLE | s:JLE 0x1000:2c4c |
| 4230 | s:1000:2c43 | s:26836702df | s:AND | s:AND word ptr ES:[BX + 0x2],0xffdf |
| 4231 | s:1000:2c48 | s:33c0 | s:XOR | s:XOR AX,AX |
| 4232 | s:1000:2c4a | s:eb29 | s:JMP | s:JMP 0x1000:2c75 |
| 4233 | s:1000:2c4c | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4234 | s:1000:2c4f | s:26833f00 | s:CMP | s:CMP word ptr ES:[BX],0x0 |
| 4235 | s:1000:2c53 | s:7510 | s:JNZ | s:JNZ 0x1000:2c65 |
| 4236 | s:1000:2c55 | s:268b4702 | s:MOV | s:MOV AX,word ptr ES:[BX + 0x2] |
| 4237 | s:1000:2c59 | s:257ffe | s:AND | s:AND AX,0xfe7f |
| 4238 | s:1000:2c5c | s:0d2000 | s:OR | s:OR AX,0x20 |
| 4239 | s:1000:2c5f | s:26894702 | s:MOV | s:MOV word ptr ES:[BX + 0x2],AX |
| 4240 | s:1000:2c63 | s:eb0d | s:JMP | s:JMP 0x1000:2c72 |
| 4241 | s:1000:2c65 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4242 | s:1000:2c68 | s:26c7070000 | s:MOV | s:MOV word ptr ES:[BX],0x0 |
| 4243 | s:1000:2c6d | s:26834f0210 | s:OR | s:OR word ptr ES:[BX + 0x2],0x10 |
| 4244 | s:1000:2c72 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 4245 | s:1000:2c75 | s:5d | s:POP | s:POP BP |
| 4246 | s:1000:2c76 | s:c20400 | s:RET | s:RET 0x4 |
| 4247 | s:1000:2c79 | s:55 | s:PUSH | s:PUSH BP |
| 4248 | s:1000:2c7a | s:8bec | s:MOV | s:MOV BP,SP |
| 4249 | s:1000:2c7c | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4250 | s:1000:2c7f | s:26ff07 | s:INC | s:INC word ptr ES:[BX] |
| 4251 | s:1000:2c82 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4252 | s:1000:2c85 | s:53 | s:PUSH | s:PUSH BX |
| 4253 | s:1000:2c86 | s:0e | s:PUSH | s:PUSH CS |
| 4254 | s:1000:2c87 | s:e80700 | s:CALL | s:CALL 0x1000:2c91 |
| 4255 | s:1000:2c8a | s:59 | s:POP | s:POP CX |
| 4256 | s:1000:2c8b | s:59 | s:POP | s:POP CX |
| 4257 | s:1000:2c8c | s:5d | s:POP | s:POP BP |
| 4258 | s:1000:2c8d | s:cb | s:RETF | s:RETF |
| 4259 | s:1000:2c91 | s:55 | s:PUSH | s:PUSH BP |
| 4260 | s:1000:2c92 | s:8bec | s:MOV | s:MOV BP,SP |
| 4261 | s:1000:2c94 | s:56 | s:PUSH | s:PUSH SI |
| 4262 | s:1000:2c95 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 4263 | s:1000:2c98 | s:0b4608 | s:OR | s:OR AX,word ptr [BP + 0x8] |
| 4264 | s:1000:2c9b | s:7506 | s:JNZ | s:JNZ 0x1000:2ca3 |
| 4265 | s:1000:2c9d | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 4266 | s:1000:2ca0 | s:e9d900 | s:JMP | s:JMP 0x1000:2d7c |
| 4267 | s:1000:2ca3 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4268 | s:1000:2ca6 | s:26833f00 | s:CMP | s:CMP word ptr ES:[BX],0x0 |
| 4269 | s:1000:2caa | s:7e1a | s:JLE | s:JLE 0x1000:2cc6 |
| 4270 | s:1000:2cac | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4271 | s:1000:2caf | s:26ff0f | s:DEC | s:DEC word ptr ES:[BX] |
| 4272 | s:1000:2cb2 | s:268b470e | s:MOV | s:MOV AX,word ptr ES:[BX + 0xe] |
| 4273 | s:1000:2cb6 | s:268b770c | s:MOV | s:MOV SI,word ptr ES:[BX + 0xc] |
| 4274 | s:1000:2cba | s:26ff470c | s:INC | s:INC word ptr ES:[BX + 0xc] |
| 4275 | s:1000:2cbe | s:8ec0 | s:MOV | s:MOV ES,AX |
| 4276 | s:1000:2cc0 | s:268a04 | s:MOV | s:MOV AL,byte ptr ES:[SI] |
| 4277 | s:1000:2cc3 | s:e9b400 | s:JMP | s:JMP 0x1000:2d7a |
| 4278 | s:1000:2cc6 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4279 | s:1000:2cc9 | s:26833f00 | s:CMP | s:CMP word ptr ES:[BX],0x0 |
| 4280 | s:1000:2ccd | s:7c6f | s:JL | s:JL 0x1000:2d3e |
| 4281 | s:1000:2ccf | s:26f747021001 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x110 |
| 4282 | s:1000:2cd5 | s:7567 | s:JNZ | s:JNZ 0x1000:2d3e |
| 4283 | s:1000:2cd7 | s:26f747020100 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x1 |
| 4284 | s:1000:2cdd | s:745f | s:JZ | s:JZ 0x1000:2d3e |
| 4285 | s:1000:2cdf | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4286 | s:1000:2ce2 | s:26814f028000 | s:OR | s:OR word ptr ES:[BX + 0x2],0x80 |
| 4287 | s:1000:2ce8 | s:26837f0600 | s:CMP | s:CMP word ptr ES:[BX + 0x6],0x0 |
| 4288 | s:1000:2ced | s:740f | s:JZ | s:JZ 0x1000:2cfe |
| 4289 | s:1000:2cef | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4290 | s:1000:2cf2 | s:53 | s:PUSH | s:PUSH BX |
| 4291 | s:1000:2cf3 | s:e80bff | s:CALL | s:CALL 0x1000:2c01 |
| 4292 | s:1000:2cf6 | s:0bc0 | s:OR | s:OR AX,AX |
| 4293 | s:1000:2cf8 | s:74b2 | s:JZ | s:JZ 0x1000:2cac |
| 4294 | s:1000:2cfa | s:eba1 | s:JMP | s:JMP 0x1000:2c9d |
| 4295 | s:1000:2cfe | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4296 | s:1000:2d01 | s:26f747020002 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x200 |
| 4297 | s:1000:2d07 | s:7403 | s:JZ | s:JZ 0x1000:2d0c |
| 4298 | s:1000:2d09 | s:e8b7fe | s:CALL | s:CALL 0x1000:2bc3 |
| 4299 | s:1000:2d0c | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 4300 | s:1000:2d0f | s:50 | s:PUSH | s:PUSH AX |
| 4301 | s:1000:2d10 | s:1e | s:PUSH | s:PUSH DS |
| 4302 | s:1000:2d11 | s:b8b029 | s:MOV | s:MOV AX,0x29b0 |
| 4303 | s:1000:2d14 | s:50 | s:PUSH | s:PUSH AX |
| 4304 | s:1000:2d15 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4305 | s:1000:2d18 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4306 | s:1000:2d1c | s:98 | s:CBW | s:CBW |
| 4307 | s:1000:2d1d | s:50 | s:PUSH | s:PUSH AX |
| 4308 | s:1000:2d1e | s:90 | s:NOP | s:NOP |
| 4309 | s:1000:2d1f | s:0e | s:PUSH | s:PUSH CS |
| 4310 | s:1000:2d20 | s:e8c406 | s:CALL | s:CALL 0x1000:33e7 |
| 4311 | s:1000:2d23 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 4312 | s:1000:2d26 | s:0bc0 | s:OR | s:OR AX,AX |
| 4313 | s:1000:2d28 | s:7533 | s:JNZ | s:JNZ 0x1000:2d5d |
| 4314 | s:1000:2d2a | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4315 | s:1000:2d2d | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4316 | s:1000:2d31 | s:98 | s:CBW | s:CBW |
| 4317 | s:1000:2d32 | s:50 | s:PUSH | s:PUSH AX |
| 4318 | s:1000:2d33 | s:90 | s:NOP | s:NOP |
| 4319 | s:1000:2d34 | s:0e | s:PUSH | s:PUSH CS |
| 4320 | s:1000:2d35 | s:e8faf7 | s:CALL | s:CALL 0x1000:2532 |
| 4321 | s:1000:2d38 | s:59 | s:POP | s:POP CX |
| 4322 | s:1000:2d39 | s:3d0100 | s:CMP | s:CMP AX,0x1 |
| 4323 | s:1000:2d3c | s:740b | s:JZ | s:JZ 0x1000:2d49 |
| 4324 | s:1000:2d3e | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4325 | s:1000:2d41 | s:26834f0210 | s:OR | s:OR word ptr ES:[BX + 0x2],0x10 |
| 4326 | s:1000:2d46 | s:e954ff | s:JMP | s:JMP 0x1000:2c9d |
| 4327 | s:1000:2d49 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4328 | s:1000:2d4c | s:268b4702 | s:MOV | s:MOV AX,word ptr ES:[BX + 0x2] |
| 4329 | s:1000:2d50 | s:257ffe | s:AND | s:AND AX,0xfe7f |
| 4330 | s:1000:2d53 | s:0d2000 | s:OR | s:OR AX,0x20 |
| 4331 | s:1000:2d56 | s:26894702 | s:MOV | s:MOV word ptr ES:[BX + 0x2],AX |
| 4332 | s:1000:2d5a | s:e940ff | s:JMP | s:JMP 0x1000:2c9d |
| 4333 | s:1000:2d5d | s:803eb0290d | s:CMP | s:CMP byte ptr [0x29b0],0xd |
| 4334 | s:1000:2d62 | s:750b | s:JNZ | s:JNZ 0x1000:2d6f |
| 4335 | s:1000:2d64 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4336 | s:1000:2d67 | s:26f747024000 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x40 |
| 4337 | s:1000:2d6d | s:748f | s:JZ | s:JZ 0x1000:2cfe |
| 4338 | s:1000:2d6f | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 4339 | s:1000:2d72 | s:26836702df | s:AND | s:AND word ptr ES:[BX + 0x2],0xffdf |
| 4340 | s:1000:2d77 | s:a0b029 | s:MOV | s:MOV AL,[0x29b0] |
| 4341 | s:1000:2d7a | s:b400 | s:MOV | s:MOV AH,0x0 |
| 4342 | s:1000:2d7c | s:5e | s:POP | s:POP SI |
| 4343 | s:1000:2d7d | s:5d | s:POP | s:POP BP |
| 4344 | s:1000:2d7e | s:cb | s:RETF | s:RETF |
| 4345 | s:1000:2d8b | s:55 | s:PUSH | s:PUSH BP |
| 4346 | s:1000:2d8c | s:8bec | s:MOV | s:MOV BP,SP |
| 4347 | s:1000:2d8e | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 4348 | s:1000:2d91 | s:56 | s:PUSH | s:PUSH SI |
| 4349 | s:1000:2d92 | s:57 | s:PUSH | s:PUSH DI |
| 4350 | s:1000:2d93 | s:c47e06 | s:LES | s:LES DI,[BP + 0x6] |
| 4351 | s:1000:2d96 | s:8cc0 | s:MOV | s:MOV AX,ES |
| 4352 | s:1000:2d98 | s:0bc7 | s:OR | s:OR AX,DI |
| 4353 | s:1000:2d9a | s:7420 | s:JZ | s:JZ 0x1000:2dbc |
| 4354 | s:1000:2d9c | s:b000 | s:MOV | s:MOV AL,0x0 |
| 4355 | s:1000:2d9e | s:268a25 | s:MOV | s:MOV AH,byte ptr ES:[DI] |
| 4356 | s:1000:2da1 | s:b9ffff | s:MOV | s:MOV CX,0xffff |
| 4357 | s:1000:2da4 | s:fc | s:CLD | s:CLD |
| 4358 | s:1000:2da5 | s:f2ae | s:SCASB.REPNE | s:SCASB.REPNE ES:DI |
| 4359 | s:1000:2da7 | s:f7d1 | s:NOT | s:NOT CX |
| 4360 | s:1000:2da9 | s:49 | s:DEC | s:DEC CX |
| 4361 | s:1000:2daa | s:7410 | s:JZ | s:JZ 0x1000:2dbc |
| 4362 | s:1000:2dac | s:c43e9e28 | s:LES | s:LES DI,[0x289e] |
| 4363 | s:1000:2db0 | s:8c46fe | s:MOV | s:MOV word ptr [BP + -0x2],ES |
| 4364 | s:1000:2db3 | s:8cc3 | s:MOV | s:MOV BX,ES |
| 4365 | s:1000:2db5 | s:0bdf | s:OR | s:OR BX,DI |
| 4366 | s:1000:2db7 | s:897efc | s:MOV | s:MOV word ptr [BP + -0x4],DI |
| 4367 | s:1000:2dba | s:750d | s:JNZ | s:JNZ 0x1000:2dc9 |
| 4368 | s:1000:2dbc | s:33d2 | s:XOR | s:XOR DX,DX |
| 4369 | s:1000:2dbe | s:33c0 | s:XOR | s:XOR AX,AX |
| 4370 | s:1000:2dc0 | s:eb33 | s:JMP | s:JMP 0x1000:2df5 |
| 4371 | s:1000:2dc2 | s:8346fc04 | s:ADD | s:ADD word ptr [BP + -0x4],0x4 |
| 4372 | s:1000:2dc6 | s:c47efc | s:LES | s:LES DI,[BP + -0x4] |
| 4373 | s:1000:2dc9 | s:26c43d | s:LES | s:LES DI,ES:[DI] |
| 4374 | s:1000:2dcc | s:8cc3 | s:MOV | s:MOV BX,ES |
| 4375 | s:1000:2dce | s:0bdf | s:OR | s:OR BX,DI |
| 4376 | s:1000:2dd0 | s:74ea | s:JZ | s:JZ 0x1000:2dbc |
| 4377 | s:1000:2dd2 | s:268a05 | s:MOV | s:MOV AL,byte ptr ES:[DI] |
| 4378 | s:1000:2dd5 | s:0ac0 | s:OR | s:OR AL,AL |
| 4379 | s:1000:2dd7 | s:74e3 | s:JZ | s:JZ 0x1000:2dbc |
| 4380 | s:1000:2dd9 | s:3ae0 | s:CMP | s:CMP AH,AL |
| 4381 | s:1000:2ddb | s:75e5 | s:JNZ | s:JNZ 0x1000:2dc2 |
| 4382 | s:1000:2ddd | s:8bd9 | s:MOV | s:MOV BX,CX |
| 4383 | s:1000:2ddf | s:2680393d | s:CMP | s:CMP byte ptr ES:[BX + DI],0x3d |
| 4384 | s:1000:2de3 | s:75dd | s:JNZ | s:JNZ 0x1000:2dc2 |
| 4385 | s:1000:2de5 | s:1e | s:PUSH | s:PUSH DS |
| 4386 | s:1000:2de6 | s:c57606 | s:LDS | s:LDS SI,[BP + 0x6] |
| 4387 | s:1000:2de9 | s:f3a6 | s:CMPSB.REPE | s:CMPSB.REPE ES:DI,SI |
| 4388 | s:1000:2deb | s:1f | s:POP | s:POP DS |
| 4389 | s:1000:2dec | s:87cb | s:XCHG | s:XCHG BX,CX |
| 4390 | s:1000:2dee | s:75d2 | s:JNZ | s:JNZ 0x1000:2dc2 |
| 4391 | s:1000:2df0 | s:47 | s:INC | s:INC DI |
| 4392 | s:1000:2df1 | s:8bc7 | s:MOV | s:MOV AX,DI |
| 4393 | s:1000:2df3 | s:8cc2 | s:MOV | s:MOV DX,ES |
| 4394 | s:1000:2df5 | s:5f | s:POP | s:POP DI |
| 4395 | s:1000:2df6 | s:5e | s:POP | s:POP SI |
| 4396 | s:1000:2df7 | s:8be5 | s:MOV | s:MOV SP,BP |
| 4397 | s:1000:2df9 | s:5d | s:POP | s:POP BP |
| 4398 | s:1000:2dfa | s:cb | s:RETF | s:RETF |
| 4399 | s:1000:2dfb | s:55 | s:PUSH | s:PUSH BP |
| 4400 | s:1000:2dfc | s:8bec | s:MOV | s:MOV BP,SP |
| 4401 | s:1000:2dfe | s:56 | s:PUSH | s:PUSH SI |
| 4402 | s:1000:2dff | s:57 | s:PUSH | s:PUSH DI |
| 4403 | s:1000:2e00 | s:8cda | s:MOV | s:MOV DX,DS |
| 4404 | s:1000:2e02 | s:c47e06 | s:LES | s:LES DI,[BP + 0x6] |
| 4405 | s:1000:2e05 | s:c5760a | s:LDS | s:LDS SI,[BP + 0xa] |
| 4406 | s:1000:2e08 | s:8b4e0e | s:MOV | s:MOV CX,word ptr [BP + 0xe] |
| 4407 | s:1000:2e0b | s:d1e9 | s:SHR | s:SHR CX,0x1 |
| 4408 | s:1000:2e0d | s:fc | s:CLD | s:CLD |
| 4409 | s:1000:2e0e | s:f3a5 | s:MOVSW.REP | s:MOVSW.REP ES:DI,SI |
| 4410 | s:1000:2e10 | s:7301 | s:JNC | s:JNC 0x1000:2e13 |
| 4411 | s:1000:2e12 | s:a4 | s:MOVSB | s:MOVSB ES:DI,SI |
| 4412 | s:1000:2e13 | s:8eda | s:MOV | s:MOV DS,DX |
| 4413 | s:1000:2e15 | s:8b5608 | s:MOV | s:MOV DX,word ptr [BP + 0x8] |
| 4414 | s:1000:2e18 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 4415 | s:1000:2e1b | s:5f | s:POP | s:POP DI |
| 4416 | s:1000:2e1c | s:5e | s:POP | s:POP SI |
| 4417 | s:1000:2e1d | s:5d | s:POP | s:POP BP |
| 4418 | s:1000:2e1e | s:cb | s:RETF | s:RETF |
| 4419 | s:1000:2e1f | s:55 | s:PUSH | s:PUSH BP |
| 4420 | s:1000:2e20 | s:8bec | s:MOV | s:MOV BP,SP |
| 4421 | s:1000:2e22 | s:1e | s:PUSH | s:PUSH DS |
| 4422 | s:1000:2e23 | s:8b4e04 | s:MOV | s:MOV CX,word ptr [BP + 0x4] |
| 4423 | s:1000:2e26 | s:b43c | s:MOV | s:MOV AH,0x3c |
| 4424 | s:1000:2e28 | s:c55606 | s:LDS | s:LDS DX,[BP + 0x6] |
| 4425 | s:1000:2e2b | s:cd21 | s:INT | s:INT 0x21 |
| 4426 | s:1000:2e2d | s:1f | s:POP | s:POP DS |
| 4427 | s:1000:2e2e | s:7202 | s:JC | s:JC 0x1000:2e32 |
| 4428 | s:1000:2e30 | s:eb04 | s:JMP | s:JMP 0x1000:2e36 |
| 4429 | s:1000:2e32 | s:50 | s:PUSH | s:PUSH AX |
| 4430 | s:1000:2e33 | s:e8f9d5 | s:CALL | s:CALL 0x1000:042f |
| 4431 | s:1000:2e36 | s:5d | s:POP | s:POP BP |
| 4432 | s:1000:2e37 | s:c20600 | s:RET | s:RET 0x6 |
| 4433 | s:1000:2e3a | s:55 | s:PUSH | s:PUSH BP |
| 4434 | s:1000:2e3b | s:8bec | s:MOV | s:MOV BP,SP |
| 4435 | s:1000:2e3d | s:8b5e04 | s:MOV | s:MOV BX,word ptr [BP + 0x4] |
| 4436 | s:1000:2e40 | s:2bc9 | s:SUB | s:SUB CX,CX |
| 4437 | s:1000:2e42 | s:2bd2 | s:SUB | s:SUB DX,DX |
| 4438 | s:1000:2e44 | s:b440 | s:MOV | s:MOV AH,0x40 |
| 4439 | s:1000:2e46 | s:cd21 | s:INT | s:INT 0x21 |
| 4440 | s:1000:2e48 | s:5d | s:POP | s:POP BP |
| 4441 | s:1000:2e49 | s:c20200 | s:RET | s:RET 0x2 |
| 4442 | s:1000:2e4c | s:55 | s:PUSH | s:PUSH BP |
| 4443 | s:1000:2e4d | s:8bec | s:MOV | s:MOV BP,SP |
| 4444 | s:1000:2e4f | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 4445 | s:1000:2e52 | s:56 | s:PUSH | s:PUSH SI |
| 4446 | s:1000:2e53 | s:57 | s:PUSH | s:PUSH DI |
| 4447 | s:1000:2e54 | s:8b760a | s:MOV | s:MOV SI,word ptr [BP + 0xa] |
| 4448 | s:1000:2e57 | s:8b7e0c | s:MOV | s:MOV DI,word ptr [BP + 0xc] |
| 4449 | s:1000:2e5a | s:f7c600c0 | s:TEST | s:TEST SI,0xc000 |
| 4450 | s:1000:2e5e | s:7508 | s:JNZ | s:JNZ 0x1000:2e68 |
| 4451 | s:1000:2e60 | s:a16627 | s:MOV | s:MOV AX,[0x2766] |
| 4452 | s:1000:2e63 | s:2500c0 | s:AND | s:AND AX,0xc000 |
| 4453 | s:1000:2e66 | s:0bf0 | s:OR | s:OR SI,AX |
| 4454 | s:1000:2e68 | s:33c0 | s:XOR | s:XOR AX,AX |
| 4455 | s:1000:2e6a | s:50 | s:PUSH | s:PUSH AX |
| 4456 | s:1000:2e6b | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4457 | s:1000:2e6e | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 4458 | s:1000:2e71 | s:90 | s:NOP | s:NOP |
| 4459 | s:1000:2e72 | s:0e | s:PUSH | s:PUSH CS |
| 4460 | s:1000:2e73 | s:e859f6 | s:CALL | s:CALL 0x1000:24cf |
| 4461 | s:1000:2e76 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 4462 | s:1000:2e79 | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 4463 | s:1000:2e7c | s:f7c60001 | s:TEST | s:TEST SI,0x100 |
| 4464 | s:1000:2e80 | s:7503 | s:JNZ | s:JNZ 0x1000:2e85 |
| 4465 | s:1000:2e82 | s:e98000 | s:JMP | s:JMP 0x1000:2f05 |
| 4466 | s:1000:2e85 | s:233e6827 | s:AND | s:AND DI,word ptr [0x2768] |
| 4467 | s:1000:2e89 | s:8bc7 | s:MOV | s:MOV AX,DI |
| 4468 | s:1000:2e8b | s:a98001 | s:TEST | s:TEST AX,0x180 |
| 4469 | s:1000:2e8e | s:7507 | s:JNZ | s:JNZ 0x1000:2e97 |
| 4470 | s:1000:2e90 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 4471 | s:1000:2e93 | s:50 | s:PUSH | s:PUSH AX |
| 4472 | s:1000:2e94 | s:e898d5 | s:CALL | s:CALL 0x1000:042f |
| 4473 | s:1000:2e97 | s:837efeff | s:CMP | s:CMP word ptr [BP + -0x2],-0x1 |
| 4474 | s:1000:2e9b | s:7523 | s:JNZ | s:JNZ 0x1000:2ec0 |
| 4475 | s:1000:2e9d | s:833e6a2702 | s:CMP | s:CMP word ptr [0x276a],0x2 |
| 4476 | s:1000:2ea2 | s:740a | s:JZ | s:JZ 0x1000:2eae |
| 4477 | s:1000:2ea4 | s:ff366a27 | s:PUSH | s:PUSH word ptr [0x276a] |
| 4478 | s:1000:2ea8 | s:e884d5 | s:CALL | s:CALL 0x1000:042f |
| 4479 | s:1000:2eab | s:e90701 | s:JMP | s:JMP 0x1000:2fb5 |
| 4480 | s:1000:2eae | s:f7c78000 | s:TEST | s:TEST DI,0x80 |
| 4481 | s:1000:2eb2 | s:7404 | s:JZ | s:JZ 0x1000:2eb8 |
| 4482 | s:1000:2eb4 | s:33c0 | s:XOR | s:XOR AX,AX |
| 4483 | s:1000:2eb6 | s:eb03 | s:JMP | s:JMP 0x1000:2ebb |
| 4484 | s:1000:2eb8 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 4485 | s:1000:2ebb | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 4486 | s:1000:2ebe | s:eb0c | s:JMP | s:JMP 0x1000:2ecc |
| 4487 | s:1000:2ec0 | s:f7c60004 | s:TEST | s:TEST SI,0x400 |
| 4488 | s:1000:2ec4 | s:743f | s:JZ | s:JZ 0x1000:2f05 |
| 4489 | s:1000:2ec6 | s:b85000 | s:MOV | s:MOV AX,0x50 |
| 4490 | s:1000:2ec9 | s:50 | s:PUSH | s:PUSH AX |
| 4491 | s:1000:2eca | s:ebdc | s:JMP | s:JMP 0x1000:2ea8 |
| 4492 | s:1000:2ecc | s:f7c6f000 | s:TEST | s:TEST SI,0xf0 |
| 4493 | s:1000:2ed0 | s:741e | s:JZ | s:JZ 0x1000:2ef0 |
| 4494 | s:1000:2ed2 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4495 | s:1000:2ed5 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 4496 | s:1000:2ed8 | s:33c0 | s:XOR | s:XOR AX,AX |
| 4497 | s:1000:2eda | s:50 | s:PUSH | s:PUSH AX |
| 4498 | s:1000:2edb | s:e841ff | s:CALL | s:CALL 0x1000:2e1f |
| 4499 | s:1000:2ede | s:8bf8 | s:MOV | s:MOV DI,AX |
| 4500 | s:1000:2ee0 | s:0bc0 | s:OR | s:OR AX,AX |
| 4501 | s:1000:2ee2 | s:7d03 | s:JGE | s:JGE 0x1000:2ee7 |
| 4502 | s:1000:2ee4 | s:e9cc00 | s:JMP | s:JMP 0x1000:2fb3 |
| 4503 | s:1000:2ee7 | s:57 | s:PUSH | s:PUSH DI |
| 4504 | s:1000:2ee8 | s:90 | s:NOP | s:NOP |
| 4505 | s:1000:2ee9 | s:0e | s:PUSH | s:PUSH CS |
| 4506 | s:1000:2eea | s:e827f6 | s:CALL | s:CALL 0x1000:2514 |
| 4507 | s:1000:2eed | s:59 | s:POP | s:POP CX |
| 4508 | s:1000:2eee | s:eb15 | s:JMP | s:JMP 0x1000:2f05 |
| 4509 | s:1000:2ef0 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4510 | s:1000:2ef3 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 4511 | s:1000:2ef6 | s:ff76fe | s:PUSH | s:PUSH word ptr [BP + -0x2] |
| 4512 | s:1000:2ef9 | s:e823ff | s:CALL | s:CALL 0x1000:2e1f |
| 4513 | s:1000:2efc | s:8bf8 | s:MOV | s:MOV DI,AX |
| 4514 | s:1000:2efe | s:0bc0 | s:OR | s:OR AX,AX |
| 4515 | s:1000:2f00 | s:7d7e | s:JGE | s:JGE 0x1000:2f80 |
| 4516 | s:1000:2f02 | s:e9ae00 | s:JMP | s:JMP 0x1000:2fb3 |
| 4517 | s:1000:2f05 | s:56 | s:PUSH | s:PUSH SI |
| 4518 | s:1000:2f06 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4519 | s:1000:2f09 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 4520 | s:1000:2f0c | s:90 | s:NOP | s:NOP |
| 4521 | s:1000:2f0d | s:0e | s:PUSH | s:PUSH CS |
| 4522 | s:1000:2f0e | s:e8aa00 | s:CALL | s:CALL 0x1000:2fbb |
| 4523 | s:1000:2f11 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 4524 | s:1000:2f14 | s:8bf8 | s:MOV | s:MOV DI,AX |
| 4525 | s:1000:2f16 | s:0bc0 | s:OR | s:OR AX,AX |
| 4526 | s:1000:2f18 | s:7c66 | s:JL | s:JL 0x1000:2f80 |
| 4527 | s:1000:2f1a | s:33c0 | s:XOR | s:XOR AX,AX |
| 4528 | s:1000:2f1c | s:50 | s:PUSH | s:PUSH AX |
| 4529 | s:1000:2f1d | s:57 | s:PUSH | s:PUSH DI |
| 4530 | s:1000:2f1e | s:90 | s:NOP | s:NOP |
| 4531 | s:1000:2f1f | s:0e | s:PUSH | s:PUSH CS |
| 4532 | s:1000:2f20 | s:e8c8ea | s:CALL | s:CALL 0x1000:19eb |
| 4533 | s:1000:2f23 | s:59 | s:POP | s:POP CX |
| 4534 | s:1000:2f24 | s:59 | s:POP | s:POP CX |
| 4535 | s:1000:2f25 | s:8946fc | s:MOV | s:MOV word ptr [BP + -0x4],AX |
| 4536 | s:1000:2f28 | s:a98000 | s:TEST | s:TEST AX,0x80 |
| 4537 | s:1000:2f2b | s:7423 | s:JZ | s:JZ 0x1000:2f50 |
| 4538 | s:1000:2f2d | s:81ce0020 | s:OR | s:OR SI,0x2000 |
| 4539 | s:1000:2f31 | s:f7c60080 | s:TEST | s:TEST SI,0x8000 |
| 4540 | s:1000:2f35 | s:7423 | s:JZ | s:JZ 0x1000:2f5a |
| 4541 | s:1000:2f37 | s:25ff00 | s:AND | s:AND AX,0xff |
| 4542 | s:1000:2f3a | s:0d2000 | s:OR | s:OR AX,0x20 |
| 4543 | s:1000:2f3d | s:33d2 | s:XOR | s:XOR DX,DX |
| 4544 | s:1000:2f3f | s:52 | s:PUSH | s:PUSH DX |
| 4545 | s:1000:2f40 | s:50 | s:PUSH | s:PUSH AX |
| 4546 | s:1000:2f41 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 4547 | s:1000:2f44 | s:50 | s:PUSH | s:PUSH AX |
| 4548 | s:1000:2f45 | s:57 | s:PUSH | s:PUSH DI |
| 4549 | s:1000:2f46 | s:90 | s:NOP | s:NOP |
| 4550 | s:1000:2f47 | s:0e | s:PUSH | s:PUSH CS |
| 4551 | s:1000:2f48 | s:e8a0ea | s:CALL | s:CALL 0x1000:19eb |
| 4552 | s:1000:2f4b | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 4553 | s:1000:2f4e | s:eb0a | s:JMP | s:JMP 0x1000:2f5a |
| 4554 | s:1000:2f50 | s:f7c60002 | s:TEST | s:TEST SI,0x200 |
| 4555 | s:1000:2f54 | s:7404 | s:JZ | s:JZ 0x1000:2f5a |
| 4556 | s:1000:2f56 | s:57 | s:PUSH | s:PUSH DI |
| 4557 | s:1000:2f57 | s:e8e0fe | s:CALL | s:CALL 0x1000:2e3a |
| 4558 | s:1000:2f5a | s:f746fe0100 | s:TEST | s:TEST word ptr [BP + -0x2],0x1 |
| 4559 | s:1000:2f5f | s:741f | s:JZ | s:JZ 0x1000:2f80 |
| 4560 | s:1000:2f61 | s:f7c60001 | s:TEST | s:TEST SI,0x100 |
| 4561 | s:1000:2f65 | s:7419 | s:JZ | s:JZ 0x1000:2f80 |
| 4562 | s:1000:2f67 | s:f7c6f000 | s:TEST | s:TEST SI,0xf0 |
| 4563 | s:1000:2f6b | s:7413 | s:JZ | s:JZ 0x1000:2f80 |
| 4564 | s:1000:2f6d | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 4565 | s:1000:2f70 | s:50 | s:PUSH | s:PUSH AX |
| 4566 | s:1000:2f71 | s:50 | s:PUSH | s:PUSH AX |
| 4567 | s:1000:2f72 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4568 | s:1000:2f75 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 4569 | s:1000:2f78 | s:90 | s:NOP | s:NOP |
| 4570 | s:1000:2f79 | s:0e | s:PUSH | s:PUSH CS |
| 4571 | s:1000:2f7a | s:e852f5 | s:CALL | s:CALL 0x1000:24cf |
| 4572 | s:1000:2f7d | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 4573 | s:1000:2f80 | s:0bff | s:OR | s:OR DI,DI |
| 4574 | s:1000:2f82 | s:7c2f | s:JL | s:JL 0x1000:2fb3 |
| 4575 | s:1000:2f84 | s:f7c60003 | s:TEST | s:TEST SI,0x300 |
| 4576 | s:1000:2f88 | s:7405 | s:JZ | s:JZ 0x1000:2f8f |
| 4577 | s:1000:2f8a | s:b80010 | s:MOV | s:MOV AX,0x1000 |
| 4578 | s:1000:2f8d | s:eb02 | s:JMP | s:JMP 0x1000:2f91 |
| 4579 | s:1000:2f8f | s:33c0 | s:XOR | s:XOR AX,AX |
| 4580 | s:1000:2f91 | s:8bd6 | s:MOV | s:MOV DX,SI |
| 4581 | s:1000:2f93 | s:81e2fff8 | s:AND | s:AND DX,0xf8ff |
| 4582 | s:1000:2f97 | s:0bd0 | s:OR | s:OR DX,AX |
| 4583 | s:1000:2f99 | s:52 | s:PUSH | s:PUSH DX |
| 4584 | s:1000:2f9a | s:f746fe0100 | s:TEST | s:TEST word ptr [BP + -0x2],0x1 |
| 4585 | s:1000:2f9f | s:7404 | s:JZ | s:JZ 0x1000:2fa5 |
| 4586 | s:1000:2fa1 | s:33c0 | s:XOR | s:XOR AX,AX |
| 4587 | s:1000:2fa3 | s:eb03 | s:JMP | s:JMP 0x1000:2fa8 |
| 4588 | s:1000:2fa5 | s:b80001 | s:MOV | s:MOV AX,0x100 |
| 4589 | s:1000:2fa8 | s:5a | s:POP | s:POP DX |
| 4590 | s:1000:2fa9 | s:0bd0 | s:OR | s:OR DX,AX |
| 4591 | s:1000:2fab | s:8bdf | s:MOV | s:MOV BX,DI |
| 4592 | s:1000:2fad | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 4593 | s:1000:2faf | s:89973e27 | s:MOV | s:MOV word ptr [BX + 0x273e],DX |
| 4594 | s:1000:2fb3 | s:8bc7 | s:MOV | s:MOV AX,DI |
| 4595 | s:1000:2fb5 | s:5f | s:POP | s:POP DI |
| 4596 | s:1000:2fb6 | s:5e | s:POP | s:POP SI |
| 4597 | s:1000:2fb7 | s:8be5 | s:MOV | s:MOV SP,BP |
| 4598 | s:1000:2fb9 | s:5d | s:POP | s:POP BP |
| 4599 | s:1000:2fba | s:cb | s:RETF | s:RETF |
| 4600 | s:1000:2fbb | s:55 | s:PUSH | s:PUSH BP |
| 4601 | s:1000:2fbc | s:8bec | s:MOV | s:MOV BP,SP |
| 4602 | s:1000:2fbe | s:83ec02 | s:SUB | s:SUB SP,0x2 |
| 4603 | s:1000:2fc1 | s:b001 | s:MOV | s:MOV AL,0x1 |
| 4604 | s:1000:2fc3 | s:8b4e0a | s:MOV | s:MOV CX,word ptr [BP + 0xa] |
| 4605 | s:1000:2fc6 | s:f7c10200 | s:TEST | s:TEST CX,0x2 |
| 4606 | s:1000:2fca | s:750a | s:JNZ | s:JNZ 0x1000:2fd6 |
| 4607 | s:1000:2fcc | s:b002 | s:MOV | s:MOV AL,0x2 |
| 4608 | s:1000:2fce | s:f7c10400 | s:TEST | s:TEST CX,0x4 |
| 4609 | s:1000:2fd2 | s:7502 | s:JNZ | s:JNZ 0x1000:2fd6 |
| 4610 | s:1000:2fd4 | s:b000 | s:MOV | s:MOV AL,0x0 |
| 4611 | s:1000:2fd6 | s:1e | s:PUSH | s:PUSH DS |
| 4612 | s:1000:2fd7 | s:c55606 | s:LDS | s:LDS DX,[BP + 0x6] |
| 4613 | s:1000:2fda | s:b1f0 | s:MOV | s:MOV CL,0xf0 |
| 4614 | s:1000:2fdc | s:224e0a | s:AND | s:AND CL,byte ptr [BP + 0xa] |
| 4615 | s:1000:2fdf | s:0ac1 | s:OR | s:OR AL,CL |
| 4616 | s:1000:2fe1 | s:b43d | s:MOV | s:MOV AH,0x3d |
| 4617 | s:1000:2fe3 | s:cd21 | s:INT | s:INT 0x21 |
| 4618 | s:1000:2fe5 | s:1f | s:POP | s:POP DS |
| 4619 | s:1000:2fe6 | s:721a | s:JC | s:JC 0x1000:3002 |
| 4620 | s:1000:2fe8 | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 4621 | s:1000:2feb | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 4622 | s:1000:2fee | s:25ffb8 | s:AND | s:AND AX,0xb8ff |
| 4623 | s:1000:2ff1 | s:0d0080 | s:OR | s:OR AX,0x8000 |
| 4624 | s:1000:2ff4 | s:8b5efe | s:MOV | s:MOV BX,word ptr [BP + -0x2] |
| 4625 | s:1000:2ff7 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 4626 | s:1000:2ff9 | s:89873e27 | s:MOV | s:MOV word ptr [BX + 0x273e],AX |
| 4627 | s:1000:2ffd | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 4628 | s:1000:3000 | s:eb04 | s:JMP | s:JMP 0x1000:3006 |
| 4629 | s:1000:3002 | s:50 | s:PUSH | s:PUSH AX |
| 4630 | s:1000:3003 | s:e829d4 | s:CALL | s:CALL 0x1000:042f |
| 4631 | s:1000:3006 | s:8be5 | s:MOV | s:MOV SP,BP |
| 4632 | s:1000:3008 | s:5d | s:POP | s:POP BP |
| 4633 | s:1000:3009 | s:cb | s:RETF | s:RETF |
| 4634 | s:1000:300a | s:55 | s:PUSH | s:PUSH BP |
| 4635 | s:1000:300b | s:8bec | s:MOV | s:MOV BP,SP |
| 4636 | s:1000:300d | s:b8e831 | s:MOV | s:MOV AX,0x31e8 |
| 4637 | s:1000:3010 | s:50 | s:PUSH | s:PUSH AX |
| 4638 | s:1000:3011 | s:1e | s:PUSH | s:PUSH DS |
| 4639 | s:1000:3012 | s:b8c025 | s:MOV | s:MOV AX,0x25c0 |
| 4640 | s:1000:3015 | s:50 | s:PUSH | s:PUSH AX |
| 4641 | s:1000:3016 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4642 | s:1000:3019 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 4643 | s:1000:301c | s:8d460a | s:LEA | s:LEA AX,[BP + 0xa] |
| 4644 | s:1000:301f | s:50 | s:PUSH | s:PUSH AX |
| 4645 | s:1000:3020 | s:e868d7 | s:CALL | s:CALL 0x1000:078b |
| 4646 | s:1000:3023 | s:5d | s:POP | s:POP BP |
| 4647 | s:1000:3024 | s:cb | s:RETF | s:RETF |
| 4648 | s:1000:3025 | s:55 | s:PUSH | s:PUSH BP |
| 4649 | s:1000:3026 | s:8bec | s:MOV | s:MOV BP,SP |
| 4650 | s:1000:3028 | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 4651 | s:1000:302b | s:26ff0f | s:DEC | s:DEC word ptr ES:[BX] |
| 4652 | s:1000:302e | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 4653 | s:1000:3031 | s:53 | s:PUSH | s:PUSH BX |
| 4654 | s:1000:3032 | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 4655 | s:1000:3035 | s:98 | s:CBW | s:CBW |
| 4656 | s:1000:3036 | s:50 | s:PUSH | s:PUSH AX |
| 4657 | s:1000:3037 | s:90 | s:NOP | s:NOP |
| 4658 | s:1000:3038 | s:0e | s:PUSH | s:PUSH CS |
| 4659 | s:1000:3039 | s:e80500 | s:CALL | s:CALL 0x1000:3041 |
| 4660 | s:1000:303c | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 4661 | s:1000:303f | s:5d | s:POP | s:POP BP |
| 4662 | s:1000:3040 | s:cb | s:RETF | s:RETF |
| 4663 | s:1000:3041 | s:55 | s:PUSH | s:PUSH BP |
| 4664 | s:1000:3042 | s:8bec | s:MOV | s:MOV BP,SP |
| 4665 | s:1000:3044 | s:56 | s:PUSH | s:PUSH SI |
| 4666 | s:1000:3045 | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 4667 | s:1000:3048 | s:a2b229 | s:MOV | s:MOV [0x29b2],AL |
| 4668 | s:1000:304b | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 4669 | s:1000:304e | s:26833fff | s:CMP | s:CMP word ptr ES:[BX],-0x1 |
| 4670 | s:1000:3052 | s:7d54 | s:JGE | s:JGE 0x1000:30a8 |
| 4671 | s:1000:3054 | s:26ff07 | s:INC | s:INC word ptr ES:[BX] |
| 4672 | s:1000:3057 | s:268b470e | s:MOV | s:MOV AX,word ptr ES:[BX + 0xe] |
| 4673 | s:1000:305b | s:268b770c | s:MOV | s:MOV SI,word ptr ES:[BX + 0xc] |
| 4674 | s:1000:305f | s:26ff470c | s:INC | s:INC word ptr ES:[BX + 0xc] |
| 4675 | s:1000:3063 | s:8a16b229 | s:MOV | s:MOV DL,byte ptr [0x29b2] |
| 4676 | s:1000:3067 | s:8ec0 | s:MOV | s:MOV ES,AX |
| 4677 | s:1000:3069 | s:268814 | s:MOV | s:MOV byte ptr ES:[SI],DL |
| 4678 | s:1000:306c | s:8e460a | s:MOV | s:MOV ES,word ptr [BP + 0xa] |
| 4679 | s:1000:306f | s:26f747020800 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x8 |
| 4680 | s:1000:3075 | s:7503 | s:JNZ | s:JNZ 0x1000:307a |
| 4681 | s:1000:3077 | s:e95201 | s:JMP | s:JMP 0x1000:31cc |
| 4682 | s:1000:307a | s:803eb2290a | s:CMP | s:CMP byte ptr [0x29b2],0xa |
| 4683 | s:1000:307f | s:740a | s:JZ | s:JZ 0x1000:308b |
| 4684 | s:1000:3081 | s:803eb2290d | s:CMP | s:CMP byte ptr [0x29b2],0xd |
| 4685 | s:1000:3086 | s:7403 | s:JZ | s:JZ 0x1000:308b |
| 4686 | s:1000:3088 | s:e94101 | s:JMP | s:JMP 0x1000:31cc |
| 4687 | s:1000:308b | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 4688 | s:1000:308e | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4689 | s:1000:3091 | s:90 | s:NOP | s:NOP |
| 4690 | s:1000:3092 | s:0e | s:PUSH | s:PUSH CS |
| 4691 | s:1000:3093 | s:e8bef5 | s:CALL | s:CALL 0x1000:2654 |
| 4692 | s:1000:3096 | s:59 | s:POP | s:POP CX |
| 4693 | s:1000:3097 | s:59 | s:POP | s:POP CX |
| 4694 | s:1000:3098 | s:0bc0 | s:OR | s:OR AX,AX |
| 4695 | s:1000:309a | s:7503 | s:JNZ | s:JNZ 0x1000:309f |
| 4696 | s:1000:309c | s:e92d01 | s:JMP | s:JMP 0x1000:31cc |
| 4697 | s:1000:309f | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 4698 | s:1000:30a2 | s:e92c01 | s:JMP | s:JMP 0x1000:31d1 |
| 4699 | s:1000:30a8 | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 4700 | s:1000:30ab | s:26f747029000 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x90 |
| 4701 | s:1000:30b1 | s:7508 | s:JNZ | s:JNZ 0x1000:30bb |
| 4702 | s:1000:30b3 | s:26f747020200 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x2 |
| 4703 | s:1000:30b9 | s:750a | s:JNZ | s:JNZ 0x1000:30c5 |
| 4704 | s:1000:30bb | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 4705 | s:1000:30be | s:26834f0210 | s:OR | s:OR word ptr ES:[BX + 0x2],0x10 |
| 4706 | s:1000:30c3 | s:ebda | s:JMP | s:JMP 0x1000:309f |
| 4707 | s:1000:30c5 | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 4708 | s:1000:30c8 | s:26814f020001 | s:OR | s:OR word ptr ES:[BX + 0x2],0x100 |
| 4709 | s:1000:30ce | s:26837f0600 | s:CMP | s:CMP word ptr ES:[BX + 0x6],0x0 |
| 4710 | s:1000:30d3 | s:746f | s:JZ | s:JZ 0x1000:3144 |
| 4711 | s:1000:30d5 | s:26833f00 | s:CMP | s:CMP word ptr ES:[BX],0x0 |
| 4712 | s:1000:30d9 | s:740f | s:JZ | s:JZ 0x1000:30ea |
| 4713 | s:1000:30db | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 4714 | s:1000:30de | s:53 | s:PUSH | s:PUSH BX |
| 4715 | s:1000:30df | s:90 | s:NOP | s:NOP |
| 4716 | s:1000:30e0 | s:0e | s:PUSH | s:PUSH CS |
| 4717 | s:1000:30e1 | s:e870f5 | s:CALL | s:CALL 0x1000:2654 |
| 4718 | s:1000:30e4 | s:59 | s:POP | s:POP CX |
| 4719 | s:1000:30e5 | s:59 | s:POP | s:POP CX |
| 4720 | s:1000:30e6 | s:0bc0 | s:OR | s:OR AX,AX |
| 4721 | s:1000:30e8 | s:75b5 | s:JNZ | s:JNZ 0x1000:309f |
| 4722 | s:1000:30ea | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 4723 | s:1000:30ed | s:268b4706 | s:MOV | s:MOV AX,word ptr ES:[BX + 0x6] |
| 4724 | s:1000:30f1 | s:f7d8 | s:NEG | s:NEG AX |
| 4725 | s:1000:30f3 | s:268907 | s:MOV | s:MOV word ptr ES:[BX],AX |
| 4726 | s:1000:30f6 | s:268b470e | s:MOV | s:MOV AX,word ptr ES:[BX + 0xe] |
| 4727 | s:1000:30fa | s:268b770c | s:MOV | s:MOV SI,word ptr ES:[BX + 0xc] |
| 4728 | s:1000:30fe | s:26ff470c | s:INC | s:INC word ptr ES:[BX + 0xc] |
| 4729 | s:1000:3102 | s:8a16b229 | s:MOV | s:MOV DL,byte ptr [0x29b2] |
| 4730 | s:1000:3106 | s:8ec0 | s:MOV | s:MOV ES,AX |
| 4731 | s:1000:3108 | s:268814 | s:MOV | s:MOV byte ptr ES:[SI],DL |
| 4732 | s:1000:310b | s:8e460a | s:MOV | s:MOV ES,word ptr [BP + 0xa] |
| 4733 | s:1000:310e | s:26f747020800 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x8 |
| 4734 | s:1000:3114 | s:7503 | s:JNZ | s:JNZ 0x1000:3119 |
| 4735 | s:1000:3116 | s:e9b300 | s:JMP | s:JMP 0x1000:31cc |
| 4736 | s:1000:3119 | s:803eb2290a | s:CMP | s:CMP byte ptr [0x29b2],0xa |
| 4737 | s:1000:311e | s:740a | s:JZ | s:JZ 0x1000:312a |
| 4738 | s:1000:3120 | s:803eb2290d | s:CMP | s:CMP byte ptr [0x29b2],0xd |
| 4739 | s:1000:3125 | s:7403 | s:JZ | s:JZ 0x1000:312a |
| 4740 | s:1000:3127 | s:e9a200 | s:JMP | s:JMP 0x1000:31cc |
| 4741 | s:1000:312a | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 4742 | s:1000:312d | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 4743 | s:1000:3130 | s:90 | s:NOP | s:NOP |
| 4744 | s:1000:3131 | s:0e | s:PUSH | s:PUSH CS |
| 4745 | s:1000:3132 | s:e81ff5 | s:CALL | s:CALL 0x1000:2654 |
| 4746 | s:1000:3135 | s:59 | s:POP | s:POP CX |
| 4747 | s:1000:3136 | s:59 | s:POP | s:POP CX |
| 4748 | s:1000:3137 | s:0bc0 | s:OR | s:OR AX,AX |
| 4749 | s:1000:3139 | s:7503 | s:JNZ | s:JNZ 0x1000:313e |
| 4750 | s:1000:313b | s:e98e00 | s:JMP | s:JMP 0x1000:31cc |
| 4751 | s:1000:313e | s:e95eff | s:JMP | s:JMP 0x1000:309f |
| 4752 | s:1000:3144 | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 4753 | s:1000:3147 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4754 | s:1000:314b | s:98 | s:CBW | s:CBW |
| 4755 | s:1000:314c | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 4756 | s:1000:314e | s:8bd8 | s:MOV | s:MOV BX,AX |
| 4757 | s:1000:3150 | s:f7873e270008 | s:TEST | s:TEST word ptr [BX + 0x273e],0x800 |
| 4758 | s:1000:3156 | s:7419 | s:JZ | s:JZ 0x1000:3171 |
| 4759 | s:1000:3158 | s:b80200 | s:MOV | s:MOV AX,0x2 |
| 4760 | s:1000:315b | s:50 | s:PUSH | s:PUSH AX |
| 4761 | s:1000:315c | s:33c0 | s:XOR | s:XOR AX,AX |
| 4762 | s:1000:315e | s:50 | s:PUSH | s:PUSH AX |
| 4763 | s:1000:315f | s:50 | s:PUSH | s:PUSH AX |
| 4764 | s:1000:3160 | s:8b5e08 | s:MOV | s:MOV BX,word ptr [BP + 0x8] |
| 4765 | s:1000:3163 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4766 | s:1000:3167 | s:98 | s:CBW | s:CBW |
| 4767 | s:1000:3168 | s:50 | s:PUSH | s:PUSH AX |
| 4768 | s:1000:3169 | s:90 | s:NOP | s:NOP |
| 4769 | s:1000:316a | s:0e | s:PUSH | s:PUSH CS |
| 4770 | s:1000:316b | s:e8bfd3 | s:CALL | s:CALL 0x1000:052d |
| 4771 | s:1000:316e | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 4772 | s:1000:3171 | s:803eb2290a | s:CMP | s:CMP byte ptr [0x29b2],0xa |
| 4773 | s:1000:3176 | s:7527 | s:JNZ | s:JNZ 0x1000:319f |
| 4774 | s:1000:3178 | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 4775 | s:1000:317b | s:26f747024000 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x40 |
| 4776 | s:1000:3181 | s:751c | s:JNZ | s:JNZ 0x1000:319f |
| 4777 | s:1000:3183 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 4778 | s:1000:3186 | s:50 | s:PUSH | s:PUSH AX |
| 4779 | s:1000:3187 | s:1e | s:PUSH | s:PUSH DS |
| 4780 | s:1000:3188 | s:b8ca28 | s:MOV | s:MOV AX,0x28ca |
| 4781 | s:1000:318b | s:50 | s:PUSH | s:PUSH AX |
| 4782 | s:1000:318c | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4783 | s:1000:3190 | s:98 | s:CBW | s:CBW |
| 4784 | s:1000:3191 | s:50 | s:PUSH | s:PUSH AX |
| 4785 | s:1000:3192 | s:90 | s:NOP | s:NOP |
| 4786 | s:1000:3193 | s:0e | s:PUSH | s:PUSH CS |
| 4787 | s:1000:3194 | s:e88e06 | s:CALL | s:CALL 0x1000:3825 |
| 4788 | s:1000:3197 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 4789 | s:1000:319a | s:3d0100 | s:CMP | s:CMP AX,0x1 |
| 4790 | s:1000:319d | s:751f | s:JNZ | s:JNZ 0x1000:31be |
| 4791 | s:1000:319f | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 4792 | s:1000:31a2 | s:50 | s:PUSH | s:PUSH AX |
| 4793 | s:1000:31a3 | s:1e | s:PUSH | s:PUSH DS |
| 4794 | s:1000:31a4 | s:b8b229 | s:MOV | s:MOV AX,0x29b2 |
| 4795 | s:1000:31a7 | s:50 | s:PUSH | s:PUSH AX |
| 4796 | s:1000:31a8 | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 4797 | s:1000:31ab | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4798 | s:1000:31af | s:98 | s:CBW | s:CBW |
| 4799 | s:1000:31b0 | s:50 | s:PUSH | s:PUSH AX |
| 4800 | s:1000:31b1 | s:90 | s:NOP | s:NOP |
| 4801 | s:1000:31b2 | s:0e | s:PUSH | s:PUSH CS |
| 4802 | s:1000:31b3 | s:e86f06 | s:CALL | s:CALL 0x1000:3825 |
| 4803 | s:1000:31b6 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 4804 | s:1000:31b9 | s:3d0100 | s:CMP | s:CMP AX,0x1 |
| 4805 | s:1000:31bc | s:740e | s:JZ | s:JZ 0x1000:31cc |
| 4806 | s:1000:31be | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 4807 | s:1000:31c1 | s:26f747020002 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x200 |
| 4808 | s:1000:31c7 | s:7503 | s:JNZ | s:JNZ 0x1000:31cc |
| 4809 | s:1000:31c9 | s:e9effe | s:JMP | s:JMP 0x1000:30bb |
| 4810 | s:1000:31cc | s:a0b229 | s:MOV | s:MOV AL,[0x29b2] |
| 4811 | s:1000:31cf | s:b400 | s:MOV | s:MOV AH,0x0 |
| 4812 | s:1000:31d1 | s:5e | s:POP | s:POP SI |
| 4813 | s:1000:31d2 | s:5d | s:POP | s:POP BP |
| 4814 | s:1000:31d3 | s:cb | s:RETF | s:RETF |
| 4815 | s:1000:31d4 | s:55 | s:PUSH | s:PUSH BP |
| 4816 | s:1000:31d5 | s:8bec | s:MOV | s:MOV BP,SP |
| 4817 | s:1000:31d7 | s:1e | s:PUSH | s:PUSH DS |
| 4818 | s:1000:31d8 | s:b8c025 | s:MOV | s:MOV AX,0x25c0 |
| 4819 | s:1000:31db | s:50 | s:PUSH | s:PUSH AX |
| 4820 | s:1000:31dc | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 4821 | s:1000:31df | s:0e | s:PUSH | s:PUSH CS |
| 4822 | s:1000:31e0 | s:e85efe | s:CALL | s:CALL 0x1000:3041 |
| 4823 | s:1000:31e3 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 4824 | s:1000:31e6 | s:5d | s:POP | s:POP BP |
| 4825 | s:1000:31e7 | s:cb | s:RETF | s:RETF |
| 4826 | s:1000:31e8 | s:55 | s:PUSH | s:PUSH BP |
| 4827 | s:1000:31e9 | s:8bec | s:MOV | s:MOV BP,SP |
| 4828 | s:1000:31eb | s:83ec02 | s:SUB | s:SUB SP,0x2 |
| 4829 | s:1000:31ee | s:56 | s:PUSH | s:PUSH SI |
| 4830 | s:1000:31ef | s:57 | s:PUSH | s:PUSH DI |
| 4831 | s:1000:31f0 | s:8b7e08 | s:MOV | s:MOV DI,word ptr [BP + 0x8] |
| 4832 | s:1000:31f3 | s:897efe | s:MOV | s:MOV word ptr [BP + -0x2],DI |
| 4833 | s:1000:31f6 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4834 | s:1000:31f9 | s:26f747020800 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x8 |
| 4835 | s:1000:31ff | s:742e | s:JZ | s:JZ 0x1000:322f |
| 4836 | s:1000:3201 | s:eb22 | s:JMP | s:JMP 0x1000:3225 |
| 4837 | s:1000:3203 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 4838 | s:1000:3206 | s:ff7604 | s:PUSH | s:PUSH word ptr [BP + 0x4] |
| 4839 | s:1000:3209 | s:c45e0a | s:LES | s:LES BX,[BP + 0xa] |
| 4840 | s:1000:320c | s:ff460a | s:INC | s:INC word ptr [BP + 0xa] |
| 4841 | s:1000:320f | s:268a07 | s:MOV | s:MOV AL,byte ptr ES:[BX] |
| 4842 | s:1000:3212 | s:98 | s:CBW | s:CBW |
| 4843 | s:1000:3213 | s:50 | s:PUSH | s:PUSH AX |
| 4844 | s:1000:3214 | s:0e | s:PUSH | s:PUSH CS |
| 4845 | s:1000:3215 | s:e829fe | s:CALL | s:CALL 0x1000:3041 |
| 4846 | s:1000:3218 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 4847 | s:1000:321b | s:3dffff | s:CMP | s:CMP AX,0xffff |
| 4848 | s:1000:321e | s:7505 | s:JNZ | s:JNZ 0x1000:3225 |
| 4849 | s:1000:3220 | s:33c0 | s:XOR | s:XOR AX,AX |
| 4850 | s:1000:3222 | s:e9ba01 | s:JMP | s:JMP 0x1000:33df |
| 4851 | s:1000:3225 | s:8bc7 | s:MOV | s:MOV AX,DI |
| 4852 | s:1000:3227 | s:4f | s:DEC | s:DEC DI |
| 4853 | s:1000:3228 | s:0bc0 | s:OR | s:OR AX,AX |
| 4854 | s:1000:322a | s:75d7 | s:JNZ | s:JNZ 0x1000:3203 |
| 4855 | s:1000:322c | s:e9ad01 | s:JMP | s:JMP 0x1000:33dc |
| 4856 | s:1000:322f | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4857 | s:1000:3232 | s:26f747024000 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x40 |
| 4858 | s:1000:3238 | s:7503 | s:JNZ | s:JNZ 0x1000:323d |
| 4859 | s:1000:323a | s:e92401 | s:JMP | s:JMP 0x1000:3361 |
| 4860 | s:1000:323d | s:26837f0600 | s:CMP | s:CMP word ptr ES:[BX + 0x6],0x0 |
| 4861 | s:1000:3242 | s:7503 | s:JNZ | s:JNZ 0x1000:3247 |
| 4862 | s:1000:3244 | s:e9c900 | s:JMP | s:JMP 0x1000:3310 |
| 4863 | s:1000:3247 | s:26397f06 | s:CMP | s:CMP word ptr ES:[BX + 0x6],DI |
| 4864 | s:1000:324b | s:7367 | s:JNC | s:JNC 0x1000:32b4 |
| 4865 | s:1000:324d | s:26833f00 | s:CMP | s:CMP word ptr ES:[BX],0x0 |
| 4866 | s:1000:3251 | s:740f | s:JZ | s:JZ 0x1000:3262 |
| 4867 | s:1000:3253 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 4868 | s:1000:3256 | s:53 | s:PUSH | s:PUSH BX |
| 4869 | s:1000:3257 | s:90 | s:NOP | s:NOP |
| 4870 | s:1000:3258 | s:0e | s:PUSH | s:PUSH CS |
| 4871 | s:1000:3259 | s:e8f8f3 | s:CALL | s:CALL 0x1000:2654 |
| 4872 | s:1000:325c | s:59 | s:POP | s:POP CX |
| 4873 | s:1000:325d | s:59 | s:POP | s:POP CX |
| 4874 | s:1000:325e | s:0bc0 | s:OR | s:OR AX,AX |
| 4875 | s:1000:3260 | s:75be | s:JNZ | s:JNZ 0x1000:3220 |
| 4876 | s:1000:3262 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4877 | s:1000:3265 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4878 | s:1000:3269 | s:98 | s:CBW | s:CBW |
| 4879 | s:1000:326a | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 4880 | s:1000:326c | s:8bd8 | s:MOV | s:MOV BX,AX |
| 4881 | s:1000:326e | s:f7873e270008 | s:TEST | s:TEST word ptr [BX + 0x273e],0x800 |
| 4882 | s:1000:3274 | s:7419 | s:JZ | s:JZ 0x1000:328f |
| 4883 | s:1000:3276 | s:b80200 | s:MOV | s:MOV AX,0x2 |
| 4884 | s:1000:3279 | s:50 | s:PUSH | s:PUSH AX |
| 4885 | s:1000:327a | s:33c0 | s:XOR | s:XOR AX,AX |
| 4886 | s:1000:327c | s:50 | s:PUSH | s:PUSH AX |
| 4887 | s:1000:327d | s:50 | s:PUSH | s:PUSH AX |
| 4888 | s:1000:327e | s:8b5e04 | s:MOV | s:MOV BX,word ptr [BP + 0x4] |
| 4889 | s:1000:3281 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4890 | s:1000:3285 | s:98 | s:CBW | s:CBW |
| 4891 | s:1000:3286 | s:50 | s:PUSH | s:PUSH AX |
| 4892 | s:1000:3287 | s:90 | s:NOP | s:NOP |
| 4893 | s:1000:3288 | s:0e | s:PUSH | s:PUSH CS |
| 4894 | s:1000:3289 | s:e8a1d2 | s:CALL | s:CALL 0x1000:052d |
| 4895 | s:1000:328c | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 4896 | s:1000:328f | s:57 | s:PUSH | s:PUSH DI |
| 4897 | s:1000:3290 | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 4898 | s:1000:3293 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 4899 | s:1000:3296 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4900 | s:1000:3299 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4901 | s:1000:329d | s:98 | s:CBW | s:CBW |
| 4902 | s:1000:329e | s:50 | s:PUSH | s:PUSH AX |
| 4903 | s:1000:329f | s:90 | s:NOP | s:NOP |
| 4904 | s:1000:32a0 | s:0e | s:PUSH | s:PUSH CS |
| 4905 | s:1000:32a1 | s:e88105 | s:CALL | s:CALL 0x1000:3825 |
| 4906 | s:1000:32a4 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 4907 | s:1000:32a7 | s:3bc7 | s:CMP | s:CMP AX,DI |
| 4908 | s:1000:32a9 | s:7203 | s:JC | s:JC 0x1000:32ae |
| 4909 | s:1000:32ab | s:e92e01 | s:JMP | s:JMP 0x1000:33dc |
| 4910 | s:1000:32ae | s:e96fff | s:JMP | s:JMP 0x1000:3220 |
| 4911 | s:1000:32b4 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4912 | s:1000:32b7 | s:268b07 | s:MOV | s:MOV AX,word ptr ES:[BX] |
| 4913 | s:1000:32ba | s:03c7 | s:ADD | s:ADD AX,DI |
| 4914 | s:1000:32bc | s:7c26 | s:JL | s:JL 0x1000:32e4 |
| 4915 | s:1000:32be | s:26833f00 | s:CMP | s:CMP word ptr ES:[BX],0x0 |
| 4916 | s:1000:32c2 | s:750c | s:JNZ | s:JNZ 0x1000:32d0 |
| 4917 | s:1000:32c4 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 4918 | s:1000:32c7 | s:262b4706 | s:SUB | s:SUB AX,word ptr ES:[BX + 0x6] |
| 4919 | s:1000:32cb | s:268907 | s:MOV | s:MOV word ptr ES:[BX],AX |
| 4920 | s:1000:32ce | s:eb14 | s:JMP | s:JMP 0x1000:32e4 |
| 4921 | s:1000:32d0 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 4922 | s:1000:32d3 | s:ff7604 | s:PUSH | s:PUSH word ptr [BP + 0x4] |
| 4923 | s:1000:32d6 | s:90 | s:NOP | s:NOP |
| 4924 | s:1000:32d7 | s:0e | s:PUSH | s:PUSH CS |
| 4925 | s:1000:32d8 | s:e879f3 | s:CALL | s:CALL 0x1000:2654 |
| 4926 | s:1000:32db | s:59 | s:POP | s:POP CX |
| 4927 | s:1000:32dc | s:59 | s:POP | s:POP CX |
| 4928 | s:1000:32dd | s:0bc0 | s:OR | s:OR AX,AX |
| 4929 | s:1000:32df | s:7403 | s:JZ | s:JZ 0x1000:32e4 |
| 4930 | s:1000:32e1 | s:e93cff | s:JMP | s:JMP 0x1000:3220 |
| 4931 | s:1000:32e4 | s:57 | s:PUSH | s:PUSH DI |
| 4932 | s:1000:32e5 | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 4933 | s:1000:32e8 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 4934 | s:1000:32eb | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4935 | s:1000:32ee | s:26ff770e | s:PUSH | s:PUSH word ptr ES:[BX + 0xe] |
| 4936 | s:1000:32f2 | s:26ff770c | s:PUSH | s:PUSH word ptr ES:[BX + 0xc] |
| 4937 | s:1000:32f6 | s:90 | s:NOP | s:NOP |
| 4938 | s:1000:32f7 | s:0e | s:PUSH | s:PUSH CS |
| 4939 | s:1000:32f8 | s:e800fb | s:CALL | s:CALL 0x1000:2dfb |
| 4940 | s:1000:32fb | s:83c40a | s:ADD | s:ADD SP,0xa |
| 4941 | s:1000:32fe | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4942 | s:1000:3301 | s:268b07 | s:MOV | s:MOV AX,word ptr ES:[BX] |
| 4943 | s:1000:3304 | s:03c7 | s:ADD | s:ADD AX,DI |
| 4944 | s:1000:3306 | s:268907 | s:MOV | s:MOV word ptr ES:[BX],AX |
| 4945 | s:1000:3309 | s:26017f0c | s:ADD | s:ADD word ptr ES:[BX + 0xc],DI |
| 4946 | s:1000:330d | s:e9cc00 | s:JMP | s:JMP 0x1000:33dc |
| 4947 | s:1000:3310 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4948 | s:1000:3313 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4949 | s:1000:3317 | s:98 | s:CBW | s:CBW |
| 4950 | s:1000:3318 | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 4951 | s:1000:331a | s:8bd8 | s:MOV | s:MOV BX,AX |
| 4952 | s:1000:331c | s:f7873e270008 | s:TEST | s:TEST word ptr [BX + 0x273e],0x800 |
| 4953 | s:1000:3322 | s:7419 | s:JZ | s:JZ 0x1000:333d |
| 4954 | s:1000:3324 | s:b80200 | s:MOV | s:MOV AX,0x2 |
| 4955 | s:1000:3327 | s:50 | s:PUSH | s:PUSH AX |
| 4956 | s:1000:3328 | s:33c0 | s:XOR | s:XOR AX,AX |
| 4957 | s:1000:332a | s:50 | s:PUSH | s:PUSH AX |
| 4958 | s:1000:332b | s:50 | s:PUSH | s:PUSH AX |
| 4959 | s:1000:332c | s:8b5e04 | s:MOV | s:MOV BX,word ptr [BP + 0x4] |
| 4960 | s:1000:332f | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4961 | s:1000:3333 | s:98 | s:CBW | s:CBW |
| 4962 | s:1000:3334 | s:50 | s:PUSH | s:PUSH AX |
| 4963 | s:1000:3335 | s:90 | s:NOP | s:NOP |
| 4964 | s:1000:3336 | s:0e | s:PUSH | s:PUSH CS |
| 4965 | s:1000:3337 | s:e8f3d1 | s:CALL | s:CALL 0x1000:052d |
| 4966 | s:1000:333a | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 4967 | s:1000:333d | s:57 | s:PUSH | s:PUSH DI |
| 4968 | s:1000:333e | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 4969 | s:1000:3341 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 4970 | s:1000:3344 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4971 | s:1000:3347 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 4972 | s:1000:334b | s:98 | s:CBW | s:CBW |
| 4973 | s:1000:334c | s:50 | s:PUSH | s:PUSH AX |
| 4974 | s:1000:334d | s:90 | s:NOP | s:NOP |
| 4975 | s:1000:334e | s:0e | s:PUSH | s:PUSH CS |
| 4976 | s:1000:334f | s:e8d304 | s:CALL | s:CALL 0x1000:3825 |
| 4977 | s:1000:3352 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 4978 | s:1000:3355 | s:3bc7 | s:CMP | s:CMP AX,DI |
| 4979 | s:1000:3357 | s:7203 | s:JC | s:JC 0x1000:335c |
| 4980 | s:1000:3359 | s:e98000 | s:JMP | s:JMP 0x1000:33dc |
| 4981 | s:1000:335c | s:e9c1fe | s:JMP | s:JMP 0x1000:3220 |
| 4982 | s:1000:3361 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4983 | s:1000:3364 | s:26837f0600 | s:CMP | s:CMP word ptr ES:[BX + 0x6],0x0 |
| 4984 | s:1000:3369 | s:7452 | s:JZ | s:JZ 0x1000:33bd |
| 4985 | s:1000:336b | s:eb47 | s:JMP | s:JMP 0x1000:33b4 |
| 4986 | s:1000:336d | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 4987 | s:1000:3370 | s:26ff07 | s:INC | s:INC word ptr ES:[BX] |
| 4988 | s:1000:3373 | s:7d20 | s:JGE | s:JGE 0x1000:3395 |
| 4989 | s:1000:3375 | s:268b470e | s:MOV | s:MOV AX,word ptr ES:[BX + 0xe] |
| 4990 | s:1000:3379 | s:268b770c | s:MOV | s:MOV SI,word ptr ES:[BX + 0xc] |
| 4991 | s:1000:337d | s:26ff470c | s:INC | s:INC word ptr ES:[BX + 0xc] |
| 4992 | s:1000:3381 | s:c45e0a | s:LES | s:LES BX,[BP + 0xa] |
| 4993 | s:1000:3384 | s:ff460a | s:INC | s:INC word ptr [BP + 0xa] |
| 4994 | s:1000:3387 | s:268a17 | s:MOV | s:MOV DL,byte ptr ES:[BX] |
| 4995 | s:1000:338a | s:8ec0 | s:MOV | s:MOV ES,AX |
| 4996 | s:1000:338c | s:268814 | s:MOV | s:MOV byte ptr ES:[SI],DL |
| 4997 | s:1000:338f | s:8ac2 | s:MOV | s:MOV AL,DL |
| 4998 | s:1000:3391 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 4999 | s:1000:3393 | s:eb17 | s:JMP | s:JMP 0x1000:33ac |
| 5000 | s:1000:3395 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 5001 | s:1000:3398 | s:ff7604 | s:PUSH | s:PUSH word ptr [BP + 0x4] |
| 5002 | s:1000:339b | s:c45e0a | s:LES | s:LES BX,[BP + 0xa] |
| 5003 | s:1000:339e | s:ff460a | s:INC | s:INC word ptr [BP + 0xa] |
| 5004 | s:1000:33a1 | s:268a07 | s:MOV | s:MOV AL,byte ptr ES:[BX] |
| 5005 | s:1000:33a4 | s:50 | s:PUSH | s:PUSH AX |
| 5006 | s:1000:33a5 | s:0e | s:PUSH | s:PUSH CS |
| 5007 | s:1000:33a6 | s:e87cfc | s:CALL | s:CALL 0x1000:3025 |
| 5008 | s:1000:33a9 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 5009 | s:1000:33ac | s:3dffff | s:CMP | s:CMP AX,0xffff |
| 5010 | s:1000:33af | s:7503 | s:JNZ | s:JNZ 0x1000:33b4 |
| 5011 | s:1000:33b1 | s:e96cfe | s:JMP | s:JMP 0x1000:3220 |
| 5012 | s:1000:33b4 | s:8bc7 | s:MOV | s:MOV AX,DI |
| 5013 | s:1000:33b6 | s:4f | s:DEC | s:DEC DI |
| 5014 | s:1000:33b7 | s:0bc0 | s:OR | s:OR AX,AX |
| 5015 | s:1000:33b9 | s:75b2 | s:JNZ | s:JNZ 0x1000:336d |
| 5016 | s:1000:33bb | s:eb1f | s:JMP | s:JMP 0x1000:33dc |
| 5017 | s:1000:33bd | s:57 | s:PUSH | s:PUSH DI |
| 5018 | s:1000:33be | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 5019 | s:1000:33c1 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 5020 | s:1000:33c4 | s:c45e04 | s:LES | s:LES BX,[BP + 0x4] |
| 5021 | s:1000:33c7 | s:268a4704 | s:MOV | s:MOV AL,byte ptr ES:[BX + 0x4] |
| 5022 | s:1000:33cb | s:98 | s:CBW | s:CBW |
| 5023 | s:1000:33cc | s:50 | s:PUSH | s:PUSH AX |
| 5024 | s:1000:33cd | s:90 | s:NOP | s:NOP |
| 5025 | s:1000:33ce | s:0e | s:PUSH | s:PUSH CS |
| 5026 | s:1000:33cf | s:e80403 | s:CALL | s:CALL 0x1000:36d6 |
| 5027 | s:1000:33d2 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 5028 | s:1000:33d5 | s:3bc7 | s:CMP | s:CMP AX,DI |
| 5029 | s:1000:33d7 | s:7303 | s:JNC | s:JNC 0x1000:33dc |
| 5030 | s:1000:33d9 | s:e944fe | s:JMP | s:JMP 0x1000:3220 |
| 5031 | s:1000:33dc | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 5032 | s:1000:33df | s:5f | s:POP | s:POP DI |
| 5033 | s:1000:33e0 | s:5e | s:POP | s:POP SI |
| 5034 | s:1000:33e1 | s:8be5 | s:MOV | s:MOV SP,BP |
| 5035 | s:1000:33e3 | s:5d | s:POP | s:POP BP |
| 5036 | s:1000:33e4 | s:c20a00 | s:RET | s:RET 0xa |
| 5037 | s:1000:33e7 | s:55 | s:PUSH | s:PUSH BP |
| 5038 | s:1000:33e8 | s:8bec | s:MOV | s:MOV BP,SP |
| 5039 | s:1000:33ea | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 5040 | s:1000:33ed | s:56 | s:PUSH | s:PUSH SI |
| 5041 | s:1000:33ee | s:57 | s:PUSH | s:PUSH DI |
| 5042 | s:1000:33ef | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 5043 | s:1000:33f2 | s:3b063c27 | s:CMP | s:CMP AX,word ptr [0x273c] |
| 5044 | s:1000:33f6 | s:720a | s:JC | s:JC 0x1000:3402 |
| 5045 | s:1000:33f8 | s:b80600 | s:MOV | s:MOV AX,0x6 |
| 5046 | s:1000:33fb | s:50 | s:PUSH | s:PUSH AX |
| 5047 | s:1000:33fc | s:e830d0 | s:CALL | s:CALL 0x1000:042f |
| 5048 | s:1000:33ff | s:e9b000 | s:JMP | s:JMP 0x1000:34b2 |
| 5049 | s:1000:3402 | s:8b460c | s:MOV | s:MOV AX,word ptr [BP + 0xc] |
| 5050 | s:1000:3405 | s:40 | s:INC | s:INC AX |
| 5051 | s:1000:3406 | s:3d0200 | s:CMP | s:CMP AX,0x2 |
| 5052 | s:1000:3409 | s:720d | s:JC | s:JC 0x1000:3418 |
| 5053 | s:1000:340b | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 5054 | s:1000:340e | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 5055 | s:1000:3410 | s:f7873e270002 | s:TEST | s:TEST word ptr [BX + 0x273e],0x200 |
| 5056 | s:1000:3416 | s:7405 | s:JZ | s:JZ 0x1000:341d |
| 5057 | s:1000:3418 | s:33c0 | s:XOR | s:XOR AX,AX |
| 5058 | s:1000:341a | s:e99500 | s:JMP | s:JMP 0x1000:34b2 |
| 5059 | s:1000:341d | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 5060 | s:1000:3420 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 5061 | s:1000:3423 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 5062 | s:1000:3426 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 5063 | s:1000:3429 | s:90 | s:NOP | s:NOP |
| 5064 | s:1000:342a | s:0e | s:PUSH | s:PUSH CS |
| 5065 | s:1000:342b | s:e830d2 | s:CALL | s:CALL 0x1000:065e |
| 5066 | s:1000:342e | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 5067 | s:1000:3431 | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 5068 | s:1000:3434 | s:40 | s:INC | s:INC AX |
| 5069 | s:1000:3435 | s:3d0200 | s:CMP | s:CMP AX,0x2 |
| 5070 | s:1000:3438 | s:720d | s:JC | s:JC 0x1000:3447 |
| 5071 | s:1000:343a | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 5072 | s:1000:343d | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 5073 | s:1000:343f | s:f7873e270040 | s:TEST | s:TEST word ptr [BX + 0x273e],0x4000 |
| 5074 | s:1000:3445 | s:7505 | s:JNZ | s:JNZ 0x1000:344c |
| 5075 | s:1000:3447 | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 5076 | s:1000:344a | s:eb66 | s:JMP | s:JMP 0x1000:34b2 |
| 5077 | s:1000:344c | s:8b4efe | s:MOV | s:MOV CX,word ptr [BP + -0x2] |
| 5078 | s:1000:344f | s:c47608 | s:LES | s:LES SI,[BP + 0x8] |
| 5079 | s:1000:3452 | s:8bfe | s:MOV | s:MOV DI,SI |
| 5080 | s:1000:3454 | s:8bde | s:MOV | s:MOV BX,SI |
| 5081 | s:1000:3456 | s:fc | s:CLD | s:CLD |
| 5082 | s:1000:3457 | s:26ac | s:LODSB | s:LODSB ES:SI |
| 5083 | s:1000:3459 | s:3c1a | s:CMP | s:CMP AL,0x1a |
| 5084 | s:1000:345b | s:7430 | s:JZ | s:JZ 0x1000:348d |
| 5085 | s:1000:345d | s:3c0d | s:CMP | s:CMP AL,0xd |
| 5086 | s:1000:345f | s:7405 | s:JZ | s:JZ 0x1000:3466 |
| 5087 | s:1000:3461 | s:aa | s:STOSB | s:STOSB ES:DI |
| 5088 | s:1000:3462 | s:e2f3 | s:LOOP | s:LOOP 0x1000:3457 |
| 5089 | s:1000:3464 | s:eb1f | s:JMP | s:JMP 0x1000:3485 |
| 5090 | s:1000:3466 | s:e2ef | s:LOOP | s:LOOP 0x1000:3457 |
| 5091 | s:1000:3468 | s:06 | s:PUSH | s:PUSH ES |
| 5092 | s:1000:3469 | s:53 | s:PUSH | s:PUSH BX |
| 5093 | s:1000:346a | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 5094 | s:1000:346d | s:50 | s:PUSH | s:PUSH AX |
| 5095 | s:1000:346e | s:8d46fd | s:LEA | s:LEA AX,[BP + -0x3] |
| 5096 | s:1000:3471 | s:16 | s:PUSH | s:PUSH SS |
| 5097 | s:1000:3472 | s:50 | s:PUSH | s:PUSH AX |
| 5098 | s:1000:3473 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 5099 | s:1000:3476 | s:90 | s:NOP | s:NOP |
| 5100 | s:1000:3477 | s:0e | s:PUSH | s:PUSH CS |
| 5101 | s:1000:3478 | s:e8e3d1 | s:CALL | s:CALL 0x1000:065e |
| 5102 | s:1000:347b | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 5103 | s:1000:347e | s:5b | s:POP | s:POP BX |
| 5104 | s:1000:347f | s:07 | s:POP | s:POP ES |
| 5105 | s:1000:3480 | s:fc | s:CLD | s:CLD |
| 5106 | s:1000:3481 | s:8a46fd | s:MOV | s:MOV AL,byte ptr [BP + -0x3] |
| 5107 | s:1000:3484 | s:aa | s:STOSB | s:STOSB ES:DI |
| 5108 | s:1000:3485 | s:3bfb | s:CMP | s:CMP DI,BX |
| 5109 | s:1000:3487 | s:7502 | s:JNZ | s:JNZ 0x1000:348b |
| 5110 | s:1000:3489 | s:eb92 | s:JMP | s:JMP 0x1000:341d |
| 5111 | s:1000:348b | s:eb22 | s:JMP | s:JMP 0x1000:34af |
| 5112 | s:1000:348d | s:53 | s:PUSH | s:PUSH BX |
| 5113 | s:1000:348e | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 5114 | s:1000:3491 | s:50 | s:PUSH | s:PUSH AX |
| 5115 | s:1000:3492 | s:f7d9 | s:NEG | s:NEG CX |
| 5116 | s:1000:3494 | s:1bc0 | s:SBB | s:SBB AX,AX |
| 5117 | s:1000:3496 | s:50 | s:PUSH | s:PUSH AX |
| 5118 | s:1000:3497 | s:51 | s:PUSH | s:PUSH CX |
| 5119 | s:1000:3498 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 5120 | s:1000:349b | s:90 | s:NOP | s:NOP |
| 5121 | s:1000:349c | s:0e | s:PUSH | s:PUSH CS |
| 5122 | s:1000:349d | s:e88dd0 | s:CALL | s:CALL 0x1000:052d |
| 5123 | s:1000:34a0 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 5124 | s:1000:34a3 | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 5125 | s:1000:34a6 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 5126 | s:1000:34a8 | s:818f3e270002 | s:OR | s:OR word ptr [BX + 0x273e],0x200 |
| 5127 | s:1000:34ae | s:5b | s:POP | s:POP BX |
| 5128 | s:1000:34af | s:2bfb | s:SUB | s:SUB DI,BX |
| 5129 | s:1000:34b1 | s:97 | s:XCHG | s:XCHG AX,DI |
| 5130 | s:1000:34b2 | s:5f | s:POP | s:POP DI |
| 5131 | s:1000:34b3 | s:5e | s:POP | s:POP SI |
| 5132 | s:1000:34b4 | s:8be5 | s:MOV | s:MOV SP,BP |
| 5133 | s:1000:34b6 | s:5d | s:POP | s:POP BP |
| 5134 | s:1000:34b7 | s:cb | s:RETF | s:RETF |
| 5135 | s:1000:34b8 | s:55 | s:PUSH | s:PUSH BP |
| 5136 | s:1000:34b9 | s:8bec | s:MOV | s:MOV BP,SP |
| 5137 | s:1000:34bb | s:56 | s:PUSH | s:PUSH SI |
| 5138 | s:1000:34bc | s:57 | s:PUSH | s:PUSH DI |
| 5139 | s:1000:34bd | s:8b7e0e | s:MOV | s:MOV DI,word ptr [BP + 0xe] |
| 5140 | s:1000:34c0 | s:8b7610 | s:MOV | s:MOV SI,word ptr [BP + 0x10] |
| 5141 | s:1000:34c3 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 5142 | s:1000:34c6 | s:268b4712 | s:MOV | s:MOV AX,word ptr ES:[BX + 0x12] |
| 5143 | s:1000:34ca | s:3b4606 | s:CMP | s:CMP AX,word ptr [BP + 0x6] |
| 5144 | s:1000:34cd | s:750b | s:JNZ | s:JNZ 0x1000:34da |
| 5145 | s:1000:34cf | s:83ff02 | s:CMP | s:CMP DI,0x2 |
| 5146 | s:1000:34d2 | s:7f06 | s:JG | s:JG 0x1000:34da |
| 5147 | s:1000:34d4 | s:81feff7f | s:CMP | s:CMP SI,0x7fff |
| 5148 | s:1000:34d8 | s:7606 | s:JBE | s:JBE 0x1000:34e0 |
| 5149 | s:1000:34da | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 5150 | s:1000:34dd | s:e9ef00 | s:JMP | s:JMP 0x1000:35cf |
| 5151 | s:1000:34e0 | s:833ece2800 | s:CMP | s:CMP word ptr [0x28ce],0x0 |
| 5152 | s:1000:34e5 | s:750f | s:JNZ | s:JNZ 0x1000:34f6 |
| 5153 | s:1000:34e7 | s:817e06c025 | s:CMP | s:CMP word ptr [BP + 0x6],0x25c0 |
| 5154 | s:1000:34ec | s:7508 | s:JNZ | s:JNZ 0x1000:34f6 |
| 5155 | s:1000:34ee | s:c706ce280100 | s:MOV | s:MOV word ptr [0x28ce],0x1 |
| 5156 | s:1000:34f4 | s:eb14 | s:JMP | s:JMP 0x1000:350a |
| 5157 | s:1000:34f6 | s:833ecc2800 | s:CMP | s:CMP word ptr [0x28cc],0x0 |
| 5158 | s:1000:34fb | s:750d | s:JNZ | s:JNZ 0x1000:350a |
| 5159 | s:1000:34fd | s:817e06ac25 | s:CMP | s:CMP word ptr [BP + 0x6],0x25ac |
| 5160 | s:1000:3502 | s:7506 | s:JNZ | s:JNZ 0x1000:350a |
| 5161 | s:1000:3504 | s:c706cc280100 | s:MOV | s:MOV word ptr [0x28cc],0x1 |
| 5162 | s:1000:350a | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 5163 | s:1000:350d | s:26833f00 | s:CMP | s:CMP word ptr ES:[BX],0x0 |
| 5164 | s:1000:3511 | s:7414 | s:JZ | s:JZ 0x1000:3527 |
| 5165 | s:1000:3513 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 5166 | s:1000:3516 | s:50 | s:PUSH | s:PUSH AX |
| 5167 | s:1000:3517 | s:33c0 | s:XOR | s:XOR AX,AX |
| 5168 | s:1000:3519 | s:50 | s:PUSH | s:PUSH AX |
| 5169 | s:1000:351a | s:50 | s:PUSH | s:PUSH AX |
| 5170 | s:1000:351b | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 5171 | s:1000:351e | s:53 | s:PUSH | s:PUSH BX |
| 5172 | s:1000:351f | s:90 | s:NOP | s:NOP |
| 5173 | s:1000:3520 | s:0e | s:PUSH | s:PUSH CS |
| 5174 | s:1000:3521 | s:e8c7f5 | s:CALL | s:CALL 0x1000:2aeb |
| 5175 | s:1000:3524 | s:83c40a | s:ADD | s:ADD SP,0xa |
| 5176 | s:1000:3527 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 5177 | s:1000:352a | s:26f747020400 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x4 |
| 5178 | s:1000:3530 | s:740f | s:JZ | s:JZ 0x1000:3541 |
| 5179 | s:1000:3532 | s:26ff770a | s:PUSH | s:PUSH word ptr ES:[BX + 0xa] |
| 5180 | s:1000:3536 | s:26ff7708 | s:PUSH | s:PUSH word ptr ES:[BX + 0x8] |
| 5181 | s:1000:353a | s:90 | s:NOP | s:NOP |
| 5182 | s:1000:353b | s:0e | s:PUSH | s:PUSH CS |
| 5183 | s:1000:353c | s:e895de | s:CALL | s:CALL 0x1000:13d4 |
| 5184 | s:1000:353f | s:59 | s:POP | s:POP CX |
| 5185 | s:1000:3540 | s:59 | s:POP | s:POP CX |
| 5186 | s:1000:3541 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 5187 | s:1000:3544 | s:26836702f3 | s:AND | s:AND word ptr ES:[BX + 0x2],0xfff3 |
| 5188 | s:1000:3549 | s:26c747060000 | s:MOV | s:MOV word ptr ES:[BX + 0x6],0x0 |
| 5189 | s:1000:354f | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 5190 | s:1000:3552 | s:8b5606 | s:MOV | s:MOV DX,word ptr [BP + 0x6] |
| 5191 | s:1000:3555 | s:83c205 | s:ADD | s:ADD DX,0x5 |
| 5192 | s:1000:3558 | s:2689470a | s:MOV | s:MOV word ptr ES:[BX + 0xa],AX |
| 5193 | s:1000:355c | s:26895708 | s:MOV | s:MOV word ptr ES:[BX + 0x8],DX |
| 5194 | s:1000:3560 | s:2689470e | s:MOV | s:MOV word ptr ES:[BX + 0xe],AX |
| 5195 | s:1000:3564 | s:2689570c | s:MOV | s:MOV word ptr ES:[BX + 0xc],DX |
| 5196 | s:1000:3568 | s:83ff02 | s:CMP | s:CMP DI,0x2 |
| 5197 | s:1000:356b | s:7460 | s:JZ | s:JZ 0x1000:35cd |
| 5198 | s:1000:356d | s:0bf6 | s:OR | s:OR SI,SI |
| 5199 | s:1000:356f | s:765c | s:JBE | s:JBE 0x1000:35cd |
| 5200 | s:1000:3571 | s:c706a2250010 | s:MOV | s:MOV word ptr [0x25a2],0x1000 |
| 5201 | s:1000:3577 | s:c706a0259e38 | s:MOV | s:MOV word ptr [0x25a0],0x389e |
| 5202 | s:1000:357d | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 5203 | s:1000:3580 | s:0b460c | s:OR | s:OR AX,word ptr [BP + 0xc] |
| 5204 | s:1000:3583 | s:7521 | s:JNZ | s:JNZ 0x1000:35a6 |
| 5205 | s:1000:3585 | s:56 | s:PUSH | s:PUSH SI |
| 5206 | s:1000:3586 | s:90 | s:NOP | s:NOP |
| 5207 | s:1000:3587 | s:0e | s:PUSH | s:PUSH CS |
| 5208 | s:1000:3588 | s:e853df | s:CALL | s:CALL 0x1000:14de |
| 5209 | s:1000:358b | s:59 | s:POP | s:POP CX |
| 5210 | s:1000:358c | s:89560c | s:MOV | s:MOV word ptr [BP + 0xc],DX |
| 5211 | s:1000:358f | s:89460a | s:MOV | s:MOV word ptr [BP + 0xa],AX |
| 5212 | s:1000:3592 | s:0bc2 | s:OR | s:OR AX,DX |
| 5213 | s:1000:3594 | s:7503 | s:JNZ | s:JNZ 0x1000:3599 |
| 5214 | s:1000:3596 | s:e941ff | s:JMP | s:JMP 0x1000:34da |
| 5215 | s:1000:3599 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 5216 | s:1000:359c | s:26834f0204 | s:OR | s:OR word ptr ES:[BX + 0x2],0x4 |
| 5217 | s:1000:35a1 | s:eb03 | s:JMP | s:JMP 0x1000:35a6 |
| 5218 | s:1000:35a6 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 5219 | s:1000:35a9 | s:8b460c | s:MOV | s:MOV AX,word ptr [BP + 0xc] |
| 5220 | s:1000:35ac | s:8b560a | s:MOV | s:MOV DX,word ptr [BP + 0xa] |
| 5221 | s:1000:35af | s:2689470e | s:MOV | s:MOV word ptr ES:[BX + 0xe],AX |
| 5222 | s:1000:35b3 | s:2689570c | s:MOV | s:MOV word ptr ES:[BX + 0xc],DX |
| 5223 | s:1000:35b7 | s:2689470a | s:MOV | s:MOV word ptr ES:[BX + 0xa],AX |
| 5224 | s:1000:35bb | s:26895708 | s:MOV | s:MOV word ptr ES:[BX + 0x8],DX |
| 5225 | s:1000:35bf | s:26897706 | s:MOV | s:MOV word ptr ES:[BX + 0x6],SI |
| 5226 | s:1000:35c3 | s:83ff01 | s:CMP | s:CMP DI,0x1 |
| 5227 | s:1000:35c6 | s:7505 | s:JNZ | s:JNZ 0x1000:35cd |
| 5228 | s:1000:35c8 | s:26834f0208 | s:OR | s:OR word ptr ES:[BX + 0x2],0x8 |
| 5229 | s:1000:35cd | s:33c0 | s:XOR | s:XOR AX,AX |
| 5230 | s:1000:35cf | s:5f | s:POP | s:POP DI |
| 5231 | s:1000:35d0 | s:5e | s:POP | s:POP SI |
| 5232 | s:1000:35d1 | s:5d | s:POP | s:POP BP |
| 5233 | s:1000:35d2 | s:cb | s:RETF | s:RETF |
| 5234 | s:1000:35d3 | s:55 | s:PUSH | s:PUSH BP |
| 5235 | s:1000:35d4 | s:8bec | s:MOV | s:MOV BP,SP |
| 5236 | s:1000:35d6 | s:56 | s:PUSH | s:PUSH SI |
| 5237 | s:1000:35d7 | s:57 | s:PUSH | s:PUSH DI |
| 5238 | s:1000:35d8 | s:fc | s:CLD | s:CLD |
| 5239 | s:1000:35d9 | s:1e | s:PUSH | s:PUSH DS |
| 5240 | s:1000:35da | s:c47e06 | s:LES | s:LES DI,[BP + 0x6] |
| 5241 | s:1000:35dd | s:8bd7 | s:MOV | s:MOV DX,DI |
| 5242 | s:1000:35df | s:32c0 | s:XOR | s:XOR AL,AL |
| 5243 | s:1000:35e1 | s:b9ffff | s:MOV | s:MOV CX,0xffff |
| 5244 | s:1000:35e4 | s:f2ae | s:SCASB.REPNE | s:SCASB.REPNE ES:DI |
| 5245 | s:1000:35e6 | s:06 | s:PUSH | s:PUSH ES |
| 5246 | s:1000:35e7 | s:8d75ff | s:LEA | s:LEA SI,[DI + -0x1] |
| 5247 | s:1000:35ea | s:c47e0a | s:LES | s:LES DI,[BP + 0xa] |
| 5248 | s:1000:35ed | s:b9ffff | s:MOV | s:MOV CX,0xffff |
| 5249 | s:1000:35f0 | s:f2ae | s:SCASB.REPNE | s:SCASB.REPNE ES:DI |
| 5250 | s:1000:35f2 | s:f7d1 | s:NOT | s:NOT CX |
| 5251 | s:1000:35f4 | s:2bf9 | s:SUB | s:SUB DI,CX |
| 5252 | s:1000:35f6 | s:06 | s:PUSH | s:PUSH ES |
| 5253 | s:1000:35f7 | s:1f | s:POP | s:POP DS |
| 5254 | s:1000:35f8 | s:07 | s:POP | s:POP ES |
| 5255 | s:1000:35f9 | s:87f7 | s:XCHG | s:XCHG DI,SI |
| 5256 | s:1000:35fb | s:f7c60100 | s:TEST | s:TEST SI,0x1 |
| 5257 | s:1000:35ff | s:7402 | s:JZ | s:JZ 0x1000:3603 |
| 5258 | s:1000:3601 | s:a4 | s:MOVSB | s:MOVSB ES:DI,SI |
| 5259 | s:1000:3602 | s:49 | s:DEC | s:DEC CX |
| 5260 | s:1000:3603 | s:d1e9 | s:SHR | s:SHR CX,0x1 |
| 5261 | s:1000:3605 | s:f3a5 | s:MOVSW.REP | s:MOVSW.REP ES:DI,SI |
| 5262 | s:1000:3607 | s:7301 | s:JNC | s:JNC 0x1000:360a |
| 5263 | s:1000:3609 | s:a4 | s:MOVSB | s:MOVSB ES:DI,SI |
| 5264 | s:1000:360a | s:92 | s:XCHG | s:XCHG AX,DX |
| 5265 | s:1000:360b | s:8cc2 | s:MOV | s:MOV DX,ES |
| 5266 | s:1000:360d | s:1f | s:POP | s:POP DS |
| 5267 | s:1000:360e | s:5f | s:POP | s:POP DI |
| 5268 | s:1000:360f | s:5e | s:POP | s:POP SI |
| 5269 | s:1000:3610 | s:5d | s:POP | s:POP BP |
| 5270 | s:1000:3611 | s:cb | s:RETF | s:RETF |
| 5271 | s:1000:3612 | s:55 | s:PUSH | s:PUSH BP |
| 5272 | s:1000:3613 | s:8bec | s:MOV | s:MOV BP,SP |
| 5273 | s:1000:3615 | s:56 | s:PUSH | s:PUSH SI |
| 5274 | s:1000:3616 | s:57 | s:PUSH | s:PUSH DI |
| 5275 | s:1000:3617 | s:fc | s:CLD | s:CLD |
| 5276 | s:1000:3618 | s:c47e0a | s:LES | s:LES DI,[BP + 0xa] |
| 5277 | s:1000:361b | s:8bf7 | s:MOV | s:MOV SI,DI |
| 5278 | s:1000:361d | s:32c0 | s:XOR | s:XOR AL,AL |
| 5279 | s:1000:361f | s:b9ffff | s:MOV | s:MOV CX,0xffff |
| 5280 | s:1000:3622 | s:f2ae | s:SCASB.REPNE | s:SCASB.REPNE ES:DI |
| 5281 | s:1000:3624 | s:f7d1 | s:NOT | s:NOT CX |
| 5282 | s:1000:3626 | s:1e | s:PUSH | s:PUSH DS |
| 5283 | s:1000:3627 | s:8cc0 | s:MOV | s:MOV AX,ES |
| 5284 | s:1000:3629 | s:8ed8 | s:MOV | s:MOV DS,AX |
| 5285 | s:1000:362b | s:c47e06 | s:LES | s:LES DI,[BP + 0x6] |
| 5286 | s:1000:362e | s:f3a4 | s:MOVSB.REP | s:MOVSB.REP ES:DI,SI |
| 5287 | s:1000:3630 | s:1f | s:POP | s:POP DS |
| 5288 | s:1000:3631 | s:8b5608 | s:MOV | s:MOV DX,word ptr [BP + 0x8] |
| 5289 | s:1000:3634 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 5290 | s:1000:3637 | s:5f | s:POP | s:POP DI |
| 5291 | s:1000:3638 | s:5e | s:POP | s:POP SI |
| 5292 | s:1000:3639 | s:5d | s:POP | s:POP BP |
| 5293 | s:1000:363a | s:cb | s:RETF | s:RETF |
| 5294 | s:1000:363b | s:55 | s:PUSH | s:PUSH BP |
| 5295 | s:1000:363c | s:8bec | s:MOV | s:MOV BP,SP |
| 5296 | s:1000:363e | s:57 | s:PUSH | s:PUSH DI |
| 5297 | s:1000:363f | s:c47e06 | s:LES | s:LES DI,[BP + 0x6] |
| 5298 | s:1000:3642 | s:33c0 | s:XOR | s:XOR AX,AX |
| 5299 | s:1000:3644 | s:3b4608 | s:CMP | s:CMP AX,word ptr [BP + 0x8] |
| 5300 | s:1000:3647 | s:7504 | s:JNZ | s:JNZ 0x1000:364d |
| 5301 | s:1000:3649 | s:3bc7 | s:CMP | s:CMP AX,DI |
| 5302 | s:1000:364b | s:740a | s:JZ | s:JZ 0x1000:3657 |
| 5303 | s:1000:364d | s:fc | s:CLD | s:CLD |
| 5304 | s:1000:364e | s:b9ffff | s:MOV | s:MOV CX,0xffff |
| 5305 | s:1000:3651 | s:f2ae | s:SCASB.REPNE | s:SCASB.REPNE ES:DI |
| 5306 | s:1000:3653 | s:91 | s:XCHG | s:XCHG AX,CX |
| 5307 | s:1000:3654 | s:f7d0 | s:NOT | s:NOT AX |
| 5308 | s:1000:3656 | s:48 | s:DEC | s:DEC AX |
| 5309 | s:1000:3657 | s:5f | s:POP | s:POP DI |
| 5310 | s:1000:3658 | s:5d | s:POP | s:POP BP |
| 5311 | s:1000:3659 | s:cb | s:RETF | s:RETF |
| 5312 | s:1000:365a | s:55 | s:PUSH | s:PUSH BP |
| 5313 | s:1000:365b | s:8bec | s:MOV | s:MOV BP,SP |
| 5314 | s:1000:365d | s:56 | s:PUSH | s:PUSH SI |
| 5315 | s:1000:365e | s:57 | s:PUSH | s:PUSH DI |
| 5316 | s:1000:365f | s:8cda | s:MOV | s:MOV DX,DS |
| 5317 | s:1000:3661 | s:fc | s:CLD | s:CLD |
| 5318 | s:1000:3662 | s:c47e0a | s:LES | s:LES DI,[BP + 0xa] |
| 5319 | s:1000:3665 | s:8bf7 | s:MOV | s:MOV SI,DI |
| 5320 | s:1000:3667 | s:8b460e | s:MOV | s:MOV AX,word ptr [BP + 0xe] |
| 5321 | s:1000:366a | s:8bc8 | s:MOV | s:MOV CX,AX |
| 5322 | s:1000:366c | s:e31e | s:JCXZ | s:JCXZ 0x1000:368c |
| 5323 | s:1000:366e | s:8bd8 | s:MOV | s:MOV BX,AX |
| 5324 | s:1000:3670 | s:32c0 | s:XOR | s:XOR AL,AL |
| 5325 | s:1000:3672 | s:f2ae | s:SCASB.REPNE | s:SCASB.REPNE ES:DI |
| 5326 | s:1000:3674 | s:2bd9 | s:SUB | s:SUB BX,CX |
| 5327 | s:1000:3676 | s:8bcb | s:MOV | s:MOV CX,BX |
| 5328 | s:1000:3678 | s:8bfe | s:MOV | s:MOV DI,SI |
| 5329 | s:1000:367a | s:c57606 | s:LDS | s:LDS SI,[BP + 0x6] |
| 5330 | s:1000:367d | s:f3a6 | s:CMPSB.REPE | s:CMPSB.REPE ES:DI,SI |
| 5331 | s:1000:367f | s:8a44ff | s:MOV | s:MOV AL,byte ptr [SI + -0x1] |
| 5332 | s:1000:3682 | s:268a5dff | s:MOV | s:MOV BL,byte ptr ES:[DI + -0x1] |
| 5333 | s:1000:3686 | s:32e4 | s:XOR | s:XOR AH,AH |
| 5334 | s:1000:3688 | s:8afc | s:MOV | s:MOV BH,AH |
| 5335 | s:1000:368a | s:2bc3 | s:SUB | s:SUB AX,BX |
| 5336 | s:1000:368c | s:8eda | s:MOV | s:MOV DS,DX |
| 5337 | s:1000:368e | s:5f | s:POP | s:POP DI |
| 5338 | s:1000:368f | s:5e | s:POP | s:POP SI |
| 5339 | s:1000:3690 | s:5d | s:POP | s:POP BP |
| 5340 | s:1000:3691 | s:cb | s:RETF | s:RETF |
| 5341 | s:1000:3692 | s:55 | s:PUSH | s:PUSH BP |
| 5342 | s:1000:3693 | s:8bec | s:MOV | s:MOV BP,SP |
| 5343 | s:1000:3695 | s:56 | s:PUSH | s:PUSH SI |
| 5344 | s:1000:3696 | s:57 | s:PUSH | s:PUSH DI |
| 5345 | s:1000:3697 | s:1e | s:PUSH | s:PUSH DS |
| 5346 | s:1000:3698 | s:fc | s:CLD | s:CLD |
| 5347 | s:1000:3699 | s:c57606 | s:LDS | s:LDS SI,[BP + 0x6] |
| 5348 | s:1000:369c | s:c47e0a | s:LES | s:LES DI,[BP + 0xa] |
| 5349 | s:1000:369f | s:8b4e0e | s:MOV | s:MOV CX,word ptr [BP + 0xe] |
| 5350 | s:1000:36a2 | s:33c0 | s:XOR | s:XOR AX,AX |
| 5351 | s:1000:36a4 | s:8bd8 | s:MOV | s:MOV BX,AX |
| 5352 | s:1000:36a6 | s:ba7a61 | s:MOV | s:MOV DX,0x617a |
| 5353 | s:1000:36a9 | s:e324 | s:JCXZ | s:JCXZ 0x1000:36cf |
| 5354 | s:1000:36ab | s:ac | s:LODSB | s:LODSB SI |
| 5355 | s:1000:36ac | s:268a1d | s:MOV | s:MOV BL,byte ptr ES:[DI] |
| 5356 | s:1000:36af | s:0ac0 | s:OR | s:OR AL,AL |
| 5357 | s:1000:36b1 | s:741c | s:JZ | s:JZ 0x1000:36cf |
| 5358 | s:1000:36b3 | s:ae | s:SCASB | s:SCASB ES:DI |
| 5359 | s:1000:36b4 | s:e1f3 | s:LOOPZ | s:LOOPZ 0x1000:36a9 |
| 5360 | s:1000:36b6 | s:3ac6 | s:CMP | s:CMP AL,DH |
| 5361 | s:1000:36b8 | s:7206 | s:JC | s:JC 0x1000:36c0 |
| 5362 | s:1000:36ba | s:3ac2 | s:CMP | s:CMP AL,DL |
| 5363 | s:1000:36bc | s:7702 | s:JA | s:JA 0x1000:36c0 |
| 5364 | s:1000:36be | s:2c20 | s:SUB | s:SUB AL,0x20 |
| 5365 | s:1000:36c0 | s:3ade | s:CMP | s:CMP BL,DH |
| 5366 | s:1000:36c2 | s:7207 | s:JC | s:JC 0x1000:36cb |
| 5367 | s:1000:36c4 | s:3ada | s:CMP | s:CMP BL,DL |
| 5368 | s:1000:36c6 | s:7703 | s:JA | s:JA 0x1000:36cb |
| 5369 | s:1000:36c8 | s:80eb20 | s:SUB | s:SUB BL,0x20 |
| 5370 | s:1000:36cb | s:3ac3 | s:CMP | s:CMP AL,BL |
| 5371 | s:1000:36cd | s:74da | s:JZ | s:JZ 0x1000:36a9 |
| 5372 | s:1000:36cf | s:2bc3 | s:SUB | s:SUB AX,BX |
| 5373 | s:1000:36d1 | s:1f | s:POP | s:POP DS |
| 5374 | s:1000:36d2 | s:5f | s:POP | s:POP DI |
| 5375 | s:1000:36d3 | s:5e | s:POP | s:POP SI |
| 5376 | s:1000:36d4 | s:5d | s:POP | s:POP BP |
| 5377 | s:1000:36d5 | s:cb | s:RETF | s:RETF |
| 5378 | s:1000:36d6 | s:55 | s:PUSH | s:PUSH BP |
| 5379 | s:1000:36d7 | s:8bec | s:MOV | s:MOV BP,SP |
| 5380 | s:1000:36d9 | s:81ec8e00 | s:SUB | s:SUB SP,0x8e |
| 5381 | s:1000:36dd | s:56 | s:PUSH | s:PUSH SI |
| 5382 | s:1000:36de | s:57 | s:PUSH | s:PUSH DI |
| 5383 | s:1000:36df | s:8b7e06 | s:MOV | s:MOV DI,word ptr [BP + 0x6] |
| 5384 | s:1000:36e2 | s:3b3e3c27 | s:CMP | s:CMP DI,word ptr [0x273c] |
| 5385 | s:1000:36e6 | s:720a | s:JC | s:JC 0x1000:36f2 |
| 5386 | s:1000:36e8 | s:b80600 | s:MOV | s:MOV AX,0x6 |
| 5387 | s:1000:36eb | s:50 | s:PUSH | s:PUSH AX |
| 5388 | s:1000:36ec | s:e840cd | s:CALL | s:CALL 0x1000:042f |
| 5389 | s:1000:36ef | s:e92d01 | s:JMP | s:JMP 0x1000:381f |
| 5390 | s:1000:36f2 | s:8b460c | s:MOV | s:MOV AX,word ptr [BP + 0xc] |
| 5391 | s:1000:36f5 | s:40 | s:INC | s:INC AX |
| 5392 | s:1000:36f6 | s:3d0200 | s:CMP | s:CMP AX,0x2 |
| 5393 | s:1000:36f9 | s:7305 | s:JNC | s:JNC 0x1000:3700 |
| 5394 | s:1000:36fb | s:33c0 | s:XOR | s:XOR AX,AX |
| 5395 | s:1000:36fd | s:e91f01 | s:JMP | s:JMP 0x1000:381f |
| 5396 | s:1000:3700 | s:8bdf | s:MOV | s:MOV BX,DI |
| 5397 | s:1000:3702 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 5398 | s:1000:3704 | s:f7873e270008 | s:TEST | s:TEST word ptr [BX + 0x273e],0x800 |
| 5399 | s:1000:370a | s:7411 | s:JZ | s:JZ 0x1000:371d |
| 5400 | s:1000:370c | s:b80200 | s:MOV | s:MOV AX,0x2 |
| 5401 | s:1000:370f | s:50 | s:PUSH | s:PUSH AX |
| 5402 | s:1000:3710 | s:33c0 | s:XOR | s:XOR AX,AX |
| 5403 | s:1000:3712 | s:50 | s:PUSH | s:PUSH AX |
| 5404 | s:1000:3713 | s:50 | s:PUSH | s:PUSH AX |
| 5405 | s:1000:3714 | s:57 | s:PUSH | s:PUSH DI |
| 5406 | s:1000:3715 | s:90 | s:NOP | s:NOP |
| 5407 | s:1000:3716 | s:0e | s:PUSH | s:PUSH CS |
| 5408 | s:1000:3717 | s:e813ce | s:CALL | s:CALL 0x1000:052d |
| 5409 | s:1000:371a | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 5410 | s:1000:371d | s:8bdf | s:MOV | s:MOV BX,DI |
| 5411 | s:1000:371f | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 5412 | s:1000:3721 | s:f7873e270040 | s:TEST | s:TEST word ptr [BX + 0x273e],0x4000 |
| 5413 | s:1000:3727 | s:7515 | s:JNZ | s:JNZ 0x1000:373e |
| 5414 | s:1000:3729 | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 5415 | s:1000:372c | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 5416 | s:1000:372f | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 5417 | s:1000:3732 | s:57 | s:PUSH | s:PUSH DI |
| 5418 | s:1000:3733 | s:90 | s:NOP | s:NOP |
| 5419 | s:1000:3734 | s:0e | s:PUSH | s:PUSH CS |
| 5420 | s:1000:3735 | s:e8ed00 | s:CALL | s:CALL 0x1000:3825 |
| 5421 | s:1000:3738 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 5422 | s:1000:373b | s:e9e100 | s:JMP | s:JMP 0x1000:381f |
| 5423 | s:1000:373e | s:8bdf | s:MOV | s:MOV BX,DI |
| 5424 | s:1000:3740 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 5425 | s:1000:3742 | s:81a73e27fffd | s:AND | s:AND word ptr [BX + 0x273e],0xfdff |
| 5426 | s:1000:3748 | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 5427 | s:1000:374b | s:8b5608 | s:MOV | s:MOV DX,word ptr [BP + 0x8] |
| 5428 | s:1000:374e | s:8946f6 | s:MOV | s:MOV word ptr [BP + -0xa],AX |
| 5429 | s:1000:3751 | s:8956f4 | s:MOV | s:MOV word ptr [BP + -0xc],DX |
| 5430 | s:1000:3754 | s:8b460c | s:MOV | s:MOV AX,word ptr [BP + 0xc] |
| 5431 | s:1000:3757 | s:8946fa | s:MOV | s:MOV word ptr [BP + -0x6],AX |
| 5432 | s:1000:375a | s:eb75 | s:JMP | s:JMP 0x1000:37d1 |
| 5433 | s:1000:375c | s:ff4efa | s:DEC | s:DEC word ptr [BP + -0x6] |
| 5434 | s:1000:375f | s:c45ef4 | s:LES | s:LES BX,[BP + -0xc] |
| 5435 | s:1000:3762 | s:ff46f4 | s:INC | s:INC word ptr [BP + -0xc] |
| 5436 | s:1000:3765 | s:268a07 | s:MOV | s:MOV AL,byte ptr ES:[BX] |
| 5437 | s:1000:3768 | s:8846f9 | s:MOV | s:MOV byte ptr [BP + -0x7],AL |
| 5438 | s:1000:376b | s:3c0a | s:CMP | s:CMP AL,0xa |
| 5439 | s:1000:376d | s:750a | s:JNZ | s:JNZ 0x1000:3779 |
| 5440 | s:1000:376f | s:c45efc | s:LES | s:LES BX,[BP + -0x4] |
| 5441 | s:1000:3772 | s:26c6070d | s:MOV | s:MOV byte ptr ES:[BX],0xd |
| 5442 | s:1000:3776 | s:ff46fc | s:INC | s:INC word ptr [BP + -0x4] |
| 5443 | s:1000:3779 | s:c45efc | s:LES | s:LES BX,[BP + -0x4] |
| 5444 | s:1000:377c | s:8a46f9 | s:MOV | s:MOV AL,byte ptr [BP + -0x7] |
| 5445 | s:1000:377f | s:268807 | s:MOV | s:MOV byte ptr ES:[BX],AL |
| 5446 | s:1000:3782 | s:ff46fc | s:INC | s:INC word ptr [BP + -0x4] |
| 5447 | s:1000:3785 | s:8d8672ff | s:LEA | s:LEA AX,[BP + 0xff72] |
| 5448 | s:1000:3789 | s:8b56fc | s:MOV | s:MOV DX,word ptr [BP + -0x4] |
| 5449 | s:1000:378c | s:33db | s:XOR | s:XOR BX,BX |
| 5450 | s:1000:378e | s:2bd0 | s:SUB | s:SUB DX,AX |
| 5451 | s:1000:3790 | s:83db00 | s:SBB | s:SBB BX,0x0 |
| 5452 | s:1000:3793 | s:0bdb | s:OR | s:OR BX,BX |
| 5453 | s:1000:3795 | s:7c44 | s:JL | s:JL 0x1000:37db |
| 5454 | s:1000:3797 | s:7506 | s:JNZ | s:JNZ 0x1000:379f |
| 5455 | s:1000:3799 | s:81fa8000 | s:CMP | s:CMP DX,0x80 |
| 5456 | s:1000:379d | s:723c | s:JC | s:JC 0x1000:37db |
| 5457 | s:1000:379f | s:8d8672ff | s:LEA | s:LEA AX,[BP + 0xff72] |
| 5458 | s:1000:37a3 | s:8b76fc | s:MOV | s:MOV SI,word ptr [BP + -0x4] |
| 5459 | s:1000:37a6 | s:33d2 | s:XOR | s:XOR DX,DX |
| 5460 | s:1000:37a8 | s:2bf0 | s:SUB | s:SUB SI,AX |
| 5461 | s:1000:37aa | s:83da00 | s:SBB | s:SBB DX,0x0 |
| 5462 | s:1000:37ad | s:56 | s:PUSH | s:PUSH SI |
| 5463 | s:1000:37ae | s:16 | s:PUSH | s:PUSH SS |
| 5464 | s:1000:37af | s:50 | s:PUSH | s:PUSH AX |
| 5465 | s:1000:37b0 | s:57 | s:PUSH | s:PUSH DI |
| 5466 | s:1000:37b1 | s:90 | s:NOP | s:NOP |
| 5467 | s:1000:37b2 | s:0e | s:PUSH | s:PUSH CS |
| 5468 | s:1000:37b3 | s:e86f00 | s:CALL | s:CALL 0x1000:3825 |
| 5469 | s:1000:37b6 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 5470 | s:1000:37b9 | s:8bd0 | s:MOV | s:MOV DX,AX |
| 5471 | s:1000:37bb | s:3bc6 | s:CMP | s:CMP AX,SI |
| 5472 | s:1000:37bd | s:7412 | s:JZ | s:JZ 0x1000:37d1 |
| 5473 | s:1000:37bf | s:83faff | s:CMP | s:CMP DX,-0x1 |
| 5474 | s:1000:37c2 | s:7505 | s:JNZ | s:JNZ 0x1000:37c9 |
| 5475 | s:1000:37c4 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 5476 | s:1000:37c7 | s:eb51 | s:JMP | s:JMP 0x1000:381a |
| 5477 | s:1000:37c9 | s:8b460c | s:MOV | s:MOV AX,word ptr [BP + 0xc] |
| 5478 | s:1000:37cc | s:2b46fa | s:SUB | s:SUB AX,word ptr [BP + -0x6] |
| 5479 | s:1000:37cf | s:eb45 | s:JMP | s:JMP 0x1000:3816 |
| 5480 | s:1000:37d1 | s:8d8672ff | s:LEA | s:LEA AX,[BP + 0xff72] |
| 5481 | s:1000:37d5 | s:8c56fe | s:MOV | s:MOV word ptr [BP + -0x2],SS |
| 5482 | s:1000:37d8 | s:8946fc | s:MOV | s:MOV word ptr [BP + -0x4],AX |
| 5483 | s:1000:37db | s:837efa00 | s:CMP | s:CMP word ptr [BP + -0x6],0x0 |
| 5484 | s:1000:37df | s:7403 | s:JZ | s:JZ 0x1000:37e4 |
| 5485 | s:1000:37e1 | s:e978ff | s:JMP | s:JMP 0x1000:375c |
| 5486 | s:1000:37e4 | s:8d8672ff | s:LEA | s:LEA AX,[BP + 0xff72] |
| 5487 | s:1000:37e8 | s:8b76fc | s:MOV | s:MOV SI,word ptr [BP + -0x4] |
| 5488 | s:1000:37eb | s:33d2 | s:XOR | s:XOR DX,DX |
| 5489 | s:1000:37ed | s:2bf0 | s:SUB | s:SUB SI,AX |
| 5490 | s:1000:37ef | s:83da00 | s:SBB | s:SBB DX,0x0 |
| 5491 | s:1000:37f2 | s:8bc6 | s:MOV | s:MOV AX,SI |
| 5492 | s:1000:37f4 | s:0bc0 | s:OR | s:OR AX,AX |
| 5493 | s:1000:37f6 | s:7624 | s:JBE | s:JBE 0x1000:381c |
| 5494 | s:1000:37f8 | s:56 | s:PUSH | s:PUSH SI |
| 5495 | s:1000:37f9 | s:16 | s:PUSH | s:PUSH SS |
| 5496 | s:1000:37fa | s:8d8672ff | s:LEA | s:LEA AX,[BP + 0xff72] |
| 5497 | s:1000:37fe | s:50 | s:PUSH | s:PUSH AX |
| 5498 | s:1000:37ff | s:57 | s:PUSH | s:PUSH DI |
| 5499 | s:1000:3800 | s:90 | s:NOP | s:NOP |
| 5500 | s:1000:3801 | s:0e | s:PUSH | s:PUSH CS |
| 5501 | s:1000:3802 | s:e82000 | s:CALL | s:CALL 0x1000:3825 |
| 5502 | s:1000:3805 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 5503 | s:1000:3808 | s:8bd0 | s:MOV | s:MOV DX,AX |
| 5504 | s:1000:380a | s:3bc6 | s:CMP | s:CMP AX,SI |
| 5505 | s:1000:380c | s:740e | s:JZ | s:JZ 0x1000:381c |
| 5506 | s:1000:380e | s:83faff | s:CMP | s:CMP DX,-0x1 |
| 5507 | s:1000:3811 | s:74b1 | s:JZ | s:JZ 0x1000:37c4 |
| 5508 | s:1000:3813 | s:8b460c | s:MOV | s:MOV AX,word ptr [BP + 0xc] |
| 5509 | s:1000:3816 | s:03c2 | s:ADD | s:ADD AX,DX |
| 5510 | s:1000:3818 | s:2bc6 | s:SUB | s:SUB AX,SI |
| 5511 | s:1000:381a | s:eb03 | s:JMP | s:JMP 0x1000:381f |
| 5512 | s:1000:381c | s:8b460c | s:MOV | s:MOV AX,word ptr [BP + 0xc] |
| 5513 | s:1000:381f | s:5f | s:POP | s:POP DI |
| 5514 | s:1000:3820 | s:5e | s:POP | s:POP SI |
| 5515 | s:1000:3821 | s:8be5 | s:MOV | s:MOV SP,BP |
| 5516 | s:1000:3823 | s:5d | s:POP | s:POP BP |
| 5517 | s:1000:3824 | s:cb | s:RETF | s:RETF |
| 5518 | s:1000:3825 | s:55 | s:PUSH | s:PUSH BP |
| 5519 | s:1000:3826 | s:8bec | s:MOV | s:MOV BP,SP |
| 5520 | s:1000:3828 | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 5521 | s:1000:382b | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 5522 | s:1000:382d | s:f7873e270100 | s:TEST | s:TEST word ptr [BX + 0x273e],0x1 |
| 5523 | s:1000:3833 | s:7406 | s:JZ | s:JZ 0x1000:383b |
| 5524 | s:1000:3835 | s:b80500 | s:MOV | s:MOV AX,0x5 |
| 5525 | s:1000:3838 | s:50 | s:PUSH | s:PUSH AX |
| 5526 | s:1000:3839 | s:eb21 | s:JMP | s:JMP 0x1000:385c |
| 5527 | s:1000:383b | s:1e | s:PUSH | s:PUSH DS |
| 5528 | s:1000:383c | s:b440 | s:MOV | s:MOV AH,0x40 |
| 5529 | s:1000:383e | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 5530 | s:1000:3841 | s:8b4e0c | s:MOV | s:MOV CX,word ptr [BP + 0xc] |
| 5531 | s:1000:3844 | s:c55608 | s:LDS | s:LDS DX,[BP + 0x8] |
| 5532 | s:1000:3847 | s:cd21 | s:INT | s:INT 0x21 |
| 5533 | s:1000:3849 | s:1f | s:POP | s:POP DS |
| 5534 | s:1000:384a | s:720f | s:JC | s:JC 0x1000:385b |
| 5535 | s:1000:384c | s:50 | s:PUSH | s:PUSH AX |
| 5536 | s:1000:384d | s:8b5e06 | s:MOV | s:MOV BX,word ptr [BP + 0x6] |
| 5537 | s:1000:3850 | s:d1e3 | s:SHL | s:SHL BX,0x1 |
| 5538 | s:1000:3852 | s:818f3e270010 | s:OR | s:OR word ptr [BX + 0x273e],0x1000 |
| 5539 | s:1000:3858 | s:58 | s:POP | s:POP AX |
| 5540 | s:1000:3859 | s:eb04 | s:JMP | s:JMP 0x1000:385f |
| 5541 | s:1000:385b | s:50 | s:PUSH | s:PUSH AX |
| 5542 | s:1000:385c | s:e8d0cb | s:CALL | s:CALL 0x1000:042f |
| 5543 | s:1000:385f | s:5d | s:POP | s:POP BP |
| 5544 | s:1000:3860 | s:cb | s:RETF | s:RETF |
| 5545 | s:1000:3861 | s:55 | s:PUSH | s:PUSH BP |
| 5546 | s:1000:3862 | s:8bec | s:MOV | s:MOV BP,SP |
| 5547 | s:1000:3864 | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 5548 | s:1000:3867 | s:56 | s:PUSH | s:PUSH SI |
| 5549 | s:1000:3868 | s:33f6 | s:XOR | s:XOR SI,SI |
| 5550 | s:1000:386a | s:8c5efe | s:MOV | s:MOV word ptr [BP + -0x2],DS |
| 5551 | s:1000:386d | s:c746fcac25 | s:MOV | s:MOV word ptr [BP + -0x4],0x25ac |
| 5552 | s:1000:3872 | s:3b363c27 | s:CMP | s:CMP SI,word ptr [0x273c] |
| 5553 | s:1000:3876 | s:7321 | s:JNC | s:JNC 0x1000:3899 |
| 5554 | s:1000:3878 | s:c45efc | s:LES | s:LES BX,[BP + -0x4] |
| 5555 | s:1000:387b | s:26f747020300 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x3 |
| 5556 | s:1000:3881 | s:740b | s:JZ | s:JZ 0x1000:388e |
| 5557 | s:1000:3883 | s:ff76fe | s:PUSH | s:PUSH word ptr [BP + -0x2] |
| 5558 | s:1000:3886 | s:53 | s:PUSH | s:PUSH BX |
| 5559 | s:1000:3887 | s:90 | s:NOP | s:NOP |
| 5560 | s:1000:3888 | s:0e | s:PUSH | s:PUSH CS |
| 5561 | s:1000:3889 | s:e81ded | s:CALL | s:CALL 0x1000:25a9 |
| 5562 | s:1000:388c | s:59 | s:POP | s:POP CX |
| 5563 | s:1000:388d | s:59 | s:POP | s:POP CX |
| 5564 | s:1000:388e | s:8346fc14 | s:ADD | s:ADD word ptr [BP + -0x4],0x14 |
| 5565 | s:1000:3892 | s:46 | s:INC | s:INC SI |
| 5566 | s:1000:3893 | s:3b363c27 | s:CMP | s:CMP SI,word ptr [0x273c] |
| 5567 | s:1000:3897 | s:72df | s:JC | s:JC 0x1000:3878 |
| 5568 | s:1000:3899 | s:5e | s:POP | s:POP SI |
| 5569 | s:1000:389a | s:8be5 | s:MOV | s:MOV SP,BP |
| 5570 | s:1000:389c | s:5d | s:POP | s:POP BP |
| 5571 | s:1000:389d | s:cb | s:RETF | s:RETF |
| 5572 | s:1000:389e | s:55 | s:PUSH | s:PUSH BP |
| 5573 | s:1000:389f | s:8bec | s:MOV | s:MOV BP,SP |
| 5574 | s:1000:38a1 | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 5575 | s:1000:38a4 | s:56 | s:PUSH | s:PUSH SI |
| 5576 | s:1000:38a5 | s:be0400 | s:MOV | s:MOV SI,0x4 |
| 5577 | s:1000:38a8 | s:8c5efe | s:MOV | s:MOV word ptr [BP + -0x2],DS |
| 5578 | s:1000:38ab | s:c746fcac25 | s:MOV | s:MOV word ptr [BP + -0x4],0x25ac |
| 5579 | s:1000:38b0 | s:eb1b | s:JMP | s:JMP 0x1000:38cd |
| 5580 | s:1000:38b2 | s:c45efc | s:LES | s:LES BX,[BP + -0x4] |
| 5581 | s:1000:38b5 | s:26f747020300 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x3 |
| 5582 | s:1000:38bb | s:740b | s:JZ | s:JZ 0x1000:38c8 |
| 5583 | s:1000:38bd | s:ff76fe | s:PUSH | s:PUSH word ptr [BP + -0x2] |
| 5584 | s:1000:38c0 | s:53 | s:PUSH | s:PUSH BX |
| 5585 | s:1000:38c1 | s:90 | s:NOP | s:NOP |
| 5586 | s:1000:38c2 | s:0e | s:PUSH | s:PUSH CS |
| 5587 | s:1000:38c3 | s:e88eed | s:CALL | s:CALL 0x1000:2654 |
| 5588 | s:1000:38c6 | s:59 | s:POP | s:POP CX |
| 5589 | s:1000:38c7 | s:59 | s:POP | s:POP CX |
| 5590 | s:1000:38c8 | s:4e | s:DEC | s:DEC SI |
| 5591 | s:1000:38c9 | s:8346fc14 | s:ADD | s:ADD word ptr [BP + -0x4],0x14 |
| 5592 | s:1000:38cd | s:0bf6 | s:OR | s:OR SI,SI |
| 5593 | s:1000:38cf | s:75e1 | s:JNZ | s:JNZ 0x1000:38b2 |
| 5594 | s:1000:38d1 | s:5e | s:POP | s:POP SI |
| 5595 | s:1000:38d2 | s:8be5 | s:MOV | s:MOV SP,BP |
| 5596 | s:1000:38d4 | s:5d | s:POP | s:POP BP |
| 5597 | s:1000:38d5 | s:cb | s:RETF | s:RETF |
| 5598 | s:1000:38d6 | s:56 | s:PUSH | s:PUSH SI |
| 5599 | s:1000:38d7 | s:57 | s:PUSH | s:PUSH DI |
| 5600 | s:1000:38d8 | s:b81600 | s:MOV | s:MOV AX,0x16 |
| 5601 | s:1000:38db | s:50 | s:PUSH | s:PUSH AX |
| 5602 | s:1000:38dc | s:90 | s:NOP | s:NOP |
| 5603 | s:1000:38dd | s:0e | s:PUSH | s:PUSH CS |
| 5604 | s:1000:38de | s:e878ea | s:CALL | s:CALL 0x1000:2359 |
| 5605 | s:1000:38e1 | s:59 | s:POP | s:POP CX |
| 5606 | s:1000:38e2 | s:90 | s:NOP | s:NOP |
| 5607 | s:1000:38e3 | s:0e | s:PUSH | s:PUSH CS |
| 5608 | s:1000:38e4 | s:e80300 | s:CALL | s:CALL 0x1000:38ea |
| 5609 | s:1000:38e7 | s:5f | s:POP | s:POP DI |
| 5610 | s:1000:38e8 | s:5e | s:POP | s:POP SI |
| 5611 | s:1000:38e9 | s:cb | s:RETF | s:RETF |
| 5612 | s:1000:38ea | s:56 | s:PUSH | s:PUSH SI |
| 5613 | s:1000:38eb | s:57 | s:PUSH | s:PUSH DI |
| 5614 | s:1000:38ec | s:1e | s:PUSH | s:PUSH DS |
| 5615 | s:1000:38ed | s:b8d028 | s:MOV | s:MOV AX,0x28d0 |
| 5616 | s:1000:38f0 | s:50 | s:PUSH | s:PUSH AX |
| 5617 | s:1000:38f1 | s:90 | s:NOP | s:NOP |
| 5618 | s:1000:38f2 | s:0e | s:PUSH | s:PUSH CS |
| 5619 | s:1000:38f3 | s:e8e0c9 | s:CALL | s:CALL 0x1000:02d6 |
| 5620 | s:1000:38f6 | s:59 | s:POP | s:POP CX |
| 5621 | s:1000:38f7 | s:59 | s:POP | s:POP CX |
| 5622 | s:1000:38f8 | s:b80300 | s:MOV | s:MOV AX,0x3 |
| 5623 | s:1000:38fb | s:50 | s:PUSH | s:PUSH AX |
| 5624 | s:1000:38fc | s:90 | s:NOP | s:NOP |
| 5625 | s:1000:38fd | s:0e | s:PUSH | s:PUSH CS |
| 5626 | s:1000:38fe | s:e861ca | s:CALL | s:CALL 0x1000:0362 |
| 5627 | s:1000:3901 | s:59 | s:POP | s:POP CX |
| 5628 | s:1000:3902 | s:5f | s:POP | s:POP DI |
| 5629 | s:1000:3903 | s:5e | s:POP | s:POP SI |
| 5630 | s:1000:3904 | s:cb | s:RETF | s:RETF |
| 5631 | s:1390:0005 | s:55 | s:PUSH | s:PUSH BP |
| 5632 | s:1390:0006 | s:8bec | s:MOV | s:MOV BP,SP |
| 5633 | s:1390:0008 | s:83ec02 | s:SUB | s:SUB SP,0x2 |
| 5634 | s:1390:000b | s:837e0e00 | s:CMP | s:CMP word ptr [BP + 0xe],0x0 |
| 5635 | s:1390:000f | s:7459 | s:JZ | s:JZ 0x1000:396a |
| 5636 | s:1390:0011 | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 5637 | s:1390:0014 | s:050200 | s:ADD | s:ADD AX,0x2 |
| 5638 | s:1390:0017 | s:8b560c | s:MOV | s:MOV DX,word ptr [BP + 0xc] |
| 5639 | s:1390:001a | s:42 | s:INC | s:INC DX |
| 5640 | s:1390:001b | s:f7ea | s:IMUL | s:IMUL DX |
| 5641 | s:1390:001d | s:d1e0 | s:SHL | s:SHL AX,0x1 |
| 5642 | s:1390:001f | s:050200 | s:ADD | s:ADD AX,0x2 |
| 5643 | s:1390:0022 | s:50 | s:PUSH | s:PUSH AX |
| 5644 | s:1390:0023 | s:9ade140010 | s:CALLF | s:CALLF 0x1000:14de |
| 5645 | s:1390:0028 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5646 | s:1390:002b | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5647 | s:1390:002f | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 5648 | s:1390:0032 | s:8997d500 | s:MOV | s:MOV word ptr [BX + 0xd5],DX |
| 5649 | s:1390:0036 | s:8987d300 | s:MOV | s:MOV word ptr [BX + 0xd3],AX |
| 5650 | s:1390:003a | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5651 | s:1390:003e | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 5652 | s:1390:0041 | s:ffb7d500 | s:PUSH | s:PUSH word ptr [BX + 0xd5] |
| 5653 | s:1390:0045 | s:ffb7d300 | s:PUSH | s:PUSH word ptr [BX + 0xd3] |
| 5654 | s:1390:0049 | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 5655 | s:1390:004c | s:03460c | s:ADD | s:ADD AX,word ptr [BP + 0xc] |
| 5656 | s:1390:004f | s:50 | s:PUSH | s:PUSH AX |
| 5657 | s:1390:0050 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 5658 | s:1390:0053 | s:03460a | s:ADD | s:ADD AX,word ptr [BP + 0xa] |
| 5659 | s:1390:0056 | s:40 | s:INC | s:INC AX |
| 5660 | s:1390:0057 | s:50 | s:PUSH | s:PUSH AX |
| 5661 | s:1390:0058 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 5662 | s:1390:005b | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 5663 | s:1390:005e | s:9aae180010 | s:CALLF | s:CALLF 0x1000:18ae |
| 5664 | s:1390:0063 | s:83c40c | s:ADD | s:ADD SP,0xc |
| 5665 | s:1390:0066 | s:ff060001 | s:INC | s:INC word ptr [0x100] |
| 5666 | s:1390:006a | s:a0e800 | s:MOV | s:MOV AL,[0xe8] |
| 5667 | s:1390:006d | s:98 | s:CBW | s:CBW |
| 5668 | s:1390:006e | s:50 | s:PUSH | s:PUSH AX |
| 5669 | s:1390:006f | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 5670 | s:1390:0074 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5671 | s:1390:0077 | s:a0e700 | s:MOV | s:MOV AL,[0xe7] |
| 5672 | s:1390:007a | s:98 | s:CBW | s:CBW |
| 5673 | s:1390:007b | s:50 | s:PUSH | s:PUSH AX |
| 5674 | s:1390:007c | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 5675 | s:1390:0081 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5676 | s:1390:0084 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 5677 | s:1390:0087 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 5678 | s:1390:008a | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 5679 | s:1390:008f | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5680 | s:1390:0092 | s:1e | s:PUSH | s:PUSH DS |
| 5681 | s:1390:0093 | s:680723 | s:PUSH | s:PUSH 0x2307 |
| 5682 | s:1390:0096 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5683 | s:1390:009b | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5684 | s:1390:009e | s:c606cf0000 | s:MOV | s:MOV byte ptr [0xcf],0x0 |
| 5685 | s:1390:00a3 | s:eb10 | s:JMP | s:JMP 0x1000:39b5 |
| 5686 | s:1390:00a5 | s:1e | s:PUSH | s:PUSH DS |
| 5687 | s:1390:00a6 | s:680a23 | s:PUSH | s:PUSH 0x230a |
| 5688 | s:1390:00a9 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5689 | s:1390:00ae | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5690 | s:1390:00b1 | s:fe06cf00 | s:INC | s:INC byte ptr [0xcf] |
| 5691 | s:1390:00b5 | s:a0cf00 | s:MOV | s:MOV AL,[0xcf] |
| 5692 | s:1390:00b8 | s:98 | s:CBW | s:CBW |
| 5693 | s:1390:00b9 | s:8b560a | s:MOV | s:MOV DX,word ptr [BP + 0xa] |
| 5694 | s:1390:00bc | s:83c2fc | s:ADD | s:ADD DX,-0x4 |
| 5695 | s:1390:00bf | s:3bc2 | s:CMP | s:CMP AX,DX |
| 5696 | s:1390:00c1 | s:7ce2 | s:JL | s:JL 0x1000:39a5 |
| 5697 | s:1390:00c3 | s:1e | s:PUSH | s:PUSH DS |
| 5698 | s:1390:00c4 | s:680c23 | s:PUSH | s:PUSH 0x230c |
| 5699 | s:1390:00c7 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5700 | s:1390:00cc | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5701 | s:1390:00cf | s:c606cf0000 | s:MOV | s:MOV byte ptr [0xcf],0x0 |
| 5702 | s:1390:00d4 | s:eb7a | s:JMP | s:JMP 0x1000:3a50 |
| 5703 | s:1390:00d7 | s:a0cf00 | s:MOV | s:MOV AL,[0xcf] |
| 5704 | s:1390:00da | s:98 | s:CBW | s:CBW |
| 5705 | s:1390:00db | s:8b5608 | s:MOV | s:MOV DX,word ptr [BP + 0x8] |
| 5706 | s:1390:00de | s:03d0 | s:ADD | s:ADD DX,AX |
| 5707 | s:1390:00e0 | s:42 | s:INC | s:INC DX |
| 5708 | s:1390:00e1 | s:52 | s:PUSH | s:PUSH DX |
| 5709 | s:1390:00e2 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 5710 | s:1390:00e5 | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 5711 | s:1390:00ea | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5712 | s:1390:00ed | s:1e | s:PUSH | s:PUSH DS |
| 5713 | s:1390:00ee | s:680f23 | s:PUSH | s:PUSH 0x230f |
| 5714 | s:1390:00f1 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5715 | s:1390:00f6 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5716 | s:1390:00f9 | s:c746fe0000 | s:MOV | s:MOV word ptr [BP + -0x2],0x0 |
| 5717 | s:1390:00fe | s:eb0f | s:JMP | s:JMP 0x1000:3a0f |
| 5718 | s:1390:0100 | s:1e | s:PUSH | s:PUSH DS |
| 5719 | s:1390:0101 | s:681223 | s:PUSH | s:PUSH 0x2312 |
| 5720 | s:1390:0104 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5721 | s:1390:0109 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5722 | s:1390:010c | s:ff46fe | s:INC | s:INC word ptr [BP + -0x2] |
| 5723 | s:1390:010f | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 5724 | s:1390:0112 | s:05fcff | s:ADD | s:ADD AX,0xfffc |
| 5725 | s:1390:0115 | s:3b46fe | s:CMP | s:CMP AX,word ptr [BP + -0x2] |
| 5726 | s:1390:0118 | s:7fe6 | s:JG | s:JG 0x1000:3a00 |
| 5727 | s:1390:011a | s:1e | s:PUSH | s:PUSH DS |
| 5728 | s:1390:011b | s:681423 | s:PUSH | s:PUSH 0x2314 |
| 5729 | s:1390:011e | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5730 | s:1390:0123 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5731 | s:1390:0126 | s:a0e900 | s:MOV | s:MOV AL,[0xe9] |
| 5732 | s:1390:0129 | s:98 | s:CBW | s:CBW |
| 5733 | s:1390:012a | s:50 | s:PUSH | s:PUSH AX |
| 5734 | s:1390:012b | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 5735 | s:1390:0130 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5736 | s:1390:0133 | s:1e | s:PUSH | s:PUSH DS |
| 5737 | s:1390:0134 | s:681723 | s:PUSH | s:PUSH 0x2317 |
| 5738 | s:1390:0137 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5739 | s:1390:013c | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5740 | s:1390:013f | s:a0e700 | s:MOV | s:MOV AL,[0xe7] |
| 5741 | s:1390:0142 | s:98 | s:CBW | s:CBW |
| 5742 | s:1390:0143 | s:50 | s:PUSH | s:PUSH AX |
| 5743 | s:1390:0144 | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 5744 | s:1390:0149 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5745 | s:1390:014c | s:fe06cf00 | s:INC | s:INC byte ptr [0xcf] |
| 5746 | s:1390:0150 | s:a0cf00 | s:MOV | s:MOV AL,[0xcf] |
| 5747 | s:1390:0153 | s:98 | s:CBW | s:CBW |
| 5748 | s:1390:0154 | s:8b560c | s:MOV | s:MOV DX,word ptr [BP + 0xc] |
| 5749 | s:1390:0157 | s:83c2fe | s:ADD | s:ADD DX,-0x2 |
| 5750 | s:1390:015a | s:3bc2 | s:CMP | s:CMP AX,DX |
| 5751 | s:1390:015c | s:7d03 | s:JGE | s:JGE 0x1000:3a61 |
| 5752 | s:1390:015e | s:e976ff | s:JMP | s:JMP 0x1000:39d7 |
| 5753 | s:1390:0161 | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 5754 | s:1390:0164 | s:03460c | s:ADD | s:ADD AX,word ptr [BP + 0xc] |
| 5755 | s:1390:0167 | s:48 | s:DEC | s:DEC AX |
| 5756 | s:1390:0168 | s:50 | s:PUSH | s:PUSH AX |
| 5757 | s:1390:0169 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 5758 | s:1390:016c | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 5759 | s:1390:0171 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5760 | s:1390:0174 | s:1e | s:PUSH | s:PUSH DS |
| 5761 | s:1390:0175 | s:681a23 | s:PUSH | s:PUSH 0x231a |
| 5762 | s:1390:0178 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5763 | s:1390:017d | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5764 | s:1390:0180 | s:c606cf0000 | s:MOV | s:MOV byte ptr [0xcf],0x0 |
| 5765 | s:1390:0185 | s:eb10 | s:JMP | s:JMP 0x1000:3a97 |
| 5766 | s:1390:0187 | s:1e | s:PUSH | s:PUSH DS |
| 5767 | s:1390:0188 | s:681d23 | s:PUSH | s:PUSH 0x231d |
| 5768 | s:1390:018b | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5769 | s:1390:0190 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5770 | s:1390:0193 | s:fe06cf00 | s:INC | s:INC byte ptr [0xcf] |
| 5771 | s:1390:0197 | s:a0cf00 | s:MOV | s:MOV AL,[0xcf] |
| 5772 | s:1390:019a | s:98 | s:CBW | s:CBW |
| 5773 | s:1390:019b | s:8b560a | s:MOV | s:MOV DX,word ptr [BP + 0xa] |
| 5774 | s:1390:019e | s:83c2fc | s:ADD | s:ADD DX,-0x4 |
| 5775 | s:1390:01a1 | s:3bc2 | s:CMP | s:CMP AX,DX |
| 5776 | s:1390:01a3 | s:7ce2 | s:JL | s:JL 0x1000:3a87 |
| 5777 | s:1390:01a5 | s:1e | s:PUSH | s:PUSH DS |
| 5778 | s:1390:01a6 | s:681f23 | s:PUSH | s:PUSH 0x231f |
| 5779 | s:1390:01a9 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5780 | s:1390:01ae | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5781 | s:1390:01b1 | s:a0e900 | s:MOV | s:MOV AL,[0xe9] |
| 5782 | s:1390:01b4 | s:98 | s:CBW | s:CBW |
| 5783 | s:1390:01b5 | s:50 | s:PUSH | s:PUSH AX |
| 5784 | s:1390:01b6 | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 5785 | s:1390:01bb | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5786 | s:1390:01be | s:1e | s:PUSH | s:PUSH DS |
| 5787 | s:1390:01bf | s:682223 | s:PUSH | s:PUSH 0x2322 |
| 5788 | s:1390:01c2 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5789 | s:1390:01c7 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5790 | s:1390:01ca | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 5791 | s:1390:01cd | s:03460c | s:ADD | s:ADD AX,word ptr [BP + 0xc] |
| 5792 | s:1390:01d0 | s:50 | s:PUSH | s:PUSH AX |
| 5793 | s:1390:01d1 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 5794 | s:1390:01d4 | s:050200 | s:ADD | s:ADD AX,0x2 |
| 5795 | s:1390:01d7 | s:50 | s:PUSH | s:PUSH AX |
| 5796 | s:1390:01d8 | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 5797 | s:1390:01dd | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5798 | s:1390:01e0 | s:c606cf0000 | s:MOV | s:MOV byte ptr [0xcf],0x0 |
| 5799 | s:1390:01e5 | s:eb10 | s:JMP | s:JMP 0x1000:3af7 |
| 5800 | s:1390:01e7 | s:1e | s:PUSH | s:PUSH DS |
| 5801 | s:1390:01e8 | s:682523 | s:PUSH | s:PUSH 0x2325 |
| 5802 | s:1390:01eb | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5803 | s:1390:01f0 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5804 | s:1390:01f3 | s:fe06cf00 | s:INC | s:INC byte ptr [0xcf] |
| 5805 | s:1390:01f7 | s:a0cf00 | s:MOV | s:MOV AL,[0xcf] |
| 5806 | s:1390:01fa | s:98 | s:CBW | s:CBW |
| 5807 | s:1390:01fb | s:3b460a | s:CMP | s:CMP AX,word ptr [BP + 0xa] |
| 5808 | s:1390:01fe | s:7ce7 | s:JL | s:JL 0x1000:3ae7 |
| 5809 | s:1390:0200 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 5810 | s:1390:0202 | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 5811 | s:1390:0207 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5812 | s:1390:020a | s:837e0e00 | s:CMP | s:CMP word ptr [BP + 0xe],0x0 |
| 5813 | s:1390:020e | s:742c | s:JZ | s:JZ 0x1000:3b3c |
| 5814 | s:1390:0210 | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5815 | s:1390:0214 | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 5816 | s:1390:0217 | s:8887e900 | s:MOV | s:MOV byte ptr [BX + 0xe9],AL |
| 5817 | s:1390:021b | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5818 | s:1390:021f | s:8a4608 | s:MOV | s:MOV AL,byte ptr [BP + 0x8] |
| 5819 | s:1390:0222 | s:8887ee00 | s:MOV | s:MOV byte ptr [BX + 0xee],AL |
| 5820 | s:1390:0226 | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5821 | s:1390:022a | s:8a460a | s:MOV | s:MOV AL,byte ptr [BP + 0xa] |
| 5822 | s:1390:022d | s:8887f300 | s:MOV | s:MOV byte ptr [BX + 0xf3],AL |
| 5823 | s:1390:0231 | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5824 | s:1390:0235 | s:8a460c | s:MOV | s:MOV AL,byte ptr [BP + 0xc] |
| 5825 | s:1390:0238 | s:8887f800 | s:MOV | s:MOV byte ptr [BX + 0xf8],AL |
| 5826 | s:1390:023c | s:c9 | s:LEAVE | s:LEAVE |
| 5827 | s:1390:023d | s:cb | s:RETF | s:RETF |
| 5828 | s:1390:023e | s:55 | s:PUSH | s:PUSH BP |
| 5829 | s:1390:023f | s:8bec | s:MOV | s:MOV BP,SP |
| 5830 | s:1390:0241 | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5831 | s:1390:0245 | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 5832 | s:1390:0248 | s:ffb7d100 | s:PUSH | s:PUSH word ptr [BX + 0xd1] |
| 5833 | s:1390:024c | s:ffb7cf00 | s:PUSH | s:PUSH word ptr [BX + 0xcf] |
| 5834 | s:1390:0250 | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5835 | s:1390:0254 | s:8a87ee00 | s:MOV | s:MOV AL,byte ptr [BX + 0xee] |
| 5836 | s:1390:0258 | s:98 | s:CBW | s:CBW |
| 5837 | s:1390:0259 | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5838 | s:1390:025d | s:50 | s:PUSH | s:PUSH AX |
| 5839 | s:1390:025e | s:8a87f800 | s:MOV | s:MOV AL,byte ptr [BX + 0xf8] |
| 5840 | s:1390:0262 | s:98 | s:CBW | s:CBW |
| 5841 | s:1390:0263 | s:5a | s:POP | s:POP DX |
| 5842 | s:1390:0264 | s:03d0 | s:ADD | s:ADD DX,AX |
| 5843 | s:1390:0266 | s:52 | s:PUSH | s:PUSH DX |
| 5844 | s:1390:0267 | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5845 | s:1390:026b | s:8a87e900 | s:MOV | s:MOV AL,byte ptr [BX + 0xe9] |
| 5846 | s:1390:026f | s:98 | s:CBW | s:CBW |
| 5847 | s:1390:0270 | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5848 | s:1390:0274 | s:50 | s:PUSH | s:PUSH AX |
| 5849 | s:1390:0275 | s:8a87f300 | s:MOV | s:MOV AL,byte ptr [BX + 0xf3] |
| 5850 | s:1390:0279 | s:98 | s:CBW | s:CBW |
| 5851 | s:1390:027a | s:5a | s:POP | s:POP DX |
| 5852 | s:1390:027b | s:03d0 | s:ADD | s:ADD DX,AX |
| 5853 | s:1390:027d | s:42 | s:INC | s:INC DX |
| 5854 | s:1390:027e | s:52 | s:PUSH | s:PUSH DX |
| 5855 | s:1390:027f | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5856 | s:1390:0283 | s:8a87ee00 | s:MOV | s:MOV AL,byte ptr [BX + 0xee] |
| 5857 | s:1390:0287 | s:98 | s:CBW | s:CBW |
| 5858 | s:1390:0288 | s:50 | s:PUSH | s:PUSH AX |
| 5859 | s:1390:0289 | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5860 | s:1390:028d | s:8a87e900 | s:MOV | s:MOV AL,byte ptr [BX + 0xe9] |
| 5861 | s:1390:0291 | s:98 | s:CBW | s:CBW |
| 5862 | s:1390:0292 | s:50 | s:PUSH | s:PUSH AX |
| 5863 | s:1390:0293 | s:9a04190010 | s:CALLF | s:CALLF 0x1000:1904 |
| 5864 | s:1390:0298 | s:83c40c | s:ADD | s:ADD SP,0xc |
| 5865 | s:1390:029b | s:8b1e0001 | s:MOV | s:MOV BX,word ptr [0x100] |
| 5866 | s:1390:029f | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 5867 | s:1390:02a2 | s:ffb7d100 | s:PUSH | s:PUSH word ptr [BX + 0xd1] |
| 5868 | s:1390:02a6 | s:ffb7cf00 | s:PUSH | s:PUSH word ptr [BX + 0xcf] |
| 5869 | s:1390:02aa | s:9ad4130010 | s:CALLF | s:CALLF 0x1000:13d4 |
| 5870 | s:1390:02af | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5871 | s:1390:02b2 | s:ff0e0001 | s:DEC | s:DEC word ptr [0x100] |
| 5872 | s:1390:02b6 | s:5d | s:POP | s:POP BP |
| 5873 | s:1390:02b7 | s:cb | s:RETF | s:RETF |
| 5874 | s:1390:02b8 | s:55 | s:PUSH | s:PUSH BP |
| 5875 | s:1390:02b9 | s:8bec | s:MOV | s:MOV BP,SP |
| 5876 | s:1390:02bb | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 5877 | s:1390:02be | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 5878 | s:1390:02c3 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5879 | s:1390:02c6 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 5880 | s:1390:02c9 | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 5881 | s:1390:02ce | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5882 | s:1390:02d1 | s:8a4608 | s:MOV | s:MOV AL,byte ptr [BP + 0x8] |
| 5883 | s:1390:02d4 | s:a2e800 | s:MOV | s:MOV [0xe8],AL |
| 5884 | s:1390:02d7 | s:8a4606 | s:MOV | s:MOV AL,byte ptr [BP + 0x6] |
| 5885 | s:1390:02da | s:a2e700 | s:MOV | s:MOV [0xe7],AL |
| 5886 | s:1390:02dd | s:5d | s:POP | s:POP BP |
| 5887 | s:1390:02de | s:cb | s:RETF | s:RETF |
| 5888 | s:1390:02df | s:55 | s:PUSH | s:PUSH BP |
| 5889 | s:1390:02e0 | s:8bec | s:MOV | s:MOV BP,SP |
| 5890 | s:1390:02e2 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 5891 | s:1390:02e5 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 5892 | s:1390:02e8 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 5893 | s:1390:02eb | s:9a3b360010 | s:CALLF | s:CALLF 0x1000:363b |
| 5894 | s:1390:02f0 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5895 | s:1390:02f3 | s:d1e8 | s:SHR | s:SHR AX,0x1 |
| 5896 | s:1390:02f5 | s:ba2800 | s:MOV | s:MOV DX,0x28 |
| 5897 | s:1390:02f8 | s:2bd0 | s:SUB | s:SUB DX,AX |
| 5898 | s:1390:02fa | s:52 | s:PUSH | s:PUSH DX |
| 5899 | s:1390:02fb | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 5900 | s:1390:0300 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5901 | s:1390:0303 | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 5902 | s:1390:0306 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 5903 | s:1390:0309 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5904 | s:1390:030e | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5905 | s:1390:0311 | s:5d | s:POP | s:POP BP |
| 5906 | s:1390:0312 | s:cb | s:RETF | s:RETF |
| 5907 | s:1390:0313 | s:55 | s:PUSH | s:PUSH BP |
| 5908 | s:1390:0314 | s:8bec | s:MOV | s:MOV BP,SP |
| 5909 | s:1390:0316 | s:83ec04 | s:SUB | s:SUB SP,0x4 |
| 5910 | s:1390:0319 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 5911 | s:1390:031b | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 5912 | s:1390:0320 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5913 | s:1390:0323 | s:6a07 | s:PUSH | s:PUSH 0x7 |
| 5914 | s:1390:0325 | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 5915 | s:1390:032a | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5916 | s:1390:032d | s:c746fe0000 | s:MOV | s:MOV word ptr [BP + -0x2],0x0 |
| 5917 | s:1390:0332 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 5918 | s:1390:0335 | s:0b4608 | s:OR | s:OR AX,word ptr [BP + 0x8] |
| 5919 | s:1390:0338 | s:7503 | s:JNZ | s:JNZ 0x1000:3c3d |
| 5920 | s:1390:033a | s:eb7c | s:JMP | s:JMP 0x1000:3cb8 |
| 5921 | s:1390:033d | s:6a19 | s:PUSH | s:PUSH 0x19 |
| 5922 | s:1390:033f | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 5923 | s:1390:0342 | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 5924 | s:1390:0347 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5925 | s:1390:034a | s:eb39 | s:JMP | s:JMP 0x1000:3c85 |
| 5926 | s:1390:034c | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 5927 | s:1390:034f | s:035efe | s:ADD | s:ADD BX,word ptr [BP + -0x2] |
| 5928 | s:1390:0352 | s:26803f7c | s:CMP | s:CMP byte ptr ES:[BX],0x7c |
| 5929 | s:1390:0356 | s:750d | s:JNZ | s:JNZ 0x1000:3c65 |
| 5930 | s:1390:0358 | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 5931 | s:1390:035a | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 5932 | s:1390:035f | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5933 | s:1390:0362 | s:ff46fe | s:INC | s:INC word ptr [BP + -0x2] |
| 5934 | s:1390:0365 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 5935 | s:1390:0368 | s:035efe | s:ADD | s:ADD BX,word ptr [BP + -0x2] |
| 5936 | s:1390:036b | s:268a07 | s:MOV | s:MOV AL,byte ptr ES:[BX] |
| 5937 | s:1390:036e | s:98 | s:CBW | s:CBW |
| 5938 | s:1390:036f | s:50 | s:PUSH | s:PUSH AX |
| 5939 | s:1390:0370 | s:9ac31a0010 | s:CALLF | s:CALLF 0x1000:1ac3 |
| 5940 | s:1390:0375 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5941 | s:1390:0378 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 5942 | s:1390:037a | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 5943 | s:1390:037f | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 5944 | s:1390:0382 | s:ff46fe | s:INC | s:INC word ptr [BP + -0x2] |
| 5945 | s:1390:0385 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 5946 | s:1390:0388 | s:035efe | s:ADD | s:ADD BX,word ptr [BP + -0x2] |
| 5947 | s:1390:038b | s:26803f00 | s:CMP | s:CMP byte ptr ES:[BX],0x0 |
| 5948 | s:1390:038f | s:75bb | s:JNZ | s:JNZ 0x1000:3c4c |
| 5949 | s:1390:0391 | s:833e610100 | s:CMP | s:CMP word ptr [0x161],0x0 |
| 5950 | s:1390:0396 | s:7420 | s:JZ | s:JZ 0x1000:3cb8 |
| 5951 | s:1390:0398 | s:9a4c240010 | s:CALLF | s:CALLF 0x1000:244c |
| 5952 | s:1390:039d | s:ba4f00 | s:MOV | s:MOV DX,0x4f |
| 5953 | s:1390:03a0 | s:2bd0 | s:SUB | s:SUB DX,AX |
| 5954 | s:1390:03a2 | s:8956fc | s:MOV | s:MOV word ptr [BP + -0x4],DX |
| 5955 | s:1390:03a5 | s:1e | s:PUSH | s:PUSH DS |
| 5956 | s:1390:03a6 | s:682b23 | s:PUSH | s:PUSH 0x232b |
| 5957 | s:1390:03a9 | s:ff76fc | s:PUSH | s:PUSH word ptr [BP + -0x4] |
| 5958 | s:1390:03ac | s:1e | s:PUSH | s:PUSH DS |
| 5959 | s:1390:03ad | s:682723 | s:PUSH | s:PUSH 0x2327 |
| 5960 | s:1390:03b0 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5961 | s:1390:03b5 | s:83c40a | s:ADD | s:ADD SP,0xa |
| 5962 | s:1390:03b8 | s:c9 | s:LEAVE | s:LEAVE |
| 5963 | s:1390:03b9 | s:cb | s:RETF | s:RETF |
| 5964 | s:1390:03ba | s:55 | s:PUSH | s:PUSH BP |
| 5965 | s:1390:03bb | s:8bec | s:MOV | s:MOV BP,SP |
| 5966 | s:1390:03bd | s:6a07 | s:PUSH | s:PUSH 0x7 |
| 5967 | s:1390:03bf | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 5968 | s:1390:03c1 | s:0e | s:PUSH | s:PUSH CS |
| 5969 | s:1390:03c2 | s:e8f3fe | s:CALL | s:CALL 0x1000:3bb8 |
| 5970 | s:1390:03c5 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5971 | s:1390:03c8 | s:9ad50d0010 | s:CALLF | s:CALLF 0x1000:0dd5 |
| 5972 | s:1390:03cd | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 5973 | s:1390:03cf | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 5974 | s:1390:03d1 | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 5975 | s:1390:03d6 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5976 | s:1390:03d9 | s:b82b15 | s:MOV | s:MOV AX,0x152b |
| 5977 | s:1390:03dc | s:8ec0 | s:MOV | s:MOV ES,AX |
| 5978 | s:1390:03de | s:26ff362922 | s:PUSH | s:PUSH word ptr ES:[0x2229] |
| 5979 | s:1390:03e3 | s:26ff362722 | s:PUSH | s:PUSH word ptr ES:[0x2227] |
| 5980 | s:1390:03e8 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5981 | s:1390:03ed | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5982 | s:1390:03f0 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 5983 | s:1390:03f2 | s:b82b15 | s:MOV | s:MOV AX,0x152b |
| 5984 | s:1390:03f5 | s:8ec0 | s:MOV | s:MOV ES,AX |
| 5985 | s:1390:03f7 | s:26ff362d22 | s:PUSH | s:PUSH word ptr ES:[0x222d] |
| 5986 | s:1390:03fc | s:26ff362b22 | s:PUSH | s:PUSH word ptr ES:[0x222b] |
| 5987 | s:1390:0401 | s:9a3b360010 | s:CALLF | s:CALLF 0x1000:363b |
| 5988 | s:1390:0406 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5989 | s:1390:0409 | s:ba5000 | s:MOV | s:MOV DX,0x50 |
| 5990 | s:1390:040c | s:2bd0 | s:SUB | s:SUB DX,AX |
| 5991 | s:1390:040e | s:52 | s:PUSH | s:PUSH DX |
| 5992 | s:1390:040f | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 5993 | s:1390:0414 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 5994 | s:1390:0417 | s:b82b15 | s:MOV | s:MOV AX,0x152b |
| 5995 | s:1390:041a | s:8ec0 | s:MOV | s:MOV ES,AX |
| 5996 | s:1390:041c | s:26ff362d22 | s:PUSH | s:PUSH word ptr ES:[0x222d] |
| 5997 | s:1390:0421 | s:26ff362b22 | s:PUSH | s:PUSH word ptr ES:[0x222b] |
| 5998 | s:1390:0426 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 5999 | s:1390:042b | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6000 | s:1390:042e | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 6001 | s:1390:0430 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 6002 | s:1390:0432 | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 6003 | s:1390:0437 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6004 | s:1390:043a | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 6005 | s:1390:043c | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 6006 | s:1390:0441 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 6007 | s:1390:0444 | s:c706fe000100 | s:MOV | s:MOV word ptr [0xfe],0x1 |
| 6008 | s:1390:044a | s:eb14 | s:JMP | s:JMP 0x1000:3d60 |
| 6009 | s:1390:044c | s:1e | s:PUSH | s:PUSH DS |
| 6010 | s:1390:044d | s:680201 | s:PUSH | s:PUSH 0x102 |
| 6011 | s:1390:0450 | s:1e | s:PUSH | s:PUSH DS |
| 6012 | s:1390:0451 | s:682d23 | s:PUSH | s:PUSH 0x232d |
| 6013 | s:1390:0454 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 6014 | s:1390:0459 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 6015 | s:1390:045c | s:ff06fe00 | s:INC | s:INC word ptr [0xfe] |
| 6016 | s:1390:0460 | s:833efe0018 | s:CMP | s:CMP word ptr [0xfe],0x18 |
| 6017 | s:1390:0465 | s:7ce5 | s:JL | s:JL 0x1000:3d4c |
| 6018 | s:1390:0467 | s:5d | s:POP | s:POP BP |
| 6019 | s:1390:0468 | s:cb | s:RETF | s:RETF |
| 6020 | s:1390:0469 | s:55 | s:PUSH | s:PUSH BP |
| 6021 | s:1390:046a | s:8bec | s:MOV | s:MOV BP,SP |
| 6022 | s:1390:046c | s:83ec10 | s:SUB | s:SUB SP,0x10 |
| 6023 | s:1390:046f | s:c746fe0000 | s:MOV | s:MOV word ptr [BP + -0x2],0x0 |
| 6024 | s:1390:0474 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 6025 | s:1390:0476 | s:9a4d110010 | s:CALLF | s:CALLF 0x1000:114d |
| 6026 | s:1390:047b | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 6027 | s:1390:047e | s:c746fc1200 | s:MOV | s:MOV word ptr [BP + -0x4],0x12 |
| 6028 | s:1390:0483 | s:c746fa0000 | s:MOV | s:MOV word ptr [BP + -0x6],0x0 |
| 6029 | s:1390:0488 | s:c746f80b00 | s:MOV | s:MOV word ptr [BP + -0x8],0xb |
| 6030 | s:1390:048d | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6031 | s:1390:0490 | s:3b46fc | s:CMP | s:CMP AX,word ptr [BP + -0x4] |
| 6032 | s:1390:0493 | s:7d06 | s:JGE | s:JGE 0x1000:3d9b |
| 6033 | s:1390:0495 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6034 | s:1390:0498 | s:8946fc | s:MOV | s:MOV word ptr [BP + -0x4],AX |
| 6035 | s:1390:049b | s:8b46fc | s:MOV | s:MOV AX,word ptr [BP + -0x4] |
| 6036 | s:1390:049e | s:bb0200 | s:MOV | s:MOV BX,0x2 |
| 6037 | s:1390:04a1 | s:99 | s:CWD | s:CWD |
| 6038 | s:1390:04a2 | s:f7fb | s:IDIV | s:IDIV BX |
| 6039 | s:1390:04a4 | s:ba0d00 | s:MOV | s:MOV DX,0xd |
| 6040 | s:1390:04a7 | s:2bd0 | s:SUB | s:SUB DX,AX |
| 6041 | s:1390:04a9 | s:8956f8 | s:MOV | s:MOV word ptr [BP + -0x8],DX |
| 6042 | s:1390:04ac | s:8b4612 | s:MOV | s:MOV AX,word ptr [BP + 0x12] |
| 6043 | s:1390:04af | s:0146f8 | s:ADD | s:ADD word ptr [BP + -0x8],AX |
| 6044 | s:1390:04b2 | s:c706fe000000 | s:MOV | s:MOV word ptr [0xfe],0x0 |
| 6045 | s:1390:04b8 | s:eb40 | s:JMP | s:JMP 0x1000:3dfa |
| 6046 | s:1390:04ba | s:a1fe00 | s:MOV | s:MOV AX,[0xfe] |
| 6047 | s:1390:04bd | s:c1e002 | s:SHL | s:SHL AX,0x2 |
| 6048 | s:1390:04c0 | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 6049 | s:1390:04c3 | s:03d8 | s:ADD | s:ADD BX,AX |
| 6050 | s:1390:04c5 | s:26ff7702 | s:PUSH | s:PUSH word ptr ES:[BX + 0x2] |
| 6051 | s:1390:04c9 | s:26ff37 | s:PUSH | s:PUSH word ptr ES:[BX] |
| 6052 | s:1390:04cc | s:9a3b360010 | s:CALLF | s:CALLF 0x1000:363b |
| 6053 | s:1390:04d1 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6054 | s:1390:04d4 | s:3b46fe | s:CMP | s:CMP AX,word ptr [BP + -0x2] |
| 6055 | s:1390:04d7 | s:761d | s:JBE | s:JBE 0x1000:3df6 |
| 6056 | s:1390:04d9 | s:a1fe00 | s:MOV | s:MOV AX,[0xfe] |
| 6057 | s:1390:04dc | s:c1e002 | s:SHL | s:SHL AX,0x2 |
| 6058 | s:1390:04df | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 6059 | s:1390:04e2 | s:03d8 | s:ADD | s:ADD BX,AX |
| 6060 | s:1390:04e4 | s:26ff7702 | s:PUSH | s:PUSH word ptr ES:[BX + 0x2] |
| 6061 | s:1390:04e8 | s:26ff37 | s:PUSH | s:PUSH word ptr ES:[BX] |
| 6062 | s:1390:04eb | s:9a3b360010 | s:CALLF | s:CALLF 0x1000:363b |
| 6063 | s:1390:04f0 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6064 | s:1390:04f3 | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 6065 | s:1390:04f6 | s:ff06fe00 | s:INC | s:INC word ptr [0xfe] |
| 6066 | s:1390:04fa | s:a1fe00 | s:MOV | s:MOV AX,[0xfe] |
| 6067 | s:1390:04fd | s:3b4606 | s:CMP | s:CMP AX,word ptr [BP + 0x6] |
| 6068 | s:1390:0500 | s:7cb8 | s:JL | s:JL 0x1000:3dba |
| 6069 | s:1390:0502 | s:8346fe08 | s:ADD | s:ADD word ptr [BP + -0x2],0x8 |
| 6070 | s:1390:0506 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 6071 | s:1390:0508 | s:6a0f | s:PUSH | s:PUSH 0xf |
| 6072 | s:1390:050a | s:0e | s:PUSH | s:PUSH CS |
| 6073 | s:1390:050b | s:e8aafd | s:CALL | s:CALL 0x1000:3bb8 |
| 6074 | s:1390:050e | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6075 | s:1390:0511 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 6076 | s:1390:0513 | s:8b46fc | s:MOV | s:MOV AX,word ptr [BP + -0x4] |
| 6077 | s:1390:0516 | s:050200 | s:ADD | s:ADD AX,0x2 |
| 6078 | s:1390:0519 | s:50 | s:PUSH | s:PUSH AX |
| 6079 | s:1390:051a | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 6080 | s:1390:051d | s:05feff | s:ADD | s:ADD AX,0xfffe |
| 6081 | s:1390:0520 | s:50 | s:PUSH | s:PUSH AX |
| 6082 | s:1390:0521 | s:8b46f8 | s:MOV | s:MOV AX,word ptr [BP + -0x8] |
| 6083 | s:1390:0524 | s:48 | s:DEC | s:DEC AX |
| 6084 | s:1390:0525 | s:50 | s:PUSH | s:PUSH AX |
| 6085 | s:1390:0526 | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 6086 | s:1390:0529 | s:bb0200 | s:MOV | s:MOV BX,0x2 |
| 6087 | s:1390:052c | s:99 | s:CWD | s:CWD |
| 6088 | s:1390:052d | s:f7fb | s:IDIV | s:IDIV BX |
| 6089 | s:1390:052f | s:ba2700 | s:MOV | s:MOV DX,0x27 |
| 6090 | s:1390:0532 | s:2bd0 | s:SUB | s:SUB DX,AX |
| 6091 | s:1390:0534 | s:52 | s:PUSH | s:PUSH DX |
| 6092 | s:1390:0535 | s:0e | s:PUSH | s:PUSH CS |
| 6093 | s:1390:0536 | s:e8ccfa | s:CALL | s:CALL 0x1000:3905 |
| 6094 | s:1390:0539 | s:83c40a | s:ADD | s:ADD SP,0xa |
| 6095 | s:1390:053c | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 6096 | s:1390:053f | s:bb0200 | s:MOV | s:MOV BX,0x2 |
| 6097 | s:1390:0542 | s:99 | s:CWD | s:CWD |
| 6098 | s:1390:0543 | s:f7fb | s:IDIV | s:IDIV BX |
| 6099 | s:1390:0545 | s:ba2a00 | s:MOV | s:MOV DX,0x2a |
| 6100 | s:1390:0548 | s:2bd0 | s:SUB | s:SUB DX,AX |
| 6101 | s:1390:054a | s:8956f6 | s:MOV | s:MOV word ptr [BP + -0xa],DX |
| 6102 | s:1390:054d | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 6103 | s:1390:0550 | s:8946f4 | s:MOV | s:MOV word ptr [BP + -0xc],AX |
| 6104 | s:1390:0553 | s:c746fe0000 | s:MOV | s:MOV word ptr [BP + -0x2],0x0 |
| 6105 | s:1390:0558 | s:6a07 | s:PUSH | s:PUSH 0x7 |
| 6106 | s:1390:055a | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 6107 | s:1390:055f | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 6108 | s:1390:0562 | s:c746f20100 | s:MOV | s:MOV word ptr [BP + -0xe],0x1 |
| 6109 | s:1390:0567 | s:c45e0c | s:LES | s:LES BX,[BP + 0xc] |
| 6110 | s:1390:056a | s:268b07 | s:MOV | s:MOV AX,word ptr ES:[BX] |
| 6111 | s:1390:056d | s:260b4702 | s:OR | s:OR AX,word ptr ES:[BX + 0x2] |
| 6112 | s:1390:0571 | s:7505 | s:JNZ | s:JNZ 0x1000:3e78 |
| 6113 | s:1390:0573 | s:c746f20000 | s:MOV | s:MOV word ptr [BP + -0xe],0x0 |
| 6114 | s:1390:0578 | s:837ef200 | s:CMP | s:CMP word ptr [BP + -0xe],0x0 |
| 6115 | s:1390:057c | s:740f | s:JZ | s:JZ 0x1000:3e8d |
| 6116 | s:1390:057e | s:ff365301 | s:PUSH | s:PUSH word ptr [0x153] |
| 6117 | s:1390:0582 | s:1e | s:PUSH | s:PUSH DS |
| 6118 | s:1390:0583 | s:683023 | s:PUSH | s:PUSH 0x2330 |
| 6119 | s:1390:0586 | s:0e | s:PUSH | s:PUSH CS |
| 6120 | s:1390:0587 | s:e889fd | s:CALL | s:CALL 0x1000:3c13 |
| 6121 | s:1390:058a | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6122 | s:1390:058d | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 6123 | s:1390:058f | s:6a0f | s:PUSH | s:PUSH 0xf |
| 6124 | s:1390:0591 | s:0e | s:PUSH | s:PUSH CS |
| 6125 | s:1390:0592 | s:e823fd | s:CALL | s:CALL 0x1000:3bb8 |
| 6126 | s:1390:0595 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6127 | s:1390:0598 | s:c746f00000 | s:MOV | s:MOV word ptr [BP + -0x10],0x0 |
| 6128 | s:1390:059d | s:e97d02 | s:JMP | s:JMP 0x1000:411d |
| 6129 | s:1390:05a0 | s:6a07 | s:PUSH | s:PUSH 0x7 |
| 6130 | s:1390:05a2 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 6131 | s:1390:05a4 | s:0e | s:PUSH | s:PUSH CS |
| 6132 | s:1390:05a5 | s:e810fd | s:CALL | s:CALL 0x1000:3bb8 |
| 6133 | s:1390:05a8 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6134 | s:1390:05ab | s:837ef200 | s:CMP | s:CMP word ptr [BP + -0xe],0x0 |
| 6135 | s:1390:05af | s:741d | s:JZ | s:JZ 0x1000:3ece |
| 6136 | s:1390:05b1 | s:ff365301 | s:PUSH | s:PUSH word ptr [0x153] |
| 6137 | s:1390:05b5 | s:8b4610 | s:MOV | s:MOV AX,word ptr [BP + 0x10] |
| 6138 | s:1390:05b8 | s:c1e002 | s:SHL | s:SHL AX,0x2 |
| 6139 | s:1390:05bb | s:c45e0c | s:LES | s:LES BX,[BP + 0xc] |
| 6140 | s:1390:05be | s:03d8 | s:ADD | s:ADD BX,AX |
| 6141 | s:1390:05c0 | s:26ff7702 | s:PUSH | s:PUSH word ptr ES:[BX + 0x2] |
| 6142 | s:1390:05c4 | s:26ff37 | s:PUSH | s:PUSH word ptr ES:[BX] |
| 6143 | s:1390:05c7 | s:0e | s:PUSH | s:PUSH CS |
| 6144 | s:1390:05c8 | s:e848fd | s:CALL | s:CALL 0x1000:3c13 |
| 6145 | s:1390:05cb | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6146 | s:1390:05ce | s:8b46fa | s:MOV | s:MOV AX,word ptr [BP + -0x6] |
| 6147 | s:1390:05d1 | s:a3fe00 | s:MOV | s:MOV [0xfe],AX |
| 6148 | s:1390:05d4 | s:e9da00 | s:JMP | s:JMP 0x1000:3fb1 |
| 6149 | s:1390:05d7 | s:8b46f8 | s:MOV | s:MOV AX,word ptr [BP + -0x8] |
| 6150 | s:1390:05da | s:0306fe00 | s:ADD | s:ADD AX,word ptr [0xfe] |
| 6151 | s:1390:05de | s:2b46fa | s:SUB | s:SUB AX,word ptr [BP + -0x6] |
| 6152 | s:1390:05e1 | s:50 | s:PUSH | s:PUSH AX |
| 6153 | s:1390:05e2 | s:ff76f6 | s:PUSH | s:PUSH word ptr [BP + -0xa] |
| 6154 | s:1390:05e5 | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 6155 | s:1390:05ea | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6156 | s:1390:05ed | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 6157 | s:1390:05ef | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 6158 | s:1390:05f4 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 6159 | s:1390:05f7 | s:6a0f | s:PUSH | s:PUSH 0xf |
| 6160 | s:1390:05f9 | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 6161 | s:1390:05fe | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 6162 | s:1390:0601 | s:837ef000 | s:CMP | s:CMP word ptr [BP + -0x10],0x0 |
| 6163 | s:1390:0605 | s:743b | s:JZ | s:JZ 0x1000:3f42 |
| 6164 | s:1390:0607 | s:a1fe00 | s:MOV | s:MOV AX,[0xfe] |
| 6165 | s:1390:060a | s:c1e002 | s:SHL | s:SHL AX,0x2 |
| 6166 | s:1390:060d | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 6167 | s:1390:0610 | s:03d8 | s:ADD | s:ADD BX,AX |
| 6168 | s:1390:0612 | s:26ff7702 | s:PUSH | s:PUSH word ptr ES:[BX + 0x2] |
| 6169 | s:1390:0616 | s:26ff37 | s:PUSH | s:PUSH word ptr ES:[BX] |
| 6170 | s:1390:0619 | s:8b46f4 | s:MOV | s:MOV AX,word ptr [BP + -0xc] |
| 6171 | s:1390:061c | s:05f9ff | s:ADD | s:ADD AX,0xfff9 |
| 6172 | s:1390:061f | s:50 | s:PUSH | s:PUSH AX |
| 6173 | s:1390:0620 | s:1e | s:PUSH | s:PUSH DS |
| 6174 | s:1390:0621 | s:685f23 | s:PUSH | s:PUSH 0x235f |
| 6175 | s:1390:0624 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 6176 | s:1390:0629 | s:83c40a | s:ADD | s:ADD SP,0xa |
| 6177 | s:1390:062c | s:8b46f8 | s:MOV | s:MOV AX,word ptr [BP + -0x8] |
| 6178 | s:1390:062f | s:0306fe00 | s:ADD | s:ADD AX,word ptr [0xfe] |
| 6179 | s:1390:0633 | s:2b46fa | s:SUB | s:SUB AX,word ptr [BP + -0x6] |
| 6180 | s:1390:0636 | s:50 | s:PUSH | s:PUSH AX |
| 6181 | s:1390:0637 | s:ff76f6 | s:PUSH | s:PUSH word ptr [BP + -0xa] |
| 6182 | s:1390:063a | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 6183 | s:1390:063f | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6184 | s:1390:0642 | s:8b4610 | s:MOV | s:MOV AX,word ptr [BP + 0x10] |
| 6185 | s:1390:0645 | s:3b06fe00 | s:CMP | s:CMP AX,word ptr [0xfe] |
| 6186 | s:1390:0649 | s:7514 | s:JNZ | s:JNZ 0x1000:3f5f |
| 6187 | s:1390:064b | s:6a07 | s:PUSH | s:PUSH 0x7 |
| 6188 | s:1390:064d | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 6189 | s:1390:0652 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 6190 | s:1390:0655 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 6191 | s:1390:0657 | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 6192 | s:1390:065c | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 6193 | s:1390:065f | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 6194 | s:1390:0663 | s:80bf570100 | s:CMP | s:CMP byte ptr [BX + 0x157],0x0 |
| 6195 | s:1390:0668 | s:7505 | s:JNZ | s:JNZ 0x1000:3f6f |
| 6196 | s:1390:066a | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6197 | s:1390:066d | s:eb02 | s:JMP | s:JMP 0x1000:3f71 |
| 6198 | s:1390:066f | s:33c0 | s:XOR | s:XOR AX,AX |
| 6199 | s:1390:0671 | s:50 | s:PUSH | s:PUSH AX |
| 6200 | s:1390:0672 | s:833efe000a | s:CMP | s:CMP word ptr [0xfe],0xa |
| 6201 | s:1390:0677 | s:7d05 | s:JGE | s:JGE 0x1000:3f7e |
| 6202 | s:1390:0679 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6203 | s:1390:067c | s:eb02 | s:JMP | s:JMP 0x1000:3f80 |
| 6204 | s:1390:067e | s:33c0 | s:XOR | s:XOR AX,AX |
| 6205 | s:1390:0680 | s:5a | s:POP | s:POP DX |
| 6206 | s:1390:0681 | s:85d0 | s:TEST | s:TEST AX,DX |
| 6207 | s:1390:0683 | s:740a | s:JZ | s:JZ 0x1000:3f8f |
| 6208 | s:1390:0685 | s:6a08 | s:PUSH | s:PUSH 0x8 |
| 6209 | s:1390:0687 | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 6210 | s:1390:068c | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 6211 | s:1390:068f | s:a1fe00 | s:MOV | s:MOV AX,[0xfe] |
| 6212 | s:1390:0692 | s:c1e002 | s:SHL | s:SHL AX,0x2 |
| 6213 | s:1390:0695 | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 6214 | s:1390:0698 | s:03d8 | s:ADD | s:ADD BX,AX |
| 6215 | s:1390:069a | s:26ff7702 | s:PUSH | s:PUSH word ptr ES:[BX + 0x2] |
| 6216 | s:1390:069e | s:26ff37 | s:PUSH | s:PUSH word ptr ES:[BX] |
| 6217 | s:1390:06a1 | s:1e | s:PUSH | s:PUSH DS |
| 6218 | s:1390:06a2 | s:686423 | s:PUSH | s:PUSH 0x2364 |
| 6219 | s:1390:06a5 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 6220 | s:1390:06aa | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 6221 | s:1390:06ad | s:ff06fe00 | s:INC | s:INC word ptr [0xfe] |
| 6222 | s:1390:06b1 | s:8b46fa | s:MOV | s:MOV AX,word ptr [BP + -0x6] |
| 6223 | s:1390:06b4 | s:0346fc | s:ADD | s:ADD AX,word ptr [BP + -0x4] |
| 6224 | s:1390:06b7 | s:3b06fe00 | s:CMP | s:CMP AX,word ptr [0xfe] |
| 6225 | s:1390:06bb | s:7e03 | s:JLE | s:JLE 0x1000:3fc0 |
| 6226 | s:1390:06bd | s:e917ff | s:JMP | s:JMP 0x1000:3ed7 |
| 6227 | s:1390:06c0 | s:0e | s:PUSH | s:PUSH CS |
| 6228 | s:1390:06c1 | s:e80309 | s:CALL | s:CALL 0x1000:48c7 |
| 6229 | s:1390:06c4 | s:90 | s:NOP | s:NOP |
| 6230 | s:1390:06c5 | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 6231 | s:1390:06c8 | s:c746f00000 | s:MOV | s:MOV word ptr [BP + -0x10],0x0 |
| 6232 | s:1390:06cd | s:8b4610 | s:MOV | s:MOV AX,word ptr [BP + 0x10] |
| 6233 | s:1390:06d0 | s:a36301 | s:MOV | s:MOV [0x163],AX |
| 6234 | s:1390:06d3 | s:817efef401 | s:CMP | s:CMP word ptr [BP + -0x2],0x1f4 |
| 6235 | s:1390:06d8 | s:7c09 | s:JL | s:JL 0x1000:3fe3 |
| 6236 | s:1390:06da | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 6237 | s:1390:06dd | s:894610 | s:MOV | s:MOV word ptr [BP + 0x10],AX |
| 6238 | s:1390:06e0 | s:e94301 | s:JMP | s:JMP 0x1000:4126 |
| 6239 | s:1390:06e3 | s:8b5e10 | s:MOV | s:MOV BX,word ptr [BP + 0x10] |
| 6240 | s:1390:06e6 | s:80bf570100 | s:CMP | s:CMP byte ptr [BX + 0x157],0x0 |
| 6241 | s:1390:06eb | s:7505 | s:JNZ | s:JNZ 0x1000:3ff2 |
| 6242 | s:1390:06ed | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6243 | s:1390:06f0 | s:eb02 | s:JMP | s:JMP 0x1000:3ff4 |
| 6244 | s:1390:06f2 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6245 | s:1390:06f4 | s:50 | s:PUSH | s:PUSH AX |
| 6246 | s:1390:06f5 | s:837efe0d | s:CMP | s:CMP word ptr [BP + -0x2],0xd |
| 6247 | s:1390:06f9 | s:7505 | s:JNZ | s:JNZ 0x1000:4000 |
| 6248 | s:1390:06fb | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6249 | s:1390:06fe | s:eb02 | s:JMP | s:JMP 0x1000:4002 |
| 6250 | s:1390:0700 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6251 | s:1390:0702 | s:5a | s:POP | s:POP DX |
| 6252 | s:1390:0703 | s:23c2 | s:AND | s:AND AX,DX |
| 6253 | s:1390:0705 | s:50 | s:PUSH | s:PUSH AX |
| 6254 | s:1390:0706 | s:833efe000a | s:CMP | s:CMP word ptr [0xfe],0xa |
| 6255 | s:1390:070b | s:7d05 | s:JGE | s:JGE 0x1000:4012 |
| 6256 | s:1390:070d | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6257 | s:1390:0710 | s:eb02 | s:JMP | s:JMP 0x1000:4014 |
| 6258 | s:1390:0712 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6259 | s:1390:0714 | s:5a | s:POP | s:POP DX |
| 6260 | s:1390:0715 | s:85d0 | s:TEST | s:TEST AX,DX |
| 6261 | s:1390:0717 | s:7405 | s:JZ | s:JZ 0x1000:401e |
| 6262 | s:1390:0719 | s:c746fe0000 | s:MOV | s:MOV word ptr [BP + -0x2],0x0 |
| 6263 | s:1390:071e | s:817efe7401 | s:CMP | s:CMP word ptr [BP + -0x2],0x174 |
| 6264 | s:1390:0723 | s:7503 | s:JNZ | s:JNZ 0x1000:4028 |
| 6265 | s:1390:0725 | s:ff4e10 | s:DEC | s:DEC word ptr [BP + 0x10] |
| 6266 | s:1390:0728 | s:817efe7c01 | s:CMP | s:CMP word ptr [BP + -0x2],0x17c |
| 6267 | s:1390:072d | s:7503 | s:JNZ | s:JNZ 0x1000:4032 |
| 6268 | s:1390:072f | s:ff4610 | s:INC | s:INC word ptr [BP + 0x10] |
| 6269 | s:1390:0732 | s:817efe7501 | s:CMP | s:CMP word ptr [BP + -0x2],0x175 |
| 6270 | s:1390:0737 | s:7512 | s:JNZ | s:JNZ 0x1000:404b |
| 6271 | s:1390:0739 | s:8b46fc | s:MOV | s:MOV AX,word ptr [BP + -0x4] |
| 6272 | s:1390:073c | s:48 | s:DEC | s:DEC AX |
| 6273 | s:1390:073d | s:294610 | s:SUB | s:SUB word ptr [BP + 0x10],AX |
| 6274 | s:1390:0740 | s:837e1000 | s:CMP | s:CMP word ptr [BP + 0x10],0x0 |
| 6275 | s:1390:0744 | s:7d05 | s:JGE | s:JGE 0x1000:404b |
| 6276 | s:1390:0746 | s:c746100000 | s:MOV | s:MOV word ptr [BP + 0x10],0x0 |
| 6277 | s:1390:074b | s:817efe7d01 | s:CMP | s:CMP word ptr [BP + -0x2],0x17d |
| 6278 | s:1390:0750 | s:7516 | s:JNZ | s:JNZ 0x1000:4068 |
| 6279 | s:1390:0752 | s:8b46fc | s:MOV | s:MOV AX,word ptr [BP + -0x4] |
| 6280 | s:1390:0755 | s:48 | s:DEC | s:DEC AX |
| 6281 | s:1390:0756 | s:014610 | s:ADD | s:ADD word ptr [BP + 0x10],AX |
| 6282 | s:1390:0759 | s:8b4610 | s:MOV | s:MOV AX,word ptr [BP + 0x10] |
| 6283 | s:1390:075c | s:3b4606 | s:CMP | s:CMP AX,word ptr [BP + 0x6] |
| 6284 | s:1390:075f | s:7c07 | s:JL | s:JL 0x1000:4068 |
| 6285 | s:1390:0761 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6286 | s:1390:0764 | s:48 | s:DEC | s:DEC AX |
| 6287 | s:1390:0765 | s:894610 | s:MOV | s:MOV word ptr [BP + 0x10],AX |
| 6288 | s:1390:0768 | s:817efe7301 | s:CMP | s:CMP word ptr [BP + -0x2],0x173 |
| 6289 | s:1390:076d | s:7505 | s:JNZ | s:JNZ 0x1000:4074 |
| 6290 | s:1390:076f | s:c746100000 | s:MOV | s:MOV word ptr [BP + 0x10],0x0 |
| 6291 | s:1390:0774 | s:817efe7b01 | s:CMP | s:CMP word ptr [BP + -0x2],0x17b |
| 6292 | s:1390:0779 | s:7507 | s:JNZ | s:JNZ 0x1000:4082 |
| 6293 | s:1390:077b | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6294 | s:1390:077e | s:48 | s:DEC | s:DEC AX |
| 6295 | s:1390:077f | s:894610 | s:MOV | s:MOV word ptr [BP + 0x10],AX |
| 6296 | s:1390:0782 | s:837e1000 | s:CMP | s:CMP word ptr [BP + 0x10],0x0 |
| 6297 | s:1390:0786 | s:7d05 | s:JGE | s:JGE 0x1000:408d |
| 6298 | s:1390:0788 | s:c746100000 | s:MOV | s:MOV word ptr [BP + 0x10],0x0 |
| 6299 | s:1390:078d | s:8b4610 | s:MOV | s:MOV AX,word ptr [BP + 0x10] |
| 6300 | s:1390:0790 | s:3b4606 | s:CMP | s:CMP AX,word ptr [BP + 0x6] |
| 6301 | s:1390:0793 | s:7c07 | s:JL | s:JL 0x1000:409c |
| 6302 | s:1390:0795 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6303 | s:1390:0798 | s:48 | s:DEC | s:DEC AX |
| 6304 | s:1390:0799 | s:894610 | s:MOV | s:MOV word ptr [BP + 0x10],AX |
| 6305 | s:1390:079c | s:8b4610 | s:MOV | s:MOV AX,word ptr [BP + 0x10] |
| 6306 | s:1390:079f | s:2b46fa | s:SUB | s:SUB AX,word ptr [BP + -0x6] |
| 6307 | s:1390:07a2 | s:3b46fc | s:CMP | s:CMP AX,word ptr [BP + -0x4] |
| 6308 | s:1390:07a5 | s:7c0f | s:JL | s:JL 0x1000:40b6 |
| 6309 | s:1390:07a7 | s:8b4610 | s:MOV | s:MOV AX,word ptr [BP + 0x10] |
| 6310 | s:1390:07aa | s:2b46fc | s:SUB | s:SUB AX,word ptr [BP + -0x4] |
| 6311 | s:1390:07ad | s:40 | s:INC | s:INC AX |
| 6312 | s:1390:07ae | s:8946fa | s:MOV | s:MOV word ptr [BP + -0x6],AX |
| 6313 | s:1390:07b1 | s:c746f00100 | s:MOV | s:MOV word ptr [BP + -0x10],0x1 |
| 6314 | s:1390:07b6 | s:8b4610 | s:MOV | s:MOV AX,word ptr [BP + 0x10] |
| 6315 | s:1390:07b9 | s:3b46fa | s:CMP | s:CMP AX,word ptr [BP + -0x6] |
| 6316 | s:1390:07bc | s:7d0b | s:JGE | s:JGE 0x1000:40c9 |
| 6317 | s:1390:07be | s:8b4610 | s:MOV | s:MOV AX,word ptr [BP + 0x10] |
| 6318 | s:1390:07c1 | s:8946fa | s:MOV | s:MOV word ptr [BP + -0x6],AX |
| 6319 | s:1390:07c4 | s:c746f00100 | s:MOV | s:MOV word ptr [BP + -0x10],0x1 |
| 6320 | s:1390:07c9 | s:837efe0d | s:CMP | s:CMP word ptr [BP + -0x2],0xd |
| 6321 | s:1390:07cd | s:7502 | s:JNZ | s:JNZ 0x1000:40d1 |
| 6322 | s:1390:07cf | s:eb55 | s:JMP | s:JMP 0x1000:4126 |
| 6323 | s:1390:07d1 | s:817efe7201 | s:CMP | s:CMP word ptr [BP + -0x2],0x172 |
| 6324 | s:1390:07d6 | s:7e1f | s:JLE | s:JLE 0x1000:40f7 |
| 6325 | s:1390:07d8 | s:6a07 | s:PUSH | s:PUSH 0x7 |
| 6326 | s:1390:07da | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 6327 | s:1390:07df | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 6328 | s:1390:07e2 | s:837ef200 | s:CMP | s:CMP word ptr [BP + -0xe],0x0 |
| 6329 | s:1390:07e6 | s:740f | s:JZ | s:JZ 0x1000:40f7 |
| 6330 | s:1390:07e8 | s:ff365301 | s:PUSH | s:PUSH word ptr [0x153] |
| 6331 | s:1390:07ec | s:1e | s:PUSH | s:PUSH DS |
| 6332 | s:1390:07ed | s:686723 | s:PUSH | s:PUSH 0x2367 |
| 6333 | s:1390:07f0 | s:0e | s:PUSH | s:PUSH CS |
| 6334 | s:1390:07f1 | s:e81ffb | s:CALL | s:CALL 0x1000:3c13 |
| 6335 | s:1390:07f4 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6336 | s:1390:07f7 | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 6337 | s:1390:07fa | s:3b065501 | s:CMP | s:CMP AX,word ptr [0x155] |
| 6338 | s:1390:07fe | s:7505 | s:JNZ | s:JNZ 0x1000:4105 |
| 6339 | s:1390:0800 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6340 | s:1390:0803 | s:eb02 | s:JMP | s:JMP 0x1000:4107 |
| 6341 | s:1390:0805 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6342 | s:1390:0807 | s:50 | s:PUSH | s:PUSH AX |
| 6343 | s:1390:0808 | s:833e550100 | s:CMP | s:CMP word ptr [0x155],0x0 |
| 6344 | s:1390:080d | s:7e05 | s:JLE | s:JLE 0x1000:4114 |
| 6345 | s:1390:080f | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6346 | s:1390:0812 | s:eb02 | s:JMP | s:JMP 0x1000:4116 |
| 6347 | s:1390:0814 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6348 | s:1390:0816 | s:5a | s:POP | s:POP DX |
| 6349 | s:1390:0817 | s:85d0 | s:TEST | s:TEST AX,DX |
| 6350 | s:1390:0819 | s:7402 | s:JZ | s:JZ 0x1000:411d |
| 6351 | s:1390:081b | s:eb09 | s:JMP | s:JMP 0x1000:4126 |
| 6352 | s:1390:081d | s:837efe1b | s:CMP | s:CMP word ptr [BP + -0x2],0x1b |
| 6353 | s:1390:0821 | s:7403 | s:JZ | s:JZ 0x1000:4126 |
| 6354 | s:1390:0823 | s:e97afd | s:JMP | s:JMP 0x1000:3ea0 |
| 6355 | s:1390:0826 | s:0e | s:PUSH | s:PUSH CS |
| 6356 | s:1390:0827 | s:e814fa | s:CALL | s:CALL 0x1000:3b3e |
| 6357 | s:1390:082a | s:837efe1b | s:CMP | s:CMP word ptr [BP + -0x2],0x1b |
| 6358 | s:1390:082e | s:7505 | s:JNZ | s:JNZ 0x1000:4135 |
| 6359 | s:1390:0830 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 6360 | s:1390:0833 | s:eb13 | s:JMP | s:JMP 0x1000:4148 |
| 6361 | s:1390:0835 | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 6362 | s:1390:0838 | s:3b065501 | s:CMP | s:CMP AX,word ptr [0x155] |
| 6363 | s:1390:083c | s:7505 | s:JNZ | s:JNZ 0x1000:4143 |
| 6364 | s:1390:083e | s:b8feff | s:MOV | s:MOV AX,0xfffe |
| 6365 | s:1390:0841 | s:eb05 | s:JMP | s:JMP 0x1000:4148 |
| 6366 | s:1390:0843 | s:8b4610 | s:MOV | s:MOV AX,word ptr [BP + 0x10] |
| 6367 | s:1390:0846 | s:eb00 | s:JMP | s:JMP 0x1000:4148 |
| 6368 | s:1390:0848 | s:c9 | s:LEAVE | s:LEAVE |
| 6369 | s:1390:0849 | s:cb | s:RETF | s:RETF |
| 6370 | s:1390:084a | s:55 | s:PUSH | s:PUSH BP |
| 6371 | s:1390:084b | s:8bec | s:MOV | s:MOV BP,SP |
| 6372 | s:1390:084d | s:83ec08 | s:SUB | s:SUB SP,0x8 |
| 6373 | s:1390:0850 | s:c746fe0b00 | s:MOV | s:MOV word ptr [BP + -0x2],0xb |
| 6374 | s:1390:0855 | s:c746fc0400 | s:MOV | s:MOV word ptr [BP + -0x4],0x4 |
| 6375 | s:1390:085a | s:c45e0a | s:LES | s:LES BX,[BP + 0xa] |
| 6376 | s:1390:085d | s:26803f00 | s:CMP | s:CMP byte ptr ES:[BX],0x0 |
| 6377 | s:1390:0861 | s:7508 | s:JNZ | s:JNZ 0x1000:416b |
| 6378 | s:1390:0863 | s:ff46fe | s:INC | s:INC word ptr [BP + -0x2] |
| 6379 | s:1390:0866 | s:c746fc0300 | s:MOV | s:MOV word ptr [BP + -0x4],0x3 |
| 6380 | s:1390:086b | s:8a460e | s:MOV | s:MOV AL,byte ptr [BP + 0xe] |
| 6381 | s:1390:086e | s:a2e800 | s:MOV | s:MOV [0xe8],AL |
| 6382 | s:1390:0871 | s:c746fa1200 | s:MOV | s:MOV word ptr [BP + -0x6],0x12 |
| 6383 | s:1390:0876 | s:c746f82c00 | s:MOV | s:MOV word ptr [BP + -0x8],0x2c |
| 6384 | s:1390:087b | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 6385 | s:1390:087e | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 6386 | s:1390:0881 | s:9a3b360010 | s:CALLF | s:CALLF 0x1000:363b |
| 6387 | s:1390:0886 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6388 | s:1390:0889 | s:3b46f8 | s:CMP | s:CMP AX,word ptr [BP + -0x8] |
| 6389 | s:1390:088c | s:7214 | s:JC | s:JC 0x1000:41a2 |
| 6390 | s:1390:088e | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 6391 | s:1390:0891 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 6392 | s:1390:0894 | s:9a3b360010 | s:CALLF | s:CALLF 0x1000:363b |
| 6393 | s:1390:0899 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6394 | s:1390:089c | s:050400 | s:ADD | s:ADD AX,0x4 |
| 6395 | s:1390:089f | s:8946f8 | s:MOV | s:MOV word ptr [BP + -0x8],AX |
| 6396 | s:1390:08a2 | s:8b46f8 | s:MOV | s:MOV AX,word ptr [BP + -0x8] |
| 6397 | s:1390:08a5 | s:bb0200 | s:MOV | s:MOV BX,0x2 |
| 6398 | s:1390:08a8 | s:99 | s:CWD | s:CWD |
| 6399 | s:1390:08a9 | s:f7fb | s:IDIV | s:IDIV BX |
| 6400 | s:1390:08ab | s:ba2800 | s:MOV | s:MOV DX,0x28 |
| 6401 | s:1390:08ae | s:2bd0 | s:SUB | s:SUB DX,AX |
| 6402 | s:1390:08b0 | s:8956fa | s:MOV | s:MOV word ptr [BP + -0x6],DX |
| 6403 | s:1390:08b3 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 6404 | s:1390:08b5 | s:ff76fc | s:PUSH | s:PUSH word ptr [BP + -0x4] |
| 6405 | s:1390:08b8 | s:ff76f8 | s:PUSH | s:PUSH word ptr [BP + -0x8] |
| 6406 | s:1390:08bb | s:ff76fe | s:PUSH | s:PUSH word ptr [BP + -0x2] |
| 6407 | s:1390:08be | s:ff76fa | s:PUSH | s:PUSH word ptr [BP + -0x6] |
| 6408 | s:1390:08c1 | s:0e | s:PUSH | s:PUSH CS |
| 6409 | s:1390:08c2 | s:e840f7 | s:CALL | s:CALL 0x1000:3905 |
| 6410 | s:1390:08c5 | s:83c40a | s:ADD | s:ADD SP,0xa |
| 6411 | s:1390:08c8 | s:ff760e | s:PUSH | s:PUSH word ptr [BP + 0xe] |
| 6412 | s:1390:08cb | s:6a0f | s:PUSH | s:PUSH 0xf |
| 6413 | s:1390:08cd | s:0e | s:PUSH | s:PUSH CS |
| 6414 | s:1390:08ce | s:e8e7f9 | s:CALL | s:CALL 0x1000:3bb8 |
| 6415 | s:1390:08d1 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6416 | s:1390:08d4 | s:c45e0a | s:LES | s:LES BX,[BP + 0xa] |
| 6417 | s:1390:08d7 | s:26803f00 | s:CMP | s:CMP byte ptr ES:[BX],0x0 |
| 6418 | s:1390:08db | s:7420 | s:JZ | s:JZ 0x1000:41fd |
| 6419 | s:1390:08dd | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 6420 | s:1390:08e0 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 6421 | s:1390:08e3 | s:6a0c | s:PUSH | s:PUSH 0xc |
| 6422 | s:1390:08e5 | s:0e | s:PUSH | s:PUSH CS |
| 6423 | s:1390:08e6 | s:e8f6f9 | s:CALL | s:CALL 0x1000:3bdf |
| 6424 | s:1390:08e9 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6425 | s:1390:08ec | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 6426 | s:1390:08ef | s:ff760a | s:PUSH | s:PUSH word ptr [BP + 0xa] |
| 6427 | s:1390:08f2 | s:6a0d | s:PUSH | s:PUSH 0xd |
| 6428 | s:1390:08f4 | s:0e | s:PUSH | s:PUSH CS |
| 6429 | s:1390:08f5 | s:e8e7f9 | s:CALL | s:CALL 0x1000:3bdf |
| 6430 | s:1390:08f8 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6431 | s:1390:08fb | s:eb0f | s:JMP | s:JMP 0x1000:420c |
| 6432 | s:1390:08fd | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 6433 | s:1390:0900 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 6434 | s:1390:0903 | s:6a0d | s:PUSH | s:PUSH 0xd |
| 6435 | s:1390:0905 | s:0e | s:PUSH | s:PUSH CS |
| 6436 | s:1390:0906 | s:e8d6f9 | s:CALL | s:CALL 0x1000:3bdf |
| 6437 | s:1390:0909 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6438 | s:1390:090c | s:c9 | s:LEAVE | s:LEAVE |
| 6439 | s:1390:090d | s:cb | s:RETF | s:RETF |
| 6440 | s:1390:090e | s:55 | s:PUSH | s:PUSH BP |
| 6441 | s:1390:090f | s:8bec | s:MOV | s:MOV BP,SP |
| 6442 | s:1390:0911 | s:83ec16 | s:SUB | s:SUB SP,0x16 |
| 6443 | s:1390:0914 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6444 | s:1390:0917 | s:26c7070000 | s:MOV | s:MOV word ptr ES:[BX],0x0 |
| 6445 | s:1390:091c | s:b82b15 | s:MOV | s:MOV AX,0x152b |
| 6446 | s:1390:091f | s:8ec0 | s:MOV | s:MOV ES,AX |
| 6447 | s:1390:0921 | s:26a0b900 | s:MOV | s:MOV AL,ES:[0xb9] |
| 6448 | s:1390:0925 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 6449 | s:1390:0927 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6450 | s:1390:092a | s:26894702 | s:MOV | s:MOV word ptr ES:[BX + 0x2],AX |
| 6451 | s:1390:092e | s:b82b15 | s:MOV | s:MOV AX,0x152b |
| 6452 | s:1390:0931 | s:8ec0 | s:MOV | s:MOV ES,AX |
| 6453 | s:1390:0933 | s:26a0ba00 | s:MOV | s:MOV AL,ES:[0xba] |
| 6454 | s:1390:0937 | s:b400 | s:MOV | s:MOV AH,0x0 |
| 6455 | s:1390:0939 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6456 | s:1390:093c | s:26894704 | s:MOV | s:MOV word ptr ES:[BX + 0x4],AX |
| 6457 | s:1390:0940 | s:1e | s:PUSH | s:PUSH DS |
| 6458 | s:1390:0941 | s:689a23 | s:PUSH | s:PUSH 0x239a |
| 6459 | s:1390:0944 | s:9a8b2d0010 | s:CALLF | s:CALLF 0x1000:2d8b |
| 6460 | s:1390:0949 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6461 | s:1390:094c | s:0bc2 | s:OR | s:OR AX,DX |
| 6462 | s:1390:094e | s:741a | s:JZ | s:JZ 0x1000:426a |
| 6463 | s:1390:0950 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6464 | s:1390:0953 | s:26c7070100 | s:MOV | s:MOV word ptr ES:[BX],0x1 |
| 6465 | s:1390:0958 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6466 | s:1390:095b | s:26c747020000 | s:MOV | s:MOV word ptr ES:[BX + 0x2],0x0 |
| 6467 | s:1390:0961 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6468 | s:1390:0964 | s:26c747040000 | s:MOV | s:MOV word ptr ES:[BX + 0x4],0x0 |
| 6469 | s:1390:096a | s:b80016 | s:MOV | s:MOV AX,0x1600 |
| 6470 | s:1390:096d | s:cd2f | s:INT | s:INT 0x2f |
| 6471 | s:1390:096f | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 6472 | s:1390:0972 | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 6473 | s:1390:0975 | s:8946ea | s:MOV | s:MOV word ptr [BP + -0x16],AX |
| 6474 | s:1390:0978 | s:f746ea7f00 | s:TEST | s:TEST word ptr [BP + -0x16],0x7f |
| 6475 | s:1390:097d | s:7422 | s:JZ | s:JZ 0x1000:42a1 |
| 6476 | s:1390:097f | s:8b46ea | s:MOV | s:MOV AX,word ptr [BP + -0x16] |
| 6477 | s:1390:0982 | s:25ff00 | s:AND | s:AND AX,0xff |
| 6478 | s:1390:0985 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6479 | s:1390:0988 | s:26894702 | s:MOV | s:MOV word ptr ES:[BX + 0x2],AX |
| 6480 | s:1390:098c | s:8b46ea | s:MOV | s:MOV AX,word ptr [BP + -0x16] |
| 6481 | s:1390:098f | s:c1e808 | s:SHR | s:SHR AX,0x8 |
| 6482 | s:1390:0992 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6483 | s:1390:0995 | s:26894704 | s:MOV | s:MOV word ptr ES:[BX + 0x4],AX |
| 6484 | s:1390:0999 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6485 | s:1390:099c | s:26c7070100 | s:MOV | s:MOV word ptr ES:[BX],0x1 |
| 6486 | s:1390:09a1 | s:c746ea012b | s:MOV | s:MOV word ptr [BP + -0x16],0x2b01 |
| 6487 | s:1390:09a6 | s:c746ee4544 | s:MOV | s:MOV word ptr [BP + -0x12],0x4445 |
| 6488 | s:1390:09ab | s:c746f05153 | s:MOV | s:MOV word ptr [BP + -0x10],0x5351 |
| 6489 | s:1390:09b0 | s:c746fa0000 | s:MOV | s:MOV word ptr [BP + -0x6],0x0 |
| 6490 | s:1390:09b5 | s:c746f80000 | s:MOV | s:MOV word ptr [BP + -0x8],0x0 |
| 6491 | s:1390:09ba | s:16 | s:PUSH | s:PUSH SS |
| 6492 | s:1390:09bb | s:8d46ea | s:LEA | s:LEA AX,[BP + -0x16] |
| 6493 | s:1390:09be | s:50 | s:PUSH | s:PUSH AX |
| 6494 | s:1390:09bf | s:6a21 | s:PUSH | s:PUSH 0x21 |
| 6495 | s:1390:09c1 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6496 | s:1390:09c6 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6497 | s:1390:09c9 | s:8b46ea | s:MOV | s:MOV AX,word ptr [BP + -0x16] |
| 6498 | s:1390:09cc | s:25ff00 | s:AND | s:AND AX,0xff |
| 6499 | s:1390:09cf | s:3dff00 | s:CMP | s:CMP AX,0xff |
| 6500 | s:1390:09d2 | s:7422 | s:JZ | s:JZ 0x1000:42f6 |
| 6501 | s:1390:09d4 | s:8b46ec | s:MOV | s:MOV AX,word ptr [BP + -0x14] |
| 6502 | s:1390:09d7 | s:c1e808 | s:SHR | s:SHR AX,0x8 |
| 6503 | s:1390:09da | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6504 | s:1390:09dd | s:26894702 | s:MOV | s:MOV word ptr ES:[BX + 0x2],AX |
| 6505 | s:1390:09e1 | s:8b46ec | s:MOV | s:MOV AX,word ptr [BP + -0x14] |
| 6506 | s:1390:09e4 | s:25ff00 | s:AND | s:AND AX,0xff |
| 6507 | s:1390:09e7 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6508 | s:1390:09ea | s:26894704 | s:MOV | s:MOV word ptr ES:[BX + 0x4],AX |
| 6509 | s:1390:09ee | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6510 | s:1390:09f1 | s:26c7070200 | s:MOV | s:MOV word ptr ES:[BX],0x2 |
| 6511 | s:1390:09f6 | s:c9 | s:LEAVE | s:LEAVE |
| 6512 | s:1390:09f7 | s:cb | s:RETF | s:RETF |
| 6513 | s:1390:09f8 | s:55 | s:PUSH | s:PUSH BP |
| 6514 | s:1390:09f9 | s:8bec | s:MOV | s:MOV BP,SP |
| 6515 | s:1390:09fb | s:83ec06 | s:SUB | s:SUB SP,0x6 |
| 6516 | s:1390:09fe | s:16 | s:PUSH | s:PUSH SS |
| 6517 | s:1390:09ff | s:8d46fa | s:LEA | s:LEA AX,[BP + -0x6] |
| 6518 | s:1390:0a02 | s:50 | s:PUSH | s:PUSH AX |
| 6519 | s:1390:0a03 | s:0e | s:PUSH | s:PUSH CS |
| 6520 | s:1390:0a04 | s:e807ff | s:CALL | s:CALL 0x1000:420e |
| 6521 | s:1390:0a07 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6522 | s:1390:0a0a | s:837efa01 | s:CMP | s:CMP word ptr [BP + -0x6],0x1 |
| 6523 | s:1390:0a0e | s:750b | s:JNZ | s:JNZ 0x1000:431b |
| 6524 | s:1390:0a10 | s:837efc04 | s:CMP | s:CMP word ptr [BP + -0x4],0x4 |
| 6525 | s:1390:0a14 | s:7c05 | s:JL | s:JL 0x1000:431b |
| 6526 | s:1390:0a16 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6527 | s:1390:0a19 | s:eb04 | s:JMP | s:JMP 0x1000:431f |
| 6528 | s:1390:0a1b | s:33c0 | s:XOR | s:XOR AX,AX |
| 6529 | s:1390:0a1d | s:eb00 | s:JMP | s:JMP 0x1000:431f |
| 6530 | s:1390:0a1f | s:c9 | s:LEAVE | s:LEAVE |
| 6531 | s:1390:0a20 | s:cb | s:RETF | s:RETF |
| 6532 | s:1390:0a21 | s:55 | s:PUSH | s:PUSH BP |
| 6533 | s:1390:0a22 | s:8bec | s:MOV | s:MOV BP,SP |
| 6534 | s:1390:0a24 | s:c7069b018f16 | s:MOV | s:MOV word ptr [0x19b],0x168f |
| 6535 | s:1390:0a2a | s:c706a1010100 | s:MOV | s:MOV word ptr [0x1a1],0x1 |
| 6536 | s:1390:0a30 | s:1e | s:PUSH | s:PUSH DS |
| 6537 | s:1390:0a31 | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6538 | s:1390:0a34 | s:6a2f | s:PUSH | s:PUSH 0x2f |
| 6539 | s:1390:0a36 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6540 | s:1390:0a3b | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6541 | s:1390:0a3e | s:833e9b0100 | s:CMP | s:CMP word ptr [0x19b],0x0 |
| 6542 | s:1390:0a43 | s:7416 | s:JZ | s:JZ 0x1000:435b |
| 6543 | s:1390:0a45 | s:1e | s:PUSH | s:PUSH DS |
| 6544 | s:1390:0a46 | s:68a123 | s:PUSH | s:PUSH 0x23a1 |
| 6545 | s:1390:0a49 | s:9a0a300010 | s:CALLF | s:CALLF 0x1000:300a |
| 6546 | s:1390:0a4e | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6547 | s:1390:0a51 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 6548 | s:1390:0a53 | s:9a53030010 | s:CALLF | s:CALLF 0x1000:0353 |
| 6549 | s:1390:0a58 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 6550 | s:1390:0a5b | s:5d | s:POP | s:POP BP |
| 6551 | s:1390:0a5c | s:cb | s:RETF | s:RETF |
| 6552 | s:1390:0a5d | s:55 | s:PUSH | s:PUSH BP |
| 6553 | s:1390:0a5e | s:8bec | s:MOV | s:MOV BP,SP |
| 6554 | s:1390:0a60 | s:c7069b018f16 | s:MOV | s:MOV word ptr [0x19b],0x168f |
| 6555 | s:1390:0a66 | s:c706a1010000 | s:MOV | s:MOV word ptr [0x1a1],0x0 |
| 6556 | s:1390:0a6c | s:1e | s:PUSH | s:PUSH DS |
| 6557 | s:1390:0a6d | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6558 | s:1390:0a70 | s:6a2f | s:PUSH | s:PUSH 0x2f |
| 6559 | s:1390:0a72 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6560 | s:1390:0a77 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6561 | s:1390:0a7a | s:5d | s:POP | s:POP BP |
| 6562 | s:1390:0a7b | s:cb | s:RETF | s:RETF |
| 6563 | s:1390:0a7c | s:55 | s:PUSH | s:PUSH BP |
| 6564 | s:1390:0a7d | s:8bec | s:MOV | s:MOV BP,SP |
| 6565 | s:1390:0a7f | s:c7069b018f16 | s:MOV | s:MOV word ptr [0x19b],0x168f |
| 6566 | s:1390:0a85 | s:c706a1010001 | s:MOV | s:MOV word ptr [0x1a1],0x100 |
| 6567 | s:1390:0a8b | s:1e | s:PUSH | s:PUSH DS |
| 6568 | s:1390:0a8c | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6569 | s:1390:0a8f | s:6a2f | s:PUSH | s:PUSH 0x2f |
| 6570 | s:1390:0a91 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6571 | s:1390:0a96 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6572 | s:1390:0a99 | s:ff369b01 | s:PUSH | s:PUSH word ptr [0x19b] |
| 6573 | s:1390:0a9d | s:1e | s:PUSH | s:PUSH DS |
| 6574 | s:1390:0a9e | s:68cd23 | s:PUSH | s:PUSH 0x23cd |
| 6575 | s:1390:0aa1 | s:9a0a300010 | s:CALLF | s:CALLF 0x1000:300a |
| 6576 | s:1390:0aa6 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6577 | s:1390:0aa9 | s:833e9b0100 | s:CMP | s:CMP word ptr [0x19b],0x0 |
| 6578 | s:1390:0aae | s:751f | s:JNZ | s:JNZ 0x1000:43cf |
| 6579 | s:1390:0ab0 | s:c7069b018f16 | s:MOV | s:MOV word ptr [0x19b],0x168f |
| 6580 | s:1390:0ab6 | s:c706a1010002 | s:MOV | s:MOV word ptr [0x1a1],0x200 |
| 6581 | s:1390:0abc | s:1e | s:PUSH | s:PUSH DS |
| 6582 | s:1390:0abd | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6583 | s:1390:0ac0 | s:6a2f | s:PUSH | s:PUSH 0x2f |
| 6584 | s:1390:0ac2 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6585 | s:1390:0ac7 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6586 | s:1390:0aca | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6587 | s:1390:0acd | s:eb04 | s:JMP | s:JMP 0x1000:43d3 |
| 6588 | s:1390:0acf | s:33c0 | s:XOR | s:XOR AX,AX |
| 6589 | s:1390:0ad1 | s:eb00 | s:JMP | s:JMP 0x1000:43d3 |
| 6590 | s:1390:0ad3 | s:5d | s:POP | s:POP BP |
| 6591 | s:1390:0ad4 | s:cb | s:RETF | s:RETF |
| 6592 | s:1390:0ad5 | s:55 | s:PUSH | s:PUSH BP |
| 6593 | s:1390:0ad6 | s:8bec | s:MOV | s:MOV BP,SP |
| 6594 | s:1390:0ad8 | s:c7069b018f16 | s:MOV | s:MOV word ptr [0x19b],0x168f |
| 6595 | s:1390:0ade | s:c706a1010003 | s:MOV | s:MOV word ptr [0x1a1],0x300 |
| 6596 | s:1390:0ae4 | s:1e | s:PUSH | s:PUSH DS |
| 6597 | s:1390:0ae5 | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6598 | s:1390:0ae8 | s:6a2f | s:PUSH | s:PUSH 0x2f |
| 6599 | s:1390:0aea | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6600 | s:1390:0aef | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6601 | s:1390:0af2 | s:5d | s:POP | s:POP BP |
| 6602 | s:1390:0af3 | s:cb | s:RETF | s:RETF |
| 6603 | s:1390:0af4 | s:55 | s:PUSH | s:PUSH BP |
| 6604 | s:1390:0af5 | s:8bec | s:MOV | s:MOV BP,SP |
| 6605 | s:1390:0af7 | s:c7069b018e16 | s:MOV | s:MOV word ptr [0x19b],0x168e |
| 6606 | s:1390:0afd | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 6607 | s:1390:0b00 | s:a3ab01 | s:MOV | s:MOV [0x1ab],AX |
| 6608 | s:1390:0b03 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6609 | s:1390:0b06 | s:a3a701 | s:MOV | s:MOV [0x1a7],AX |
| 6610 | s:1390:0b09 | s:c7069f016300 | s:MOV | s:MOV word ptr [0x19f],0x63 |
| 6611 | s:1390:0b0f | s:c706a1010200 | s:MOV | s:MOV word ptr [0x1a1],0x2 |
| 6612 | s:1390:0b15 | s:1e | s:PUSH | s:PUSH DS |
| 6613 | s:1390:0b16 | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6614 | s:1390:0b19 | s:6a2f | s:PUSH | s:PUSH 0x2f |
| 6615 | s:1390:0b1b | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6616 | s:1390:0b20 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6617 | s:1390:0b23 | s:833e9b0100 | s:CMP | s:CMP word ptr [0x19b],0x0 |
| 6618 | s:1390:0b28 | s:7507 | s:JNZ | s:JNZ 0x1000:4431 |
| 6619 | s:1390:0b2a | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6620 | s:1390:0b2d | s:26c60700 | s:MOV | s:MOV byte ptr ES:[BX],0x0 |
| 6621 | s:1390:0b31 | s:5d | s:POP | s:POP BP |
| 6622 | s:1390:0b32 | s:cb | s:RETF | s:RETF |
| 6623 | s:1390:0b33 | s:55 | s:PUSH | s:PUSH BP |
| 6624 | s:1390:0b34 | s:8bec | s:MOV | s:MOV BP,SP |
| 6625 | s:1390:0b36 | s:c7069b018e16 | s:MOV | s:MOV word ptr [0x19b],0x168e |
| 6626 | s:1390:0b3c | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 6627 | s:1390:0b3f | s:a3ab01 | s:MOV | s:MOV [0x1ab],AX |
| 6628 | s:1390:0b42 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6629 | s:1390:0b45 | s:a3a701 | s:MOV | s:MOV [0x1a7],AX |
| 6630 | s:1390:0b48 | s:c7069f016300 | s:MOV | s:MOV word ptr [0x19f],0x63 |
| 6631 | s:1390:0b4e | s:c706a1010300 | s:MOV | s:MOV word ptr [0x1a1],0x3 |
| 6632 | s:1390:0b54 | s:1e | s:PUSH | s:PUSH DS |
| 6633 | s:1390:0b55 | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6634 | s:1390:0b58 | s:6a2f | s:PUSH | s:PUSH 0x2f |
| 6635 | s:1390:0b5a | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6636 | s:1390:0b5f | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6637 | s:1390:0b62 | s:833e9b0100 | s:CMP | s:CMP word ptr [0x19b],0x0 |
| 6638 | s:1390:0b67 | s:7507 | s:JNZ | s:JNZ 0x1000:4470 |
| 6639 | s:1390:0b69 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6640 | s:1390:0b6c | s:26c60700 | s:MOV | s:MOV byte ptr ES:[BX],0x0 |
| 6641 | s:1390:0b70 | s:5d | s:POP | s:POP BP |
| 6642 | s:1390:0b71 | s:cb | s:RETF | s:RETF |
| 6643 | s:1390:0b72 | s:55 | s:PUSH | s:PUSH BP |
| 6644 | s:1390:0b73 | s:8bec | s:MOV | s:MOV BP,SP |
| 6645 | s:1390:0b75 | s:83ec68 | s:SUB | s:SUB SP,0x68 |
| 6646 | s:1390:0b78 | s:c7069b018e16 | s:MOV | s:MOV word ptr [0x19b],0x168e |
| 6647 | s:1390:0b7e | s:8c16ab01 | s:MOV | s:MOV word ptr [0x1ab],SS |
| 6648 | s:1390:0b82 | s:8d4698 | s:LEA | s:LEA AX,[BP + -0x68] |
| 6649 | s:1390:0b85 | s:a3a701 | s:MOV | s:MOV [0x1a7],AX |
| 6650 | s:1390:0b88 | s:c7069f016300 | s:MOV | s:MOV word ptr [0x19f],0x63 |
| 6651 | s:1390:0b8e | s:c706a1010200 | s:MOV | s:MOV word ptr [0x1a1],0x2 |
| 6652 | s:1390:0b94 | s:1e | s:PUSH | s:PUSH DS |
| 6653 | s:1390:0b95 | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6654 | s:1390:0b98 | s:6a2f | s:PUSH | s:PUSH 0x2f |
| 6655 | s:1390:0b9a | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6656 | s:1390:0b9f | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6657 | s:1390:0ba2 | s:833e9b0100 | s:CMP | s:CMP word ptr [0x19b],0x0 |
| 6658 | s:1390:0ba7 | s:7509 | s:JNZ | s:JNZ 0x1000:44b2 |
| 6659 | s:1390:0ba9 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6660 | s:1390:0bac | s:26c60700 | s:MOV | s:MOV byte ptr ES:[BX],0x0 |
| 6661 | s:1390:0bb0 | s:eb6b | s:JMP | s:JMP 0x1000:451d |
| 6662 | s:1390:0bb2 | s:c7069b018e16 | s:MOV | s:MOV word ptr [0x19b],0x168e |
| 6663 | s:1390:0bb8 | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 6664 | s:1390:0bbb | s:a3ab01 | s:MOV | s:MOV [0x1ab],AX |
| 6665 | s:1390:0bbe | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6666 | s:1390:0bc1 | s:a3a701 | s:MOV | s:MOV [0x1a7],AX |
| 6667 | s:1390:0bc4 | s:c7069f013100 | s:MOV | s:MOV word ptr [0x19f],0x31 |
| 6668 | s:1390:0bca | s:c706a1010300 | s:MOV | s:MOV word ptr [0x1a1],0x3 |
| 6669 | s:1390:0bd0 | s:1e | s:PUSH | s:PUSH DS |
| 6670 | s:1390:0bd1 | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6671 | s:1390:0bd4 | s:6a2f | s:PUSH | s:PUSH 0x2f |
| 6672 | s:1390:0bd6 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6673 | s:1390:0bdb | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6674 | s:1390:0bde | s:833e9b0100 | s:CMP | s:CMP word ptr [0x19b],0x0 |
| 6675 | s:1390:0be3 | s:7509 | s:JNZ | s:JNZ 0x1000:44ee |
| 6676 | s:1390:0be5 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6677 | s:1390:0be8 | s:26c60700 | s:MOV | s:MOV byte ptr ES:[BX],0x0 |
| 6678 | s:1390:0bec | s:eb2f | s:JMP | s:JMP 0x1000:451d |
| 6679 | s:1390:0bee | s:8c5efe | s:MOV | s:MOV word ptr [BP + -0x2],DS |
| 6680 | s:1390:0bf1 | s:c746fcd523 | s:MOV | s:MOV word ptr [BP + -0x4],0x23d5 |
| 6681 | s:1390:0bf6 | s:ff76fe | s:PUSH | s:PUSH word ptr [BP + -0x2] |
| 6682 | s:1390:0bf9 | s:ff76fc | s:PUSH | s:PUSH word ptr [BP + -0x4] |
| 6683 | s:1390:0bfc | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 6684 | s:1390:0bff | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 6685 | s:1390:0c02 | s:9ad3350010 | s:CALLF | s:CALLF 0x1000:35d3 |
| 6686 | s:1390:0c07 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 6687 | s:1390:0c0a | s:16 | s:PUSH | s:PUSH SS |
| 6688 | s:1390:0c0b | s:8d4698 | s:LEA | s:LEA AX,[BP + -0x68] |
| 6689 | s:1390:0c0e | s:50 | s:PUSH | s:PUSH AX |
| 6690 | s:1390:0c0f | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 6691 | s:1390:0c12 | s:ff7606 | s:PUSH | s:PUSH word ptr [BP + 0x6] |
| 6692 | s:1390:0c15 | s:9ad3350010 | s:CALLF | s:CALLF 0x1000:35d3 |
| 6693 | s:1390:0c1a | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 6694 | s:1390:0c1d | s:c9 | s:LEAVE | s:LEAVE |
| 6695 | s:1390:0c1e | s:cb | s:RETF | s:RETF |
| 6696 | s:1390:0c1f | s:55 | s:PUSH | s:PUSH BP |
| 6697 | s:1390:0c20 | s:8bec | s:MOV | s:MOV BP,SP |
| 6698 | s:1390:0c22 | s:c7069b018e16 | s:MOV | s:MOV word ptr [0x19b],0x168e |
| 6699 | s:1390:0c28 | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 6700 | s:1390:0c2b | s:a3ab01 | s:MOV | s:MOV [0x1ab],AX |
| 6701 | s:1390:0c2e | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6702 | s:1390:0c31 | s:a3a701 | s:MOV | s:MOV [0x1a7],AX |
| 6703 | s:1390:0c34 | s:c706a1010000 | s:MOV | s:MOV word ptr [0x1a1],0x0 |
| 6704 | s:1390:0c3a | s:1e | s:PUSH | s:PUSH DS |
| 6705 | s:1390:0c3b | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6706 | s:1390:0c3e | s:6a2f | s:PUSH | s:PUSH 0x2f |
| 6707 | s:1390:0c40 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6708 | s:1390:0c45 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6709 | s:1390:0c48 | s:a19b01 | s:MOV | s:MOV AX,[0x19b] |
| 6710 | s:1390:0c4b | s:eb00 | s:JMP | s:JMP 0x1000:454d |
| 6711 | s:1390:0c4d | s:5d | s:POP | s:POP BP |
| 6712 | s:1390:0c4e | s:cb | s:RETF | s:RETF |
| 6713 | s:1390:0c4f | s:55 | s:PUSH | s:PUSH BP |
| 6714 | s:1390:0c50 | s:8bec | s:MOV | s:MOV BP,SP |
| 6715 | s:1390:0c52 | s:c7069b018e16 | s:MOV | s:MOV word ptr [0x19b],0x168e |
| 6716 | s:1390:0c58 | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 6717 | s:1390:0c5b | s:a3ab01 | s:MOV | s:MOV [0x1ab],AX |
| 6718 | s:1390:0c5e | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6719 | s:1390:0c61 | s:a3a701 | s:MOV | s:MOV [0x1a7],AX |
| 6720 | s:1390:0c64 | s:c706a1010100 | s:MOV | s:MOV word ptr [0x1a1],0x1 |
| 6721 | s:1390:0c6a | s:1e | s:PUSH | s:PUSH DS |
| 6722 | s:1390:0c6b | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6723 | s:1390:0c6e | s:6a2f | s:PUSH | s:PUSH 0x2f |
| 6724 | s:1390:0c70 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6725 | s:1390:0c75 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6726 | s:1390:0c78 | s:a19b01 | s:MOV | s:MOV AX,[0x19b] |
| 6727 | s:1390:0c7b | s:eb00 | s:JMP | s:JMP 0x1000:457d |
| 6728 | s:1390:0c7d | s:5d | s:POP | s:POP BP |
| 6729 | s:1390:0c7e | s:cb | s:RETF | s:RETF |
| 6730 | s:1390:0c7f | s:55 | s:PUSH | s:PUSH BP |
| 6731 | s:1390:0c80 | s:8bec | s:MOV | s:MOV BP,SP |
| 6732 | s:1390:0c82 | s:c7069b014e71 | s:MOV | s:MOV word ptr [0x19b],0x714e |
| 6733 | s:1390:0c88 | s:8b460e | s:MOV | s:MOV AX,word ptr [BP + 0xe] |
| 6734 | s:1390:0c8b | s:a39f01 | s:MOV | s:MOV [0x19f],AX |
| 6735 | s:1390:0c8e | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 6736 | s:1390:0c91 | s:a3a901 | s:MOV | s:MOV [0x1a9],AX |
| 6737 | s:1390:0c94 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6738 | s:1390:0c97 | s:a3a101 | s:MOV | s:MOV [0x1a1],AX |
| 6739 | s:1390:0c9a | s:8b460c | s:MOV | s:MOV AX,word ptr [BP + 0xc] |
| 6740 | s:1390:0c9d | s:a3ab01 | s:MOV | s:MOV [0x1ab],AX |
| 6741 | s:1390:0ca0 | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 6742 | s:1390:0ca3 | s:a3a701 | s:MOV | s:MOV [0x1a7],AX |
| 6743 | s:1390:0ca6 | s:c706a5010100 | s:MOV | s:MOV word ptr [0x1a5],0x1 |
| 6744 | s:1390:0cac | s:1e | s:PUSH | s:PUSH DS |
| 6745 | s:1390:0cad | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6746 | s:1390:0cb0 | s:6a21 | s:PUSH | s:PUSH 0x21 |
| 6747 | s:1390:0cb2 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6748 | s:1390:0cb7 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6749 | s:1390:0cba | s:c45e0a | s:LES | s:LES BX,[BP + 0xa] |
| 6750 | s:1390:0cbd | s:a19b01 | s:MOV | s:MOV AX,[0x19b] |
| 6751 | s:1390:0cc0 | s:2689873e01 | s:MOV | s:MOV word ptr ES:[BX + 0x13e],AX |
| 6752 | s:1390:0cc5 | s:f706ad010100 | s:TEST | s:TEST word ptr [0x1ad],0x1 |
| 6753 | s:1390:0ccb | s:7405 | s:JZ | s:JZ 0x1000:45d2 |
| 6754 | s:1390:0ccd | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6755 | s:1390:0cd0 | s:eb2b | s:JMP | s:JMP 0x1000:45fd |
| 6756 | s:1390:0cd2 | s:c45e0a | s:LES | s:LES BX,[BP + 0xa] |
| 6757 | s:1390:0cd5 | s:2680bf300100 | s:CMP | s:CMP byte ptr ES:[BX + 0x130],0x0 |
| 6758 | s:1390:0cdb | s:751c | s:JNZ | s:JNZ 0x1000:45f9 |
| 6759 | s:1390:0cdd | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 6760 | s:1390:0ce0 | s:052c00 | s:ADD | s:ADD AX,0x2c |
| 6761 | s:1390:0ce3 | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 6762 | s:1390:0ce6 | s:50 | s:PUSH | s:PUSH AX |
| 6763 | s:1390:0ce7 | s:8b460a | s:MOV | s:MOV AX,word ptr [BP + 0xa] |
| 6764 | s:1390:0cea | s:053001 | s:ADD | s:ADD AX,0x130 |
| 6765 | s:1390:0ced | s:ff760c | s:PUSH | s:PUSH word ptr [BP + 0xc] |
| 6766 | s:1390:0cf0 | s:50 | s:PUSH | s:PUSH AX |
| 6767 | s:1390:0cf1 | s:9a12360010 | s:CALLF | s:CALLF 0x1000:3612 |
| 6768 | s:1390:0cf6 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 6769 | s:1390:0cf9 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6770 | s:1390:0cfb | s:eb00 | s:JMP | s:JMP 0x1000:45fd |
| 6771 | s:1390:0cfd | s:5d | s:POP | s:POP BP |
| 6772 | s:1390:0cfe | s:cb | s:RETF | s:RETF |
| 6773 | s:1390:0cff | s:55 | s:PUSH | s:PUSH BP |
| 6774 | s:1390:0d00 | s:8bec | s:MOV | s:MOV BP,SP |
| 6775 | s:1390:0d02 | s:c7069b014f71 | s:MOV | s:MOV word ptr [0x19b],0x714f |
| 6776 | s:1390:0d08 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6777 | s:1390:0d0b | s:268b873e01 | s:MOV | s:MOV AX,word ptr ES:[BX + 0x13e] |
| 6778 | s:1390:0d10 | s:a39d01 | s:MOV | s:MOV [0x19d],AX |
| 6779 | s:1390:0d13 | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 6780 | s:1390:0d16 | s:a3ab01 | s:MOV | s:MOV [0x1ab],AX |
| 6781 | s:1390:0d19 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6782 | s:1390:0d1c | s:a3a701 | s:MOV | s:MOV [0x1a7],AX |
| 6783 | s:1390:0d1f | s:c706a5010100 | s:MOV | s:MOV word ptr [0x1a5],0x1 |
| 6784 | s:1390:0d25 | s:1e | s:PUSH | s:PUSH DS |
| 6785 | s:1390:0d26 | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6786 | s:1390:0d29 | s:6a21 | s:PUSH | s:PUSH 0x21 |
| 6787 | s:1390:0d2b | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6788 | s:1390:0d30 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6789 | s:1390:0d33 | s:f706ad010100 | s:TEST | s:TEST word ptr [0x1ad],0x1 |
| 6790 | s:1390:0d39 | s:7405 | s:JZ | s:JZ 0x1000:4640 |
| 6791 | s:1390:0d3b | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6792 | s:1390:0d3e | s:eb2b | s:JMP | s:JMP 0x1000:466b |
| 6793 | s:1390:0d40 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6794 | s:1390:0d43 | s:2680bf300100 | s:CMP | s:CMP byte ptr ES:[BX + 0x130],0x0 |
| 6795 | s:1390:0d49 | s:751c | s:JNZ | s:JNZ 0x1000:4667 |
| 6796 | s:1390:0d4b | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6797 | s:1390:0d4e | s:052c00 | s:ADD | s:ADD AX,0x2c |
| 6798 | s:1390:0d51 | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 6799 | s:1390:0d54 | s:50 | s:PUSH | s:PUSH AX |
| 6800 | s:1390:0d55 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6801 | s:1390:0d58 | s:053001 | s:ADD | s:ADD AX,0x130 |
| 6802 | s:1390:0d5b | s:ff7608 | s:PUSH | s:PUSH word ptr [BP + 0x8] |
| 6803 | s:1390:0d5e | s:50 | s:PUSH | s:PUSH AX |
| 6804 | s:1390:0d5f | s:9a12360010 | s:CALLF | s:CALLF 0x1000:3612 |
| 6805 | s:1390:0d64 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 6806 | s:1390:0d67 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6807 | s:1390:0d69 | s:eb00 | s:JMP | s:JMP 0x1000:466b |
| 6808 | s:1390:0d6b | s:5d | s:POP | s:POP BP |
| 6809 | s:1390:0d6c | s:cb | s:RETF | s:RETF |
| 6810 | s:1390:0d6d | s:55 | s:PUSH | s:PUSH BP |
| 6811 | s:1390:0d6e | s:8bec | s:MOV | s:MOV BP,SP |
| 6812 | s:1390:0d70 | s:c7069b01a171 | s:MOV | s:MOV word ptr [0x19b],0x71a1 |
| 6813 | s:1390:0d76 | s:c45e06 | s:LES | s:LES BX,[BP + 0x6] |
| 6814 | s:1390:0d79 | s:268b873e01 | s:MOV | s:MOV AX,word ptr ES:[BX + 0x13e] |
| 6815 | s:1390:0d7e | s:a39d01 | s:MOV | s:MOV [0x19d],AX |
| 6816 | s:1390:0d81 | s:1e | s:PUSH | s:PUSH DS |
| 6817 | s:1390:0d82 | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6818 | s:1390:0d85 | s:6a21 | s:PUSH | s:PUSH 0x21 |
| 6819 | s:1390:0d87 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6820 | s:1390:0d8c | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6821 | s:1390:0d8f | s:f706ad010100 | s:TEST | s:TEST word ptr [0x1ad],0x1 |
| 6822 | s:1390:0d95 | s:740e | s:JZ | s:JZ 0x1000:46a5 |
| 6823 | s:1390:0d97 | s:1e | s:PUSH | s:PUSH DS |
| 6824 | s:1390:0d98 | s:68d923 | s:PUSH | s:PUSH 0x23d9 |
| 6825 | s:1390:0d9b | s:9a0a300010 | s:CALLF | s:CALLF 0x1000:300a |
| 6826 | s:1390:0da0 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 6827 | s:1390:0da3 | s:eb00 | s:JMP | s:JMP 0x1000:46a5 |
| 6828 | s:1390:0da5 | s:5d | s:POP | s:POP BP |
| 6829 | s:1390:0da6 | s:cb | s:RETF | s:RETF |
| 6830 | s:1390:0da7 | s:55 | s:PUSH | s:PUSH BP |
| 6831 | s:1390:0da8 | s:8bec | s:MOV | s:MOV BP,SP |
| 6832 | s:1390:0daa | s:83ec68 | s:SUB | s:SUB SP,0x68 |
| 6833 | s:1390:0dad | s:8c5efe | s:MOV | s:MOV word ptr [BP + -0x2],DS |
| 6834 | s:1390:0db0 | s:c746fcef23 | s:MOV | s:MOV word ptr [BP + -0x4],0x23ef |
| 6835 | s:1390:0db5 | s:c7069b01a071 | s:MOV | s:MOV word ptr [0x19b],0x71a0 |
| 6836 | s:1390:0dbb | s:8c16ab01 | s:MOV | s:MOV word ptr [0x1ab],SS |
| 6837 | s:1390:0dbf | s:8d4698 | s:LEA | s:LEA AX,[BP + -0x68] |
| 6838 | s:1390:0dc2 | s:a3a701 | s:MOV | s:MOV [0x1a7],AX |
| 6839 | s:1390:0dc5 | s:c7069f016300 | s:MOV | s:MOV word ptr [0x19f],0x63 |
| 6840 | s:1390:0dcb | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 6841 | s:1390:0dce | s:a3a901 | s:MOV | s:MOV [0x1a9],AX |
| 6842 | s:1390:0dd1 | s:8b46fc | s:MOV | s:MOV AX,word ptr [BP + -0x4] |
| 6843 | s:1390:0dd4 | s:a3a101 | s:MOV | s:MOV [0x1a1],AX |
| 6844 | s:1390:0dd7 | s:1e | s:PUSH | s:PUSH DS |
| 6845 | s:1390:0dd8 | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6846 | s:1390:0ddb | s:6a21 | s:PUSH | s:PUSH 0x21 |
| 6847 | s:1390:0ddd | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6848 | s:1390:0de2 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6849 | s:1390:0de5 | s:813e9b010071 | s:CMP | s:CMP word ptr [0x19b],0x7100 |
| 6850 | s:1390:0deb | s:7504 | s:JNZ | s:JNZ 0x1000:46f1 |
| 6851 | s:1390:0ded | s:33c0 | s:XOR | s:XOR AX,AX |
| 6852 | s:1390:0def | s:eb11 | s:JMP | s:JMP 0x1000:4702 |
| 6853 | s:1390:0df1 | s:f706ad010100 | s:TEST | s:TEST word ptr [0x1ad],0x1 |
| 6854 | s:1390:0df7 | s:7404 | s:JZ | s:JZ 0x1000:46fd |
| 6855 | s:1390:0df9 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6856 | s:1390:0dfb | s:eb05 | s:JMP | s:JMP 0x1000:4702 |
| 6857 | s:1390:0dfd | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6858 | s:1390:0e00 | s:eb00 | s:JMP | s:JMP 0x1000:4702 |
| 6859 | s:1390:0e02 | s:c9 | s:LEAVE | s:LEAVE |
| 6860 | s:1390:0e03 | s:cb | s:RETF | s:RETF |
| 6861 | s:1390:0e04 | s:55 | s:PUSH | s:PUSH BP |
| 6862 | s:1390:0e05 | s:8bec | s:MOV | s:MOV BP,SP |
| 6863 | s:1390:0e07 | s:c7069b016071 | s:MOV | s:MOV word ptr [0x19b],0x7160 |
| 6864 | s:1390:0e0d | s:c7069f010200 | s:MOV | s:MOV word ptr [0x19f],0x2 |
| 6865 | s:1390:0e13 | s:a1af01 | s:MOV | s:MOV AX,[0x1af] |
| 6866 | s:1390:0e16 | s:a3a501 | s:MOV | s:MOV [0x1a5],AX |
| 6867 | s:1390:0e19 | s:a1b101 | s:MOV | s:MOV AX,[0x1b1] |
| 6868 | s:1390:0e1c | s:a3a901 | s:MOV | s:MOV [0x1a9],AX |
| 6869 | s:1390:0e1f | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6870 | s:1390:0e22 | s:a3a701 | s:MOV | s:MOV [0x1a7],AX |
| 6871 | s:1390:0e25 | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 6872 | s:1390:0e28 | s:a3ab01 | s:MOV | s:MOV [0x1ab],AX |
| 6873 | s:1390:0e2b | s:1e | s:PUSH | s:PUSH DS |
| 6874 | s:1390:0e2c | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6875 | s:1390:0e2f | s:6a21 | s:PUSH | s:PUSH 0x21 |
| 6876 | s:1390:0e31 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6877 | s:1390:0e36 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6878 | s:1390:0e39 | s:f706ad010100 | s:TEST | s:TEST word ptr [0x1ad],0x1 |
| 6879 | s:1390:0e3f | s:7406 | s:JZ | s:JZ 0x1000:4747 |
| 6880 | s:1390:0e41 | s:33d2 | s:XOR | s:XOR DX,DX |
| 6881 | s:1390:0e43 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6882 | s:1390:0e45 | s:eb08 | s:JMP | s:JMP 0x1000:474f |
| 6883 | s:1390:0e47 | s:8b5608 | s:MOV | s:MOV DX,word ptr [BP + 0x8] |
| 6884 | s:1390:0e4a | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6885 | s:1390:0e4d | s:eb00 | s:JMP | s:JMP 0x1000:474f |
| 6886 | s:1390:0e4f | s:5d | s:POP | s:POP BP |
| 6887 | s:1390:0e50 | s:cb | s:RETF | s:RETF |
| 6888 | s:1390:0e51 | s:55 | s:PUSH | s:PUSH BP |
| 6889 | s:1390:0e52 | s:8bec | s:MOV | s:MOV BP,SP |
| 6890 | s:1390:0e54 | s:c7069b010d44 | s:MOV | s:MOV word ptr [0x19b],0x440d |
| 6891 | s:1390:0e5a | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6892 | s:1390:0e5d | s:050001 | s:ADD | s:ADD AX,0x100 |
| 6893 | s:1390:0e60 | s:a39d01 | s:MOV | s:MOV [0x19d],AX |
| 6894 | s:1390:0e63 | s:c7069f014a08 | s:MOV | s:MOV word ptr [0x19f],0x84a |
| 6895 | s:1390:0e69 | s:c706a1010200 | s:MOV | s:MOV word ptr [0x1a1],0x2 |
| 6896 | s:1390:0e6f | s:1e | s:PUSH | s:PUSH DS |
| 6897 | s:1390:0e70 | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6898 | s:1390:0e73 | s:6a21 | s:PUSH | s:PUSH 0x21 |
| 6899 | s:1390:0e75 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6900 | s:1390:0e7a | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6901 | s:1390:0e7d | s:f706ad010100 | s:TEST | s:TEST word ptr [0x1ad],0x1 |
| 6902 | s:1390:0e83 | s:7404 | s:JZ | s:JZ 0x1000:4789 |
| 6903 | s:1390:0e85 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6904 | s:1390:0e87 | s:eb63 | s:JMP | s:JMP 0x1000:47ec |
| 6905 | s:1390:0e89 | s:c7069b010d44 | s:MOV | s:MOV word ptr [0x19b],0x440d |
| 6906 | s:1390:0e8f | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6907 | s:1390:0e92 | s:050002 | s:ADD | s:ADD AX,0x200 |
| 6908 | s:1390:0e95 | s:a39d01 | s:MOV | s:MOV [0x19d],AX |
| 6909 | s:1390:0e98 | s:c7069f014a08 | s:MOV | s:MOV word ptr [0x19f],0x84a |
| 6910 | s:1390:0e9e | s:1e | s:PUSH | s:PUSH DS |
| 6911 | s:1390:0e9f | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6912 | s:1390:0ea2 | s:6a21 | s:PUSH | s:PUSH 0x21 |
| 6913 | s:1390:0ea4 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6914 | s:1390:0ea9 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6915 | s:1390:0eac | s:f706ad010100 | s:TEST | s:TEST word ptr [0x1ad],0x1 |
| 6916 | s:1390:0eb2 | s:7404 | s:JZ | s:JZ 0x1000:47b8 |
| 6917 | s:1390:0eb4 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6918 | s:1390:0eb6 | s:eb34 | s:JMP | s:JMP 0x1000:47ec |
| 6919 | s:1390:0eb8 | s:c7069b010d44 | s:MOV | s:MOV word ptr [0x19b],0x440d |
| 6920 | s:1390:0ebe | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6921 | s:1390:0ec1 | s:050003 | s:ADD | s:ADD AX,0x300 |
| 6922 | s:1390:0ec4 | s:a39d01 | s:MOV | s:MOV [0x19d],AX |
| 6923 | s:1390:0ec7 | s:c7069f014a08 | s:MOV | s:MOV word ptr [0x19f],0x84a |
| 6924 | s:1390:0ecd | s:1e | s:PUSH | s:PUSH DS |
| 6925 | s:1390:0ece | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6926 | s:1390:0ed1 | s:6a21 | s:PUSH | s:PUSH 0x21 |
| 6927 | s:1390:0ed3 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6928 | s:1390:0ed8 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6929 | s:1390:0edb | s:f706ad010100 | s:TEST | s:TEST word ptr [0x1ad],0x1 |
| 6930 | s:1390:0ee1 | s:7404 | s:JZ | s:JZ 0x1000:47e7 |
| 6931 | s:1390:0ee3 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6932 | s:1390:0ee5 | s:eb05 | s:JMP | s:JMP 0x1000:47ec |
| 6933 | s:1390:0ee7 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6934 | s:1390:0eea | s:eb00 | s:JMP | s:JMP 0x1000:47ec |
| 6935 | s:1390:0eec | s:5d | s:POP | s:POP BP |
| 6936 | s:1390:0eed | s:cb | s:RETF | s:RETF |
| 6937 | s:1390:0eee | s:55 | s:PUSH | s:PUSH BP |
| 6938 | s:1390:0eef | s:8bec | s:MOV | s:MOV BP,SP |
| 6939 | s:1390:0ef1 | s:83ec02 | s:SUB | s:SUB SP,0x2 |
| 6940 | s:1390:0ef4 | s:c746fe0000 | s:MOV | s:MOV word ptr [BP + -0x2],0x0 |
| 6941 | s:1390:0ef9 | s:eb2f | s:JMP | s:JMP 0x1000:482a |
| 6942 | s:1390:0efb | s:c7069b010d44 | s:MOV | s:MOV word ptr [0x19b],0x440d |
| 6943 | s:1390:0f01 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6944 | s:1390:0f04 | s:a39d01 | s:MOV | s:MOV [0x19d],AX |
| 6945 | s:1390:0f07 | s:c7069f016a08 | s:MOV | s:MOV word ptr [0x19f],0x86a |
| 6946 | s:1390:0f0d | s:1e | s:PUSH | s:PUSH DS |
| 6947 | s:1390:0f0e | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6948 | s:1390:0f11 | s:6a21 | s:PUSH | s:PUSH 0x21 |
| 6949 | s:1390:0f13 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6950 | s:1390:0f18 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6951 | s:1390:0f1b | s:f706ad010100 | s:TEST | s:TEST word ptr [0x1ad],0x1 |
| 6952 | s:1390:0f21 | s:7404 | s:JZ | s:JZ 0x1000:4827 |
| 6953 | s:1390:0f23 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6954 | s:1390:0f25 | s:eb0e | s:JMP | s:JMP 0x1000:4835 |
| 6955 | s:1390:0f27 | s:ff46fe | s:INC | s:INC word ptr [BP + -0x2] |
| 6956 | s:1390:0f2a | s:837efe03 | s:CMP | s:CMP word ptr [BP + -0x2],0x3 |
| 6957 | s:1390:0f2e | s:7ccb | s:JL | s:JL 0x1000:47fb |
| 6958 | s:1390:0f30 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6959 | s:1390:0f33 | s:eb00 | s:JMP | s:JMP 0x1000:4835 |
| 6960 | s:1390:0f35 | s:c9 | s:LEAVE | s:LEAVE |
| 6961 | s:1390:0f36 | s:cb | s:RETF | s:RETF |
| 6962 | s:1390:0f37 | s:55 | s:PUSH | s:PUSH BP |
| 6963 | s:1390:0f38 | s:8bec | s:MOV | s:MOV BP,SP |
| 6964 | s:1390:0f3a | s:b82b15 | s:MOV | s:MOV AX,0x152b |
| 6965 | s:1390:0f3d | s:8ec0 | s:MOV | s:MOV ES,AX |
| 6966 | s:1390:0f3f | s:26803eb90007 | s:CMP | s:CMP byte ptr ES:[0xb9],0x7 |
| 6967 | s:1390:0f45 | s:7205 | s:JC | s:JC 0x1000:484c |
| 6968 | s:1390:0f47 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 6969 | s:1390:0f4a | s:eb04 | s:JMP | s:JMP 0x1000:4850 |
| 6970 | s:1390:0f4c | s:33c0 | s:XOR | s:XOR AX,AX |
| 6971 | s:1390:0f4e | s:eb00 | s:JMP | s:JMP 0x1000:4850 |
| 6972 | s:1390:0f50 | s:5d | s:POP | s:POP BP |
| 6973 | s:1390:0f51 | s:cb | s:RETF | s:RETF |
| 6974 | s:1390:0f52 | s:55 | s:PUSH | s:PUSH BP |
| 6975 | s:1390:0f53 | s:8bec | s:MOV | s:MOV BP,SP |
| 6976 | s:1390:0f55 | s:c7069b010457 | s:MOV | s:MOV word ptr [0x19b],0x5704 |
| 6977 | s:1390:0f5b | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6978 | s:1390:0f5e | s:a39d01 | s:MOV | s:MOV [0x19d],AX |
| 6979 | s:1390:0f61 | s:1e | s:PUSH | s:PUSH DS |
| 6980 | s:1390:0f62 | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 6981 | s:1390:0f65 | s:6a21 | s:PUSH | s:PUSH 0x21 |
| 6982 | s:1390:0f67 | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 6983 | s:1390:0f6c | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 6984 | s:1390:0f6f | s:f706ad010100 | s:TEST | s:TEST word ptr [0x1ad],0x1 |
| 6985 | s:1390:0f75 | s:7405 | s:JZ | s:JZ 0x1000:487c |
| 6986 | s:1390:0f77 | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 6987 | s:1390:0f7a | s:eb0d | s:JMP | s:JMP 0x1000:4889 |
| 6988 | s:1390:0f7c | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 6989 | s:1390:0f7f | s:a1a101 | s:MOV | s:MOV AX,[0x1a1] |
| 6990 | s:1390:0f82 | s:268907 | s:MOV | s:MOV word ptr ES:[BX],AX |
| 6991 | s:1390:0f85 | s:33c0 | s:XOR | s:XOR AX,AX |
| 6992 | s:1390:0f87 | s:eb00 | s:JMP | s:JMP 0x1000:4889 |
| 6993 | s:1390:0f89 | s:5d | s:POP | s:POP BP |
| 6994 | s:1390:0f8a | s:cb | s:RETF | s:RETF |
| 6995 | s:1390:0f8b | s:55 | s:PUSH | s:PUSH BP |
| 6996 | s:1390:0f8c | s:8bec | s:MOV | s:MOV BP,SP |
| 6997 | s:1390:0f8e | s:c7069b010557 | s:MOV | s:MOV word ptr [0x19b],0x5705 |
| 6998 | s:1390:0f94 | s:8b4606 | s:MOV | s:MOV AX,word ptr [BP + 0x6] |
| 6999 | s:1390:0f97 | s:a39d01 | s:MOV | s:MOV [0x19d],AX |
| 7000 | s:1390:0f9a | s:c7069f010000 | s:MOV | s:MOV word ptr [0x19f],0x0 |
| 7001 | s:1390:0fa0 | s:8b4608 | s:MOV | s:MOV AX,word ptr [BP + 0x8] |
| 7002 | s:1390:0fa3 | s:a3a101 | s:MOV | s:MOV [0x1a1],AX |
| 7003 | s:1390:0fa6 | s:1e | s:PUSH | s:PUSH DS |
| 7004 | s:1390:0fa7 | s:689b01 | s:PUSH | s:PUSH 0x19b |
| 7005 | s:1390:0faa | s:6a21 | s:PUSH | s:PUSH 0x21 |
| 7006 | s:1390:0fac | s:9a47190010 | s:CALLF | s:CALLF 0x1000:1947 |
| 7007 | s:1390:0fb1 | s:83c406 | s:ADD | s:ADD SP,0x6 |
| 7008 | s:1390:0fb4 | s:f706ad010100 | s:TEST | s:TEST word ptr [0x1ad],0x1 |
| 7009 | s:1390:0fba | s:7405 | s:JZ | s:JZ 0x1000:48c1 |
| 7010 | s:1390:0fbc | s:b8ffff | s:MOV | s:MOV AX,0xffff |
| 7011 | s:1390:0fbf | s:eb04 | s:JMP | s:JMP 0x1000:48c5 |
| 7012 | s:1390:0fc1 | s:33c0 | s:XOR | s:XOR AX,AX |
| 7013 | s:1390:0fc3 | s:eb00 | s:JMP | s:JMP 0x1000:48c5 |
| 7014 | s:1390:0fc5 | s:5d | s:POP | s:POP BP |
| 7015 | s:1390:0fc6 | s:cb | s:RETF | s:RETF |
| 7016 | s:1390:0fc7 | s:55 | s:PUSH | s:PUSH BP |
| 7017 | s:1390:0fc8 | s:8bec | s:MOV | s:MOV BP,SP |
| 7018 | s:1390:0fca | s:83ec02 | s:SUB | s:SUB SP,0x2 |
| 7019 | s:1390:0fcd | s:c746fe0000 | s:MOV | s:MOV word ptr [BP + -0x2],0x0 |
| 7020 | s:1390:0fd2 | s:9a09180010 | s:CALLF | s:CALLF 0x1000:1809 |
| 7021 | s:1390:0fd7 | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 7022 | s:1390:0fda | s:837efe00 | s:CMP | s:CMP word ptr [BP + -0x2],0x0 |
| 7023 | s:1390:0fde | s:750b | s:JNZ | s:JNZ 0x1000:48eb |
| 7024 | s:1390:0fe0 | s:9a09180010 | s:CALLF | s:CALLF 0x1000:1809 |
| 7025 | s:1390:0fe5 | s:052c01 | s:ADD | s:ADD AX,0x12c |
| 7026 | s:1390:0fe8 | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 7027 | s:1390:0feb | s:8b46fe | s:MOV | s:MOV AX,word ptr [BP + -0x2] |
| 7028 | s:1390:0fee | s:eb00 | s:JMP | s:JMP 0x1000:48f0 |
| 7029 | s:1390:0ff0 | s:c9 | s:LEAVE | s:LEAVE |
| 7030 | s:1390:0ff1 | s:cb | s:RETF | s:RETF |
| 7031 | s:1390:0ff2 | s:55 | s:PUSH | s:PUSH BP |
| 7032 | s:1390:0ff3 | s:8bec | s:MOV | s:MOV BP,SP |
| 7033 | s:1390:0ff5 | s:803ea12200 | s:CMP | s:CMP byte ptr [0x22a1],0x0 |
| 7034 | s:1390:0ffa | s:7432 | s:JZ | s:JZ 0x1000:492e |
| 7035 | s:1390:0ffc | s:68c800 | s:PUSH | s:PUSH 0xc8 |
| 7036 | s:1390:0fff | s:9a33120010 | s:CALLF | s:CALLF 0x1000:1233 |
| 7037 | s:1390:1004 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7038 | s:1390:1007 | s:eb00 | s:JMP | s:JMP 0x1000:4909 |
| 7039 | s:1390:1009 | s:1e | s:PUSH | s:PUSH DS |
| 7040 | s:1390:100a | s:68a122 | s:PUSH | s:PUSH 0x22a1 |
| 7041 | s:1390:100d | s:0e | s:PUSH | s:PUSH CS |
| 7042 | s:1390:100e | s:e83efc | s:CALL | s:CALL 0x1000:454f |
| 7043 | s:1390:1011 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7044 | s:1390:1014 | s:0bc0 | s:OR | s:OR AX,AX |
| 7045 | s:1390:1016 | s:74f1 | s:JZ | s:JZ 0x1000:4909 |
| 7046 | s:1390:1018 | s:68c800 | s:PUSH | s:PUSH 0xc8 |
| 7047 | s:1390:101b | s:9a33120010 | s:CALLF | s:CALLF 0x1000:1233 |
| 7048 | s:1390:1020 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7049 | s:1390:1023 | s:1e | s:PUSH | s:PUSH DS |
| 7050 | s:1390:1024 | s:683d22 | s:PUSH | s:PUSH 0x223d |
| 7051 | s:1390:1027 | s:0e | s:PUSH | s:PUSH CS |
| 7052 | s:1390:1028 | s:e8f4fb | s:CALL | s:CALL 0x1000:451f |
| 7053 | s:1390:102b | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7054 | s:1390:102e | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 7055 | s:1390:1030 | s:9a53030010 | s:CALLF | s:CALLF 0x1000:0353 |
| 7056 | s:1390:1035 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7057 | s:1390:1038 | s:5d | s:POP | s:POP BP |
| 7058 | s:1390:1039 | s:cb | s:RETF | s:RETF |
| 7059 | s:1390:103a | s:55 | s:PUSH | s:PUSH BP |
| 7060 | s:1390:103b | s:8bec | s:MOV | s:MOV BP,SP |
| 7061 | s:1390:103d | s:81ec5a03 | s:SUB | s:SUB SP,0x35a |
| 7062 | s:1390:1041 | s:56 | s:PUSH | s:PUSH SI |
| 7063 | s:1390:1042 | s:837e0601 | s:CMP | s:CMP word ptr [BP + 0x6],0x1 |
| 7064 | s:1390:1046 | s:7e31 | s:JLE | s:JLE 0x1000:4979 |
| 7065 | s:1390:1048 | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 7066 | s:1390:104b | s:26c45f04 | s:LES | s:LES BX,ES:[BX + 0x4] |
| 7067 | s:1390:104f | s:26807f013f | s:CMP | s:CMP byte ptr ES:[BX + 0x1],0x3f |
| 7068 | s:1390:1054 | s:750f | s:JNZ | s:JNZ 0x1000:4965 |
| 7069 | s:1390:1056 | s:1e | s:PUSH | s:PUSH DS |
| 7070 | s:1390:1057 | s:68fd23 | s:PUSH | s:PUSH 0x23fd |
| 7071 | s:1390:105a | s:9a0a300010 | s:CALLF | s:CALLF 0x1000:300a |
| 7072 | s:1390:105f | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7073 | s:1390:1062 | s:e93c09 | s:JMP | s:JMP 0x1000:52a1 |
| 7074 | s:1390:1065 | s:c45e08 | s:LES | s:LES BX,[BP + 0x8] |
| 7075 | s:1390:1068 | s:268b4706 | s:MOV | s:MOV AX,word ptr ES:[BX + 0x6] |
| 7076 | s:1390:106c | s:268b5704 | s:MOV | s:MOV DX,word ptr ES:[BX + 0x4] |
| 7077 | s:1390:1070 | s:a32122 | s:MOV | s:MOV [0x2221],AX |
| 7078 | s:1390:1073 | s:89161f22 | s:MOV | s:MOV word ptr [0x221f],DX |
| 7079 | s:1390:1077 | s:eb0e | s:JMP | s:JMP 0x1000:4987 |
| 7080 | s:1390:1079 | s:a12522 | s:MOV | s:MOV AX,[0x2225] |
| 7081 | s:1390:107c | s:8b162322 | s:MOV | s:MOV DX,word ptr [0x2223] |
| 7082 | s:1390:1080 | s:a32122 | s:MOV | s:MOV [0x2221],AX |
| 7083 | s:1390:1083 | s:89161f22 | s:MOV | s:MOV word ptr [0x221f],DX |
| 7084 | s:1390:1087 | s:0e | s:PUSH | s:PUSH CS |
| 7085 | s:1390:1088 | s:e86df9 | s:CALL | s:CALL 0x1000:42f8 |
| 7086 | s:1390:108b | s:0bc0 | s:OR | s:OR AX,AX |
| 7087 | s:1390:108d | s:744a | s:JZ | s:JZ 0x1000:49d9 |
| 7088 | s:1390:108f | s:c70605230100 | s:MOV | s:MOV word ptr [0x2305],0x1 |
| 7089 | s:1390:1095 | s:6a64 | s:PUSH | s:PUSH 0x64 |
| 7090 | s:1390:1097 | s:9a33120010 | s:CALLF | s:CALLF 0x1000:1233 |
| 7091 | s:1390:109c | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7092 | s:1390:109f | s:eb0b | s:JMP | s:JMP 0x1000:49ac |
| 7093 | s:1390:10a1 | s:1e | s:PUSH | s:PUSH DS |
| 7094 | s:1390:10a2 | s:68a122 | s:PUSH | s:PUSH 0x22a1 |
| 7095 | s:1390:10a5 | s:0e | s:PUSH | s:PUSH CS |
| 7096 | s:1390:10a6 | s:e88afa | s:CALL | s:CALL 0x1000:4433 |
| 7097 | s:1390:10a9 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7098 | s:1390:10ac | s:803ea12200 | s:CMP | s:CMP byte ptr [0x22a1],0x0 |
| 7099 | s:1390:10b1 | s:74ee | s:JZ | s:JZ 0x1000:49a1 |
| 7100 | s:1390:10b3 | s:1e | s:PUSH | s:PUSH DS |
| 7101 | s:1390:10b4 | s:683d22 | s:PUSH | s:PUSH 0x223d |
| 7102 | s:1390:10b7 | s:0e | s:PUSH | s:PUSH CS |
| 7103 | s:1390:10b8 | s:e839fa | s:CALL | s:CALL 0x1000:43f4 |
| 7104 | s:1390:10bb | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7105 | s:1390:10be | s:6a64 | s:PUSH | s:PUSH 0x64 |
| 7106 | s:1390:10c0 | s:9a33120010 | s:CALLF | s:CALLF 0x1000:1233 |
| 7107 | s:1390:10c5 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7108 | s:1390:10c8 | s:eb00 | s:JMP | s:JMP 0x1000:49ca |
| 7109 | s:1390:10ca | s:1e | s:PUSH | s:PUSH DS |
| 7110 | s:1390:10cb | s:682524 | s:PUSH | s:PUSH 0x2425 |
| 7111 | s:1390:10ce | s:0e | s:PUSH | s:PUSH CS |
| 7112 | s:1390:10cf | s:e87dfb | s:CALL | s:CALL 0x1000:454f |
| 7113 | s:1390:10d2 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7114 | s:1390:10d5 | s:0bc0 | s:OR | s:OR AX,AX |
| 7115 | s:1390:10d7 | s:74f1 | s:JZ | s:JZ 0x1000:49ca |
| 7116 | s:1390:10d9 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 7117 | s:1390:10db | s:16 | s:PUSH | s:PUSH SS |
| 7118 | s:1390:10dc | s:8d46c6 | s:LEA | s:LEA AX,[BP + -0x3a] |
| 7119 | s:1390:10df | s:50 | s:PUSH | s:PUSH AX |
| 7120 | s:1390:10e0 | s:ff362122 | s:PUSH | s:PUSH word ptr [0x2221] |
| 7121 | s:1390:10e4 | s:ff361f22 | s:PUSH | s:PUSH word ptr [0x221f] |
| 7122 | s:1390:10e8 | s:9abd270010 | s:CALLF | s:CALLF 0x1000:27bd |
| 7123 | s:1390:10ed | s:83c40a | s:ADD | s:ADD SP,0xa |
| 7124 | s:1390:10f0 | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 7125 | s:1390:10f3 | s:837efe00 | s:CMP | s:CMP word ptr [BP + -0x2],0x0 |
| 7126 | s:1390:10f7 | s:7410 | s:JZ | s:JZ 0x1000:4a09 |
| 7127 | s:1390:10f9 | s:1e | s:PUSH | s:PUSH DS |
| 7128 | s:1390:10fa | s:682e24 | s:PUSH | s:PUSH 0x242e |
| 7129 | s:1390:10fd | s:9a0a300010 | s:CALLF | s:CALLF 0x1000:300a |
| 7130 | s:1390:1102 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7131 | s:1390:1105 | s:0e | s:PUSH | s:PUSH CS |
| 7132 | s:1390:1106 | s:e8e9fe | s:CALL | s:CALL 0x1000:48f2 |
| 7133 | s:1390:1109 | s:e95208 | s:JMP | s:JMP 0x1000:525e |
| 7134 | s:1390:110c | s:c7062f220000 | s:MOV | s:MOV word ptr [0x222f],0x0 |
| 7135 | s:1390:1112 | s:c70633220000 | s:MOV | s:MOV word ptr [0x2233],0x0 |
| 7136 | s:1390:1118 | s:c606bb2100 | s:MOV | s:MOV byte ptr [0x21bb],0x0 |
| 7137 | s:1390:111d | s:1e | s:PUSH | s:PUSH DS |
| 7138 | s:1390:111e | s:683d24 | s:PUSH | s:PUSH 0x243d |
| 7139 | s:1390:1121 | s:16 | s:PUSH | s:PUSH SS |
| 7140 | s:1390:1122 | s:8d46e4 | s:LEA | s:LEA AX,[BP + -0x1c] |
| 7141 | s:1390:1125 | s:50 | s:PUSH | s:PUSH AX |
| 7142 | s:1390:1126 | s:9a342a0010 | s:CALLF | s:CALLF 0x1000:2a34 |
| 7143 | s:1390:112b | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7144 | s:1390:112e | s:8956fc | s:MOV | s:MOV word ptr [BP + -0x4],DX |
| 7145 | s:1390:1131 | s:8946fa | s:MOV | s:MOV word ptr [BP + -0x6],AX |
| 7146 | s:1390:1134 | s:8b46fa | s:MOV | s:MOV AX,word ptr [BP + -0x6] |
| 7147 | s:1390:1137 | s:0b46fc | s:OR | s:OR AX,word ptr [BP + -0x4] |
| 7148 | s:1390:113a | s:7510 | s:JNZ | s:JNZ 0x1000:4a4c |
| 7149 | s:1390:113c | s:1e | s:PUSH | s:PUSH DS |
| 7150 | s:1390:113d | s:684024 | s:PUSH | s:PUSH 0x2440 |
| 7151 | s:1390:1140 | s:9a0a300010 | s:CALLF | s:CALLF 0x1000:300a |
| 7152 | s:1390:1145 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7153 | s:1390:1148 | s:0e | s:PUSH | s:PUSH CS |
| 7154 | s:1390:1149 | s:e8a6fe | s:CALL | s:CALL 0x1000:48f2 |
| 7155 | s:1390:114c | s:833e052300 | s:CMP | s:CMP word ptr [0x2305],0x0 |
| 7156 | s:1390:1151 | s:740c | s:JZ | s:JZ 0x1000:4a5f |
| 7157 | s:1390:1153 | s:16 | s:PUSH | s:PUSH SS |
| 7158 | s:1390:1154 | s:8d46e4 | s:LEA | s:LEA AX,[BP + -0x1c] |
| 7159 | s:1390:1157 | s:50 | s:PUSH | s:PUSH AX |
| 7160 | s:1390:1158 | s:0e | s:PUSH | s:PUSH CS |
| 7161 | s:1390:1159 | s:e8c3fa | s:CALL | s:CALL 0x1000:451f |
| 7162 | s:1390:115c | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7163 | s:1390:115f | s:e97401 | s:JMP | s:JMP 0x1000:4bd6 |
| 7164 | s:1390:1162 | s:ff76fc | s:PUSH | s:PUSH word ptr [BP + -0x4] |
| 7165 | s:1390:1165 | s:ff76fa | s:PUSH | s:PUSH word ptr [BP + -0x6] |
| 7166 | s:1390:1168 | s:6a62 | s:PUSH | s:PUSH 0x62 |
| 7167 | s:1390:116a | s:1e | s:PUSH | s:PUSH DS |
| 7168 | s:1390:116b | s:685721 | s:PUSH | s:PUSH 0x2157 |
| 7169 | s:1390:116e | s:9a21270010 | s:CALLF | s:CALLF 0x1000:2721 |
| 7170 | s:1390:1173 | s:83c40a | s:ADD | s:ADD SP,0xa |
| 7171 | s:1390:1176 | s:0bc2 | s:OR | s:OR AX,DX |
| 7172 | s:1390:1178 | s:7503 | s:JNZ | s:JNZ 0x1000:4a7d |
| 7173 | s:1390:117a | s:e96701 | s:JMP | s:JMP 0x1000:4be4 |
| 7174 | s:1390:117d | s:813e3322d007 | s:CMP | s:CMP word ptr [0x2233],0x7d0 |
| 7175 | s:1390:1183 | s:7c10 | s:JL | s:JL 0x1000:4a95 |
| 7176 | s:1390:1185 | s:1e | s:PUSH | s:PUSH DS |
| 7177 | s:1390:1186 | s:685024 | s:PUSH | s:PUSH 0x2450 |
| 7178 | s:1390:1189 | s:9a0a300010 | s:CALLF | s:CALLF 0x1000:300a |
| 7179 | s:1390:118e | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7180 | s:1390:1191 | s:0e | s:PUSH | s:PUSH CS |
| 7181 | s:1390:1192 | s:e85dfe | s:CALL | s:CALL 0x1000:48f2 |
| 7182 | s:1390:1195 | s:1e | s:PUSH | s:PUSH DS |
| 7183 | s:1390:1196 | s:685721 | s:PUSH | s:PUSH 0x2157 |
| 7184 | s:1390:1199 | s:9a3b360010 | s:CALLF | s:CALLF 0x1000:363b |
| 7185 | s:1390:119e | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7186 | s:1390:11a1 | s:48 | s:DEC | s:DEC AX |
| 7187 | s:1390:11a2 | s:a3fe00 | s:MOV | s:MOV [0xfe],AX |
| 7188 | s:1390:11a5 | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7189 | s:1390:11a9 | s:80bf57211e | s:CMP | s:CMP byte ptr [BX + 0x2157],0x1e |
| 7190 | s:1390:11ae | s:7309 | s:JNC | s:JNC 0x1000:4ab9 |
| 7191 | s:1390:11b0 | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7192 | s:1390:11b4 | s:c687572100 | s:MOV | s:MOV byte ptr [BX + 0x2157],0x0 |
| 7193 | s:1390:11b9 | s:c606a72100 | s:MOV | s:MOV byte ptr [0x21a7],0x0 |
| 7194 | s:1390:11be | s:c746f40000 | s:MOV | s:MOV word ptr [BP + -0xc],0x0 |
| 7195 | s:1390:11c3 | s:c706fe000000 | s:MOV | s:MOV word ptr [0xfe],0x0 |
| 7196 | s:1390:11c9 | s:eb3b | s:JMP | s:JMP 0x1000:4b06 |
| 7197 | s:1390:11cb | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7198 | s:1390:11cf | s:80bf572109 | s:CMP | s:CMP byte ptr [BX + 0x2157],0x9 |
| 7199 | s:1390:11d4 | s:7414 | s:JZ | s:JZ 0x1000:4aea |
| 7200 | s:1390:11d6 | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7201 | s:1390:11da | s:8a875721 | s:MOV | s:MOV AL,byte ptr [BX + 0x2157] |
| 7202 | s:1390:11de | s:8b5ef4 | s:MOV | s:MOV BX,word ptr [BP + -0xc] |
| 7203 | s:1390:11e1 | s:8887f320 | s:MOV | s:MOV byte ptr [BX + 0x20f3],AL |
| 7204 | s:1390:11e5 | s:ff46f4 | s:INC | s:INC word ptr [BP + -0xc] |
| 7205 | s:1390:11e8 | s:eb18 | s:JMP | s:JMP 0x1000:4b02 |
| 7206 | s:1390:11ea | s:8b5ef4 | s:MOV | s:MOV BX,word ptr [BP + -0xc] |
| 7207 | s:1390:11ed | s:c687f32020 | s:MOV | s:MOV byte ptr [BX + 0x20f3],0x20 |
| 7208 | s:1390:11f2 | s:ff46f4 | s:INC | s:INC word ptr [BP + -0xc] |
| 7209 | s:1390:11f5 | s:8b46f4 | s:MOV | s:MOV AX,word ptr [BP + -0xc] |
| 7210 | s:1390:11f8 | s:bb0800 | s:MOV | s:MOV BX,0x8 |
| 7211 | s:1390:11fb | s:99 | s:CWD | s:CWD |
| 7212 | s:1390:11fc | s:f7fb | s:IDIV | s:IDIV BX |
| 7213 | s:1390:11fe | s:0bd2 | s:OR | s:OR DX,DX |
| 7214 | s:1390:1200 | s:75e8 | s:JNZ | s:JNZ 0x1000:4aea |
| 7215 | s:1390:1202 | s:ff06fe00 | s:INC | s:INC word ptr [0xfe] |
| 7216 | s:1390:1206 | s:1e | s:PUSH | s:PUSH DS |
| 7217 | s:1390:1207 | s:685721 | s:PUSH | s:PUSH 0x2157 |
| 7218 | s:1390:120a | s:9a3b360010 | s:CALLF | s:CALLF 0x1000:363b |
| 7219 | s:1390:120f | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7220 | s:1390:1212 | s:3b06fe00 | s:CMP | s:CMP AX,word ptr [0xfe] |
| 7221 | s:1390:1216 | s:77b3 | s:JA | s:JA 0x1000:4acb |
| 7222 | s:1390:1218 | s:8b5ef4 | s:MOV | s:MOV BX,word ptr [BP + -0xc] |
| 7223 | s:1390:121b | s:c687f32000 | s:MOV | s:MOV byte ptr [BX + 0x20f3],0x0 |
| 7224 | s:1390:1220 | s:803ebb2100 | s:CMP | s:CMP byte ptr [0x21bb],0x0 |
| 7225 | s:1390:1225 | s:7546 | s:JNZ | s:JNZ 0x1000:4b6d |
| 7226 | s:1390:1227 | s:803ef32041 | s:CMP | s:CMP byte ptr [0x20f3],0x41 |
| 7227 | s:1390:122c | s:7205 | s:JC | s:JC 0x1000:4b33 |
| 7228 | s:1390:122e | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7229 | s:1390:1231 | s:eb02 | s:JMP | s:JMP 0x1000:4b35 |
| 7230 | s:1390:1233 | s:33c0 | s:XOR | s:XOR AX,AX |
| 7231 | s:1390:1235 | s:50 | s:PUSH | s:PUSH AX |
| 7232 | s:1390:1236 | s:803ef3205a | s:CMP | s:CMP byte ptr [0x20f3],0x5a |
| 7233 | s:1390:123b | s:7705 | s:JA | s:JA 0x1000:4b42 |
| 7234 | s:1390:123d | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7235 | s:1390:1240 | s:eb02 | s:JMP | s:JMP 0x1000:4b44 |
| 7236 | s:1390:1242 | s:33c0 | s:XOR | s:XOR AX,AX |
| 7237 | s:1390:1244 | s:5a | s:POP | s:POP DX |
| 7238 | s:1390:1245 | s:85d0 | s:TEST | s:TEST AX,DX |
| 7239 | s:1390:1247 | s:7413 | s:JZ | s:JZ 0x1000:4b5c |
| 7240 | s:1390:1249 | s:1e | s:PUSH | s:PUSH DS |
| 7241 | s:1390:124a | s:68f320 | s:PUSH | s:PUSH 0x20f3 |
| 7242 | s:1390:124d | s:1e | s:PUSH | s:PUSH DS |
| 7243 | s:1390:124e | s:68bb21 | s:PUSH | s:PUSH 0x21bb |
| 7244 | s:1390:1251 | s:9a12360010 | s:CALLF | s:CALLF 0x1000:3612 |
| 7245 | s:1390:1256 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7246 | s:1390:1259 | s:eb7b | s:JMP | s:JMP 0x1000:4bd6 |
| 7247 | s:1390:125c | s:16 | s:PUSH | s:PUSH SS |
| 7248 | s:1390:125d | s:8d46e4 | s:LEA | s:LEA AX,[BP + -0x1c] |
| 7249 | s:1390:1260 | s:50 | s:PUSH | s:PUSH AX |
| 7250 | s:1390:1261 | s:1e | s:PUSH | s:PUSH DS |
| 7251 | s:1390:1262 | s:68bb21 | s:PUSH | s:PUSH 0x21bb |
| 7252 | s:1390:1265 | s:9a12360010 | s:CALLF | s:CALLF 0x1000:3612 |
| 7253 | s:1390:126a | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7254 | s:1390:126d | s:1e | s:PUSH | s:PUSH DS |
| 7255 | s:1390:126e | s:68f320 | s:PUSH | s:PUSH 0x20f3 |
| 7256 | s:1390:1271 | s:9a3b360010 | s:CALLF | s:CALLF 0x1000:363b |
| 7257 | s:1390:1276 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7258 | s:1390:1279 | s:050200 | s:ADD | s:ADD AX,0x2 |
| 7259 | s:1390:127c | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 7260 | s:1390:127e | s:50 | s:PUSH | s:PUSH AX |
| 7261 | s:1390:127f | s:9ae8140010 | s:CALLF | s:CALLF 0x1000:14e8 |
| 7262 | s:1390:1284 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7263 | s:1390:1287 | s:8b1e3322 | s:MOV | s:MOV BX,word ptr [0x2233] |
| 7264 | s:1390:128b | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7265 | s:1390:128e | s:8997b501 | s:MOV | s:MOV word ptr [BX + 0x1b5],DX |
| 7266 | s:1390:1292 | s:8987b301 | s:MOV | s:MOV word ptr [BX + 0x1b3],AX |
| 7267 | s:1390:1296 | s:8b1e3322 | s:MOV | s:MOV BX,word ptr [0x2233] |
| 7268 | s:1390:129a | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7269 | s:1390:129d | s:8b87b301 | s:MOV | s:MOV AX,word ptr [BX + 0x1b3] |
| 7270 | s:1390:12a1 | s:0b87b501 | s:OR | s:OR AX,word ptr [BX + 0x1b5] |
| 7271 | s:1390:12a5 | s:7510 | s:JNZ | s:JNZ 0x1000:4bb7 |
| 7272 | s:1390:12a7 | s:1e | s:PUSH | s:PUSH DS |
| 7273 | s:1390:12a8 | s:685f24 | s:PUSH | s:PUSH 0x245f |
| 7274 | s:1390:12ab | s:9a0a300010 | s:CALLF | s:CALLF 0x1000:300a |
| 7275 | s:1390:12b0 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7276 | s:1390:12b3 | s:0e | s:PUSH | s:PUSH CS |
| 7277 | s:1390:12b4 | s:e83bfd | s:CALL | s:CALL 0x1000:48f2 |
| 7278 | s:1390:12b7 | s:1e | s:PUSH | s:PUSH DS |
| 7279 | s:1390:12b8 | s:68f320 | s:PUSH | s:PUSH 0x20f3 |
| 7280 | s:1390:12bb | s:8b1e3322 | s:MOV | s:MOV BX,word ptr [0x2233] |
| 7281 | s:1390:12bf | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7282 | s:1390:12c2 | s:ffb7b501 | s:PUSH | s:PUSH word ptr [BX + 0x1b5] |
| 7283 | s:1390:12c6 | s:ffb7b301 | s:PUSH | s:PUSH word ptr [BX + 0x1b3] |
| 7284 | s:1390:12ca | s:9a12360010 | s:CALLF | s:CALLF 0x1000:3612 |
| 7285 | s:1390:12cf | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7286 | s:1390:12d2 | s:ff063322 | s:INC | s:INC word ptr [0x2233] |
| 7287 | s:1390:12d6 | s:c45efa | s:LES | s:LES BX,[BP + -0x6] |
| 7288 | s:1390:12d9 | s:26f747022000 | s:TEST | s:TEST word ptr ES:[BX + 0x2],0x20 |
| 7289 | s:1390:12df | s:7503 | s:JNZ | s:JNZ 0x1000:4be4 |
| 7290 | s:1390:12e1 | s:e97efe | s:JMP | s:JMP 0x1000:4a62 |
| 7291 | s:1390:12e4 | s:ff76fc | s:PUSH | s:PUSH word ptr [BP + -0x4] |
| 7292 | s:1390:12e7 | s:ff76fa | s:PUSH | s:PUSH word ptr [BP + -0x6] |
| 7293 | s:1390:12ea | s:9aa9250010 | s:CALLF | s:CALLF 0x1000:25a9 |
| 7294 | s:1390:12ef | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7295 | s:1390:12f2 | s:c606f32000 | s:MOV | s:MOV byte ptr [0x20f3],0x0 |
| 7296 | s:1390:12f7 | s:c606f52000 | s:MOV | s:MOV byte ptr [0x20f5],0x0 |
| 7297 | s:1390:12fc | s:ff363722 | s:PUSH | s:PUSH word ptr [0x2237] |
| 7298 | s:1390:1300 | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 7299 | s:1390:1305 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7300 | s:1390:1308 | s:ff363522 | s:PUSH | s:PUSH word ptr [0x2235] |
| 7301 | s:1390:130c | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 7302 | s:1390:1311 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7303 | s:1390:1314 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 7304 | s:1390:1316 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 7305 | s:1390:1318 | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 7306 | s:1390:131d | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7307 | s:1390:1320 | s:1e | s:PUSH | s:PUSH DS |
| 7308 | s:1390:1321 | s:687424 | s:PUSH | s:PUSH 0x2474 |
| 7309 | s:1390:1324 | s:1e | s:PUSH | s:PUSH DS |
| 7310 | s:1390:1325 | s:686e24 | s:PUSH | s:PUSH 0x246e |
| 7311 | s:1390:1328 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 7312 | s:1390:132d | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7313 | s:1390:1330 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 7314 | s:1390:1332 | s:1e | s:PUSH | s:PUSH DS |
| 7315 | s:1390:1333 | s:68bb21 | s:PUSH | s:PUSH 0x21bb |
| 7316 | s:1390:1336 | s:9a3b360010 | s:CALLF | s:CALLF 0x1000:363b |
| 7317 | s:1390:133b | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7318 | s:1390:133e | s:d1e8 | s:SHR | s:SHR AX,0x1 |
| 7319 | s:1390:1340 | s:ba2800 | s:MOV | s:MOV DX,0x28 |
| 7320 | s:1390:1343 | s:2bd0 | s:SUB | s:SUB DX,AX |
| 7321 | s:1390:1345 | s:52 | s:PUSH | s:PUSH DX |
| 7322 | s:1390:1346 | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 7323 | s:1390:134b | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7324 | s:1390:134e | s:1e | s:PUSH | s:PUSH DS |
| 7325 | s:1390:134f | s:68bb21 | s:PUSH | s:PUSH 0x21bb |
| 7326 | s:1390:1352 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 7327 | s:1390:1357 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7328 | s:1390:135a | s:6a19 | s:PUSH | s:PUSH 0x19 |
| 7329 | s:1390:135c | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 7330 | s:1390:135e | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 7331 | s:1390:1363 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7332 | s:1390:1366 | s:1e | s:PUSH | s:PUSH DS |
| 7333 | s:1390:1367 | s:687c24 | s:PUSH | s:PUSH 0x247c |
| 7334 | s:1390:136a | s:1e | s:PUSH | s:PUSH DS |
| 7335 | s:1390:136b | s:687624 | s:PUSH | s:PUSH 0x2476 |
| 7336 | s:1390:136e | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 7337 | s:1390:1373 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7338 | s:1390:1376 | s:ff363b22 | s:PUSH | s:PUSH word ptr [0x223b] |
| 7339 | s:1390:137a | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 7340 | s:1390:137f | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7341 | s:1390:1382 | s:ff363922 | s:PUSH | s:PUSH word ptr [0x2239] |
| 7342 | s:1390:1386 | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 7343 | s:1390:138b | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7344 | s:1390:138e | s:c746f80000 | s:MOV | s:MOV word ptr [BP + -0x8],0x0 |
| 7345 | s:1390:1393 | s:c746f60000 | s:MOV | s:MOV word ptr [BP + -0xa],0x0 |
| 7346 | s:1390:1398 | s:e97e05 | s:JMP | s:JMP 0x1000:5219 |
| 7347 | s:1390:139b | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 7348 | s:1390:139d | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 7349 | s:1390:139f | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 7350 | s:1390:13a4 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7351 | s:1390:13a7 | s:a12f22 | s:MOV | s:MOV AX,[0x222f] |
| 7352 | s:1390:13aa | s:a3fe00 | s:MOV | s:MOV [0xfe],AX |
| 7353 | s:1390:13ad | s:eb2a | s:JMP | s:JMP 0x1000:4cd9 |
| 7354 | s:1390:13af | s:a1fe00 | s:MOV | s:MOV AX,[0xfe] |
| 7355 | s:1390:13b2 | s:3b063322 | s:CMP | s:CMP AX,word ptr [0x2233] |
| 7356 | s:1390:13b6 | s:7c02 | s:JL | s:JL 0x1000:4cba |
| 7357 | s:1390:13b8 | s:eb2c | s:JMP | s:JMP 0x1000:4ce6 |
| 7358 | s:1390:13ba | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7359 | s:1390:13be | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7360 | s:1390:13c1 | s:ffb7b501 | s:PUSH | s:PUSH word ptr [BX + 0x1b5] |
| 7361 | s:1390:13c5 | s:ffb7b301 | s:PUSH | s:PUSH word ptr [BX + 0x1b3] |
| 7362 | s:1390:13c9 | s:1e | s:PUSH | s:PUSH DS |
| 7363 | s:1390:13ca | s:689924 | s:PUSH | s:PUSH 0x2499 |
| 7364 | s:1390:13cd | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 7365 | s:1390:13d2 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7366 | s:1390:13d5 | s:ff06fe00 | s:INC | s:INC word ptr [0xfe] |
| 7367 | s:1390:13d9 | s:a12f22 | s:MOV | s:MOV AX,[0x222f] |
| 7368 | s:1390:13dc | s:03063122 | s:ADD | s:ADD AX,word ptr [0x2231] |
| 7369 | s:1390:13e0 | s:3b06fe00 | s:CMP | s:CMP AX,word ptr [0xfe] |
| 7370 | s:1390:13e4 | s:7fc9 | s:JG | s:JG 0x1000:4caf |
| 7371 | s:1390:13e6 | s:0e | s:PUSH | s:PUSH CS |
| 7372 | s:1390:13e7 | s:e8ddfb | s:CALL | s:CALL 0x1000:48c7 |
| 7373 | s:1390:13ea | s:8946f8 | s:MOV | s:MOV word ptr [BP + -0x8],AX |
| 7374 | s:1390:13ed | s:817ef87c01 | s:CMP | s:CMP word ptr [BP + -0x8],0x17c |
| 7375 | s:1390:13f2 | s:7505 | s:JNZ | s:JNZ 0x1000:4cf9 |
| 7376 | s:1390:13f4 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7377 | s:1390:13f7 | s:eb02 | s:JMP | s:JMP 0x1000:4cfb |
| 7378 | s:1390:13f9 | s:33c0 | s:XOR | s:XOR AX,AX |
| 7379 | s:1390:13fb | s:50 | s:PUSH | s:PUSH AX |
| 7380 | s:1390:13fc | s:a12f22 | s:MOV | s:MOV AX,[0x222f] |
| 7381 | s:1390:13ff | s:03063122 | s:ADD | s:ADD AX,word ptr [0x2231] |
| 7382 | s:1390:1403 | s:3b063322 | s:CMP | s:CMP AX,word ptr [0x2233] |
| 7383 | s:1390:1407 | s:7d05 | s:JGE | s:JGE 0x1000:4d0e |
| 7384 | s:1390:1409 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7385 | s:1390:140c | s:eb02 | s:JMP | s:JMP 0x1000:4d10 |
| 7386 | s:1390:140e | s:33c0 | s:XOR | s:XOR AX,AX |
| 7387 | s:1390:1410 | s:5a | s:POP | s:POP DX |
| 7388 | s:1390:1411 | s:85d0 | s:TEST | s:TEST AX,DX |
| 7389 | s:1390:1413 | s:7404 | s:JZ | s:JZ 0x1000:4d19 |
| 7390 | s:1390:1415 | s:ff062f22 | s:INC | s:INC word ptr [0x222f] |
| 7391 | s:1390:1419 | s:817ef87401 | s:CMP | s:CMP word ptr [BP + -0x8],0x174 |
| 7392 | s:1390:141e | s:7505 | s:JNZ | s:JNZ 0x1000:4d25 |
| 7393 | s:1390:1420 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7394 | s:1390:1423 | s:eb02 | s:JMP | s:JMP 0x1000:4d27 |
| 7395 | s:1390:1425 | s:33c0 | s:XOR | s:XOR AX,AX |
| 7396 | s:1390:1427 | s:50 | s:PUSH | s:PUSH AX |
| 7397 | s:1390:1428 | s:833e2f2200 | s:CMP | s:CMP word ptr [0x222f],0x0 |
| 7398 | s:1390:142d | s:7e05 | s:JLE | s:JLE 0x1000:4d34 |
| 7399 | s:1390:142f | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7400 | s:1390:1432 | s:eb02 | s:JMP | s:JMP 0x1000:4d36 |
| 7401 | s:1390:1434 | s:33c0 | s:XOR | s:XOR AX,AX |
| 7402 | s:1390:1436 | s:5a | s:POP | s:POP DX |
| 7403 | s:1390:1437 | s:85d0 | s:TEST | s:TEST AX,DX |
| 7404 | s:1390:1439 | s:7404 | s:JZ | s:JZ 0x1000:4d3f |
| 7405 | s:1390:143b | s:ff0e2f22 | s:DEC | s:DEC word ptr [0x222f] |
| 7406 | s:1390:143f | s:817ef87d01 | s:CMP | s:CMP word ptr [BP + -0x8],0x17d |
| 7407 | s:1390:1444 | s:751e | s:JNZ | s:JNZ 0x1000:4d64 |
| 7408 | s:1390:1446 | s:a13122 | s:MOV | s:MOV AX,[0x2231] |
| 7409 | s:1390:1449 | s:01062f22 | s:ADD | s:ADD word ptr [0x222f],AX |
| 7410 | s:1390:144d | s:a12f22 | s:MOV | s:MOV AX,[0x222f] |
| 7411 | s:1390:1450 | s:03063122 | s:ADD | s:ADD AX,word ptr [0x2231] |
| 7412 | s:1390:1454 | s:3b063322 | s:CMP | s:CMP AX,word ptr [0x2233] |
| 7413 | s:1390:1458 | s:7c0a | s:JL | s:JL 0x1000:4d64 |
| 7414 | s:1390:145a | s:a13322 | s:MOV | s:MOV AX,[0x2233] |
| 7415 | s:1390:145d | s:2b063122 | s:SUB | s:SUB AX,word ptr [0x2231] |
| 7416 | s:1390:1461 | s:a32f22 | s:MOV | s:MOV [0x222f],AX |
| 7417 | s:1390:1464 | s:817ef87501 | s:CMP | s:CMP word ptr [BP + -0x8],0x175 |
| 7418 | s:1390:1469 | s:7514 | s:JNZ | s:JNZ 0x1000:4d7f |
| 7419 | s:1390:146b | s:a13122 | s:MOV | s:MOV AX,[0x2231] |
| 7420 | s:1390:146e | s:29062f22 | s:SUB | s:SUB word ptr [0x222f],AX |
| 7421 | s:1390:1472 | s:833e2f2200 | s:CMP | s:CMP word ptr [0x222f],0x0 |
| 7422 | s:1390:1477 | s:7d06 | s:JGE | s:JGE 0x1000:4d7f |
| 7423 | s:1390:1479 | s:c7062f220000 | s:MOV | s:MOV word ptr [0x222f],0x0 |
| 7424 | s:1390:147f | s:817ef87301 | s:CMP | s:CMP word ptr [BP + -0x8],0x173 |
| 7425 | s:1390:1484 | s:7506 | s:JNZ | s:JNZ 0x1000:4d8c |
| 7426 | s:1390:1486 | s:c7062f220000 | s:MOV | s:MOV word ptr [0x222f],0x0 |
| 7427 | s:1390:148c | s:817ef87b01 | s:CMP | s:CMP word ptr [BP + -0x8],0x17b |
| 7428 | s:1390:1491 | s:750a | s:JNZ | s:JNZ 0x1000:4d9d |
| 7429 | s:1390:1493 | s:a13322 | s:MOV | s:MOV AX,[0x2233] |
| 7430 | s:1390:1496 | s:2b063122 | s:SUB | s:SUB AX,word ptr [0x2231] |
| 7431 | s:1390:149a | s:a32f22 | s:MOV | s:MOV [0x222f],AX |
| 7432 | s:1390:149d | s:817ef86701 | s:CMP | s:CMP word ptr [BP + -0x8],0x167 |
| 7433 | s:1390:14a2 | s:756a | s:JNZ | s:JNZ 0x1000:4e0e |
| 7434 | s:1390:14a4 | s:6a18 | s:PUSH | s:PUSH 0x18 |
| 7435 | s:1390:14a6 | s:6a50 | s:PUSH | s:PUSH 0x50 |
| 7436 | s:1390:14a8 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 7437 | s:1390:14aa | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 7438 | s:1390:14ac | s:9a6e240010 | s:CALLF | s:CALLF 0x1000:246e |
| 7439 | s:1390:14b1 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7440 | s:1390:14b4 | s:9ad50d0010 | s:CALLF | s:CALLF 0x1000:0dd5 |
| 7441 | s:1390:14b9 | s:6a18 | s:PUSH | s:PUSH 0x18 |
| 7442 | s:1390:14bb | s:6a50 | s:PUSH | s:PUSH 0x50 |
| 7443 | s:1390:14bd | s:6a04 | s:PUSH | s:PUSH 0x4 |
| 7444 | s:1390:14bf | s:6a0a | s:PUSH | s:PUSH 0xa |
| 7445 | s:1390:14c1 | s:9a6e240010 | s:CALLF | s:CALLF 0x1000:246e |
| 7446 | s:1390:14c6 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7447 | s:1390:14c9 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 7448 | s:1390:14cb | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 7449 | s:1390:14cd | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 7450 | s:1390:14d2 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7451 | s:1390:14d5 | s:1e | s:PUSH | s:PUSH DS |
| 7452 | s:1390:14d6 | s:689f24 | s:PUSH | s:PUSH 0x249f |
| 7453 | s:1390:14d9 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 7454 | s:1390:14de | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7455 | s:1390:14e1 | s:1e | s:PUSH | s:PUSH DS |
| 7456 | s:1390:14e2 | s:68c324 | s:PUSH | s:PUSH 0x24c3 |
| 7457 | s:1390:14e5 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 7458 | s:1390:14ea | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7459 | s:1390:14ed | s:1e | s:PUSH | s:PUSH DS |
| 7460 | s:1390:14ee | s:681925 | s:PUSH | s:PUSH 0x2519 |
| 7461 | s:1390:14f1 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 7462 | s:1390:14f6 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7463 | s:1390:14f9 | s:6a19 | s:PUSH | s:PUSH 0x19 |
| 7464 | s:1390:14fb | s:6a50 | s:PUSH | s:PUSH 0x50 |
| 7465 | s:1390:14fd | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 7466 | s:1390:14ff | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 7467 | s:1390:1501 | s:9a6e240010 | s:CALLF | s:CALLF 0x1000:246e |
| 7468 | s:1390:1506 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7469 | s:1390:1509 | s:9a09180010 | s:CALLF | s:CALLF 0x1000:1809 |
| 7470 | s:1390:150e | s:817ef86d01 | s:CMP | s:CMP word ptr [BP + -0x8],0x16d |
| 7471 | s:1390:1513 | s:7403 | s:JZ | s:JZ 0x1000:4e18 |
| 7472 | s:1390:1515 | s:e9ae01 | s:JMP | s:JMP 0x1000:4fc6 |
| 7473 | s:1390:1518 | s:6a03 | s:PUSH | s:PUSH 0x3 |
| 7474 | s:1390:151a | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 7475 | s:1390:151c | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 7476 | s:1390:1521 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7477 | s:1390:1524 | s:c746f40000 | s:MOV | s:MOV word ptr [BP + -0xc],0x0 |
| 7478 | s:1390:1529 | s:c706fe000000 | s:MOV | s:MOV word ptr [0xfe],0x0 |
| 7479 | s:1390:152f | s:e9c100 | s:JMP | s:JMP 0x1000:4ef3 |
| 7480 | s:1390:1532 | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7481 | s:1390:1536 | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7482 | s:1390:1539 | s:c49fb301 | s:LES | s:LES BX,[BX + 0x1b3] |
| 7483 | s:1390:153d | s:26803f31 | s:CMP | s:CMP byte ptr ES:[BX],0x31 |
| 7484 | s:1390:1541 | s:7c05 | s:JL | s:JL 0x1000:4e48 |
| 7485 | s:1390:1543 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7486 | s:1390:1546 | s:eb02 | s:JMP | s:JMP 0x1000:4e4a |
| 7487 | s:1390:1548 | s:33c0 | s:XOR | s:XOR AX,AX |
| 7488 | s:1390:154a | s:50 | s:PUSH | s:PUSH AX |
| 7489 | s:1390:154b | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7490 | s:1390:154f | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7491 | s:1390:1552 | s:c49fb301 | s:LES | s:LES BX,[BX + 0x1b3] |
| 7492 | s:1390:1556 | s:26803f39 | s:CMP | s:CMP byte ptr ES:[BX],0x39 |
| 7493 | s:1390:155a | s:7f05 | s:JG | s:JG 0x1000:4e61 |
| 7494 | s:1390:155c | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7495 | s:1390:155f | s:eb02 | s:JMP | s:JMP 0x1000:4e63 |
| 7496 | s:1390:1561 | s:33c0 | s:XOR | s:XOR AX,AX |
| 7497 | s:1390:1563 | s:5a | s:POP | s:POP DX |
| 7498 | s:1390:1564 | s:85d0 | s:TEST | s:TEST AX,DX |
| 7499 | s:1390:1566 | s:7503 | s:JNZ | s:JNZ 0x1000:4e6b |
| 7500 | s:1390:1568 | s:e98400 | s:JMP | s:JMP 0x1000:4eef |
| 7501 | s:1390:156b | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7502 | s:1390:156f | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7503 | s:1390:1572 | s:c49fb301 | s:LES | s:LES BX,[BX + 0x1b3] |
| 7504 | s:1390:1576 | s:26807f0230 | s:CMP | s:CMP byte ptr ES:[BX + 0x2],0x30 |
| 7505 | s:1390:157b | s:7c05 | s:JL | s:JL 0x1000:4e82 |
| 7506 | s:1390:157d | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7507 | s:1390:1580 | s:eb02 | s:JMP | s:JMP 0x1000:4e84 |
| 7508 | s:1390:1582 | s:33c0 | s:XOR | s:XOR AX,AX |
| 7509 | s:1390:1584 | s:50 | s:PUSH | s:PUSH AX |
| 7510 | s:1390:1585 | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7511 | s:1390:1589 | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7512 | s:1390:158c | s:c49fb301 | s:LES | s:LES BX,[BX + 0x1b3] |
| 7513 | s:1390:1590 | s:26807f0239 | s:CMP | s:CMP byte ptr ES:[BX + 0x2],0x39 |
| 7514 | s:1390:1595 | s:7f05 | s:JG | s:JG 0x1000:4e9c |
| 7515 | s:1390:1597 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7516 | s:1390:159a | s:eb02 | s:JMP | s:JMP 0x1000:4e9e |
| 7517 | s:1390:159c | s:33c0 | s:XOR | s:XOR AX,AX |
| 7518 | s:1390:159e | s:5a | s:POP | s:POP DX |
| 7519 | s:1390:159f | s:23d0 | s:AND | s:AND DX,AX |
| 7520 | s:1390:15a1 | s:52 | s:PUSH | s:PUSH DX |
| 7521 | s:1390:15a2 | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7522 | s:1390:15a6 | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7523 | s:1390:15a9 | s:c49fb301 | s:LES | s:LES BX,[BX + 0x1b3] |
| 7524 | s:1390:15ad | s:26807f012e | s:CMP | s:CMP byte ptr ES:[BX + 0x1],0x2e |
| 7525 | s:1390:15b2 | s:7405 | s:JZ | s:JZ 0x1000:4eb9 |
| 7526 | s:1390:15b4 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7527 | s:1390:15b7 | s:eb02 | s:JMP | s:JMP 0x1000:4ebb |
| 7528 | s:1390:15b9 | s:33c0 | s:XOR | s:XOR AX,AX |
| 7529 | s:1390:15bb | s:5a | s:POP | s:POP DX |
| 7530 | s:1390:15bc | s:85d0 | s:TEST | s:TEST AX,DX |
| 7531 | s:1390:15be | s:7402 | s:JZ | s:JZ 0x1000:4ec2 |
| 7532 | s:1390:15c0 | s:eb2d | s:JMP | s:JMP 0x1000:4eef |
| 7533 | s:1390:15c2 | s:8b5ef4 | s:MOV | s:MOV BX,word ptr [BP + -0xc] |
| 7534 | s:1390:15c5 | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7535 | s:1390:15c8 | s:8d8636fe | s:LEA | s:LEA AX,[BP + 0xfe36] |
| 7536 | s:1390:15cc | s:03d8 | s:ADD | s:ADD BX,AX |
| 7537 | s:1390:15ce | s:8b36fe00 | s:MOV | s:MOV SI,word ptr [0xfe] |
| 7538 | s:1390:15d2 | s:c1e602 | s:SHL | s:SHL SI,0x2 |
| 7539 | s:1390:15d5 | s:8b84b501 | s:MOV | s:MOV AX,word ptr [SI + 0x1b5] |
| 7540 | s:1390:15d9 | s:8b94b301 | s:MOV | s:MOV DX,word ptr [SI + 0x1b3] |
| 7541 | s:1390:15dd | s:36894702 | s:MOV | s:MOV word ptr SS:[BX + 0x2],AX |
| 7542 | s:1390:15e1 | s:368917 | s:MOV | s:MOV word ptr SS:[BX],DX |
| 7543 | s:1390:15e4 | s:ff46f4 | s:INC | s:INC word ptr [BP + -0xc] |
| 7544 | s:1390:15e7 | s:837ef463 | s:CMP | s:CMP word ptr [BP + -0xc],0x63 |
| 7545 | s:1390:15eb | s:7e02 | s:JLE | s:JLE 0x1000:4eef |
| 7546 | s:1390:15ed | s:eb10 | s:JMP | s:JMP 0x1000:4eff |
| 7547 | s:1390:15ef | s:ff06fe00 | s:INC | s:INC word ptr [0xfe] |
| 7548 | s:1390:15f3 | s:a1fe00 | s:MOV | s:MOV AX,[0xfe] |
| 7549 | s:1390:15f6 | s:3b063322 | s:CMP | s:CMP AX,word ptr [0x2233] |
| 7550 | s:1390:15fa | s:7d03 | s:JGE | s:JGE 0x1000:4eff |
| 7551 | s:1390:15fc | s:e933ff | s:JMP | s:JMP 0x1000:4e32 |
| 7552 | s:1390:15ff | s:837ef400 | s:CMP | s:CMP word ptr [BP + -0xc],0x0 |
| 7553 | s:1390:1603 | s:7f03 | s:JG | s:JG 0x1000:4f08 |
| 7554 | s:1390:1605 | s:e9a600 | s:JMP | s:JMP 0x1000:4fae |
| 7555 | s:1390:1608 | s:c706fe000000 | s:MOV | s:MOV word ptr [0xfe],0x0 |
| 7556 | s:1390:160e | s:eb1c | s:JMP | s:JMP 0x1000:4f2c |
| 7557 | s:1390:1610 | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7558 | s:1390:1614 | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7559 | s:1390:1617 | s:8d86a6fc | s:LEA | s:LEA AX,[BP + 0xfca6] |
| 7560 | s:1390:161b | s:03d8 | s:ADD | s:ADD BX,AX |
| 7561 | s:1390:161d | s:36c747020000 | s:MOV | s:MOV word ptr SS:[BX + 0x2],0x0 |
| 7562 | s:1390:1623 | s:36c7070000 | s:MOV | s:MOV word ptr SS:[BX],0x0 |
| 7563 | s:1390:1628 | s:ff06fe00 | s:INC | s:INC word ptr [0xfe] |
| 7564 | s:1390:162c | s:833efe0064 | s:CMP | s:CMP word ptr [0xfe],0x64 |
| 7565 | s:1390:1631 | s:7cdd | s:JL | s:JL 0x1000:4f10 |
| 7566 | s:1390:1633 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 7567 | s:1390:1635 | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 7568 | s:1390:1637 | s:16 | s:PUSH | s:PUSH SS |
| 7569 | s:1390:1638 | s:8d86a6fc | s:LEA | s:LEA AX,[BP + 0xfca6] |
| 7570 | s:1390:163c | s:50 | s:PUSH | s:PUSH AX |
| 7571 | s:1390:163d | s:16 | s:PUSH | s:PUSH SS |
| 7572 | s:1390:163e | s:8d8636fe | s:LEA | s:LEA AX,[BP + 0xfe36] |
| 7573 | s:1390:1642 | s:50 | s:PUSH | s:PUSH AX |
| 7574 | s:1390:1643 | s:ff76f4 | s:PUSH | s:PUSH word ptr [BP + -0xc] |
| 7575 | s:1390:1646 | s:0e | s:PUSH | s:PUSH CS |
| 7576 | s:1390:1647 | s:e81fee | s:CALL | s:CALL 0x1000:3d69 |
| 7577 | s:1390:164a | s:83c40e | s:ADD | s:ADD SP,0xe |
| 7578 | s:1390:164d | s:8946f2 | s:MOV | s:MOV word ptr [BP + -0xe],AX |
| 7579 | s:1390:1650 | s:837ef200 | s:CMP | s:CMP word ptr [BP + -0xe],0x0 |
| 7580 | s:1390:1654 | s:7c58 | s:JL | s:JL 0x1000:4fae |
| 7581 | s:1390:1656 | s:c706fe000000 | s:MOV | s:MOV word ptr [0xfe],0x0 |
| 7582 | s:1390:165c | s:eb47 | s:JMP | s:JMP 0x1000:4fa5 |
| 7583 | s:1390:165e | s:8b5ef2 | s:MOV | s:MOV BX,word ptr [BP + -0xe] |
| 7584 | s:1390:1661 | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7585 | s:1390:1664 | s:8d8636fe | s:LEA | s:LEA AX,[BP + 0xfe36] |
| 7586 | s:1390:1668 | s:03d8 | s:ADD | s:ADD BX,AX |
| 7587 | s:1390:166a | s:368b4702 | s:MOV | s:MOV AX,word ptr SS:[BX + 0x2] |
| 7588 | s:1390:166e | s:368b17 | s:MOV | s:MOV DX,word ptr SS:[BX] |
| 7589 | s:1390:1671 | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7590 | s:1390:1675 | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7591 | s:1390:1678 | s:3b87b501 | s:CMP | s:CMP AX,word ptr [BX + 0x1b5] |
| 7592 | s:1390:167c | s:7523 | s:JNZ | s:JNZ 0x1000:4fa1 |
| 7593 | s:1390:167e | s:3b97b301 | s:CMP | s:CMP DX,word ptr [BX + 0x1b3] |
| 7594 | s:1390:1682 | s:751d | s:JNZ | s:JNZ 0x1000:4fa1 |
| 7595 | s:1390:1684 | s:a1fe00 | s:MOV | s:MOV AX,[0xfe] |
| 7596 | s:1390:1687 | s:a32f22 | s:MOV | s:MOV [0x222f],AX |
| 7597 | s:1390:168a | s:a12f22 | s:MOV | s:MOV AX,[0x222f] |
| 7598 | s:1390:168d | s:03063122 | s:ADD | s:ADD AX,word ptr [0x2231] |
| 7599 | s:1390:1691 | s:3b063322 | s:CMP | s:CMP AX,word ptr [0x2233] |
| 7600 | s:1390:1695 | s:7c0a | s:JL | s:JL 0x1000:4fa1 |
| 7601 | s:1390:1697 | s:a13322 | s:MOV | s:MOV AX,[0x2233] |
| 7602 | s:1390:169a | s:2b063122 | s:SUB | s:SUB AX,word ptr [0x2231] |
| 7603 | s:1390:169e | s:a32f22 | s:MOV | s:MOV [0x222f],AX |
| 7604 | s:1390:16a1 | s:ff06fe00 | s:INC | s:INC word ptr [0xfe] |
| 7605 | s:1390:16a5 | s:a1fe00 | s:MOV | s:MOV AX,[0xfe] |
| 7606 | s:1390:16a8 | s:3b063322 | s:CMP | s:CMP AX,word ptr [0x2233] |
| 7607 | s:1390:16ac | s:7cb0 | s:JL | s:JL 0x1000:4f5e |
| 7608 | s:1390:16ae | s:ff363b22 | s:PUSH | s:PUSH word ptr [0x223b] |
| 7609 | s:1390:16b2 | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 7610 | s:1390:16b7 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7611 | s:1390:16ba | s:ff363922 | s:PUSH | s:PUSH word ptr [0x2239] |
| 7612 | s:1390:16be | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 7613 | s:1390:16c3 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7614 | s:1390:16c6 | s:837ef841 | s:CMP | s:CMP word ptr [BP + -0x8],0x41 |
| 7615 | s:1390:16ca | s:7c05 | s:JL | s:JL 0x1000:4fd1 |
| 7616 | s:1390:16cc | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7617 | s:1390:16cf | s:eb02 | s:JMP | s:JMP 0x1000:4fd3 |
| 7618 | s:1390:16d1 | s:33c0 | s:XOR | s:XOR AX,AX |
| 7619 | s:1390:16d3 | s:50 | s:PUSH | s:PUSH AX |
| 7620 | s:1390:16d4 | s:837ef85a | s:CMP | s:CMP word ptr [BP + -0x8],0x5a |
| 7621 | s:1390:16d8 | s:7f05 | s:JG | s:JG 0x1000:4fdf |
| 7622 | s:1390:16da | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7623 | s:1390:16dd | s:eb02 | s:JMP | s:JMP 0x1000:4fe1 |
| 7624 | s:1390:16df | s:33c0 | s:XOR | s:XOR AX,AX |
| 7625 | s:1390:16e1 | s:5a | s:POP | s:POP DX |
| 7626 | s:1390:16e2 | s:85d0 | s:TEST | s:TEST AX,DX |
| 7627 | s:1390:16e4 | s:7404 | s:JZ | s:JZ 0x1000:4fea |
| 7628 | s:1390:16e6 | s:8346f820 | s:ADD | s:ADD word ptr [BP + -0x8],0x20 |
| 7629 | s:1390:16ea | s:837ef866 | s:CMP | s:CMP word ptr [BP + -0x8],0x66 |
| 7630 | s:1390:16ee | s:7505 | s:JNZ | s:JNZ 0x1000:4ff5 |
| 7631 | s:1390:16f0 | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7632 | s:1390:16f3 | s:eb02 | s:JMP | s:JMP 0x1000:4ff7 |
| 7633 | s:1390:16f5 | s:33c0 | s:XOR | s:XOR AX,AX |
| 7634 | s:1390:16f7 | s:50 | s:PUSH | s:PUSH AX |
| 7635 | s:1390:16f8 | s:837ef863 | s:CMP | s:CMP word ptr [BP + -0x8],0x63 |
| 7636 | s:1390:16fc | s:7505 | s:JNZ | s:JNZ 0x1000:5003 |
| 7637 | s:1390:16fe | s:b80100 | s:MOV | s:MOV AX,0x1 |
| 7638 | s:1390:1701 | s:eb02 | s:JMP | s:JMP 0x1000:5005 |
| 7639 | s:1390:1703 | s:33c0 | s:XOR | s:XOR AX,AX |
| 7640 | s:1390:1705 | s:5a | s:POP | s:POP DX |
| 7641 | s:1390:1706 | s:0bd0 | s:OR | s:OR DX,AX |
| 7642 | s:1390:1708 | s:7461 | s:JZ | s:JZ 0x1000:506b |
| 7643 | s:1390:170a | s:ff363722 | s:PUSH | s:PUSH word ptr [0x2237] |
| 7644 | s:1390:170e | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 7645 | s:1390:1713 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7646 | s:1390:1716 | s:ff363522 | s:PUSH | s:PUSH word ptr [0x2235] |
| 7647 | s:1390:171a | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 7648 | s:1390:171f | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7649 | s:1390:1722 | s:6a19 | s:PUSH | s:PUSH 0x19 |
| 7650 | s:1390:1724 | s:6a28 | s:PUSH | s:PUSH 0x28 |
| 7651 | s:1390:1726 | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 7652 | s:1390:172b | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7653 | s:1390:172e | s:1e | s:PUSH | s:PUSH DS |
| 7654 | s:1390:172f | s:686025 | s:PUSH | s:PUSH 0x2560 |
| 7655 | s:1390:1732 | s:1e | s:PUSH | s:PUSH DS |
| 7656 | s:1390:1733 | s:685a25 | s:PUSH | s:PUSH 0x255a |
| 7657 | s:1390:1736 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 7658 | s:1390:173b | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7659 | s:1390:173e | s:6a19 | s:PUSH | s:PUSH 0x19 |
| 7660 | s:1390:1740 | s:6a2e | s:PUSH | s:PUSH 0x2e |
| 7661 | s:1390:1742 | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 7662 | s:1390:1747 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7663 | s:1390:174a | s:c606f32027 | s:MOV | s:MOV byte ptr [0x20f3],0x27 |
| 7664 | s:1390:174f | s:1e | s:PUSH | s:PUSH DS |
| 7665 | s:1390:1750 | s:68f320 | s:PUSH | s:PUSH 0x20f3 |
| 7666 | s:1390:1753 | s:9a1c0d0010 | s:CALLF | s:CALLF 0x1000:0d1c |
| 7667 | s:1390:1758 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7668 | s:1390:175b | s:c746f60200 | s:MOV | s:MOV word ptr [BP + -0xa],0x2 |
| 7669 | s:1390:1760 | s:837ef863 | s:CMP | s:CMP word ptr [BP + -0x8],0x63 |
| 7670 | s:1390:1764 | s:7505 | s:JNZ | s:JNZ 0x1000:506b |
| 7671 | s:1390:1766 | s:c746f60100 | s:MOV | s:MOV word ptr [BP + -0xa],0x1 |
| 7672 | s:1390:176b | s:837ef86e | s:CMP | s:CMP word ptr [BP + -0x8],0x6e |
| 7673 | s:1390:176f | s:7505 | s:JNZ | s:JNZ 0x1000:5076 |
| 7674 | s:1390:1771 | s:c746f60500 | s:MOV | s:MOV word ptr [BP + -0xa],0x5 |
| 7675 | s:1390:1776 | s:837ef600 | s:CMP | s:CMP word ptr [BP + -0xa],0x0 |
| 7676 | s:1390:177a | s:7f03 | s:JG | s:JG 0x1000:507f |
| 7677 | s:1390:177c | s:e99a01 | s:JMP | s:JMP 0x1000:5219 |
| 7678 | s:1390:177f | s:c746f40000 | s:MOV | s:MOV word ptr [BP + -0xc],0x0 |
| 7679 | s:1390:1784 | s:837ef605 | s:CMP | s:CMP word ptr [BP + -0xa],0x5 |
| 7680 | s:1390:1788 | s:7c05 | s:JL | s:JL 0x1000:508f |
| 7681 | s:1390:178a | s:c746f40100 | s:MOV | s:MOV word ptr [BP + -0xc],0x1 |
| 7682 | s:1390:178f | s:ff363722 | s:PUSH | s:PUSH word ptr [0x2237] |
| 7683 | s:1390:1793 | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 7684 | s:1390:1798 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7685 | s:1390:179b | s:ff363522 | s:PUSH | s:PUSH word ptr [0x2235] |
| 7686 | s:1390:179f | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 7687 | s:1390:17a4 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7688 | s:1390:17a7 | s:6a19 | s:PUSH | s:PUSH 0x19 |
| 7689 | s:1390:17a9 | s:6a28 | s:PUSH | s:PUSH 0x28 |
| 7690 | s:1390:17ab | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 7691 | s:1390:17b0 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7692 | s:1390:17b3 | s:1e | s:PUSH | s:PUSH DS |
| 7693 | s:1390:17b4 | s:686c25 | s:PUSH | s:PUSH 0x256c |
| 7694 | s:1390:17b7 | s:1e | s:PUSH | s:PUSH DS |
| 7695 | s:1390:17b8 | s:686625 | s:PUSH | s:PUSH 0x2566 |
| 7696 | s:1390:17bb | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 7697 | s:1390:17c0 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7698 | s:1390:17c3 | s:a12f22 | s:MOV | s:MOV AX,[0x222f] |
| 7699 | s:1390:17c6 | s:0346f4 | s:ADD | s:ADD AX,word ptr [BP + -0xc] |
| 7700 | s:1390:17c9 | s:a3fe00 | s:MOV | s:MOV [0xfe],AX |
| 7701 | s:1390:17cc | s:e9e700 | s:JMP | s:JMP 0x1000:51b6 |
| 7702 | s:1390:17cf | s:c746f20000 | s:MOV | s:MOV word ptr [BP + -0xe],0x0 |
| 7703 | s:1390:17d4 | s:e9bc00 | s:JMP | s:JMP 0x1000:5193 |
| 7704 | s:1390:17d7 | s:837ef601 | s:CMP | s:CMP word ptr [BP + -0xa],0x1 |
| 7705 | s:1390:17db | s:755b | s:JNZ | s:JNZ 0x1000:5138 |
| 7706 | s:1390:17dd | s:1e | s:PUSH | s:PUSH DS |
| 7707 | s:1390:17de | s:68f520 | s:PUSH | s:PUSH 0x20f5 |
| 7708 | s:1390:17e1 | s:9a3b360010 | s:CALLF | s:CALLF 0x1000:363b |
| 7709 | s:1390:17e6 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7710 | s:1390:17e9 | s:50 | s:PUSH | s:PUSH AX |
| 7711 | s:1390:17ea | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7712 | s:1390:17ee | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7713 | s:1390:17f1 | s:8b87b301 | s:MOV | s:MOV AX,word ptr [BX + 0x1b3] |
| 7714 | s:1390:17f5 | s:0346f2 | s:ADD | s:ADD AX,word ptr [BP + -0xe] |
| 7715 | s:1390:17f8 | s:ffb7b501 | s:PUSH | s:PUSH word ptr [BX + 0x1b5] |
| 7716 | s:1390:17fc | s:50 | s:PUSH | s:PUSH AX |
| 7717 | s:1390:17fd | s:1e | s:PUSH | s:PUSH DS |
| 7718 | s:1390:17fe | s:68f520 | s:PUSH | s:PUSH 0x20f5 |
| 7719 | s:1390:1801 | s:9a5a360010 | s:CALLF | s:CALLF 0x1000:365a |
| 7720 | s:1390:1806 | s:83c40a | s:ADD | s:ADD SP,0xa |
| 7721 | s:1390:1809 | s:0bc0 | s:OR | s:OR AX,AX |
| 7722 | s:1390:180b | s:7529 | s:JNZ | s:JNZ 0x1000:5136 |
| 7723 | s:1390:180d | s:a1fe00 | s:MOV | s:MOV AX,[0xfe] |
| 7724 | s:1390:1810 | s:a32f22 | s:MOV | s:MOV [0x222f],AX |
| 7725 | s:1390:1813 | s:a12f22 | s:MOV | s:MOV AX,[0x222f] |
| 7726 | s:1390:1816 | s:03063122 | s:ADD | s:ADD AX,word ptr [0x2231] |
| 7727 | s:1390:181a | s:3b063322 | s:CMP | s:CMP AX,word ptr [0x2233] |
| 7728 | s:1390:181e | s:7c0a | s:JL | s:JL 0x1000:512a |
| 7729 | s:1390:1820 | s:a13322 | s:MOV | s:MOV AX,[0x2233] |
| 7730 | s:1390:1823 | s:2b063122 | s:SUB | s:SUB AX,word ptr [0x2231] |
| 7731 | s:1390:1827 | s:a32f22 | s:MOV | s:MOV [0x222f],AX |
| 7732 | s:1390:182a | s:a13322 | s:MOV | s:MOV AX,[0x2233] |
| 7733 | s:1390:182d | s:050a00 | s:ADD | s:ADD AX,0xa |
| 7734 | s:1390:1830 | s:a3fe00 | s:MOV | s:MOV [0xfe],AX |
| 7735 | s:1390:1833 | s:eb7d | s:JMP | s:JMP 0x1000:51b2 |
| 7736 | s:1390:1836 | s:eb58 | s:JMP | s:JMP 0x1000:5190 |
| 7737 | s:1390:1838 | s:1e | s:PUSH | s:PUSH DS |
| 7738 | s:1390:1839 | s:68f520 | s:PUSH | s:PUSH 0x20f5 |
| 7739 | s:1390:183c | s:9a3b360010 | s:CALLF | s:CALLF 0x1000:363b |
| 7740 | s:1390:1841 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7741 | s:1390:1844 | s:50 | s:PUSH | s:PUSH AX |
| 7742 | s:1390:1845 | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7743 | s:1390:1849 | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7744 | s:1390:184c | s:8b87b301 | s:MOV | s:MOV AX,word ptr [BX + 0x1b3] |
| 7745 | s:1390:1850 | s:0346f2 | s:ADD | s:ADD AX,word ptr [BP + -0xe] |
| 7746 | s:1390:1853 | s:ffb7b501 | s:PUSH | s:PUSH word ptr [BX + 0x1b5] |
| 7747 | s:1390:1857 | s:50 | s:PUSH | s:PUSH AX |
| 7748 | s:1390:1858 | s:1e | s:PUSH | s:PUSH DS |
| 7749 | s:1390:1859 | s:68f520 | s:PUSH | s:PUSH 0x20f5 |
| 7750 | s:1390:185c | s:9a92360010 | s:CALLF | s:CALLF 0x1000:3692 |
| 7751 | s:1390:1861 | s:83c40a | s:ADD | s:ADD SP,0xa |
| 7752 | s:1390:1864 | s:0bc0 | s:OR | s:OR AX,AX |
| 7753 | s:1390:1866 | s:7528 | s:JNZ | s:JNZ 0x1000:5190 |
| 7754 | s:1390:1868 | s:a1fe00 | s:MOV | s:MOV AX,[0xfe] |
| 7755 | s:1390:186b | s:a32f22 | s:MOV | s:MOV [0x222f],AX |
| 7756 | s:1390:186e | s:a12f22 | s:MOV | s:MOV AX,[0x222f] |
| 7757 | s:1390:1871 | s:03063122 | s:ADD | s:ADD AX,word ptr [0x2231] |
| 7758 | s:1390:1875 | s:3b063322 | s:CMP | s:CMP AX,word ptr [0x2233] |
| 7759 | s:1390:1879 | s:7c0a | s:JL | s:JL 0x1000:5185 |
| 7760 | s:1390:187b | s:a13322 | s:MOV | s:MOV AX,[0x2233] |
| 7761 | s:1390:187e | s:2b063122 | s:SUB | s:SUB AX,word ptr [0x2231] |
| 7762 | s:1390:1882 | s:a32f22 | s:MOV | s:MOV [0x222f],AX |
| 7763 | s:1390:1885 | s:a13322 | s:MOV | s:MOV AX,[0x2233] |
| 7764 | s:1390:1888 | s:050a00 | s:ADD | s:ADD AX,0xa |
| 7765 | s:1390:188b | s:a3fe00 | s:MOV | s:MOV [0xfe],AX |
| 7766 | s:1390:188e | s:eb22 | s:JMP | s:JMP 0x1000:51b2 |
| 7767 | s:1390:1890 | s:ff46f2 | s:INC | s:INC word ptr [BP + -0xe] |
| 7768 | s:1390:1893 | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7769 | s:1390:1897 | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7770 | s:1390:189a | s:ffb7b501 | s:PUSH | s:PUSH word ptr [BX + 0x1b5] |
| 7771 | s:1390:189e | s:ffb7b301 | s:PUSH | s:PUSH word ptr [BX + 0x1b3] |
| 7772 | s:1390:18a2 | s:9a3b360010 | s:CALLF | s:CALLF 0x1000:363b |
| 7773 | s:1390:18a7 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7774 | s:1390:18aa | s:3b46f2 | s:CMP | s:CMP AX,word ptr [BP + -0xe] |
| 7775 | s:1390:18ad | s:7603 | s:JBE | s:JBE 0x1000:51b2 |
| 7776 | s:1390:18af | s:e925ff | s:JMP | s:JMP 0x1000:50d7 |
| 7777 | s:1390:18b2 | s:ff06fe00 | s:INC | s:INC word ptr [0xfe] |
| 7778 | s:1390:18b6 | s:a1fe00 | s:MOV | s:MOV AX,[0xfe] |
| 7779 | s:1390:18b9 | s:3b063322 | s:CMP | s:CMP AX,word ptr [0x2233] |
| 7780 | s:1390:18bd | s:7d03 | s:JGE | s:JGE 0x1000:51c2 |
| 7781 | s:1390:18bf | s:e90dff | s:JMP | s:JMP 0x1000:50cf |
| 7782 | s:1390:18c2 | s:6a19 | s:PUSH | s:PUSH 0x19 |
| 7783 | s:1390:18c4 | s:6a28 | s:PUSH | s:PUSH 0x28 |
| 7784 | s:1390:18c6 | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 7785 | s:1390:18cb | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7786 | s:1390:18ce | s:a13322 | s:MOV | s:MOV AX,[0x2233] |
| 7787 | s:1390:18d1 | s:050a00 | s:ADD | s:ADD AX,0xa |
| 7788 | s:1390:18d4 | s:3b06fe00 | s:CMP | s:CMP AX,word ptr [0xfe] |
| 7789 | s:1390:18d8 | s:7e12 | s:JLE | s:JLE 0x1000:51ec |
| 7790 | s:1390:18da | s:1e | s:PUSH | s:PUSH DS |
| 7791 | s:1390:18db | s:687f25 | s:PUSH | s:PUSH 0x257f |
| 7792 | s:1390:18de | s:1e | s:PUSH | s:PUSH DS |
| 7793 | s:1390:18df | s:687925 | s:PUSH | s:PUSH 0x2579 |
| 7794 | s:1390:18e2 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 7795 | s:1390:18e7 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7796 | s:1390:18ea | s:eb10 | s:JMP | s:JMP 0x1000:51fc |
| 7797 | s:1390:18ec | s:1e | s:PUSH | s:PUSH DS |
| 7798 | s:1390:18ed | s:689a25 | s:PUSH | s:PUSH 0x259a |
| 7799 | s:1390:18f0 | s:1e | s:PUSH | s:PUSH DS |
| 7800 | s:1390:18f1 | s:689425 | s:PUSH | s:PUSH 0x2594 |
| 7801 | s:1390:18f4 | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 7802 | s:1390:18f9 | s:83c408 | s:ADD | s:ADD SP,0x8 |
| 7803 | s:1390:18fc | s:ff363b22 | s:PUSH | s:PUSH word ptr [0x223b] |
| 7804 | s:1390:1900 | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 7805 | s:1390:1905 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7806 | s:1390:1908 | s:ff363922 | s:PUSH | s:PUSH word ptr [0x2239] |
| 7807 | s:1390:190c | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 7808 | s:1390:1911 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7809 | s:1390:1914 | s:c746f60000 | s:MOV | s:MOV word ptr [BP + -0xa],0x0 |
| 7810 | s:1390:1919 | s:837ef81b | s:CMP | s:CMP word ptr [BP + -0x8],0x1b |
| 7811 | s:1390:191d | s:7403 | s:JZ | s:JZ 0x1000:5222 |
| 7812 | s:1390:191f | s:e979fa | s:JMP | s:JMP 0x1000:4c9b |
| 7813 | s:1390:1922 | s:c706fe000000 | s:MOV | s:MOV word ptr [0xfe],0x0 |
| 7814 | s:1390:1928 | s:eb1b | s:JMP | s:JMP 0x1000:5245 |
| 7815 | s:1390:192a | s:8b1efe00 | s:MOV | s:MOV BX,word ptr [0xfe] |
| 7816 | s:1390:192e | s:c1e302 | s:SHL | s:SHL BX,0x2 |
| 7817 | s:1390:1931 | s:ffb7b501 | s:PUSH | s:PUSH word ptr [BX + 0x1b5] |
| 7818 | s:1390:1935 | s:ffb7b301 | s:PUSH | s:PUSH word ptr [BX + 0x1b3] |
| 7819 | s:1390:1939 | s:9ad4130010 | s:CALLF | s:CALLF 0x1000:13d4 |
| 7820 | s:1390:193e | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7821 | s:1390:1941 | s:ff06fe00 | s:INC | s:INC word ptr [0xfe] |
| 7822 | s:1390:1945 | s:a1fe00 | s:MOV | s:MOV AX,[0xfe] |
| 7823 | s:1390:1948 | s:3b063322 | s:CMP | s:CMP AX,word ptr [0x2233] |
| 7824 | s:1390:194c | s:7cdc | s:JL | s:JL 0x1000:522a |
| 7825 | s:1390:194e | s:16 | s:PUSH | s:PUSH SS |
| 7826 | s:1390:194f | s:8d46c6 | s:LEA | s:LEA AX,[BP + -0x3a] |
| 7827 | s:1390:1952 | s:50 | s:PUSH | s:PUSH AX |
| 7828 | s:1390:1953 | s:9af0270010 | s:CALLF | s:CALLF 0x1000:27f0 |
| 7829 | s:1390:1958 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7830 | s:1390:195b | s:8946fe | s:MOV | s:MOV word ptr [BP + -0x2],AX |
| 7831 | s:1390:195e | s:837efe00 | s:CMP | s:CMP word ptr [BP + -0x2],0x0 |
| 7832 | s:1390:1962 | s:7503 | s:JNZ | s:JNZ 0x1000:5267 |
| 7833 | s:1390:1964 | s:e9a5f7 | s:JMP | s:JMP 0x1000:4a0c |
| 7834 | s:1390:1967 | s:6a19 | s:PUSH | s:PUSH 0x19 |
| 7835 | s:1390:1969 | s:6a01 | s:PUSH | s:PUSH 0x1 |
| 7836 | s:1390:196b | s:9a65180010 | s:CALLF | s:CALLF 0x1000:1865 |
| 7837 | s:1390:1970 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7838 | s:1390:1973 | s:6a07 | s:PUSH | s:PUSH 0x7 |
| 7839 | s:1390:1975 | s:9afe0d0010 | s:CALLF | s:CALLF 0x1000:0dfe |
| 7840 | s:1390:197a | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7841 | s:1390:197d | s:6a00 | s:PUSH | s:PUSH 0x0 |
| 7842 | s:1390:197f | s:9a130e0010 | s:CALLF | s:CALLF 0x1000:0e13 |
| 7843 | s:1390:1984 | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7844 | s:1390:1987 | s:1e | s:PUSH | s:PUSH DS |
| 7845 | s:1390:1988 | s:689c25 | s:PUSH | s:PUSH 0x259c |
| 7846 | s:1390:198b | s:9a7c0f0010 | s:CALLF | s:CALLF 0x1000:0f7c |
| 7847 | s:1390:1990 | s:83c404 | s:ADD | s:ADD SP,0x4 |
| 7848 | s:1390:1993 | s:6a02 | s:PUSH | s:PUSH 0x2 |
| 7849 | s:1390:1995 | s:9a4d110010 | s:CALLF | s:CALLF 0x1000:114d |
| 7850 | s:1390:199a | s:83c402 | s:ADD | s:ADD SP,0x2 |
| 7851 | s:1390:199d | s:0e | s:PUSH | s:PUSH CS |
| 7852 | s:1390:199e | s:e851f6 | s:CALL | s:CALL 0x1000:48f2 |
| 7853 | s:1390:19a1 | s:5e | s:POP | s:POP SI |
| 7854 | s:1390:19a2 | s:c9 | s:LEAVE | s:LEAVE |
| 7855 | s:1390:19a3 | s:cb | s:RETF | s:RETF |
