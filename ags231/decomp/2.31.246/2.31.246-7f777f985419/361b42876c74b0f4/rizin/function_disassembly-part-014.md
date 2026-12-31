# function_disassembly (part 15)

> Records: 6. Typed cells: s string, i integer, f number, b boolean, z null, m missing, o object, a array.

| Record | argv | batch_index | parsed | returncode | status | stderr | stdout |
|---|---|---|---|---|---|---|---|
| 1629 | a:133 | i:50 | o:4 | i:0 | s:ok | s: | s:{"addr": 1009224, "name": "fcn.000f6648", "ops": [{"bytes": "55", "disasm": "push ebp", "esil": "ebp,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "flags": ["fcn.000f6648"], "offset": 1009224, "opcode": "push ebp", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468, "xrefs_to": [{"addr": 1006072, "type": "CALL"}]}, {"bytes": "89e5", "disasm": "mov ebp, esp", "esil": "esp,ebp,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009225, "opcode": "mov ebp, esp", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "83ec0c", "disasm": "sub esp, 0x0c", "esil": "12,esp,-=,12,0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009227, "opcode": "sub esp, 0x0c", "refptr": false, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18, "val": 12}, {"bytes": "57", "disasm": "push edi", "esil": "edi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009230, "opcode": "push edi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "56", "disasm": "push esi", "esil": "esi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009231, "opcode": "push esi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "53", "disasm": "push ebx", "esil": "ebx,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009232, "opcode": "push ebx", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "8b5d08", "disasm": "mov ebx, dword [arg_4h]", "esil": "0x8,ebp,+,[4],ebx,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009233, "opcode": "mov ebx, dword [ebp+0x08]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "31f6", "disasm": "xor esi, esi", "esil": "esi,esi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009236, "opcode": "xor esi, esi", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "d9ee", "disasm": "fldz", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009238, "opcode": "fldz", "refptr": false, "reloc": false, "size": 2, "type": "load", "type2_num": 0, "type_num": 32}, {"bytes": "c745f801000000", "disasm": "mov dword [var_ch], 0x01", "esil": "1,0x8,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009625, "offset": 1009240, "opcode": "mov dword [ebp-0x08], 0x01", "refptr": true, "reloc": false, "size": 7, "type": "mov", "type2_num": 0, "type_num": 268435465, "val": 1}, {"bytes": "c745fc00000000", "disasm": "mov dword [var_8h], 0x00", "esil": "0,0x4,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009625, "offset": 1009247, "opcode": "mov dword [ebp-0x04], 0x00", "refptr": true, "reloc": false, "size": 7, "type": "mov", "type2_num": 0, "type_num": 268435465, "val": 0}, {"bytes": "31d2", "disasm": "xor edx, edx", "esil": "edx,edx,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009254, "opcode": "xor edx, edx", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "c745f401000000", "disasm": "mov dword [var_10h], 0x01", "esil": "1,0xc,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009625, "offset": 1009256, "opcode": "mov dword [ebp-0x0c], 0x01", "refptr": true, "reloc": false, "size": 7, "type": "mov", "type2_num": 0, "type_num": 268435465, "val": 1}, {"bytes": "803b00", "disasm": "cmp byte [ebx], 0x00", "esil": "0,ebx,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,0,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009263, "opcode": "cmp byte [ebx], 0x00", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 0}, {"bytes": "7413", "disasm": "jz 0xf6687", "esil": "zf,?{,1009287,eip,=,}", "fail": 1009268, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009287, "offset": 1009266, "opcode": "jz 0xf6687", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "0fb603", "disasm": "movzx eax, byte [ebx]", "esil": "ebx,[1],eax,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009268, "opcode": "movzx eax, byte [ebx]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "f60445b3bc170001", "disasm": "test byte [eax*2+0x17bcb3], 0x01", "esil": "0,1,0x17bcb3,eax,2,*,+,[1],&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009624, "offset": 1009271, "opcode": "test byte [eax*2+0x17bcb3], 0x01", "refptr": true, "reloc": false, "size": 8, "type": "acmp", "type2_num": 0, "type_num": 16, "val": 1}, {"bytes": "7406", "disasm": "jz 0xf6687", "esil": "zf,?{,1009287,eip,=,}", "fail": 1009281, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009287, "offset": 1009279, "opcode": "jz 0xf6687", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "43", "disasm": "inc ebx", "esil": "ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009281, "opcode": "inc ebx", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "803b00", "disasm": "cmp byte [ebx], 0x00", "esil": "0,ebx,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,0,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009282, "opcode": "cmp byte [ebx], 0x00", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 0}, {"bytes": "75ed", "disasm": "jnz 0xf6674", "esil": "zf,!,?{,1009268,eip,=,}", "fail": 1009287, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009268, "offset": 1009285, "opcode": "jnz 0xf6674", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "8a03", "disasm": "mov al, byte [ebx]", "esil": "ebx,[1],al,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009287, "opcode": "mov al, byte [ebx]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "3c2b", "disasm": "cmp al, 0x2b", "esil": "43,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,43,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009289, "opcode": "cmp al, 0x2b", "ptr": 43, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 43}, {"bytes": "740b", "disasm": "jz 0xf6698", "esil": "zf,?{,1009304,eip,=,}", "fail": 1009293, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009304, "offset": 1009291, "opcode": "jz 0xf6698", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "3c2d", "disasm": "cmp al, 0x2d", "esil": "45,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,45,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009293, "opcode": "cmp al, 0x2d", "ptr": 45, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 45}, {"bytes": "7508", "disasm": "jnz 0xf6699", "esil": "zf,!,?{,1009305,eip,=,}", "fail": 1009297, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009305, "offset": 1009295, "opcode": "jnz 0xf6699", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "c745f8ffffffff", "disasm": "mov dword [var_ch], 0xffffffff", "esil": "4294967295,0x8,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009625, "offset": 1009297, "opcode": "mov dword [ebp-0x08], 0xffffffff", "ptr": 4294967295, "refptr": true, "reloc": false, "size": 7, "type": "mov", "type2_num": 0, "type_num": 268435465, "val": 4294967295}, {"bytes": "43", "disasm": "inc ebx", "esil": "ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009304, "opcode": "inc ebx", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "8a0b", "disasm": "mov cl, byte [ebx]", "esil": "ebx,[1],cl,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009305, "opcode": "mov cl, byte [ebx]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "88c8", "disasm": "mov al, cl", "esil": "cl,al,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009307, "opcode": "mov al, cl", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "04d0", "disasm": "add al, 0xd0", "esil": "208,al,+=,7,$o,of,:=,7,$s,sf,:=,$z,zf,:=,7,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009309, "opcode": "add al, 0xd0", "ptr": 208, "refptr": false, "reloc": false, "size": 2, "type": "add", "type2_num": 0, "type_num": 17, "val": 208}, {"bytes": "3c09", "disasm": "cmp al, 0x09", "esil": "9,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,9,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009311, "opcode": "cmp al, 0x09", "ptr": 9, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 9}, {"bytes": "772c", "disasm": "jnbe 0xf66cf", "esil": "cf,zf,\|,!,?{,1009359,eip,=,}", "fail": 1009315, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009359, "offset": 1009313, "opcode": "jnbe 0xf66cf", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "db2d30660f00", "disasm": "fld tbyte [0xf6630]", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009626, "offset": 1009315, "opcode": "fld tbyte [0xf6630]", "refptr": false, "reloc": false, "size": 6, "type": "load", "type2_num": 0, "type_num": 32}, {"bytes": "eb03", "disasm": "jmp 0xf66ae", "esil": "0x1e66ae,eip,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009326, "offset": 1009321, "opcode": "jmp 0xf66ae", "refptr": false, "reloc": false, "size": 2, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1009326, "type": "CODE"}]}, {"bytes": "d9c9", "disasm": "fxch st1", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009324, "opcode": "fxch st1", "refptr": false, "reloc": false, "size": 2, "type": "store", "type2_num": 0, "type_num": 31}, {"bytes": "83ce01", "disasm": "or esi, 0x01", "esil": "1,esi,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009326, "opcode": "or esi, 0x01", "refptr": false, "reloc": false, "size": 3, "type": "or", "type2_num": 0, "type_num": 26, "val": 1, "xrefs_to": [{"addr": 1009321, "type": "CODE"}]}, {"bytes": "dcc9", "disasm": "fmul st1, st0", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009329, "opcode": "fmul st1, st0", "refptr": false, "reloc": false, "size": 2, "type": "mul", "type2_num": 0, "type_num": 20}, {"bytes": "d9c9", "disasm": "fxch st1", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009331, "opcode": "fxch st1", "refptr": false, "reloc": false, "size": 2, "type": "store", "type2_num": 0, "type_num": 31}, {"bytes": "0fbec1", "disasm": "movsx eax, cl", "esil": "8,cl,~,eax,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009333, "opcode": "movsx eax, cl", "refptr": false, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "83c0d0", "disasm": "add eax, 0xffffffd0", "esil": "4294967248,eax,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009336, "opcode": "add eax, 0xffffffd0", "ptr": 4294967248, "refptr": false, "reloc": false, "size": 3, "type": "add", "type2_num": 0, "type_num": 17, "val": 4294967248}, {"bytes": "50", "disasm": "push eax", "esil": "eax,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009339, "opcode": "push eax", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "da0424", "disasm": "fiadd dword [esp]", "esil": "", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009340, "opcode": "fiadd dword [esp]", "refptr": false, "reloc": false, "size": 3, "type": "null", "type2_num": 0, "type_num": 0}, {"bytes": "83c404", "disasm": "add esp, 0x04", "esil": "4,esp,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009343, "opcode": "add esp, 0x04", "refptr": false, "reloc": false, "size": 3, "type": "add", "type2_num": 0, "type_num": 17, "val": 4}, {"bytes": "43", "disasm": "inc ebx", "esil": "ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009346, "opcode": "inc ebx", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "8a0b", "disasm": "mov cl, byte [ebx]", "esil": "ebx,[1],cl,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009347, "opcode": "mov cl, byte [ebx]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "88c8", "disasm": "mov al, cl", "esil": "cl,al,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009349, "opcode": "mov al, cl", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "04d0", "disasm": "add al, 0xd0", "esil": "208,al,+=,7,$o,of,:=,7,$s,sf,:=,$z,zf,:=,7,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009351, "opcode": "add al, 0xd0", "ptr": 208, "refptr": false, "reloc": false, "size": 2, "type": "add", "type2_num": 0, "type_num": 17, "val": 208}, {"bytes": "3c09", "disasm": "cmp al, 0x09", "esil": "9,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,9,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009353, "opcode": "cmp al, 0x09", "ptr": 9, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 9}, {"bytes": "76df", "disasm": "jbe 0xf66ac", "esil": "zf,cf,\|,?{,1009324,eip,=,}", "fail": 1009357, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009324, "offset": 1009355, "opcode": "jbe 0xf66ac", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "ddd9", "disasm": "fstp st1", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009357, "opcode": "fstp st1", "refptr": false, "reloc": false, "size": 2, "type": "store", "type2_num": 0, "type_num": 31}, {"bytes": "803b2e", "disasm": "cmp byte [ebx], 0x2e", "esil": "46,ebx,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,46,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009359, "opcode": "cmp byte [ebx], 0x2e", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 46}, {"bytes": "753a", "disasm": "jnz 0xf670e", "esil": "zf,!,?{,1009422,eip,=,}", "fail": 1009364, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009422, "offset": 1009362, "opcode": "jnz 0xf670e", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "43", "disasm": "inc ebx", "esil": "ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009364, "opcode": "inc ebx", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "8a0b", "disasm": "mov cl, byte [ebx]", "esil": "ebx,[1],cl,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009365, "opcode": "mov cl, byte [ebx]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "88c8", "disasm": "mov al, cl", "esil": "cl,al,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009367, "opcode": "mov al, cl", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "04d0", "disasm": "add al, 0xd0", "esil": "208,al,+=,7,$o,of,:=,7,$s,sf,:=,$z,zf,:=,7,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009369, "opcode": "add al, 0xd0", "ptr": 208, "refptr": false, "reloc": false, "size": 2, "type": "add", "type2_num": 0, "type_num": 17, "val": 208}, {"bytes": "3c09", "disasm": "cmp al, 0x09", "esil": "9,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,9,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009371, "opcode": "cmp al, 0x09", "ptr": 9, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 9}, {"bytes": "772f", "disasm": "jnbe 0xf670e", "esil": "cf,zf,\|,!,?{,1009422,eip,=,}", "fail": 1009375, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009422, "offset": 1009373, "opcode": "jnbe 0xf670e", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "db2d30660f00", "disasm": "fld tbyte [0xf6630]", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009626, "offset": 1009375, "opcode": "fld tbyte [0xf6630]", "refptr": false, "reloc": false, "size": 6, "type": "load", "type2_num": 0, "type_num": 32}, {"bytes": "eb03", "disasm": "jmp 0xf66ea", "esil": "0x1e66ea,eip,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009386, "offset": 1009381, "opcode": "jmp 0xf66ea", "refptr": false, "reloc": false, "size": 2, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1009386, "type": "CODE"}]}, {"bytes": "d9c9", "disasm": "fxch st1", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009384, "opcode": "fxch st1", "refptr": false, "reloc": false, "size": 2, "type": "store", "type2_num": 0, "type_num": 31}, {"bytes": "83ce02", "disasm": "or esi, 0x02", "esil": "2,esi,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009386, "opcode": "or esi, 0x02", "refptr": false, "reloc": false, "size": 3, "type": "or", "type2_num": 0, "type_num": 26, "val": 2, "xrefs_to": [{"addr": 1009381, "type": "CODE"}]}, {"bytes": "dcc9", "disasm": "fmul st1, st0", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009389, "opcode": "fmul st1, st0", "refptr": false, "reloc": false, "size": 2, "type": "mul", "type2_num": 0, "type_num": 20}, {"bytes": "d9c9", "disasm": "fxch st1", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009391, "opcode": "fxch st1", "refptr": false, "reloc": false, "size": 2, "type": "store", "type2_num": 0, "type_num": 31}, {"bytes": "0fbec1", "disasm": "movsx eax, cl", "esil": "8,cl,~,eax,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009393, "opcode": "movsx eax, cl", "refptr": false, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "83c0d0", "disasm": "add eax, 0xffffffd0", "esil": "4294967248,eax,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009396, "opcode": "add eax, 0xffffffd0", "ptr": 4294967248, "refptr": false, "reloc": false, "size": 3, "type": "add", "type2_num": 0, "type_num": 17, "val": 4294967248}, {"bytes": "50", "disasm": "push eax", "esil": "eax,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009399, "opcode": "push eax", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "da0424", "disasm": "fiadd dword [esp]", "esil": "", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009400, "opcode": "fiadd dword [esp]", "refptr": false, "reloc": false, "size": 3, "type": "null", "type2_num": 0, "type_num": 0}, {"bytes": "83c404", "disasm": "add esp, 0x04", "esil": "4,esp,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009403, "opcode": "add esp, 0x04", "refptr": false, "reloc": false, "size": 3, "type": "add", "type2_num": 0, "type_num": 17, "val": 4}, {"bytes": "43", "disasm": "inc ebx", "esil": "ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009406, "opcode": "inc ebx", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "ff45fc", "disasm": "inc dword [var_8h]", "esil": "0x4,ebp,-,++=[4],31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009407, "opcode": "inc dword [ebp-0x04]", "refptr": false, "reloc": false, "size": 3, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "8a0b", "disasm": "mov cl, byte [ebx]", "esil": "ebx,[1],cl,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009410, "opcode": "mov cl, byte [ebx]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "88c8", "disasm": "mov al, cl", "esil": "cl,al,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009412, "opcode": "mov al, cl", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "04d0", "disasm": "add al, 0xd0", "esil": "208,al,+=,7,$o,of,:=,7,$s,sf,:=,$z,zf,:=,7,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009414, "opcode": "add al, 0xd0", "ptr": 208, "refptr": false, "reloc": false, "size": 2, "type": "add", "type2_num": 0, "type_num": 17, "val": 208}, {"bytes": "3c09", "disasm": "cmp al, 0x09", "esil": "9,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,9,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009416, "opcode": "cmp al, 0x09", "ptr": 9, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 9}, {"bytes": "76dc", "disasm": "jbe 0xf66e8", "esil": "zf,cf,\|,?{,1009384,eip,=,}", "fail": 1009420, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009384, "offset": 1009418, "opcode": "jbe 0xf66e8", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "ddd9", "disasm": "fstp st1", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009420, "opcode": "fstp st1", "refptr": false, "reloc": false, "size": 2, "type": "store", "type2_num": 0, "type_num": 31}, {"bytes": "85f6", "disasm": "test esi, esi", "esil": "0,esi,esi,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009422, "opcode": "test esi, esi", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "7516", "disasm": "jnz 0xf6728", "esil": "zf,!,?{,1009448,eip,=,}", "fail": 1009426, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009448, "offset": 1009424, "opcode": "jnz 0xf6728", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "ddd8", "disasm": "fstp st0", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009426, "opcode": "fstp st0", "refptr": false, "reloc": false, "size": 2, "type": "store", "type2_num": 0, "type_num": 31}, {"bytes": "837d0c00", "disasm": "cmp dword [arg_8h], 0x00", "esil": "0,0xc,ebp,+,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009628, "offset": 1009428, "opcode": "cmp dword [ebp+0x0c], 0x00", "refptr": true, "reloc": false, "size": 4, "type": "cmp", "type2_num": 0, "type_num": 268435471, "val": 0}, {"bytes": "7405", "disasm": "jz 0xf671f", "esil": "zf,?{,1009439,eip,=,}", "fail": 1009434, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009439, "offset": 1009432, "opcode": "jz 0xf671f", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "8b7d0c", "disasm": "mov edi, dword [arg_8h]", "esil": "0xc,ebp,+,[4],edi,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009434, "opcode": "mov edi, dword [ebp+0x0c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "891f", "disasm": "mov dword [edi], ebx", "esil": "ebx,edi,=[4]", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009437, "opcode": "mov dword [edi], ebx", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d9ee", "disasm": "fldz", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009439, "opcode": "fldz", "refptr": false, "reloc": false, "size": 2, "type": "load", "type2_num": 0, "type_num": 32}, {"bytes": "e9b2000000", "disasm": "jmp 0xf67d8", "esil": "0x1e67d8,eip,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009627, "jump": 1009624, "offset": 1009441, "opcode": "jmp 0xf67d8", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1009624, "type": "CODE"}]}, {"bytes": "8a03", "disasm": "mov al, byte [ebx]", "esil": "ebx,[1],al,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009448, "opcode": "mov al, byte [ebx]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "3c65", "disasm": "cmp al, 0x65", "esil": "101,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,101,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009450, "opcode": "cmp al, 0x65", "ptr": 101, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 101}, {"bytes": "7404", "disasm": "jz 0xf6732", "esil": "zf,?{,1009458,eip,=,}", "fail": 1009454, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009458, "offset": 1009452, "opcode": "jz 0xf6732", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "3c45", "disasm": "cmp al, 0x45", "esil": "69,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,69,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009454, "opcode": "cmp al, 0x45", "ptr": 69, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 69}, {"bytes": "752d", "disasm": "jnz 0xf675f", "esil": "zf,!,?{,1009503,eip,=,}", "fail": 1009458, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009503, "offset": 1009456, "opcode": "jnz 0xf675f", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "43", "disasm": "inc ebx", "esil": "ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009458, "opcode": "inc ebx", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "8a03", "disasm": "mov al, byte [ebx]", "esil": "ebx,[1],al,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009459, "opcode": "mov al, byte [ebx]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "3c2b", "disasm": "cmp al, 0x2b", "esil": "43,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,43,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009461, "opcode": "cmp al, 0x2b", "ptr": 43, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 43}, {"bytes": "741b", "disasm": "jz 0xf6754", "esil": "zf,?{,1009492,eip,=,}", "fail": 1009465, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009492, "offset": 1009463, "opcode": "jz 0xf6754", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "3c2d", "disasm": "cmp al, 0x2d", "esil": "45,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,45,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009465, "opcode": "cmp al, 0x2d", "ptr": 45, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 45}, {"bytes": "7518", "disasm": "jnz 0xf6755", "esil": "zf,!,?{,1009493,eip,=,}", "fail": 1009469, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009493, "offset": 1009467, "opcode": "jnz 0xf6755", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "43", "disasm": "inc ebx", "esil": "ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009469, "opcode": "inc ebx", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "c745f4ffffffff", "disasm": "mov dword [var_10h], 0xffffffff", "esil": "4294967295,0xc,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009625, "offset": 1009470, "opcode": "mov dword [ebp-0x0c], 0xffffffff", "ptr": 4294967295, "refptr": true, "reloc": false, "size": 7, "type": "mov", "type2_num": 0, "type_num": 268435465, "val": 4294967295}, {"bytes": "eb0e", "disasm": "jmp 0xf6755", "esil": "0x1e6755,eip,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009493, "offset": 1009477, "opcode": "jmp 0xf6755", "refptr": false, "reloc": false, "size": 2, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1009493, "type": "CODE"}]}, {"bytes": "8d04d2", "disasm": "lea eax, dword [edx+edx*8]", "esil": "edx,8,*,edx,+,eax,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009480, "opcode": "lea eax, dword [edx+edx*8]", "refptr": true, "reloc": false, "size": 3, "type": "lea", "type2_num": 0, "type_num": 33}, {"bytes": "8d5410d0", "disasm": "lea edx, dword [eax+edx*1-0x30]", "esil": "0x30,edx,eax,+,-,edx,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009628, "offset": 1009483, "opcode": "lea edx, dword [eax+edx*1-0x30]", "refptr": true, "reloc": false, "size": 4, "type": "lea", "type2_num": 0, "type_num": 33}, {"bytes": "0fbec1", "disasm": "movsx eax, cl", "esil": "8,cl,~,eax,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009487, "opcode": "movsx eax, cl", "refptr": false, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "01c2", "disasm": "add edx, eax", "esil": "eax,edx,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009490, "opcode": "add edx, eax", "refptr": false, "reloc": false, "size": 2, "type": "add", "type2_num": 0, "type_num": 17}, {"bytes": "43", "disasm": "inc ebx", "esil": "ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009492, "opcode": "inc ebx", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "8a0b", "disasm": "mov cl, byte [ebx]", "esil": "ebx,[1],cl,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009493, "opcode": "mov cl, byte [ebx]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9, "xrefs_to": [{"addr": 1009477, "type": "CODE"}]}, {"bytes": "88c8", "disasm": "mov al, cl", "esil": "cl,al,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009495, "opcode": "mov al, cl", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "04d0", "disasm": "add al, 0xd0", "esil": "208,al,+=,7,$o,of,:=,7,$s,sf,:=,$z,zf,:=,7,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009497, "opcode": "add al, 0xd0", "ptr": 208, "refptr": false, "reloc": false, "size": 2, "type": "add", "type2_num": 0, "type_num": 17, "val": 208}, {"bytes": "3c09", "disasm": "cmp al, 0x09", "esil": "9,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,9,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009499, "opcode": "cmp al, 0x09", "ptr": 9, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 9}, {"bytes": "76e9", "disasm": "jbe 0xf6748", "esil": "zf,cf,\|,?{,1009480,eip,=,}", "fail": 1009503, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009480, "offset": 1009501, "opcode": "jbe 0xf6748", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "837df400", "disasm": "cmp dword [var_10h], 0x00", "esil": "0,0xc,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009628, "offset": 1009503, "opcode": "cmp dword [ebp-0x0c], 0x00", "refptr": true, "reloc": false, "size": 4, "type": "cmp", "type2_num": 0, "type_num": 268435471, "val": 0}, {"bytes": "7d05", "disasm": "jnl 0xf676a", "esil": "of,!,sf,^,?{,1009514,eip,=,}", "fail": 1009509, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009514, "offset": 1009507, "opcode": "jnl 0xf676a", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "f75df4", "disasm": "neg dword [var_10h]", "esil": "0xc,ebp,-,[4],!,!,cf,:=,0xc,ebp,-,[4],0xffffffff,^,1,+,0xc,ebp,-,=[4],$z,zf,:=,0,of,:=,31,$s,sf,:=,31,$o,pf,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009509, "opcode": "neg dword [ebp-0x0c]", "refptr": false, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18}, {"bytes": "f7da", "disasm": "neg edx", "esil": "edx,!,!,cf,:=,edx,0xffffffff,^,1,+,edx,=,$z,zf,:=,0,of,:=,31,$s,sf,:=,31,$o,pf,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009512, "opcode": "neg edx", "refptr": false, "reloc": false, "size": 2, "type": "sub", "type2_num": 0, "type_num": 18}, {"bytes": "2b55fc", "disasm": "sub edx, dword [var_8h]", "esil": "0x4,ebp,-,[4],edx,-=,0x4,ebp,-,[4],0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009514, "opcode": "sub edx, dword [ebp-0x04]", "refptr": true, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18}, {"bytes": "81fa00f0ffff", "disasm": "cmp edx, 0xfffff000", "esil": "4294963200,edx,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,4294963200,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009626, "offset": 1009517, "opcode": "cmp edx, 0xfffff000", "ptr": 4294963200, "refptr": false, "reloc": false, "size": 6, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 4294963200}, {"bytes": "7d0e", "disasm": "jnl 0xf6783", "esil": "of,!,sf,^,?{,1009539,eip,=,}", "fail": 1009525, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009539, "offset": 1009523, "opcode": "jnl 0xf6783", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "db2d3c660f00", "disasm": "fld tbyte [0xf663c]", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009626, "offset": 1009525, "opcode": "fld tbyte [0xf663c]", "refptr": false, "reloc": false, "size": 6, "type": "load", "type2_num": 0, "type_num": 32}, {"bytes": "dec9", "disasm": "fmulp st1, st0", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009531, "opcode": "fmulp st1, st0", "refptr": false, "reloc": false, "size": 2, "type": "mul", "type2_num": 0, "type_num": 20}, {"bytes": "81c200080000", "disasm": "add edx, 0x800", "esil": "2048,edx,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009626, "offset": 1009533, "opcode": "add edx, 0x800", "ptr": 2048, "refptr": false, "reloc": false, "size": 6, "type": "add", "type2_num": 0, "type_num": 17, "val": 2048}, {"bytes": "85d2", "disasm": "test edx, edx", "esil": "0,edx,edx,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009539, "opcode": "test edx, edx", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "7d05", "disasm": "jnl 0xf678c", "esil": "of,!,sf,^,?{,1009548,eip,=,}", "fail": 1009543, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009548, "offset": 1009541, "opcode": "jnl 0xf678c", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "f7da", "disasm": "neg edx", "esil": "edx,!,!,cf,:=,edx,0xffffffff,^,1,+,edx,=,$z,zf,:=,0,of,:=,31,$s,sf,:=,31,$o,pf,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009543, "opcode": "neg edx", "refptr": false, "reloc": false, "size": 2, "type": "sub", "type2_num": 0, "type_num": 18}, {"bytes": "f75df4", "disasm": "neg dword [var_10h]", "esil": "0xc,ebp,-,[4],!,!,cf,:=,0xc,ebp,-,[4],0xffffffff,^,1,+,0xc,ebp,-,=[4],$z,zf,:=,0,of,:=,31,$s,sf,:=,31,$o,pf,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009545, "opcode": "neg dword [ebp-0x0c]", "refptr": false, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18}, {"bytes": "81faff1f0000", "disasm": "cmp edx, 0x1fff", "esil": "8191,edx,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,8191,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009626, "offset": 1009548, "opcode": "cmp edx, 0x1fff", "ptr": 8191, "refptr": false, "reloc": false, "size": 6, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 8191, "xrefs_from": [{"addr": 8191, "type": "DATA"}]}, {"bytes": "7e05", "disasm": "jle 0xf6799", "esil": "of,sf,^,zf,\|,?{,1009561,eip,=,}", "fail": 1009556, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009561, "offset": 1009554, "opcode": "jle 0xf6799", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "baff1f0000", "disasm": "mov edx, 0x1fff", "esil": "8191,edx,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009627, "offset": 1009556, "opcode": "mov edx, 0x1fff", "ptr": 8191, "refptr": false, "reloc": false, "size": 5, "type": "mov", "type2_num": 0, "type_num": 9, "val": 8191, "xrefs_from": [{"addr": 8191, "type": "DATA"}]}, {"bytes": "85d2", "disasm": "test edx, edx", "esil": "0,edx,edx,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009561, "opcode": "test edx, edx", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "742d", "disasm": "jz 0xf67ca", "esil": "zf,?{,1009610,eip,=,}", "fail": 1009565, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009610, "offset": 1009563, "opcode": "jz 0xf67ca", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "d9e8", "disasm": "fld1", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009565, "opcode": "fld1", "refptr": false, "reloc": false, "size": 2, "type": "load", "type2_num": 0, "type_num": 32}, {"bytes": "31c0", "disasm": "xor eax, eax", "esil": "eax,eax,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009567, "opcode": "xor eax, eax", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "8d7600", "disasm": "lea esi, dword [esi]", "esil": "esi,esi,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009569, "opcode": "lea esi, dword [esi]", "refptr": true, "reloc": false, "size": 3, "type": "lea", "type2_num": 0, "type_num": 33}, {"bytes": "f6c201", "disasm": "test dl, 0x01", "esil": "0,1,dl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009572, "opcode": "test dl, 0x01", "ptr": 1, "refptr": false, "reloc": false, "size": 3, "type": "acmp", "type2_num": 0, "type_num": 16, "val": 1}, {"bytes": "7408", "disasm": "jz 0xf67b1", "esil": "zf,?{,1009585,eip,=,}", "fail": 1009577, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009585, "offset": 1009575, "opcode": "jz 0xf67b1", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "dba890d61700", "disasm": "fld tbyte [eax+0x17d690]", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009626, "offset": 1009577, "opcode": "fld tbyte [eax+0x17d690]", "refptr": false, "reloc": false, "size": 6, "type": "load", "type2_num": 0, "type_num": 32}, {"bytes": "dec9", "disasm": "fmulp st1, st0", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009583, "opcode": "fmulp st1, st0", "refptr": false, "reloc": false, "size": 2, "type": "mul", "type2_num": 0, "type_num": 20}, {"bytes": "c1fa01", "disasm": "sar edx, 0x01", "esil": "0,cf,:=,1,1,-,1,<<,edx,&,?{,1,cf,:=,},1,edx,>>>>,edx,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009585, "opcode": "sar edx, 0x01", "refptr": false, "reloc": false, "size": 3, "type": "sar", "type2_num": 0, "type_num": 25}, {"bytes": "83c00c", "disasm": "add eax, 0x0c", "esil": "12,eax,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009588, "opcode": "add eax, 0x0c", "ptr": 12, "refptr": false, "reloc": false, "size": 3, "type": "add", "type2_num": 0, "type_num": 17, "val": 12}, {"bytes": "85d2", "disasm": "test edx, edx", "esil": "0,edx,edx,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009591, "opcode": "test edx, edx", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "75e9", "disasm": "jnz 0xf67a4", "esil": "zf,!,?{,1009572,eip,=,}", "fail": 1009595, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009572, "offset": 1009593, "opcode": "jnz 0xf67a4", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "837df400", "disasm": "cmp dword [var_10h], 0x00", "esil": "0,0xc,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009628, "offset": 1009595, "opcode": "cmp dword [ebp-0x0c], 0x00", "refptr": true, "reloc": false, "size": 4, "type": "cmp", "type2_num": 0, "type_num": 268435471, "val": 0}, {"bytes": "7e07", "disasm": "jle 0xf67c8", "esil": "of,sf,^,zf,\|,?{,1009608,eip,=,}", "fail": 1009601, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009608, "offset": 1009599, "opcode": "jle 0xf67c8", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "dec9", "disasm": "fmulp st1, st0", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009601, "opcode": "fmulp st1, st0", "refptr": false, "reloc": false, "size": 2, "type": "mul", "type2_num": 0, "type_num": 20}, {"bytes": "eb05", "disasm": "jmp 0xf67ca", "esil": "0x1e67ca,eip,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009610, "offset": 1009603, "opcode": "jmp 0xf67ca", "refptr": false, "reloc": false, "size": 2, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1009610, "type": "CODE"}]}, {"bytes": "def9", "disasm": "fdivp st1, st0", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009608, "opcode": "fdivp st1, st0", "refptr": false, "reloc": false, "size": 2, "type": "div", "type2_num": 0, "type_num": 21}, {"bytes": "837d0c00", "disasm": "cmp dword [arg_8h], 0x00", "esil": "0,0xc,ebp,+,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009628, "offset": 1009610, "opcode": "cmp dword [ebp+0x0c], 0x00", "refptr": true, "reloc": false, "size": 4, "type": "cmp", "type2_num": 0, "type_num": 268435471, "val": 0, "xrefs_to": [{"addr": 1009603, "type": "CODE"}]}, {"bytes": "7405", "disasm": "jz 0xf67d5", "esil": "zf,?{,1009621,eip,=,}", "fail": 1009616, "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "jump": 1009621, "offset": 1009614, "opcode": "jz 0xf67d5", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "8b7d0c", "disasm": "mov edi, dword [arg_8h]", "esil": "0xc,ebp,+,[4],edi,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009616, "opcode": "mov edi, dword [ebp+0x0c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "891f", "disasm": "mov dword [edi], ebx", "esil": "ebx,edi,=[4]", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009630, "offset": 1009619, "opcode": "mov dword [edi], ebx", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "da4df8", "disasm": "fimul dword [var_ch]", "esil": "", "family": "fpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009621, "opcode": "fimul dword [ebp-0x08]", "refptr": false, "reloc": false, "size": 3, "type": "mul", "type2_num": 0, "type_num": 20}, {"bytes": "8d65e8", "disasm": "lea esp, dword [var_1ch]", "esil": "0x18,ebp,-,esp,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009629, "offset": 1009624, "opcode": "lea esp, dword [ebp-0x18]", "refptr": true, "reloc": false, "size": 3, "type": "lea", "type2_num": 0, "type_num": 33, "xrefs_to": [{"addr": 1009441, "type": "CODE"}]}, {"bytes": "5b", "disasm": "pop ebx", "esil": "esp,[4],4,esp,+=,ebx,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009627, "opcode": "pop ebx", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "5e", "disasm": "pop esi", "esil": "esp,[4],4,esp,+=,esi,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009628, "opcode": "pop esi", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "5f", "disasm": "pop edi", "esil": "esp,[4],4,esp,+=,edi,=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009629, "opcode": "pop edi", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "c9", "disasm": "leave", "esil": "ebp,esp,=,esp,[4],ebp,=,4,esp,+=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009630, "opcode": "leave", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "c3", "disasm": "ret", "esil": "esp,[4],eip,=,4,esp,+=", "family": "cpu", "fcn_addr": 1009224, "fcn_last": 1009631, "offset": 1009631, "opcode": "ret", "refptr": false, "reloc": false, "size": 1, "type": "ret", "type2_num": 0, "type_num": 5}], "size": 400} |
| 1630 | a:133 | i:50 | o:4 | i:0 | s:ok | s: | s:{"addr": 1009632, "name": "fcn.000f67e0", "ops": [{"bytes": "55", "disasm": "push ebp", "esil": "ebp,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009669, "flags": ["fcn.000f67e0"], "offset": 1009632, "opcode": "push ebp", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "89e5", "disasm": "mov ebp, esp", "esil": "esp,ebp,=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009668, "offset": 1009633, "opcode": "mov ebp, esp", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b4508", "disasm": "mov eax, dword [arg_4h]", "esil": "0x8,ebp,+,[4],eax,=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009667, "offset": 1009635, "opcode": "mov eax, dword [ebp+0x08]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "803800", "disasm": "cmp byte [eax], 0x00", "esil": "0,eax,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,0,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009667, "offset": 1009638, "opcode": "cmp byte [eax], 0x00", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 0}, {"bytes": "7417", "disasm": "jz 0xf6802", "esil": "zf,?{,1009666,eip,=,}", "fail": 1009643, "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009668, "jump": 1009666, "offset": 1009641, "opcode": "jz 0xf6802", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "90", "disasm": "nop", "esil": ",", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009669, "offset": 1009643, "opcode": "nop", "refptr": false, "reloc": false, "size": 1, "type": "nop", "type2_num": 0, "type_num": 8}, {"bytes": "8a10", "disasm": "mov dl, byte [eax]", "esil": "eax,[1],dl,=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009668, "offset": 1009644, "opcode": "mov dl, byte [eax]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "80fa5c", "disasm": "cmp dl, 0x5c", "esil": "92,dl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009667, "offset": 1009646, "opcode": "cmp dl, 0x5c", "ptr": 92, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 92}, {"bytes": "7405", "disasm": "jz 0xf67f8", "esil": "zf,?{,1009656,eip,=,}", "fail": 1009651, "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009668, "jump": 1009656, "offset": 1009649, "opcode": "jz 0xf67f8", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "80fa2f", "disasm": "cmp dl, 0x2f", "esil": "47,dl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009667, "offset": 1009651, "opcode": "cmp dl, 0x2f", "ptr": 47, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 47}, {"bytes": "7504", "disasm": "jnz 0xf67fc", "esil": "zf,!,?{,1009660,eip,=,}", "fail": 1009656, "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009668, "jump": 1009660, "offset": 1009654, "opcode": "jnz 0xf67fc", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "c9", "disasm": "leave", "esil": "ebp,esp,=,esp,[4],ebp,=,4,esp,+=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009669, "offset": 1009656, "opcode": "leave", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "c3", "disasm": "ret", "esil": "esp,[4],eip,=,4,esp,+=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009669, "offset": 1009657, "opcode": "ret", "refptr": false, "reloc": false, "size": 1, "type": "ret", "type2_num": 0, "type_num": 5}, {"bytes": "40", "disasm": "inc eax", "esil": "eax,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009669, "offset": 1009660, "opcode": "inc eax", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "803800", "disasm": "cmp byte [eax], 0x00", "esil": "0,eax,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,0,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009667, "offset": 1009661, "opcode": "cmp byte [eax], 0x00", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 0}, {"bytes": "75ea", "disasm": "jnz 0xf67ec", "esil": "zf,!,?{,1009644,eip,=,}", "fail": 1009666, "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009668, "jump": 1009644, "offset": 1009664, "opcode": "jnz 0xf67ec", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "31c0", "disasm": "xor eax, eax", "esil": "eax,eax,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009668, "offset": 1009666, "opcode": "xor eax, eax", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "c9", "disasm": "leave", "esil": "ebp,esp,=,esp,[4],ebp,=,4,esp,+=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009669, "offset": 1009668, "opcode": "leave", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "c3", "disasm": "ret", "esil": "esp,[4],eip,=,4,esp,+=", "family": "cpu", "fcn_addr": 1009632, "fcn_last": 1009669, "offset": 1009669, "opcode": "ret", "refptr": false, "reloc": false, "size": 1, "type": "ret", "type2_num": 0, "type_num": 5}], "size": 36} |
| 1631 | a:133 | i:50 | o:4 | i:0 | s:ok | s: | s:{"addr": 1009672, "name": "fcn.000f6808", "ops": [{"bytes": "55", "disasm": "push ebp", "esil": "ebp,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009884, "flags": ["fcn.000f6808"], "offset": 1009672, "opcode": "push ebp", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "89e5", "disasm": "mov ebp, esp", "esil": "esp,ebp,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "offset": 1009673, "opcode": "mov ebp, esp", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "83ec0c", "disasm": "sub esp, 0x0c", "esil": "12,esp,-=,12,0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009675, "opcode": "sub esp, 0x0c", "refptr": false, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18, "val": 12}, {"bytes": "57", "disasm": "push edi", "esil": "edi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009884, "offset": 1009678, "opcode": "push edi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "56", "disasm": "push esi", "esil": "esi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009884, "offset": 1009679, "opcode": "push esi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "53", "disasm": "push ebx", "esil": "ebx,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009884, "offset": 1009680, "opcode": "push ebx", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "8b5d08", "disasm": "mov ebx, dword [arg_4h]", "esil": "0x8,ebp,+,[4],ebx,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009681, "opcode": "mov ebx, dword [ebp+0x08]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8a550c", "disasm": "mov dl, byte [arg_8h]", "esil": "0xc,ebp,+,[1],dl,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009684, "opcode": "mov dl, byte [ebp+0x0c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8855fc", "disasm": "mov byte [var_8h], dl", "esil": "dl,0x4,ebp,-,=[1]", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009687, "opcode": "mov byte [ebp-0x04], dl", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "803b21", "disasm": "cmp byte [ebx], 0x21", "esil": "33,ebx,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,33,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009690, "opcode": "cmp byte [ebx], 0x21", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 33}, {"bytes": "0f94c0", "disasm": "setz al", "esil": "zf,al,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009693, "opcode": "setz al", "refptr": false, "reloc": false, "size": 3, "type": "cmov", "type2_num": 0, "type_num": 2147483657}, {"bytes": "25ff000000", "disasm": "and eax, 0xff", "esil": "255,eax,&=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009880, "offset": 1009696, "opcode": "and eax, 0xff", "ptr": 255, "refptr": false, "reloc": false, "size": 5, "type": "and", "type2_num": 0, "type_num": 27, "val": 255}, {"bytes": "8945f8", "disasm": "mov dword [var_ch], eax", "esil": "eax,0x8,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009701, "opcode": "mov dword [ebp-0x08], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "85c0", "disasm": "test eax, eax", "esil": "0,eax,eax,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "offset": 1009704, "opcode": "test eax, eax", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "7401", "disasm": "jz 0xf682d", "esil": "zf,?{,1009709,eip,=,}", "fail": 1009708, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009709, "offset": 1009706, "opcode": "jz 0xf682d", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "43", "disasm": "inc ebx", "esil": "ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009884, "offset": 1009708, "opcode": "inc ebx", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "31f6", "disasm": "xor esi, esi", "esil": "esi,esi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "offset": 1009709, "opcode": "xor esi, esi", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "8a03", "disasm": "mov al, byte [ebx]", "esil": "ebx,[1],al,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "offset": 1009711, "opcode": "mov al, byte [ebx]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "43", "disasm": "inc ebx", "esil": "ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009884, "offset": 1009713, "opcode": "inc ebx", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "3c5d", "disasm": "cmp al, 0x5d", "esil": "93,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,93,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "offset": 1009714, "opcode": "cmp al, 0x5d", "ptr": 93, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 93}, {"bytes": "0f8492000000", "disasm": "jz 0xf68cc", "esil": "zf,?{,1009868,eip,=,}", "fail": 1009722, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009879, "jump": 1009868, "offset": 1009716, "opcode": "jz 0xf68cc", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "0fb67dfc", "disasm": "movzx edi, byte [var_8h]", "esil": "0x4,ebp,-,[1],edi,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009881, "offset": 1009722, "opcode": "movzx edi, byte [ebp-0x04]", "refptr": true, "reloc": false, "size": 4, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8d36", "disasm": "lea esi, dword [esi]", "esil": "esi,esi,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "offset": 1009726, "opcode": "lea esi, dword [esi]", "refptr": true, "reloc": false, "size": 2, "type": "lea", "type2_num": 0, "type_num": 33}, {"bytes": "84c0", "disasm": "test al, al", "esil": "0,al,al,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "offset": 1009728, "opcode": "test al, al", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "7508", "disasm": "jnz 0xf684c", "esil": "zf,!,?{,1009740,eip,=,}", "fail": 1009732, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009740, "offset": 1009730, "opcode": "jnz 0xf684c", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "31c0", "disasm": "xor eax, eax", "esil": "eax,eax,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "offset": 1009732, "opcode": "xor eax, eax", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "e98a000000", "disasm": "jmp 0xf68d5", "esil": "0x1e68d5,eip,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009880, "jump": 1009877, "offset": 1009734, "opcode": "jmp 0xf68d5", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1009877, "type": "CODE"}]}, {"bytes": "803b2d", "disasm": "cmp byte [ebx], 0x2d", "esil": "45,ebx,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,45,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009740, "opcode": "cmp byte [ebx], 0x2d", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 45}, {"bytes": "754f", "disasm": "jnz 0xf68a0", "esil": "zf,!,?{,1009824,eip,=,}", "fail": 1009745, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009824, "offset": 1009743, "opcode": "jnz 0xf68a0", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "8a4b01", "disasm": "mov cl, byte [ebx+0x01]", "esil": "0x1,ebx,+,[1],cl,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009745, "opcode": "mov cl, byte [ebx+0x01]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "84c9", "disasm": "test cl, cl", "esil": "0,cl,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "offset": 1009748, "opcode": "test cl, cl", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "7448", "disasm": "jz 0xf68a0", "esil": "zf,?{,1009824,eip,=,}", "fail": 1009752, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009824, "offset": 1009750, "opcode": "jz 0xf68a0", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "80f95d", "disasm": "cmp cl, 0x5d", "esil": "93,cl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,93,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009752, "opcode": "cmp cl, 0x5d", "ptr": 93, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 93}, {"bytes": "7443", "disasm": "jz 0xf68a0", "esil": "zf,?{,1009824,eip,=,}", "fail": 1009757, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009824, "offset": 1009755, "opcode": "jz 0xf68a0", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "3845fc", "disasm": "cmp byte [var_8h], al", "esil": "al,0x4,ebp,-,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,al,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009757, "opcode": "cmp byte [ebp-0x04], al", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 268435471}, {"bytes": "7c0a", "disasm": "jl 0xf686c", "esil": "of,sf,^,?{,1009772,eip,=,}", "fail": 1009762, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009772, "offset": 1009760, "opcode": "jl 0xf686c", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "384dfc", "disasm": "cmp byte [var_8h], cl", "esil": "cl,0x4,ebp,-,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,cl,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009762, "opcode": "cmp byte [ebp-0x04], cl", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 268435471}, {"bytes": "7f05", "disasm": "jnle 0xf686c", "esil": "sf,of,!,^,zf,!,&,?{,1009772,eip,=,}", "fail": 1009767, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009772, "offset": 1009765, "opcode": "jnle 0xf686c", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "be01000000", "disasm": "mov esi, 0x01", "esil": "1,esi,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009880, "offset": 1009767, "opcode": "mov esi, 0x01", "refptr": false, "reloc": false, "size": 5, "type": "mov", "type2_num": 0, "type_num": 9, "val": 1}, {"bytes": "837d1000", "disasm": "cmp dword [arg_ch], 0x00", "esil": "0,0x10,ebp,+,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009881, "offset": 1009772, "opcode": "cmp dword [ebp+0x10], 0x00", "refptr": true, "reloc": false, "size": 4, "type": "cmp", "type2_num": 0, "type_num": 268435471, "val": 0}, {"bytes": "7426", "disasm": "jz 0xf6898", "esil": "zf,?{,1009816,eip,=,}", "fail": 1009778, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009816, "offset": 1009776, "opcode": "jz 0xf6898", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "25ff000000", "disasm": "and eax, 0xff", "esil": "255,eax,&=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009880, "offset": 1009778, "opcode": "and eax, 0xff", "ptr": 255, "refptr": false, "reloc": false, "size": 5, "type": "and", "type2_num": 0, "type_num": 27, "val": 255}, {"bytes": "8a9731cc1700", "disasm": "mov dl, byte [edi+0x17cc31]", "esil": "0x17cc31,edi,+,[1],dl,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009879, "offset": 1009783, "opcode": "mov dl, byte [edi+0x17cc31]", "refptr": true, "reloc": false, "size": 6, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8855f4", "disasm": "mov byte [var_10h], dl", "esil": "dl,0xc,ebp,-,=[1]", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009789, "opcode": "mov byte [ebp-0x0c], dl", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "389031cc1700", "disasm": "cmp byte [eax+0x17cc31], dl", "esil": "dl,0x17cc31,eax,+,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,dl,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009879, "offset": 1009792, "opcode": "cmp byte [eax+0x17cc31], dl", "refptr": true, "reloc": false, "size": 6, "type": "cmp", "type2_num": 0, "type_num": 15}, {"bytes": "7710", "disasm": "jnbe 0xf6898", "esil": "cf,zf,\|,!,?{,1009816,eip,=,}", "fail": 1009800, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009816, "offset": 1009798, "opcode": "jnbe 0xf6898", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "0fb6c1", "disasm": "movzx eax, cl", "esil": "cl,eax,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009800, "opcode": "movzx eax, cl", "refptr": false, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "389031cc1700", "disasm": "cmp byte [eax+0x17cc31], dl", "esil": "dl,0x17cc31,eax,+,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,dl,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009879, "offset": 1009803, "opcode": "cmp byte [eax+0x17cc31], dl", "refptr": true, "reloc": false, "size": 6, "type": "cmp", "type2_num": 0, "type_num": 15}, {"bytes": "7205", "disasm": "jb 0xf6898", "esil": "cf,?{,1009816,eip,=,}", "fail": 1009811, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009816, "offset": 1009809, "opcode": "jb 0xf6898", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "be01000000", "disasm": "mov esi, 0x01", "esil": "1,esi,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009880, "offset": 1009811, "opcode": "mov esi, 0x01", "refptr": false, "reloc": false, "size": 5, "type": "mov", "type2_num": 0, "type_num": 9, "val": 1}, {"bytes": "83c302", "disasm": "add ebx, 0x02", "esil": "2,ebx,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009816, "opcode": "add ebx, 0x02", "refptr": false, "reloc": false, "size": 3, "type": "add", "type2_num": 0, "type_num": 17, "val": 2}, {"bytes": "eb24", "disasm": "jmp 0xf68c1", "esil": "0x1e68c1,eip,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009857, "offset": 1009819, "opcode": "jmp 0xf68c1", "refptr": false, "reloc": false, "size": 2, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1009857, "type": "CODE"}]}, {"bytes": "3845fc", "disasm": "cmp byte [var_8h], al", "esil": "al,0x4,ebp,-,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,al,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009824, "opcode": "cmp byte [ebp-0x04], al", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 268435471}, {"bytes": "7417", "disasm": "jz 0xf68bc", "esil": "zf,?{,1009852,eip,=,}", "fail": 1009829, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009852, "offset": 1009827, "opcode": "jz 0xf68bc", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "837d1000", "disasm": "cmp dword [arg_ch], 0x00", "esil": "0,0x10,ebp,+,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009881, "offset": 1009829, "opcode": "cmp dword [ebp+0x10], 0x00", "refptr": true, "reloc": false, "size": 4, "type": "cmp", "type2_num": 0, "type_num": 268435471, "val": 0}, {"bytes": "7416", "disasm": "jz 0xf68c1", "esil": "zf,?{,1009857,eip,=,}", "fail": 1009835, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009857, "offset": 1009833, "opcode": "jz 0xf68c1", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "0fb6d0", "disasm": "movzx edx, al", "esil": "al,edx,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009835, "opcode": "movzx edx, al", "refptr": false, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8a8731cc1700", "disasm": "mov al, byte [edi+0x17cc31]", "esil": "0x17cc31,edi,+,[1],al,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009879, "offset": 1009838, "opcode": "mov al, byte [edi+0x17cc31]", "refptr": true, "reloc": false, "size": 6, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "388231cc1700", "disasm": "cmp byte [edx+0x17cc31], al", "esil": "al,0x17cc31,edx,+,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,al,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009879, "offset": 1009844, "opcode": "cmp byte [edx+0x17cc31], al", "refptr": true, "reloc": false, "size": 6, "type": "cmp", "type2_num": 0, "type_num": 15}, {"bytes": "7505", "disasm": "jnz 0xf68c1", "esil": "zf,!,?{,1009857,eip,=,}", "fail": 1009852, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009857, "offset": 1009850, "opcode": "jnz 0xf68c1", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "be01000000", "disasm": "mov esi, 0x01", "esil": "1,esi,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009880, "offset": 1009852, "opcode": "mov esi, 0x01", "refptr": false, "reloc": false, "size": 5, "type": "mov", "type2_num": 0, "type_num": 9, "val": 1}, {"bytes": "8a03", "disasm": "mov al, byte [ebx]", "esil": "ebx,[1],al,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "offset": 1009857, "opcode": "mov al, byte [ebx]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9, "xrefs_to": [{"addr": 1009819, "type": "CODE"}]}, {"bytes": "43", "disasm": "inc ebx", "esil": "ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009884, "offset": 1009859, "opcode": "inc ebx", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "3c5d", "disasm": "cmp al, 0x5d", "esil": "93,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,93,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "offset": 1009860, "opcode": "cmp al, 0x5d", "ptr": 93, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 93}, {"bytes": "0f8574ffffff", "disasm": "jnz 0xf6840", "esil": "zf,!,?{,1009728,eip,=,}", "fail": 1009868, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009879, "jump": 1009728, "offset": 1009862, "opcode": "jnz 0xf6840", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "31c0", "disasm": "xor eax, eax", "esil": "eax,eax,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "offset": 1009868, "opcode": "xor eax, eax", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "3975f8", "disasm": "cmp dword [var_ch], esi", "esil": "esi,0x8,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,esi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009870, "opcode": "cmp dword [ebp-0x08], esi", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 268435471}, {"bytes": "7402", "disasm": "jz 0xf68d5", "esil": "zf,?{,1009877,eip,=,}", "fail": 1009875, "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "jump": 1009877, "offset": 1009873, "opcode": "jz 0xf68d5", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "89d8", "disasm": "mov eax, ebx", "esil": "ebx,eax,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009883, "offset": 1009875, "opcode": "mov eax, ebx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8d65e8", "disasm": "lea esp, dword [var_1ch]", "esil": "0x18,ebp,-,esp,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009882, "offset": 1009877, "opcode": "lea esp, dword [ebp-0x18]", "refptr": true, "reloc": false, "size": 3, "type": "lea", "type2_num": 0, "type_num": 33, "xrefs_to": [{"addr": 1009734, "type": "CODE"}]}, {"bytes": "5b", "disasm": "pop ebx", "esil": "esp,[4],4,esp,+=,ebx,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009884, "offset": 1009880, "opcode": "pop ebx", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "5e", "disasm": "pop esi", "esil": "esp,[4],4,esp,+=,esi,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009884, "offset": 1009881, "opcode": "pop esi", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "5f", "disasm": "pop edi", "esil": "esp,[4],4,esp,+=,edi,=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009884, "offset": 1009882, "opcode": "pop edi", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "c9", "disasm": "leave", "esil": "ebp,esp,=,esp,[4],ebp,=,4,esp,+=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009884, "offset": 1009883, "opcode": "leave", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "c3", "disasm": "ret", "esil": "esp,[4],eip,=,4,esp,+=", "family": "cpu", "fcn_addr": 1009672, "fcn_last": 1009884, "offset": 1009884, "opcode": "ret", "refptr": false, "reloc": false, "size": 1, "type": "ret", "type2_num": 0, "type_num": 5}], "size": 209} |
| 1632 | a:17 | i:51 | o:4 | i:0 | s:ok | s: | s:{"addr": 1009892, "name": "fcn.000f68e4", "ops": [{"bytes": "55", "disasm": "push ebp", "esil": "ebp,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "flags": ["fcn.000f68e4"], "offset": 1009892, "opcode": "push ebp", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468, "xrefs_to": [{"addr": 1010106, "type": "CALL"}]}, {"bytes": "89e5", "disasm": "mov ebp, esp", "esil": "esp,ebp,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1009893, "opcode": "mov ebp, esp", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "83ec04", "disasm": "sub esp, 0x04", "esil": "4,esp,-=,4,0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1009895, "opcode": "sub esp, 0x04", "refptr": false, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18, "val": 4}, {"bytes": "57", "disasm": "push edi", "esil": "edi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1009898, "opcode": "push edi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "56", "disasm": "push esi", "esil": "esi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1009899, "opcode": "push esi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "53", "disasm": "push ebx", "esil": "ebx,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1009900, "opcode": "push ebx", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "8b7d08", "disasm": "mov edi, dword [arg_4h]", "esil": "0x8,ebp,+,[4],edi,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1009901, "opcode": "mov edi, dword [ebp+0x08]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b750c", "disasm": "mov esi, dword [arg_8h]", "esil": "0xc,ebp,+,[4],esi,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1009904, "opcode": "mov esi, dword [ebp+0x0c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b4d10", "disasm": "mov ecx, dword [arg_ch]", "esil": "0x10,ebp,+,[4],ecx,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1009907, "opcode": "mov ecx, dword [ebp+0x10]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8d36", "disasm": "lea esi, dword [esi]", "esil": "esi,esi,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1009910, "opcode": "lea esi, dword [esi]", "refptr": true, "reloc": false, "size": 2, "type": "lea", "type2_num": 0, "type_num": 33}, {"bytes": "8a1f", "disasm": "mov bl, byte [edi]", "esil": "edi,[1],bl,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1009912, "opcode": "mov bl, byte [edi]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9, "xrefs_to": [{"addr": 1010313, "type": "CODE"}]}, {"bytes": "47", "disasm": "inc edi", "esil": "edi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1009914, "opcode": "inc edi", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "80fb3f", "disasm": "cmp bl, 0x3f", "esil": "63,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,63,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1009915, "opcode": "cmp bl, 0x3f", "ptr": 63, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 63}, {"bytes": "7438", "disasm": "jz 0xf6938", "esil": "zf,?{,1009976,eip,=,}", "fail": 1009920, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1009976, "offset": 1009918, "opcode": "jz 0xf6938", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "7f0e", "disasm": "jnle 0xf6910", "esil": "sf,of,!,^,zf,!,&,?{,1009936,eip,=,}", "fail": 1009922, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1009936, "offset": 1009920, "opcode": "jnle 0xf6910", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "84db", "disasm": "test bl, bl", "esil": "0,bl,bl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1009922, "opcode": "test bl, bl", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "7422", "disasm": "jz 0xf6928", "esil": "zf,?{,1009960,eip,=,}", "fail": 1009926, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1009960, "offset": 1009924, "opcode": "jz 0xf6928", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "80fb2a", "disasm": "cmp bl, 0x2a", "esil": "42,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,42,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1009926, "opcode": "cmp bl, 0x2a", "ptr": 42, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 42}, {"bytes": "744e", "disasm": "jz 0xf6959", "esil": "zf,?{,1010009,eip,=,}", "fail": 1009931, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010009, "offset": 1009929, "opcode": "jz 0xf6959", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "e964010000", "disasm": "jmp 0xf6a74", "esil": "0x1e6a74,eip,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 1010292, "offset": 1009931, "opcode": "jmp 0xf6a74", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1010292, "type": "CODE"}]}, {"bytes": "80fb5b", "disasm": "cmp bl, 0x5b", "esil": "91,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,91,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1009936, "opcode": "cmp bl, 0x5b", "ptr": 91, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 91}, {"bytes": "0f84d3000000", "disasm": "jz 0xf69ec", "esil": "zf,?{,1010156,eip,=,}", "fail": 1009945, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "jump": 1010156, "offset": 1009939, "opcode": "jz 0xf69ec", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "80fb5c", "disasm": "cmp bl, 0x5c", "esil": "92,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1009945, "opcode": "cmp bl, 0x5c", "ptr": 92, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 92}, {"bytes": "0f8412010000", "disasm": "jz 0xf6a34", "esil": "zf,?{,1010228,eip,=,}", "fail": 1009954, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "jump": 1010228, "offset": 1009948, "opcode": "jz 0xf6a34", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "e94d010000", "disasm": "jmp 0xf6a74", "esil": "0x1e6a74,eip,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 1010292, "offset": 1009954, "opcode": "jmp 0xf6a74", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1010292, "type": "CODE"}]}, {"bytes": "803e00", "disasm": "cmp byte [esi], 0x00", "esil": "0,esi,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,0,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1009960, "opcode": "cmp byte [esi], 0x00", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 0}, {"bytes": "0f95c0", "disasm": "setnz al", "esil": "zf,!,al,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1009963, "opcode": "setnz al", "refptr": false, "reloc": false, "size": 3, "type": "cmov", "type2_num": 0, "type_num": 2147483657}, {"bytes": "25ff000000", "disasm": "and eax, 0xff", "esil": "255,eax,&=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "offset": 1009966, "opcode": "and eax, 0xff", "ptr": 255, "refptr": false, "reloc": false, "size": 5, "type": "and", "type2_num": 0, "type_num": 27, "val": 255}, {"bytes": "e98e010000", "disasm": "jmp 0xf6ac6", "esil": "0x1e6ac6,eip,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 1010374, "offset": 1009971, "opcode": "jmp 0xf6ac6", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1010374, "type": "CODE"}]}, {"bytes": "8a1e", "disasm": "mov bl, byte [esi]", "esil": "esi,[1],bl,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1009976, "opcode": "mov bl, byte [esi]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "46", "disasm": "inc esi", "esil": "esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1009978, "opcode": "inc esi", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "84db", "disasm": "test bl, bl", "esil": "0,bl,bl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1009979, "opcode": "test bl, bl", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "0f847e010000", "disasm": "jz 0xf6ac1", "esil": "zf,?{,1010369,eip,=,}", "fail": 1009987, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "jump": 1010369, "offset": 1009981, "opcode": "jz 0xf6ac1", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "80fb5c", "disasm": "cmp bl, 0x5c", "esil": "92,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1009987, "opcode": "cmp bl, 0x5c", "ptr": 92, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 92}, {"bytes": "7405", "disasm": "jz 0xf694d", "esil": "zf,?{,1009997,eip,=,}", "fail": 1009992, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1009997, "offset": 1009990, "opcode": "jz 0xf694d", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "80fb2f", "disasm": "cmp bl, 0x2f", "esil": "47,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1009992, "opcode": "cmp bl, 0x2f", "ptr": 47, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 47}, {"bytes": "75ab", "disasm": "jnz 0xf68f8", "esil": "zf,!,?{,1009912,eip,=,}", "fail": 1009997, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1009912, "offset": 1009995, "opcode": "jnz 0xf68f8", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "f6c102", "disasm": "test cl, 0x02", "esil": "0,2,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1009997, "opcode": "test cl, 0x02", "ptr": 2, "refptr": false, "reloc": false, "size": 3, "type": "acmp", "type2_num": 0, "type_num": 16, "val": 2}, {"bytes": "74a6", "disasm": "jz 0xf68f8", "esil": "zf,?{,1009912,eip,=,}", "fail": 1010002, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1009912, "offset": 1010000, "opcode": "jz 0xf68f8", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "e96a010000", "disasm": "jmp 0xf6ac1", "esil": "0x1e6ac1,eip,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 1010369, "offset": 1010002, "opcode": "jmp 0xf6ac1", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1010369, "type": "CODE"}]}, {"bytes": "47", "disasm": "inc edi", "esil": "edi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010008, "opcode": "inc edi", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "8a1f", "disasm": "mov bl, byte [edi]", "esil": "edi,[1],bl,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010009, "opcode": "mov bl, byte [edi]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "80fb2a", "disasm": "cmp bl, 0x2a", "esil": "42,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,42,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010011, "opcode": "cmp bl, 0x2a", "ptr": 42, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 42}, {"bytes": "74f8", "disasm": "jz 0xf6958", "esil": "zf,?{,1010008,eip,=,}", "fail": 1010016, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010008, "offset": 1010014, "opcode": "jz 0xf6958", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "84db", "disasm": "test bl, bl", "esil": "0,bl,bl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010016, "opcode": "test bl, bl", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "7520", "disasm": "jnz 0xf6984", "esil": "zf,!,?{,1010052,eip,=,}", "fail": 1010020, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010052, "offset": 1010018, "opcode": "jnz 0xf6984", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "f6c102", "disasm": "test cl, 0x02", "esil": "0,2,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010020, "opcode": "test cl, 0x02", "ptr": 2, "refptr": false, "reloc": false, "size": 3, "type": "acmp", "type2_num": 0, "type_num": 16, "val": 2}, {"bytes": "0f8437010000", "disasm": "jz 0xf6aa4", "esil": "zf,?{,1010340,eip,=,}", "fail": 1010029, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "jump": 1010340, "offset": 1010023, "opcode": "jz 0xf6aa4", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "56", "disasm": "push esi", "esil": "esi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010029, "opcode": "push esi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "e86dfeffff", "disasm": "call 0xf67e0", "esil": "1009632,eip,4,esp,-=,esp,=[],eip,=", "fail": 1010035, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 1009632, "offset": 1010030, "opcode": "call 0xf67e0", "refptr": false, "reloc": false, "size": 5, "type": "call", "type2_num": 0, "type_num": 3, "xrefs_from": [{"addr": 1009632, "type": "CALL"}]}, {"bytes": "85c0", "disasm": "test eax, eax", "esil": "0,eax,eax,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010035, "opcode": "test eax, eax", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "0f95c0", "disasm": "setnz al", "esil": "zf,!,al,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010037, "opcode": "setnz al", "refptr": false, "reloc": false, "size": 3, "type": "cmov", "type2_num": 0, "type_num": 2147483657}, {"bytes": "25ff000000", "disasm": "and eax, 0xff", "esil": "255,eax,&=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "offset": 1010040, "opcode": "and eax, 0xff", "ptr": 255, "refptr": false, "reloc": false, "size": 5, "type": "and", "type2_num": 0, "type_num": 27, "val": 255}, {"bytes": "e944010000", "disasm": "jmp 0xf6ac6", "esil": "0x1e6ac6,eip,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 1010374, "offset": 1010045, "opcode": "jmp 0xf6ac6", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1010374, "type": "CODE"}]}, {"bytes": "80fb5c", "disasm": "cmp bl, 0x5c", "esil": "92,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010052, "opcode": "cmp bl, 0x5c", "ptr": 92, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 92}, {"bytes": "7405", "disasm": "jz 0xf698e", "esil": "zf,?{,1010062,eip,=,}", "fail": 1010057, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010062, "offset": 1010055, "opcode": "jz 0xf698e", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "80fb2f", "disasm": "cmp bl, 0x2f", "esil": "47,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010057, "opcode": "cmp bl, 0x2f", "ptr": 47, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 47}, {"bytes": "7553", "disasm": "jnz 0xf69e1", "esil": "zf,!,?{,1010145,eip,=,}", "fail": 1010062, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010145, "offset": 1010060, "opcode": "jnz 0xf69e1", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "f6c102", "disasm": "test cl, 0x02", "esil": "0,2,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010062, "opcode": "test cl, 0x02", "ptr": 2, "refptr": false, "reloc": false, "size": 3, "type": "acmp", "type2_num": 0, "type_num": 16, "val": 2}, {"bytes": "744e", "disasm": "jz 0xf69e1", "esil": "zf,?{,1010145,eip,=,}", "fail": 1010067, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010145, "offset": 1010065, "opcode": "jz 0xf69e1", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "56", "disasm": "push esi", "esil": "esi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010067, "opcode": "push esi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "894dfc", "disasm": "mov dword [var_8h], ecx", "esil": "ecx,0x4,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010068, "opcode": "mov dword [ebp-0x04], ecx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "e844feffff", "disasm": "call 0xf67e0", "esil": "1009632,eip,4,esp,-=,esp,=[],eip,=", "fail": 1010076, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 1009632, "offset": 1010071, "opcode": "call 0xf67e0", "refptr": false, "reloc": false, "size": 5, "type": "call", "type2_num": 0, "type_num": 3, "xrefs_from": [{"addr": 1009632, "type": "CALL"}]}, {"bytes": "89c6", "disasm": "mov esi, eax", "esil": "eax,esi,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010076, "opcode": "mov esi, eax", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "83c404", "disasm": "add esp, 0x04", "esil": "4,esp,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010078, "opcode": "add esp, 0x04", "refptr": false, "reloc": false, "size": 3, "type": "add", "type2_num": 0, "type_num": 17, "val": 4}, {"bytes": "8b4dfc", "disasm": "mov ecx, dword [var_8h]", "esil": "0x4,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010081, "opcode": "mov ecx, dword [ebp-0x04]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "85f6", "disasm": "test esi, esi", "esil": "0,esi,esi,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010084, "opcode": "test esi, esi", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "0f854cffffff", "disasm": "jnz 0xf68f8", "esil": "zf,!,?{,1009912,eip,=,}", "fail": 1010092, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "jump": 1009912, "offset": 1010086, "opcode": "jnz 0xf68f8", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "e910010000", "disasm": "jmp 0xf6ac1", "esil": "0x1e6ac1,eip,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 1010369, "offset": 1010092, "opcode": "jmp 0xf6ac1", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1010369, "type": "CODE"}]}, {"bytes": "51", "disasm": "push ecx", "esil": "ecx,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010100, "opcode": "push ecx", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "56", "disasm": "push esi", "esil": "esi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010101, "opcode": "push esi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "57", "disasm": "push edi", "esil": "edi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010102, "opcode": "push edi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "894dfc", "disasm": "mov dword [var_8h], ecx", "esil": "ecx,0x4,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010103, "opcode": "mov dword [ebp-0x04], ecx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "e825ffffff", "disasm": "call fcn.000f68e4", "esil": "1009892,eip,4,esp,-=,esp,=[],eip,=", "fail": 1010111, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 1009892, "offset": 1010106, "opcode": "call 0xf68e4", "refptr": false, "reloc": false, "size": 5, "type": "call", "type2_num": 0, "type_num": 3, "xrefs_from": [{"addr": 1009892, "type": "CALL"}]}, {"bytes": "83c40c", "disasm": "add esp, 0x0c", "esil": "12,esp,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010111, "opcode": "add esp, 0x0c", "refptr": false, "reloc": false, "size": 3, "type": "add", "type2_num": 0, "type_num": 17, "val": 12}, {"bytes": "8b4dfc", "disasm": "mov ecx, dword [var_8h]", "esil": "0x4,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010114, "opcode": "mov ecx, dword [ebp-0x04]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "85c0", "disasm": "test eax, eax", "esil": "0,eax,eax,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010117, "opcode": "test eax, eax", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "0f84d7000000", "disasm": "jz 0xf6aa4", "esil": "zf,?{,1010340,eip,=,}", "fail": 1010125, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "jump": 1010340, "offset": 1010119, "opcode": "jz 0xf6aa4", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "80fb5c", "disasm": "cmp bl, 0x5c", "esil": "92,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010125, "opcode": "cmp bl, 0x5c", "ptr": 92, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 92}, {"bytes": "7405", "disasm": "jz 0xf69d7", "esil": "zf,?{,1010135,eip,=,}", "fail": 1010130, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010135, "offset": 1010128, "opcode": "jz 0xf69d7", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "80fb2f", "disasm": "cmp bl, 0x2f", "esil": "47,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010130, "opcode": "cmp bl, 0x2f", "ptr": 47, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 47}, {"bytes": "7509", "disasm": "jnz 0xf69e0", "esil": "zf,!,?{,1010144,eip,=,}", "fail": 1010135, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010144, "offset": 1010133, "opcode": "jnz 0xf69e0", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "f6c102", "disasm": "test cl, 0x02", "esil": "0,2,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010135, "opcode": "test cl, 0x02", "ptr": 2, "refptr": false, "reloc": false, "size": 3, "type": "acmp", "type2_num": 0, "type_num": 16, "val": 2}, {"bytes": "0f85e1000000", "disasm": "jnz 0xf6ac1", "esil": "zf,!,?{,1010369,eip,=,}", "fail": 1010144, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "jump": 1010369, "offset": 1010138, "opcode": "jnz 0xf6ac1", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "46", "disasm": "inc esi", "esil": "esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010144, "opcode": "inc esi", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "8a1e", "disasm": "mov bl, byte [esi]", "esil": "esi,[1],bl,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010145, "opcode": "mov bl, byte [esi]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "84db", "disasm": "test bl, bl", "esil": "0,bl,bl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010147, "opcode": "test bl, bl", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "75cd", "disasm": "jnz 0xf69b4", "esil": "zf,!,?{,1010100,eip,=,}", "fail": 1010151, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010100, "offset": 1010149, "opcode": "jnz 0xf69b4", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "e9d5000000", "disasm": "jmp 0xf6ac1", "esil": "0x1e6ac1,eip,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 1010369, "offset": 1010151, "opcode": "jmp 0xf6ac1", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1010369, "type": "CODE"}]}, {"bytes": "8a1e", "disasm": "mov bl, byte [esi]", "esil": "esi,[1],bl,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010156, "opcode": "mov bl, byte [esi]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "46", "disasm": "inc esi", "esil": "esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010158, "opcode": "inc esi", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "84db", "disasm": "test bl, bl", "esil": "0,bl,bl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010159, "opcode": "test bl, bl", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "0f84ca000000", "disasm": "jz 0xf6ac1", "esil": "zf,?{,1010369,eip,=,}", "fail": 1010167, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "jump": 1010369, "offset": 1010161, "opcode": "jz 0xf6ac1", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "80fb5c", "disasm": "cmp bl, 0x5c", "esil": "92,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010167, "opcode": "cmp bl, 0x5c", "ptr": 92, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 92}, {"bytes": "7405", "disasm": "jz 0xf6a01", "esil": "zf,?{,1010177,eip,=,}", "fail": 1010172, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010177, "offset": 1010170, "opcode": "jz 0xf6a01", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "80fb2f", "disasm": "cmp bl, 0x2f", "esil": "47,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010172, "opcode": "cmp bl, 0x2f", "ptr": 47, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 47}, {"bytes": "7509", "disasm": "jnz 0xf6a0a", "esil": "zf,!,?{,1010186,eip,=,}", "fail": 1010177, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010186, "offset": 1010175, "opcode": "jnz 0xf6a0a", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "f6c102", "disasm": "test cl, 0x02", "esil": "0,2,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010177, "opcode": "test cl, 0x02", "ptr": 2, "refptr": false, "reloc": false, "size": 3, "type": "acmp", "type2_num": 0, "type_num": 16, "val": 2}, {"bytes": "0f85b7000000", "disasm": "jnz 0xf6ac1", "esil": "zf,!,?{,1010369,eip,=,}", "fail": 1010186, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "jump": 1010369, "offset": 1010180, "opcode": "jnz 0xf6ac1", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "89c8", "disasm": "mov eax, ecx", "esil": "ecx,eax,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010186, "opcode": "mov eax, ecx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "83e008", "disasm": "and eax, 0x08", "esil": "8,eax,&=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010188, "opcode": "and eax, 0x08", "refptr": false, "reloc": false, "size": 3, "type": "and", "type2_num": 0, "type_num": 27, "val": 8}, {"bytes": "50", "disasm": "push eax", "esil": "eax,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010191, "opcode": "push eax", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "0fbec3", "disasm": "movsx eax, bl", "esil": "8,bl,~,eax,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010192, "opcode": "movsx eax, bl", "refptr": false, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "50", "disasm": "push eax", "esil": "eax,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010195, "opcode": "push eax", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "57", "disasm": "push edi", "esil": "edi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010196, "opcode": "push edi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "894dfc", "disasm": "mov dword [var_8h], ecx", "esil": "ecx,0x4,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010197, "opcode": "mov dword [ebp-0x04], ecx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "e8ebfdffff", "disasm": "call 0xf6808", "esil": "1009672,eip,4,esp,-=,esp,=[],eip,=", "fail": 1010205, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 1009672, "offset": 1010200, "opcode": "call 0xf6808", "refptr": false, "reloc": false, "size": 5, "type": "call", "type2_num": 0, "type_num": 3, "xrefs_from": [{"addr": 1009672, "type": "CALL"}]}, {"bytes": "89c7", "disasm": "mov edi, eax", "esil": "eax,edi,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010205, "opcode": "mov edi, eax", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "83c40c", "disasm": "add esp, 0x0c", "esil": "12,esp,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010207, "opcode": "add esp, 0x0c", "refptr": false, "reloc": false, "size": 3, "type": "add", "type2_num": 0, "type_num": 17, "val": 12}, {"bytes": "8b4dfc", "disasm": "mov ecx, dword [var_8h]", "esil": "0x4,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010210, "opcode": "mov ecx, dword [ebp-0x04]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "85ff", "disasm": "test edi, edi", "esil": "0,edi,edi,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010213, "opcode": "test edi, edi", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "0f85cbfeffff", "disasm": "jnz 0xf68f8", "esil": "zf,!,?{,1009912,eip,=,}", "fail": 1010221, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "jump": 1009912, "offset": 1010215, "opcode": "jnz 0xf68f8", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "e98f000000", "disasm": "jmp 0xf6ac1", "esil": "0x1e6ac1,eip,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 1010369, "offset": 1010221, "opcode": "jmp 0xf6ac1", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1010369, "type": "CODE"}]}, {"bytes": "f6c101", "disasm": "test cl, 0x01", "esil": "0,1,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010228, "opcode": "test cl, 0x01", "ptr": 1, "refptr": false, "reloc": false, "size": 3, "type": "acmp", "type2_num": 0, "type_num": 16, "val": 1}, {"bytes": "753b", "disasm": "jnz 0xf6a74", "esil": "zf,!,?{,1010292,eip,=,}", "fail": 1010233, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010292, "offset": 1010231, "opcode": "jnz 0xf6a74", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "8a4701", "disasm": "mov al, byte [edi+0x01]", "esil": "0x1,edi,+,[1],al,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010233, "opcode": "mov al, byte [edi+0x01]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "84c0", "disasm": "test al, al", "esil": "0,al,al,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010236, "opcode": "test al, al", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "7434", "disasm": "jz 0xf6a74", "esil": "zf,?{,1010292,eip,=,}", "fail": 1010240, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010292, "offset": 1010238, "opcode": "jz 0xf6a74", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "0fbec0", "disasm": "movsx eax, al", "esil": "8,al,~,eax,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010240, "opcode": "movsx eax, al", "refptr": false, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "50", "disasm": "push eax", "esil": "eax,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010243, "opcode": "push eax", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "68dd680f00", "disasm": "push 0xf68dd", "esil": "1009885,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "offset": 1010244, "opcode": "push 0xf68dd", "ptr": 1009885, "refptr": false, "reloc": false, "size": 5, "type": "push", "type2_num": 0, "type_num": 13, "val": 1009885, "xrefs_from": [{"addr": 1009885, "type": "DATA"}]}, {"bytes": "894dfc", "disasm": "mov dword [var_8h], ecx", "esil": "ecx,0x4,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010249, "opcode": "mov dword [ebp-0x04], ecx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "e85ffdfeff", "disasm": "call 0xe67b0", "esil": "944048,eip,4,esp,-=,esp,=[],eip,=", "fail": 1010257, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 944048, "offset": 1010252, "opcode": "call 0xe67b0", "refptr": false, "reloc": false, "size": 5, "type": "call", "type2_num": 0, "type_num": 3, "xrefs_from": [{"addr": 944048, "type": "CALL"}]}, {"bytes": "83c408", "disasm": "add esp, 0x08", "esil": "8,esp,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010257, "opcode": "add esp, 0x08", "refptr": false, "reloc": false, "size": 3, "type": "add", "type2_num": 0, "type_num": 17, "val": 8}, {"bytes": "8b4dfc", "disasm": "mov ecx, dword [var_8h]", "esil": "0x4,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010260, "opcode": "mov ecx, dword [ebp-0x04]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "85c0", "disasm": "test eax, eax", "esil": "0,eax,eax,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010263, "opcode": "test eax, eax", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "7419", "disasm": "jz 0xf6a74", "esil": "zf,?{,1010292,eip,=,}", "fail": 1010267, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010292, "offset": 1010265, "opcode": "jz 0xf6a74", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "8a1f", "disasm": "mov bl, byte [edi]", "esil": "edi,[1],bl,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010267, "opcode": "mov bl, byte [edi]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "47", "disasm": "inc edi", "esil": "edi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010269, "opcode": "inc edi", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "84db", "disasm": "test bl, bl", "esil": "0,bl,bl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010270, "opcode": "test bl, bl", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "7503", "disasm": "jnz 0xf6a65", "esil": "zf,!,?{,1010277,eip,=,}", "fail": 1010274, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010277, "offset": 1010272, "opcode": "jnz 0xf6a65", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "b35c", "disasm": "mov bl, 0x5c", "esil": "92,bl,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010274, "opcode": "mov bl, 0x5c", "ptr": 92, "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9, "val": 92}, {"bytes": "4f", "disasm": "dec edi", "esil": "edi,--=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010276, "opcode": "dec edi", "refptr": false, "reloc": false, "size": 1, "type": "sub", "type2_num": 0, "type_num": 18, "val": 1}, {"bytes": "8a06", "disasm": "mov al, byte [esi]", "esil": "esi,[1],al,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010277, "opcode": "mov al, byte [esi]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "46", "disasm": "inc esi", "esil": "esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010279, "opcode": "inc esi", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "38c3", "disasm": "cmp bl, al", "esil": "al,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,al,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010280, "opcode": "cmp bl, al", "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15}, {"bytes": "0f8488feffff", "disasm": "jz 0xf68f8", "esil": "zf,?{,1009912,eip,=,}", "fail": 1010288, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "jump": 1009912, "offset": 1010282, "opcode": "jz 0xf68f8", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "eb4f", "disasm": "jmp 0xf6ac1", "esil": "0x1e6ac1,eip,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010369, "offset": 1010288, "opcode": "jmp 0xf6ac1", "refptr": false, "reloc": false, "size": 2, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1010369, "type": "CODE"}]}, {"bytes": "80fb5c", "disasm": "cmp bl, 0x5c", "esil": "92,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010292, "opcode": "cmp bl, 0x5c", "ptr": 92, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 92, "xrefs_to": [{"addr": 1009931, "type": "CODE"}, {"addr": 1009954, "type": "CODE"}]}, {"bytes": "7405", "disasm": "jz 0xf6a7e", "esil": "zf,?{,1010302,eip,=,}", "fail": 1010297, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010302, "offset": 1010295, "opcode": "jz 0xf6a7e", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "80fb2f", "disasm": "cmp bl, 0x2f", "esil": "47,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010297, "opcode": "cmp bl, 0x2f", "ptr": 47, "refptr": false, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 47}, {"bytes": "7512", "disasm": "jnz 0xf6a90", "esil": "zf,!,?{,1010320,eip,=,}", "fail": 1010302, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010320, "offset": 1010300, "opcode": "jnz 0xf6a90", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "8a06", "disasm": "mov al, byte [esi]", "esil": "esi,[1],al,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010302, "opcode": "mov al, byte [esi]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "3c5c", "disasm": "cmp al, 0x5c", "esil": "92,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010304, "opcode": "cmp al, 0x5c", "ptr": 92, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 92}, {"bytes": "7404", "disasm": "jz 0xf6a88", "esil": "zf,?{,1010312,eip,=,}", "fail": 1010308, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010312, "offset": 1010306, "opcode": "jz 0xf6a88", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "3c2f", "disasm": "cmp al, 0x2f", "esil": "47,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010308, "opcode": "cmp al, 0x2f", "ptr": 47, "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15, "val": 47}, {"bytes": "7508", "disasm": "jnz 0xf6a90", "esil": "zf,!,?{,1010320,eip,=,}", "fail": 1010312, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010320, "offset": 1010310, "opcode": "jnz 0xf6a90", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "46", "disasm": "inc esi", "esil": "esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010312, "opcode": "inc esi", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "e96afeffff", "disasm": "jmp 0xf68f8", "esil": "0x1e68f8,eip,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "jump": 1009912, "offset": 1010313, "opcode": "jmp 0xf68f8", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1009912, "type": "CODE"}]}, {"bytes": "f6c108", "disasm": "test cl, 0x08", "esil": "0,8,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010320, "opcode": "test cl, 0x08", "ptr": 8, "refptr": false, "reloc": false, "size": 3, "type": "acmp", "type2_num": 0, "type_num": 16, "val": 8}, {"bytes": "7513", "disasm": "jnz 0xf6aa8", "esil": "zf,!,?{,1010344,eip,=,}", "fail": 1010325, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010344, "offset": 1010323, "opcode": "jnz 0xf6aa8", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "8a06", "disasm": "mov al, byte [esi]", "esil": "esi,[1],al,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010325, "opcode": "mov al, byte [esi]", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "46", "disasm": "inc esi", "esil": "esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010327, "opcode": "inc esi", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "38c3", "disasm": "cmp bl, al", "esil": "al,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,al,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010328, "opcode": "cmp bl, al", "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15}, {"bytes": "0f8458feffff", "disasm": "jz 0xf68f8", "esil": "zf,?{,1009912,eip,=,}", "fail": 1010336, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "jump": 1009912, "offset": 1010330, "opcode": "jz 0xf68f8", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "eb1f", "disasm": "jmp 0xf6ac1", "esil": "0x1e6ac1,eip,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010369, "offset": 1010336, "opcode": "jmp 0xf6ac1", "refptr": false, "reloc": false, "size": 2, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1010369, "type": "CODE"}]}, {"bytes": "31c0", "disasm": "xor eax, eax", "esil": "eax,eax,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "offset": 1010340, "opcode": "xor eax, eax", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "eb1e", "disasm": "jmp 0xf6ac6", "esil": "0x1e6ac6,eip,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010380, "jump": 1010374, "offset": 1010342, "opcode": "jmp 0xf6ac6", "refptr": false, "reloc": false, "size": 2, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1010374, "type": "CODE"}]}, {"bytes": "0fb6c3", "disasm": "movzx eax, bl", "esil": "bl,eax,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010344, "opcode": "movzx eax, bl", "refptr": false, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "0fb616", "disasm": "movzx edx, byte [esi]", "esil": "esi,[1],edx,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010347, "opcode": "movzx edx, byte [esi]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8a9231cc1700", "disasm": "mov dl, byte [edx+0x17cc31]", "esil": "0x17cc31,edx,+,[1],dl,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "offset": 1010350, "opcode": "mov dl, byte [edx+0x17cc31]", "refptr": true, "reloc": false, "size": 6, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "46", "disasm": "inc esi", "esil": "esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010356, "opcode": "inc esi", "refptr": false, "reloc": false, "size": 1, "type": "add", "type2_num": 0, "type_num": 17, "val": 1}, {"bytes": "389031cc1700", "disasm": "cmp byte [eax+0x17cc31], dl", "esil": "dl,0x17cc31,eax,+,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,dl,0x80,-,!,7,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "offset": 1010357, "opcode": "cmp byte [eax+0x17cc31], dl", "refptr": true, "reloc": false, "size": 6, "type": "cmp", "type2_num": 0, "type_num": 15}, {"bytes": "0f8437feffff", "disasm": "jz 0xf68f8", "esil": "zf,?{,1009912,eip,=,}", "fail": 1010369, "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010376, "jump": 1009912, "offset": 1010363, "opcode": "jz 0xf68f8", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "b801000000", "disasm": "mov eax, 0x01", "esil": "1,eax,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010377, "offset": 1010369, "opcode": "mov eax, 0x01", "refptr": false, "reloc": false, "size": 5, "type": "mov", "type2_num": 0, "type_num": 9, "val": 1, "xrefs_to": [{"addr": 1010002, "type": "CODE"}, {"addr": 1010092, "type": "CODE"}, {"addr": 1010151, "type": "CODE"}, {"addr": 1010221, "type": "CODE"}, {"addr": 1010288, "type": "CODE"}, {"addr": 1010336, "type": "CODE"}]}, {"bytes": "8d65f0", "disasm": "lea esp, dword [var_14h]", "esil": "0x10,ebp,-,esp,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010379, "offset": 1010374, "opcode": "lea esp, dword [ebp-0x10]", "refptr": true, "reloc": false, "size": 3, "type": "lea", "type2_num": 0, "type_num": 33, "xrefs_to": [{"addr": 1009971, "type": "CODE"}, {"addr": 1010045, "type": "CODE"}, {"addr": 1010342, "type": "CODE"}]}, {"bytes": "5b", "disasm": "pop ebx", "esil": "esp,[4],4,esp,+=,ebx,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010377, "opcode": "pop ebx", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "5e", "disasm": "pop esi", "esil": "esp,[4],4,esp,+=,esi,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010378, "opcode": "pop esi", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "5f", "disasm": "pop edi", "esil": "esp,[4],4,esp,+=,edi,=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010379, "opcode": "pop edi", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "c9", "disasm": "leave", "esil": "ebp,esp,=,esp,[4],ebp,=,4,esp,+=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010380, "opcode": "leave", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "c3", "disasm": "ret", "esil": "esp,[4],eip,=,4,esp,+=", "family": "cpu", "fcn_addr": 1009892, "fcn_last": 1010381, "offset": 1010381, "opcode": "ret", "refptr": false, "reloc": false, "size": 1, "type": "ret", "type2_num": 0, "type_num": 5}], "size": 475} |
| 1633 | a:17 | i:51 | o:4 | i:0 | s:ok | s: | s:{"addr": 1010640, "name": "fcn.000f6bd0", "ops": [{"bytes": "55", "disasm": "push ebp", "esil": "ebp,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011098, "flags": ["fcn.000f6bd0"], "offset": 1010640, "opcode": "push ebp", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "89e5", "disasm": "mov ebp, esp", "esil": "esp,ebp,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010641, "opcode": "mov ebp, esp", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "83ec48", "disasm": "sub esp, 0x48", "esil": "72,esp,-=,72,0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010643, "opcode": "sub esp, 0x48", "refptr": false, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18, "val": 72}, {"bytes": "57", "disasm": "push edi", "esil": "edi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011098, "offset": 1010646, "opcode": "push edi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "56", "disasm": "push esi", "esil": "esi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011098, "offset": 1010647, "opcode": "push esi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "53", "disasm": "push ebx", "esil": "ebx,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011098, "offset": 1010648, "opcode": "push ebx", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "8d45d8", "disasm": "lea eax, dword [var_2ch]", "esil": "0x28,ebp,-,eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010649, "opcode": "lea eax, dword [ebp-0x28]", "refptr": true, "reloc": false, "size": 3, "type": "lea", "type2_num": 0, "type_num": 33}, {"bytes": "8945d4", "disasm": "mov dword [var_30h], eax", "esil": "eax,0x2c,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010652, "opcode": "mov dword [ebp-0x2c], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b5508", "disasm": "mov edx, dword [arg_4h]", "esil": "0x8,ebp,+,[4],edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010655, "opcode": "mov edx, dword [ebp+0x08]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8955f0", "disasm": "mov dword [var_14h], edx", "esil": "edx,0x10,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010658, "opcode": "mov dword [ebp-0x10], edx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b550c", "disasm": "mov edx, dword [arg_8h]", "esil": "0xc,ebp,+,[4],edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010661, "opcode": "mov edx, dword [ebp+0x0c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8955f4", "disasm": "mov dword [var_10h], edx", "esil": "edx,0xc,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010664, "opcode": "mov dword [ebp-0x0c], edx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b4d10", "disasm": "mov ecx, dword [arg_ch]", "esil": "0x10,ebp,+,[4],ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010667, "opcode": "mov ecx, dword [ebp+0x10]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "894de8", "disasm": "mov dword [var_1ch], ecx", "esil": "ecx,0x18,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010670, "opcode": "mov dword [ebp-0x18], ecx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b4d14", "disasm": "mov ecx, dword [arg_10h]", "esil": "0x14,ebp,+,[4],ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010673, "opcode": "mov ecx, dword [ebp+0x14]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "894dec", "disasm": "mov dword [var_18h], ecx", "esil": "ecx,0x14,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010676, "opcode": "mov dword [ebp-0x14], ecx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b45e8", "disasm": "mov eax, dword [var_1ch]", "esil": "0x18,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010679, "opcode": "mov eax, dword [ebp-0x18]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8945b8", "disasm": "mov dword [var_4ch], eax", "esil": "eax,0x48,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010682, "opcode": "mov dword [ebp-0x48], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b7dec", "disasm": "mov edi, dword [var_18h]", "esil": "0x14,ebp,-,[4],edi,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010685, "opcode": "mov edi, dword [ebp-0x14]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b75f0", "disasm": "mov esi, dword [var_14h]", "esil": "0x10,ebp,-,[4],esi,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010688, "opcode": "mov esi, dword [ebp-0x10]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b5df4", "disasm": "mov ebx, dword [var_10h]", "esil": "0xc,ebp,-,[4],ebx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010691, "opcode": "mov ebx, dword [ebp-0x0c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "85ff", "disasm": "test edi, edi", "esil": "0,edi,edi,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010694, "opcode": "test edi, edi", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "755e", "disasm": "jnz 0xf6c68", "esil": "zf,!,?{,1010792,eip,=,}", "fail": 1010698, "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "jump": 1010792, "offset": 1010696, "opcode": "jnz 0xf6c68", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "39d8", "disasm": "cmp eax, ebx", "esil": "ebx,eax,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,ebx,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010698, "opcode": "cmp eax, ebx", "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15}, {"bytes": "760a", "disasm": "jbe 0xf6c18", "esil": "zf,cf,\|,?{,1010712,eip,=,}", "fail": 1010702, "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "jump": 1010712, "offset": 1010700, "opcode": "jbe 0xf6c18", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "89f0", "disasm": "mov eax, esi", "esil": "esi,eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010702, "opcode": "mov eax, esi", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "89da", "disasm": "mov edx, ebx", "esil": "ebx,edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010704, "opcode": "mov edx, ebx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "f775b8", "disasm": "div dword [var_4ch]", "esil": "0x48,ebp,-,[4],32,edx,<<,eax,+,%,0x48,ebp,-,[4],32,edx,<<,eax,+,/,eax,=,edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010706, "opcode": "div dword [ebp-0x48]", "refptr": false, "reloc": false, "size": 3, "type": "div", "type2_num": 0, "type_num": 21}, {"bytes": "eb24", "disasm": "jmp 0xf6c3b", "esil": "0x1e6c3b,eip,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "jump": 1010747, "offset": 1010709, "opcode": "jmp 0xf6c3b", "refptr": false, "reloc": false, "size": 2, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1010747, "type": "CODE"}]}, {"bytes": "837db800", "disasm": "cmp dword [var_4ch], 0x00", "esil": "0,0x48,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011095, "offset": 1010712, "opcode": "cmp dword [ebp-0x48], 0x00", "refptr": true, "reloc": false, "size": 4, "type": "cmp", "type2_num": 0, "type_num": 268435471, "val": 0}, {"bytes": "750d", "disasm": "jnz 0xf6c2b", "esil": "zf,!,?{,1010731,eip,=,}", "fail": 1010718, "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "jump": 1010731, "offset": 1010716, "opcode": "jnz 0xf6c2b", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "b801000000", "disasm": "mov eax, 0x01", "esil": "1,eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011094, "offset": 1010718, "opcode": "mov eax, 0x01", "refptr": false, "reloc": false, "size": 5, "type": "mov", "type2_num": 0, "type_num": 9, "val": 1}, {"bytes": "31d2", "disasm": "xor edx, edx", "esil": "edx,edx,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010723, "opcode": "xor edx, edx", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "f775b8", "disasm": "div dword [var_4ch]", "esil": "0x48,ebp,-,[4],32,edx,<<,eax,+,%,0x48,ebp,-,[4],32,edx,<<,eax,+,/,eax,=,edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010725, "opcode": "div dword [ebp-0x48]", "refptr": false, "reloc": false, "size": 3, "type": "div", "type2_num": 0, "type_num": 21}, {"bytes": "8945b8", "disasm": "mov dword [var_4ch], eax", "esil": "eax,0x48,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010728, "opcode": "mov dword [ebp-0x48], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "89d8", "disasm": "mov eax, ebx", "esil": "ebx,eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010731, "opcode": "mov eax, ebx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "31d2", "disasm": "xor edx, edx", "esil": "edx,edx,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010733, "opcode": "xor edx, edx", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "f775b8", "disasm": "div dword [var_4ch]", "esil": "0x48,ebp,-,[4],32,edx,<<,eax,+,%,0x48,ebp,-,[4],32,edx,<<,eax,+,/,eax,=,edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010735, "opcode": "div dword [ebp-0x48]", "refptr": false, "reloc": false, "size": 3, "type": "div", "type2_num": 0, "type_num": 21}, {"bytes": "89c7", "disasm": "mov edi, eax", "esil": "eax,edi,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010738, "opcode": "mov edi, eax", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "89d3", "disasm": "mov ebx, edx", "esil": "edx,ebx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010740, "opcode": "mov ebx, edx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "89f0", "disasm": "mov eax, esi", "esil": "esi,eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010742, "opcode": "mov eax, esi", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "f775b8", "disasm": "div dword [var_4ch]", "esil": "0x48,ebp,-,[4],32,edx,<<,eax,+,%,0x48,ebp,-,[4],32,edx,<<,eax,+,/,eax,=,edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010744, "opcode": "div dword [ebp-0x48]", "refptr": false, "reloc": false, "size": 3, "type": "div", "type2_num": 0, "type_num": 21}, {"bytes": "8945d0", "disasm": "mov dword [var_34h], eax", "esil": "eax,0x30,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010747, "opcode": "mov dword [ebp-0x30], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465, "xrefs_to": [{"addr": 1010709, "type": "CODE"}]}, {"bytes": "89d6", "disasm": "mov esi, edx", "esil": "edx,esi,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010750, "opcode": "mov esi, edx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "837dd400", "disasm": "cmp dword [var_30h], 0x00", "esil": "0,0x2c,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011095, "offset": 1010752, "opcode": "cmp dword [ebp-0x2c], 0x00", "refptr": true, "reloc": false, "size": 4, "type": "cmp", "type2_num": 0, "type_num": 268435471, "val": 0}, {"bytes": "0f8436010000", "disasm": "jz 0xf6d80", "esil": "zf,?{,1011072,eip,=,}", "fail": 1010762, "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011093, "jump": 1011072, "offset": 1010756, "opcode": "jz 0xf6d80", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "8975e0", "disasm": "mov dword [var_24h], esi", "esil": "esi,0x20,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010762, "opcode": "mov dword [ebp-0x20], esi", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "c745e400000000", "disasm": "mov dword [var_20h], 0x00", "esil": "0,0x1c,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011092, "offset": 1010765, "opcode": "mov dword [ebp-0x1c], 0x00", "refptr": true, "reloc": false, "size": 7, "type": "mov", "type2_num": 0, "type_num": 268435465, "val": 0}, {"bytes": "8b55d4", "disasm": "mov edx, dword [var_30h]", "esil": "0x2c,ebp,-,[4],edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010772, "opcode": "mov edx, dword [ebp-0x2c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b4de0", "disasm": "mov ecx, dword [var_24h]", "esil": "0x20,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010775, "opcode": "mov ecx, dword [ebp-0x20]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "890a", "disasm": "mov dword [edx], ecx", "esil": "ecx,edx,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010778, "opcode": "mov dword [edx], ecx", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b4de4", "disasm": "mov ecx, dword [var_20h]", "esil": "0x1c,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010780, "opcode": "mov ecx, dword [ebp-0x1c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "894a04", "disasm": "mov dword [edx+0x04], ecx", "esil": "ecx,0x4,edx,+,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010783, "opcode": "mov dword [edx+0x04], ecx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "e919010000", "disasm": "jmp 0xf6d80", "esil": "0x1e6d80,eip,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011094, "jump": 1011072, "offset": 1010786, "opcode": "jmp 0xf6d80", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1011072, "type": "CODE"}]}, {"bytes": "39df", "disasm": "cmp edi, ebx", "esil": "ebx,edi,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,ebx,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010792, "opcode": "cmp edi, ebx", "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15}, {"bytes": "761c", "disasm": "jbe 0xf6c88", "esil": "zf,cf,\|,?{,1010824,eip,=,}", "fail": 1010796, "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "jump": 1010824, "offset": 1010794, "opcode": "jbe 0xf6c88", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "31ff", "disasm": "xor edi, edi", "esil": "edi,edi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010796, "opcode": "xor edi, edi", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "897dd0", "disasm": "mov dword [var_34h], edi", "esil": "edi,0x30,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010798, "opcode": "mov dword [ebp-0x30], edi", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8975e0", "disasm": "mov dword [var_24h], esi", "esil": "esi,0x20,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010801, "opcode": "mov dword [ebp-0x20], esi", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "895de4", "disasm": "mov dword [var_20h], ebx", "esil": "ebx,0x1c,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010804, "opcode": "mov dword [ebp-0x1c], ebx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b45e0", "disasm": "mov eax, dword [var_24h]", "esil": "0x20,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010807, "opcode": "mov eax, dword [ebp-0x20]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8945d8", "disasm": "mov dword [var_2ch], eax", "esil": "eax,0x28,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010810, "opcode": "mov dword [ebp-0x28], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b45e4", "disasm": "mov eax, dword [var_20h]", "esil": "0x1c,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010813, "opcode": "mov eax, dword [ebp-0x1c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8945dc", "disasm": "mov dword [var_28h], eax", "esil": "eax,0x24,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010816, "opcode": "mov dword [ebp-0x24], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "e9f8000000", "disasm": "jmp 0xf6d80", "esil": "0x1e6d80,eip,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011094, "jump": 1011072, "offset": 1010819, "opcode": "jmp 0xf6d80", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1011072, "type": "CODE"}]}, {"bytes": "0fbdc7", "disasm": "bsr eax, edi", "esil": "edi,!,?{,1,zf,=,BREAK,},0,zf,=,32,DUP,1,<<,edi,&,?{,eax,=,BREAK,},12,REPEAT", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010824, "opcode": "bsr eax, edi", "refptr": false, "reloc": false, "size": 3, "type": "null", "type2_num": 0, "type_num": 0}, {"bytes": "341f", "disasm": "xor al, 0x1f", "esil": "31,al,^=,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010827, "opcode": "xor al, 0x1f", "ptr": 31, "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28, "val": 31}, {"bytes": "8945cc", "disasm": "mov dword [var_38h], eax", "esil": "eax,0x34,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010829, "opcode": "mov dword [ebp-0x34], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "85c0", "disasm": "test eax, eax", "esil": "0,eax,eax,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010832, "opcode": "test eax, eax", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "7544", "disasm": "jnz 0xf6cd8", "esil": "zf,!,?{,1010904,eip,=,}", "fail": 1010836, "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "jump": 1010904, "offset": 1010834, "opcode": "jnz 0xf6cd8", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "39fb", "disasm": "cmp ebx, edi", "esil": "edi,ebx,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,edi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010836, "opcode": "cmp ebx, edi", "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15}, {"bytes": "7705", "disasm": "jnbe 0xf6c9d", "esil": "cf,zf,\|,!,?{,1010845,eip,=,}", "fail": 1010840, "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "jump": 1010845, "offset": 1010838, "opcode": "jnbe 0xf6c9d", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "3975b8", "disasm": "cmp dword [var_4ch], esi", "esil": "esi,0x48,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,esi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010840, "opcode": "cmp dword [ebp-0x48], esi", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 268435471}, {"bytes": "770f", "disasm": "jnbe 0xf6cac", "esil": "cf,zf,\|,!,?{,1010860,eip,=,}", "fail": 1010845, "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "jump": 1010860, "offset": 1010843, "opcode": "jnbe 0xf6cac", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "c745d001000000", "disasm": "mov dword [var_34h], 0x01", "esil": "1,0x30,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011092, "offset": 1010845, "opcode": "mov dword [ebp-0x30], 0x01", "refptr": true, "reloc": false, "size": 7, "type": "mov", "type2_num": 0, "type_num": 268435465, "val": 1}, {"bytes": "2b75b8", "disasm": "sub esi, dword [var_4ch]", "esil": "0x48,ebp,-,[4],esi,-=,0x48,ebp,-,[4],0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010852, "opcode": "sub esi, dword [ebp-0x48]", "refptr": true, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18}, {"bytes": "19fb", "disasm": "sbb ebx, edi", "esil": "cf,edi,+,ebx,-=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010855, "opcode": "sbb ebx, edi", "refptr": false, "reloc": false, "size": 2, "type": "sub", "type2_num": 0, "type_num": 18}, {"bytes": "eb07", "disasm": "jmp 0xf6cb2", "esil": "0x1e6cb2,eip,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "jump": 1010866, "offset": 1010857, "opcode": "jmp 0xf6cb2", "refptr": false, "reloc": false, "size": 2, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1010866, "type": "CODE"}]}, {"bytes": "8b55cc", "disasm": "mov edx, dword [var_38h]", "esil": "0x34,ebp,-,[4],edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010860, "opcode": "mov edx, dword [ebp-0x34]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8955d0", "disasm": "mov dword [var_34h], edx", "esil": "edx,0x30,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010863, "opcode": "mov dword [ebp-0x30], edx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "31ff", "disasm": "xor edi, edi", "esil": "edi,edi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010866, "opcode": "xor edi, edi", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28, "xrefs_to": [{"addr": 1010857, "type": "CODE"}]}, {"bytes": "837dd400", "disasm": "cmp dword [var_30h], 0x00", "esil": "0,0x2c,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011095, "offset": 1010868, "opcode": "cmp dword [ebp-0x2c], 0x00", "refptr": true, "reloc": false, "size": 4, "type": "cmp", "type2_num": 0, "type_num": 268435471, "val": 0}, {"bytes": "0f84c2000000", "disasm": "jz 0xf6d80", "esil": "zf,?{,1011072,eip,=,}", "fail": 1010878, "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011093, "jump": 1011072, "offset": 1010872, "opcode": "jz 0xf6d80", "refptr": false, "reloc": false, "size": 6, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "8975e0", "disasm": "mov dword [var_24h], esi", "esil": "esi,0x20,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010878, "opcode": "mov dword [ebp-0x20], esi", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "895de4", "disasm": "mov dword [var_20h], ebx", "esil": "ebx,0x1c,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010881, "opcode": "mov dword [ebp-0x1c], ebx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b4dd4", "disasm": "mov ecx, dword [var_30h]", "esil": "0x2c,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010884, "opcode": "mov ecx, dword [ebp-0x2c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b45e0", "disasm": "mov eax, dword [var_24h]", "esil": "0x20,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010887, "opcode": "mov eax, dword [ebp-0x20]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8901", "disasm": "mov dword [ecx], eax", "esil": "eax,ecx,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010890, "opcode": "mov dword [ecx], eax", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b45e4", "disasm": "mov eax, dword [var_20h]", "esil": "0x1c,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010892, "opcode": "mov eax, dword [ebp-0x1c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "894104", "disasm": "mov dword [ecx+0x04], eax", "esil": "eax,0x4,ecx,+,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010895, "opcode": "mov dword [ecx+0x04], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "e9a9000000", "disasm": "jmp 0xf6d80", "esil": "0x1e6d80,eip,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011094, "jump": 1011072, "offset": 1010898, "opcode": "jmp 0xf6d80", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1011072, "type": "CODE"}]}, {"bytes": "ba20000000", "disasm": "mov edx, 0x20", "esil": "32,edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011094, "offset": 1010904, "opcode": "mov edx, 0x20", "ptr": 32, "refptr": false, "reloc": false, "size": 5, "type": "mov", "type2_num": 0, "type_num": 9, "val": 32}, {"bytes": "2b55cc", "disasm": "sub edx, dword [var_38h]", "esil": "0x34,ebp,-,[4],edx,-=,0x34,ebp,-,[4],0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010909, "opcode": "sub edx, dword [ebp-0x34]", "refptr": true, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18}, {"bytes": "8955c8", "disasm": "mov dword [var_3ch], edx", "esil": "edx,0x38,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010912, "opcode": "mov dword [ebp-0x38], edx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b4dcc", "disasm": "mov ecx, dword [var_38h]", "esil": "0x34,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010915, "opcode": "mov ecx, dword [ebp-0x34]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3e7", "disasm": "shl edi, cl", "esil": "0,cl,!,!,?{,1,cl,-,edi,<<,0x80000000,&,!,!,^,},cl,edi,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010918, "opcode": "shl edi, cl", "refptr": false, "reloc": false, "size": 2, "type": "shl", "type2_num": 0, "type_num": 23}, {"bytes": "897dbc", "disasm": "mov dword [var_48h], edi", "esil": "edi,0x44,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010920, "opcode": "mov dword [ebp-0x44], edi", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b45b8", "disasm": "mov eax, dword [var_4ch]", "esil": "0x48,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010923, "opcode": "mov eax, dword [ebp-0x48]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "89d1", "disasm": "mov ecx, edx", "esil": "edx,ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010926, "opcode": "mov ecx, edx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3e8", "disasm": "shr eax, cl", "esil": "0,cf,:=,1,cl,-,1,<<,eax,&,?{,1,cf,:=,},cl,eax,>>,eax,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010928, "opcode": "shr eax, cl", "refptr": false, "reloc": false, "size": 2, "type": "shr", "type2_num": 0, "type_num": 22, "val": 0}, {"bytes": "09c7", "disasm": "or edi, eax", "esil": "eax,edi,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010930, "opcode": "or edi, eax", "refptr": false, "reloc": false, "size": 2, "type": "or", "type2_num": 0, "type_num": 26}, {"bytes": "8b4dcc", "disasm": "mov ecx, dword [var_38h]", "esil": "0x34,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010932, "opcode": "mov ecx, dword [ebp-0x34]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d365b8", "disasm": "shl dword [var_4ch], cl", "esil": "0,cl,!,!,?{,1,cl,-,0x48,ebp,-,[4],<<,0x80000000,&,!,!,^,},cl,0x48,ebp,-,<<=[4],$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010935, "opcode": "shl dword [ebp-0x48], cl", "refptr": false, "reloc": false, "size": 3, "type": "shl", "type2_num": 0, "type_num": 23}, {"bytes": "89d8", "disasm": "mov eax, ebx", "esil": "ebx,eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010938, "opcode": "mov eax, ebx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "89d1", "disasm": "mov ecx, edx", "esil": "edx,ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010940, "opcode": "mov ecx, edx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3e8", "disasm": "shr eax, cl", "esil": "0,cf,:=,1,cl,-,1,<<,eax,&,?{,1,cf,:=,},cl,eax,>>,eax,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010942, "opcode": "shr eax, cl", "refptr": false, "reloc": false, "size": 2, "type": "shr", "type2_num": 0, "type_num": 22, "val": 0}, {"bytes": "8945c4", "disasm": "mov dword [var_40h], eax", "esil": "eax,0x3c,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010944, "opcode": "mov dword [ebp-0x3c], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b4dcc", "disasm": "mov ecx, dword [var_38h]", "esil": "0x34,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010947, "opcode": "mov ecx, dword [ebp-0x34]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3e3", "disasm": "shl ebx, cl", "esil": "0,cl,!,!,?{,1,cl,-,ebx,<<,0x80000000,&,!,!,^,},cl,ebx,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010950, "opcode": "shl ebx, cl", "refptr": false, "reloc": false, "size": 2, "type": "shl", "type2_num": 0, "type_num": 23}, {"bytes": "895dbc", "disasm": "mov dword [var_48h], ebx", "esil": "ebx,0x44,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010952, "opcode": "mov dword [ebp-0x44], ebx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "89f0", "disasm": "mov eax, esi", "esil": "esi,eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010955, "opcode": "mov eax, esi", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "89d1", "disasm": "mov ecx, edx", "esil": "edx,ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010957, "opcode": "mov ecx, edx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3e8", "disasm": "shr eax, cl", "esil": "0,cf,:=,1,cl,-,1,<<,eax,&,?{,1,cf,:=,},cl,eax,>>,eax,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010959, "opcode": "shr eax, cl", "refptr": false, "reloc": false, "size": 2, "type": "shr", "type2_num": 0, "type_num": 22, "val": 0}, {"bytes": "09c3", "disasm": "or ebx, eax", "esil": "eax,ebx,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010961, "opcode": "or ebx, eax", "refptr": false, "reloc": false, "size": 2, "type": "or", "type2_num": 0, "type_num": 26}, {"bytes": "8b4dcc", "disasm": "mov ecx, dword [var_38h]", "esil": "0x34,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010963, "opcode": "mov ecx, dword [ebp-0x34]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3e6", "disasm": "shl esi, cl", "esil": "0,cl,!,!,?{,1,cl,-,esi,<<,0x80000000,&,!,!,^,},cl,esi,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010966, "opcode": "shl esi, cl", "refptr": false, "reloc": false, "size": 2, "type": "shl", "type2_num": 0, "type_num": 23}, {"bytes": "89d8", "disasm": "mov eax, ebx", "esil": "ebx,eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010968, "opcode": "mov eax, ebx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b55c4", "disasm": "mov edx, dword [var_40h]", "esil": "0x3c,ebp,-,[4],edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010970, "opcode": "mov edx, dword [ebp-0x3c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "f7f7", "disasm": "div edi", "esil": "edi,32,edx,<<,eax,+,%,edi,32,edx,<<,eax,+,/,eax,=,edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010973, "opcode": "div edi", "refptr": false, "reloc": false, "size": 2, "type": "div", "type2_num": 0, "type_num": 21}, {"bytes": "8945d0", "disasm": "mov dword [var_34h], eax", "esil": "eax,0x30,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010975, "opcode": "mov dword [ebp-0x30], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "89d3", "disasm": "mov ebx, edx", "esil": "edx,ebx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010978, "opcode": "mov ebx, edx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "f765b8", "disasm": "mul dword [var_4ch]", "esil": "32,0x48,ebp,-,[4],eax,*,>>,edx,=,0x48,ebp,-,[4],eax,*=,edx,?{,1,1,}{,0,0,},cf,:=,of,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010980, "opcode": "mul dword [ebp-0x48]", "refptr": false, "reloc": false, "size": 3, "type": "mul", "type2_num": 0, "type_num": 20}, {"bytes": "8945c0", "disasm": "mov dword [var_44h], eax", "esil": "eax,0x40,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010983, "opcode": "mov dword [ebp-0x40], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8955bc", "disasm": "mov dword [var_48h], edx", "esil": "edx,0x44,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010986, "opcode": "mov dword [ebp-0x44], edx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "39da", "disasm": "cmp edx, ebx", "esil": "ebx,edx,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,ebx,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010989, "opcode": "cmp edx, ebx", "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15}, {"bytes": "7706", "disasm": "jnbe 0xf6d37", "esil": "cf,zf,\|,!,?{,1010999,eip,=,}", "fail": 1010993, "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "jump": 1010999, "offset": 1010991, "opcode": "jnbe 0xf6d37", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "7518", "disasm": "jnz 0xf6d4b", "esil": "zf,!,?{,1011019,eip,=,}", "fail": 1010995, "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "jump": 1011019, "offset": 1010993, "opcode": "jnz 0xf6d4b", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "39f0", "disasm": "cmp eax, esi", "esil": "esi,eax,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,esi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1010995, "opcode": "cmp eax, esi", "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15}, {"bytes": "7614", "disasm": "jbe 0xf6d4b", "esil": "zf,cf,\|,?{,1011019,eip,=,}", "fail": 1010999, "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "jump": 1011019, "offset": 1010997, "opcode": "jbe 0xf6d4b", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "ff4dd0", "disasm": "dec dword [var_34h]", "esil": "0x30,ebp,-,--=[4],31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1010999, "opcode": "dec dword [ebp-0x30]", "refptr": false, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18, "val": 1}, {"bytes": "8b4dbc", "disasm": "mov ecx, dword [var_48h]", "esil": "0x44,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011002, "opcode": "mov ecx, dword [ebp-0x44]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b45c0", "disasm": "mov eax, dword [var_44h]", "esil": "0x40,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011005, "opcode": "mov eax, dword [ebp-0x40]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "2b45b8", "disasm": "sub eax, dword [var_4ch]", "esil": "0x48,ebp,-,[4],eax,-=,0x48,ebp,-,[4],0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011008, "opcode": "sub eax, dword [ebp-0x48]", "refptr": true, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18}, {"bytes": "19f9", "disasm": "sbb ecx, edi", "esil": "cf,edi,+,ecx,-=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1011011, "opcode": "sbb ecx, edi", "refptr": false, "reloc": false, "size": 2, "type": "sub", "type2_num": 0, "type_num": 18}, {"bytes": "894dbc", "disasm": "mov dword [var_48h], ecx", "esil": "ecx,0x44,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011013, "opcode": "mov dword [ebp-0x44], ecx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8945c0", "disasm": "mov dword [var_44h], eax", "esil": "eax,0x40,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011016, "opcode": "mov dword [ebp-0x40], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "31ff", "disasm": "xor edi, edi", "esil": "edi,edi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1011019, "opcode": "xor edi, edi", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "837dd400", "disasm": "cmp dword [var_30h], 0x00", "esil": "0,0x2c,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011095, "offset": 1011021, "opcode": "cmp dword [ebp-0x2c], 0x00", "refptr": true, "reloc": false, "size": 4, "type": "cmp", "type2_num": 0, "type_num": 268435471, "val": 0}, {"bytes": "742d", "disasm": "jz 0xf6d80", "esil": "zf,?{,1011072,eip,=,}", "fail": 1011027, "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "jump": 1011072, "offset": 1011025, "opcode": "jz 0xf6d80", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "2b75c0", "disasm": "sub esi, dword [var_44h]", "esil": "0x40,ebp,-,[4],esi,-=,0x40,ebp,-,[4],0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011027, "opcode": "sub esi, dword [ebp-0x40]", "refptr": true, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18}, {"bytes": "1b5dbc", "disasm": "sbb ebx, dword [var_48h]", "esil": "cf,0x44,ebp,-,[4],+,ebx,-=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011030, "opcode": "sbb ebx, dword [ebp-0x44]", "refptr": false, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18}, {"bytes": "89d8", "disasm": "mov eax, ebx", "esil": "ebx,eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1011033, "opcode": "mov eax, ebx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b4dc8", "disasm": "mov ecx, dword [var_3ch]", "esil": "0x38,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011035, "opcode": "mov ecx, dword [ebp-0x38]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3e0", "disasm": "shl eax, cl", "esil": "0,cl,!,!,?{,1,cl,-,eax,<<,0x80000000,&,!,!,^,},cl,eax,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1011038, "opcode": "shl eax, cl", "refptr": false, "reloc": false, "size": 2, "type": "shl", "type2_num": 0, "type_num": 23}, {"bytes": "8b4dcc", "disasm": "mov ecx, dword [var_38h]", "esil": "0x34,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011040, "opcode": "mov ecx, dword [ebp-0x34]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3ee", "disasm": "shr esi, cl", "esil": "0,cf,:=,1,cl,-,1,<<,esi,&,?{,1,cf,:=,},cl,esi,>>,esi,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1011043, "opcode": "shr esi, cl", "refptr": false, "reloc": false, "size": 2, "type": "shr", "type2_num": 0, "type_num": 22, "val": 0}, {"bytes": "8975c0", "disasm": "mov dword [var_44h], esi", "esil": "esi,0x40,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011045, "opcode": "mov dword [ebp-0x40], esi", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "09f0", "disasm": "or eax, esi", "esil": "esi,eax,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1011048, "opcode": "or eax, esi", "refptr": false, "reloc": false, "size": 2, "type": "or", "type2_num": 0, "type_num": 26}, {"bytes": "8945e0", "disasm": "mov dword [var_24h], eax", "esil": "eax,0x20,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011050, "opcode": "mov dword [ebp-0x20], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "d3eb", "disasm": "shr ebx, cl", "esil": "0,cf,:=,1,cl,-,1,<<,ebx,&,?{,1,cf,:=,},cl,ebx,>>,ebx,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1011053, "opcode": "shr ebx, cl", "refptr": false, "reloc": false, "size": 2, "type": "shr", "type2_num": 0, "type_num": 22, "val": 0}, {"bytes": "895de4", "disasm": "mov dword [var_20h], ebx", "esil": "ebx,0x1c,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011055, "opcode": "mov dword [ebp-0x1c], ebx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b45d4", "disasm": "mov eax, dword [var_30h]", "esil": "0x2c,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011058, "opcode": "mov eax, dword [ebp-0x2c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b55e0", "disasm": "mov edx, dword [var_24h]", "esil": "0x20,ebp,-,[4],edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011061, "opcode": "mov edx, dword [ebp-0x20]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8910", "disasm": "mov dword [eax], edx", "esil": "edx,eax,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1011064, "opcode": "mov dword [eax], edx", "refptr": true, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b55e4", "disasm": "mov edx, dword [var_20h]", "esil": "0x1c,ebp,-,[4],edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011066, "opcode": "mov edx, dword [ebp-0x1c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "895004", "disasm": "mov dword [eax+0x04], edx", "esil": "edx,0x4,eax,+,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011069, "opcode": "mov dword [eax+0x04], edx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b4dd0", "disasm": "mov ecx, dword [var_34h]", "esil": "0x30,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011072, "opcode": "mov ecx, dword [ebp-0x30]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9, "xrefs_to": [{"addr": 1010786, "type": "CODE"}, {"addr": 1010819, "type": "CODE"}, {"addr": 1010898, "type": "CODE"}]}, {"bytes": "894df8", "disasm": "mov dword [var_ch], ecx", "esil": "ecx,0x8,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011075, "opcode": "mov dword [ebp-0x08], ecx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "897dfc", "disasm": "mov dword [var_8h], edi", "esil": "edi,0x4,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011078, "opcode": "mov dword [ebp-0x04], edi", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b75d8", "disasm": "mov esi, dword [var_2ch]", "esil": "0x28,ebp,-,[4],esi,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011081, "opcode": "mov esi, dword [ebp-0x28]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b7ddc", "disasm": "mov edi, dword [var_28h]", "esil": "0x24,ebp,-,[4],edi,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011084, "opcode": "mov edi, dword [ebp-0x24]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "89f0", "disasm": "mov eax, esi", "esil": "esi,eax,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1011087, "opcode": "mov eax, esi", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "89fa", "disasm": "mov edx, edi", "esil": "edi,edx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011097, "offset": 1011089, "opcode": "mov edx, edi", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8d65ac", "disasm": "lea esp, dword [var_58h]", "esil": "0x54,ebp,-,esp,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011096, "offset": 1011091, "opcode": "lea esp, dword [ebp-0x54]", "refptr": true, "reloc": false, "size": 3, "type": "lea", "type2_num": 0, "type_num": 33}, {"bytes": "5b", "disasm": "pop ebx", "esil": "esp,[4],4,esp,+=,ebx,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011098, "offset": 1011094, "opcode": "pop ebx", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "5e", "disasm": "pop esi", "esil": "esp,[4],4,esp,+=,esi,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011098, "offset": 1011095, "opcode": "pop esi", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "5f", "disasm": "pop edi", "esil": "esp,[4],4,esp,+=,edi,=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011098, "offset": 1011096, "opcode": "pop edi", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "c9", "disasm": "leave", "esil": "ebp,esp,=,esp,[4],ebp,=,4,esp,+=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011098, "offset": 1011097, "opcode": "leave", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "c3", "disasm": "ret", "esil": "esp,[4],eip,=,4,esp,+=", "family": "cpu", "fcn_addr": 1010640, "fcn_last": 1011098, "offset": 1011098, "opcode": "ret", "refptr": false, "reloc": false, "size": 1, "type": "ret", "type2_num": 0, "type_num": 5}], "size": 455} |
| 1634 | a:17 | i:51 | o:4 | i:0 | s:ok | s: | s:{"addr": 1011360, "name": "fcn.000f6ea0", "ops": [{"bytes": "55", "disasm": "push ebp", "esil": "ebp,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011638, "flags": ["fcn.000f6ea0"], "offset": 1011360, "opcode": "push ebp", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "89e5", "disasm": "mov ebp, esp", "esil": "esp,ebp,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011361, "opcode": "mov ebp, esp", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "83ec38", "disasm": "sub esp, 0x38", "esil": "56,esp,-=,56,0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011363, "opcode": "sub esp, 0x38", "refptr": false, "reloc": false, "size": 3, "type": "sub", "type2_num": 0, "type_num": 18, "val": 56}, {"bytes": "57", "disasm": "push edi", "esil": "edi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011638, "offset": 1011366, "opcode": "push edi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "56", "disasm": "push esi", "esil": "esi,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011638, "offset": 1011367, "opcode": "push esi", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "53", "disasm": "push ebx", "esil": "ebx,4,esp,-,=[4],4,esp,-=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011638, "offset": 1011368, "opcode": "push ebx", "refptr": false, "reloc": false, "size": 1, "type": "rpush", "type2_num": 0, "type_num": 268435468}, {"bytes": "8b4508", "disasm": "mov eax, dword [arg_4h]", "esil": "0x8,ebp,+,[4],eax,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011369, "opcode": "mov eax, dword [ebp+0x08]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8945f0", "disasm": "mov dword [var_14h], eax", "esil": "eax,0x10,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011372, "opcode": "mov dword [ebp-0x10], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b450c", "disasm": "mov eax, dword [arg_8h]", "esil": "0xc,ebp,+,[4],eax,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011375, "opcode": "mov eax, dword [ebp+0x0c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8945f4", "disasm": "mov dword [var_10h], eax", "esil": "eax,0xc,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011378, "opcode": "mov dword [ebp-0x0c], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b5510", "disasm": "mov edx, dword [arg_ch]", "esil": "0x10,ebp,+,[4],edx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011381, "opcode": "mov edx, dword [ebp+0x10]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8955e8", "disasm": "mov dword [var_1ch], edx", "esil": "edx,0x18,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011384, "opcode": "mov dword [ebp-0x18], edx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b5514", "disasm": "mov edx, dword [arg_10h]", "esil": "0x14,ebp,+,[4],edx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011387, "opcode": "mov edx, dword [ebp+0x14]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8955ec", "disasm": "mov dword [var_18h], edx", "esil": "edx,0x14,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011390, "opcode": "mov dword [ebp-0x14], edx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b5de8", "disasm": "mov ebx, dword [var_1ch]", "esil": "0x18,ebp,-,[4],ebx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011393, "opcode": "mov ebx, dword [ebp-0x18]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b7dec", "disasm": "mov edi, dword [var_18h]", "esil": "0x14,ebp,-,[4],edi,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011396, "opcode": "mov edi, dword [ebp-0x14]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b4df0", "disasm": "mov ecx, dword [var_14h]", "esil": "0x10,ebp,-,[4],ecx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011399, "opcode": "mov ecx, dword [ebp-0x10]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "894ddc", "disasm": "mov dword [var_28h], ecx", "esil": "ecx,0x24,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011402, "opcode": "mov dword [ebp-0x24], ecx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b45f4", "disasm": "mov eax, dword [var_10h]", "esil": "0xc,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011405, "opcode": "mov eax, dword [ebp-0x0c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8945c8", "disasm": "mov dword [var_3ch], eax", "esil": "eax,0x38,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011408, "opcode": "mov dword [ebp-0x38], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "85ff", "disasm": "test edi, edi", "esil": "0,edi,edi,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011411, "opcode": "test edi, edi", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "753d", "disasm": "jnz 0xf6f14", "esil": "zf,!,?{,1011476,eip,=,}", "fail": 1011415, "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "jump": 1011476, "offset": 1011413, "opcode": "jnz 0xf6f14", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "39c3", "disasm": "cmp ebx, eax", "esil": "eax,ebx,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,eax,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011415, "opcode": "cmp ebx, eax", "refptr": false, "reloc": false, "size": 2, "type": "cmp", "type2_num": 0, "type_num": 15}, {"bytes": "7611", "disasm": "jbe 0xf6eec", "esil": "zf,cf,\|,?{,1011436,eip,=,}", "fail": 1011419, "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "jump": 1011436, "offset": 1011417, "opcode": "jbe 0xf6eec", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "89c8", "disasm": "mov eax, ecx", "esil": "ecx,eax,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011419, "opcode": "mov eax, ecx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b55c8", "disasm": "mov edx, dword [var_3ch]", "esil": "0x38,ebp,-,[4],edx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011421, "opcode": "mov edx, dword [ebp-0x38]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "f7f3", "disasm": "div ebx", "esil": "ebx,32,edx,<<,eax,+,%,ebx,32,edx,<<,eax,+,/,eax,=,edx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011424, "opcode": "div ebx", "refptr": false, "reloc": false, "size": 2, "type": "div", "type2_num": 0, "type_num": 21}, {"bytes": "89c6", "disasm": "mov esi, eax", "esil": "eax,esi,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011426, "opcode": "mov esi, eax", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "e9ba000000", "disasm": "jmp 0xf6fa3", "esil": "0x1e6fa3,eip,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011634, "jump": 1011619, "offset": 1011428, "opcode": "jmp 0xf6fa3", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1011619, "type": "CODE"}]}, {"bytes": "85db", "disasm": "test ebx, ebx", "esil": "0,ebx,ebx,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011436, "opcode": "test ebx, ebx", "refptr": false, "reloc": false, "size": 2, "type": "acmp", "type2_num": 0, "type_num": 16}, {"bytes": "750b", "disasm": "jnz 0xf6efb", "esil": "zf,!,?{,1011451,eip,=,}", "fail": 1011440, "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "jump": 1011451, "offset": 1011438, "opcode": "jnz 0xf6efb", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "b801000000", "disasm": "mov eax, 0x01", "esil": "1,eax,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011634, "offset": 1011440, "opcode": "mov eax, 0x01", "refptr": false, "reloc": false, "size": 5, "type": "mov", "type2_num": 0, "type_num": 9, "val": 1}, {"bytes": "31d2", "disasm": "xor edx, edx", "esil": "edx,edx,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011445, "opcode": "xor edx, edx", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "f7f3", "disasm": "div ebx", "esil": "ebx,32,edx,<<,eax,+,%,ebx,32,edx,<<,eax,+,/,eax,=,edx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011447, "opcode": "div ebx", "refptr": false, "reloc": false, "size": 2, "type": "div", "type2_num": 0, "type_num": 21}, {"bytes": "89c3", "disasm": "mov ebx, eax", "esil": "eax,ebx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011449, "opcode": "mov ebx, eax", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b45c8", "disasm": "mov eax, dword [var_3ch]", "esil": "0x38,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011451, "opcode": "mov eax, dword [ebp-0x38]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "31d2", "disasm": "xor edx, edx", "esil": "edx,edx,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011454, "opcode": "xor edx, edx", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "f7f3", "disasm": "div ebx", "esil": "ebx,32,edx,<<,eax,+,%,ebx,32,edx,<<,eax,+,/,eax,=,edx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011456, "opcode": "div ebx", "refptr": false, "reloc": false, "size": 2, "type": "div", "type2_num": 0, "type_num": 21}, {"bytes": "89c7", "disasm": "mov edi, eax", "esil": "eax,edi,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011458, "opcode": "mov edi, eax", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8955c8", "disasm": "mov dword [var_3ch], edx", "esil": "edx,0x38,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011460, "opcode": "mov dword [ebp-0x38], edx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b45dc", "disasm": "mov eax, dword [var_28h]", "esil": "0x24,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011463, "opcode": "mov eax, dword [ebp-0x24]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "f7f3", "disasm": "div ebx", "esil": "ebx,32,edx,<<,eax,+,%,ebx,32,edx,<<,eax,+,/,eax,=,edx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011466, "opcode": "div ebx", "refptr": false, "reloc": false, "size": 2, "type": "div", "type2_num": 0, "type_num": 21}, {"bytes": "89c6", "disasm": "mov esi, eax", "esil": "eax,esi,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011468, "opcode": "mov esi, eax", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "e990000000", "disasm": "jmp 0xf6fa3", "esil": "0x1e6fa3,eip,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011634, "jump": 1011619, "offset": 1011470, "opcode": "jmp 0xf6fa3", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1011619, "type": "CODE"}]}, {"bytes": "397dc8", "disasm": "cmp dword [var_3ch], edi", "esil": "edi,0x38,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,edi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011476, "opcode": "cmp dword [ebp-0x38], edi", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 268435471}, {"bytes": "730b", "disasm": "jnb 0xf6f24", "esil": "cf,!,?{,1011492,eip,=,}", "fail": 1011481, "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "jump": 1011492, "offset": 1011479, "opcode": "jnb 0xf6f24", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "31ff", "disasm": "xor edi, edi", "esil": "edi,edi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011481, "opcode": "xor edi, edi", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28}, {"bytes": "89fe", "disasm": "mov esi, edi", "esil": "edi,esi,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011483, "opcode": "mov esi, edi", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "e981000000", "disasm": "jmp 0xf6fa3", "esil": "0x1e6fa3,eip,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011634, "jump": 1011619, "offset": 1011485, "opcode": "jmp 0xf6fa3", "refptr": false, "reloc": false, "size": 5, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1011619, "type": "CODE"}]}, {"bytes": "0fbdc7", "disasm": "bsr eax, edi", "esil": "edi,!,?{,1,zf,=,BREAK,},0,zf,=,32,DUP,1,<<,edi,&,?{,eax,=,BREAK,},12,REPEAT", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011492, "opcode": "bsr eax, edi", "refptr": false, "reloc": false, "size": 3, "type": "null", "type2_num": 0, "type_num": 0}, {"bytes": "89c6", "disasm": "mov esi, eax", "esil": "eax,esi,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011495, "opcode": "mov esi, eax", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "83f61f", "disasm": "xor esi, 0x1f", "esil": "31,esi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011497, "opcode": "xor esi, 0x1f", "ptr": 31, "refptr": false, "reloc": false, "size": 3, "type": "xor", "type2_num": 0, "type_num": 28, "val": 31}, {"bytes": "7512", "disasm": "jnz 0xf6f40", "esil": "zf,!,?{,1011520,eip,=,}", "fail": 1011502, "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "jump": 1011520, "offset": 1011500, "opcode": "jnz 0xf6f40", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "397dc8", "disasm": "cmp dword [var_3ch], edi", "esil": "edi,0x38,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,edi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011502, "opcode": "cmp dword [ebp-0x38], edi", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 268435471}, {"bytes": "7705", "disasm": "jnbe 0xf6f38", "esil": "cf,zf,\|,!,?{,1011512,eip,=,}", "fail": 1011507, "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "jump": 1011512, "offset": 1011505, "opcode": "jnbe 0xf6f38", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "395ddc", "disasm": "cmp dword [var_28h], ebx", "esil": "ebx,0x24,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,ebx,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011507, "opcode": "cmp dword [ebp-0x24], ebx", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 268435471}, {"bytes": "7269", "disasm": "jb 0xf6fa1", "esil": "cf,?{,1011617,eip,=,}", "fail": 1011512, "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "jump": 1011617, "offset": 1011510, "opcode": "jb 0xf6fa1", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "be01000000", "disasm": "mov esi, 0x01", "esil": "1,esi,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011634, "offset": 1011512, "opcode": "mov esi, 0x01", "refptr": false, "reloc": false, "size": 5, "type": "mov", "type2_num": 0, "type_num": 9, "val": 1}, {"bytes": "eb62", "disasm": "jmp 0xf6fa1", "esil": "0x1e6fa1,eip,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "jump": 1011617, "offset": 1011517, "opcode": "jmp 0xf6fa1", "refptr": false, "reloc": false, "size": 2, "type": "jmp", "type2_num": 0, "type_num": 1, "xrefs_from": [{"addr": 1011617, "type": "CODE"}]}, {"bytes": "ba20000000", "disasm": "mov edx, 0x20", "esil": "32,edx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011634, "offset": 1011520, "opcode": "mov edx, 0x20", "ptr": 32, "refptr": false, "reloc": false, "size": 5, "type": "mov", "type2_num": 0, "type_num": 9, "val": 32}, {"bytes": "29f2", "disasm": "sub edx, esi", "esil": "esi,edx,-=,esi,0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011525, "opcode": "sub edx, esi", "refptr": false, "reloc": false, "size": 2, "type": "sub", "type2_num": 0, "type_num": 18}, {"bytes": "89f1", "disasm": "mov ecx, esi", "esil": "esi,ecx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011527, "opcode": "mov ecx, esi", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3e7", "disasm": "shl edi, cl", "esil": "0,cl,!,!,?{,1,cl,-,edi,<<,0x80000000,&,!,!,^,},cl,edi,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011529, "opcode": "shl edi, cl", "refptr": false, "reloc": false, "size": 2, "type": "shl", "type2_num": 0, "type_num": 23}, {"bytes": "897dcc", "disasm": "mov dword [var_38h], edi", "esil": "edi,0x34,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011531, "opcode": "mov dword [ebp-0x34], edi", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "89d8", "disasm": "mov eax, ebx", "esil": "ebx,eax,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011534, "opcode": "mov eax, ebx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "89d1", "disasm": "mov ecx, edx", "esil": "edx,ecx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011536, "opcode": "mov ecx, edx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3e8", "disasm": "shr eax, cl", "esil": "0,cf,:=,1,cl,-,1,<<,eax,&,?{,1,cf,:=,},cl,eax,>>,eax,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011538, "opcode": "shr eax, cl", "refptr": false, "reloc": false, "size": 2, "type": "shr", "type2_num": 0, "type_num": 22, "val": 0}, {"bytes": "09c7", "disasm": "or edi, eax", "esil": "eax,edi,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011540, "opcode": "or edi, eax", "refptr": false, "reloc": false, "size": 2, "type": "or", "type2_num": 0, "type_num": 26}, {"bytes": "89f1", "disasm": "mov ecx, esi", "esil": "esi,ecx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011542, "opcode": "mov ecx, esi", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3e3", "disasm": "shl ebx, cl", "esil": "0,cl,!,!,?{,1,cl,-,ebx,<<,0x80000000,&,!,!,^,},cl,ebx,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011544, "opcode": "shl ebx, cl", "refptr": false, "reloc": false, "size": 2, "type": "shl", "type2_num": 0, "type_num": 23}, {"bytes": "8b45c8", "disasm": "mov eax, dword [var_3ch]", "esil": "0x38,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011546, "opcode": "mov eax, dword [ebp-0x38]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "89d1", "disasm": "mov ecx, edx", "esil": "edx,ecx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011549, "opcode": "mov ecx, edx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3e8", "disasm": "shr eax, cl", "esil": "0,cf,:=,1,cl,-,1,<<,eax,&,?{,1,cf,:=,},cl,eax,>>,eax,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011551, "opcode": "shr eax, cl", "refptr": false, "reloc": false, "size": 2, "type": "shr", "type2_num": 0, "type_num": 22, "val": 0}, {"bytes": "8945d4", "disasm": "mov dword [var_30h], eax", "esil": "eax,0x2c,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011553, "opcode": "mov dword [ebp-0x2c], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b45c8", "disasm": "mov eax, dword [var_3ch]", "esil": "0x38,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011556, "opcode": "mov eax, dword [ebp-0x38]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "89f1", "disasm": "mov ecx, esi", "esil": "esi,ecx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011559, "opcode": "mov ecx, esi", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3e0", "disasm": "shl eax, cl", "esil": "0,cl,!,!,?{,1,cl,-,eax,<<,0x80000000,&,!,!,^,},cl,eax,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011561, "opcode": "shl eax, cl", "refptr": false, "reloc": false, "size": 2, "type": "shl", "type2_num": 0, "type_num": 23}, {"bytes": "8945cc", "disasm": "mov dword [var_38h], eax", "esil": "eax,0x34,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011563, "opcode": "mov dword [ebp-0x34], eax", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b45dc", "disasm": "mov eax, dword [var_28h]", "esil": "0x24,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011566, "opcode": "mov eax, dword [ebp-0x24]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "89d1", "disasm": "mov ecx, edx", "esil": "edx,ecx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011569, "opcode": "mov ecx, edx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d3e8", "disasm": "shr eax, cl", "esil": "0,cf,:=,1,cl,-,1,<<,eax,&,?{,1,cf,:=,},cl,eax,>>,eax,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011571, "opcode": "shr eax, cl", "refptr": false, "reloc": false, "size": 2, "type": "shr", "type2_num": 0, "type_num": 22, "val": 0}, {"bytes": "8b55cc", "disasm": "mov edx, dword [var_38h]", "esil": "0x34,ebp,-,[4],edx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011573, "opcode": "mov edx, dword [ebp-0x34]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "09c2", "disasm": "or edx, eax", "esil": "eax,edx,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011576, "opcode": "or edx, eax", "refptr": false, "reloc": false, "size": 2, "type": "or", "type2_num": 0, "type_num": 26}, {"bytes": "8955c8", "disasm": "mov dword [var_3ch], edx", "esil": "edx,0x38,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011578, "opcode": "mov dword [ebp-0x38], edx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "89f1", "disasm": "mov ecx, esi", "esil": "esi,ecx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011581, "opcode": "mov ecx, esi", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "d365dc", "disasm": "shl dword [var_28h], cl", "esil": "0,cl,!,!,?{,1,cl,-,0x24,ebp,-,[4],<<,0x80000000,&,!,!,^,},cl,0x24,ebp,-,<<=[4],$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011583, "opcode": "shl dword [ebp-0x24], cl", "refptr": false, "reloc": false, "size": 3, "type": "shl", "type2_num": 0, "type_num": 23}, {"bytes": "89d0", "disasm": "mov eax, edx", "esil": "edx,eax,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011586, "opcode": "mov eax, edx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b55d4", "disasm": "mov edx, dword [var_30h]", "esil": "0x2c,ebp,-,[4],edx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011588, "opcode": "mov edx, dword [ebp-0x2c]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "f7f7", "disasm": "div edi", "esil": "edi,32,edx,<<,eax,+,%,edi,32,edx,<<,eax,+,/,eax,=,edx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011591, "opcode": "div edi", "refptr": false, "reloc": false, "size": 2, "type": "div", "type2_num": 0, "type_num": 21}, {"bytes": "89c6", "disasm": "mov esi, eax", "esil": "eax,esi,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011593, "opcode": "mov esi, eax", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8955c8", "disasm": "mov dword [var_3ch], edx", "esil": "edx,0x38,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011595, "opcode": "mov dword [ebp-0x38], edx", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "f7e3", "disasm": "mul ebx", "esil": "32,ebx,eax,*,>>,edx,=,ebx,eax,*=,edx,?{,1,1,}{,0,0,},cf,:=,of,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011598, "opcode": "mul ebx", "refptr": false, "reloc": false, "size": 2, "type": "mul", "type2_num": 0, "type_num": 20}, {"bytes": "89c3", "disasm": "mov ebx, eax", "esil": "eax,ebx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011600, "opcode": "mov ebx, eax", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "89d7", "disasm": "mov edi, edx", "esil": "edx,edi,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011602, "opcode": "mov edi, edx", "refptr": false, "reloc": false, "size": 2, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "397dc8", "disasm": "cmp dword [var_3ch], edi", "esil": "edi,0x38,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,edi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011604, "opcode": "cmp dword [ebp-0x38], edi", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 268435471}, {"bytes": "7207", "disasm": "jb 0xf6fa0", "esil": "cf,?{,1011616,eip,=,}", "fail": 1011609, "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "jump": 1011616, "offset": 1011607, "opcode": "jb 0xf6fa0", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "7506", "disasm": "jnz 0xf6fa1", "esil": "zf,!,?{,1011617,eip,=,}", "fail": 1011611, "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "jump": 1011617, "offset": 1011609, "opcode": "jnz 0xf6fa1", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "395ddc", "disasm": "cmp dword [var_28h], ebx", "esil": "ebx,0x24,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,ebx,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011611, "opcode": "cmp dword [ebp-0x24], ebx", "refptr": true, "reloc": false, "size": 3, "type": "cmp", "type2_num": 0, "type_num": 268435471}, {"bytes": "7301", "disasm": "jnb 0xf6fa1", "esil": "cf,!,?{,1011617,eip,=,}", "fail": 1011616, "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "jump": 1011617, "offset": 1011614, "opcode": "jnb 0xf6fa1", "refptr": false, "reloc": false, "size": 2, "type": "cjmp", "type2_num": 0, "type_num": 2147483649}, {"bytes": "4e", "disasm": "dec esi", "esil": "esi,--=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$b,af,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011638, "offset": 1011616, "opcode": "dec esi", "refptr": false, "reloc": false, "size": 1, "type": "sub", "type2_num": 0, "type_num": 18, "val": 1}, {"bytes": "31ff", "disasm": "xor edi, edi", "esil": "edi,edi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011637, "offset": 1011617, "opcode": "xor edi, edi", "refptr": false, "reloc": false, "size": 2, "type": "xor", "type2_num": 0, "type_num": 28, "xrefs_to": [{"addr": 1011517, "type": "CODE"}]}, {"bytes": "8975f8", "disasm": "mov dword [var_ch], esi", "esil": "esi,0x8,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011619, "opcode": "mov dword [ebp-0x08], esi", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465, "xrefs_to": [{"addr": 1011428, "type": "CODE"}, {"addr": 1011470, "type": "CODE"}, {"addr": 1011485, "type": "CODE"}]}, {"bytes": "897dfc", "disasm": "mov dword [var_8h], edi", "esil": "edi,0x4,ebp,-,=[4]", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011622, "opcode": "mov dword [ebp-0x04], edi", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 268435465}, {"bytes": "8b45f8", "disasm": "mov eax, dword [var_ch]", "esil": "0x8,ebp,-,[4],eax,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011625, "opcode": "mov eax, dword [ebp-0x08]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8b55fc", "disasm": "mov edx, dword [var_8h]", "esil": "0x4,ebp,-,[4],edx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011628, "opcode": "mov edx, dword [ebp-0x04]", "refptr": true, "reloc": false, "size": 3, "type": "mov", "type2_num": 0, "type_num": 9}, {"bytes": "8d65bc", "disasm": "lea esp, dword [var_48h]", "esil": "0x44,ebp,-,esp,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011636, "offset": 1011631, "opcode": "lea esp, dword [ebp-0x44]", "refptr": true, "reloc": false, "size": 3, "type": "lea", "type2_num": 0, "type_num": 33}, {"bytes": "5b", "disasm": "pop ebx", "esil": "esp,[4],4,esp,+=,ebx,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011638, "offset": 1011634, "opcode": "pop ebx", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "5e", "disasm": "pop esi", "esil": "esp,[4],4,esp,+=,esi,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011638, "offset": 1011635, "opcode": "pop esi", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "5f", "disasm": "pop edi", "esil": "esp,[4],4,esp,+=,edi,=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011638, "offset": 1011636, "opcode": "pop edi", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "c9", "disasm": "leave", "esil": "ebp,esp,=,esp,[4],ebp,=,4,esp,+=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011638, "offset": 1011637, "opcode": "leave", "refptr": false, "reloc": false, "size": 1, "type": "pop", "type2_num": 0, "type_num": 14}, {"bytes": "c3", "disasm": "ret", "esil": "esp,[4],eip,=,4,esp,+=", "family": "cpu", "fcn_addr": 1011360, "fcn_last": 1011638, "offset": 1011638, "opcode": "ret", "refptr": false, "reloc": false, "size": 1, "type": "ret", "type2_num": 0, "type_num": 5}], "size": 272} |

## Nested values

| Record | Path | Type | Value |
|---:|---|---|---|
| 1629 | ./argv | array | 133 |
| 1629 | ./argv/0 | string | /home/runner/work/_temp/rizin/bin/rizin |
| 1629 | ./argv/1 | string | -q |
| 1629 | ./argv/2 | string | -c |
| 1629 | ./argv/3 | string | af @ 0xf4dc0 |
| 1629 | ./argv/4 | string | -c |
| 1629 | ./argv/5 | string | pdfj @ 0xf4dc0 |
| 1629 | ./argv/6 | string | -c |
| 1629 | ./argv/7 | string | af @ 0xf4e00 |
| 1629 | ./argv/8 | string | -c |
| 1629 | ./argv/9 | string | pdfj @ 0xf4e00 |
| 1629 | ./argv/10 | string | -c |
| 1629 | ./argv/11 | string | af @ 0xf4e2c |
| 1629 | ./argv/12 | string | -c |
| 1629 | ./argv/13 | string | pdfj @ 0xf4e2c |
| 1629 | ./argv/14 | string | -c |
| 1629 | ./argv/15 | string | af @ 0xf4ef0 |
| 1629 | ./argv/16 | string | -c |
| 1629 | ./argv/17 | string | pdfj @ 0xf4ef0 |
| 1629 | ./argv/18 | string | -c |
| 1629 | ./argv/19 | string | af @ 0xf4f60 |
| 1629 | ./argv/20 | string | -c |
| 1629 | ./argv/21 | string | pdfj @ 0xf4f60 |
| 1629 | ./argv/22 | string | -c |
| 1629 | ./argv/23 | string | af @ 0xf4fe0 |
| 1629 | ./argv/24 | string | -c |
| 1629 | ./argv/25 | string | pdfj @ 0xf4fe0 |
| 1629 | ./argv/26 | string | -c |
| 1629 | ./argv/27 | string | af @ 0xf5070 |
| 1629 | ./argv/28 | string | -c |
| 1629 | ./argv/29 | string | pdfj @ 0xf5070 |
| 1629 | ./argv/30 | string | -c |
| 1629 | ./argv/31 | string | af @ 0xf5124 |
| 1629 | ./argv/32 | string | -c |
| 1629 | ./argv/33 | string | pdfj @ 0xf5124 |
| 1629 | ./argv/34 | string | -c |
| 1629 | ./argv/35 | string | af @ 0xf53e0 |
| 1629 | ./argv/36 | string | -c |
| 1629 | ./argv/37 | string | pdfj @ 0xf53e0 |
| 1629 | ./argv/38 | string | -c |
| 1629 | ./argv/39 | string | af @ 0xf5408 |
| 1629 | ./argv/40 | string | -c |
| 1629 | ./argv/41 | string | pdfj @ 0xf5408 |
| 1629 | ./argv/42 | string | -c |
| 1629 | ./argv/43 | string | af @ 0xf55c0 |
| 1629 | ./argv/44 | string | -c |
| 1629 | ./argv/45 | string | pdfj @ 0xf55c0 |
| 1629 | ./argv/46 | string | -c |
| 1629 | ./argv/47 | string | af @ 0xf56a0 |
| 1629 | ./argv/48 | string | -c |
| 1629 | ./argv/49 | string | pdfj @ 0xf56a0 |
| 1629 | ./argv/50 | string | -c |
| 1629 | ./argv/51 | string | af @ 0xf5780 |
| 1629 | ./argv/52 | string | -c |
| 1629 | ./argv/53 | string | pdfj @ 0xf5780 |
| 1629 | ./argv/54 | string | -c |
| 1629 | ./argv/55 | string | af @ 0xf57f0 |
| 1629 | ./argv/56 | string | -c |
| 1629 | ./argv/57 | string | pdfj @ 0xf57f0 |
| 1629 | ./argv/58 | string | -c |
| 1629 | ./argv/59 | string | af @ 0xf5830 |
| 1629 | ./argv/60 | string | -c |
| 1629 | ./argv/61 | string | pdfj @ 0xf5830 |
| 1629 | ./argv/62 | string | -c |
| 1629 | ./argv/63 | string | af @ 0xf5840 |
| 1629 | ./argv/64 | string | -c |
| 1629 | ./argv/65 | string | pdfj @ 0xf5840 |
| 1629 | ./argv/66 | string | -c |
| 1629 | ./argv/67 | string | af @ 0xf5870 |
| 1629 | ./argv/68 | string | -c |
| 1629 | ./argv/69 | string | pdfj @ 0xf5870 |
| 1629 | ./argv/70 | string | -c |
| 1629 | ./argv/71 | string | af @ 0xf58a0 |
| 1629 | ./argv/72 | string | -c |
| 1629 | ./argv/73 | string | pdfj @ 0xf58a0 |
| 1629 | ./argv/74 | string | -c |
| 1629 | ./argv/75 | string | af @ 0xf59f0 |
| 1629 | ./argv/76 | string | -c |
| 1629 | ./argv/77 | string | pdfj @ 0xf59f0 |
| 1629 | ./argv/78 | string | -c |
| 1629 | ./argv/79 | string | af @ 0xf5a00 |
| 1629 | ./argv/80 | string | -c |
| 1629 | ./argv/81 | string | pdfj @ 0xf5a00 |
| 1629 | ./argv/82 | string | -c |
| 1629 | ./argv/83 | string | af @ 0xf5a48 |
| 1629 | ./argv/84 | string | -c |
| 1629 | ./argv/85 | string | pdfj @ 0xf5a48 |
| 1629 | ./argv/86 | string | -c |
| 1629 | ./argv/87 | string | af @ 0xf5a80 |
| 1629 | ./argv/88 | string | -c |
| 1629 | ./argv/89 | string | pdfj @ 0xf5a80 |
| 1629 | ./argv/90 | string | -c |
| 1629 | ./argv/91 | string | af @ 0xf5b00 |
| 1629 | ./argv/92 | string | -c |
| 1629 | ./argv/93 | string | pdfj @ 0xf5b00 |
| 1629 | ./argv/94 | string | -c |
| 1629 | ./argv/95 | string | af @ 0xf5b64 |
| 1629 | ./argv/96 | string | -c |
| 1629 | ./argv/97 | string | pdfj @ 0xf5b64 |
| 1629 | ./argv/98 | string | -c |
| 1629 | ./argv/99 | string | af @ 0xf5bb0 |
| 1629 | ./argv/100 | string | -c |
| 1629 | ./argv/101 | string | pdfj @ 0xf5bb0 |
| 1629 | ./argv/102 | string | -c |
| 1629 | ./argv/103 | string | af @ 0xf5bc8 |
| 1629 | ./argv/104 | string | -c |
| 1629 | ./argv/105 | string | pdfj @ 0xf5bc8 |
| 1629 | ./argv/106 | string | -c |
| 1629 | ./argv/107 | string | af @ 0xf5c58 |
| 1629 | ./argv/108 | string | -c |
| 1629 | ./argv/109 | string | pdfj @ 0xf5c58 |
| 1629 | ./argv/110 | string | -c |
| 1629 | ./argv/111 | string | af @ 0xf5e58 |
| 1629 | ./argv/112 | string | -c |
| 1629 | ./argv/113 | string | pdfj @ 0xf5e58 |
| 1629 | ./argv/114 | string | -c |
| 1629 | ./argv/115 | string | af @ 0xf6444 |
| 1629 | ./argv/116 | string | -c |
| 1629 | ./argv/117 | string | pdfj @ 0xf6444 |
| 1629 | ./argv/118 | string | -c |
| 1629 | ./argv/119 | string | af @ 0xf6648 |
| 1629 | ./argv/120 | string | -c |
| 1629 | ./argv/121 | string | pdfj @ 0xf6648 |
| 1629 | ./argv/122 | string | -c |
| 1629 | ./argv/123 | string | af @ 0xf67e0 |
| 1629 | ./argv/124 | string | -c |
| 1629 | ./argv/125 | string | pdfj @ 0xf67e0 |
| 1629 | ./argv/126 | string | -c |
| 1629 | ./argv/127 | string | af @ 0xf6808 |
| 1629 | ./argv/128 | string | -c |
| 1629 | ./argv/129 | string | pdfj @ 0xf6808 |
| 1629 | ./argv/130 | string | -c |
| 1629 | ./argv/131 | string | q |
| 1629 | ./argv/132 | string | /home/runner/work/ags2_decomp/ags2_decomp/work/decompiler-inputs/normalized/2.31.246/acdos.coff |
| 1629 | ./parsed | object | 4 |
| 1629 | ./parsed/addr | integer | 1009224 |
| 1629 | ./parsed/name | string | fcn.000f6648 |
| 1629 | ./parsed/ops | array | 157 |
| 1629 | ./parsed/ops/0 | object | 16 |
| 1629 | ./parsed/ops/0/bytes | string | 55 |
| 1629 | ./parsed/ops/0/disasm | string | push ebp |
| 1629 | ./parsed/ops/0/esil | string | ebp,4,esp,-,=[4],4,esp,-= |
| 1629 | ./parsed/ops/0/family | string | cpu |
| 1629 | ./parsed/ops/0/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/0/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/0/flags | array | 1 |
| 1629 | ./parsed/ops/0/flags/0 | string | fcn.000f6648 |
| 1629 | ./parsed/ops/0/offset | integer | 1009224 |
| 1629 | ./parsed/ops/0/opcode | string | push ebp |
| 1629 | ./parsed/ops/0/refptr | boolean | false |
| 1629 | ./parsed/ops/0/reloc | boolean | false |
| 1629 | ./parsed/ops/0/size | integer | 1 |
| 1629 | ./parsed/ops/0/type | string | rpush |
| 1629 | ./parsed/ops/0/type2_num | integer | 0 |
| 1629 | ./parsed/ops/0/type_num | integer | 268435468 |
| 1629 | ./parsed/ops/0/xrefs_to | array | 1 |
| 1629 | ./parsed/ops/0/xrefs_to/0 | object | 2 |
| 1629 | ./parsed/ops/0/xrefs_to/0/addr | integer | 1006072 |
| 1629 | ./parsed/ops/0/xrefs_to/0/type | string | CALL |
| 1629 | ./parsed/ops/1 | object | 14 |
| 1629 | ./parsed/ops/1/bytes | string | 89e5 |
| 1629 | ./parsed/ops/1/disasm | string | mov ebp, esp |
| 1629 | ./parsed/ops/1/esil | string | esp,ebp,= |
| 1629 | ./parsed/ops/1/family | string | cpu |
| 1629 | ./parsed/ops/1/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/1/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/1/offset | integer | 1009225 |
| 1629 | ./parsed/ops/1/opcode | string | mov ebp, esp |
| 1629 | ./parsed/ops/1/refptr | boolean | false |
| 1629 | ./parsed/ops/1/reloc | boolean | false |
| 1629 | ./parsed/ops/1/size | integer | 2 |
| 1629 | ./parsed/ops/1/type | string | mov |
| 1629 | ./parsed/ops/1/type2_num | integer | 0 |
| 1629 | ./parsed/ops/1/type_num | integer | 9 |
| 1629 | ./parsed/ops/2 | object | 15 |
| 1629 | ./parsed/ops/2/bytes | string | 83ec0c |
| 1629 | ./parsed/ops/2/disasm | string | sub esp, 0x0c |
| 1629 | ./parsed/ops/2/esil | string | 12,esp,-=,12,0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/2/family | string | cpu |
| 1629 | ./parsed/ops/2/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/2/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/2/offset | integer | 1009227 |
| 1629 | ./parsed/ops/2/opcode | string | sub esp, 0x0c |
| 1629 | ./parsed/ops/2/refptr | boolean | false |
| 1629 | ./parsed/ops/2/reloc | boolean | false |
| 1629 | ./parsed/ops/2/size | integer | 3 |
| 1629 | ./parsed/ops/2/type | string | sub |
| 1629 | ./parsed/ops/2/type2_num | integer | 0 |
| 1629 | ./parsed/ops/2/type_num | integer | 18 |
| 1629 | ./parsed/ops/2/val | integer | 12 |
| 1629 | ./parsed/ops/3 | object | 14 |
| 1629 | ./parsed/ops/3/bytes | string | 57 |
| 1629 | ./parsed/ops/3/disasm | string | push edi |
| 1629 | ./parsed/ops/3/esil | string | edi,4,esp,-,=[4],4,esp,-= |
| 1629 | ./parsed/ops/3/family | string | cpu |
| 1629 | ./parsed/ops/3/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/3/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/3/offset | integer | 1009230 |
| 1629 | ./parsed/ops/3/opcode | string | push edi |
| 1629 | ./parsed/ops/3/refptr | boolean | false |
| 1629 | ./parsed/ops/3/reloc | boolean | false |
| 1629 | ./parsed/ops/3/size | integer | 1 |
| 1629 | ./parsed/ops/3/type | string | rpush |
| 1629 | ./parsed/ops/3/type2_num | integer | 0 |
| 1629 | ./parsed/ops/3/type_num | integer | 268435468 |
| 1629 | ./parsed/ops/4 | object | 14 |
| 1629 | ./parsed/ops/4/bytes | string | 56 |
| 1629 | ./parsed/ops/4/disasm | string | push esi |
| 1629 | ./parsed/ops/4/esil | string | esi,4,esp,-,=[4],4,esp,-= |
| 1629 | ./parsed/ops/4/family | string | cpu |
| 1629 | ./parsed/ops/4/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/4/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/4/offset | integer | 1009231 |
| 1629 | ./parsed/ops/4/opcode | string | push esi |
| 1629 | ./parsed/ops/4/refptr | boolean | false |
| 1629 | ./parsed/ops/4/reloc | boolean | false |
| 1629 | ./parsed/ops/4/size | integer | 1 |
| 1629 | ./parsed/ops/4/type | string | rpush |
| 1629 | ./parsed/ops/4/type2_num | integer | 0 |
| 1629 | ./parsed/ops/4/type_num | integer | 268435468 |
| 1629 | ./parsed/ops/5 | object | 14 |
| 1629 | ./parsed/ops/5/bytes | string | 53 |
| 1629 | ./parsed/ops/5/disasm | string | push ebx |
| 1629 | ./parsed/ops/5/esil | string | ebx,4,esp,-,=[4],4,esp,-= |
| 1629 | ./parsed/ops/5/family | string | cpu |
| 1629 | ./parsed/ops/5/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/5/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/5/offset | integer | 1009232 |
| 1629 | ./parsed/ops/5/opcode | string | push ebx |
| 1629 | ./parsed/ops/5/refptr | boolean | false |
| 1629 | ./parsed/ops/5/reloc | boolean | false |
| 1629 | ./parsed/ops/5/size | integer | 1 |
| 1629 | ./parsed/ops/5/type | string | rpush |
| 1629 | ./parsed/ops/5/type2_num | integer | 0 |
| 1629 | ./parsed/ops/5/type_num | integer | 268435468 |
| 1629 | ./parsed/ops/6 | object | 14 |
| 1629 | ./parsed/ops/6/bytes | string | 8b5d08 |
| 1629 | ./parsed/ops/6/disasm | string | mov ebx, dword [arg_4h] |
| 1629 | ./parsed/ops/6/esil | string | 0x8,ebp,+,[4],ebx,= |
| 1629 | ./parsed/ops/6/family | string | cpu |
| 1629 | ./parsed/ops/6/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/6/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/6/offset | integer | 1009233 |
| 1629 | ./parsed/ops/6/opcode | string | mov ebx, dword [ebp+0x08] |
| 1629 | ./parsed/ops/6/refptr | boolean | true |
| 1629 | ./parsed/ops/6/reloc | boolean | false |
| 1629 | ./parsed/ops/6/size | integer | 3 |
| 1629 | ./parsed/ops/6/type | string | mov |
| 1629 | ./parsed/ops/6/type2_num | integer | 0 |
| 1629 | ./parsed/ops/6/type_num | integer | 9 |
| 1629 | ./parsed/ops/7 | object | 14 |
| 1629 | ./parsed/ops/7/bytes | string | 31f6 |
| 1629 | ./parsed/ops/7/disasm | string | xor esi, esi |
| 1629 | ./parsed/ops/7/esil | string | esi,esi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1629 | ./parsed/ops/7/family | string | cpu |
| 1629 | ./parsed/ops/7/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/7/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/7/offset | integer | 1009236 |
| 1629 | ./parsed/ops/7/opcode | string | xor esi, esi |
| 1629 | ./parsed/ops/7/refptr | boolean | false |
| 1629 | ./parsed/ops/7/reloc | boolean | false |
| 1629 | ./parsed/ops/7/size | integer | 2 |
| 1629 | ./parsed/ops/7/type | string | xor |
| 1629 | ./parsed/ops/7/type2_num | integer | 0 |
| 1629 | ./parsed/ops/7/type_num | integer | 28 |
| 1629 | ./parsed/ops/8 | object | 14 |
| 1629 | ./parsed/ops/8/bytes | string | d9ee |
| 1629 | ./parsed/ops/8/disasm | string | fldz |
| 1629 | ./parsed/ops/8/esil | string |  |
| 1629 | ./parsed/ops/8/family | string | fpu |
| 1629 | ./parsed/ops/8/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/8/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/8/offset | integer | 1009238 |
| 1629 | ./parsed/ops/8/opcode | string | fldz |
| 1629 | ./parsed/ops/8/refptr | boolean | false |
| 1629 | ./parsed/ops/8/reloc | boolean | false |
| 1629 | ./parsed/ops/8/size | integer | 2 |
| 1629 | ./parsed/ops/8/type | string | load |
| 1629 | ./parsed/ops/8/type2_num | integer | 0 |
| 1629 | ./parsed/ops/8/type_num | integer | 32 |
| 1629 | ./parsed/ops/9 | object | 15 |
| 1629 | ./parsed/ops/9/bytes | string | c745f801000000 |
| 1629 | ./parsed/ops/9/disasm | string | mov dword [var_ch], 0x01 |
| 1629 | ./parsed/ops/9/esil | string | 1,0x8,ebp,-,=[4] |
| 1629 | ./parsed/ops/9/family | string | cpu |
| 1629 | ./parsed/ops/9/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/9/fcn_last | integer | 1009625 |
| 1629 | ./parsed/ops/9/offset | integer | 1009240 |
| 1629 | ./parsed/ops/9/opcode | string | mov dword [ebp-0x08], 0x01 |
| 1629 | ./parsed/ops/9/refptr | boolean | true |
| 1629 | ./parsed/ops/9/reloc | boolean | false |
| 1629 | ./parsed/ops/9/size | integer | 7 |
| 1629 | ./parsed/ops/9/type | string | mov |
| 1629 | ./parsed/ops/9/type2_num | integer | 0 |
| 1629 | ./parsed/ops/9/type_num | integer | 268435465 |
| 1629 | ./parsed/ops/9/val | integer | 1 |
| 1629 | ./parsed/ops/10 | object | 15 |
| 1629 | ./parsed/ops/10/bytes | string | c745fc00000000 |
| 1629 | ./parsed/ops/10/disasm | string | mov dword [var_8h], 0x00 |
| 1629 | ./parsed/ops/10/esil | string | 0,0x4,ebp,-,=[4] |
| 1629 | ./parsed/ops/10/family | string | cpu |
| 1629 | ./parsed/ops/10/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/10/fcn_last | integer | 1009625 |
| 1629 | ./parsed/ops/10/offset | integer | 1009247 |
| 1629 | ./parsed/ops/10/opcode | string | mov dword [ebp-0x04], 0x00 |
| 1629 | ./parsed/ops/10/refptr | boolean | true |
| 1629 | ./parsed/ops/10/reloc | boolean | false |
| 1629 | ./parsed/ops/10/size | integer | 7 |
| 1629 | ./parsed/ops/10/type | string | mov |
| 1629 | ./parsed/ops/10/type2_num | integer | 0 |
| 1629 | ./parsed/ops/10/type_num | integer | 268435465 |
| 1629 | ./parsed/ops/10/val | integer | 0 |
| 1629 | ./parsed/ops/11 | object | 14 |
| 1629 | ./parsed/ops/11/bytes | string | 31d2 |
| 1629 | ./parsed/ops/11/disasm | string | xor edx, edx |
| 1629 | ./parsed/ops/11/esil | string | edx,edx,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1629 | ./parsed/ops/11/family | string | cpu |
| 1629 | ./parsed/ops/11/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/11/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/11/offset | integer | 1009254 |
| 1629 | ./parsed/ops/11/opcode | string | xor edx, edx |
| 1629 | ./parsed/ops/11/refptr | boolean | false |
| 1629 | ./parsed/ops/11/reloc | boolean | false |
| 1629 | ./parsed/ops/11/size | integer | 2 |
| 1629 | ./parsed/ops/11/type | string | xor |
| 1629 | ./parsed/ops/11/type2_num | integer | 0 |
| 1629 | ./parsed/ops/11/type_num | integer | 28 |
| 1629 | ./parsed/ops/12 | object | 15 |
| 1629 | ./parsed/ops/12/bytes | string | c745f401000000 |
| 1629 | ./parsed/ops/12/disasm | string | mov dword [var_10h], 0x01 |
| 1629 | ./parsed/ops/12/esil | string | 1,0xc,ebp,-,=[4] |
| 1629 | ./parsed/ops/12/family | string | cpu |
| 1629 | ./parsed/ops/12/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/12/fcn_last | integer | 1009625 |
| 1629 | ./parsed/ops/12/offset | integer | 1009256 |
| 1629 | ./parsed/ops/12/opcode | string | mov dword [ebp-0x0c], 0x01 |
| 1629 | ./parsed/ops/12/refptr | boolean | true |
| 1629 | ./parsed/ops/12/reloc | boolean | false |
| 1629 | ./parsed/ops/12/size | integer | 7 |
| 1629 | ./parsed/ops/12/type | string | mov |
| 1629 | ./parsed/ops/12/type2_num | integer | 0 |
| 1629 | ./parsed/ops/12/type_num | integer | 268435465 |
| 1629 | ./parsed/ops/12/val | integer | 1 |
| 1629 | ./parsed/ops/13 | object | 15 |
| 1629 | ./parsed/ops/13/bytes | string | 803b00 |
| 1629 | ./parsed/ops/13/disasm | string | cmp byte [ebx], 0x00 |
| 1629 | ./parsed/ops/13/esil | string | 0,ebx,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,0,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/13/family | string | cpu |
| 1629 | ./parsed/ops/13/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/13/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/13/offset | integer | 1009263 |
| 1629 | ./parsed/ops/13/opcode | string | cmp byte [ebx], 0x00 |
| 1629 | ./parsed/ops/13/refptr | boolean | true |
| 1629 | ./parsed/ops/13/reloc | boolean | false |
| 1629 | ./parsed/ops/13/size | integer | 3 |
| 1629 | ./parsed/ops/13/type | string | cmp |
| 1629 | ./parsed/ops/13/type2_num | integer | 0 |
| 1629 | ./parsed/ops/13/type_num | integer | 15 |
| 1629 | ./parsed/ops/13/val | integer | 0 |
| 1629 | ./parsed/ops/14 | object | 16 |
| 1629 | ./parsed/ops/14/bytes | string | 7413 |
| 1629 | ./parsed/ops/14/disasm | string | jz 0xf6687 |
| 1629 | ./parsed/ops/14/esil | string | zf,?{,1009287,eip,=,} |
| 1629 | ./parsed/ops/14/fail | integer | 1009268 |
| 1629 | ./parsed/ops/14/family | string | cpu |
| 1629 | ./parsed/ops/14/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/14/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/14/jump | integer | 1009287 |
| 1629 | ./parsed/ops/14/offset | integer | 1009266 |
| 1629 | ./parsed/ops/14/opcode | string | jz 0xf6687 |
| 1629 | ./parsed/ops/14/refptr | boolean | false |
| 1629 | ./parsed/ops/14/reloc | boolean | false |
| 1629 | ./parsed/ops/14/size | integer | 2 |
| 1629 | ./parsed/ops/14/type | string | cjmp |
| 1629 | ./parsed/ops/14/type2_num | integer | 0 |
| 1629 | ./parsed/ops/14/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/15 | object | 14 |
| 1629 | ./parsed/ops/15/bytes | string | 0fb603 |
| 1629 | ./parsed/ops/15/disasm | string | movzx eax, byte [ebx] |
| 1629 | ./parsed/ops/15/esil | string | ebx,[1],eax,= |
| 1629 | ./parsed/ops/15/family | string | cpu |
| 1629 | ./parsed/ops/15/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/15/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/15/offset | integer | 1009268 |
| 1629 | ./parsed/ops/15/opcode | string | movzx eax, byte [ebx] |
| 1629 | ./parsed/ops/15/refptr | boolean | true |
| 1629 | ./parsed/ops/15/reloc | boolean | false |
| 1629 | ./parsed/ops/15/size | integer | 3 |
| 1629 | ./parsed/ops/15/type | string | mov |
| 1629 | ./parsed/ops/15/type2_num | integer | 0 |
| 1629 | ./parsed/ops/15/type_num | integer | 9 |
| 1629 | ./parsed/ops/16 | object | 15 |
| 1629 | ./parsed/ops/16/bytes | string | f60445b3bc170001 |
| 1629 | ./parsed/ops/16/disasm | string | test byte [eax*2+0x17bcb3], 0x01 |
| 1629 | ./parsed/ops/16/esil | string | 0,1,0x17bcb3,eax,2,*,+,[1],&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1629 | ./parsed/ops/16/family | string | cpu |
| 1629 | ./parsed/ops/16/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/16/fcn_last | integer | 1009624 |
| 1629 | ./parsed/ops/16/offset | integer | 1009271 |
| 1629 | ./parsed/ops/16/opcode | string | test byte [eax*2+0x17bcb3], 0x01 |
| 1629 | ./parsed/ops/16/refptr | boolean | true |
| 1629 | ./parsed/ops/16/reloc | boolean | false |
| 1629 | ./parsed/ops/16/size | integer | 8 |
| 1629 | ./parsed/ops/16/type | string | acmp |
| 1629 | ./parsed/ops/16/type2_num | integer | 0 |
| 1629 | ./parsed/ops/16/type_num | integer | 16 |
| 1629 | ./parsed/ops/16/val | integer | 1 |
| 1629 | ./parsed/ops/17 | object | 16 |
| 1629 | ./parsed/ops/17/bytes | string | 7406 |
| 1629 | ./parsed/ops/17/disasm | string | jz 0xf6687 |
| 1629 | ./parsed/ops/17/esil | string | zf,?{,1009287,eip,=,} |
| 1629 | ./parsed/ops/17/fail | integer | 1009281 |
| 1629 | ./parsed/ops/17/family | string | cpu |
| 1629 | ./parsed/ops/17/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/17/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/17/jump | integer | 1009287 |
| 1629 | ./parsed/ops/17/offset | integer | 1009279 |
| 1629 | ./parsed/ops/17/opcode | string | jz 0xf6687 |
| 1629 | ./parsed/ops/17/refptr | boolean | false |
| 1629 | ./parsed/ops/17/reloc | boolean | false |
| 1629 | ./parsed/ops/17/size | integer | 2 |
| 1629 | ./parsed/ops/17/type | string | cjmp |
| 1629 | ./parsed/ops/17/type2_num | integer | 0 |
| 1629 | ./parsed/ops/17/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/18 | object | 15 |
| 1629 | ./parsed/ops/18/bytes | string | 43 |
| 1629 | ./parsed/ops/18/disasm | string | inc ebx |
| 1629 | ./parsed/ops/18/esil | string | ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/18/family | string | cpu |
| 1629 | ./parsed/ops/18/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/18/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/18/offset | integer | 1009281 |
| 1629 | ./parsed/ops/18/opcode | string | inc ebx |
| 1629 | ./parsed/ops/18/refptr | boolean | false |
| 1629 | ./parsed/ops/18/reloc | boolean | false |
| 1629 | ./parsed/ops/18/size | integer | 1 |
| 1629 | ./parsed/ops/18/type | string | add |
| 1629 | ./parsed/ops/18/type2_num | integer | 0 |
| 1629 | ./parsed/ops/18/type_num | integer | 17 |
| 1629 | ./parsed/ops/18/val | integer | 1 |
| 1629 | ./parsed/ops/19 | object | 15 |
| 1629 | ./parsed/ops/19/bytes | string | 803b00 |
| 1629 | ./parsed/ops/19/disasm | string | cmp byte [ebx], 0x00 |
| 1629 | ./parsed/ops/19/esil | string | 0,ebx,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,0,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/19/family | string | cpu |
| 1629 | ./parsed/ops/19/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/19/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/19/offset | integer | 1009282 |
| 1629 | ./parsed/ops/19/opcode | string | cmp byte [ebx], 0x00 |
| 1629 | ./parsed/ops/19/refptr | boolean | true |
| 1629 | ./parsed/ops/19/reloc | boolean | false |
| 1629 | ./parsed/ops/19/size | integer | 3 |
| 1629 | ./parsed/ops/19/type | string | cmp |
| 1629 | ./parsed/ops/19/type2_num | integer | 0 |
| 1629 | ./parsed/ops/19/type_num | integer | 15 |
| 1629 | ./parsed/ops/19/val | integer | 0 |
| 1629 | ./parsed/ops/20 | object | 16 |
| 1629 | ./parsed/ops/20/bytes | string | 75ed |
| 1629 | ./parsed/ops/20/disasm | string | jnz 0xf6674 |
| 1629 | ./parsed/ops/20/esil | string | zf,!,?{,1009268,eip,=,} |
| 1629 | ./parsed/ops/20/fail | integer | 1009287 |
| 1629 | ./parsed/ops/20/family | string | cpu |
| 1629 | ./parsed/ops/20/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/20/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/20/jump | integer | 1009268 |
| 1629 | ./parsed/ops/20/offset | integer | 1009285 |
| 1629 | ./parsed/ops/20/opcode | string | jnz 0xf6674 |
| 1629 | ./parsed/ops/20/refptr | boolean | false |
| 1629 | ./parsed/ops/20/reloc | boolean | false |
| 1629 | ./parsed/ops/20/size | integer | 2 |
| 1629 | ./parsed/ops/20/type | string | cjmp |
| 1629 | ./parsed/ops/20/type2_num | integer | 0 |
| 1629 | ./parsed/ops/20/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/21 | object | 14 |
| 1629 | ./parsed/ops/21/bytes | string | 8a03 |
| 1629 | ./parsed/ops/21/disasm | string | mov al, byte [ebx] |
| 1629 | ./parsed/ops/21/esil | string | ebx,[1],al,= |
| 1629 | ./parsed/ops/21/family | string | cpu |
| 1629 | ./parsed/ops/21/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/21/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/21/offset | integer | 1009287 |
| 1629 | ./parsed/ops/21/opcode | string | mov al, byte [ebx] |
| 1629 | ./parsed/ops/21/refptr | boolean | true |
| 1629 | ./parsed/ops/21/reloc | boolean | false |
| 1629 | ./parsed/ops/21/size | integer | 2 |
| 1629 | ./parsed/ops/21/type | string | mov |
| 1629 | ./parsed/ops/21/type2_num | integer | 0 |
| 1629 | ./parsed/ops/21/type_num | integer | 9 |
| 1629 | ./parsed/ops/22 | object | 16 |
| 1629 | ./parsed/ops/22/bytes | string | 3c2b |
| 1629 | ./parsed/ops/22/disasm | string | cmp al, 0x2b |
| 1629 | ./parsed/ops/22/esil | string | 43,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,43,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/22/family | string | cpu |
| 1629 | ./parsed/ops/22/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/22/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/22/offset | integer | 1009289 |
| 1629 | ./parsed/ops/22/opcode | string | cmp al, 0x2b |
| 1629 | ./parsed/ops/22/ptr | integer | 43 |
| 1629 | ./parsed/ops/22/refptr | boolean | false |
| 1629 | ./parsed/ops/22/reloc | boolean | false |
| 1629 | ./parsed/ops/22/size | integer | 2 |
| 1629 | ./parsed/ops/22/type | string | cmp |
| 1629 | ./parsed/ops/22/type2_num | integer | 0 |
| 1629 | ./parsed/ops/22/type_num | integer | 15 |
| 1629 | ./parsed/ops/22/val | integer | 43 |
| 1629 | ./parsed/ops/23 | object | 16 |
| 1629 | ./parsed/ops/23/bytes | string | 740b |
| 1629 | ./parsed/ops/23/disasm | string | jz 0xf6698 |
| 1629 | ./parsed/ops/23/esil | string | zf,?{,1009304,eip,=,} |
| 1629 | ./parsed/ops/23/fail | integer | 1009293 |
| 1629 | ./parsed/ops/23/family | string | cpu |
| 1629 | ./parsed/ops/23/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/23/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/23/jump | integer | 1009304 |
| 1629 | ./parsed/ops/23/offset | integer | 1009291 |
| 1629 | ./parsed/ops/23/opcode | string | jz 0xf6698 |
| 1629 | ./parsed/ops/23/refptr | boolean | false |
| 1629 | ./parsed/ops/23/reloc | boolean | false |
| 1629 | ./parsed/ops/23/size | integer | 2 |
| 1629 | ./parsed/ops/23/type | string | cjmp |
| 1629 | ./parsed/ops/23/type2_num | integer | 0 |
| 1629 | ./parsed/ops/23/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/24 | object | 16 |
| 1629 | ./parsed/ops/24/bytes | string | 3c2d |
| 1629 | ./parsed/ops/24/disasm | string | cmp al, 0x2d |
| 1629 | ./parsed/ops/24/esil | string | 45,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,45,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/24/family | string | cpu |
| 1629 | ./parsed/ops/24/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/24/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/24/offset | integer | 1009293 |
| 1629 | ./parsed/ops/24/opcode | string | cmp al, 0x2d |
| 1629 | ./parsed/ops/24/ptr | integer | 45 |
| 1629 | ./parsed/ops/24/refptr | boolean | false |
| 1629 | ./parsed/ops/24/reloc | boolean | false |
| 1629 | ./parsed/ops/24/size | integer | 2 |
| 1629 | ./parsed/ops/24/type | string | cmp |
| 1629 | ./parsed/ops/24/type2_num | integer | 0 |
| 1629 | ./parsed/ops/24/type_num | integer | 15 |
| 1629 | ./parsed/ops/24/val | integer | 45 |
| 1629 | ./parsed/ops/25 | object | 16 |
| 1629 | ./parsed/ops/25/bytes | string | 7508 |
| 1629 | ./parsed/ops/25/disasm | string | jnz 0xf6699 |
| 1629 | ./parsed/ops/25/esil | string | zf,!,?{,1009305,eip,=,} |
| 1629 | ./parsed/ops/25/fail | integer | 1009297 |
| 1629 | ./parsed/ops/25/family | string | cpu |
| 1629 | ./parsed/ops/25/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/25/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/25/jump | integer | 1009305 |
| 1629 | ./parsed/ops/25/offset | integer | 1009295 |
| 1629 | ./parsed/ops/25/opcode | string | jnz 0xf6699 |
| 1629 | ./parsed/ops/25/refptr | boolean | false |
| 1629 | ./parsed/ops/25/reloc | boolean | false |
| 1629 | ./parsed/ops/25/size | integer | 2 |
| 1629 | ./parsed/ops/25/type | string | cjmp |
| 1629 | ./parsed/ops/25/type2_num | integer | 0 |
| 1629 | ./parsed/ops/25/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/26 | object | 16 |
| 1629 | ./parsed/ops/26/bytes | string | c745f8ffffffff |
| 1629 | ./parsed/ops/26/disasm | string | mov dword [var_ch], 0xffffffff |
| 1629 | ./parsed/ops/26/esil | string | 4294967295,0x8,ebp,-,=[4] |
| 1629 | ./parsed/ops/26/family | string | cpu |
| 1629 | ./parsed/ops/26/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/26/fcn_last | integer | 1009625 |
| 1629 | ./parsed/ops/26/offset | integer | 1009297 |
| 1629 | ./parsed/ops/26/opcode | string | mov dword [ebp-0x08], 0xffffffff |
| 1629 | ./parsed/ops/26/ptr | integer | 4294967295 |
| 1629 | ./parsed/ops/26/refptr | boolean | true |
| 1629 | ./parsed/ops/26/reloc | boolean | false |
| 1629 | ./parsed/ops/26/size | integer | 7 |
| 1629 | ./parsed/ops/26/type | string | mov |
| 1629 | ./parsed/ops/26/type2_num | integer | 0 |
| 1629 | ./parsed/ops/26/type_num | integer | 268435465 |
| 1629 | ./parsed/ops/26/val | integer | 4294967295 |
| 1629 | ./parsed/ops/27 | object | 15 |
| 1629 | ./parsed/ops/27/bytes | string | 43 |
| 1629 | ./parsed/ops/27/disasm | string | inc ebx |
| 1629 | ./parsed/ops/27/esil | string | ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/27/family | string | cpu |
| 1629 | ./parsed/ops/27/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/27/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/27/offset | integer | 1009304 |
| 1629 | ./parsed/ops/27/opcode | string | inc ebx |
| 1629 | ./parsed/ops/27/refptr | boolean | false |
| 1629 | ./parsed/ops/27/reloc | boolean | false |
| 1629 | ./parsed/ops/27/size | integer | 1 |
| 1629 | ./parsed/ops/27/type | string | add |
| 1629 | ./parsed/ops/27/type2_num | integer | 0 |
| 1629 | ./parsed/ops/27/type_num | integer | 17 |
| 1629 | ./parsed/ops/27/val | integer | 1 |
| 1629 | ./parsed/ops/28 | object | 14 |
| 1629 | ./parsed/ops/28/bytes | string | 8a0b |
| 1629 | ./parsed/ops/28/disasm | string | mov cl, byte [ebx] |
| 1629 | ./parsed/ops/28/esil | string | ebx,[1],cl,= |
| 1629 | ./parsed/ops/28/family | string | cpu |
| 1629 | ./parsed/ops/28/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/28/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/28/offset | integer | 1009305 |
| 1629 | ./parsed/ops/28/opcode | string | mov cl, byte [ebx] |
| 1629 | ./parsed/ops/28/refptr | boolean | true |
| 1629 | ./parsed/ops/28/reloc | boolean | false |
| 1629 | ./parsed/ops/28/size | integer | 2 |
| 1629 | ./parsed/ops/28/type | string | mov |
| 1629 | ./parsed/ops/28/type2_num | integer | 0 |
| 1629 | ./parsed/ops/28/type_num | integer | 9 |
| 1629 | ./parsed/ops/29 | object | 14 |
| 1629 | ./parsed/ops/29/bytes | string | 88c8 |
| 1629 | ./parsed/ops/29/disasm | string | mov al, cl |
| 1629 | ./parsed/ops/29/esil | string | cl,al,= |
| 1629 | ./parsed/ops/29/family | string | cpu |
| 1629 | ./parsed/ops/29/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/29/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/29/offset | integer | 1009307 |
| 1629 | ./parsed/ops/29/opcode | string | mov al, cl |
| 1629 | ./parsed/ops/29/refptr | boolean | false |
| 1629 | ./parsed/ops/29/reloc | boolean | false |
| 1629 | ./parsed/ops/29/size | integer | 2 |
| 1629 | ./parsed/ops/29/type | string | mov |
| 1629 | ./parsed/ops/29/type2_num | integer | 0 |
| 1629 | ./parsed/ops/29/type_num | integer | 9 |
| 1629 | ./parsed/ops/30 | object | 16 |
| 1629 | ./parsed/ops/30/bytes | string | 04d0 |
| 1629 | ./parsed/ops/30/disasm | string | add al, 0xd0 |
| 1629 | ./parsed/ops/30/esil | string | 208,al,+=,7,$o,of,:=,7,$s,sf,:=,$z,zf,:=,7,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/30/family | string | cpu |
| 1629 | ./parsed/ops/30/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/30/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/30/offset | integer | 1009309 |
| 1629 | ./parsed/ops/30/opcode | string | add al, 0xd0 |
| 1629 | ./parsed/ops/30/ptr | integer | 208 |
| 1629 | ./parsed/ops/30/refptr | boolean | false |
| 1629 | ./parsed/ops/30/reloc | boolean | false |
| 1629 | ./parsed/ops/30/size | integer | 2 |
| 1629 | ./parsed/ops/30/type | string | add |
| 1629 | ./parsed/ops/30/type2_num | integer | 0 |
| 1629 | ./parsed/ops/30/type_num | integer | 17 |
| 1629 | ./parsed/ops/30/val | integer | 208 |
| 1629 | ./parsed/ops/31 | object | 16 |
| 1629 | ./parsed/ops/31/bytes | string | 3c09 |
| 1629 | ./parsed/ops/31/disasm | string | cmp al, 0x09 |
| 1629 | ./parsed/ops/31/esil | string | 9,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,9,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/31/family | string | cpu |
| 1629 | ./parsed/ops/31/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/31/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/31/offset | integer | 1009311 |
| 1629 | ./parsed/ops/31/opcode | string | cmp al, 0x09 |
| 1629 | ./parsed/ops/31/ptr | integer | 9 |
| 1629 | ./parsed/ops/31/refptr | boolean | false |
| 1629 | ./parsed/ops/31/reloc | boolean | false |
| 1629 | ./parsed/ops/31/size | integer | 2 |
| 1629 | ./parsed/ops/31/type | string | cmp |
| 1629 | ./parsed/ops/31/type2_num | integer | 0 |
| 1629 | ./parsed/ops/31/type_num | integer | 15 |
| 1629 | ./parsed/ops/31/val | integer | 9 |
| 1629 | ./parsed/ops/32 | object | 16 |
| 1629 | ./parsed/ops/32/bytes | string | 772c |
| 1629 | ./parsed/ops/32/disasm | string | jnbe 0xf66cf |
| 1629 | ./parsed/ops/32/esil | string | cf,zf,\|,!,?{,1009359,eip,=,} |
| 1629 | ./parsed/ops/32/fail | integer | 1009315 |
| 1629 | ./parsed/ops/32/family | string | cpu |
| 1629 | ./parsed/ops/32/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/32/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/32/jump | integer | 1009359 |
| 1629 | ./parsed/ops/32/offset | integer | 1009313 |
| 1629 | ./parsed/ops/32/opcode | string | jnbe 0xf66cf |
| 1629 | ./parsed/ops/32/refptr | boolean | false |
| 1629 | ./parsed/ops/32/reloc | boolean | false |
| 1629 | ./parsed/ops/32/size | integer | 2 |
| 1629 | ./parsed/ops/32/type | string | cjmp |
| 1629 | ./parsed/ops/32/type2_num | integer | 0 |
| 1629 | ./parsed/ops/32/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/33 | object | 14 |
| 1629 | ./parsed/ops/33/bytes | string | db2d30660f00 |
| 1629 | ./parsed/ops/33/disasm | string | fld tbyte [0xf6630] |
| 1629 | ./parsed/ops/33/esil | string |  |
| 1629 | ./parsed/ops/33/family | string | fpu |
| 1629 | ./parsed/ops/33/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/33/fcn_last | integer | 1009626 |
| 1629 | ./parsed/ops/33/offset | integer | 1009315 |
| 1629 | ./parsed/ops/33/opcode | string | fld tbyte [0xf6630] |
| 1629 | ./parsed/ops/33/refptr | boolean | false |
| 1629 | ./parsed/ops/33/reloc | boolean | false |
| 1629 | ./parsed/ops/33/size | integer | 6 |
| 1629 | ./parsed/ops/33/type | string | load |
| 1629 | ./parsed/ops/33/type2_num | integer | 0 |
| 1629 | ./parsed/ops/33/type_num | integer | 32 |
| 1629 | ./parsed/ops/34 | object | 16 |
| 1629 | ./parsed/ops/34/bytes | string | eb03 |
| 1629 | ./parsed/ops/34/disasm | string | jmp 0xf66ae |
| 1629 | ./parsed/ops/34/esil | string | 0x1e66ae,eip,= |
| 1629 | ./parsed/ops/34/family | string | cpu |
| 1629 | ./parsed/ops/34/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/34/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/34/jump | integer | 1009326 |
| 1629 | ./parsed/ops/34/offset | integer | 1009321 |
| 1629 | ./parsed/ops/34/opcode | string | jmp 0xf66ae |
| 1629 | ./parsed/ops/34/refptr | boolean | false |
| 1629 | ./parsed/ops/34/reloc | boolean | false |
| 1629 | ./parsed/ops/34/size | integer | 2 |
| 1629 | ./parsed/ops/34/type | string | jmp |
| 1629 | ./parsed/ops/34/type2_num | integer | 0 |
| 1629 | ./parsed/ops/34/type_num | integer | 1 |
| 1629 | ./parsed/ops/34/xrefs_from | array | 1 |
| 1629 | ./parsed/ops/34/xrefs_from/0 | object | 2 |
| 1629 | ./parsed/ops/34/xrefs_from/0/addr | integer | 1009326 |
| 1629 | ./parsed/ops/34/xrefs_from/0/type | string | CODE |
| 1629 | ./parsed/ops/35 | object | 14 |
| 1629 | ./parsed/ops/35/bytes | string | d9c9 |
| 1629 | ./parsed/ops/35/disasm | string | fxch st1 |
| 1629 | ./parsed/ops/35/esil | string |  |
| 1629 | ./parsed/ops/35/family | string | fpu |
| 1629 | ./parsed/ops/35/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/35/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/35/offset | integer | 1009324 |
| 1629 | ./parsed/ops/35/opcode | string | fxch st1 |
| 1629 | ./parsed/ops/35/refptr | boolean | false |
| 1629 | ./parsed/ops/35/reloc | boolean | false |
| 1629 | ./parsed/ops/35/size | integer | 2 |
| 1629 | ./parsed/ops/35/type | string | store |
| 1629 | ./parsed/ops/35/type2_num | integer | 0 |
| 1629 | ./parsed/ops/35/type_num | integer | 31 |
| 1629 | ./parsed/ops/36 | object | 16 |
| 1629 | ./parsed/ops/36/bytes | string | 83ce01 |
| 1629 | ./parsed/ops/36/disasm | string | or esi, 0x01 |
| 1629 | ./parsed/ops/36/esil | string | 1,esi,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:= |
| 1629 | ./parsed/ops/36/family | string | cpu |
| 1629 | ./parsed/ops/36/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/36/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/36/offset | integer | 1009326 |
| 1629 | ./parsed/ops/36/opcode | string | or esi, 0x01 |
| 1629 | ./parsed/ops/36/refptr | boolean | false |
| 1629 | ./parsed/ops/36/reloc | boolean | false |
| 1629 | ./parsed/ops/36/size | integer | 3 |
| 1629 | ./parsed/ops/36/type | string | or |
| 1629 | ./parsed/ops/36/type2_num | integer | 0 |
| 1629 | ./parsed/ops/36/type_num | integer | 26 |
| 1629 | ./parsed/ops/36/val | integer | 1 |
| 1629 | ./parsed/ops/36/xrefs_to | array | 1 |
| 1629 | ./parsed/ops/36/xrefs_to/0 | object | 2 |
| 1629 | ./parsed/ops/36/xrefs_to/0/addr | integer | 1009321 |
| 1629 | ./parsed/ops/36/xrefs_to/0/type | string | CODE |
| 1629 | ./parsed/ops/37 | object | 14 |
| 1629 | ./parsed/ops/37/bytes | string | dcc9 |
| 1629 | ./parsed/ops/37/disasm | string | fmul st1, st0 |
| 1629 | ./parsed/ops/37/esil | string |  |
| 1629 | ./parsed/ops/37/family | string | fpu |
| 1629 | ./parsed/ops/37/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/37/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/37/offset | integer | 1009329 |
| 1629 | ./parsed/ops/37/opcode | string | fmul st1, st0 |
| 1629 | ./parsed/ops/37/refptr | boolean | false |
| 1629 | ./parsed/ops/37/reloc | boolean | false |
| 1629 | ./parsed/ops/37/size | integer | 2 |
| 1629 | ./parsed/ops/37/type | string | mul |
| 1629 | ./parsed/ops/37/type2_num | integer | 0 |
| 1629 | ./parsed/ops/37/type_num | integer | 20 |
| 1629 | ./parsed/ops/38 | object | 14 |
| 1629 | ./parsed/ops/38/bytes | string | d9c9 |
| 1629 | ./parsed/ops/38/disasm | string | fxch st1 |
| 1629 | ./parsed/ops/38/esil | string |  |
| 1629 | ./parsed/ops/38/family | string | fpu |
| 1629 | ./parsed/ops/38/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/38/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/38/offset | integer | 1009331 |
| 1629 | ./parsed/ops/38/opcode | string | fxch st1 |
| 1629 | ./parsed/ops/38/refptr | boolean | false |
| 1629 | ./parsed/ops/38/reloc | boolean | false |
| 1629 | ./parsed/ops/38/size | integer | 2 |
| 1629 | ./parsed/ops/38/type | string | store |
| 1629 | ./parsed/ops/38/type2_num | integer | 0 |
| 1629 | ./parsed/ops/38/type_num | integer | 31 |
| 1629 | ./parsed/ops/39 | object | 14 |
| 1629 | ./parsed/ops/39/bytes | string | 0fbec1 |
| 1629 | ./parsed/ops/39/disasm | string | movsx eax, cl |
| 1629 | ./parsed/ops/39/esil | string | 8,cl,~,eax,= |
| 1629 | ./parsed/ops/39/family | string | cpu |
| 1629 | ./parsed/ops/39/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/39/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/39/offset | integer | 1009333 |
| 1629 | ./parsed/ops/39/opcode | string | movsx eax, cl |
| 1629 | ./parsed/ops/39/refptr | boolean | false |
| 1629 | ./parsed/ops/39/reloc | boolean | false |
| 1629 | ./parsed/ops/39/size | integer | 3 |
| 1629 | ./parsed/ops/39/type | string | mov |
| 1629 | ./parsed/ops/39/type2_num | integer | 0 |
| 1629 | ./parsed/ops/39/type_num | integer | 9 |
| 1629 | ./parsed/ops/40 | object | 16 |
| 1629 | ./parsed/ops/40/bytes | string | 83c0d0 |
| 1629 | ./parsed/ops/40/disasm | string | add eax, 0xffffffd0 |
| 1629 | ./parsed/ops/40/esil | string | 4294967248,eax,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/40/family | string | cpu |
| 1629 | ./parsed/ops/40/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/40/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/40/offset | integer | 1009336 |
| 1629 | ./parsed/ops/40/opcode | string | add eax, 0xffffffd0 |
| 1629 | ./parsed/ops/40/ptr | integer | 4294967248 |
| 1629 | ./parsed/ops/40/refptr | boolean | false |
| 1629 | ./parsed/ops/40/reloc | boolean | false |
| 1629 | ./parsed/ops/40/size | integer | 3 |
| 1629 | ./parsed/ops/40/type | string | add |
| 1629 | ./parsed/ops/40/type2_num | integer | 0 |
| 1629 | ./parsed/ops/40/type_num | integer | 17 |
| 1629 | ./parsed/ops/40/val | integer | 4294967248 |
| 1629 | ./parsed/ops/41 | object | 14 |
| 1629 | ./parsed/ops/41/bytes | string | 50 |
| 1629 | ./parsed/ops/41/disasm | string | push eax |
| 1629 | ./parsed/ops/41/esil | string | eax,4,esp,-,=[4],4,esp,-= |
| 1629 | ./parsed/ops/41/family | string | cpu |
| 1629 | ./parsed/ops/41/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/41/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/41/offset | integer | 1009339 |
| 1629 | ./parsed/ops/41/opcode | string | push eax |
| 1629 | ./parsed/ops/41/refptr | boolean | false |
| 1629 | ./parsed/ops/41/reloc | boolean | false |
| 1629 | ./parsed/ops/41/size | integer | 1 |
| 1629 | ./parsed/ops/41/type | string | rpush |
| 1629 | ./parsed/ops/41/type2_num | integer | 0 |
| 1629 | ./parsed/ops/41/type_num | integer | 268435468 |
| 1629 | ./parsed/ops/42 | object | 14 |
| 1629 | ./parsed/ops/42/bytes | string | da0424 |
| 1629 | ./parsed/ops/42/disasm | string | fiadd dword [esp] |
| 1629 | ./parsed/ops/42/esil | string |  |
| 1629 | ./parsed/ops/42/family | string | cpu |
| 1629 | ./parsed/ops/42/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/42/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/42/offset | integer | 1009340 |
| 1629 | ./parsed/ops/42/opcode | string | fiadd dword [esp] |
| 1629 | ./parsed/ops/42/refptr | boolean | false |
| 1629 | ./parsed/ops/42/reloc | boolean | false |
| 1629 | ./parsed/ops/42/size | integer | 3 |
| 1629 | ./parsed/ops/42/type | string | null |
| 1629 | ./parsed/ops/42/type2_num | integer | 0 |
| 1629 | ./parsed/ops/42/type_num | integer | 0 |
| 1629 | ./parsed/ops/43 | object | 15 |
| 1629 | ./parsed/ops/43/bytes | string | 83c404 |
| 1629 | ./parsed/ops/43/disasm | string | add esp, 0x04 |
| 1629 | ./parsed/ops/43/esil | string | 4,esp,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/43/family | string | cpu |
| 1629 | ./parsed/ops/43/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/43/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/43/offset | integer | 1009343 |
| 1629 | ./parsed/ops/43/opcode | string | add esp, 0x04 |
| 1629 | ./parsed/ops/43/refptr | boolean | false |
| 1629 | ./parsed/ops/43/reloc | boolean | false |
| 1629 | ./parsed/ops/43/size | integer | 3 |
| 1629 | ./parsed/ops/43/type | string | add |
| 1629 | ./parsed/ops/43/type2_num | integer | 0 |
| 1629 | ./parsed/ops/43/type_num | integer | 17 |
| 1629 | ./parsed/ops/43/val | integer | 4 |
| 1629 | ./parsed/ops/44 | object | 15 |
| 1629 | ./parsed/ops/44/bytes | string | 43 |
| 1629 | ./parsed/ops/44/disasm | string | inc ebx |
| 1629 | ./parsed/ops/44/esil | string | ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/44/family | string | cpu |
| 1629 | ./parsed/ops/44/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/44/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/44/offset | integer | 1009346 |
| 1629 | ./parsed/ops/44/opcode | string | inc ebx |
| 1629 | ./parsed/ops/44/refptr | boolean | false |
| 1629 | ./parsed/ops/44/reloc | boolean | false |
| 1629 | ./parsed/ops/44/size | integer | 1 |
| 1629 | ./parsed/ops/44/type | string | add |
| 1629 | ./parsed/ops/44/type2_num | integer | 0 |
| 1629 | ./parsed/ops/44/type_num | integer | 17 |
| 1629 | ./parsed/ops/44/val | integer | 1 |
| 1629 | ./parsed/ops/45 | object | 14 |
| 1629 | ./parsed/ops/45/bytes | string | 8a0b |
| 1629 | ./parsed/ops/45/disasm | string | mov cl, byte [ebx] |
| 1629 | ./parsed/ops/45/esil | string | ebx,[1],cl,= |
| 1629 | ./parsed/ops/45/family | string | cpu |
| 1629 | ./parsed/ops/45/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/45/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/45/offset | integer | 1009347 |
| 1629 | ./parsed/ops/45/opcode | string | mov cl, byte [ebx] |
| 1629 | ./parsed/ops/45/refptr | boolean | true |
| 1629 | ./parsed/ops/45/reloc | boolean | false |
| 1629 | ./parsed/ops/45/size | integer | 2 |
| 1629 | ./parsed/ops/45/type | string | mov |
| 1629 | ./parsed/ops/45/type2_num | integer | 0 |
| 1629 | ./parsed/ops/45/type_num | integer | 9 |
| 1629 | ./parsed/ops/46 | object | 14 |
| 1629 | ./parsed/ops/46/bytes | string | 88c8 |
| 1629 | ./parsed/ops/46/disasm | string | mov al, cl |
| 1629 | ./parsed/ops/46/esil | string | cl,al,= |
| 1629 | ./parsed/ops/46/family | string | cpu |
| 1629 | ./parsed/ops/46/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/46/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/46/offset | integer | 1009349 |
| 1629 | ./parsed/ops/46/opcode | string | mov al, cl |
| 1629 | ./parsed/ops/46/refptr | boolean | false |
| 1629 | ./parsed/ops/46/reloc | boolean | false |
| 1629 | ./parsed/ops/46/size | integer | 2 |
| 1629 | ./parsed/ops/46/type | string | mov |
| 1629 | ./parsed/ops/46/type2_num | integer | 0 |
| 1629 | ./parsed/ops/46/type_num | integer | 9 |
| 1629 | ./parsed/ops/47 | object | 16 |
| 1629 | ./parsed/ops/47/bytes | string | 04d0 |
| 1629 | ./parsed/ops/47/disasm | string | add al, 0xd0 |
| 1629 | ./parsed/ops/47/esil | string | 208,al,+=,7,$o,of,:=,7,$s,sf,:=,$z,zf,:=,7,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/47/family | string | cpu |
| 1629 | ./parsed/ops/47/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/47/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/47/offset | integer | 1009351 |
| 1629 | ./parsed/ops/47/opcode | string | add al, 0xd0 |
| 1629 | ./parsed/ops/47/ptr | integer | 208 |
| 1629 | ./parsed/ops/47/refptr | boolean | false |
| 1629 | ./parsed/ops/47/reloc | boolean | false |
| 1629 | ./parsed/ops/47/size | integer | 2 |
| 1629 | ./parsed/ops/47/type | string | add |
| 1629 | ./parsed/ops/47/type2_num | integer | 0 |
| 1629 | ./parsed/ops/47/type_num | integer | 17 |
| 1629 | ./parsed/ops/47/val | integer | 208 |
| 1629 | ./parsed/ops/48 | object | 16 |
| 1629 | ./parsed/ops/48/bytes | string | 3c09 |
| 1629 | ./parsed/ops/48/disasm | string | cmp al, 0x09 |
| 1629 | ./parsed/ops/48/esil | string | 9,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,9,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/48/family | string | cpu |
| 1629 | ./parsed/ops/48/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/48/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/48/offset | integer | 1009353 |
| 1629 | ./parsed/ops/48/opcode | string | cmp al, 0x09 |
| 1629 | ./parsed/ops/48/ptr | integer | 9 |
| 1629 | ./parsed/ops/48/refptr | boolean | false |
| 1629 | ./parsed/ops/48/reloc | boolean | false |
| 1629 | ./parsed/ops/48/size | integer | 2 |
| 1629 | ./parsed/ops/48/type | string | cmp |
| 1629 | ./parsed/ops/48/type2_num | integer | 0 |
| 1629 | ./parsed/ops/48/type_num | integer | 15 |
| 1629 | ./parsed/ops/48/val | integer | 9 |
| 1629 | ./parsed/ops/49 | object | 16 |
| 1629 | ./parsed/ops/49/bytes | string | 76df |
| 1629 | ./parsed/ops/49/disasm | string | jbe 0xf66ac |
| 1629 | ./parsed/ops/49/esil | string | zf,cf,\|,?{,1009324,eip,=,} |
| 1629 | ./parsed/ops/49/fail | integer | 1009357 |
| 1629 | ./parsed/ops/49/family | string | cpu |
| 1629 | ./parsed/ops/49/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/49/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/49/jump | integer | 1009324 |
| 1629 | ./parsed/ops/49/offset | integer | 1009355 |
| 1629 | ./parsed/ops/49/opcode | string | jbe 0xf66ac |
| 1629 | ./parsed/ops/49/refptr | boolean | false |
| 1629 | ./parsed/ops/49/reloc | boolean | false |
| 1629 | ./parsed/ops/49/size | integer | 2 |
| 1629 | ./parsed/ops/49/type | string | cjmp |
| 1629 | ./parsed/ops/49/type2_num | integer | 0 |
| 1629 | ./parsed/ops/49/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/50 | object | 14 |
| 1629 | ./parsed/ops/50/bytes | string | ddd9 |
| 1629 | ./parsed/ops/50/disasm | string | fstp st1 |
| 1629 | ./parsed/ops/50/esil | string |  |
| 1629 | ./parsed/ops/50/family | string | fpu |
| 1629 | ./parsed/ops/50/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/50/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/50/offset | integer | 1009357 |
| 1629 | ./parsed/ops/50/opcode | string | fstp st1 |
| 1629 | ./parsed/ops/50/refptr | boolean | false |
| 1629 | ./parsed/ops/50/reloc | boolean | false |
| 1629 | ./parsed/ops/50/size | integer | 2 |
| 1629 | ./parsed/ops/50/type | string | store |
| 1629 | ./parsed/ops/50/type2_num | integer | 0 |
| 1629 | ./parsed/ops/50/type_num | integer | 31 |
| 1629 | ./parsed/ops/51 | object | 15 |
| 1629 | ./parsed/ops/51/bytes | string | 803b2e |
| 1629 | ./parsed/ops/51/disasm | string | cmp byte [ebx], 0x2e |
| 1629 | ./parsed/ops/51/esil | string | 46,ebx,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,46,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/51/family | string | cpu |
| 1629 | ./parsed/ops/51/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/51/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/51/offset | integer | 1009359 |
| 1629 | ./parsed/ops/51/opcode | string | cmp byte [ebx], 0x2e |
| 1629 | ./parsed/ops/51/refptr | boolean | true |
| 1629 | ./parsed/ops/51/reloc | boolean | false |
| 1629 | ./parsed/ops/51/size | integer | 3 |
| 1629 | ./parsed/ops/51/type | string | cmp |
| 1629 | ./parsed/ops/51/type2_num | integer | 0 |
| 1629 | ./parsed/ops/51/type_num | integer | 15 |
| 1629 | ./parsed/ops/51/val | integer | 46 |
| 1629 | ./parsed/ops/52 | object | 16 |
| 1629 | ./parsed/ops/52/bytes | string | 753a |
| 1629 | ./parsed/ops/52/disasm | string | jnz 0xf670e |
| 1629 | ./parsed/ops/52/esil | string | zf,!,?{,1009422,eip,=,} |
| 1629 | ./parsed/ops/52/fail | integer | 1009364 |
| 1629 | ./parsed/ops/52/family | string | cpu |
| 1629 | ./parsed/ops/52/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/52/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/52/jump | integer | 1009422 |
| 1629 | ./parsed/ops/52/offset | integer | 1009362 |
| 1629 | ./parsed/ops/52/opcode | string | jnz 0xf670e |
| 1629 | ./parsed/ops/52/refptr | boolean | false |
| 1629 | ./parsed/ops/52/reloc | boolean | false |
| 1629 | ./parsed/ops/52/size | integer | 2 |
| 1629 | ./parsed/ops/52/type | string | cjmp |
| 1629 | ./parsed/ops/52/type2_num | integer | 0 |
| 1629 | ./parsed/ops/52/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/53 | object | 15 |
| 1629 | ./parsed/ops/53/bytes | string | 43 |
| 1629 | ./parsed/ops/53/disasm | string | inc ebx |
| 1629 | ./parsed/ops/53/esil | string | ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/53/family | string | cpu |
| 1629 | ./parsed/ops/53/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/53/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/53/offset | integer | 1009364 |
| 1629 | ./parsed/ops/53/opcode | string | inc ebx |
| 1629 | ./parsed/ops/53/refptr | boolean | false |
| 1629 | ./parsed/ops/53/reloc | boolean | false |
| 1629 | ./parsed/ops/53/size | integer | 1 |
| 1629 | ./parsed/ops/53/type | string | add |
| 1629 | ./parsed/ops/53/type2_num | integer | 0 |
| 1629 | ./parsed/ops/53/type_num | integer | 17 |
| 1629 | ./parsed/ops/53/val | integer | 1 |
| 1629 | ./parsed/ops/54 | object | 14 |
| 1629 | ./parsed/ops/54/bytes | string | 8a0b |
| 1629 | ./parsed/ops/54/disasm | string | mov cl, byte [ebx] |
| 1629 | ./parsed/ops/54/esil | string | ebx,[1],cl,= |
| 1629 | ./parsed/ops/54/family | string | cpu |
| 1629 | ./parsed/ops/54/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/54/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/54/offset | integer | 1009365 |
| 1629 | ./parsed/ops/54/opcode | string | mov cl, byte [ebx] |
| 1629 | ./parsed/ops/54/refptr | boolean | true |
| 1629 | ./parsed/ops/54/reloc | boolean | false |
| 1629 | ./parsed/ops/54/size | integer | 2 |
| 1629 | ./parsed/ops/54/type | string | mov |
| 1629 | ./parsed/ops/54/type2_num | integer | 0 |
| 1629 | ./parsed/ops/54/type_num | integer | 9 |
| 1629 | ./parsed/ops/55 | object | 14 |
| 1629 | ./parsed/ops/55/bytes | string | 88c8 |
| 1629 | ./parsed/ops/55/disasm | string | mov al, cl |
| 1629 | ./parsed/ops/55/esil | string | cl,al,= |
| 1629 | ./parsed/ops/55/family | string | cpu |
| 1629 | ./parsed/ops/55/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/55/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/55/offset | integer | 1009367 |
| 1629 | ./parsed/ops/55/opcode | string | mov al, cl |
| 1629 | ./parsed/ops/55/refptr | boolean | false |
| 1629 | ./parsed/ops/55/reloc | boolean | false |
| 1629 | ./parsed/ops/55/size | integer | 2 |
| 1629 | ./parsed/ops/55/type | string | mov |
| 1629 | ./parsed/ops/55/type2_num | integer | 0 |
| 1629 | ./parsed/ops/55/type_num | integer | 9 |
| 1629 | ./parsed/ops/56 | object | 16 |
| 1629 | ./parsed/ops/56/bytes | string | 04d0 |
| 1629 | ./parsed/ops/56/disasm | string | add al, 0xd0 |
| 1629 | ./parsed/ops/56/esil | string | 208,al,+=,7,$o,of,:=,7,$s,sf,:=,$z,zf,:=,7,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/56/family | string | cpu |
| 1629 | ./parsed/ops/56/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/56/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/56/offset | integer | 1009369 |
| 1629 | ./parsed/ops/56/opcode | string | add al, 0xd0 |
| 1629 | ./parsed/ops/56/ptr | integer | 208 |
| 1629 | ./parsed/ops/56/refptr | boolean | false |
| 1629 | ./parsed/ops/56/reloc | boolean | false |
| 1629 | ./parsed/ops/56/size | integer | 2 |
| 1629 | ./parsed/ops/56/type | string | add |
| 1629 | ./parsed/ops/56/type2_num | integer | 0 |
| 1629 | ./parsed/ops/56/type_num | integer | 17 |
| 1629 | ./parsed/ops/56/val | integer | 208 |
| 1629 | ./parsed/ops/57 | object | 16 |
| 1629 | ./parsed/ops/57/bytes | string | 3c09 |
| 1629 | ./parsed/ops/57/disasm | string | cmp al, 0x09 |
| 1629 | ./parsed/ops/57/esil | string | 9,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,9,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/57/family | string | cpu |
| 1629 | ./parsed/ops/57/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/57/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/57/offset | integer | 1009371 |
| 1629 | ./parsed/ops/57/opcode | string | cmp al, 0x09 |
| 1629 | ./parsed/ops/57/ptr | integer | 9 |
| 1629 | ./parsed/ops/57/refptr | boolean | false |
| 1629 | ./parsed/ops/57/reloc | boolean | false |
| 1629 | ./parsed/ops/57/size | integer | 2 |
| 1629 | ./parsed/ops/57/type | string | cmp |
| 1629 | ./parsed/ops/57/type2_num | integer | 0 |
| 1629 | ./parsed/ops/57/type_num | integer | 15 |
| 1629 | ./parsed/ops/57/val | integer | 9 |
| 1629 | ./parsed/ops/58 | object | 16 |
| 1629 | ./parsed/ops/58/bytes | string | 772f |
| 1629 | ./parsed/ops/58/disasm | string | jnbe 0xf670e |
| 1629 | ./parsed/ops/58/esil | string | cf,zf,\|,!,?{,1009422,eip,=,} |
| 1629 | ./parsed/ops/58/fail | integer | 1009375 |
| 1629 | ./parsed/ops/58/family | string | cpu |
| 1629 | ./parsed/ops/58/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/58/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/58/jump | integer | 1009422 |
| 1629 | ./parsed/ops/58/offset | integer | 1009373 |
| 1629 | ./parsed/ops/58/opcode | string | jnbe 0xf670e |
| 1629 | ./parsed/ops/58/refptr | boolean | false |
| 1629 | ./parsed/ops/58/reloc | boolean | false |
| 1629 | ./parsed/ops/58/size | integer | 2 |
| 1629 | ./parsed/ops/58/type | string | cjmp |
| 1629 | ./parsed/ops/58/type2_num | integer | 0 |
| 1629 | ./parsed/ops/58/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/59 | object | 14 |
| 1629 | ./parsed/ops/59/bytes | string | db2d30660f00 |
| 1629 | ./parsed/ops/59/disasm | string | fld tbyte [0xf6630] |
| 1629 | ./parsed/ops/59/esil | string |  |
| 1629 | ./parsed/ops/59/family | string | fpu |
| 1629 | ./parsed/ops/59/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/59/fcn_last | integer | 1009626 |
| 1629 | ./parsed/ops/59/offset | integer | 1009375 |
| 1629 | ./parsed/ops/59/opcode | string | fld tbyte [0xf6630] |
| 1629 | ./parsed/ops/59/refptr | boolean | false |
| 1629 | ./parsed/ops/59/reloc | boolean | false |
| 1629 | ./parsed/ops/59/size | integer | 6 |
| 1629 | ./parsed/ops/59/type | string | load |
| 1629 | ./parsed/ops/59/type2_num | integer | 0 |
| 1629 | ./parsed/ops/59/type_num | integer | 32 |
| 1629 | ./parsed/ops/60 | object | 16 |
| 1629 | ./parsed/ops/60/bytes | string | eb03 |
| 1629 | ./parsed/ops/60/disasm | string | jmp 0xf66ea |
| 1629 | ./parsed/ops/60/esil | string | 0x1e66ea,eip,= |
| 1629 | ./parsed/ops/60/family | string | cpu |
| 1629 | ./parsed/ops/60/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/60/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/60/jump | integer | 1009386 |
| 1629 | ./parsed/ops/60/offset | integer | 1009381 |
| 1629 | ./parsed/ops/60/opcode | string | jmp 0xf66ea |
| 1629 | ./parsed/ops/60/refptr | boolean | false |
| 1629 | ./parsed/ops/60/reloc | boolean | false |
| 1629 | ./parsed/ops/60/size | integer | 2 |
| 1629 | ./parsed/ops/60/type | string | jmp |
| 1629 | ./parsed/ops/60/type2_num | integer | 0 |
| 1629 | ./parsed/ops/60/type_num | integer | 1 |
| 1629 | ./parsed/ops/60/xrefs_from | array | 1 |
| 1629 | ./parsed/ops/60/xrefs_from/0 | object | 2 |
| 1629 | ./parsed/ops/60/xrefs_from/0/addr | integer | 1009386 |
| 1629 | ./parsed/ops/60/xrefs_from/0/type | string | CODE |
| 1629 | ./parsed/ops/61 | object | 14 |
| 1629 | ./parsed/ops/61/bytes | string | d9c9 |
| 1629 | ./parsed/ops/61/disasm | string | fxch st1 |
| 1629 | ./parsed/ops/61/esil | string |  |
| 1629 | ./parsed/ops/61/family | string | fpu |
| 1629 | ./parsed/ops/61/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/61/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/61/offset | integer | 1009384 |
| 1629 | ./parsed/ops/61/opcode | string | fxch st1 |
| 1629 | ./parsed/ops/61/refptr | boolean | false |
| 1629 | ./parsed/ops/61/reloc | boolean | false |
| 1629 | ./parsed/ops/61/size | integer | 2 |
| 1629 | ./parsed/ops/61/type | string | store |
| 1629 | ./parsed/ops/61/type2_num | integer | 0 |
| 1629 | ./parsed/ops/61/type_num | integer | 31 |
| 1629 | ./parsed/ops/62 | object | 16 |
| 1629 | ./parsed/ops/62/bytes | string | 83ce02 |
| 1629 | ./parsed/ops/62/disasm | string | or esi, 0x02 |
| 1629 | ./parsed/ops/62/esil | string | 2,esi,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:= |
| 1629 | ./parsed/ops/62/family | string | cpu |
| 1629 | ./parsed/ops/62/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/62/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/62/offset | integer | 1009386 |
| 1629 | ./parsed/ops/62/opcode | string | or esi, 0x02 |
| 1629 | ./parsed/ops/62/refptr | boolean | false |
| 1629 | ./parsed/ops/62/reloc | boolean | false |
| 1629 | ./parsed/ops/62/size | integer | 3 |
| 1629 | ./parsed/ops/62/type | string | or |
| 1629 | ./parsed/ops/62/type2_num | integer | 0 |
| 1629 | ./parsed/ops/62/type_num | integer | 26 |
| 1629 | ./parsed/ops/62/val | integer | 2 |
| 1629 | ./parsed/ops/62/xrefs_to | array | 1 |
| 1629 | ./parsed/ops/62/xrefs_to/0 | object | 2 |
| 1629 | ./parsed/ops/62/xrefs_to/0/addr | integer | 1009381 |
| 1629 | ./parsed/ops/62/xrefs_to/0/type | string | CODE |
| 1629 | ./parsed/ops/63 | object | 14 |
| 1629 | ./parsed/ops/63/bytes | string | dcc9 |
| 1629 | ./parsed/ops/63/disasm | string | fmul st1, st0 |
| 1629 | ./parsed/ops/63/esil | string |  |
| 1629 | ./parsed/ops/63/family | string | fpu |
| 1629 | ./parsed/ops/63/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/63/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/63/offset | integer | 1009389 |
| 1629 | ./parsed/ops/63/opcode | string | fmul st1, st0 |
| 1629 | ./parsed/ops/63/refptr | boolean | false |
| 1629 | ./parsed/ops/63/reloc | boolean | false |
| 1629 | ./parsed/ops/63/size | integer | 2 |
| 1629 | ./parsed/ops/63/type | string | mul |
| 1629 | ./parsed/ops/63/type2_num | integer | 0 |
| 1629 | ./parsed/ops/63/type_num | integer | 20 |
| 1629 | ./parsed/ops/64 | object | 14 |
| 1629 | ./parsed/ops/64/bytes | string | d9c9 |
| 1629 | ./parsed/ops/64/disasm | string | fxch st1 |
| 1629 | ./parsed/ops/64/esil | string |  |
| 1629 | ./parsed/ops/64/family | string | fpu |
| 1629 | ./parsed/ops/64/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/64/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/64/offset | integer | 1009391 |
| 1629 | ./parsed/ops/64/opcode | string | fxch st1 |
| 1629 | ./parsed/ops/64/refptr | boolean | false |
| 1629 | ./parsed/ops/64/reloc | boolean | false |
| 1629 | ./parsed/ops/64/size | integer | 2 |
| 1629 | ./parsed/ops/64/type | string | store |
| 1629 | ./parsed/ops/64/type2_num | integer | 0 |
| 1629 | ./parsed/ops/64/type_num | integer | 31 |
| 1629 | ./parsed/ops/65 | object | 14 |
| 1629 | ./parsed/ops/65/bytes | string | 0fbec1 |
| 1629 | ./parsed/ops/65/disasm | string | movsx eax, cl |
| 1629 | ./parsed/ops/65/esil | string | 8,cl,~,eax,= |
| 1629 | ./parsed/ops/65/family | string | cpu |
| 1629 | ./parsed/ops/65/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/65/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/65/offset | integer | 1009393 |
| 1629 | ./parsed/ops/65/opcode | string | movsx eax, cl |
| 1629 | ./parsed/ops/65/refptr | boolean | false |
| 1629 | ./parsed/ops/65/reloc | boolean | false |
| 1629 | ./parsed/ops/65/size | integer | 3 |
| 1629 | ./parsed/ops/65/type | string | mov |
| 1629 | ./parsed/ops/65/type2_num | integer | 0 |
| 1629 | ./parsed/ops/65/type_num | integer | 9 |
| 1629 | ./parsed/ops/66 | object | 16 |
| 1629 | ./parsed/ops/66/bytes | string | 83c0d0 |
| 1629 | ./parsed/ops/66/disasm | string | add eax, 0xffffffd0 |
| 1629 | ./parsed/ops/66/esil | string | 4294967248,eax,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/66/family | string | cpu |
| 1629 | ./parsed/ops/66/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/66/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/66/offset | integer | 1009396 |
| 1629 | ./parsed/ops/66/opcode | string | add eax, 0xffffffd0 |
| 1629 | ./parsed/ops/66/ptr | integer | 4294967248 |
| 1629 | ./parsed/ops/66/refptr | boolean | false |
| 1629 | ./parsed/ops/66/reloc | boolean | false |
| 1629 | ./parsed/ops/66/size | integer | 3 |
| 1629 | ./parsed/ops/66/type | string | add |
| 1629 | ./parsed/ops/66/type2_num | integer | 0 |
| 1629 | ./parsed/ops/66/type_num | integer | 17 |
| 1629 | ./parsed/ops/66/val | integer | 4294967248 |
| 1629 | ./parsed/ops/67 | object | 14 |
| 1629 | ./parsed/ops/67/bytes | string | 50 |
| 1629 | ./parsed/ops/67/disasm | string | push eax |
| 1629 | ./parsed/ops/67/esil | string | eax,4,esp,-,=[4],4,esp,-= |
| 1629 | ./parsed/ops/67/family | string | cpu |
| 1629 | ./parsed/ops/67/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/67/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/67/offset | integer | 1009399 |
| 1629 | ./parsed/ops/67/opcode | string | push eax |
| 1629 | ./parsed/ops/67/refptr | boolean | false |
| 1629 | ./parsed/ops/67/reloc | boolean | false |
| 1629 | ./parsed/ops/67/size | integer | 1 |
| 1629 | ./parsed/ops/67/type | string | rpush |
| 1629 | ./parsed/ops/67/type2_num | integer | 0 |
| 1629 | ./parsed/ops/67/type_num | integer | 268435468 |
| 1629 | ./parsed/ops/68 | object | 14 |
| 1629 | ./parsed/ops/68/bytes | string | da0424 |
| 1629 | ./parsed/ops/68/disasm | string | fiadd dword [esp] |
| 1629 | ./parsed/ops/68/esil | string |  |
| 1629 | ./parsed/ops/68/family | string | cpu |
| 1629 | ./parsed/ops/68/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/68/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/68/offset | integer | 1009400 |
| 1629 | ./parsed/ops/68/opcode | string | fiadd dword [esp] |
| 1629 | ./parsed/ops/68/refptr | boolean | false |
| 1629 | ./parsed/ops/68/reloc | boolean | false |
| 1629 | ./parsed/ops/68/size | integer | 3 |
| 1629 | ./parsed/ops/68/type | string | null |
| 1629 | ./parsed/ops/68/type2_num | integer | 0 |
| 1629 | ./parsed/ops/68/type_num | integer | 0 |
| 1629 | ./parsed/ops/69 | object | 15 |
| 1629 | ./parsed/ops/69/bytes | string | 83c404 |
| 1629 | ./parsed/ops/69/disasm | string | add esp, 0x04 |
| 1629 | ./parsed/ops/69/esil | string | 4,esp,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/69/family | string | cpu |
| 1629 | ./parsed/ops/69/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/69/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/69/offset | integer | 1009403 |
| 1629 | ./parsed/ops/69/opcode | string | add esp, 0x04 |
| 1629 | ./parsed/ops/69/refptr | boolean | false |
| 1629 | ./parsed/ops/69/reloc | boolean | false |
| 1629 | ./parsed/ops/69/size | integer | 3 |
| 1629 | ./parsed/ops/69/type | string | add |
| 1629 | ./parsed/ops/69/type2_num | integer | 0 |
| 1629 | ./parsed/ops/69/type_num | integer | 17 |
| 1629 | ./parsed/ops/69/val | integer | 4 |
| 1629 | ./parsed/ops/70 | object | 15 |
| 1629 | ./parsed/ops/70/bytes | string | 43 |
| 1629 | ./parsed/ops/70/disasm | string | inc ebx |
| 1629 | ./parsed/ops/70/esil | string | ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/70/family | string | cpu |
| 1629 | ./parsed/ops/70/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/70/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/70/offset | integer | 1009406 |
| 1629 | ./parsed/ops/70/opcode | string | inc ebx |
| 1629 | ./parsed/ops/70/refptr | boolean | false |
| 1629 | ./parsed/ops/70/reloc | boolean | false |
| 1629 | ./parsed/ops/70/size | integer | 1 |
| 1629 | ./parsed/ops/70/type | string | add |
| 1629 | ./parsed/ops/70/type2_num | integer | 0 |
| 1629 | ./parsed/ops/70/type_num | integer | 17 |
| 1629 | ./parsed/ops/70/val | integer | 1 |
| 1629 | ./parsed/ops/71 | object | 15 |
| 1629 | ./parsed/ops/71/bytes | string | ff45fc |
| 1629 | ./parsed/ops/71/disasm | string | inc dword [var_8h] |
| 1629 | ./parsed/ops/71/esil | string | 0x4,ebp,-,++=[4],31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/71/family | string | cpu |
| 1629 | ./parsed/ops/71/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/71/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/71/offset | integer | 1009407 |
| 1629 | ./parsed/ops/71/opcode | string | inc dword [ebp-0x04] |
| 1629 | ./parsed/ops/71/refptr | boolean | false |
| 1629 | ./parsed/ops/71/reloc | boolean | false |
| 1629 | ./parsed/ops/71/size | integer | 3 |
| 1629 | ./parsed/ops/71/type | string | add |
| 1629 | ./parsed/ops/71/type2_num | integer | 0 |
| 1629 | ./parsed/ops/71/type_num | integer | 17 |
| 1629 | ./parsed/ops/71/val | integer | 1 |
| 1629 | ./parsed/ops/72 | object | 14 |
| 1629 | ./parsed/ops/72/bytes | string | 8a0b |
| 1629 | ./parsed/ops/72/disasm | string | mov cl, byte [ebx] |
| 1629 | ./parsed/ops/72/esil | string | ebx,[1],cl,= |
| 1629 | ./parsed/ops/72/family | string | cpu |
| 1629 | ./parsed/ops/72/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/72/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/72/offset | integer | 1009410 |
| 1629 | ./parsed/ops/72/opcode | string | mov cl, byte [ebx] |
| 1629 | ./parsed/ops/72/refptr | boolean | true |
| 1629 | ./parsed/ops/72/reloc | boolean | false |
| 1629 | ./parsed/ops/72/size | integer | 2 |
| 1629 | ./parsed/ops/72/type | string | mov |
| 1629 | ./parsed/ops/72/type2_num | integer | 0 |
| 1629 | ./parsed/ops/72/type_num | integer | 9 |
| 1629 | ./parsed/ops/73 | object | 14 |
| 1629 | ./parsed/ops/73/bytes | string | 88c8 |
| 1629 | ./parsed/ops/73/disasm | string | mov al, cl |
| 1629 | ./parsed/ops/73/esil | string | cl,al,= |
| 1629 | ./parsed/ops/73/family | string | cpu |
| 1629 | ./parsed/ops/73/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/73/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/73/offset | integer | 1009412 |
| 1629 | ./parsed/ops/73/opcode | string | mov al, cl |
| 1629 | ./parsed/ops/73/refptr | boolean | false |
| 1629 | ./parsed/ops/73/reloc | boolean | false |
| 1629 | ./parsed/ops/73/size | integer | 2 |
| 1629 | ./parsed/ops/73/type | string | mov |
| 1629 | ./parsed/ops/73/type2_num | integer | 0 |
| 1629 | ./parsed/ops/73/type_num | integer | 9 |
| 1629 | ./parsed/ops/74 | object | 16 |
| 1629 | ./parsed/ops/74/bytes | string | 04d0 |
| 1629 | ./parsed/ops/74/disasm | string | add al, 0xd0 |
| 1629 | ./parsed/ops/74/esil | string | 208,al,+=,7,$o,of,:=,7,$s,sf,:=,$z,zf,:=,7,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/74/family | string | cpu |
| 1629 | ./parsed/ops/74/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/74/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/74/offset | integer | 1009414 |
| 1629 | ./parsed/ops/74/opcode | string | add al, 0xd0 |
| 1629 | ./parsed/ops/74/ptr | integer | 208 |
| 1629 | ./parsed/ops/74/refptr | boolean | false |
| 1629 | ./parsed/ops/74/reloc | boolean | false |
| 1629 | ./parsed/ops/74/size | integer | 2 |
| 1629 | ./parsed/ops/74/type | string | add |
| 1629 | ./parsed/ops/74/type2_num | integer | 0 |
| 1629 | ./parsed/ops/74/type_num | integer | 17 |
| 1629 | ./parsed/ops/74/val | integer | 208 |
| 1629 | ./parsed/ops/75 | object | 16 |
| 1629 | ./parsed/ops/75/bytes | string | 3c09 |
| 1629 | ./parsed/ops/75/disasm | string | cmp al, 0x09 |
| 1629 | ./parsed/ops/75/esil | string | 9,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,9,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/75/family | string | cpu |
| 1629 | ./parsed/ops/75/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/75/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/75/offset | integer | 1009416 |
| 1629 | ./parsed/ops/75/opcode | string | cmp al, 0x09 |
| 1629 | ./parsed/ops/75/ptr | integer | 9 |
| 1629 | ./parsed/ops/75/refptr | boolean | false |
| 1629 | ./parsed/ops/75/reloc | boolean | false |
| 1629 | ./parsed/ops/75/size | integer | 2 |
| 1629 | ./parsed/ops/75/type | string | cmp |
| 1629 | ./parsed/ops/75/type2_num | integer | 0 |
| 1629 | ./parsed/ops/75/type_num | integer | 15 |
| 1629 | ./parsed/ops/75/val | integer | 9 |
| 1629 | ./parsed/ops/76 | object | 16 |
| 1629 | ./parsed/ops/76/bytes | string | 76dc |
| 1629 | ./parsed/ops/76/disasm | string | jbe 0xf66e8 |
| 1629 | ./parsed/ops/76/esil | string | zf,cf,\|,?{,1009384,eip,=,} |
| 1629 | ./parsed/ops/76/fail | integer | 1009420 |
| 1629 | ./parsed/ops/76/family | string | cpu |
| 1629 | ./parsed/ops/76/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/76/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/76/jump | integer | 1009384 |
| 1629 | ./parsed/ops/76/offset | integer | 1009418 |
| 1629 | ./parsed/ops/76/opcode | string | jbe 0xf66e8 |
| 1629 | ./parsed/ops/76/refptr | boolean | false |
| 1629 | ./parsed/ops/76/reloc | boolean | false |
| 1629 | ./parsed/ops/76/size | integer | 2 |
| 1629 | ./parsed/ops/76/type | string | cjmp |
| 1629 | ./parsed/ops/76/type2_num | integer | 0 |
| 1629 | ./parsed/ops/76/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/77 | object | 14 |
| 1629 | ./parsed/ops/77/bytes | string | ddd9 |
| 1629 | ./parsed/ops/77/disasm | string | fstp st1 |
| 1629 | ./parsed/ops/77/esil | string |  |
| 1629 | ./parsed/ops/77/family | string | fpu |
| 1629 | ./parsed/ops/77/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/77/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/77/offset | integer | 1009420 |
| 1629 | ./parsed/ops/77/opcode | string | fstp st1 |
| 1629 | ./parsed/ops/77/refptr | boolean | false |
| 1629 | ./parsed/ops/77/reloc | boolean | false |
| 1629 | ./parsed/ops/77/size | integer | 2 |
| 1629 | ./parsed/ops/77/type | string | store |
| 1629 | ./parsed/ops/77/type2_num | integer | 0 |
| 1629 | ./parsed/ops/77/type_num | integer | 31 |
| 1629 | ./parsed/ops/78 | object | 14 |
| 1629 | ./parsed/ops/78/bytes | string | 85f6 |
| 1629 | ./parsed/ops/78/disasm | string | test esi, esi |
| 1629 | ./parsed/ops/78/esil | string | 0,esi,esi,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1629 | ./parsed/ops/78/family | string | cpu |
| 1629 | ./parsed/ops/78/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/78/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/78/offset | integer | 1009422 |
| 1629 | ./parsed/ops/78/opcode | string | test esi, esi |
| 1629 | ./parsed/ops/78/refptr | boolean | false |
| 1629 | ./parsed/ops/78/reloc | boolean | false |
| 1629 | ./parsed/ops/78/size | integer | 2 |
| 1629 | ./parsed/ops/78/type | string | acmp |
| 1629 | ./parsed/ops/78/type2_num | integer | 0 |
| 1629 | ./parsed/ops/78/type_num | integer | 16 |
| 1629 | ./parsed/ops/79 | object | 16 |
| 1629 | ./parsed/ops/79/bytes | string | 7516 |
| 1629 | ./parsed/ops/79/disasm | string | jnz 0xf6728 |
| 1629 | ./parsed/ops/79/esil | string | zf,!,?{,1009448,eip,=,} |
| 1629 | ./parsed/ops/79/fail | integer | 1009426 |
| 1629 | ./parsed/ops/79/family | string | cpu |
| 1629 | ./parsed/ops/79/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/79/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/79/jump | integer | 1009448 |
| 1629 | ./parsed/ops/79/offset | integer | 1009424 |
| 1629 | ./parsed/ops/79/opcode | string | jnz 0xf6728 |
| 1629 | ./parsed/ops/79/refptr | boolean | false |
| 1629 | ./parsed/ops/79/reloc | boolean | false |
| 1629 | ./parsed/ops/79/size | integer | 2 |
| 1629 | ./parsed/ops/79/type | string | cjmp |
| 1629 | ./parsed/ops/79/type2_num | integer | 0 |
| 1629 | ./parsed/ops/79/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/80 | object | 14 |
| 1629 | ./parsed/ops/80/bytes | string | ddd8 |
| 1629 | ./parsed/ops/80/disasm | string | fstp st0 |
| 1629 | ./parsed/ops/80/esil | string |  |
| 1629 | ./parsed/ops/80/family | string | fpu |
| 1629 | ./parsed/ops/80/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/80/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/80/offset | integer | 1009426 |
| 1629 | ./parsed/ops/80/opcode | string | fstp st0 |
| 1629 | ./parsed/ops/80/refptr | boolean | false |
| 1629 | ./parsed/ops/80/reloc | boolean | false |
| 1629 | ./parsed/ops/80/size | integer | 2 |
| 1629 | ./parsed/ops/80/type | string | store |
| 1629 | ./parsed/ops/80/type2_num | integer | 0 |
| 1629 | ./parsed/ops/80/type_num | integer | 31 |
| 1629 | ./parsed/ops/81 | object | 15 |
| 1629 | ./parsed/ops/81/bytes | string | 837d0c00 |
| 1629 | ./parsed/ops/81/disasm | string | cmp dword [arg_8h], 0x00 |
| 1629 | ./parsed/ops/81/esil | string | 0,0xc,ebp,+,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/81/family | string | cpu |
| 1629 | ./parsed/ops/81/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/81/fcn_last | integer | 1009628 |
| 1629 | ./parsed/ops/81/offset | integer | 1009428 |
| 1629 | ./parsed/ops/81/opcode | string | cmp dword [ebp+0x0c], 0x00 |
| 1629 | ./parsed/ops/81/refptr | boolean | true |
| 1629 | ./parsed/ops/81/reloc | boolean | false |
| 1629 | ./parsed/ops/81/size | integer | 4 |
| 1629 | ./parsed/ops/81/type | string | cmp |
| 1629 | ./parsed/ops/81/type2_num | integer | 0 |
| 1629 | ./parsed/ops/81/type_num | integer | 268435471 |
| 1629 | ./parsed/ops/81/val | integer | 0 |
| 1629 | ./parsed/ops/82 | object | 16 |
| 1629 | ./parsed/ops/82/bytes | string | 7405 |
| 1629 | ./parsed/ops/82/disasm | string | jz 0xf671f |
| 1629 | ./parsed/ops/82/esil | string | zf,?{,1009439,eip,=,} |
| 1629 | ./parsed/ops/82/fail | integer | 1009434 |
| 1629 | ./parsed/ops/82/family | string | cpu |
| 1629 | ./parsed/ops/82/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/82/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/82/jump | integer | 1009439 |
| 1629 | ./parsed/ops/82/offset | integer | 1009432 |
| 1629 | ./parsed/ops/82/opcode | string | jz 0xf671f |
| 1629 | ./parsed/ops/82/refptr | boolean | false |
| 1629 | ./parsed/ops/82/reloc | boolean | false |
| 1629 | ./parsed/ops/82/size | integer | 2 |
| 1629 | ./parsed/ops/82/type | string | cjmp |
| 1629 | ./parsed/ops/82/type2_num | integer | 0 |
| 1629 | ./parsed/ops/82/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/83 | object | 14 |
| 1629 | ./parsed/ops/83/bytes | string | 8b7d0c |
| 1629 | ./parsed/ops/83/disasm | string | mov edi, dword [arg_8h] |
| 1629 | ./parsed/ops/83/esil | string | 0xc,ebp,+,[4],edi,= |
| 1629 | ./parsed/ops/83/family | string | cpu |
| 1629 | ./parsed/ops/83/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/83/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/83/offset | integer | 1009434 |
| 1629 | ./parsed/ops/83/opcode | string | mov edi, dword [ebp+0x0c] |
| 1629 | ./parsed/ops/83/refptr | boolean | true |
| 1629 | ./parsed/ops/83/reloc | boolean | false |
| 1629 | ./parsed/ops/83/size | integer | 3 |
| 1629 | ./parsed/ops/83/type | string | mov |
| 1629 | ./parsed/ops/83/type2_num | integer | 0 |
| 1629 | ./parsed/ops/83/type_num | integer | 9 |
| 1629 | ./parsed/ops/84 | object | 14 |
| 1629 | ./parsed/ops/84/bytes | string | 891f |
| 1629 | ./parsed/ops/84/disasm | string | mov dword [edi], ebx |
| 1629 | ./parsed/ops/84/esil | string | ebx,edi,=[4] |
| 1629 | ./parsed/ops/84/family | string | cpu |
| 1629 | ./parsed/ops/84/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/84/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/84/offset | integer | 1009437 |
| 1629 | ./parsed/ops/84/opcode | string | mov dword [edi], ebx |
| 1629 | ./parsed/ops/84/refptr | boolean | true |
| 1629 | ./parsed/ops/84/reloc | boolean | false |
| 1629 | ./parsed/ops/84/size | integer | 2 |
| 1629 | ./parsed/ops/84/type | string | mov |
| 1629 | ./parsed/ops/84/type2_num | integer | 0 |
| 1629 | ./parsed/ops/84/type_num | integer | 9 |
| 1629 | ./parsed/ops/85 | object | 14 |
| 1629 | ./parsed/ops/85/bytes | string | d9ee |
| 1629 | ./parsed/ops/85/disasm | string | fldz |
| 1629 | ./parsed/ops/85/esil | string |  |
| 1629 | ./parsed/ops/85/family | string | fpu |
| 1629 | ./parsed/ops/85/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/85/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/85/offset | integer | 1009439 |
| 1629 | ./parsed/ops/85/opcode | string | fldz |
| 1629 | ./parsed/ops/85/refptr | boolean | false |
| 1629 | ./parsed/ops/85/reloc | boolean | false |
| 1629 | ./parsed/ops/85/size | integer | 2 |
| 1629 | ./parsed/ops/85/type | string | load |
| 1629 | ./parsed/ops/85/type2_num | integer | 0 |
| 1629 | ./parsed/ops/85/type_num | integer | 32 |
| 1629 | ./parsed/ops/86 | object | 16 |
| 1629 | ./parsed/ops/86/bytes | string | e9b2000000 |
| 1629 | ./parsed/ops/86/disasm | string | jmp 0xf67d8 |
| 1629 | ./parsed/ops/86/esil | string | 0x1e67d8,eip,= |
| 1629 | ./parsed/ops/86/family | string | cpu |
| 1629 | ./parsed/ops/86/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/86/fcn_last | integer | 1009627 |
| 1629 | ./parsed/ops/86/jump | integer | 1009624 |
| 1629 | ./parsed/ops/86/offset | integer | 1009441 |
| 1629 | ./parsed/ops/86/opcode | string | jmp 0xf67d8 |
| 1629 | ./parsed/ops/86/refptr | boolean | false |
| 1629 | ./parsed/ops/86/reloc | boolean | false |
| 1629 | ./parsed/ops/86/size | integer | 5 |
| 1629 | ./parsed/ops/86/type | string | jmp |
| 1629 | ./parsed/ops/86/type2_num | integer | 0 |
| 1629 | ./parsed/ops/86/type_num | integer | 1 |
| 1629 | ./parsed/ops/86/xrefs_from | array | 1 |
| 1629 | ./parsed/ops/86/xrefs_from/0 | object | 2 |
| 1629 | ./parsed/ops/86/xrefs_from/0/addr | integer | 1009624 |
| 1629 | ./parsed/ops/86/xrefs_from/0/type | string | CODE |
| 1629 | ./parsed/ops/87 | object | 14 |
| 1629 | ./parsed/ops/87/bytes | string | 8a03 |
| 1629 | ./parsed/ops/87/disasm | string | mov al, byte [ebx] |
| 1629 | ./parsed/ops/87/esil | string | ebx,[1],al,= |
| 1629 | ./parsed/ops/87/family | string | cpu |
| 1629 | ./parsed/ops/87/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/87/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/87/offset | integer | 1009448 |
| 1629 | ./parsed/ops/87/opcode | string | mov al, byte [ebx] |
| 1629 | ./parsed/ops/87/refptr | boolean | true |
| 1629 | ./parsed/ops/87/reloc | boolean | false |
| 1629 | ./parsed/ops/87/size | integer | 2 |
| 1629 | ./parsed/ops/87/type | string | mov |
| 1629 | ./parsed/ops/87/type2_num | integer | 0 |
| 1629 | ./parsed/ops/87/type_num | integer | 9 |
| 1629 | ./parsed/ops/88 | object | 16 |
| 1629 | ./parsed/ops/88/bytes | string | 3c65 |
| 1629 | ./parsed/ops/88/disasm | string | cmp al, 0x65 |
| 1629 | ./parsed/ops/88/esil | string | 101,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,101,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/88/family | string | cpu |
| 1629 | ./parsed/ops/88/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/88/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/88/offset | integer | 1009450 |
| 1629 | ./parsed/ops/88/opcode | string | cmp al, 0x65 |
| 1629 | ./parsed/ops/88/ptr | integer | 101 |
| 1629 | ./parsed/ops/88/refptr | boolean | false |
| 1629 | ./parsed/ops/88/reloc | boolean | false |
| 1629 | ./parsed/ops/88/size | integer | 2 |
| 1629 | ./parsed/ops/88/type | string | cmp |
| 1629 | ./parsed/ops/88/type2_num | integer | 0 |
| 1629 | ./parsed/ops/88/type_num | integer | 15 |
| 1629 | ./parsed/ops/88/val | integer | 101 |
| 1629 | ./parsed/ops/89 | object | 16 |
| 1629 | ./parsed/ops/89/bytes | string | 7404 |
| 1629 | ./parsed/ops/89/disasm | string | jz 0xf6732 |
| 1629 | ./parsed/ops/89/esil | string | zf,?{,1009458,eip,=,} |
| 1629 | ./parsed/ops/89/fail | integer | 1009454 |
| 1629 | ./parsed/ops/89/family | string | cpu |
| 1629 | ./parsed/ops/89/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/89/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/89/jump | integer | 1009458 |
| 1629 | ./parsed/ops/89/offset | integer | 1009452 |
| 1629 | ./parsed/ops/89/opcode | string | jz 0xf6732 |
| 1629 | ./parsed/ops/89/refptr | boolean | false |
| 1629 | ./parsed/ops/89/reloc | boolean | false |
| 1629 | ./parsed/ops/89/size | integer | 2 |
| 1629 | ./parsed/ops/89/type | string | cjmp |
| 1629 | ./parsed/ops/89/type2_num | integer | 0 |
| 1629 | ./parsed/ops/89/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/90 | object | 16 |
| 1629 | ./parsed/ops/90/bytes | string | 3c45 |
| 1629 | ./parsed/ops/90/disasm | string | cmp al, 0x45 |
| 1629 | ./parsed/ops/90/esil | string | 69,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,69,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/90/family | string | cpu |
| 1629 | ./parsed/ops/90/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/90/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/90/offset | integer | 1009454 |
| 1629 | ./parsed/ops/90/opcode | string | cmp al, 0x45 |
| 1629 | ./parsed/ops/90/ptr | integer | 69 |
| 1629 | ./parsed/ops/90/refptr | boolean | false |
| 1629 | ./parsed/ops/90/reloc | boolean | false |
| 1629 | ./parsed/ops/90/size | integer | 2 |
| 1629 | ./parsed/ops/90/type | string | cmp |
| 1629 | ./parsed/ops/90/type2_num | integer | 0 |
| 1629 | ./parsed/ops/90/type_num | integer | 15 |
| 1629 | ./parsed/ops/90/val | integer | 69 |
| 1629 | ./parsed/ops/91 | object | 16 |
| 1629 | ./parsed/ops/91/bytes | string | 752d |
| 1629 | ./parsed/ops/91/disasm | string | jnz 0xf675f |
| 1629 | ./parsed/ops/91/esil | string | zf,!,?{,1009503,eip,=,} |
| 1629 | ./parsed/ops/91/fail | integer | 1009458 |
| 1629 | ./parsed/ops/91/family | string | cpu |
| 1629 | ./parsed/ops/91/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/91/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/91/jump | integer | 1009503 |
| 1629 | ./parsed/ops/91/offset | integer | 1009456 |
| 1629 | ./parsed/ops/91/opcode | string | jnz 0xf675f |
| 1629 | ./parsed/ops/91/refptr | boolean | false |
| 1629 | ./parsed/ops/91/reloc | boolean | false |
| 1629 | ./parsed/ops/91/size | integer | 2 |
| 1629 | ./parsed/ops/91/type | string | cjmp |
| 1629 | ./parsed/ops/91/type2_num | integer | 0 |
| 1629 | ./parsed/ops/91/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/92 | object | 15 |
| 1629 | ./parsed/ops/92/bytes | string | 43 |
| 1629 | ./parsed/ops/92/disasm | string | inc ebx |
| 1629 | ./parsed/ops/92/esil | string | ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/92/family | string | cpu |
| 1629 | ./parsed/ops/92/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/92/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/92/offset | integer | 1009458 |
| 1629 | ./parsed/ops/92/opcode | string | inc ebx |
| 1629 | ./parsed/ops/92/refptr | boolean | false |
| 1629 | ./parsed/ops/92/reloc | boolean | false |
| 1629 | ./parsed/ops/92/size | integer | 1 |
| 1629 | ./parsed/ops/92/type | string | add |
| 1629 | ./parsed/ops/92/type2_num | integer | 0 |
| 1629 | ./parsed/ops/92/type_num | integer | 17 |
| 1629 | ./parsed/ops/92/val | integer | 1 |
| 1629 | ./parsed/ops/93 | object | 14 |
| 1629 | ./parsed/ops/93/bytes | string | 8a03 |
| 1629 | ./parsed/ops/93/disasm | string | mov al, byte [ebx] |
| 1629 | ./parsed/ops/93/esil | string | ebx,[1],al,= |
| 1629 | ./parsed/ops/93/family | string | cpu |
| 1629 | ./parsed/ops/93/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/93/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/93/offset | integer | 1009459 |
| 1629 | ./parsed/ops/93/opcode | string | mov al, byte [ebx] |
| 1629 | ./parsed/ops/93/refptr | boolean | true |
| 1629 | ./parsed/ops/93/reloc | boolean | false |
| 1629 | ./parsed/ops/93/size | integer | 2 |
| 1629 | ./parsed/ops/93/type | string | mov |
| 1629 | ./parsed/ops/93/type2_num | integer | 0 |
| 1629 | ./parsed/ops/93/type_num | integer | 9 |
| 1629 | ./parsed/ops/94 | object | 16 |
| 1629 | ./parsed/ops/94/bytes | string | 3c2b |
| 1629 | ./parsed/ops/94/disasm | string | cmp al, 0x2b |
| 1629 | ./parsed/ops/94/esil | string | 43,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,43,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/94/family | string | cpu |
| 1629 | ./parsed/ops/94/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/94/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/94/offset | integer | 1009461 |
| 1629 | ./parsed/ops/94/opcode | string | cmp al, 0x2b |
| 1629 | ./parsed/ops/94/ptr | integer | 43 |
| 1629 | ./parsed/ops/94/refptr | boolean | false |
| 1629 | ./parsed/ops/94/reloc | boolean | false |
| 1629 | ./parsed/ops/94/size | integer | 2 |
| 1629 | ./parsed/ops/94/type | string | cmp |
| 1629 | ./parsed/ops/94/type2_num | integer | 0 |
| 1629 | ./parsed/ops/94/type_num | integer | 15 |
| 1629 | ./parsed/ops/94/val | integer | 43 |
| 1629 | ./parsed/ops/95 | object | 16 |
| 1629 | ./parsed/ops/95/bytes | string | 741b |
| 1629 | ./parsed/ops/95/disasm | string | jz 0xf6754 |
| 1629 | ./parsed/ops/95/esil | string | zf,?{,1009492,eip,=,} |
| 1629 | ./parsed/ops/95/fail | integer | 1009465 |
| 1629 | ./parsed/ops/95/family | string | cpu |
| 1629 | ./parsed/ops/95/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/95/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/95/jump | integer | 1009492 |
| 1629 | ./parsed/ops/95/offset | integer | 1009463 |
| 1629 | ./parsed/ops/95/opcode | string | jz 0xf6754 |
| 1629 | ./parsed/ops/95/refptr | boolean | false |
| 1629 | ./parsed/ops/95/reloc | boolean | false |
| 1629 | ./parsed/ops/95/size | integer | 2 |
| 1629 | ./parsed/ops/95/type | string | cjmp |
| 1629 | ./parsed/ops/95/type2_num | integer | 0 |
| 1629 | ./parsed/ops/95/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/96 | object | 16 |
| 1629 | ./parsed/ops/96/bytes | string | 3c2d |
| 1629 | ./parsed/ops/96/disasm | string | cmp al, 0x2d |
| 1629 | ./parsed/ops/96/esil | string | 45,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,45,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/96/family | string | cpu |
| 1629 | ./parsed/ops/96/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/96/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/96/offset | integer | 1009465 |
| 1629 | ./parsed/ops/96/opcode | string | cmp al, 0x2d |
| 1629 | ./parsed/ops/96/ptr | integer | 45 |
| 1629 | ./parsed/ops/96/refptr | boolean | false |
| 1629 | ./parsed/ops/96/reloc | boolean | false |
| 1629 | ./parsed/ops/96/size | integer | 2 |
| 1629 | ./parsed/ops/96/type | string | cmp |
| 1629 | ./parsed/ops/96/type2_num | integer | 0 |
| 1629 | ./parsed/ops/96/type_num | integer | 15 |
| 1629 | ./parsed/ops/96/val | integer | 45 |
| 1629 | ./parsed/ops/97 | object | 16 |
| 1629 | ./parsed/ops/97/bytes | string | 7518 |
| 1629 | ./parsed/ops/97/disasm | string | jnz 0xf6755 |
| 1629 | ./parsed/ops/97/esil | string | zf,!,?{,1009493,eip,=,} |
| 1629 | ./parsed/ops/97/fail | integer | 1009469 |
| 1629 | ./parsed/ops/97/family | string | cpu |
| 1629 | ./parsed/ops/97/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/97/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/97/jump | integer | 1009493 |
| 1629 | ./parsed/ops/97/offset | integer | 1009467 |
| 1629 | ./parsed/ops/97/opcode | string | jnz 0xf6755 |
| 1629 | ./parsed/ops/97/refptr | boolean | false |
| 1629 | ./parsed/ops/97/reloc | boolean | false |
| 1629 | ./parsed/ops/97/size | integer | 2 |
| 1629 | ./parsed/ops/97/type | string | cjmp |
| 1629 | ./parsed/ops/97/type2_num | integer | 0 |
| 1629 | ./parsed/ops/97/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/98 | object | 15 |
| 1629 | ./parsed/ops/98/bytes | string | 43 |
| 1629 | ./parsed/ops/98/disasm | string | inc ebx |
| 1629 | ./parsed/ops/98/esil | string | ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/98/family | string | cpu |
| 1629 | ./parsed/ops/98/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/98/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/98/offset | integer | 1009469 |
| 1629 | ./parsed/ops/98/opcode | string | inc ebx |
| 1629 | ./parsed/ops/98/refptr | boolean | false |
| 1629 | ./parsed/ops/98/reloc | boolean | false |
| 1629 | ./parsed/ops/98/size | integer | 1 |
| 1629 | ./parsed/ops/98/type | string | add |
| 1629 | ./parsed/ops/98/type2_num | integer | 0 |
| 1629 | ./parsed/ops/98/type_num | integer | 17 |
| 1629 | ./parsed/ops/98/val | integer | 1 |
| 1629 | ./parsed/ops/99 | object | 16 |
| 1629 | ./parsed/ops/99/bytes | string | c745f4ffffffff |
| 1629 | ./parsed/ops/99/disasm | string | mov dword [var_10h], 0xffffffff |
| 1629 | ./parsed/ops/99/esil | string | 4294967295,0xc,ebp,-,=[4] |
| 1629 | ./parsed/ops/99/family | string | cpu |
| 1629 | ./parsed/ops/99/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/99/fcn_last | integer | 1009625 |
| 1629 | ./parsed/ops/99/offset | integer | 1009470 |
| 1629 | ./parsed/ops/99/opcode | string | mov dword [ebp-0x0c], 0xffffffff |
| 1629 | ./parsed/ops/99/ptr | integer | 4294967295 |
| 1629 | ./parsed/ops/99/refptr | boolean | true |
| 1629 | ./parsed/ops/99/reloc | boolean | false |
| 1629 | ./parsed/ops/99/size | integer | 7 |
| 1629 | ./parsed/ops/99/type | string | mov |
| 1629 | ./parsed/ops/99/type2_num | integer | 0 |
| 1629 | ./parsed/ops/99/type_num | integer | 268435465 |
| 1629 | ./parsed/ops/99/val | integer | 4294967295 |
| 1629 | ./parsed/ops/100 | object | 16 |
| 1629 | ./parsed/ops/100/bytes | string | eb0e |
| 1629 | ./parsed/ops/100/disasm | string | jmp 0xf6755 |
| 1629 | ./parsed/ops/100/esil | string | 0x1e6755,eip,= |
| 1629 | ./parsed/ops/100/family | string | cpu |
| 1629 | ./parsed/ops/100/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/100/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/100/jump | integer | 1009493 |
| 1629 | ./parsed/ops/100/offset | integer | 1009477 |
| 1629 | ./parsed/ops/100/opcode | string | jmp 0xf6755 |
| 1629 | ./parsed/ops/100/refptr | boolean | false |
| 1629 | ./parsed/ops/100/reloc | boolean | false |
| 1629 | ./parsed/ops/100/size | integer | 2 |
| 1629 | ./parsed/ops/100/type | string | jmp |
| 1629 | ./parsed/ops/100/type2_num | integer | 0 |
| 1629 | ./parsed/ops/100/type_num | integer | 1 |
| 1629 | ./parsed/ops/100/xrefs_from | array | 1 |
| 1629 | ./parsed/ops/100/xrefs_from/0 | object | 2 |
| 1629 | ./parsed/ops/100/xrefs_from/0/addr | integer | 1009493 |
| 1629 | ./parsed/ops/100/xrefs_from/0/type | string | CODE |
| 1629 | ./parsed/ops/101 | object | 14 |
| 1629 | ./parsed/ops/101/bytes | string | 8d04d2 |
| 1629 | ./parsed/ops/101/disasm | string | lea eax, dword [edx+edx*8] |
| 1629 | ./parsed/ops/101/esil | string | edx,8,*,edx,+,eax,= |
| 1629 | ./parsed/ops/101/family | string | cpu |
| 1629 | ./parsed/ops/101/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/101/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/101/offset | integer | 1009480 |
| 1629 | ./parsed/ops/101/opcode | string | lea eax, dword [edx+edx*8] |
| 1629 | ./parsed/ops/101/refptr | boolean | true |
| 1629 | ./parsed/ops/101/reloc | boolean | false |
| 1629 | ./parsed/ops/101/size | integer | 3 |
| 1629 | ./parsed/ops/101/type | string | lea |
| 1629 | ./parsed/ops/101/type2_num | integer | 0 |
| 1629 | ./parsed/ops/101/type_num | integer | 33 |
| 1629 | ./parsed/ops/102 | object | 14 |
| 1629 | ./parsed/ops/102/bytes | string | 8d5410d0 |
| 1629 | ./parsed/ops/102/disasm | string | lea edx, dword [eax+edx*1-0x30] |
| 1629 | ./parsed/ops/102/esil | string | 0x30,edx,eax,+,-,edx,= |
| 1629 | ./parsed/ops/102/family | string | cpu |
| 1629 | ./parsed/ops/102/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/102/fcn_last | integer | 1009628 |
| 1629 | ./parsed/ops/102/offset | integer | 1009483 |
| 1629 | ./parsed/ops/102/opcode | string | lea edx, dword [eax+edx*1-0x30] |
| 1629 | ./parsed/ops/102/refptr | boolean | true |
| 1629 | ./parsed/ops/102/reloc | boolean | false |
| 1629 | ./parsed/ops/102/size | integer | 4 |
| 1629 | ./parsed/ops/102/type | string | lea |
| 1629 | ./parsed/ops/102/type2_num | integer | 0 |
| 1629 | ./parsed/ops/102/type_num | integer | 33 |
| 1629 | ./parsed/ops/103 | object | 14 |
| 1629 | ./parsed/ops/103/bytes | string | 0fbec1 |
| 1629 | ./parsed/ops/103/disasm | string | movsx eax, cl |
| 1629 | ./parsed/ops/103/esil | string | 8,cl,~,eax,= |
| 1629 | ./parsed/ops/103/family | string | cpu |
| 1629 | ./parsed/ops/103/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/103/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/103/offset | integer | 1009487 |
| 1629 | ./parsed/ops/103/opcode | string | movsx eax, cl |
| 1629 | ./parsed/ops/103/refptr | boolean | false |
| 1629 | ./parsed/ops/103/reloc | boolean | false |
| 1629 | ./parsed/ops/103/size | integer | 3 |
| 1629 | ./parsed/ops/103/type | string | mov |
| 1629 | ./parsed/ops/103/type2_num | integer | 0 |
| 1629 | ./parsed/ops/103/type_num | integer | 9 |
| 1629 | ./parsed/ops/104 | object | 14 |
| 1629 | ./parsed/ops/104/bytes | string | 01c2 |
| 1629 | ./parsed/ops/104/disasm | string | add edx, eax |
| 1629 | ./parsed/ops/104/esil | string | eax,edx,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/104/family | string | cpu |
| 1629 | ./parsed/ops/104/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/104/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/104/offset | integer | 1009490 |
| 1629 | ./parsed/ops/104/opcode | string | add edx, eax |
| 1629 | ./parsed/ops/104/refptr | boolean | false |
| 1629 | ./parsed/ops/104/reloc | boolean | false |
| 1629 | ./parsed/ops/104/size | integer | 2 |
| 1629 | ./parsed/ops/104/type | string | add |
| 1629 | ./parsed/ops/104/type2_num | integer | 0 |
| 1629 | ./parsed/ops/104/type_num | integer | 17 |
| 1629 | ./parsed/ops/105 | object | 15 |
| 1629 | ./parsed/ops/105/bytes | string | 43 |
| 1629 | ./parsed/ops/105/disasm | string | inc ebx |
| 1629 | ./parsed/ops/105/esil | string | ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/105/family | string | cpu |
| 1629 | ./parsed/ops/105/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/105/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/105/offset | integer | 1009492 |
| 1629 | ./parsed/ops/105/opcode | string | inc ebx |
| 1629 | ./parsed/ops/105/refptr | boolean | false |
| 1629 | ./parsed/ops/105/reloc | boolean | false |
| 1629 | ./parsed/ops/105/size | integer | 1 |
| 1629 | ./parsed/ops/105/type | string | add |
| 1629 | ./parsed/ops/105/type2_num | integer | 0 |
| 1629 | ./parsed/ops/105/type_num | integer | 17 |
| 1629 | ./parsed/ops/105/val | integer | 1 |
| 1629 | ./parsed/ops/106 | object | 15 |
| 1629 | ./parsed/ops/106/bytes | string | 8a0b |
| 1629 | ./parsed/ops/106/disasm | string | mov cl, byte [ebx] |
| 1629 | ./parsed/ops/106/esil | string | ebx,[1],cl,= |
| 1629 | ./parsed/ops/106/family | string | cpu |
| 1629 | ./parsed/ops/106/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/106/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/106/offset | integer | 1009493 |
| 1629 | ./parsed/ops/106/opcode | string | mov cl, byte [ebx] |
| 1629 | ./parsed/ops/106/refptr | boolean | true |
| 1629 | ./parsed/ops/106/reloc | boolean | false |
| 1629 | ./parsed/ops/106/size | integer | 2 |
| 1629 | ./parsed/ops/106/type | string | mov |
| 1629 | ./parsed/ops/106/type2_num | integer | 0 |
| 1629 | ./parsed/ops/106/type_num | integer | 9 |
| 1629 | ./parsed/ops/106/xrefs_to | array | 1 |
| 1629 | ./parsed/ops/106/xrefs_to/0 | object | 2 |
| 1629 | ./parsed/ops/106/xrefs_to/0/addr | integer | 1009477 |
| 1629 | ./parsed/ops/106/xrefs_to/0/type | string | CODE |
| 1629 | ./parsed/ops/107 | object | 14 |
| 1629 | ./parsed/ops/107/bytes | string | 88c8 |
| 1629 | ./parsed/ops/107/disasm | string | mov al, cl |
| 1629 | ./parsed/ops/107/esil | string | cl,al,= |
| 1629 | ./parsed/ops/107/family | string | cpu |
| 1629 | ./parsed/ops/107/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/107/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/107/offset | integer | 1009495 |
| 1629 | ./parsed/ops/107/opcode | string | mov al, cl |
| 1629 | ./parsed/ops/107/refptr | boolean | false |
| 1629 | ./parsed/ops/107/reloc | boolean | false |
| 1629 | ./parsed/ops/107/size | integer | 2 |
| 1629 | ./parsed/ops/107/type | string | mov |
| 1629 | ./parsed/ops/107/type2_num | integer | 0 |
| 1629 | ./parsed/ops/107/type_num | integer | 9 |
| 1629 | ./parsed/ops/108 | object | 16 |
| 1629 | ./parsed/ops/108/bytes | string | 04d0 |
| 1629 | ./parsed/ops/108/disasm | string | add al, 0xd0 |
| 1629 | ./parsed/ops/108/esil | string | 208,al,+=,7,$o,of,:=,7,$s,sf,:=,$z,zf,:=,7,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/108/family | string | cpu |
| 1629 | ./parsed/ops/108/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/108/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/108/offset | integer | 1009497 |
| 1629 | ./parsed/ops/108/opcode | string | add al, 0xd0 |
| 1629 | ./parsed/ops/108/ptr | integer | 208 |
| 1629 | ./parsed/ops/108/refptr | boolean | false |
| 1629 | ./parsed/ops/108/reloc | boolean | false |
| 1629 | ./parsed/ops/108/size | integer | 2 |
| 1629 | ./parsed/ops/108/type | string | add |
| 1629 | ./parsed/ops/108/type2_num | integer | 0 |
| 1629 | ./parsed/ops/108/type_num | integer | 17 |
| 1629 | ./parsed/ops/108/val | integer | 208 |
| 1629 | ./parsed/ops/109 | object | 16 |
| 1629 | ./parsed/ops/109/bytes | string | 3c09 |
| 1629 | ./parsed/ops/109/disasm | string | cmp al, 0x09 |
| 1629 | ./parsed/ops/109/esil | string | 9,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,9,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/109/family | string | cpu |
| 1629 | ./parsed/ops/109/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/109/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/109/offset | integer | 1009499 |
| 1629 | ./parsed/ops/109/opcode | string | cmp al, 0x09 |
| 1629 | ./parsed/ops/109/ptr | integer | 9 |
| 1629 | ./parsed/ops/109/refptr | boolean | false |
| 1629 | ./parsed/ops/109/reloc | boolean | false |
| 1629 | ./parsed/ops/109/size | integer | 2 |
| 1629 | ./parsed/ops/109/type | string | cmp |
| 1629 | ./parsed/ops/109/type2_num | integer | 0 |
| 1629 | ./parsed/ops/109/type_num | integer | 15 |
| 1629 | ./parsed/ops/109/val | integer | 9 |
| 1629 | ./parsed/ops/110 | object | 16 |
| 1629 | ./parsed/ops/110/bytes | string | 76e9 |
| 1629 | ./parsed/ops/110/disasm | string | jbe 0xf6748 |
| 1629 | ./parsed/ops/110/esil | string | zf,cf,\|,?{,1009480,eip,=,} |
| 1629 | ./parsed/ops/110/fail | integer | 1009503 |
| 1629 | ./parsed/ops/110/family | string | cpu |
| 1629 | ./parsed/ops/110/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/110/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/110/jump | integer | 1009480 |
| 1629 | ./parsed/ops/110/offset | integer | 1009501 |
| 1629 | ./parsed/ops/110/opcode | string | jbe 0xf6748 |
| 1629 | ./parsed/ops/110/refptr | boolean | false |
| 1629 | ./parsed/ops/110/reloc | boolean | false |
| 1629 | ./parsed/ops/110/size | integer | 2 |
| 1629 | ./parsed/ops/110/type | string | cjmp |
| 1629 | ./parsed/ops/110/type2_num | integer | 0 |
| 1629 | ./parsed/ops/110/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/111 | object | 15 |
| 1629 | ./parsed/ops/111/bytes | string | 837df400 |
| 1629 | ./parsed/ops/111/disasm | string | cmp dword [var_10h], 0x00 |
| 1629 | ./parsed/ops/111/esil | string | 0,0xc,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/111/family | string | cpu |
| 1629 | ./parsed/ops/111/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/111/fcn_last | integer | 1009628 |
| 1629 | ./parsed/ops/111/offset | integer | 1009503 |
| 1629 | ./parsed/ops/111/opcode | string | cmp dword [ebp-0x0c], 0x00 |
| 1629 | ./parsed/ops/111/refptr | boolean | true |
| 1629 | ./parsed/ops/111/reloc | boolean | false |
| 1629 | ./parsed/ops/111/size | integer | 4 |
| 1629 | ./parsed/ops/111/type | string | cmp |
| 1629 | ./parsed/ops/111/type2_num | integer | 0 |
| 1629 | ./parsed/ops/111/type_num | integer | 268435471 |
| 1629 | ./parsed/ops/111/val | integer | 0 |
| 1629 | ./parsed/ops/112 | object | 16 |
| 1629 | ./parsed/ops/112/bytes | string | 7d05 |
| 1629 | ./parsed/ops/112/disasm | string | jnl 0xf676a |
| 1629 | ./parsed/ops/112/esil | string | of,!,sf,^,?{,1009514,eip,=,} |
| 1629 | ./parsed/ops/112/fail | integer | 1009509 |
| 1629 | ./parsed/ops/112/family | string | cpu |
| 1629 | ./parsed/ops/112/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/112/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/112/jump | integer | 1009514 |
| 1629 | ./parsed/ops/112/offset | integer | 1009507 |
| 1629 | ./parsed/ops/112/opcode | string | jnl 0xf676a |
| 1629 | ./parsed/ops/112/refptr | boolean | false |
| 1629 | ./parsed/ops/112/reloc | boolean | false |
| 1629 | ./parsed/ops/112/size | integer | 2 |
| 1629 | ./parsed/ops/112/type | string | cjmp |
| 1629 | ./parsed/ops/112/type2_num | integer | 0 |
| 1629 | ./parsed/ops/112/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/113 | object | 14 |
| 1629 | ./parsed/ops/113/bytes | string | f75df4 |
| 1629 | ./parsed/ops/113/disasm | string | neg dword [var_10h] |
| 1629 | ./parsed/ops/113/esil | string | 0xc,ebp,-,[4],!,!,cf,:=,0xc,ebp,-,[4],0xffffffff,^,1,+,0xc,ebp,-,=[4],$z,zf,:=,0,of,:=,31,$s,sf,:=,31,$o,pf,:= |
| 1629 | ./parsed/ops/113/family | string | cpu |
| 1629 | ./parsed/ops/113/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/113/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/113/offset | integer | 1009509 |
| 1629 | ./parsed/ops/113/opcode | string | neg dword [ebp-0x0c] |
| 1629 | ./parsed/ops/113/refptr | boolean | false |
| 1629 | ./parsed/ops/113/reloc | boolean | false |
| 1629 | ./parsed/ops/113/size | integer | 3 |
| 1629 | ./parsed/ops/113/type | string | sub |
| 1629 | ./parsed/ops/113/type2_num | integer | 0 |
| 1629 | ./parsed/ops/113/type_num | integer | 18 |
| 1629 | ./parsed/ops/114 | object | 14 |
| 1629 | ./parsed/ops/114/bytes | string | f7da |
| 1629 | ./parsed/ops/114/disasm | string | neg edx |
| 1629 | ./parsed/ops/114/esil | string | edx,!,!,cf,:=,edx,0xffffffff,^,1,+,edx,=,$z,zf,:=,0,of,:=,31,$s,sf,:=,31,$o,pf,:= |
| 1629 | ./parsed/ops/114/family | string | cpu |
| 1629 | ./parsed/ops/114/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/114/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/114/offset | integer | 1009512 |
| 1629 | ./parsed/ops/114/opcode | string | neg edx |
| 1629 | ./parsed/ops/114/refptr | boolean | false |
| 1629 | ./parsed/ops/114/reloc | boolean | false |
| 1629 | ./parsed/ops/114/size | integer | 2 |
| 1629 | ./parsed/ops/114/type | string | sub |
| 1629 | ./parsed/ops/114/type2_num | integer | 0 |
| 1629 | ./parsed/ops/114/type_num | integer | 18 |
| 1629 | ./parsed/ops/115 | object | 14 |
| 1629 | ./parsed/ops/115/bytes | string | 2b55fc |
| 1629 | ./parsed/ops/115/disasm | string | sub edx, dword [var_8h] |
| 1629 | ./parsed/ops/115/esil | string | 0x4,ebp,-,[4],edx,-=,0x4,ebp,-,[4],0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/115/family | string | cpu |
| 1629 | ./parsed/ops/115/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/115/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/115/offset | integer | 1009514 |
| 1629 | ./parsed/ops/115/opcode | string | sub edx, dword [ebp-0x04] |
| 1629 | ./parsed/ops/115/refptr | boolean | true |
| 1629 | ./parsed/ops/115/reloc | boolean | false |
| 1629 | ./parsed/ops/115/size | integer | 3 |
| 1629 | ./parsed/ops/115/type | string | sub |
| 1629 | ./parsed/ops/115/type2_num | integer | 0 |
| 1629 | ./parsed/ops/115/type_num | integer | 18 |
| 1629 | ./parsed/ops/116 | object | 16 |
| 1629 | ./parsed/ops/116/bytes | string | 81fa00f0ffff |
| 1629 | ./parsed/ops/116/disasm | string | cmp edx, 0xfffff000 |
| 1629 | ./parsed/ops/116/esil | string | 4294963200,edx,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,4294963200,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/116/family | string | cpu |
| 1629 | ./parsed/ops/116/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/116/fcn_last | integer | 1009626 |
| 1629 | ./parsed/ops/116/offset | integer | 1009517 |
| 1629 | ./parsed/ops/116/opcode | string | cmp edx, 0xfffff000 |
| 1629 | ./parsed/ops/116/ptr | integer | 4294963200 |
| 1629 | ./parsed/ops/116/refptr | boolean | false |
| 1629 | ./parsed/ops/116/reloc | boolean | false |
| 1629 | ./parsed/ops/116/size | integer | 6 |
| 1629 | ./parsed/ops/116/type | string | cmp |
| 1629 | ./parsed/ops/116/type2_num | integer | 0 |
| 1629 | ./parsed/ops/116/type_num | integer | 15 |
| 1629 | ./parsed/ops/116/val | integer | 4294963200 |
| 1629 | ./parsed/ops/117 | object | 16 |
| 1629 | ./parsed/ops/117/bytes | string | 7d0e |
| 1629 | ./parsed/ops/117/disasm | string | jnl 0xf6783 |
| 1629 | ./parsed/ops/117/esil | string | of,!,sf,^,?{,1009539,eip,=,} |
| 1629 | ./parsed/ops/117/fail | integer | 1009525 |
| 1629 | ./parsed/ops/117/family | string | cpu |
| 1629 | ./parsed/ops/117/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/117/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/117/jump | integer | 1009539 |
| 1629 | ./parsed/ops/117/offset | integer | 1009523 |
| 1629 | ./parsed/ops/117/opcode | string | jnl 0xf6783 |
| 1629 | ./parsed/ops/117/refptr | boolean | false |
| 1629 | ./parsed/ops/117/reloc | boolean | false |
| 1629 | ./parsed/ops/117/size | integer | 2 |
| 1629 | ./parsed/ops/117/type | string | cjmp |
| 1629 | ./parsed/ops/117/type2_num | integer | 0 |
| 1629 | ./parsed/ops/117/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/118 | object | 14 |
| 1629 | ./parsed/ops/118/bytes | string | db2d3c660f00 |
| 1629 | ./parsed/ops/118/disasm | string | fld tbyte [0xf663c] |
| 1629 | ./parsed/ops/118/esil | string |  |
| 1629 | ./parsed/ops/118/family | string | fpu |
| 1629 | ./parsed/ops/118/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/118/fcn_last | integer | 1009626 |
| 1629 | ./parsed/ops/118/offset | integer | 1009525 |
| 1629 | ./parsed/ops/118/opcode | string | fld tbyte [0xf663c] |
| 1629 | ./parsed/ops/118/refptr | boolean | false |
| 1629 | ./parsed/ops/118/reloc | boolean | false |
| 1629 | ./parsed/ops/118/size | integer | 6 |
| 1629 | ./parsed/ops/118/type | string | load |
| 1629 | ./parsed/ops/118/type2_num | integer | 0 |
| 1629 | ./parsed/ops/118/type_num | integer | 32 |
| 1629 | ./parsed/ops/119 | object | 14 |
| 1629 | ./parsed/ops/119/bytes | string | dec9 |
| 1629 | ./parsed/ops/119/disasm | string | fmulp st1, st0 |
| 1629 | ./parsed/ops/119/esil | string |  |
| 1629 | ./parsed/ops/119/family | string | fpu |
| 1629 | ./parsed/ops/119/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/119/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/119/offset | integer | 1009531 |
| 1629 | ./parsed/ops/119/opcode | string | fmulp st1, st0 |
| 1629 | ./parsed/ops/119/refptr | boolean | false |
| 1629 | ./parsed/ops/119/reloc | boolean | false |
| 1629 | ./parsed/ops/119/size | integer | 2 |
| 1629 | ./parsed/ops/119/type | string | mul |
| 1629 | ./parsed/ops/119/type2_num | integer | 0 |
| 1629 | ./parsed/ops/119/type_num | integer | 20 |
| 1629 | ./parsed/ops/120 | object | 16 |
| 1629 | ./parsed/ops/120/bytes | string | 81c200080000 |
| 1629 | ./parsed/ops/120/disasm | string | add edx, 0x800 |
| 1629 | ./parsed/ops/120/esil | string | 2048,edx,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/120/family | string | cpu |
| 1629 | ./parsed/ops/120/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/120/fcn_last | integer | 1009626 |
| 1629 | ./parsed/ops/120/offset | integer | 1009533 |
| 1629 | ./parsed/ops/120/opcode | string | add edx, 0x800 |
| 1629 | ./parsed/ops/120/ptr | integer | 2048 |
| 1629 | ./parsed/ops/120/refptr | boolean | false |
| 1629 | ./parsed/ops/120/reloc | boolean | false |
| 1629 | ./parsed/ops/120/size | integer | 6 |
| 1629 | ./parsed/ops/120/type | string | add |
| 1629 | ./parsed/ops/120/type2_num | integer | 0 |
| 1629 | ./parsed/ops/120/type_num | integer | 17 |
| 1629 | ./parsed/ops/120/val | integer | 2048 |
| 1629 | ./parsed/ops/121 | object | 14 |
| 1629 | ./parsed/ops/121/bytes | string | 85d2 |
| 1629 | ./parsed/ops/121/disasm | string | test edx, edx |
| 1629 | ./parsed/ops/121/esil | string | 0,edx,edx,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1629 | ./parsed/ops/121/family | string | cpu |
| 1629 | ./parsed/ops/121/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/121/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/121/offset | integer | 1009539 |
| 1629 | ./parsed/ops/121/opcode | string | test edx, edx |
| 1629 | ./parsed/ops/121/refptr | boolean | false |
| 1629 | ./parsed/ops/121/reloc | boolean | false |
| 1629 | ./parsed/ops/121/size | integer | 2 |
| 1629 | ./parsed/ops/121/type | string | acmp |
| 1629 | ./parsed/ops/121/type2_num | integer | 0 |
| 1629 | ./parsed/ops/121/type_num | integer | 16 |
| 1629 | ./parsed/ops/122 | object | 16 |
| 1629 | ./parsed/ops/122/bytes | string | 7d05 |
| 1629 | ./parsed/ops/122/disasm | string | jnl 0xf678c |
| 1629 | ./parsed/ops/122/esil | string | of,!,sf,^,?{,1009548,eip,=,} |
| 1629 | ./parsed/ops/122/fail | integer | 1009543 |
| 1629 | ./parsed/ops/122/family | string | cpu |
| 1629 | ./parsed/ops/122/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/122/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/122/jump | integer | 1009548 |
| 1629 | ./parsed/ops/122/offset | integer | 1009541 |
| 1629 | ./parsed/ops/122/opcode | string | jnl 0xf678c |
| 1629 | ./parsed/ops/122/refptr | boolean | false |
| 1629 | ./parsed/ops/122/reloc | boolean | false |
| 1629 | ./parsed/ops/122/size | integer | 2 |
| 1629 | ./parsed/ops/122/type | string | cjmp |
| 1629 | ./parsed/ops/122/type2_num | integer | 0 |
| 1629 | ./parsed/ops/122/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/123 | object | 14 |
| 1629 | ./parsed/ops/123/bytes | string | f7da |
| 1629 | ./parsed/ops/123/disasm | string | neg edx |
| 1629 | ./parsed/ops/123/esil | string | edx,!,!,cf,:=,edx,0xffffffff,^,1,+,edx,=,$z,zf,:=,0,of,:=,31,$s,sf,:=,31,$o,pf,:= |
| 1629 | ./parsed/ops/123/family | string | cpu |
| 1629 | ./parsed/ops/123/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/123/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/123/offset | integer | 1009543 |
| 1629 | ./parsed/ops/123/opcode | string | neg edx |
| 1629 | ./parsed/ops/123/refptr | boolean | false |
| 1629 | ./parsed/ops/123/reloc | boolean | false |
| 1629 | ./parsed/ops/123/size | integer | 2 |
| 1629 | ./parsed/ops/123/type | string | sub |
| 1629 | ./parsed/ops/123/type2_num | integer | 0 |
| 1629 | ./parsed/ops/123/type_num | integer | 18 |
| 1629 | ./parsed/ops/124 | object | 14 |
| 1629 | ./parsed/ops/124/bytes | string | f75df4 |
| 1629 | ./parsed/ops/124/disasm | string | neg dword [var_10h] |
| 1629 | ./parsed/ops/124/esil | string | 0xc,ebp,-,[4],!,!,cf,:=,0xc,ebp,-,[4],0xffffffff,^,1,+,0xc,ebp,-,=[4],$z,zf,:=,0,of,:=,31,$s,sf,:=,31,$o,pf,:= |
| 1629 | ./parsed/ops/124/family | string | cpu |
| 1629 | ./parsed/ops/124/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/124/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/124/offset | integer | 1009545 |
| 1629 | ./parsed/ops/124/opcode | string | neg dword [ebp-0x0c] |
| 1629 | ./parsed/ops/124/refptr | boolean | false |
| 1629 | ./parsed/ops/124/reloc | boolean | false |
| 1629 | ./parsed/ops/124/size | integer | 3 |
| 1629 | ./parsed/ops/124/type | string | sub |
| 1629 | ./parsed/ops/124/type2_num | integer | 0 |
| 1629 | ./parsed/ops/124/type_num | integer | 18 |
| 1629 | ./parsed/ops/125 | object | 17 |
| 1629 | ./parsed/ops/125/bytes | string | 81faff1f0000 |
| 1629 | ./parsed/ops/125/disasm | string | cmp edx, 0x1fff |
| 1629 | ./parsed/ops/125/esil | string | 8191,edx,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,8191,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/125/family | string | cpu |
| 1629 | ./parsed/ops/125/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/125/fcn_last | integer | 1009626 |
| 1629 | ./parsed/ops/125/offset | integer | 1009548 |
| 1629 | ./parsed/ops/125/opcode | string | cmp edx, 0x1fff |
| 1629 | ./parsed/ops/125/ptr | integer | 8191 |
| 1629 | ./parsed/ops/125/refptr | boolean | false |
| 1629 | ./parsed/ops/125/reloc | boolean | false |
| 1629 | ./parsed/ops/125/size | integer | 6 |
| 1629 | ./parsed/ops/125/type | string | cmp |
| 1629 | ./parsed/ops/125/type2_num | integer | 0 |
| 1629 | ./parsed/ops/125/type_num | integer | 15 |
| 1629 | ./parsed/ops/125/val | integer | 8191 |
| 1629 | ./parsed/ops/125/xrefs_from | array | 1 |
| 1629 | ./parsed/ops/125/xrefs_from/0 | object | 2 |
| 1629 | ./parsed/ops/125/xrefs_from/0/addr | integer | 8191 |
| 1629 | ./parsed/ops/125/xrefs_from/0/type | string | DATA |
| 1629 | ./parsed/ops/126 | object | 16 |
| 1629 | ./parsed/ops/126/bytes | string | 7e05 |
| 1629 | ./parsed/ops/126/disasm | string | jle 0xf6799 |
| 1629 | ./parsed/ops/126/esil | string | of,sf,^,zf,\|,?{,1009561,eip,=,} |
| 1629 | ./parsed/ops/126/fail | integer | 1009556 |
| 1629 | ./parsed/ops/126/family | string | cpu |
| 1629 | ./parsed/ops/126/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/126/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/126/jump | integer | 1009561 |
| 1629 | ./parsed/ops/126/offset | integer | 1009554 |
| 1629 | ./parsed/ops/126/opcode | string | jle 0xf6799 |
| 1629 | ./parsed/ops/126/refptr | boolean | false |
| 1629 | ./parsed/ops/126/reloc | boolean | false |
| 1629 | ./parsed/ops/126/size | integer | 2 |
| 1629 | ./parsed/ops/126/type | string | cjmp |
| 1629 | ./parsed/ops/126/type2_num | integer | 0 |
| 1629 | ./parsed/ops/126/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/127 | object | 17 |
| 1629 | ./parsed/ops/127/bytes | string | baff1f0000 |
| 1629 | ./parsed/ops/127/disasm | string | mov edx, 0x1fff |
| 1629 | ./parsed/ops/127/esil | string | 8191,edx,= |
| 1629 | ./parsed/ops/127/family | string | cpu |
| 1629 | ./parsed/ops/127/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/127/fcn_last | integer | 1009627 |
| 1629 | ./parsed/ops/127/offset | integer | 1009556 |
| 1629 | ./parsed/ops/127/opcode | string | mov edx, 0x1fff |
| 1629 | ./parsed/ops/127/ptr | integer | 8191 |
| 1629 | ./parsed/ops/127/refptr | boolean | false |
| 1629 | ./parsed/ops/127/reloc | boolean | false |
| 1629 | ./parsed/ops/127/size | integer | 5 |
| 1629 | ./parsed/ops/127/type | string | mov |
| 1629 | ./parsed/ops/127/type2_num | integer | 0 |
| 1629 | ./parsed/ops/127/type_num | integer | 9 |
| 1629 | ./parsed/ops/127/val | integer | 8191 |
| 1629 | ./parsed/ops/127/xrefs_from | array | 1 |
| 1629 | ./parsed/ops/127/xrefs_from/0 | object | 2 |
| 1629 | ./parsed/ops/127/xrefs_from/0/addr | integer | 8191 |
| 1629 | ./parsed/ops/127/xrefs_from/0/type | string | DATA |
| 1629 | ./parsed/ops/128 | object | 14 |
| 1629 | ./parsed/ops/128/bytes | string | 85d2 |
| 1629 | ./parsed/ops/128/disasm | string | test edx, edx |
| 1629 | ./parsed/ops/128/esil | string | 0,edx,edx,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1629 | ./parsed/ops/128/family | string | cpu |
| 1629 | ./parsed/ops/128/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/128/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/128/offset | integer | 1009561 |
| 1629 | ./parsed/ops/128/opcode | string | test edx, edx |
| 1629 | ./parsed/ops/128/refptr | boolean | false |
| 1629 | ./parsed/ops/128/reloc | boolean | false |
| 1629 | ./parsed/ops/128/size | integer | 2 |
| 1629 | ./parsed/ops/128/type | string | acmp |
| 1629 | ./parsed/ops/128/type2_num | integer | 0 |
| 1629 | ./parsed/ops/128/type_num | integer | 16 |
| 1629 | ./parsed/ops/129 | object | 16 |
| 1629 | ./parsed/ops/129/bytes | string | 742d |
| 1629 | ./parsed/ops/129/disasm | string | jz 0xf67ca |
| 1629 | ./parsed/ops/129/esil | string | zf,?{,1009610,eip,=,} |
| 1629 | ./parsed/ops/129/fail | integer | 1009565 |
| 1629 | ./parsed/ops/129/family | string | cpu |
| 1629 | ./parsed/ops/129/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/129/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/129/jump | integer | 1009610 |
| 1629 | ./parsed/ops/129/offset | integer | 1009563 |
| 1629 | ./parsed/ops/129/opcode | string | jz 0xf67ca |
| 1629 | ./parsed/ops/129/refptr | boolean | false |
| 1629 | ./parsed/ops/129/reloc | boolean | false |
| 1629 | ./parsed/ops/129/size | integer | 2 |
| 1629 | ./parsed/ops/129/type | string | cjmp |
| 1629 | ./parsed/ops/129/type2_num | integer | 0 |
| 1629 | ./parsed/ops/129/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/130 | object | 14 |
| 1629 | ./parsed/ops/130/bytes | string | d9e8 |
| 1629 | ./parsed/ops/130/disasm | string | fld1 |
| 1629 | ./parsed/ops/130/esil | string |  |
| 1629 | ./parsed/ops/130/family | string | fpu |
| 1629 | ./parsed/ops/130/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/130/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/130/offset | integer | 1009565 |
| 1629 | ./parsed/ops/130/opcode | string | fld1 |
| 1629 | ./parsed/ops/130/refptr | boolean | false |
| 1629 | ./parsed/ops/130/reloc | boolean | false |
| 1629 | ./parsed/ops/130/size | integer | 2 |
| 1629 | ./parsed/ops/130/type | string | load |
| 1629 | ./parsed/ops/130/type2_num | integer | 0 |
| 1629 | ./parsed/ops/130/type_num | integer | 32 |
| 1629 | ./parsed/ops/131 | object | 14 |
| 1629 | ./parsed/ops/131/bytes | string | 31c0 |
| 1629 | ./parsed/ops/131/disasm | string | xor eax, eax |
| 1629 | ./parsed/ops/131/esil | string | eax,eax,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1629 | ./parsed/ops/131/family | string | cpu |
| 1629 | ./parsed/ops/131/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/131/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/131/offset | integer | 1009567 |
| 1629 | ./parsed/ops/131/opcode | string | xor eax, eax |
| 1629 | ./parsed/ops/131/refptr | boolean | false |
| 1629 | ./parsed/ops/131/reloc | boolean | false |
| 1629 | ./parsed/ops/131/size | integer | 2 |
| 1629 | ./parsed/ops/131/type | string | xor |
| 1629 | ./parsed/ops/131/type2_num | integer | 0 |
| 1629 | ./parsed/ops/131/type_num | integer | 28 |
| 1629 | ./parsed/ops/132 | object | 14 |
| 1629 | ./parsed/ops/132/bytes | string | 8d7600 |
| 1629 | ./parsed/ops/132/disasm | string | lea esi, dword [esi] |
| 1629 | ./parsed/ops/132/esil | string | esi,esi,= |
| 1629 | ./parsed/ops/132/family | string | cpu |
| 1629 | ./parsed/ops/132/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/132/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/132/offset | integer | 1009569 |
| 1629 | ./parsed/ops/132/opcode | string | lea esi, dword [esi] |
| 1629 | ./parsed/ops/132/refptr | boolean | true |
| 1629 | ./parsed/ops/132/reloc | boolean | false |
| 1629 | ./parsed/ops/132/size | integer | 3 |
| 1629 | ./parsed/ops/132/type | string | lea |
| 1629 | ./parsed/ops/132/type2_num | integer | 0 |
| 1629 | ./parsed/ops/132/type_num | integer | 33 |
| 1629 | ./parsed/ops/133 | object | 16 |
| 1629 | ./parsed/ops/133/bytes | string | f6c201 |
| 1629 | ./parsed/ops/133/disasm | string | test dl, 0x01 |
| 1629 | ./parsed/ops/133/esil | string | 0,1,dl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1629 | ./parsed/ops/133/family | string | cpu |
| 1629 | ./parsed/ops/133/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/133/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/133/offset | integer | 1009572 |
| 1629 | ./parsed/ops/133/opcode | string | test dl, 0x01 |
| 1629 | ./parsed/ops/133/ptr | integer | 1 |
| 1629 | ./parsed/ops/133/refptr | boolean | false |
| 1629 | ./parsed/ops/133/reloc | boolean | false |
| 1629 | ./parsed/ops/133/size | integer | 3 |
| 1629 | ./parsed/ops/133/type | string | acmp |
| 1629 | ./parsed/ops/133/type2_num | integer | 0 |
| 1629 | ./parsed/ops/133/type_num | integer | 16 |
| 1629 | ./parsed/ops/133/val | integer | 1 |
| 1629 | ./parsed/ops/134 | object | 16 |
| 1629 | ./parsed/ops/134/bytes | string | 7408 |
| 1629 | ./parsed/ops/134/disasm | string | jz 0xf67b1 |
| 1629 | ./parsed/ops/134/esil | string | zf,?{,1009585,eip,=,} |
| 1629 | ./parsed/ops/134/fail | integer | 1009577 |
| 1629 | ./parsed/ops/134/family | string | cpu |
| 1629 | ./parsed/ops/134/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/134/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/134/jump | integer | 1009585 |
| 1629 | ./parsed/ops/134/offset | integer | 1009575 |
| 1629 | ./parsed/ops/134/opcode | string | jz 0xf67b1 |
| 1629 | ./parsed/ops/134/refptr | boolean | false |
| 1629 | ./parsed/ops/134/reloc | boolean | false |
| 1629 | ./parsed/ops/134/size | integer | 2 |
| 1629 | ./parsed/ops/134/type | string | cjmp |
| 1629 | ./parsed/ops/134/type2_num | integer | 0 |
| 1629 | ./parsed/ops/134/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/135 | object | 14 |
| 1629 | ./parsed/ops/135/bytes | string | dba890d61700 |
| 1629 | ./parsed/ops/135/disasm | string | fld tbyte [eax+0x17d690] |
| 1629 | ./parsed/ops/135/esil | string |  |
| 1629 | ./parsed/ops/135/family | string | fpu |
| 1629 | ./parsed/ops/135/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/135/fcn_last | integer | 1009626 |
| 1629 | ./parsed/ops/135/offset | integer | 1009577 |
| 1629 | ./parsed/ops/135/opcode | string | fld tbyte [eax+0x17d690] |
| 1629 | ./parsed/ops/135/refptr | boolean | false |
| 1629 | ./parsed/ops/135/reloc | boolean | false |
| 1629 | ./parsed/ops/135/size | integer | 6 |
| 1629 | ./parsed/ops/135/type | string | load |
| 1629 | ./parsed/ops/135/type2_num | integer | 0 |
| 1629 | ./parsed/ops/135/type_num | integer | 32 |
| 1629 | ./parsed/ops/136 | object | 14 |
| 1629 | ./parsed/ops/136/bytes | string | dec9 |
| 1629 | ./parsed/ops/136/disasm | string | fmulp st1, st0 |
| 1629 | ./parsed/ops/136/esil | string |  |
| 1629 | ./parsed/ops/136/family | string | fpu |
| 1629 | ./parsed/ops/136/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/136/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/136/offset | integer | 1009583 |
| 1629 | ./parsed/ops/136/opcode | string | fmulp st1, st0 |
| 1629 | ./parsed/ops/136/refptr | boolean | false |
| 1629 | ./parsed/ops/136/reloc | boolean | false |
| 1629 | ./parsed/ops/136/size | integer | 2 |
| 1629 | ./parsed/ops/136/type | string | mul |
| 1629 | ./parsed/ops/136/type2_num | integer | 0 |
| 1629 | ./parsed/ops/136/type_num | integer | 20 |
| 1629 | ./parsed/ops/137 | object | 14 |
| 1629 | ./parsed/ops/137/bytes | string | c1fa01 |
| 1629 | ./parsed/ops/137/disasm | string | sar edx, 0x01 |
| 1629 | ./parsed/ops/137/esil | string | 0,cf,:=,1,1,-,1,<<,edx,&,?{,1,cf,:=,},1,edx,>>>>,edx,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:= |
| 1629 | ./parsed/ops/137/family | string | cpu |
| 1629 | ./parsed/ops/137/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/137/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/137/offset | integer | 1009585 |
| 1629 | ./parsed/ops/137/opcode | string | sar edx, 0x01 |
| 1629 | ./parsed/ops/137/refptr | boolean | false |
| 1629 | ./parsed/ops/137/reloc | boolean | false |
| 1629 | ./parsed/ops/137/size | integer | 3 |
| 1629 | ./parsed/ops/137/type | string | sar |
| 1629 | ./parsed/ops/137/type2_num | integer | 0 |
| 1629 | ./parsed/ops/137/type_num | integer | 25 |
| 1629 | ./parsed/ops/138 | object | 16 |
| 1629 | ./parsed/ops/138/bytes | string | 83c00c |
| 1629 | ./parsed/ops/138/disasm | string | add eax, 0x0c |
| 1629 | ./parsed/ops/138/esil | string | 12,eax,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1629 | ./parsed/ops/138/family | string | cpu |
| 1629 | ./parsed/ops/138/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/138/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/138/offset | integer | 1009588 |
| 1629 | ./parsed/ops/138/opcode | string | add eax, 0x0c |
| 1629 | ./parsed/ops/138/ptr | integer | 12 |
| 1629 | ./parsed/ops/138/refptr | boolean | false |
| 1629 | ./parsed/ops/138/reloc | boolean | false |
| 1629 | ./parsed/ops/138/size | integer | 3 |
| 1629 | ./parsed/ops/138/type | string | add |
| 1629 | ./parsed/ops/138/type2_num | integer | 0 |
| 1629 | ./parsed/ops/138/type_num | integer | 17 |
| 1629 | ./parsed/ops/138/val | integer | 12 |
| 1629 | ./parsed/ops/139 | object | 14 |
| 1629 | ./parsed/ops/139/bytes | string | 85d2 |
| 1629 | ./parsed/ops/139/disasm | string | test edx, edx |
| 1629 | ./parsed/ops/139/esil | string | 0,edx,edx,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1629 | ./parsed/ops/139/family | string | cpu |
| 1629 | ./parsed/ops/139/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/139/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/139/offset | integer | 1009591 |
| 1629 | ./parsed/ops/139/opcode | string | test edx, edx |
| 1629 | ./parsed/ops/139/refptr | boolean | false |
| 1629 | ./parsed/ops/139/reloc | boolean | false |
| 1629 | ./parsed/ops/139/size | integer | 2 |
| 1629 | ./parsed/ops/139/type | string | acmp |
| 1629 | ./parsed/ops/139/type2_num | integer | 0 |
| 1629 | ./parsed/ops/139/type_num | integer | 16 |
| 1629 | ./parsed/ops/140 | object | 16 |
| 1629 | ./parsed/ops/140/bytes | string | 75e9 |
| 1629 | ./parsed/ops/140/disasm | string | jnz 0xf67a4 |
| 1629 | ./parsed/ops/140/esil | string | zf,!,?{,1009572,eip,=,} |
| 1629 | ./parsed/ops/140/fail | integer | 1009595 |
| 1629 | ./parsed/ops/140/family | string | cpu |
| 1629 | ./parsed/ops/140/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/140/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/140/jump | integer | 1009572 |
| 1629 | ./parsed/ops/140/offset | integer | 1009593 |
| 1629 | ./parsed/ops/140/opcode | string | jnz 0xf67a4 |
| 1629 | ./parsed/ops/140/refptr | boolean | false |
| 1629 | ./parsed/ops/140/reloc | boolean | false |
| 1629 | ./parsed/ops/140/size | integer | 2 |
| 1629 | ./parsed/ops/140/type | string | cjmp |
| 1629 | ./parsed/ops/140/type2_num | integer | 0 |
| 1629 | ./parsed/ops/140/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/141 | object | 15 |
| 1629 | ./parsed/ops/141/bytes | string | 837df400 |
| 1629 | ./parsed/ops/141/disasm | string | cmp dword [var_10h], 0x00 |
| 1629 | ./parsed/ops/141/esil | string | 0,0xc,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/141/family | string | cpu |
| 1629 | ./parsed/ops/141/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/141/fcn_last | integer | 1009628 |
| 1629 | ./parsed/ops/141/offset | integer | 1009595 |
| 1629 | ./parsed/ops/141/opcode | string | cmp dword [ebp-0x0c], 0x00 |
| 1629 | ./parsed/ops/141/refptr | boolean | true |
| 1629 | ./parsed/ops/141/reloc | boolean | false |
| 1629 | ./parsed/ops/141/size | integer | 4 |
| 1629 | ./parsed/ops/141/type | string | cmp |
| 1629 | ./parsed/ops/141/type2_num | integer | 0 |
| 1629 | ./parsed/ops/141/type_num | integer | 268435471 |
| 1629 | ./parsed/ops/141/val | integer | 0 |
| 1629 | ./parsed/ops/142 | object | 16 |
| 1629 | ./parsed/ops/142/bytes | string | 7e07 |
| 1629 | ./parsed/ops/142/disasm | string | jle 0xf67c8 |
| 1629 | ./parsed/ops/142/esil | string | of,sf,^,zf,\|,?{,1009608,eip,=,} |
| 1629 | ./parsed/ops/142/fail | integer | 1009601 |
| 1629 | ./parsed/ops/142/family | string | cpu |
| 1629 | ./parsed/ops/142/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/142/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/142/jump | integer | 1009608 |
| 1629 | ./parsed/ops/142/offset | integer | 1009599 |
| 1629 | ./parsed/ops/142/opcode | string | jle 0xf67c8 |
| 1629 | ./parsed/ops/142/refptr | boolean | false |
| 1629 | ./parsed/ops/142/reloc | boolean | false |
| 1629 | ./parsed/ops/142/size | integer | 2 |
| 1629 | ./parsed/ops/142/type | string | cjmp |
| 1629 | ./parsed/ops/142/type2_num | integer | 0 |
| 1629 | ./parsed/ops/142/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/143 | object | 14 |
| 1629 | ./parsed/ops/143/bytes | string | dec9 |
| 1629 | ./parsed/ops/143/disasm | string | fmulp st1, st0 |
| 1629 | ./parsed/ops/143/esil | string |  |
| 1629 | ./parsed/ops/143/family | string | fpu |
| 1629 | ./parsed/ops/143/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/143/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/143/offset | integer | 1009601 |
| 1629 | ./parsed/ops/143/opcode | string | fmulp st1, st0 |
| 1629 | ./parsed/ops/143/refptr | boolean | false |
| 1629 | ./parsed/ops/143/reloc | boolean | false |
| 1629 | ./parsed/ops/143/size | integer | 2 |
| 1629 | ./parsed/ops/143/type | string | mul |
| 1629 | ./parsed/ops/143/type2_num | integer | 0 |
| 1629 | ./parsed/ops/143/type_num | integer | 20 |
| 1629 | ./parsed/ops/144 | object | 16 |
| 1629 | ./parsed/ops/144/bytes | string | eb05 |
| 1629 | ./parsed/ops/144/disasm | string | jmp 0xf67ca |
| 1629 | ./parsed/ops/144/esil | string | 0x1e67ca,eip,= |
| 1629 | ./parsed/ops/144/family | string | cpu |
| 1629 | ./parsed/ops/144/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/144/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/144/jump | integer | 1009610 |
| 1629 | ./parsed/ops/144/offset | integer | 1009603 |
| 1629 | ./parsed/ops/144/opcode | string | jmp 0xf67ca |
| 1629 | ./parsed/ops/144/refptr | boolean | false |
| 1629 | ./parsed/ops/144/reloc | boolean | false |
| 1629 | ./parsed/ops/144/size | integer | 2 |
| 1629 | ./parsed/ops/144/type | string | jmp |
| 1629 | ./parsed/ops/144/type2_num | integer | 0 |
| 1629 | ./parsed/ops/144/type_num | integer | 1 |
| 1629 | ./parsed/ops/144/xrefs_from | array | 1 |
| 1629 | ./parsed/ops/144/xrefs_from/0 | object | 2 |
| 1629 | ./parsed/ops/144/xrefs_from/0/addr | integer | 1009610 |
| 1629 | ./parsed/ops/144/xrefs_from/0/type | string | CODE |
| 1629 | ./parsed/ops/145 | object | 14 |
| 1629 | ./parsed/ops/145/bytes | string | def9 |
| 1629 | ./parsed/ops/145/disasm | string | fdivp st1, st0 |
| 1629 | ./parsed/ops/145/esil | string |  |
| 1629 | ./parsed/ops/145/family | string | fpu |
| 1629 | ./parsed/ops/145/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/145/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/145/offset | integer | 1009608 |
| 1629 | ./parsed/ops/145/opcode | string | fdivp st1, st0 |
| 1629 | ./parsed/ops/145/refptr | boolean | false |
| 1629 | ./parsed/ops/145/reloc | boolean | false |
| 1629 | ./parsed/ops/145/size | integer | 2 |
| 1629 | ./parsed/ops/145/type | string | div |
| 1629 | ./parsed/ops/145/type2_num | integer | 0 |
| 1629 | ./parsed/ops/145/type_num | integer | 21 |
| 1629 | ./parsed/ops/146 | object | 16 |
| 1629 | ./parsed/ops/146/bytes | string | 837d0c00 |
| 1629 | ./parsed/ops/146/disasm | string | cmp dword [arg_8h], 0x00 |
| 1629 | ./parsed/ops/146/esil | string | 0,0xc,ebp,+,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1629 | ./parsed/ops/146/family | string | cpu |
| 1629 | ./parsed/ops/146/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/146/fcn_last | integer | 1009628 |
| 1629 | ./parsed/ops/146/offset | integer | 1009610 |
| 1629 | ./parsed/ops/146/opcode | string | cmp dword [ebp+0x0c], 0x00 |
| 1629 | ./parsed/ops/146/refptr | boolean | true |
| 1629 | ./parsed/ops/146/reloc | boolean | false |
| 1629 | ./parsed/ops/146/size | integer | 4 |
| 1629 | ./parsed/ops/146/type | string | cmp |
| 1629 | ./parsed/ops/146/type2_num | integer | 0 |
| 1629 | ./parsed/ops/146/type_num | integer | 268435471 |
| 1629 | ./parsed/ops/146/val | integer | 0 |
| 1629 | ./parsed/ops/146/xrefs_to | array | 1 |
| 1629 | ./parsed/ops/146/xrefs_to/0 | object | 2 |
| 1629 | ./parsed/ops/146/xrefs_to/0/addr | integer | 1009603 |
| 1629 | ./parsed/ops/146/xrefs_to/0/type | string | CODE |
| 1629 | ./parsed/ops/147 | object | 16 |
| 1629 | ./parsed/ops/147/bytes | string | 7405 |
| 1629 | ./parsed/ops/147/disasm | string | jz 0xf67d5 |
| 1629 | ./parsed/ops/147/esil | string | zf,?{,1009621,eip,=,} |
| 1629 | ./parsed/ops/147/fail | integer | 1009616 |
| 1629 | ./parsed/ops/147/family | string | cpu |
| 1629 | ./parsed/ops/147/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/147/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/147/jump | integer | 1009621 |
| 1629 | ./parsed/ops/147/offset | integer | 1009614 |
| 1629 | ./parsed/ops/147/opcode | string | jz 0xf67d5 |
| 1629 | ./parsed/ops/147/refptr | boolean | false |
| 1629 | ./parsed/ops/147/reloc | boolean | false |
| 1629 | ./parsed/ops/147/size | integer | 2 |
| 1629 | ./parsed/ops/147/type | string | cjmp |
| 1629 | ./parsed/ops/147/type2_num | integer | 0 |
| 1629 | ./parsed/ops/147/type_num | integer | 2147483649 |
| 1629 | ./parsed/ops/148 | object | 14 |
| 1629 | ./parsed/ops/148/bytes | string | 8b7d0c |
| 1629 | ./parsed/ops/148/disasm | string | mov edi, dword [arg_8h] |
| 1629 | ./parsed/ops/148/esil | string | 0xc,ebp,+,[4],edi,= |
| 1629 | ./parsed/ops/148/family | string | cpu |
| 1629 | ./parsed/ops/148/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/148/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/148/offset | integer | 1009616 |
| 1629 | ./parsed/ops/148/opcode | string | mov edi, dword [ebp+0x0c] |
| 1629 | ./parsed/ops/148/refptr | boolean | true |
| 1629 | ./parsed/ops/148/reloc | boolean | false |
| 1629 | ./parsed/ops/148/size | integer | 3 |
| 1629 | ./parsed/ops/148/type | string | mov |
| 1629 | ./parsed/ops/148/type2_num | integer | 0 |
| 1629 | ./parsed/ops/148/type_num | integer | 9 |
| 1629 | ./parsed/ops/149 | object | 14 |
| 1629 | ./parsed/ops/149/bytes | string | 891f |
| 1629 | ./parsed/ops/149/disasm | string | mov dword [edi], ebx |
| 1629 | ./parsed/ops/149/esil | string | ebx,edi,=[4] |
| 1629 | ./parsed/ops/149/family | string | cpu |
| 1629 | ./parsed/ops/149/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/149/fcn_last | integer | 1009630 |
| 1629 | ./parsed/ops/149/offset | integer | 1009619 |
| 1629 | ./parsed/ops/149/opcode | string | mov dword [edi], ebx |
| 1629 | ./parsed/ops/149/refptr | boolean | true |
| 1629 | ./parsed/ops/149/reloc | boolean | false |
| 1629 | ./parsed/ops/149/size | integer | 2 |
| 1629 | ./parsed/ops/149/type | string | mov |
| 1629 | ./parsed/ops/149/type2_num | integer | 0 |
| 1629 | ./parsed/ops/149/type_num | integer | 9 |
| 1629 | ./parsed/ops/150 | object | 14 |
| 1629 | ./parsed/ops/150/bytes | string | da4df8 |
| 1629 | ./parsed/ops/150/disasm | string | fimul dword [var_ch] |
| 1629 | ./parsed/ops/150/esil | string |  |
| 1629 | ./parsed/ops/150/family | string | fpu |
| 1629 | ./parsed/ops/150/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/150/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/150/offset | integer | 1009621 |
| 1629 | ./parsed/ops/150/opcode | string | fimul dword [ebp-0x08] |
| 1629 | ./parsed/ops/150/refptr | boolean | false |
| 1629 | ./parsed/ops/150/reloc | boolean | false |
| 1629 | ./parsed/ops/150/size | integer | 3 |
| 1629 | ./parsed/ops/150/type | string | mul |
| 1629 | ./parsed/ops/150/type2_num | integer | 0 |
| 1629 | ./parsed/ops/150/type_num | integer | 20 |
| 1629 | ./parsed/ops/151 | object | 15 |
| 1629 | ./parsed/ops/151/bytes | string | 8d65e8 |
| 1629 | ./parsed/ops/151/disasm | string | lea esp, dword [var_1ch] |
| 1629 | ./parsed/ops/151/esil | string | 0x18,ebp,-,esp,= |
| 1629 | ./parsed/ops/151/family | string | cpu |
| 1629 | ./parsed/ops/151/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/151/fcn_last | integer | 1009629 |
| 1629 | ./parsed/ops/151/offset | integer | 1009624 |
| 1629 | ./parsed/ops/151/opcode | string | lea esp, dword [ebp-0x18] |
| 1629 | ./parsed/ops/151/refptr | boolean | true |
| 1629 | ./parsed/ops/151/reloc | boolean | false |
| 1629 | ./parsed/ops/151/size | integer | 3 |
| 1629 | ./parsed/ops/151/type | string | lea |
| 1629 | ./parsed/ops/151/type2_num | integer | 0 |
| 1629 | ./parsed/ops/151/type_num | integer | 33 |
| 1629 | ./parsed/ops/151/xrefs_to | array | 1 |
| 1629 | ./parsed/ops/151/xrefs_to/0 | object | 2 |
| 1629 | ./parsed/ops/151/xrefs_to/0/addr | integer | 1009441 |
| 1629 | ./parsed/ops/151/xrefs_to/0/type | string | CODE |
| 1629 | ./parsed/ops/152 | object | 14 |
| 1629 | ./parsed/ops/152/bytes | string | 5b |
| 1629 | ./parsed/ops/152/disasm | string | pop ebx |
| 1629 | ./parsed/ops/152/esil | string | esp,[4],4,esp,+=,ebx,= |
| 1629 | ./parsed/ops/152/family | string | cpu |
| 1629 | ./parsed/ops/152/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/152/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/152/offset | integer | 1009627 |
| 1629 | ./parsed/ops/152/opcode | string | pop ebx |
| 1629 | ./parsed/ops/152/refptr | boolean | false |
| 1629 | ./parsed/ops/152/reloc | boolean | false |
| 1629 | ./parsed/ops/152/size | integer | 1 |
| 1629 | ./parsed/ops/152/type | string | pop |
| 1629 | ./parsed/ops/152/type2_num | integer | 0 |
| 1629 | ./parsed/ops/152/type_num | integer | 14 |
| 1629 | ./parsed/ops/153 | object | 14 |
| 1629 | ./parsed/ops/153/bytes | string | 5e |
| 1629 | ./parsed/ops/153/disasm | string | pop esi |
| 1629 | ./parsed/ops/153/esil | string | esp,[4],4,esp,+=,esi,= |
| 1629 | ./parsed/ops/153/family | string | cpu |
| 1629 | ./parsed/ops/153/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/153/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/153/offset | integer | 1009628 |
| 1629 | ./parsed/ops/153/opcode | string | pop esi |
| 1629 | ./parsed/ops/153/refptr | boolean | false |
| 1629 | ./parsed/ops/153/reloc | boolean | false |
| 1629 | ./parsed/ops/153/size | integer | 1 |
| 1629 | ./parsed/ops/153/type | string | pop |
| 1629 | ./parsed/ops/153/type2_num | integer | 0 |
| 1629 | ./parsed/ops/153/type_num | integer | 14 |
| 1629 | ./parsed/ops/154 | object | 14 |
| 1629 | ./parsed/ops/154/bytes | string | 5f |
| 1629 | ./parsed/ops/154/disasm | string | pop edi |
| 1629 | ./parsed/ops/154/esil | string | esp,[4],4,esp,+=,edi,= |
| 1629 | ./parsed/ops/154/family | string | cpu |
| 1629 | ./parsed/ops/154/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/154/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/154/offset | integer | 1009629 |
| 1629 | ./parsed/ops/154/opcode | string | pop edi |
| 1629 | ./parsed/ops/154/refptr | boolean | false |
| 1629 | ./parsed/ops/154/reloc | boolean | false |
| 1629 | ./parsed/ops/154/size | integer | 1 |
| 1629 | ./parsed/ops/154/type | string | pop |
| 1629 | ./parsed/ops/154/type2_num | integer | 0 |
| 1629 | ./parsed/ops/154/type_num | integer | 14 |
| 1629 | ./parsed/ops/155 | object | 14 |
| 1629 | ./parsed/ops/155/bytes | string | c9 |
| 1629 | ./parsed/ops/155/disasm | string | leave |
| 1629 | ./parsed/ops/155/esil | string | ebp,esp,=,esp,[4],ebp,=,4,esp,+= |
| 1629 | ./parsed/ops/155/family | string | cpu |
| 1629 | ./parsed/ops/155/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/155/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/155/offset | integer | 1009630 |
| 1629 | ./parsed/ops/155/opcode | string | leave |
| 1629 | ./parsed/ops/155/refptr | boolean | false |
| 1629 | ./parsed/ops/155/reloc | boolean | false |
| 1629 | ./parsed/ops/155/size | integer | 1 |
| 1629 | ./parsed/ops/155/type | string | pop |
| 1629 | ./parsed/ops/155/type2_num | integer | 0 |
| 1629 | ./parsed/ops/155/type_num | integer | 14 |
| 1629 | ./parsed/ops/156 | object | 14 |
| 1629 | ./parsed/ops/156/bytes | string | c3 |
| 1629 | ./parsed/ops/156/disasm | string | ret |
| 1629 | ./parsed/ops/156/esil | string | esp,[4],eip,=,4,esp,+= |
| 1629 | ./parsed/ops/156/family | string | cpu |
| 1629 | ./parsed/ops/156/fcn_addr | integer | 1009224 |
| 1629 | ./parsed/ops/156/fcn_last | integer | 1009631 |
| 1629 | ./parsed/ops/156/offset | integer | 1009631 |
| 1629 | ./parsed/ops/156/opcode | string | ret |
| 1629 | ./parsed/ops/156/refptr | boolean | false |
| 1629 | ./parsed/ops/156/reloc | boolean | false |
| 1629 | ./parsed/ops/156/size | integer | 1 |
| 1629 | ./parsed/ops/156/type | string | ret |
| 1629 | ./parsed/ops/156/type2_num | integer | 0 |
| 1629 | ./parsed/ops/156/type_num | integer | 5 |
| 1629 | ./parsed/size | integer | 400 |
| 1630 | ./argv | array | 133 |
| 1630 | ./argv/0 | string | /home/runner/work/_temp/rizin/bin/rizin |
| 1630 | ./argv/1 | string | -q |
| 1630 | ./argv/2 | string | -c |
| 1630 | ./argv/3 | string | af @ 0xf4dc0 |
| 1630 | ./argv/4 | string | -c |
| 1630 | ./argv/5 | string | pdfj @ 0xf4dc0 |
| 1630 | ./argv/6 | string | -c |
| 1630 | ./argv/7 | string | af @ 0xf4e00 |
| 1630 | ./argv/8 | string | -c |
| 1630 | ./argv/9 | string | pdfj @ 0xf4e00 |
| 1630 | ./argv/10 | string | -c |
| 1630 | ./argv/11 | string | af @ 0xf4e2c |
| 1630 | ./argv/12 | string | -c |
| 1630 | ./argv/13 | string | pdfj @ 0xf4e2c |
| 1630 | ./argv/14 | string | -c |
| 1630 | ./argv/15 | string | af @ 0xf4ef0 |
| 1630 | ./argv/16 | string | -c |
| 1630 | ./argv/17 | string | pdfj @ 0xf4ef0 |
| 1630 | ./argv/18 | string | -c |
| 1630 | ./argv/19 | string | af @ 0xf4f60 |
| 1630 | ./argv/20 | string | -c |
| 1630 | ./argv/21 | string | pdfj @ 0xf4f60 |
| 1630 | ./argv/22 | string | -c |
| 1630 | ./argv/23 | string | af @ 0xf4fe0 |
| 1630 | ./argv/24 | string | -c |
| 1630 | ./argv/25 | string | pdfj @ 0xf4fe0 |
| 1630 | ./argv/26 | string | -c |
| 1630 | ./argv/27 | string | af @ 0xf5070 |
| 1630 | ./argv/28 | string | -c |
| 1630 | ./argv/29 | string | pdfj @ 0xf5070 |
| 1630 | ./argv/30 | string | -c |
| 1630 | ./argv/31 | string | af @ 0xf5124 |
| 1630 | ./argv/32 | string | -c |
| 1630 | ./argv/33 | string | pdfj @ 0xf5124 |
| 1630 | ./argv/34 | string | -c |
| 1630 | ./argv/35 | string | af @ 0xf53e0 |
| 1630 | ./argv/36 | string | -c |
| 1630 | ./argv/37 | string | pdfj @ 0xf53e0 |
| 1630 | ./argv/38 | string | -c |
| 1630 | ./argv/39 | string | af @ 0xf5408 |
| 1630 | ./argv/40 | string | -c |
| 1630 | ./argv/41 | string | pdfj @ 0xf5408 |
| 1630 | ./argv/42 | string | -c |
| 1630 | ./argv/43 | string | af @ 0xf55c0 |
| 1630 | ./argv/44 | string | -c |
| 1630 | ./argv/45 | string | pdfj @ 0xf55c0 |
| 1630 | ./argv/46 | string | -c |
| 1630 | ./argv/47 | string | af @ 0xf56a0 |
| 1630 | ./argv/48 | string | -c |
| 1630 | ./argv/49 | string | pdfj @ 0xf56a0 |
| 1630 | ./argv/50 | string | -c |
| 1630 | ./argv/51 | string | af @ 0xf5780 |
| 1630 | ./argv/52 | string | -c |
| 1630 | ./argv/53 | string | pdfj @ 0xf5780 |
| 1630 | ./argv/54 | string | -c |
| 1630 | ./argv/55 | string | af @ 0xf57f0 |
| 1630 | ./argv/56 | string | -c |
| 1630 | ./argv/57 | string | pdfj @ 0xf57f0 |
| 1630 | ./argv/58 | string | -c |
| 1630 | ./argv/59 | string | af @ 0xf5830 |
| 1630 | ./argv/60 | string | -c |
| 1630 | ./argv/61 | string | pdfj @ 0xf5830 |
| 1630 | ./argv/62 | string | -c |
| 1630 | ./argv/63 | string | af @ 0xf5840 |
| 1630 | ./argv/64 | string | -c |
| 1630 | ./argv/65 | string | pdfj @ 0xf5840 |
| 1630 | ./argv/66 | string | -c |
| 1630 | ./argv/67 | string | af @ 0xf5870 |
| 1630 | ./argv/68 | string | -c |
| 1630 | ./argv/69 | string | pdfj @ 0xf5870 |
| 1630 | ./argv/70 | string | -c |
| 1630 | ./argv/71 | string | af @ 0xf58a0 |
| 1630 | ./argv/72 | string | -c |
| 1630 | ./argv/73 | string | pdfj @ 0xf58a0 |
| 1630 | ./argv/74 | string | -c |
| 1630 | ./argv/75 | string | af @ 0xf59f0 |
| 1630 | ./argv/76 | string | -c |
| 1630 | ./argv/77 | string | pdfj @ 0xf59f0 |
| 1630 | ./argv/78 | string | -c |
| 1630 | ./argv/79 | string | af @ 0xf5a00 |
| 1630 | ./argv/80 | string | -c |
| 1630 | ./argv/81 | string | pdfj @ 0xf5a00 |
| 1630 | ./argv/82 | string | -c |
| 1630 | ./argv/83 | string | af @ 0xf5a48 |
| 1630 | ./argv/84 | string | -c |
| 1630 | ./argv/85 | string | pdfj @ 0xf5a48 |
| 1630 | ./argv/86 | string | -c |
| 1630 | ./argv/87 | string | af @ 0xf5a80 |
| 1630 | ./argv/88 | string | -c |
| 1630 | ./argv/89 | string | pdfj @ 0xf5a80 |
| 1630 | ./argv/90 | string | -c |
| 1630 | ./argv/91 | string | af @ 0xf5b00 |
| 1630 | ./argv/92 | string | -c |
| 1630 | ./argv/93 | string | pdfj @ 0xf5b00 |
| 1630 | ./argv/94 | string | -c |
| 1630 | ./argv/95 | string | af @ 0xf5b64 |
| 1630 | ./argv/96 | string | -c |
| 1630 | ./argv/97 | string | pdfj @ 0xf5b64 |
| 1630 | ./argv/98 | string | -c |
| 1630 | ./argv/99 | string | af @ 0xf5bb0 |
| 1630 | ./argv/100 | string | -c |
| 1630 | ./argv/101 | string | pdfj @ 0xf5bb0 |
| 1630 | ./argv/102 | string | -c |
| 1630 | ./argv/103 | string | af @ 0xf5bc8 |
| 1630 | ./argv/104 | string | -c |
| 1630 | ./argv/105 | string | pdfj @ 0xf5bc8 |
| 1630 | ./argv/106 | string | -c |
| 1630 | ./argv/107 | string | af @ 0xf5c58 |
| 1630 | ./argv/108 | string | -c |
| 1630 | ./argv/109 | string | pdfj @ 0xf5c58 |
| 1630 | ./argv/110 | string | -c |
| 1630 | ./argv/111 | string | af @ 0xf5e58 |
| 1630 | ./argv/112 | string | -c |
| 1630 | ./argv/113 | string | pdfj @ 0xf5e58 |
| 1630 | ./argv/114 | string | -c |
| 1630 | ./argv/115 | string | af @ 0xf6444 |
| 1630 | ./argv/116 | string | -c |
| 1630 | ./argv/117 | string | pdfj @ 0xf6444 |
| 1630 | ./argv/118 | string | -c |
| 1630 | ./argv/119 | string | af @ 0xf6648 |
| 1630 | ./argv/120 | string | -c |
| 1630 | ./argv/121 | string | pdfj @ 0xf6648 |
| 1630 | ./argv/122 | string | -c |
| 1630 | ./argv/123 | string | af @ 0xf67e0 |
| 1630 | ./argv/124 | string | -c |
| 1630 | ./argv/125 | string | pdfj @ 0xf67e0 |
| 1630 | ./argv/126 | string | -c |
| 1630 | ./argv/127 | string | af @ 0xf6808 |
| 1630 | ./argv/128 | string | -c |
| 1630 | ./argv/129 | string | pdfj @ 0xf6808 |
| 1630 | ./argv/130 | string | -c |
| 1630 | ./argv/131 | string | q |
| 1630 | ./argv/132 | string | /home/runner/work/ags2_decomp/ags2_decomp/work/decompiler-inputs/normalized/2.31.246/acdos.coff |
| 1630 | ./parsed | object | 4 |
| 1630 | ./parsed/addr | integer | 1009632 |
| 1630 | ./parsed/name | string | fcn.000f67e0 |
| 1630 | ./parsed/ops | array | 19 |
| 1630 | ./parsed/ops/0 | object | 15 |
| 1630 | ./parsed/ops/0/bytes | string | 55 |
| 1630 | ./parsed/ops/0/disasm | string | push ebp |
| 1630 | ./parsed/ops/0/esil | string | ebp,4,esp,-,=[4],4,esp,-= |
| 1630 | ./parsed/ops/0/family | string | cpu |
| 1630 | ./parsed/ops/0/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/0/fcn_last | integer | 1009669 |
| 1630 | ./parsed/ops/0/flags | array | 1 |
| 1630 | ./parsed/ops/0/flags/0 | string | fcn.000f67e0 |
| 1630 | ./parsed/ops/0/offset | integer | 1009632 |
| 1630 | ./parsed/ops/0/opcode | string | push ebp |
| 1630 | ./parsed/ops/0/refptr | boolean | false |
| 1630 | ./parsed/ops/0/reloc | boolean | false |
| 1630 | ./parsed/ops/0/size | integer | 1 |
| 1630 | ./parsed/ops/0/type | string | rpush |
| 1630 | ./parsed/ops/0/type2_num | integer | 0 |
| 1630 | ./parsed/ops/0/type_num | integer | 268435468 |
| 1630 | ./parsed/ops/1 | object | 14 |
| 1630 | ./parsed/ops/1/bytes | string | 89e5 |
| 1630 | ./parsed/ops/1/disasm | string | mov ebp, esp |
| 1630 | ./parsed/ops/1/esil | string | esp,ebp,= |
| 1630 | ./parsed/ops/1/family | string | cpu |
| 1630 | ./parsed/ops/1/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/1/fcn_last | integer | 1009668 |
| 1630 | ./parsed/ops/1/offset | integer | 1009633 |
| 1630 | ./parsed/ops/1/opcode | string | mov ebp, esp |
| 1630 | ./parsed/ops/1/refptr | boolean | false |
| 1630 | ./parsed/ops/1/reloc | boolean | false |
| 1630 | ./parsed/ops/1/size | integer | 2 |
| 1630 | ./parsed/ops/1/type | string | mov |
| 1630 | ./parsed/ops/1/type2_num | integer | 0 |
| 1630 | ./parsed/ops/1/type_num | integer | 9 |
| 1630 | ./parsed/ops/2 | object | 14 |
| 1630 | ./parsed/ops/2/bytes | string | 8b4508 |
| 1630 | ./parsed/ops/2/disasm | string | mov eax, dword [arg_4h] |
| 1630 | ./parsed/ops/2/esil | string | 0x8,ebp,+,[4],eax,= |
| 1630 | ./parsed/ops/2/family | string | cpu |
| 1630 | ./parsed/ops/2/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/2/fcn_last | integer | 1009667 |
| 1630 | ./parsed/ops/2/offset | integer | 1009635 |
| 1630 | ./parsed/ops/2/opcode | string | mov eax, dword [ebp+0x08] |
| 1630 | ./parsed/ops/2/refptr | boolean | true |
| 1630 | ./parsed/ops/2/reloc | boolean | false |
| 1630 | ./parsed/ops/2/size | integer | 3 |
| 1630 | ./parsed/ops/2/type | string | mov |
| 1630 | ./parsed/ops/2/type2_num | integer | 0 |
| 1630 | ./parsed/ops/2/type_num | integer | 9 |
| 1630 | ./parsed/ops/3 | object | 15 |
| 1630 | ./parsed/ops/3/bytes | string | 803800 |
| 1630 | ./parsed/ops/3/disasm | string | cmp byte [eax], 0x00 |
| 1630 | ./parsed/ops/3/esil | string | 0,eax,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,0,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1630 | ./parsed/ops/3/family | string | cpu |
| 1630 | ./parsed/ops/3/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/3/fcn_last | integer | 1009667 |
| 1630 | ./parsed/ops/3/offset | integer | 1009638 |
| 1630 | ./parsed/ops/3/opcode | string | cmp byte [eax], 0x00 |
| 1630 | ./parsed/ops/3/refptr | boolean | true |
| 1630 | ./parsed/ops/3/reloc | boolean | false |
| 1630 | ./parsed/ops/3/size | integer | 3 |
| 1630 | ./parsed/ops/3/type | string | cmp |
| 1630 | ./parsed/ops/3/type2_num | integer | 0 |
| 1630 | ./parsed/ops/3/type_num | integer | 15 |
| 1630 | ./parsed/ops/3/val | integer | 0 |
| 1630 | ./parsed/ops/4 | object | 16 |
| 1630 | ./parsed/ops/4/bytes | string | 7417 |
| 1630 | ./parsed/ops/4/disasm | string | jz 0xf6802 |
| 1630 | ./parsed/ops/4/esil | string | zf,?{,1009666,eip,=,} |
| 1630 | ./parsed/ops/4/fail | integer | 1009643 |
| 1630 | ./parsed/ops/4/family | string | cpu |
| 1630 | ./parsed/ops/4/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/4/fcn_last | integer | 1009668 |
| 1630 | ./parsed/ops/4/jump | integer | 1009666 |
| 1630 | ./parsed/ops/4/offset | integer | 1009641 |
| 1630 | ./parsed/ops/4/opcode | string | jz 0xf6802 |
| 1630 | ./parsed/ops/4/refptr | boolean | false |
| 1630 | ./parsed/ops/4/reloc | boolean | false |
| 1630 | ./parsed/ops/4/size | integer | 2 |
| 1630 | ./parsed/ops/4/type | string | cjmp |
| 1630 | ./parsed/ops/4/type2_num | integer | 0 |
| 1630 | ./parsed/ops/4/type_num | integer | 2147483649 |
| 1630 | ./parsed/ops/5 | object | 14 |
| 1630 | ./parsed/ops/5/bytes | string | 90 |
| 1630 | ./parsed/ops/5/disasm | string | nop |
| 1630 | ./parsed/ops/5/esil | string | , |
| 1630 | ./parsed/ops/5/family | string | cpu |
| 1630 | ./parsed/ops/5/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/5/fcn_last | integer | 1009669 |
| 1630 | ./parsed/ops/5/offset | integer | 1009643 |
| 1630 | ./parsed/ops/5/opcode | string | nop |
| 1630 | ./parsed/ops/5/refptr | boolean | false |
| 1630 | ./parsed/ops/5/reloc | boolean | false |
| 1630 | ./parsed/ops/5/size | integer | 1 |
| 1630 | ./parsed/ops/5/type | string | nop |
| 1630 | ./parsed/ops/5/type2_num | integer | 0 |
| 1630 | ./parsed/ops/5/type_num | integer | 8 |
| 1630 | ./parsed/ops/6 | object | 14 |
| 1630 | ./parsed/ops/6/bytes | string | 8a10 |
| 1630 | ./parsed/ops/6/disasm | string | mov dl, byte [eax] |
| 1630 | ./parsed/ops/6/esil | string | eax,[1],dl,= |
| 1630 | ./parsed/ops/6/family | string | cpu |
| 1630 | ./parsed/ops/6/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/6/fcn_last | integer | 1009668 |
| 1630 | ./parsed/ops/6/offset | integer | 1009644 |
| 1630 | ./parsed/ops/6/opcode | string | mov dl, byte [eax] |
| 1630 | ./parsed/ops/6/refptr | boolean | true |
| 1630 | ./parsed/ops/6/reloc | boolean | false |
| 1630 | ./parsed/ops/6/size | integer | 2 |
| 1630 | ./parsed/ops/6/type | string | mov |
| 1630 | ./parsed/ops/6/type2_num | integer | 0 |
| 1630 | ./parsed/ops/6/type_num | integer | 9 |
| 1630 | ./parsed/ops/7 | object | 16 |
| 1630 | ./parsed/ops/7/bytes | string | 80fa5c |
| 1630 | ./parsed/ops/7/disasm | string | cmp dl, 0x5c |
| 1630 | ./parsed/ops/7/esil | string | 92,dl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1630 | ./parsed/ops/7/family | string | cpu |
| 1630 | ./parsed/ops/7/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/7/fcn_last | integer | 1009667 |
| 1630 | ./parsed/ops/7/offset | integer | 1009646 |
| 1630 | ./parsed/ops/7/opcode | string | cmp dl, 0x5c |
| 1630 | ./parsed/ops/7/ptr | integer | 92 |
| 1630 | ./parsed/ops/7/refptr | boolean | false |
| 1630 | ./parsed/ops/7/reloc | boolean | false |
| 1630 | ./parsed/ops/7/size | integer | 3 |
| 1630 | ./parsed/ops/7/type | string | cmp |
| 1630 | ./parsed/ops/7/type2_num | integer | 0 |
| 1630 | ./parsed/ops/7/type_num | integer | 15 |
| 1630 | ./parsed/ops/7/val | integer | 92 |
| 1630 | ./parsed/ops/8 | object | 16 |
| 1630 | ./parsed/ops/8/bytes | string | 7405 |
| 1630 | ./parsed/ops/8/disasm | string | jz 0xf67f8 |
| 1630 | ./parsed/ops/8/esil | string | zf,?{,1009656,eip,=,} |
| 1630 | ./parsed/ops/8/fail | integer | 1009651 |
| 1630 | ./parsed/ops/8/family | string | cpu |
| 1630 | ./parsed/ops/8/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/8/fcn_last | integer | 1009668 |
| 1630 | ./parsed/ops/8/jump | integer | 1009656 |
| 1630 | ./parsed/ops/8/offset | integer | 1009649 |
| 1630 | ./parsed/ops/8/opcode | string | jz 0xf67f8 |
| 1630 | ./parsed/ops/8/refptr | boolean | false |
| 1630 | ./parsed/ops/8/reloc | boolean | false |
| 1630 | ./parsed/ops/8/size | integer | 2 |
| 1630 | ./parsed/ops/8/type | string | cjmp |
| 1630 | ./parsed/ops/8/type2_num | integer | 0 |
| 1630 | ./parsed/ops/8/type_num | integer | 2147483649 |
| 1630 | ./parsed/ops/9 | object | 16 |
| 1630 | ./parsed/ops/9/bytes | string | 80fa2f |
| 1630 | ./parsed/ops/9/disasm | string | cmp dl, 0x2f |
| 1630 | ./parsed/ops/9/esil | string | 47,dl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1630 | ./parsed/ops/9/family | string | cpu |
| 1630 | ./parsed/ops/9/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/9/fcn_last | integer | 1009667 |
| 1630 | ./parsed/ops/9/offset | integer | 1009651 |
| 1630 | ./parsed/ops/9/opcode | string | cmp dl, 0x2f |
| 1630 | ./parsed/ops/9/ptr | integer | 47 |
| 1630 | ./parsed/ops/9/refptr | boolean | false |
| 1630 | ./parsed/ops/9/reloc | boolean | false |
| 1630 | ./parsed/ops/9/size | integer | 3 |
| 1630 | ./parsed/ops/9/type | string | cmp |
| 1630 | ./parsed/ops/9/type2_num | integer | 0 |
| 1630 | ./parsed/ops/9/type_num | integer | 15 |
| 1630 | ./parsed/ops/9/val | integer | 47 |
| 1630 | ./parsed/ops/10 | object | 16 |
| 1630 | ./parsed/ops/10/bytes | string | 7504 |
| 1630 | ./parsed/ops/10/disasm | string | jnz 0xf67fc |
| 1630 | ./parsed/ops/10/esil | string | zf,!,?{,1009660,eip,=,} |
| 1630 | ./parsed/ops/10/fail | integer | 1009656 |
| 1630 | ./parsed/ops/10/family | string | cpu |
| 1630 | ./parsed/ops/10/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/10/fcn_last | integer | 1009668 |
| 1630 | ./parsed/ops/10/jump | integer | 1009660 |
| 1630 | ./parsed/ops/10/offset | integer | 1009654 |
| 1630 | ./parsed/ops/10/opcode | string | jnz 0xf67fc |
| 1630 | ./parsed/ops/10/refptr | boolean | false |
| 1630 | ./parsed/ops/10/reloc | boolean | false |
| 1630 | ./parsed/ops/10/size | integer | 2 |
| 1630 | ./parsed/ops/10/type | string | cjmp |
| 1630 | ./parsed/ops/10/type2_num | integer | 0 |
| 1630 | ./parsed/ops/10/type_num | integer | 2147483649 |
| 1630 | ./parsed/ops/11 | object | 14 |
| 1630 | ./parsed/ops/11/bytes | string | c9 |
| 1630 | ./parsed/ops/11/disasm | string | leave |
| 1630 | ./parsed/ops/11/esil | string | ebp,esp,=,esp,[4],ebp,=,4,esp,+= |
| 1630 | ./parsed/ops/11/family | string | cpu |
| 1630 | ./parsed/ops/11/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/11/fcn_last | integer | 1009669 |
| 1630 | ./parsed/ops/11/offset | integer | 1009656 |
| 1630 | ./parsed/ops/11/opcode | string | leave |
| 1630 | ./parsed/ops/11/refptr | boolean | false |
| 1630 | ./parsed/ops/11/reloc | boolean | false |
| 1630 | ./parsed/ops/11/size | integer | 1 |
| 1630 | ./parsed/ops/11/type | string | pop |
| 1630 | ./parsed/ops/11/type2_num | integer | 0 |
| 1630 | ./parsed/ops/11/type_num | integer | 14 |
| 1630 | ./parsed/ops/12 | object | 14 |
| 1630 | ./parsed/ops/12/bytes | string | c3 |
| 1630 | ./parsed/ops/12/disasm | string | ret |
| 1630 | ./parsed/ops/12/esil | string | esp,[4],eip,=,4,esp,+= |
| 1630 | ./parsed/ops/12/family | string | cpu |
| 1630 | ./parsed/ops/12/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/12/fcn_last | integer | 1009669 |
| 1630 | ./parsed/ops/12/offset | integer | 1009657 |
| 1630 | ./parsed/ops/12/opcode | string | ret |
| 1630 | ./parsed/ops/12/refptr | boolean | false |
| 1630 | ./parsed/ops/12/reloc | boolean | false |
| 1630 | ./parsed/ops/12/size | integer | 1 |
| 1630 | ./parsed/ops/12/type | string | ret |
| 1630 | ./parsed/ops/12/type2_num | integer | 0 |
| 1630 | ./parsed/ops/12/type_num | integer | 5 |
| 1630 | ./parsed/ops/13 | object | 15 |
| 1630 | ./parsed/ops/13/bytes | string | 40 |
| 1630 | ./parsed/ops/13/disasm | string | inc eax |
| 1630 | ./parsed/ops/13/esil | string | eax,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1630 | ./parsed/ops/13/family | string | cpu |
| 1630 | ./parsed/ops/13/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/13/fcn_last | integer | 1009669 |
| 1630 | ./parsed/ops/13/offset | integer | 1009660 |
| 1630 | ./parsed/ops/13/opcode | string | inc eax |
| 1630 | ./parsed/ops/13/refptr | boolean | false |
| 1630 | ./parsed/ops/13/reloc | boolean | false |
| 1630 | ./parsed/ops/13/size | integer | 1 |
| 1630 | ./parsed/ops/13/type | string | add |
| 1630 | ./parsed/ops/13/type2_num | integer | 0 |
| 1630 | ./parsed/ops/13/type_num | integer | 17 |
| 1630 | ./parsed/ops/13/val | integer | 1 |
| 1630 | ./parsed/ops/14 | object | 15 |
| 1630 | ./parsed/ops/14/bytes | string | 803800 |
| 1630 | ./parsed/ops/14/disasm | string | cmp byte [eax], 0x00 |
| 1630 | ./parsed/ops/14/esil | string | 0,eax,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,0,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1630 | ./parsed/ops/14/family | string | cpu |
| 1630 | ./parsed/ops/14/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/14/fcn_last | integer | 1009667 |
| 1630 | ./parsed/ops/14/offset | integer | 1009661 |
| 1630 | ./parsed/ops/14/opcode | string | cmp byte [eax], 0x00 |
| 1630 | ./parsed/ops/14/refptr | boolean | true |
| 1630 | ./parsed/ops/14/reloc | boolean | false |
| 1630 | ./parsed/ops/14/size | integer | 3 |
| 1630 | ./parsed/ops/14/type | string | cmp |
| 1630 | ./parsed/ops/14/type2_num | integer | 0 |
| 1630 | ./parsed/ops/14/type_num | integer | 15 |
| 1630 | ./parsed/ops/14/val | integer | 0 |
| 1630 | ./parsed/ops/15 | object | 16 |
| 1630 | ./parsed/ops/15/bytes | string | 75ea |
| 1630 | ./parsed/ops/15/disasm | string | jnz 0xf67ec |
| 1630 | ./parsed/ops/15/esil | string | zf,!,?{,1009644,eip,=,} |
| 1630 | ./parsed/ops/15/fail | integer | 1009666 |
| 1630 | ./parsed/ops/15/family | string | cpu |
| 1630 | ./parsed/ops/15/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/15/fcn_last | integer | 1009668 |
| 1630 | ./parsed/ops/15/jump | integer | 1009644 |
| 1630 | ./parsed/ops/15/offset | integer | 1009664 |
| 1630 | ./parsed/ops/15/opcode | string | jnz 0xf67ec |
| 1630 | ./parsed/ops/15/refptr | boolean | false |
| 1630 | ./parsed/ops/15/reloc | boolean | false |
| 1630 | ./parsed/ops/15/size | integer | 2 |
| 1630 | ./parsed/ops/15/type | string | cjmp |
| 1630 | ./parsed/ops/15/type2_num | integer | 0 |
| 1630 | ./parsed/ops/15/type_num | integer | 2147483649 |
| 1630 | ./parsed/ops/16 | object | 14 |
| 1630 | ./parsed/ops/16/bytes | string | 31c0 |
| 1630 | ./parsed/ops/16/disasm | string | xor eax, eax |
| 1630 | ./parsed/ops/16/esil | string | eax,eax,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1630 | ./parsed/ops/16/family | string | cpu |
| 1630 | ./parsed/ops/16/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/16/fcn_last | integer | 1009668 |
| 1630 | ./parsed/ops/16/offset | integer | 1009666 |
| 1630 | ./parsed/ops/16/opcode | string | xor eax, eax |
| 1630 | ./parsed/ops/16/refptr | boolean | false |
| 1630 | ./parsed/ops/16/reloc | boolean | false |
| 1630 | ./parsed/ops/16/size | integer | 2 |
| 1630 | ./parsed/ops/16/type | string | xor |
| 1630 | ./parsed/ops/16/type2_num | integer | 0 |
| 1630 | ./parsed/ops/16/type_num | integer | 28 |
| 1630 | ./parsed/ops/17 | object | 14 |
| 1630 | ./parsed/ops/17/bytes | string | c9 |
| 1630 | ./parsed/ops/17/disasm | string | leave |
| 1630 | ./parsed/ops/17/esil | string | ebp,esp,=,esp,[4],ebp,=,4,esp,+= |
| 1630 | ./parsed/ops/17/family | string | cpu |
| 1630 | ./parsed/ops/17/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/17/fcn_last | integer | 1009669 |
| 1630 | ./parsed/ops/17/offset | integer | 1009668 |
| 1630 | ./parsed/ops/17/opcode | string | leave |
| 1630 | ./parsed/ops/17/refptr | boolean | false |
| 1630 | ./parsed/ops/17/reloc | boolean | false |
| 1630 | ./parsed/ops/17/size | integer | 1 |
| 1630 | ./parsed/ops/17/type | string | pop |
| 1630 | ./parsed/ops/17/type2_num | integer | 0 |
| 1630 | ./parsed/ops/17/type_num | integer | 14 |
| 1630 | ./parsed/ops/18 | object | 14 |
| 1630 | ./parsed/ops/18/bytes | string | c3 |
| 1630 | ./parsed/ops/18/disasm | string | ret |
| 1630 | ./parsed/ops/18/esil | string | esp,[4],eip,=,4,esp,+= |
| 1630 | ./parsed/ops/18/family | string | cpu |
| 1630 | ./parsed/ops/18/fcn_addr | integer | 1009632 |
| 1630 | ./parsed/ops/18/fcn_last | integer | 1009669 |
| 1630 | ./parsed/ops/18/offset | integer | 1009669 |
| 1630 | ./parsed/ops/18/opcode | string | ret |
| 1630 | ./parsed/ops/18/refptr | boolean | false |
| 1630 | ./parsed/ops/18/reloc | boolean | false |
| 1630 | ./parsed/ops/18/size | integer | 1 |
| 1630 | ./parsed/ops/18/type | string | ret |
| 1630 | ./parsed/ops/18/type2_num | integer | 0 |
| 1630 | ./parsed/ops/18/type_num | integer | 5 |
| 1630 | ./parsed/size | integer | 36 |
| 1631 | ./argv | array | 133 |
| 1631 | ./argv/0 | string | /home/runner/work/_temp/rizin/bin/rizin |
| 1631 | ./argv/1 | string | -q |
| 1631 | ./argv/2 | string | -c |
| 1631 | ./argv/3 | string | af @ 0xf4dc0 |
| 1631 | ./argv/4 | string | -c |
| 1631 | ./argv/5 | string | pdfj @ 0xf4dc0 |
| 1631 | ./argv/6 | string | -c |
| 1631 | ./argv/7 | string | af @ 0xf4e00 |
| 1631 | ./argv/8 | string | -c |
| 1631 | ./argv/9 | string | pdfj @ 0xf4e00 |
| 1631 | ./argv/10 | string | -c |
| 1631 | ./argv/11 | string | af @ 0xf4e2c |
| 1631 | ./argv/12 | string | -c |
| 1631 | ./argv/13 | string | pdfj @ 0xf4e2c |
| 1631 | ./argv/14 | string | -c |
| 1631 | ./argv/15 | string | af @ 0xf4ef0 |
| 1631 | ./argv/16 | string | -c |
| 1631 | ./argv/17 | string | pdfj @ 0xf4ef0 |
| 1631 | ./argv/18 | string | -c |
| 1631 | ./argv/19 | string | af @ 0xf4f60 |
| 1631 | ./argv/20 | string | -c |
| 1631 | ./argv/21 | string | pdfj @ 0xf4f60 |
| 1631 | ./argv/22 | string | -c |
| 1631 | ./argv/23 | string | af @ 0xf4fe0 |
| 1631 | ./argv/24 | string | -c |
| 1631 | ./argv/25 | string | pdfj @ 0xf4fe0 |
| 1631 | ./argv/26 | string | -c |
| 1631 | ./argv/27 | string | af @ 0xf5070 |
| 1631 | ./argv/28 | string | -c |
| 1631 | ./argv/29 | string | pdfj @ 0xf5070 |
| 1631 | ./argv/30 | string | -c |
| 1631 | ./argv/31 | string | af @ 0xf5124 |
| 1631 | ./argv/32 | string | -c |
| 1631 | ./argv/33 | string | pdfj @ 0xf5124 |
| 1631 | ./argv/34 | string | -c |
| 1631 | ./argv/35 | string | af @ 0xf53e0 |
| 1631 | ./argv/36 | string | -c |
| 1631 | ./argv/37 | string | pdfj @ 0xf53e0 |
| 1631 | ./argv/38 | string | -c |
| 1631 | ./argv/39 | string | af @ 0xf5408 |
| 1631 | ./argv/40 | string | -c |
| 1631 | ./argv/41 | string | pdfj @ 0xf5408 |
| 1631 | ./argv/42 | string | -c |
| 1631 | ./argv/43 | string | af @ 0xf55c0 |
| 1631 | ./argv/44 | string | -c |
| 1631 | ./argv/45 | string | pdfj @ 0xf55c0 |
| 1631 | ./argv/46 | string | -c |
| 1631 | ./argv/47 | string | af @ 0xf56a0 |
| 1631 | ./argv/48 | string | -c |
| 1631 | ./argv/49 | string | pdfj @ 0xf56a0 |
| 1631 | ./argv/50 | string | -c |
| 1631 | ./argv/51 | string | af @ 0xf5780 |
| 1631 | ./argv/52 | string | -c |
| 1631 | ./argv/53 | string | pdfj @ 0xf5780 |
| 1631 | ./argv/54 | string | -c |
| 1631 | ./argv/55 | string | af @ 0xf57f0 |
| 1631 | ./argv/56 | string | -c |
| 1631 | ./argv/57 | string | pdfj @ 0xf57f0 |
| 1631 | ./argv/58 | string | -c |
| 1631 | ./argv/59 | string | af @ 0xf5830 |
| 1631 | ./argv/60 | string | -c |
| 1631 | ./argv/61 | string | pdfj @ 0xf5830 |
| 1631 | ./argv/62 | string | -c |
| 1631 | ./argv/63 | string | af @ 0xf5840 |
| 1631 | ./argv/64 | string | -c |
| 1631 | ./argv/65 | string | pdfj @ 0xf5840 |
| 1631 | ./argv/66 | string | -c |
| 1631 | ./argv/67 | string | af @ 0xf5870 |
| 1631 | ./argv/68 | string | -c |
| 1631 | ./argv/69 | string | pdfj @ 0xf5870 |
| 1631 | ./argv/70 | string | -c |
| 1631 | ./argv/71 | string | af @ 0xf58a0 |
| 1631 | ./argv/72 | string | -c |
| 1631 | ./argv/73 | string | pdfj @ 0xf58a0 |
| 1631 | ./argv/74 | string | -c |
| 1631 | ./argv/75 | string | af @ 0xf59f0 |
| 1631 | ./argv/76 | string | -c |
| 1631 | ./argv/77 | string | pdfj @ 0xf59f0 |
| 1631 | ./argv/78 | string | -c |
| 1631 | ./argv/79 | string | af @ 0xf5a00 |
| 1631 | ./argv/80 | string | -c |
| 1631 | ./argv/81 | string | pdfj @ 0xf5a00 |
| 1631 | ./argv/82 | string | -c |
| 1631 | ./argv/83 | string | af @ 0xf5a48 |
| 1631 | ./argv/84 | string | -c |
| 1631 | ./argv/85 | string | pdfj @ 0xf5a48 |
| 1631 | ./argv/86 | string | -c |
| 1631 | ./argv/87 | string | af @ 0xf5a80 |
| 1631 | ./argv/88 | string | -c |
| 1631 | ./argv/89 | string | pdfj @ 0xf5a80 |
| 1631 | ./argv/90 | string | -c |
| 1631 | ./argv/91 | string | af @ 0xf5b00 |
| 1631 | ./argv/92 | string | -c |
| 1631 | ./argv/93 | string | pdfj @ 0xf5b00 |
| 1631 | ./argv/94 | string | -c |
| 1631 | ./argv/95 | string | af @ 0xf5b64 |
| 1631 | ./argv/96 | string | -c |
| 1631 | ./argv/97 | string | pdfj @ 0xf5b64 |
| 1631 | ./argv/98 | string | -c |
| 1631 | ./argv/99 | string | af @ 0xf5bb0 |
| 1631 | ./argv/100 | string | -c |
| 1631 | ./argv/101 | string | pdfj @ 0xf5bb0 |
| 1631 | ./argv/102 | string | -c |
| 1631 | ./argv/103 | string | af @ 0xf5bc8 |
| 1631 | ./argv/104 | string | -c |
| 1631 | ./argv/105 | string | pdfj @ 0xf5bc8 |
| 1631 | ./argv/106 | string | -c |
| 1631 | ./argv/107 | string | af @ 0xf5c58 |
| 1631 | ./argv/108 | string | -c |
| 1631 | ./argv/109 | string | pdfj @ 0xf5c58 |
| 1631 | ./argv/110 | string | -c |
| 1631 | ./argv/111 | string | af @ 0xf5e58 |
| 1631 | ./argv/112 | string | -c |
| 1631 | ./argv/113 | string | pdfj @ 0xf5e58 |
| 1631 | ./argv/114 | string | -c |
| 1631 | ./argv/115 | string | af @ 0xf6444 |
| 1631 | ./argv/116 | string | -c |
| 1631 | ./argv/117 | string | pdfj @ 0xf6444 |
| 1631 | ./argv/118 | string | -c |
| 1631 | ./argv/119 | string | af @ 0xf6648 |
| 1631 | ./argv/120 | string | -c |
| 1631 | ./argv/121 | string | pdfj @ 0xf6648 |
| 1631 | ./argv/122 | string | -c |
| 1631 | ./argv/123 | string | af @ 0xf67e0 |
| 1631 | ./argv/124 | string | -c |
| 1631 | ./argv/125 | string | pdfj @ 0xf67e0 |
| 1631 | ./argv/126 | string | -c |
| 1631 | ./argv/127 | string | af @ 0xf6808 |
| 1631 | ./argv/128 | string | -c |
| 1631 | ./argv/129 | string | pdfj @ 0xf6808 |
| 1631 | ./argv/130 | string | -c |
| 1631 | ./argv/131 | string | q |
| 1631 | ./argv/132 | string | /home/runner/work/ags2_decomp/ags2_decomp/work/decompiler-inputs/normalized/2.31.246/acdos.coff |
| 1631 | ./parsed | object | 4 |
| 1631 | ./parsed/addr | integer | 1009672 |
| 1631 | ./parsed/name | string | fcn.000f6808 |
| 1631 | ./parsed/ops | array | 75 |
| 1631 | ./parsed/ops/0 | object | 15 |
| 1631 | ./parsed/ops/0/bytes | string | 55 |
| 1631 | ./parsed/ops/0/disasm | string | push ebp |
| 1631 | ./parsed/ops/0/esil | string | ebp,4,esp,-,=[4],4,esp,-= |
| 1631 | ./parsed/ops/0/family | string | cpu |
| 1631 | ./parsed/ops/0/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/0/fcn_last | integer | 1009884 |
| 1631 | ./parsed/ops/0/flags | array | 1 |
| 1631 | ./parsed/ops/0/flags/0 | string | fcn.000f6808 |
| 1631 | ./parsed/ops/0/offset | integer | 1009672 |
| 1631 | ./parsed/ops/0/opcode | string | push ebp |
| 1631 | ./parsed/ops/0/refptr | boolean | false |
| 1631 | ./parsed/ops/0/reloc | boolean | false |
| 1631 | ./parsed/ops/0/size | integer | 1 |
| 1631 | ./parsed/ops/0/type | string | rpush |
| 1631 | ./parsed/ops/0/type2_num | integer | 0 |
| 1631 | ./parsed/ops/0/type_num | integer | 268435468 |
| 1631 | ./parsed/ops/1 | object | 14 |
| 1631 | ./parsed/ops/1/bytes | string | 89e5 |
| 1631 | ./parsed/ops/1/disasm | string | mov ebp, esp |
| 1631 | ./parsed/ops/1/esil | string | esp,ebp,= |
| 1631 | ./parsed/ops/1/family | string | cpu |
| 1631 | ./parsed/ops/1/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/1/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/1/offset | integer | 1009673 |
| 1631 | ./parsed/ops/1/opcode | string | mov ebp, esp |
| 1631 | ./parsed/ops/1/refptr | boolean | false |
| 1631 | ./parsed/ops/1/reloc | boolean | false |
| 1631 | ./parsed/ops/1/size | integer | 2 |
| 1631 | ./parsed/ops/1/type | string | mov |
| 1631 | ./parsed/ops/1/type2_num | integer | 0 |
| 1631 | ./parsed/ops/1/type_num | integer | 9 |
| 1631 | ./parsed/ops/2 | object | 15 |
| 1631 | ./parsed/ops/2/bytes | string | 83ec0c |
| 1631 | ./parsed/ops/2/disasm | string | sub esp, 0x0c |
| 1631 | ./parsed/ops/2/esil | string | 12,esp,-=,12,0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/2/family | string | cpu |
| 1631 | ./parsed/ops/2/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/2/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/2/offset | integer | 1009675 |
| 1631 | ./parsed/ops/2/opcode | string | sub esp, 0x0c |
| 1631 | ./parsed/ops/2/refptr | boolean | false |
| 1631 | ./parsed/ops/2/reloc | boolean | false |
| 1631 | ./parsed/ops/2/size | integer | 3 |
| 1631 | ./parsed/ops/2/type | string | sub |
| 1631 | ./parsed/ops/2/type2_num | integer | 0 |
| 1631 | ./parsed/ops/2/type_num | integer | 18 |
| 1631 | ./parsed/ops/2/val | integer | 12 |
| 1631 | ./parsed/ops/3 | object | 14 |
| 1631 | ./parsed/ops/3/bytes | string | 57 |
| 1631 | ./parsed/ops/3/disasm | string | push edi |
| 1631 | ./parsed/ops/3/esil | string | edi,4,esp,-,=[4],4,esp,-= |
| 1631 | ./parsed/ops/3/family | string | cpu |
| 1631 | ./parsed/ops/3/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/3/fcn_last | integer | 1009884 |
| 1631 | ./parsed/ops/3/offset | integer | 1009678 |
| 1631 | ./parsed/ops/3/opcode | string | push edi |
| 1631 | ./parsed/ops/3/refptr | boolean | false |
| 1631 | ./parsed/ops/3/reloc | boolean | false |
| 1631 | ./parsed/ops/3/size | integer | 1 |
| 1631 | ./parsed/ops/3/type | string | rpush |
| 1631 | ./parsed/ops/3/type2_num | integer | 0 |
| 1631 | ./parsed/ops/3/type_num | integer | 268435468 |
| 1631 | ./parsed/ops/4 | object | 14 |
| 1631 | ./parsed/ops/4/bytes | string | 56 |
| 1631 | ./parsed/ops/4/disasm | string | push esi |
| 1631 | ./parsed/ops/4/esil | string | esi,4,esp,-,=[4],4,esp,-= |
| 1631 | ./parsed/ops/4/family | string | cpu |
| 1631 | ./parsed/ops/4/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/4/fcn_last | integer | 1009884 |
| 1631 | ./parsed/ops/4/offset | integer | 1009679 |
| 1631 | ./parsed/ops/4/opcode | string | push esi |
| 1631 | ./parsed/ops/4/refptr | boolean | false |
| 1631 | ./parsed/ops/4/reloc | boolean | false |
| 1631 | ./parsed/ops/4/size | integer | 1 |
| 1631 | ./parsed/ops/4/type | string | rpush |
| 1631 | ./parsed/ops/4/type2_num | integer | 0 |
| 1631 | ./parsed/ops/4/type_num | integer | 268435468 |
| 1631 | ./parsed/ops/5 | object | 14 |
| 1631 | ./parsed/ops/5/bytes | string | 53 |
| 1631 | ./parsed/ops/5/disasm | string | push ebx |
| 1631 | ./parsed/ops/5/esil | string | ebx,4,esp,-,=[4],4,esp,-= |
| 1631 | ./parsed/ops/5/family | string | cpu |
| 1631 | ./parsed/ops/5/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/5/fcn_last | integer | 1009884 |
| 1631 | ./parsed/ops/5/offset | integer | 1009680 |
| 1631 | ./parsed/ops/5/opcode | string | push ebx |
| 1631 | ./parsed/ops/5/refptr | boolean | false |
| 1631 | ./parsed/ops/5/reloc | boolean | false |
| 1631 | ./parsed/ops/5/size | integer | 1 |
| 1631 | ./parsed/ops/5/type | string | rpush |
| 1631 | ./parsed/ops/5/type2_num | integer | 0 |
| 1631 | ./parsed/ops/5/type_num | integer | 268435468 |
| 1631 | ./parsed/ops/6 | object | 14 |
| 1631 | ./parsed/ops/6/bytes | string | 8b5d08 |
| 1631 | ./parsed/ops/6/disasm | string | mov ebx, dword [arg_4h] |
| 1631 | ./parsed/ops/6/esil | string | 0x8,ebp,+,[4],ebx,= |
| 1631 | ./parsed/ops/6/family | string | cpu |
| 1631 | ./parsed/ops/6/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/6/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/6/offset | integer | 1009681 |
| 1631 | ./parsed/ops/6/opcode | string | mov ebx, dword [ebp+0x08] |
| 1631 | ./parsed/ops/6/refptr | boolean | true |
| 1631 | ./parsed/ops/6/reloc | boolean | false |
| 1631 | ./parsed/ops/6/size | integer | 3 |
| 1631 | ./parsed/ops/6/type | string | mov |
| 1631 | ./parsed/ops/6/type2_num | integer | 0 |
| 1631 | ./parsed/ops/6/type_num | integer | 9 |
| 1631 | ./parsed/ops/7 | object | 14 |
| 1631 | ./parsed/ops/7/bytes | string | 8a550c |
| 1631 | ./parsed/ops/7/disasm | string | mov dl, byte [arg_8h] |
| 1631 | ./parsed/ops/7/esil | string | 0xc,ebp,+,[1],dl,= |
| 1631 | ./parsed/ops/7/family | string | cpu |
| 1631 | ./parsed/ops/7/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/7/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/7/offset | integer | 1009684 |
| 1631 | ./parsed/ops/7/opcode | string | mov dl, byte [ebp+0x0c] |
| 1631 | ./parsed/ops/7/refptr | boolean | true |
| 1631 | ./parsed/ops/7/reloc | boolean | false |
| 1631 | ./parsed/ops/7/size | integer | 3 |
| 1631 | ./parsed/ops/7/type | string | mov |
| 1631 | ./parsed/ops/7/type2_num | integer | 0 |
| 1631 | ./parsed/ops/7/type_num | integer | 9 |
| 1631 | ./parsed/ops/8 | object | 14 |
| 1631 | ./parsed/ops/8/bytes | string | 8855fc |
| 1631 | ./parsed/ops/8/disasm | string | mov byte [var_8h], dl |
| 1631 | ./parsed/ops/8/esil | string | dl,0x4,ebp,-,=[1] |
| 1631 | ./parsed/ops/8/family | string | cpu |
| 1631 | ./parsed/ops/8/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/8/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/8/offset | integer | 1009687 |
| 1631 | ./parsed/ops/8/opcode | string | mov byte [ebp-0x04], dl |
| 1631 | ./parsed/ops/8/refptr | boolean | true |
| 1631 | ./parsed/ops/8/reloc | boolean | false |
| 1631 | ./parsed/ops/8/size | integer | 3 |
| 1631 | ./parsed/ops/8/type | string | mov |
| 1631 | ./parsed/ops/8/type2_num | integer | 0 |
| 1631 | ./parsed/ops/8/type_num | integer | 268435465 |
| 1631 | ./parsed/ops/9 | object | 15 |
| 1631 | ./parsed/ops/9/bytes | string | 803b21 |
| 1631 | ./parsed/ops/9/disasm | string | cmp byte [ebx], 0x21 |
| 1631 | ./parsed/ops/9/esil | string | 33,ebx,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,33,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/9/family | string | cpu |
| 1631 | ./parsed/ops/9/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/9/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/9/offset | integer | 1009690 |
| 1631 | ./parsed/ops/9/opcode | string | cmp byte [ebx], 0x21 |
| 1631 | ./parsed/ops/9/refptr | boolean | true |
| 1631 | ./parsed/ops/9/reloc | boolean | false |
| 1631 | ./parsed/ops/9/size | integer | 3 |
| 1631 | ./parsed/ops/9/type | string | cmp |
| 1631 | ./parsed/ops/9/type2_num | integer | 0 |
| 1631 | ./parsed/ops/9/type_num | integer | 15 |
| 1631 | ./parsed/ops/9/val | integer | 33 |
| 1631 | ./parsed/ops/10 | object | 14 |
| 1631 | ./parsed/ops/10/bytes | string | 0f94c0 |
| 1631 | ./parsed/ops/10/disasm | string | setz al |
| 1631 | ./parsed/ops/10/esil | string | zf,al,= |
| 1631 | ./parsed/ops/10/family | string | cpu |
| 1631 | ./parsed/ops/10/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/10/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/10/offset | integer | 1009693 |
| 1631 | ./parsed/ops/10/opcode | string | setz al |
| 1631 | ./parsed/ops/10/refptr | boolean | false |
| 1631 | ./parsed/ops/10/reloc | boolean | false |
| 1631 | ./parsed/ops/10/size | integer | 3 |
| 1631 | ./parsed/ops/10/type | string | cmov |
| 1631 | ./parsed/ops/10/type2_num | integer | 0 |
| 1631 | ./parsed/ops/10/type_num | integer | 2147483657 |
| 1631 | ./parsed/ops/11 | object | 16 |
| 1631 | ./parsed/ops/11/bytes | string | 25ff000000 |
| 1631 | ./parsed/ops/11/disasm | string | and eax, 0xff |
| 1631 | ./parsed/ops/11/esil | string | 255,eax,&=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1631 | ./parsed/ops/11/family | string | cpu |
| 1631 | ./parsed/ops/11/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/11/fcn_last | integer | 1009880 |
| 1631 | ./parsed/ops/11/offset | integer | 1009696 |
| 1631 | ./parsed/ops/11/opcode | string | and eax, 0xff |
| 1631 | ./parsed/ops/11/ptr | integer | 255 |
| 1631 | ./parsed/ops/11/refptr | boolean | false |
| 1631 | ./parsed/ops/11/reloc | boolean | false |
| 1631 | ./parsed/ops/11/size | integer | 5 |
| 1631 | ./parsed/ops/11/type | string | and |
| 1631 | ./parsed/ops/11/type2_num | integer | 0 |
| 1631 | ./parsed/ops/11/type_num | integer | 27 |
| 1631 | ./parsed/ops/11/val | integer | 255 |
| 1631 | ./parsed/ops/12 | object | 14 |
| 1631 | ./parsed/ops/12/bytes | string | 8945f8 |
| 1631 | ./parsed/ops/12/disasm | string | mov dword [var_ch], eax |
| 1631 | ./parsed/ops/12/esil | string | eax,0x8,ebp,-,=[4] |
| 1631 | ./parsed/ops/12/family | string | cpu |
| 1631 | ./parsed/ops/12/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/12/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/12/offset | integer | 1009701 |
| 1631 | ./parsed/ops/12/opcode | string | mov dword [ebp-0x08], eax |
| 1631 | ./parsed/ops/12/refptr | boolean | true |
| 1631 | ./parsed/ops/12/reloc | boolean | false |
| 1631 | ./parsed/ops/12/size | integer | 3 |
| 1631 | ./parsed/ops/12/type | string | mov |
| 1631 | ./parsed/ops/12/type2_num | integer | 0 |
| 1631 | ./parsed/ops/12/type_num | integer | 268435465 |
| 1631 | ./parsed/ops/13 | object | 14 |
| 1631 | ./parsed/ops/13/bytes | string | 85c0 |
| 1631 | ./parsed/ops/13/disasm | string | test eax, eax |
| 1631 | ./parsed/ops/13/esil | string | 0,eax,eax,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1631 | ./parsed/ops/13/family | string | cpu |
| 1631 | ./parsed/ops/13/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/13/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/13/offset | integer | 1009704 |
| 1631 | ./parsed/ops/13/opcode | string | test eax, eax |
| 1631 | ./parsed/ops/13/refptr | boolean | false |
| 1631 | ./parsed/ops/13/reloc | boolean | false |
| 1631 | ./parsed/ops/13/size | integer | 2 |
| 1631 | ./parsed/ops/13/type | string | acmp |
| 1631 | ./parsed/ops/13/type2_num | integer | 0 |
| 1631 | ./parsed/ops/13/type_num | integer | 16 |
| 1631 | ./parsed/ops/14 | object | 16 |
| 1631 | ./parsed/ops/14/bytes | string | 7401 |
| 1631 | ./parsed/ops/14/disasm | string | jz 0xf682d |
| 1631 | ./parsed/ops/14/esil | string | zf,?{,1009709,eip,=,} |
| 1631 | ./parsed/ops/14/fail | integer | 1009708 |
| 1631 | ./parsed/ops/14/family | string | cpu |
| 1631 | ./parsed/ops/14/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/14/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/14/jump | integer | 1009709 |
| 1631 | ./parsed/ops/14/offset | integer | 1009706 |
| 1631 | ./parsed/ops/14/opcode | string | jz 0xf682d |
| 1631 | ./parsed/ops/14/refptr | boolean | false |
| 1631 | ./parsed/ops/14/reloc | boolean | false |
| 1631 | ./parsed/ops/14/size | integer | 2 |
| 1631 | ./parsed/ops/14/type | string | cjmp |
| 1631 | ./parsed/ops/14/type2_num | integer | 0 |
| 1631 | ./parsed/ops/14/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/15 | object | 15 |
| 1631 | ./parsed/ops/15/bytes | string | 43 |
| 1631 | ./parsed/ops/15/disasm | string | inc ebx |
| 1631 | ./parsed/ops/15/esil | string | ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1631 | ./parsed/ops/15/family | string | cpu |
| 1631 | ./parsed/ops/15/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/15/fcn_last | integer | 1009884 |
| 1631 | ./parsed/ops/15/offset | integer | 1009708 |
| 1631 | ./parsed/ops/15/opcode | string | inc ebx |
| 1631 | ./parsed/ops/15/refptr | boolean | false |
| 1631 | ./parsed/ops/15/reloc | boolean | false |
| 1631 | ./parsed/ops/15/size | integer | 1 |
| 1631 | ./parsed/ops/15/type | string | add |
| 1631 | ./parsed/ops/15/type2_num | integer | 0 |
| 1631 | ./parsed/ops/15/type_num | integer | 17 |
| 1631 | ./parsed/ops/15/val | integer | 1 |
| 1631 | ./parsed/ops/16 | object | 14 |
| 1631 | ./parsed/ops/16/bytes | string | 31f6 |
| 1631 | ./parsed/ops/16/disasm | string | xor esi, esi |
| 1631 | ./parsed/ops/16/esil | string | esi,esi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1631 | ./parsed/ops/16/family | string | cpu |
| 1631 | ./parsed/ops/16/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/16/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/16/offset | integer | 1009709 |
| 1631 | ./parsed/ops/16/opcode | string | xor esi, esi |
| 1631 | ./parsed/ops/16/refptr | boolean | false |
| 1631 | ./parsed/ops/16/reloc | boolean | false |
| 1631 | ./parsed/ops/16/size | integer | 2 |
| 1631 | ./parsed/ops/16/type | string | xor |
| 1631 | ./parsed/ops/16/type2_num | integer | 0 |
| 1631 | ./parsed/ops/16/type_num | integer | 28 |
| 1631 | ./parsed/ops/17 | object | 14 |
| 1631 | ./parsed/ops/17/bytes | string | 8a03 |
| 1631 | ./parsed/ops/17/disasm | string | mov al, byte [ebx] |
| 1631 | ./parsed/ops/17/esil | string | ebx,[1],al,= |
| 1631 | ./parsed/ops/17/family | string | cpu |
| 1631 | ./parsed/ops/17/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/17/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/17/offset | integer | 1009711 |
| 1631 | ./parsed/ops/17/opcode | string | mov al, byte [ebx] |
| 1631 | ./parsed/ops/17/refptr | boolean | true |
| 1631 | ./parsed/ops/17/reloc | boolean | false |
| 1631 | ./parsed/ops/17/size | integer | 2 |
| 1631 | ./parsed/ops/17/type | string | mov |
| 1631 | ./parsed/ops/17/type2_num | integer | 0 |
| 1631 | ./parsed/ops/17/type_num | integer | 9 |
| 1631 | ./parsed/ops/18 | object | 15 |
| 1631 | ./parsed/ops/18/bytes | string | 43 |
| 1631 | ./parsed/ops/18/disasm | string | inc ebx |
| 1631 | ./parsed/ops/18/esil | string | ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1631 | ./parsed/ops/18/family | string | cpu |
| 1631 | ./parsed/ops/18/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/18/fcn_last | integer | 1009884 |
| 1631 | ./parsed/ops/18/offset | integer | 1009713 |
| 1631 | ./parsed/ops/18/opcode | string | inc ebx |
| 1631 | ./parsed/ops/18/refptr | boolean | false |
| 1631 | ./parsed/ops/18/reloc | boolean | false |
| 1631 | ./parsed/ops/18/size | integer | 1 |
| 1631 | ./parsed/ops/18/type | string | add |
| 1631 | ./parsed/ops/18/type2_num | integer | 0 |
| 1631 | ./parsed/ops/18/type_num | integer | 17 |
| 1631 | ./parsed/ops/18/val | integer | 1 |
| 1631 | ./parsed/ops/19 | object | 16 |
| 1631 | ./parsed/ops/19/bytes | string | 3c5d |
| 1631 | ./parsed/ops/19/disasm | string | cmp al, 0x5d |
| 1631 | ./parsed/ops/19/esil | string | 93,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,93,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/19/family | string | cpu |
| 1631 | ./parsed/ops/19/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/19/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/19/offset | integer | 1009714 |
| 1631 | ./parsed/ops/19/opcode | string | cmp al, 0x5d |
| 1631 | ./parsed/ops/19/ptr | integer | 93 |
| 1631 | ./parsed/ops/19/refptr | boolean | false |
| 1631 | ./parsed/ops/19/reloc | boolean | false |
| 1631 | ./parsed/ops/19/size | integer | 2 |
| 1631 | ./parsed/ops/19/type | string | cmp |
| 1631 | ./parsed/ops/19/type2_num | integer | 0 |
| 1631 | ./parsed/ops/19/type_num | integer | 15 |
| 1631 | ./parsed/ops/19/val | integer | 93 |
| 1631 | ./parsed/ops/20 | object | 16 |
| 1631 | ./parsed/ops/20/bytes | string | 0f8492000000 |
| 1631 | ./parsed/ops/20/disasm | string | jz 0xf68cc |
| 1631 | ./parsed/ops/20/esil | string | zf,?{,1009868,eip,=,} |
| 1631 | ./parsed/ops/20/fail | integer | 1009722 |
| 1631 | ./parsed/ops/20/family | string | cpu |
| 1631 | ./parsed/ops/20/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/20/fcn_last | integer | 1009879 |
| 1631 | ./parsed/ops/20/jump | integer | 1009868 |
| 1631 | ./parsed/ops/20/offset | integer | 1009716 |
| 1631 | ./parsed/ops/20/opcode | string | jz 0xf68cc |
| 1631 | ./parsed/ops/20/refptr | boolean | false |
| 1631 | ./parsed/ops/20/reloc | boolean | false |
| 1631 | ./parsed/ops/20/size | integer | 6 |
| 1631 | ./parsed/ops/20/type | string | cjmp |
| 1631 | ./parsed/ops/20/type2_num | integer | 0 |
| 1631 | ./parsed/ops/20/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/21 | object | 14 |
| 1631 | ./parsed/ops/21/bytes | string | 0fb67dfc |
| 1631 | ./parsed/ops/21/disasm | string | movzx edi, byte [var_8h] |
| 1631 | ./parsed/ops/21/esil | string | 0x4,ebp,-,[1],edi,= |
| 1631 | ./parsed/ops/21/family | string | cpu |
| 1631 | ./parsed/ops/21/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/21/fcn_last | integer | 1009881 |
| 1631 | ./parsed/ops/21/offset | integer | 1009722 |
| 1631 | ./parsed/ops/21/opcode | string | movzx edi, byte [ebp-0x04] |
| 1631 | ./parsed/ops/21/refptr | boolean | true |
| 1631 | ./parsed/ops/21/reloc | boolean | false |
| 1631 | ./parsed/ops/21/size | integer | 4 |
| 1631 | ./parsed/ops/21/type | string | mov |
| 1631 | ./parsed/ops/21/type2_num | integer | 0 |
| 1631 | ./parsed/ops/21/type_num | integer | 9 |
| 1631 | ./parsed/ops/22 | object | 14 |
| 1631 | ./parsed/ops/22/bytes | string | 8d36 |
| 1631 | ./parsed/ops/22/disasm | string | lea esi, dword [esi] |
| 1631 | ./parsed/ops/22/esil | string | esi,esi,= |
| 1631 | ./parsed/ops/22/family | string | cpu |
| 1631 | ./parsed/ops/22/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/22/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/22/offset | integer | 1009726 |
| 1631 | ./parsed/ops/22/opcode | string | lea esi, dword [esi] |
| 1631 | ./parsed/ops/22/refptr | boolean | true |
| 1631 | ./parsed/ops/22/reloc | boolean | false |
| 1631 | ./parsed/ops/22/size | integer | 2 |
| 1631 | ./parsed/ops/22/type | string | lea |
| 1631 | ./parsed/ops/22/type2_num | integer | 0 |
| 1631 | ./parsed/ops/22/type_num | integer | 33 |
| 1631 | ./parsed/ops/23 | object | 14 |
| 1631 | ./parsed/ops/23/bytes | string | 84c0 |
| 1631 | ./parsed/ops/23/disasm | string | test al, al |
| 1631 | ./parsed/ops/23/esil | string | 0,al,al,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1631 | ./parsed/ops/23/family | string | cpu |
| 1631 | ./parsed/ops/23/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/23/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/23/offset | integer | 1009728 |
| 1631 | ./parsed/ops/23/opcode | string | test al, al |
| 1631 | ./parsed/ops/23/refptr | boolean | false |
| 1631 | ./parsed/ops/23/reloc | boolean | false |
| 1631 | ./parsed/ops/23/size | integer | 2 |
| 1631 | ./parsed/ops/23/type | string | acmp |
| 1631 | ./parsed/ops/23/type2_num | integer | 0 |
| 1631 | ./parsed/ops/23/type_num | integer | 16 |
| 1631 | ./parsed/ops/24 | object | 16 |
| 1631 | ./parsed/ops/24/bytes | string | 7508 |
| 1631 | ./parsed/ops/24/disasm | string | jnz 0xf684c |
| 1631 | ./parsed/ops/24/esil | string | zf,!,?{,1009740,eip,=,} |
| 1631 | ./parsed/ops/24/fail | integer | 1009732 |
| 1631 | ./parsed/ops/24/family | string | cpu |
| 1631 | ./parsed/ops/24/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/24/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/24/jump | integer | 1009740 |
| 1631 | ./parsed/ops/24/offset | integer | 1009730 |
| 1631 | ./parsed/ops/24/opcode | string | jnz 0xf684c |
| 1631 | ./parsed/ops/24/refptr | boolean | false |
| 1631 | ./parsed/ops/24/reloc | boolean | false |
| 1631 | ./parsed/ops/24/size | integer | 2 |
| 1631 | ./parsed/ops/24/type | string | cjmp |
| 1631 | ./parsed/ops/24/type2_num | integer | 0 |
| 1631 | ./parsed/ops/24/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/25 | object | 14 |
| 1631 | ./parsed/ops/25/bytes | string | 31c0 |
| 1631 | ./parsed/ops/25/disasm | string | xor eax, eax |
| 1631 | ./parsed/ops/25/esil | string | eax,eax,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1631 | ./parsed/ops/25/family | string | cpu |
| 1631 | ./parsed/ops/25/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/25/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/25/offset | integer | 1009732 |
| 1631 | ./parsed/ops/25/opcode | string | xor eax, eax |
| 1631 | ./parsed/ops/25/refptr | boolean | false |
| 1631 | ./parsed/ops/25/reloc | boolean | false |
| 1631 | ./parsed/ops/25/size | integer | 2 |
| 1631 | ./parsed/ops/25/type | string | xor |
| 1631 | ./parsed/ops/25/type2_num | integer | 0 |
| 1631 | ./parsed/ops/25/type_num | integer | 28 |
| 1631 | ./parsed/ops/26 | object | 16 |
| 1631 | ./parsed/ops/26/bytes | string | e98a000000 |
| 1631 | ./parsed/ops/26/disasm | string | jmp 0xf68d5 |
| 1631 | ./parsed/ops/26/esil | string | 0x1e68d5,eip,= |
| 1631 | ./parsed/ops/26/family | string | cpu |
| 1631 | ./parsed/ops/26/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/26/fcn_last | integer | 1009880 |
| 1631 | ./parsed/ops/26/jump | integer | 1009877 |
| 1631 | ./parsed/ops/26/offset | integer | 1009734 |
| 1631 | ./parsed/ops/26/opcode | string | jmp 0xf68d5 |
| 1631 | ./parsed/ops/26/refptr | boolean | false |
| 1631 | ./parsed/ops/26/reloc | boolean | false |
| 1631 | ./parsed/ops/26/size | integer | 5 |
| 1631 | ./parsed/ops/26/type | string | jmp |
| 1631 | ./parsed/ops/26/type2_num | integer | 0 |
| 1631 | ./parsed/ops/26/type_num | integer | 1 |
| 1631 | ./parsed/ops/26/xrefs_from | array | 1 |
| 1631 | ./parsed/ops/26/xrefs_from/0 | object | 2 |
| 1631 | ./parsed/ops/26/xrefs_from/0/addr | integer | 1009877 |
| 1631 | ./parsed/ops/26/xrefs_from/0/type | string | CODE |
| 1631 | ./parsed/ops/27 | object | 15 |
| 1631 | ./parsed/ops/27/bytes | string | 803b2d |
| 1631 | ./parsed/ops/27/disasm | string | cmp byte [ebx], 0x2d |
| 1631 | ./parsed/ops/27/esil | string | 45,ebx,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,45,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/27/family | string | cpu |
| 1631 | ./parsed/ops/27/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/27/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/27/offset | integer | 1009740 |
| 1631 | ./parsed/ops/27/opcode | string | cmp byte [ebx], 0x2d |
| 1631 | ./parsed/ops/27/refptr | boolean | true |
| 1631 | ./parsed/ops/27/reloc | boolean | false |
| 1631 | ./parsed/ops/27/size | integer | 3 |
| 1631 | ./parsed/ops/27/type | string | cmp |
| 1631 | ./parsed/ops/27/type2_num | integer | 0 |
| 1631 | ./parsed/ops/27/type_num | integer | 15 |
| 1631 | ./parsed/ops/27/val | integer | 45 |
| 1631 | ./parsed/ops/28 | object | 16 |
| 1631 | ./parsed/ops/28/bytes | string | 754f |
| 1631 | ./parsed/ops/28/disasm | string | jnz 0xf68a0 |
| 1631 | ./parsed/ops/28/esil | string | zf,!,?{,1009824,eip,=,} |
| 1631 | ./parsed/ops/28/fail | integer | 1009745 |
| 1631 | ./parsed/ops/28/family | string | cpu |
| 1631 | ./parsed/ops/28/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/28/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/28/jump | integer | 1009824 |
| 1631 | ./parsed/ops/28/offset | integer | 1009743 |
| 1631 | ./parsed/ops/28/opcode | string | jnz 0xf68a0 |
| 1631 | ./parsed/ops/28/refptr | boolean | false |
| 1631 | ./parsed/ops/28/reloc | boolean | false |
| 1631 | ./parsed/ops/28/size | integer | 2 |
| 1631 | ./parsed/ops/28/type | string | cjmp |
| 1631 | ./parsed/ops/28/type2_num | integer | 0 |
| 1631 | ./parsed/ops/28/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/29 | object | 14 |
| 1631 | ./parsed/ops/29/bytes | string | 8a4b01 |
| 1631 | ./parsed/ops/29/disasm | string | mov cl, byte [ebx+0x01] |
| 1631 | ./parsed/ops/29/esil | string | 0x1,ebx,+,[1],cl,= |
| 1631 | ./parsed/ops/29/family | string | cpu |
| 1631 | ./parsed/ops/29/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/29/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/29/offset | integer | 1009745 |
| 1631 | ./parsed/ops/29/opcode | string | mov cl, byte [ebx+0x01] |
| 1631 | ./parsed/ops/29/refptr | boolean | true |
| 1631 | ./parsed/ops/29/reloc | boolean | false |
| 1631 | ./parsed/ops/29/size | integer | 3 |
| 1631 | ./parsed/ops/29/type | string | mov |
| 1631 | ./parsed/ops/29/type2_num | integer | 0 |
| 1631 | ./parsed/ops/29/type_num | integer | 9 |
| 1631 | ./parsed/ops/30 | object | 14 |
| 1631 | ./parsed/ops/30/bytes | string | 84c9 |
| 1631 | ./parsed/ops/30/disasm | string | test cl, cl |
| 1631 | ./parsed/ops/30/esil | string | 0,cl,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1631 | ./parsed/ops/30/family | string | cpu |
| 1631 | ./parsed/ops/30/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/30/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/30/offset | integer | 1009748 |
| 1631 | ./parsed/ops/30/opcode | string | test cl, cl |
| 1631 | ./parsed/ops/30/refptr | boolean | false |
| 1631 | ./parsed/ops/30/reloc | boolean | false |
| 1631 | ./parsed/ops/30/size | integer | 2 |
| 1631 | ./parsed/ops/30/type | string | acmp |
| 1631 | ./parsed/ops/30/type2_num | integer | 0 |
| 1631 | ./parsed/ops/30/type_num | integer | 16 |
| 1631 | ./parsed/ops/31 | object | 16 |
| 1631 | ./parsed/ops/31/bytes | string | 7448 |
| 1631 | ./parsed/ops/31/disasm | string | jz 0xf68a0 |
| 1631 | ./parsed/ops/31/esil | string | zf,?{,1009824,eip,=,} |
| 1631 | ./parsed/ops/31/fail | integer | 1009752 |
| 1631 | ./parsed/ops/31/family | string | cpu |
| 1631 | ./parsed/ops/31/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/31/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/31/jump | integer | 1009824 |
| 1631 | ./parsed/ops/31/offset | integer | 1009750 |
| 1631 | ./parsed/ops/31/opcode | string | jz 0xf68a0 |
| 1631 | ./parsed/ops/31/refptr | boolean | false |
| 1631 | ./parsed/ops/31/reloc | boolean | false |
| 1631 | ./parsed/ops/31/size | integer | 2 |
| 1631 | ./parsed/ops/31/type | string | cjmp |
| 1631 | ./parsed/ops/31/type2_num | integer | 0 |
| 1631 | ./parsed/ops/31/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/32 | object | 16 |
| 1631 | ./parsed/ops/32/bytes | string | 80f95d |
| 1631 | ./parsed/ops/32/disasm | string | cmp cl, 0x5d |
| 1631 | ./parsed/ops/32/esil | string | 93,cl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,93,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/32/family | string | cpu |
| 1631 | ./parsed/ops/32/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/32/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/32/offset | integer | 1009752 |
| 1631 | ./parsed/ops/32/opcode | string | cmp cl, 0x5d |
| 1631 | ./parsed/ops/32/ptr | integer | 93 |
| 1631 | ./parsed/ops/32/refptr | boolean | false |
| 1631 | ./parsed/ops/32/reloc | boolean | false |
| 1631 | ./parsed/ops/32/size | integer | 3 |
| 1631 | ./parsed/ops/32/type | string | cmp |
| 1631 | ./parsed/ops/32/type2_num | integer | 0 |
| 1631 | ./parsed/ops/32/type_num | integer | 15 |
| 1631 | ./parsed/ops/32/val | integer | 93 |
| 1631 | ./parsed/ops/33 | object | 16 |
| 1631 | ./parsed/ops/33/bytes | string | 7443 |
| 1631 | ./parsed/ops/33/disasm | string | jz 0xf68a0 |
| 1631 | ./parsed/ops/33/esil | string | zf,?{,1009824,eip,=,} |
| 1631 | ./parsed/ops/33/fail | integer | 1009757 |
| 1631 | ./parsed/ops/33/family | string | cpu |
| 1631 | ./parsed/ops/33/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/33/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/33/jump | integer | 1009824 |
| 1631 | ./parsed/ops/33/offset | integer | 1009755 |
| 1631 | ./parsed/ops/33/opcode | string | jz 0xf68a0 |
| 1631 | ./parsed/ops/33/refptr | boolean | false |
| 1631 | ./parsed/ops/33/reloc | boolean | false |
| 1631 | ./parsed/ops/33/size | integer | 2 |
| 1631 | ./parsed/ops/33/type | string | cjmp |
| 1631 | ./parsed/ops/33/type2_num | integer | 0 |
| 1631 | ./parsed/ops/33/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/34 | object | 14 |
| 1631 | ./parsed/ops/34/bytes | string | 3845fc |
| 1631 | ./parsed/ops/34/disasm | string | cmp byte [var_8h], al |
| 1631 | ./parsed/ops/34/esil | string | al,0x4,ebp,-,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,al,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/34/family | string | cpu |
| 1631 | ./parsed/ops/34/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/34/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/34/offset | integer | 1009757 |
| 1631 | ./parsed/ops/34/opcode | string | cmp byte [ebp-0x04], al |
| 1631 | ./parsed/ops/34/refptr | boolean | true |
| 1631 | ./parsed/ops/34/reloc | boolean | false |
| 1631 | ./parsed/ops/34/size | integer | 3 |
| 1631 | ./parsed/ops/34/type | string | cmp |
| 1631 | ./parsed/ops/34/type2_num | integer | 0 |
| 1631 | ./parsed/ops/34/type_num | integer | 268435471 |
| 1631 | ./parsed/ops/35 | object | 16 |
| 1631 | ./parsed/ops/35/bytes | string | 7c0a |
| 1631 | ./parsed/ops/35/disasm | string | jl 0xf686c |
| 1631 | ./parsed/ops/35/esil | string | of,sf,^,?{,1009772,eip,=,} |
| 1631 | ./parsed/ops/35/fail | integer | 1009762 |
| 1631 | ./parsed/ops/35/family | string | cpu |
| 1631 | ./parsed/ops/35/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/35/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/35/jump | integer | 1009772 |
| 1631 | ./parsed/ops/35/offset | integer | 1009760 |
| 1631 | ./parsed/ops/35/opcode | string | jl 0xf686c |
| 1631 | ./parsed/ops/35/refptr | boolean | false |
| 1631 | ./parsed/ops/35/reloc | boolean | false |
| 1631 | ./parsed/ops/35/size | integer | 2 |
| 1631 | ./parsed/ops/35/type | string | cjmp |
| 1631 | ./parsed/ops/35/type2_num | integer | 0 |
| 1631 | ./parsed/ops/35/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/36 | object | 14 |
| 1631 | ./parsed/ops/36/bytes | string | 384dfc |
| 1631 | ./parsed/ops/36/disasm | string | cmp byte [var_8h], cl |
| 1631 | ./parsed/ops/36/esil | string | cl,0x4,ebp,-,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,cl,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/36/family | string | cpu |
| 1631 | ./parsed/ops/36/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/36/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/36/offset | integer | 1009762 |
| 1631 | ./parsed/ops/36/opcode | string | cmp byte [ebp-0x04], cl |
| 1631 | ./parsed/ops/36/refptr | boolean | true |
| 1631 | ./parsed/ops/36/reloc | boolean | false |
| 1631 | ./parsed/ops/36/size | integer | 3 |
| 1631 | ./parsed/ops/36/type | string | cmp |
| 1631 | ./parsed/ops/36/type2_num | integer | 0 |
| 1631 | ./parsed/ops/36/type_num | integer | 268435471 |
| 1631 | ./parsed/ops/37 | object | 16 |
| 1631 | ./parsed/ops/37/bytes | string | 7f05 |
| 1631 | ./parsed/ops/37/disasm | string | jnle 0xf686c |
| 1631 | ./parsed/ops/37/esil | string | sf,of,!,^,zf,!,&,?{,1009772,eip,=,} |
| 1631 | ./parsed/ops/37/fail | integer | 1009767 |
| 1631 | ./parsed/ops/37/family | string | cpu |
| 1631 | ./parsed/ops/37/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/37/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/37/jump | integer | 1009772 |
| 1631 | ./parsed/ops/37/offset | integer | 1009765 |
| 1631 | ./parsed/ops/37/opcode | string | jnle 0xf686c |
| 1631 | ./parsed/ops/37/refptr | boolean | false |
| 1631 | ./parsed/ops/37/reloc | boolean | false |
| 1631 | ./parsed/ops/37/size | integer | 2 |
| 1631 | ./parsed/ops/37/type | string | cjmp |
| 1631 | ./parsed/ops/37/type2_num | integer | 0 |
| 1631 | ./parsed/ops/37/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/38 | object | 15 |
| 1631 | ./parsed/ops/38/bytes | string | be01000000 |
| 1631 | ./parsed/ops/38/disasm | string | mov esi, 0x01 |
| 1631 | ./parsed/ops/38/esil | string | 1,esi,= |
| 1631 | ./parsed/ops/38/family | string | cpu |
| 1631 | ./parsed/ops/38/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/38/fcn_last | integer | 1009880 |
| 1631 | ./parsed/ops/38/offset | integer | 1009767 |
| 1631 | ./parsed/ops/38/opcode | string | mov esi, 0x01 |
| 1631 | ./parsed/ops/38/refptr | boolean | false |
| 1631 | ./parsed/ops/38/reloc | boolean | false |
| 1631 | ./parsed/ops/38/size | integer | 5 |
| 1631 | ./parsed/ops/38/type | string | mov |
| 1631 | ./parsed/ops/38/type2_num | integer | 0 |
| 1631 | ./parsed/ops/38/type_num | integer | 9 |
| 1631 | ./parsed/ops/38/val | integer | 1 |
| 1631 | ./parsed/ops/39 | object | 15 |
| 1631 | ./parsed/ops/39/bytes | string | 837d1000 |
| 1631 | ./parsed/ops/39/disasm | string | cmp dword [arg_ch], 0x00 |
| 1631 | ./parsed/ops/39/esil | string | 0,0x10,ebp,+,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/39/family | string | cpu |
| 1631 | ./parsed/ops/39/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/39/fcn_last | integer | 1009881 |
| 1631 | ./parsed/ops/39/offset | integer | 1009772 |
| 1631 | ./parsed/ops/39/opcode | string | cmp dword [ebp+0x10], 0x00 |
| 1631 | ./parsed/ops/39/refptr | boolean | true |
| 1631 | ./parsed/ops/39/reloc | boolean | false |
| 1631 | ./parsed/ops/39/size | integer | 4 |
| 1631 | ./parsed/ops/39/type | string | cmp |
| 1631 | ./parsed/ops/39/type2_num | integer | 0 |
| 1631 | ./parsed/ops/39/type_num | integer | 268435471 |
| 1631 | ./parsed/ops/39/val | integer | 0 |
| 1631 | ./parsed/ops/40 | object | 16 |
| 1631 | ./parsed/ops/40/bytes | string | 7426 |
| 1631 | ./parsed/ops/40/disasm | string | jz 0xf6898 |
| 1631 | ./parsed/ops/40/esil | string | zf,?{,1009816,eip,=,} |
| 1631 | ./parsed/ops/40/fail | integer | 1009778 |
| 1631 | ./parsed/ops/40/family | string | cpu |
| 1631 | ./parsed/ops/40/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/40/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/40/jump | integer | 1009816 |
| 1631 | ./parsed/ops/40/offset | integer | 1009776 |
| 1631 | ./parsed/ops/40/opcode | string | jz 0xf6898 |
| 1631 | ./parsed/ops/40/refptr | boolean | false |
| 1631 | ./parsed/ops/40/reloc | boolean | false |
| 1631 | ./parsed/ops/40/size | integer | 2 |
| 1631 | ./parsed/ops/40/type | string | cjmp |
| 1631 | ./parsed/ops/40/type2_num | integer | 0 |
| 1631 | ./parsed/ops/40/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/41 | object | 16 |
| 1631 | ./parsed/ops/41/bytes | string | 25ff000000 |
| 1631 | ./parsed/ops/41/disasm | string | and eax, 0xff |
| 1631 | ./parsed/ops/41/esil | string | 255,eax,&=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1631 | ./parsed/ops/41/family | string | cpu |
| 1631 | ./parsed/ops/41/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/41/fcn_last | integer | 1009880 |
| 1631 | ./parsed/ops/41/offset | integer | 1009778 |
| 1631 | ./parsed/ops/41/opcode | string | and eax, 0xff |
| 1631 | ./parsed/ops/41/ptr | integer | 255 |
| 1631 | ./parsed/ops/41/refptr | boolean | false |
| 1631 | ./parsed/ops/41/reloc | boolean | false |
| 1631 | ./parsed/ops/41/size | integer | 5 |
| 1631 | ./parsed/ops/41/type | string | and |
| 1631 | ./parsed/ops/41/type2_num | integer | 0 |
| 1631 | ./parsed/ops/41/type_num | integer | 27 |
| 1631 | ./parsed/ops/41/val | integer | 255 |
| 1631 | ./parsed/ops/42 | object | 14 |
| 1631 | ./parsed/ops/42/bytes | string | 8a9731cc1700 |
| 1631 | ./parsed/ops/42/disasm | string | mov dl, byte [edi+0x17cc31] |
| 1631 | ./parsed/ops/42/esil | string | 0x17cc31,edi,+,[1],dl,= |
| 1631 | ./parsed/ops/42/family | string | cpu |
| 1631 | ./parsed/ops/42/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/42/fcn_last | integer | 1009879 |
| 1631 | ./parsed/ops/42/offset | integer | 1009783 |
| 1631 | ./parsed/ops/42/opcode | string | mov dl, byte [edi+0x17cc31] |
| 1631 | ./parsed/ops/42/refptr | boolean | true |
| 1631 | ./parsed/ops/42/reloc | boolean | false |
| 1631 | ./parsed/ops/42/size | integer | 6 |
| 1631 | ./parsed/ops/42/type | string | mov |
| 1631 | ./parsed/ops/42/type2_num | integer | 0 |
| 1631 | ./parsed/ops/42/type_num | integer | 9 |
| 1631 | ./parsed/ops/43 | object | 14 |
| 1631 | ./parsed/ops/43/bytes | string | 8855f4 |
| 1631 | ./parsed/ops/43/disasm | string | mov byte [var_10h], dl |
| 1631 | ./parsed/ops/43/esil | string | dl,0xc,ebp,-,=[1] |
| 1631 | ./parsed/ops/43/family | string | cpu |
| 1631 | ./parsed/ops/43/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/43/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/43/offset | integer | 1009789 |
| 1631 | ./parsed/ops/43/opcode | string | mov byte [ebp-0x0c], dl |
| 1631 | ./parsed/ops/43/refptr | boolean | true |
| 1631 | ./parsed/ops/43/reloc | boolean | false |
| 1631 | ./parsed/ops/43/size | integer | 3 |
| 1631 | ./parsed/ops/43/type | string | mov |
| 1631 | ./parsed/ops/43/type2_num | integer | 0 |
| 1631 | ./parsed/ops/43/type_num | integer | 268435465 |
| 1631 | ./parsed/ops/44 | object | 14 |
| 1631 | ./parsed/ops/44/bytes | string | 389031cc1700 |
| 1631 | ./parsed/ops/44/disasm | string | cmp byte [eax+0x17cc31], dl |
| 1631 | ./parsed/ops/44/esil | string | dl,0x17cc31,eax,+,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,dl,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/44/family | string | cpu |
| 1631 | ./parsed/ops/44/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/44/fcn_last | integer | 1009879 |
| 1631 | ./parsed/ops/44/offset | integer | 1009792 |
| 1631 | ./parsed/ops/44/opcode | string | cmp byte [eax+0x17cc31], dl |
| 1631 | ./parsed/ops/44/refptr | boolean | true |
| 1631 | ./parsed/ops/44/reloc | boolean | false |
| 1631 | ./parsed/ops/44/size | integer | 6 |
| 1631 | ./parsed/ops/44/type | string | cmp |
| 1631 | ./parsed/ops/44/type2_num | integer | 0 |
| 1631 | ./parsed/ops/44/type_num | integer | 15 |
| 1631 | ./parsed/ops/45 | object | 16 |
| 1631 | ./parsed/ops/45/bytes | string | 7710 |
| 1631 | ./parsed/ops/45/disasm | string | jnbe 0xf6898 |
| 1631 | ./parsed/ops/45/esil | string | cf,zf,\|,!,?{,1009816,eip,=,} |
| 1631 | ./parsed/ops/45/fail | integer | 1009800 |
| 1631 | ./parsed/ops/45/family | string | cpu |
| 1631 | ./parsed/ops/45/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/45/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/45/jump | integer | 1009816 |
| 1631 | ./parsed/ops/45/offset | integer | 1009798 |
| 1631 | ./parsed/ops/45/opcode | string | jnbe 0xf6898 |
| 1631 | ./parsed/ops/45/refptr | boolean | false |
| 1631 | ./parsed/ops/45/reloc | boolean | false |
| 1631 | ./parsed/ops/45/size | integer | 2 |
| 1631 | ./parsed/ops/45/type | string | cjmp |
| 1631 | ./parsed/ops/45/type2_num | integer | 0 |
| 1631 | ./parsed/ops/45/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/46 | object | 14 |
| 1631 | ./parsed/ops/46/bytes | string | 0fb6c1 |
| 1631 | ./parsed/ops/46/disasm | string | movzx eax, cl |
| 1631 | ./parsed/ops/46/esil | string | cl,eax,= |
| 1631 | ./parsed/ops/46/family | string | cpu |
| 1631 | ./parsed/ops/46/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/46/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/46/offset | integer | 1009800 |
| 1631 | ./parsed/ops/46/opcode | string | movzx eax, cl |
| 1631 | ./parsed/ops/46/refptr | boolean | false |
| 1631 | ./parsed/ops/46/reloc | boolean | false |
| 1631 | ./parsed/ops/46/size | integer | 3 |
| 1631 | ./parsed/ops/46/type | string | mov |
| 1631 | ./parsed/ops/46/type2_num | integer | 0 |
| 1631 | ./parsed/ops/46/type_num | integer | 9 |
| 1631 | ./parsed/ops/47 | object | 14 |
| 1631 | ./parsed/ops/47/bytes | string | 389031cc1700 |
| 1631 | ./parsed/ops/47/disasm | string | cmp byte [eax+0x17cc31], dl |
| 1631 | ./parsed/ops/47/esil | string | dl,0x17cc31,eax,+,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,dl,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/47/family | string | cpu |
| 1631 | ./parsed/ops/47/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/47/fcn_last | integer | 1009879 |
| 1631 | ./parsed/ops/47/offset | integer | 1009803 |
| 1631 | ./parsed/ops/47/opcode | string | cmp byte [eax+0x17cc31], dl |
| 1631 | ./parsed/ops/47/refptr | boolean | true |
| 1631 | ./parsed/ops/47/reloc | boolean | false |
| 1631 | ./parsed/ops/47/size | integer | 6 |
| 1631 | ./parsed/ops/47/type | string | cmp |
| 1631 | ./parsed/ops/47/type2_num | integer | 0 |
| 1631 | ./parsed/ops/47/type_num | integer | 15 |
| 1631 | ./parsed/ops/48 | object | 16 |
| 1631 | ./parsed/ops/48/bytes | string | 7205 |
| 1631 | ./parsed/ops/48/disasm | string | jb 0xf6898 |
| 1631 | ./parsed/ops/48/esil | string | cf,?{,1009816,eip,=,} |
| 1631 | ./parsed/ops/48/fail | integer | 1009811 |
| 1631 | ./parsed/ops/48/family | string | cpu |
| 1631 | ./parsed/ops/48/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/48/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/48/jump | integer | 1009816 |
| 1631 | ./parsed/ops/48/offset | integer | 1009809 |
| 1631 | ./parsed/ops/48/opcode | string | jb 0xf6898 |
| 1631 | ./parsed/ops/48/refptr | boolean | false |
| 1631 | ./parsed/ops/48/reloc | boolean | false |
| 1631 | ./parsed/ops/48/size | integer | 2 |
| 1631 | ./parsed/ops/48/type | string | cjmp |
| 1631 | ./parsed/ops/48/type2_num | integer | 0 |
| 1631 | ./parsed/ops/48/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/49 | object | 15 |
| 1631 | ./parsed/ops/49/bytes | string | be01000000 |
| 1631 | ./parsed/ops/49/disasm | string | mov esi, 0x01 |
| 1631 | ./parsed/ops/49/esil | string | 1,esi,= |
| 1631 | ./parsed/ops/49/family | string | cpu |
| 1631 | ./parsed/ops/49/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/49/fcn_last | integer | 1009880 |
| 1631 | ./parsed/ops/49/offset | integer | 1009811 |
| 1631 | ./parsed/ops/49/opcode | string | mov esi, 0x01 |
| 1631 | ./parsed/ops/49/refptr | boolean | false |
| 1631 | ./parsed/ops/49/reloc | boolean | false |
| 1631 | ./parsed/ops/49/size | integer | 5 |
| 1631 | ./parsed/ops/49/type | string | mov |
| 1631 | ./parsed/ops/49/type2_num | integer | 0 |
| 1631 | ./parsed/ops/49/type_num | integer | 9 |
| 1631 | ./parsed/ops/49/val | integer | 1 |
| 1631 | ./parsed/ops/50 | object | 15 |
| 1631 | ./parsed/ops/50/bytes | string | 83c302 |
| 1631 | ./parsed/ops/50/disasm | string | add ebx, 0x02 |
| 1631 | ./parsed/ops/50/esil | string | 2,ebx,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1631 | ./parsed/ops/50/family | string | cpu |
| 1631 | ./parsed/ops/50/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/50/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/50/offset | integer | 1009816 |
| 1631 | ./parsed/ops/50/opcode | string | add ebx, 0x02 |
| 1631 | ./parsed/ops/50/refptr | boolean | false |
| 1631 | ./parsed/ops/50/reloc | boolean | false |
| 1631 | ./parsed/ops/50/size | integer | 3 |
| 1631 | ./parsed/ops/50/type | string | add |
| 1631 | ./parsed/ops/50/type2_num | integer | 0 |
| 1631 | ./parsed/ops/50/type_num | integer | 17 |
| 1631 | ./parsed/ops/50/val | integer | 2 |
| 1631 | ./parsed/ops/51 | object | 16 |
| 1631 | ./parsed/ops/51/bytes | string | eb24 |
| 1631 | ./parsed/ops/51/disasm | string | jmp 0xf68c1 |
| 1631 | ./parsed/ops/51/esil | string | 0x1e68c1,eip,= |
| 1631 | ./parsed/ops/51/family | string | cpu |
| 1631 | ./parsed/ops/51/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/51/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/51/jump | integer | 1009857 |
| 1631 | ./parsed/ops/51/offset | integer | 1009819 |
| 1631 | ./parsed/ops/51/opcode | string | jmp 0xf68c1 |
| 1631 | ./parsed/ops/51/refptr | boolean | false |
| 1631 | ./parsed/ops/51/reloc | boolean | false |
| 1631 | ./parsed/ops/51/size | integer | 2 |
| 1631 | ./parsed/ops/51/type | string | jmp |
| 1631 | ./parsed/ops/51/type2_num | integer | 0 |
| 1631 | ./parsed/ops/51/type_num | integer | 1 |
| 1631 | ./parsed/ops/51/xrefs_from | array | 1 |
| 1631 | ./parsed/ops/51/xrefs_from/0 | object | 2 |
| 1631 | ./parsed/ops/51/xrefs_from/0/addr | integer | 1009857 |
| 1631 | ./parsed/ops/51/xrefs_from/0/type | string | CODE |
| 1631 | ./parsed/ops/52 | object | 14 |
| 1631 | ./parsed/ops/52/bytes | string | 3845fc |
| 1631 | ./parsed/ops/52/disasm | string | cmp byte [var_8h], al |
| 1631 | ./parsed/ops/52/esil | string | al,0x4,ebp,-,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,al,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/52/family | string | cpu |
| 1631 | ./parsed/ops/52/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/52/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/52/offset | integer | 1009824 |
| 1631 | ./parsed/ops/52/opcode | string | cmp byte [ebp-0x04], al |
| 1631 | ./parsed/ops/52/refptr | boolean | true |
| 1631 | ./parsed/ops/52/reloc | boolean | false |
| 1631 | ./parsed/ops/52/size | integer | 3 |
| 1631 | ./parsed/ops/52/type | string | cmp |
| 1631 | ./parsed/ops/52/type2_num | integer | 0 |
| 1631 | ./parsed/ops/52/type_num | integer | 268435471 |
| 1631 | ./parsed/ops/53 | object | 16 |
| 1631 | ./parsed/ops/53/bytes | string | 7417 |
| 1631 | ./parsed/ops/53/disasm | string | jz 0xf68bc |
| 1631 | ./parsed/ops/53/esil | string | zf,?{,1009852,eip,=,} |
| 1631 | ./parsed/ops/53/fail | integer | 1009829 |
| 1631 | ./parsed/ops/53/family | string | cpu |
| 1631 | ./parsed/ops/53/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/53/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/53/jump | integer | 1009852 |
| 1631 | ./parsed/ops/53/offset | integer | 1009827 |
| 1631 | ./parsed/ops/53/opcode | string | jz 0xf68bc |
| 1631 | ./parsed/ops/53/refptr | boolean | false |
| 1631 | ./parsed/ops/53/reloc | boolean | false |
| 1631 | ./parsed/ops/53/size | integer | 2 |
| 1631 | ./parsed/ops/53/type | string | cjmp |
| 1631 | ./parsed/ops/53/type2_num | integer | 0 |
| 1631 | ./parsed/ops/53/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/54 | object | 15 |
| 1631 | ./parsed/ops/54/bytes | string | 837d1000 |
| 1631 | ./parsed/ops/54/disasm | string | cmp dword [arg_ch], 0x00 |
| 1631 | ./parsed/ops/54/esil | string | 0,0x10,ebp,+,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/54/family | string | cpu |
| 1631 | ./parsed/ops/54/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/54/fcn_last | integer | 1009881 |
| 1631 | ./parsed/ops/54/offset | integer | 1009829 |
| 1631 | ./parsed/ops/54/opcode | string | cmp dword [ebp+0x10], 0x00 |
| 1631 | ./parsed/ops/54/refptr | boolean | true |
| 1631 | ./parsed/ops/54/reloc | boolean | false |
| 1631 | ./parsed/ops/54/size | integer | 4 |
| 1631 | ./parsed/ops/54/type | string | cmp |
| 1631 | ./parsed/ops/54/type2_num | integer | 0 |
| 1631 | ./parsed/ops/54/type_num | integer | 268435471 |
| 1631 | ./parsed/ops/54/val | integer | 0 |
| 1631 | ./parsed/ops/55 | object | 16 |
| 1631 | ./parsed/ops/55/bytes | string | 7416 |
| 1631 | ./parsed/ops/55/disasm | string | jz 0xf68c1 |
| 1631 | ./parsed/ops/55/esil | string | zf,?{,1009857,eip,=,} |
| 1631 | ./parsed/ops/55/fail | integer | 1009835 |
| 1631 | ./parsed/ops/55/family | string | cpu |
| 1631 | ./parsed/ops/55/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/55/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/55/jump | integer | 1009857 |
| 1631 | ./parsed/ops/55/offset | integer | 1009833 |
| 1631 | ./parsed/ops/55/opcode | string | jz 0xf68c1 |
| 1631 | ./parsed/ops/55/refptr | boolean | false |
| 1631 | ./parsed/ops/55/reloc | boolean | false |
| 1631 | ./parsed/ops/55/size | integer | 2 |
| 1631 | ./parsed/ops/55/type | string | cjmp |
| 1631 | ./parsed/ops/55/type2_num | integer | 0 |
| 1631 | ./parsed/ops/55/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/56 | object | 14 |
| 1631 | ./parsed/ops/56/bytes | string | 0fb6d0 |
| 1631 | ./parsed/ops/56/disasm | string | movzx edx, al |
| 1631 | ./parsed/ops/56/esil | string | al,edx,= |
| 1631 | ./parsed/ops/56/family | string | cpu |
| 1631 | ./parsed/ops/56/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/56/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/56/offset | integer | 1009835 |
| 1631 | ./parsed/ops/56/opcode | string | movzx edx, al |
| 1631 | ./parsed/ops/56/refptr | boolean | false |
| 1631 | ./parsed/ops/56/reloc | boolean | false |
| 1631 | ./parsed/ops/56/size | integer | 3 |
| 1631 | ./parsed/ops/56/type | string | mov |
| 1631 | ./parsed/ops/56/type2_num | integer | 0 |
| 1631 | ./parsed/ops/56/type_num | integer | 9 |
| 1631 | ./parsed/ops/57 | object | 14 |
| 1631 | ./parsed/ops/57/bytes | string | 8a8731cc1700 |
| 1631 | ./parsed/ops/57/disasm | string | mov al, byte [edi+0x17cc31] |
| 1631 | ./parsed/ops/57/esil | string | 0x17cc31,edi,+,[1],al,= |
| 1631 | ./parsed/ops/57/family | string | cpu |
| 1631 | ./parsed/ops/57/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/57/fcn_last | integer | 1009879 |
| 1631 | ./parsed/ops/57/offset | integer | 1009838 |
| 1631 | ./parsed/ops/57/opcode | string | mov al, byte [edi+0x17cc31] |
| 1631 | ./parsed/ops/57/refptr | boolean | true |
| 1631 | ./parsed/ops/57/reloc | boolean | false |
| 1631 | ./parsed/ops/57/size | integer | 6 |
| 1631 | ./parsed/ops/57/type | string | mov |
| 1631 | ./parsed/ops/57/type2_num | integer | 0 |
| 1631 | ./parsed/ops/57/type_num | integer | 9 |
| 1631 | ./parsed/ops/58 | object | 14 |
| 1631 | ./parsed/ops/58/bytes | string | 388231cc1700 |
| 1631 | ./parsed/ops/58/disasm | string | cmp byte [edx+0x17cc31], al |
| 1631 | ./parsed/ops/58/esil | string | al,0x17cc31,edx,+,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,al,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/58/family | string | cpu |
| 1631 | ./parsed/ops/58/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/58/fcn_last | integer | 1009879 |
| 1631 | ./parsed/ops/58/offset | integer | 1009844 |
| 1631 | ./parsed/ops/58/opcode | string | cmp byte [edx+0x17cc31], al |
| 1631 | ./parsed/ops/58/refptr | boolean | true |
| 1631 | ./parsed/ops/58/reloc | boolean | false |
| 1631 | ./parsed/ops/58/size | integer | 6 |
| 1631 | ./parsed/ops/58/type | string | cmp |
| 1631 | ./parsed/ops/58/type2_num | integer | 0 |
| 1631 | ./parsed/ops/58/type_num | integer | 15 |
| 1631 | ./parsed/ops/59 | object | 16 |
| 1631 | ./parsed/ops/59/bytes | string | 7505 |
| 1631 | ./parsed/ops/59/disasm | string | jnz 0xf68c1 |
| 1631 | ./parsed/ops/59/esil | string | zf,!,?{,1009857,eip,=,} |
| 1631 | ./parsed/ops/59/fail | integer | 1009852 |
| 1631 | ./parsed/ops/59/family | string | cpu |
| 1631 | ./parsed/ops/59/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/59/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/59/jump | integer | 1009857 |
| 1631 | ./parsed/ops/59/offset | integer | 1009850 |
| 1631 | ./parsed/ops/59/opcode | string | jnz 0xf68c1 |
| 1631 | ./parsed/ops/59/refptr | boolean | false |
| 1631 | ./parsed/ops/59/reloc | boolean | false |
| 1631 | ./parsed/ops/59/size | integer | 2 |
| 1631 | ./parsed/ops/59/type | string | cjmp |
| 1631 | ./parsed/ops/59/type2_num | integer | 0 |
| 1631 | ./parsed/ops/59/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/60 | object | 15 |
| 1631 | ./parsed/ops/60/bytes | string | be01000000 |
| 1631 | ./parsed/ops/60/disasm | string | mov esi, 0x01 |
| 1631 | ./parsed/ops/60/esil | string | 1,esi,= |
| 1631 | ./parsed/ops/60/family | string | cpu |
| 1631 | ./parsed/ops/60/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/60/fcn_last | integer | 1009880 |
| 1631 | ./parsed/ops/60/offset | integer | 1009852 |
| 1631 | ./parsed/ops/60/opcode | string | mov esi, 0x01 |
| 1631 | ./parsed/ops/60/refptr | boolean | false |
| 1631 | ./parsed/ops/60/reloc | boolean | false |
| 1631 | ./parsed/ops/60/size | integer | 5 |
| 1631 | ./parsed/ops/60/type | string | mov |
| 1631 | ./parsed/ops/60/type2_num | integer | 0 |
| 1631 | ./parsed/ops/60/type_num | integer | 9 |
| 1631 | ./parsed/ops/60/val | integer | 1 |
| 1631 | ./parsed/ops/61 | object | 15 |
| 1631 | ./parsed/ops/61/bytes | string | 8a03 |
| 1631 | ./parsed/ops/61/disasm | string | mov al, byte [ebx] |
| 1631 | ./parsed/ops/61/esil | string | ebx,[1],al,= |
| 1631 | ./parsed/ops/61/family | string | cpu |
| 1631 | ./parsed/ops/61/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/61/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/61/offset | integer | 1009857 |
| 1631 | ./parsed/ops/61/opcode | string | mov al, byte [ebx] |
| 1631 | ./parsed/ops/61/refptr | boolean | true |
| 1631 | ./parsed/ops/61/reloc | boolean | false |
| 1631 | ./parsed/ops/61/size | integer | 2 |
| 1631 | ./parsed/ops/61/type | string | mov |
| 1631 | ./parsed/ops/61/type2_num | integer | 0 |
| 1631 | ./parsed/ops/61/type_num | integer | 9 |
| 1631 | ./parsed/ops/61/xrefs_to | array | 1 |
| 1631 | ./parsed/ops/61/xrefs_to/0 | object | 2 |
| 1631 | ./parsed/ops/61/xrefs_to/0/addr | integer | 1009819 |
| 1631 | ./parsed/ops/61/xrefs_to/0/type | string | CODE |
| 1631 | ./parsed/ops/62 | object | 15 |
| 1631 | ./parsed/ops/62/bytes | string | 43 |
| 1631 | ./parsed/ops/62/disasm | string | inc ebx |
| 1631 | ./parsed/ops/62/esil | string | ebx,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1631 | ./parsed/ops/62/family | string | cpu |
| 1631 | ./parsed/ops/62/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/62/fcn_last | integer | 1009884 |
| 1631 | ./parsed/ops/62/offset | integer | 1009859 |
| 1631 | ./parsed/ops/62/opcode | string | inc ebx |
| 1631 | ./parsed/ops/62/refptr | boolean | false |
| 1631 | ./parsed/ops/62/reloc | boolean | false |
| 1631 | ./parsed/ops/62/size | integer | 1 |
| 1631 | ./parsed/ops/62/type | string | add |
| 1631 | ./parsed/ops/62/type2_num | integer | 0 |
| 1631 | ./parsed/ops/62/type_num | integer | 17 |
| 1631 | ./parsed/ops/62/val | integer | 1 |
| 1631 | ./parsed/ops/63 | object | 16 |
| 1631 | ./parsed/ops/63/bytes | string | 3c5d |
| 1631 | ./parsed/ops/63/disasm | string | cmp al, 0x5d |
| 1631 | ./parsed/ops/63/esil | string | 93,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,93,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/63/family | string | cpu |
| 1631 | ./parsed/ops/63/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/63/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/63/offset | integer | 1009860 |
| 1631 | ./parsed/ops/63/opcode | string | cmp al, 0x5d |
| 1631 | ./parsed/ops/63/ptr | integer | 93 |
| 1631 | ./parsed/ops/63/refptr | boolean | false |
| 1631 | ./parsed/ops/63/reloc | boolean | false |
| 1631 | ./parsed/ops/63/size | integer | 2 |
| 1631 | ./parsed/ops/63/type | string | cmp |
| 1631 | ./parsed/ops/63/type2_num | integer | 0 |
| 1631 | ./parsed/ops/63/type_num | integer | 15 |
| 1631 | ./parsed/ops/63/val | integer | 93 |
| 1631 | ./parsed/ops/64 | object | 16 |
| 1631 | ./parsed/ops/64/bytes | string | 0f8574ffffff |
| 1631 | ./parsed/ops/64/disasm | string | jnz 0xf6840 |
| 1631 | ./parsed/ops/64/esil | string | zf,!,?{,1009728,eip,=,} |
| 1631 | ./parsed/ops/64/fail | integer | 1009868 |
| 1631 | ./parsed/ops/64/family | string | cpu |
| 1631 | ./parsed/ops/64/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/64/fcn_last | integer | 1009879 |
| 1631 | ./parsed/ops/64/jump | integer | 1009728 |
| 1631 | ./parsed/ops/64/offset | integer | 1009862 |
| 1631 | ./parsed/ops/64/opcode | string | jnz 0xf6840 |
| 1631 | ./parsed/ops/64/refptr | boolean | false |
| 1631 | ./parsed/ops/64/reloc | boolean | false |
| 1631 | ./parsed/ops/64/size | integer | 6 |
| 1631 | ./parsed/ops/64/type | string | cjmp |
| 1631 | ./parsed/ops/64/type2_num | integer | 0 |
| 1631 | ./parsed/ops/64/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/65 | object | 14 |
| 1631 | ./parsed/ops/65/bytes | string | 31c0 |
| 1631 | ./parsed/ops/65/disasm | string | xor eax, eax |
| 1631 | ./parsed/ops/65/esil | string | eax,eax,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1631 | ./parsed/ops/65/family | string | cpu |
| 1631 | ./parsed/ops/65/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/65/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/65/offset | integer | 1009868 |
| 1631 | ./parsed/ops/65/opcode | string | xor eax, eax |
| 1631 | ./parsed/ops/65/refptr | boolean | false |
| 1631 | ./parsed/ops/65/reloc | boolean | false |
| 1631 | ./parsed/ops/65/size | integer | 2 |
| 1631 | ./parsed/ops/65/type | string | xor |
| 1631 | ./parsed/ops/65/type2_num | integer | 0 |
| 1631 | ./parsed/ops/65/type_num | integer | 28 |
| 1631 | ./parsed/ops/66 | object | 14 |
| 1631 | ./parsed/ops/66/bytes | string | 3975f8 |
| 1631 | ./parsed/ops/66/disasm | string | cmp dword [var_ch], esi |
| 1631 | ./parsed/ops/66/esil | string | esi,0x8,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,esi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1631 | ./parsed/ops/66/family | string | cpu |
| 1631 | ./parsed/ops/66/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/66/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/66/offset | integer | 1009870 |
| 1631 | ./parsed/ops/66/opcode | string | cmp dword [ebp-0x08], esi |
| 1631 | ./parsed/ops/66/refptr | boolean | true |
| 1631 | ./parsed/ops/66/reloc | boolean | false |
| 1631 | ./parsed/ops/66/size | integer | 3 |
| 1631 | ./parsed/ops/66/type | string | cmp |
| 1631 | ./parsed/ops/66/type2_num | integer | 0 |
| 1631 | ./parsed/ops/66/type_num | integer | 268435471 |
| 1631 | ./parsed/ops/67 | object | 16 |
| 1631 | ./parsed/ops/67/bytes | string | 7402 |
| 1631 | ./parsed/ops/67/disasm | string | jz 0xf68d5 |
| 1631 | ./parsed/ops/67/esil | string | zf,?{,1009877,eip,=,} |
| 1631 | ./parsed/ops/67/fail | integer | 1009875 |
| 1631 | ./parsed/ops/67/family | string | cpu |
| 1631 | ./parsed/ops/67/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/67/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/67/jump | integer | 1009877 |
| 1631 | ./parsed/ops/67/offset | integer | 1009873 |
| 1631 | ./parsed/ops/67/opcode | string | jz 0xf68d5 |
| 1631 | ./parsed/ops/67/refptr | boolean | false |
| 1631 | ./parsed/ops/67/reloc | boolean | false |
| 1631 | ./parsed/ops/67/size | integer | 2 |
| 1631 | ./parsed/ops/67/type | string | cjmp |
| 1631 | ./parsed/ops/67/type2_num | integer | 0 |
| 1631 | ./parsed/ops/67/type_num | integer | 2147483649 |
| 1631 | ./parsed/ops/68 | object | 14 |
| 1631 | ./parsed/ops/68/bytes | string | 89d8 |
| 1631 | ./parsed/ops/68/disasm | string | mov eax, ebx |
| 1631 | ./parsed/ops/68/esil | string | ebx,eax,= |
| 1631 | ./parsed/ops/68/family | string | cpu |
| 1631 | ./parsed/ops/68/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/68/fcn_last | integer | 1009883 |
| 1631 | ./parsed/ops/68/offset | integer | 1009875 |
| 1631 | ./parsed/ops/68/opcode | string | mov eax, ebx |
| 1631 | ./parsed/ops/68/refptr | boolean | false |
| 1631 | ./parsed/ops/68/reloc | boolean | false |
| 1631 | ./parsed/ops/68/size | integer | 2 |
| 1631 | ./parsed/ops/68/type | string | mov |
| 1631 | ./parsed/ops/68/type2_num | integer | 0 |
| 1631 | ./parsed/ops/68/type_num | integer | 9 |
| 1631 | ./parsed/ops/69 | object | 15 |
| 1631 | ./parsed/ops/69/bytes | string | 8d65e8 |
| 1631 | ./parsed/ops/69/disasm | string | lea esp, dword [var_1ch] |
| 1631 | ./parsed/ops/69/esil | string | 0x18,ebp,-,esp,= |
| 1631 | ./parsed/ops/69/family | string | cpu |
| 1631 | ./parsed/ops/69/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/69/fcn_last | integer | 1009882 |
| 1631 | ./parsed/ops/69/offset | integer | 1009877 |
| 1631 | ./parsed/ops/69/opcode | string | lea esp, dword [ebp-0x18] |
| 1631 | ./parsed/ops/69/refptr | boolean | true |
| 1631 | ./parsed/ops/69/reloc | boolean | false |
| 1631 | ./parsed/ops/69/size | integer | 3 |
| 1631 | ./parsed/ops/69/type | string | lea |
| 1631 | ./parsed/ops/69/type2_num | integer | 0 |
| 1631 | ./parsed/ops/69/type_num | integer | 33 |
| 1631 | ./parsed/ops/69/xrefs_to | array | 1 |
| 1631 | ./parsed/ops/69/xrefs_to/0 | object | 2 |
| 1631 | ./parsed/ops/69/xrefs_to/0/addr | integer | 1009734 |
| 1631 | ./parsed/ops/69/xrefs_to/0/type | string | CODE |
| 1631 | ./parsed/ops/70 | object | 14 |
| 1631 | ./parsed/ops/70/bytes | string | 5b |
| 1631 | ./parsed/ops/70/disasm | string | pop ebx |
| 1631 | ./parsed/ops/70/esil | string | esp,[4],4,esp,+=,ebx,= |
| 1631 | ./parsed/ops/70/family | string | cpu |
| 1631 | ./parsed/ops/70/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/70/fcn_last | integer | 1009884 |
| 1631 | ./parsed/ops/70/offset | integer | 1009880 |
| 1631 | ./parsed/ops/70/opcode | string | pop ebx |
| 1631 | ./parsed/ops/70/refptr | boolean | false |
| 1631 | ./parsed/ops/70/reloc | boolean | false |
| 1631 | ./parsed/ops/70/size | integer | 1 |
| 1631 | ./parsed/ops/70/type | string | pop |
| 1631 | ./parsed/ops/70/type2_num | integer | 0 |
| 1631 | ./parsed/ops/70/type_num | integer | 14 |
| 1631 | ./parsed/ops/71 | object | 14 |
| 1631 | ./parsed/ops/71/bytes | string | 5e |
| 1631 | ./parsed/ops/71/disasm | string | pop esi |
| 1631 | ./parsed/ops/71/esil | string | esp,[4],4,esp,+=,esi,= |
| 1631 | ./parsed/ops/71/family | string | cpu |
| 1631 | ./parsed/ops/71/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/71/fcn_last | integer | 1009884 |
| 1631 | ./parsed/ops/71/offset | integer | 1009881 |
| 1631 | ./parsed/ops/71/opcode | string | pop esi |
| 1631 | ./parsed/ops/71/refptr | boolean | false |
| 1631 | ./parsed/ops/71/reloc | boolean | false |
| 1631 | ./parsed/ops/71/size | integer | 1 |
| 1631 | ./parsed/ops/71/type | string | pop |
| 1631 | ./parsed/ops/71/type2_num | integer | 0 |
| 1631 | ./parsed/ops/71/type_num | integer | 14 |
| 1631 | ./parsed/ops/72 | object | 14 |
| 1631 | ./parsed/ops/72/bytes | string | 5f |
| 1631 | ./parsed/ops/72/disasm | string | pop edi |
| 1631 | ./parsed/ops/72/esil | string | esp,[4],4,esp,+=,edi,= |
| 1631 | ./parsed/ops/72/family | string | cpu |
| 1631 | ./parsed/ops/72/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/72/fcn_last | integer | 1009884 |
| 1631 | ./parsed/ops/72/offset | integer | 1009882 |
| 1631 | ./parsed/ops/72/opcode | string | pop edi |
| 1631 | ./parsed/ops/72/refptr | boolean | false |
| 1631 | ./parsed/ops/72/reloc | boolean | false |
| 1631 | ./parsed/ops/72/size | integer | 1 |
| 1631 | ./parsed/ops/72/type | string | pop |
| 1631 | ./parsed/ops/72/type2_num | integer | 0 |
| 1631 | ./parsed/ops/72/type_num | integer | 14 |
| 1631 | ./parsed/ops/73 | object | 14 |
| 1631 | ./parsed/ops/73/bytes | string | c9 |
| 1631 | ./parsed/ops/73/disasm | string | leave |
| 1631 | ./parsed/ops/73/esil | string | ebp,esp,=,esp,[4],ebp,=,4,esp,+= |
| 1631 | ./parsed/ops/73/family | string | cpu |
| 1631 | ./parsed/ops/73/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/73/fcn_last | integer | 1009884 |
| 1631 | ./parsed/ops/73/offset | integer | 1009883 |
| 1631 | ./parsed/ops/73/opcode | string | leave |
| 1631 | ./parsed/ops/73/refptr | boolean | false |
| 1631 | ./parsed/ops/73/reloc | boolean | false |
| 1631 | ./parsed/ops/73/size | integer | 1 |
| 1631 | ./parsed/ops/73/type | string | pop |
| 1631 | ./parsed/ops/73/type2_num | integer | 0 |
| 1631 | ./parsed/ops/73/type_num | integer | 14 |
| 1631 | ./parsed/ops/74 | object | 14 |
| 1631 | ./parsed/ops/74/bytes | string | c3 |
| 1631 | ./parsed/ops/74/disasm | string | ret |
| 1631 | ./parsed/ops/74/esil | string | esp,[4],eip,=,4,esp,+= |
| 1631 | ./parsed/ops/74/family | string | cpu |
| 1631 | ./parsed/ops/74/fcn_addr | integer | 1009672 |
| 1631 | ./parsed/ops/74/fcn_last | integer | 1009884 |
| 1631 | ./parsed/ops/74/offset | integer | 1009884 |
| 1631 | ./parsed/ops/74/opcode | string | ret |
| 1631 | ./parsed/ops/74/refptr | boolean | false |
| 1631 | ./parsed/ops/74/reloc | boolean | false |
| 1631 | ./parsed/ops/74/size | integer | 1 |
| 1631 | ./parsed/ops/74/type | string | ret |
| 1631 | ./parsed/ops/74/type2_num | integer | 0 |
| 1631 | ./parsed/ops/74/type_num | integer | 5 |
| 1631 | ./parsed/size | integer | 209 |
| 1632 | ./argv | array | 17 |
| 1632 | ./argv/0 | string | /home/runner/work/_temp/rizin/bin/rizin |
| 1632 | ./argv/1 | string | -q |
| 1632 | ./argv/2 | string | -c |
| 1632 | ./argv/3 | string | af @ 0xf68e4 |
| 1632 | ./argv/4 | string | -c |
| 1632 | ./argv/5 | string | pdfj @ 0xf68e4 |
| 1632 | ./argv/6 | string | -c |
| 1632 | ./argv/7 | string | af @ 0xf6bd0 |
| 1632 | ./argv/8 | string | -c |
| 1632 | ./argv/9 | string | pdfj @ 0xf6bd0 |
| 1632 | ./argv/10 | string | -c |
| 1632 | ./argv/11 | string | af @ 0xf6ea0 |
| 1632 | ./argv/12 | string | -c |
| 1632 | ./argv/13 | string | pdfj @ 0xf6ea0 |
| 1632 | ./argv/14 | string | -c |
| 1632 | ./argv/15 | string | q |
| 1632 | ./argv/16 | string | /home/runner/work/ags2_decomp/ags2_decomp/work/decompiler-inputs/normalized/2.31.246/acdos.coff |
| 1632 | ./parsed | object | 4 |
| 1632 | ./parsed/addr | integer | 1009892 |
| 1632 | ./parsed/name | string | fcn.000f68e4 |
| 1632 | ./parsed/ops | array | 171 |
| 1632 | ./parsed/ops/0 | object | 16 |
| 1632 | ./parsed/ops/0/bytes | string | 55 |
| 1632 | ./parsed/ops/0/disasm | string | push ebp |
| 1632 | ./parsed/ops/0/esil | string | ebp,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/0/family | string | cpu |
| 1632 | ./parsed/ops/0/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/0/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/0/flags | array | 1 |
| 1632 | ./parsed/ops/0/flags/0 | string | fcn.000f68e4 |
| 1632 | ./parsed/ops/0/offset | integer | 1009892 |
| 1632 | ./parsed/ops/0/opcode | string | push ebp |
| 1632 | ./parsed/ops/0/refptr | boolean | false |
| 1632 | ./parsed/ops/0/reloc | boolean | false |
| 1632 | ./parsed/ops/0/size | integer | 1 |
| 1632 | ./parsed/ops/0/type | string | rpush |
| 1632 | ./parsed/ops/0/type2_num | integer | 0 |
| 1632 | ./parsed/ops/0/type_num | integer | 268435468 |
| 1632 | ./parsed/ops/0/xrefs_to | array | 1 |
| 1632 | ./parsed/ops/0/xrefs_to/0 | object | 2 |
| 1632 | ./parsed/ops/0/xrefs_to/0/addr | integer | 1010106 |
| 1632 | ./parsed/ops/0/xrefs_to/0/type | string | CALL |
| 1632 | ./parsed/ops/1 | object | 14 |
| 1632 | ./parsed/ops/1/bytes | string | 89e5 |
| 1632 | ./parsed/ops/1/disasm | string | mov ebp, esp |
| 1632 | ./parsed/ops/1/esil | string | esp,ebp,= |
| 1632 | ./parsed/ops/1/family | string | cpu |
| 1632 | ./parsed/ops/1/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/1/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/1/offset | integer | 1009893 |
| 1632 | ./parsed/ops/1/opcode | string | mov ebp, esp |
| 1632 | ./parsed/ops/1/refptr | boolean | false |
| 1632 | ./parsed/ops/1/reloc | boolean | false |
| 1632 | ./parsed/ops/1/size | integer | 2 |
| 1632 | ./parsed/ops/1/type | string | mov |
| 1632 | ./parsed/ops/1/type2_num | integer | 0 |
| 1632 | ./parsed/ops/1/type_num | integer | 9 |
| 1632 | ./parsed/ops/2 | object | 15 |
| 1632 | ./parsed/ops/2/bytes | string | 83ec04 |
| 1632 | ./parsed/ops/2/disasm | string | sub esp, 0x04 |
| 1632 | ./parsed/ops/2/esil | string | 4,esp,-=,4,0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/2/family | string | cpu |
| 1632 | ./parsed/ops/2/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/2/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/2/offset | integer | 1009895 |
| 1632 | ./parsed/ops/2/opcode | string | sub esp, 0x04 |
| 1632 | ./parsed/ops/2/refptr | boolean | false |
| 1632 | ./parsed/ops/2/reloc | boolean | false |
| 1632 | ./parsed/ops/2/size | integer | 3 |
| 1632 | ./parsed/ops/2/type | string | sub |
| 1632 | ./parsed/ops/2/type2_num | integer | 0 |
| 1632 | ./parsed/ops/2/type_num | integer | 18 |
| 1632 | ./parsed/ops/2/val | integer | 4 |
| 1632 | ./parsed/ops/3 | object | 14 |
| 1632 | ./parsed/ops/3/bytes | string | 57 |
| 1632 | ./parsed/ops/3/disasm | string | push edi |
| 1632 | ./parsed/ops/3/esil | string | edi,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/3/family | string | cpu |
| 1632 | ./parsed/ops/3/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/3/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/3/offset | integer | 1009898 |
| 1632 | ./parsed/ops/3/opcode | string | push edi |
| 1632 | ./parsed/ops/3/refptr | boolean | false |
| 1632 | ./parsed/ops/3/reloc | boolean | false |
| 1632 | ./parsed/ops/3/size | integer | 1 |
| 1632 | ./parsed/ops/3/type | string | rpush |
| 1632 | ./parsed/ops/3/type2_num | integer | 0 |
| 1632 | ./parsed/ops/3/type_num | integer | 268435468 |
| 1632 | ./parsed/ops/4 | object | 14 |
| 1632 | ./parsed/ops/4/bytes | string | 56 |
| 1632 | ./parsed/ops/4/disasm | string | push esi |
| 1632 | ./parsed/ops/4/esil | string | esi,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/4/family | string | cpu |
| 1632 | ./parsed/ops/4/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/4/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/4/offset | integer | 1009899 |
| 1632 | ./parsed/ops/4/opcode | string | push esi |
| 1632 | ./parsed/ops/4/refptr | boolean | false |
| 1632 | ./parsed/ops/4/reloc | boolean | false |
| 1632 | ./parsed/ops/4/size | integer | 1 |
| 1632 | ./parsed/ops/4/type | string | rpush |
| 1632 | ./parsed/ops/4/type2_num | integer | 0 |
| 1632 | ./parsed/ops/4/type_num | integer | 268435468 |
| 1632 | ./parsed/ops/5 | object | 14 |
| 1632 | ./parsed/ops/5/bytes | string | 53 |
| 1632 | ./parsed/ops/5/disasm | string | push ebx |
| 1632 | ./parsed/ops/5/esil | string | ebx,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/5/family | string | cpu |
| 1632 | ./parsed/ops/5/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/5/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/5/offset | integer | 1009900 |
| 1632 | ./parsed/ops/5/opcode | string | push ebx |
| 1632 | ./parsed/ops/5/refptr | boolean | false |
| 1632 | ./parsed/ops/5/reloc | boolean | false |
| 1632 | ./parsed/ops/5/size | integer | 1 |
| 1632 | ./parsed/ops/5/type | string | rpush |
| 1632 | ./parsed/ops/5/type2_num | integer | 0 |
| 1632 | ./parsed/ops/5/type_num | integer | 268435468 |
| 1632 | ./parsed/ops/6 | object | 14 |
| 1632 | ./parsed/ops/6/bytes | string | 8b7d08 |
| 1632 | ./parsed/ops/6/disasm | string | mov edi, dword [arg_4h] |
| 1632 | ./parsed/ops/6/esil | string | 0x8,ebp,+,[4],edi,= |
| 1632 | ./parsed/ops/6/family | string | cpu |
| 1632 | ./parsed/ops/6/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/6/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/6/offset | integer | 1009901 |
| 1632 | ./parsed/ops/6/opcode | string | mov edi, dword [ebp+0x08] |
| 1632 | ./parsed/ops/6/refptr | boolean | true |
| 1632 | ./parsed/ops/6/reloc | boolean | false |
| 1632 | ./parsed/ops/6/size | integer | 3 |
| 1632 | ./parsed/ops/6/type | string | mov |
| 1632 | ./parsed/ops/6/type2_num | integer | 0 |
| 1632 | ./parsed/ops/6/type_num | integer | 9 |
| 1632 | ./parsed/ops/7 | object | 14 |
| 1632 | ./parsed/ops/7/bytes | string | 8b750c |
| 1632 | ./parsed/ops/7/disasm | string | mov esi, dword [arg_8h] |
| 1632 | ./parsed/ops/7/esil | string | 0xc,ebp,+,[4],esi,= |
| 1632 | ./parsed/ops/7/family | string | cpu |
| 1632 | ./parsed/ops/7/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/7/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/7/offset | integer | 1009904 |
| 1632 | ./parsed/ops/7/opcode | string | mov esi, dword [ebp+0x0c] |
| 1632 | ./parsed/ops/7/refptr | boolean | true |
| 1632 | ./parsed/ops/7/reloc | boolean | false |
| 1632 | ./parsed/ops/7/size | integer | 3 |
| 1632 | ./parsed/ops/7/type | string | mov |
| 1632 | ./parsed/ops/7/type2_num | integer | 0 |
| 1632 | ./parsed/ops/7/type_num | integer | 9 |
| 1632 | ./parsed/ops/8 | object | 14 |
| 1632 | ./parsed/ops/8/bytes | string | 8b4d10 |
| 1632 | ./parsed/ops/8/disasm | string | mov ecx, dword [arg_ch] |
| 1632 | ./parsed/ops/8/esil | string | 0x10,ebp,+,[4],ecx,= |
| 1632 | ./parsed/ops/8/family | string | cpu |
| 1632 | ./parsed/ops/8/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/8/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/8/offset | integer | 1009907 |
| 1632 | ./parsed/ops/8/opcode | string | mov ecx, dword [ebp+0x10] |
| 1632 | ./parsed/ops/8/refptr | boolean | true |
| 1632 | ./parsed/ops/8/reloc | boolean | false |
| 1632 | ./parsed/ops/8/size | integer | 3 |
| 1632 | ./parsed/ops/8/type | string | mov |
| 1632 | ./parsed/ops/8/type2_num | integer | 0 |
| 1632 | ./parsed/ops/8/type_num | integer | 9 |
| 1632 | ./parsed/ops/9 | object | 14 |
| 1632 | ./parsed/ops/9/bytes | string | 8d36 |
| 1632 | ./parsed/ops/9/disasm | string | lea esi, dword [esi] |
| 1632 | ./parsed/ops/9/esil | string | esi,esi,= |
| 1632 | ./parsed/ops/9/family | string | cpu |
| 1632 | ./parsed/ops/9/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/9/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/9/offset | integer | 1009910 |
| 1632 | ./parsed/ops/9/opcode | string | lea esi, dword [esi] |
| 1632 | ./parsed/ops/9/refptr | boolean | true |
| 1632 | ./parsed/ops/9/reloc | boolean | false |
| 1632 | ./parsed/ops/9/size | integer | 2 |
| 1632 | ./parsed/ops/9/type | string | lea |
| 1632 | ./parsed/ops/9/type2_num | integer | 0 |
| 1632 | ./parsed/ops/9/type_num | integer | 33 |
| 1632 | ./parsed/ops/10 | object | 15 |
| 1632 | ./parsed/ops/10/bytes | string | 8a1f |
| 1632 | ./parsed/ops/10/disasm | string | mov bl, byte [edi] |
| 1632 | ./parsed/ops/10/esil | string | edi,[1],bl,= |
| 1632 | ./parsed/ops/10/family | string | cpu |
| 1632 | ./parsed/ops/10/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/10/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/10/offset | integer | 1009912 |
| 1632 | ./parsed/ops/10/opcode | string | mov bl, byte [edi] |
| 1632 | ./parsed/ops/10/refptr | boolean | true |
| 1632 | ./parsed/ops/10/reloc | boolean | false |
| 1632 | ./parsed/ops/10/size | integer | 2 |
| 1632 | ./parsed/ops/10/type | string | mov |
| 1632 | ./parsed/ops/10/type2_num | integer | 0 |
| 1632 | ./parsed/ops/10/type_num | integer | 9 |
| 1632 | ./parsed/ops/10/xrefs_to | array | 1 |
| 1632 | ./parsed/ops/10/xrefs_to/0 | object | 2 |
| 1632 | ./parsed/ops/10/xrefs_to/0/addr | integer | 1010313 |
| 1632 | ./parsed/ops/10/xrefs_to/0/type | string | CODE |
| 1632 | ./parsed/ops/11 | object | 15 |
| 1632 | ./parsed/ops/11/bytes | string | 47 |
| 1632 | ./parsed/ops/11/disasm | string | inc edi |
| 1632 | ./parsed/ops/11/esil | string | edi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/11/family | string | cpu |
| 1632 | ./parsed/ops/11/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/11/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/11/offset | integer | 1009914 |
| 1632 | ./parsed/ops/11/opcode | string | inc edi |
| 1632 | ./parsed/ops/11/refptr | boolean | false |
| 1632 | ./parsed/ops/11/reloc | boolean | false |
| 1632 | ./parsed/ops/11/size | integer | 1 |
| 1632 | ./parsed/ops/11/type | string | add |
| 1632 | ./parsed/ops/11/type2_num | integer | 0 |
| 1632 | ./parsed/ops/11/type_num | integer | 17 |
| 1632 | ./parsed/ops/11/val | integer | 1 |
| 1632 | ./parsed/ops/12 | object | 16 |
| 1632 | ./parsed/ops/12/bytes | string | 80fb3f |
| 1632 | ./parsed/ops/12/disasm | string | cmp bl, 0x3f |
| 1632 | ./parsed/ops/12/esil | string | 63,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,63,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/12/family | string | cpu |
| 1632 | ./parsed/ops/12/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/12/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/12/offset | integer | 1009915 |
| 1632 | ./parsed/ops/12/opcode | string | cmp bl, 0x3f |
| 1632 | ./parsed/ops/12/ptr | integer | 63 |
| 1632 | ./parsed/ops/12/refptr | boolean | false |
| 1632 | ./parsed/ops/12/reloc | boolean | false |
| 1632 | ./parsed/ops/12/size | integer | 3 |
| 1632 | ./parsed/ops/12/type | string | cmp |
| 1632 | ./parsed/ops/12/type2_num | integer | 0 |
| 1632 | ./parsed/ops/12/type_num | integer | 15 |
| 1632 | ./parsed/ops/12/val | integer | 63 |
| 1632 | ./parsed/ops/13 | object | 16 |
| 1632 | ./parsed/ops/13/bytes | string | 7438 |
| 1632 | ./parsed/ops/13/disasm | string | jz 0xf6938 |
| 1632 | ./parsed/ops/13/esil | string | zf,?{,1009976,eip,=,} |
| 1632 | ./parsed/ops/13/fail | integer | 1009920 |
| 1632 | ./parsed/ops/13/family | string | cpu |
| 1632 | ./parsed/ops/13/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/13/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/13/jump | integer | 1009976 |
| 1632 | ./parsed/ops/13/offset | integer | 1009918 |
| 1632 | ./parsed/ops/13/opcode | string | jz 0xf6938 |
| 1632 | ./parsed/ops/13/refptr | boolean | false |
| 1632 | ./parsed/ops/13/reloc | boolean | false |
| 1632 | ./parsed/ops/13/size | integer | 2 |
| 1632 | ./parsed/ops/13/type | string | cjmp |
| 1632 | ./parsed/ops/13/type2_num | integer | 0 |
| 1632 | ./parsed/ops/13/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/14 | object | 16 |
| 1632 | ./parsed/ops/14/bytes | string | 7f0e |
| 1632 | ./parsed/ops/14/disasm | string | jnle 0xf6910 |
| 1632 | ./parsed/ops/14/esil | string | sf,of,!,^,zf,!,&,?{,1009936,eip,=,} |
| 1632 | ./parsed/ops/14/fail | integer | 1009922 |
| 1632 | ./parsed/ops/14/family | string | cpu |
| 1632 | ./parsed/ops/14/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/14/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/14/jump | integer | 1009936 |
| 1632 | ./parsed/ops/14/offset | integer | 1009920 |
| 1632 | ./parsed/ops/14/opcode | string | jnle 0xf6910 |
| 1632 | ./parsed/ops/14/refptr | boolean | false |
| 1632 | ./parsed/ops/14/reloc | boolean | false |
| 1632 | ./parsed/ops/14/size | integer | 2 |
| 1632 | ./parsed/ops/14/type | string | cjmp |
| 1632 | ./parsed/ops/14/type2_num | integer | 0 |
| 1632 | ./parsed/ops/14/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/15 | object | 14 |
| 1632 | ./parsed/ops/15/bytes | string | 84db |
| 1632 | ./parsed/ops/15/disasm | string | test bl, bl |
| 1632 | ./parsed/ops/15/esil | string | 0,bl,bl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/15/family | string | cpu |
| 1632 | ./parsed/ops/15/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/15/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/15/offset | integer | 1009922 |
| 1632 | ./parsed/ops/15/opcode | string | test bl, bl |
| 1632 | ./parsed/ops/15/refptr | boolean | false |
| 1632 | ./parsed/ops/15/reloc | boolean | false |
| 1632 | ./parsed/ops/15/size | integer | 2 |
| 1632 | ./parsed/ops/15/type | string | acmp |
| 1632 | ./parsed/ops/15/type2_num | integer | 0 |
| 1632 | ./parsed/ops/15/type_num | integer | 16 |
| 1632 | ./parsed/ops/16 | object | 16 |
| 1632 | ./parsed/ops/16/bytes | string | 7422 |
| 1632 | ./parsed/ops/16/disasm | string | jz 0xf6928 |
| 1632 | ./parsed/ops/16/esil | string | zf,?{,1009960,eip,=,} |
| 1632 | ./parsed/ops/16/fail | integer | 1009926 |
| 1632 | ./parsed/ops/16/family | string | cpu |
| 1632 | ./parsed/ops/16/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/16/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/16/jump | integer | 1009960 |
| 1632 | ./parsed/ops/16/offset | integer | 1009924 |
| 1632 | ./parsed/ops/16/opcode | string | jz 0xf6928 |
| 1632 | ./parsed/ops/16/refptr | boolean | false |
| 1632 | ./parsed/ops/16/reloc | boolean | false |
| 1632 | ./parsed/ops/16/size | integer | 2 |
| 1632 | ./parsed/ops/16/type | string | cjmp |
| 1632 | ./parsed/ops/16/type2_num | integer | 0 |
| 1632 | ./parsed/ops/16/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/17 | object | 16 |
| 1632 | ./parsed/ops/17/bytes | string | 80fb2a |
| 1632 | ./parsed/ops/17/disasm | string | cmp bl, 0x2a |
| 1632 | ./parsed/ops/17/esil | string | 42,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,42,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/17/family | string | cpu |
| 1632 | ./parsed/ops/17/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/17/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/17/offset | integer | 1009926 |
| 1632 | ./parsed/ops/17/opcode | string | cmp bl, 0x2a |
| 1632 | ./parsed/ops/17/ptr | integer | 42 |
| 1632 | ./parsed/ops/17/refptr | boolean | false |
| 1632 | ./parsed/ops/17/reloc | boolean | false |
| 1632 | ./parsed/ops/17/size | integer | 3 |
| 1632 | ./parsed/ops/17/type | string | cmp |
| 1632 | ./parsed/ops/17/type2_num | integer | 0 |
| 1632 | ./parsed/ops/17/type_num | integer | 15 |
| 1632 | ./parsed/ops/17/val | integer | 42 |
| 1632 | ./parsed/ops/18 | object | 16 |
| 1632 | ./parsed/ops/18/bytes | string | 744e |
| 1632 | ./parsed/ops/18/disasm | string | jz 0xf6959 |
| 1632 | ./parsed/ops/18/esil | string | zf,?{,1010009,eip,=,} |
| 1632 | ./parsed/ops/18/fail | integer | 1009931 |
| 1632 | ./parsed/ops/18/family | string | cpu |
| 1632 | ./parsed/ops/18/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/18/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/18/jump | integer | 1010009 |
| 1632 | ./parsed/ops/18/offset | integer | 1009929 |
| 1632 | ./parsed/ops/18/opcode | string | jz 0xf6959 |
| 1632 | ./parsed/ops/18/refptr | boolean | false |
| 1632 | ./parsed/ops/18/reloc | boolean | false |
| 1632 | ./parsed/ops/18/size | integer | 2 |
| 1632 | ./parsed/ops/18/type | string | cjmp |
| 1632 | ./parsed/ops/18/type2_num | integer | 0 |
| 1632 | ./parsed/ops/18/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/19 | object | 16 |
| 1632 | ./parsed/ops/19/bytes | string | e964010000 |
| 1632 | ./parsed/ops/19/disasm | string | jmp 0xf6a74 |
| 1632 | ./parsed/ops/19/esil | string | 0x1e6a74,eip,= |
| 1632 | ./parsed/ops/19/family | string | cpu |
| 1632 | ./parsed/ops/19/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/19/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/19/jump | integer | 1010292 |
| 1632 | ./parsed/ops/19/offset | integer | 1009931 |
| 1632 | ./parsed/ops/19/opcode | string | jmp 0xf6a74 |
| 1632 | ./parsed/ops/19/refptr | boolean | false |
| 1632 | ./parsed/ops/19/reloc | boolean | false |
| 1632 | ./parsed/ops/19/size | integer | 5 |
| 1632 | ./parsed/ops/19/type | string | jmp |
| 1632 | ./parsed/ops/19/type2_num | integer | 0 |
| 1632 | ./parsed/ops/19/type_num | integer | 1 |
| 1632 | ./parsed/ops/19/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/19/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/19/xrefs_from/0/addr | integer | 1010292 |
| 1632 | ./parsed/ops/19/xrefs_from/0/type | string | CODE |
| 1632 | ./parsed/ops/20 | object | 16 |
| 1632 | ./parsed/ops/20/bytes | string | 80fb5b |
| 1632 | ./parsed/ops/20/disasm | string | cmp bl, 0x5b |
| 1632 | ./parsed/ops/20/esil | string | 91,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,91,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/20/family | string | cpu |
| 1632 | ./parsed/ops/20/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/20/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/20/offset | integer | 1009936 |
| 1632 | ./parsed/ops/20/opcode | string | cmp bl, 0x5b |
| 1632 | ./parsed/ops/20/ptr | integer | 91 |
| 1632 | ./parsed/ops/20/refptr | boolean | false |
| 1632 | ./parsed/ops/20/reloc | boolean | false |
| 1632 | ./parsed/ops/20/size | integer | 3 |
| 1632 | ./parsed/ops/20/type | string | cmp |
| 1632 | ./parsed/ops/20/type2_num | integer | 0 |
| 1632 | ./parsed/ops/20/type_num | integer | 15 |
| 1632 | ./parsed/ops/20/val | integer | 91 |
| 1632 | ./parsed/ops/21 | object | 16 |
| 1632 | ./parsed/ops/21/bytes | string | 0f84d3000000 |
| 1632 | ./parsed/ops/21/disasm | string | jz 0xf69ec |
| 1632 | ./parsed/ops/21/esil | string | zf,?{,1010156,eip,=,} |
| 1632 | ./parsed/ops/21/fail | integer | 1009945 |
| 1632 | ./parsed/ops/21/family | string | cpu |
| 1632 | ./parsed/ops/21/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/21/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/21/jump | integer | 1010156 |
| 1632 | ./parsed/ops/21/offset | integer | 1009939 |
| 1632 | ./parsed/ops/21/opcode | string | jz 0xf69ec |
| 1632 | ./parsed/ops/21/refptr | boolean | false |
| 1632 | ./parsed/ops/21/reloc | boolean | false |
| 1632 | ./parsed/ops/21/size | integer | 6 |
| 1632 | ./parsed/ops/21/type | string | cjmp |
| 1632 | ./parsed/ops/21/type2_num | integer | 0 |
| 1632 | ./parsed/ops/21/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/22 | object | 16 |
| 1632 | ./parsed/ops/22/bytes | string | 80fb5c |
| 1632 | ./parsed/ops/22/disasm | string | cmp bl, 0x5c |
| 1632 | ./parsed/ops/22/esil | string | 92,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/22/family | string | cpu |
| 1632 | ./parsed/ops/22/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/22/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/22/offset | integer | 1009945 |
| 1632 | ./parsed/ops/22/opcode | string | cmp bl, 0x5c |
| 1632 | ./parsed/ops/22/ptr | integer | 92 |
| 1632 | ./parsed/ops/22/refptr | boolean | false |
| 1632 | ./parsed/ops/22/reloc | boolean | false |
| 1632 | ./parsed/ops/22/size | integer | 3 |
| 1632 | ./parsed/ops/22/type | string | cmp |
| 1632 | ./parsed/ops/22/type2_num | integer | 0 |
| 1632 | ./parsed/ops/22/type_num | integer | 15 |
| 1632 | ./parsed/ops/22/val | integer | 92 |
| 1632 | ./parsed/ops/23 | object | 16 |
| 1632 | ./parsed/ops/23/bytes | string | 0f8412010000 |
| 1632 | ./parsed/ops/23/disasm | string | jz 0xf6a34 |
| 1632 | ./parsed/ops/23/esil | string | zf,?{,1010228,eip,=,} |
| 1632 | ./parsed/ops/23/fail | integer | 1009954 |
| 1632 | ./parsed/ops/23/family | string | cpu |
| 1632 | ./parsed/ops/23/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/23/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/23/jump | integer | 1010228 |
| 1632 | ./parsed/ops/23/offset | integer | 1009948 |
| 1632 | ./parsed/ops/23/opcode | string | jz 0xf6a34 |
| 1632 | ./parsed/ops/23/refptr | boolean | false |
| 1632 | ./parsed/ops/23/reloc | boolean | false |
| 1632 | ./parsed/ops/23/size | integer | 6 |
| 1632 | ./parsed/ops/23/type | string | cjmp |
| 1632 | ./parsed/ops/23/type2_num | integer | 0 |
| 1632 | ./parsed/ops/23/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/24 | object | 16 |
| 1632 | ./parsed/ops/24/bytes | string | e94d010000 |
| 1632 | ./parsed/ops/24/disasm | string | jmp 0xf6a74 |
| 1632 | ./parsed/ops/24/esil | string | 0x1e6a74,eip,= |
| 1632 | ./parsed/ops/24/family | string | cpu |
| 1632 | ./parsed/ops/24/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/24/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/24/jump | integer | 1010292 |
| 1632 | ./parsed/ops/24/offset | integer | 1009954 |
| 1632 | ./parsed/ops/24/opcode | string | jmp 0xf6a74 |
| 1632 | ./parsed/ops/24/refptr | boolean | false |
| 1632 | ./parsed/ops/24/reloc | boolean | false |
| 1632 | ./parsed/ops/24/size | integer | 5 |
| 1632 | ./parsed/ops/24/type | string | jmp |
| 1632 | ./parsed/ops/24/type2_num | integer | 0 |
| 1632 | ./parsed/ops/24/type_num | integer | 1 |
| 1632 | ./parsed/ops/24/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/24/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/24/xrefs_from/0/addr | integer | 1010292 |
| 1632 | ./parsed/ops/24/xrefs_from/0/type | string | CODE |
| 1632 | ./parsed/ops/25 | object | 15 |
| 1632 | ./parsed/ops/25/bytes | string | 803e00 |
| 1632 | ./parsed/ops/25/disasm | string | cmp byte [esi], 0x00 |
| 1632 | ./parsed/ops/25/esil | string | 0,esi,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,0,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/25/family | string | cpu |
| 1632 | ./parsed/ops/25/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/25/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/25/offset | integer | 1009960 |
| 1632 | ./parsed/ops/25/opcode | string | cmp byte [esi], 0x00 |
| 1632 | ./parsed/ops/25/refptr | boolean | true |
| 1632 | ./parsed/ops/25/reloc | boolean | false |
| 1632 | ./parsed/ops/25/size | integer | 3 |
| 1632 | ./parsed/ops/25/type | string | cmp |
| 1632 | ./parsed/ops/25/type2_num | integer | 0 |
| 1632 | ./parsed/ops/25/type_num | integer | 15 |
| 1632 | ./parsed/ops/25/val | integer | 0 |
| 1632 | ./parsed/ops/26 | object | 14 |
| 1632 | ./parsed/ops/26/bytes | string | 0f95c0 |
| 1632 | ./parsed/ops/26/disasm | string | setnz al |
| 1632 | ./parsed/ops/26/esil | string | zf,!,al,= |
| 1632 | ./parsed/ops/26/family | string | cpu |
| 1632 | ./parsed/ops/26/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/26/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/26/offset | integer | 1009963 |
| 1632 | ./parsed/ops/26/opcode | string | setnz al |
| 1632 | ./parsed/ops/26/refptr | boolean | false |
| 1632 | ./parsed/ops/26/reloc | boolean | false |
| 1632 | ./parsed/ops/26/size | integer | 3 |
| 1632 | ./parsed/ops/26/type | string | cmov |
| 1632 | ./parsed/ops/26/type2_num | integer | 0 |
| 1632 | ./parsed/ops/26/type_num | integer | 2147483657 |
| 1632 | ./parsed/ops/27 | object | 16 |
| 1632 | ./parsed/ops/27/bytes | string | 25ff000000 |
| 1632 | ./parsed/ops/27/disasm | string | and eax, 0xff |
| 1632 | ./parsed/ops/27/esil | string | 255,eax,&=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/27/family | string | cpu |
| 1632 | ./parsed/ops/27/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/27/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/27/offset | integer | 1009966 |
| 1632 | ./parsed/ops/27/opcode | string | and eax, 0xff |
| 1632 | ./parsed/ops/27/ptr | integer | 255 |
| 1632 | ./parsed/ops/27/refptr | boolean | false |
| 1632 | ./parsed/ops/27/reloc | boolean | false |
| 1632 | ./parsed/ops/27/size | integer | 5 |
| 1632 | ./parsed/ops/27/type | string | and |
| 1632 | ./parsed/ops/27/type2_num | integer | 0 |
| 1632 | ./parsed/ops/27/type_num | integer | 27 |
| 1632 | ./parsed/ops/27/val | integer | 255 |
| 1632 | ./parsed/ops/28 | object | 16 |
| 1632 | ./parsed/ops/28/bytes | string | e98e010000 |
| 1632 | ./parsed/ops/28/disasm | string | jmp 0xf6ac6 |
| 1632 | ./parsed/ops/28/esil | string | 0x1e6ac6,eip,= |
| 1632 | ./parsed/ops/28/family | string | cpu |
| 1632 | ./parsed/ops/28/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/28/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/28/jump | integer | 1010374 |
| 1632 | ./parsed/ops/28/offset | integer | 1009971 |
| 1632 | ./parsed/ops/28/opcode | string | jmp 0xf6ac6 |
| 1632 | ./parsed/ops/28/refptr | boolean | false |
| 1632 | ./parsed/ops/28/reloc | boolean | false |
| 1632 | ./parsed/ops/28/size | integer | 5 |
| 1632 | ./parsed/ops/28/type | string | jmp |
| 1632 | ./parsed/ops/28/type2_num | integer | 0 |
| 1632 | ./parsed/ops/28/type_num | integer | 1 |
| 1632 | ./parsed/ops/28/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/28/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/28/xrefs_from/0/addr | integer | 1010374 |
| 1632 | ./parsed/ops/28/xrefs_from/0/type | string | CODE |
| 1632 | ./parsed/ops/29 | object | 14 |
| 1632 | ./parsed/ops/29/bytes | string | 8a1e |
| 1632 | ./parsed/ops/29/disasm | string | mov bl, byte [esi] |
| 1632 | ./parsed/ops/29/esil | string | esi,[1],bl,= |
| 1632 | ./parsed/ops/29/family | string | cpu |
| 1632 | ./parsed/ops/29/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/29/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/29/offset | integer | 1009976 |
| 1632 | ./parsed/ops/29/opcode | string | mov bl, byte [esi] |
| 1632 | ./parsed/ops/29/refptr | boolean | true |
| 1632 | ./parsed/ops/29/reloc | boolean | false |
| 1632 | ./parsed/ops/29/size | integer | 2 |
| 1632 | ./parsed/ops/29/type | string | mov |
| 1632 | ./parsed/ops/29/type2_num | integer | 0 |
| 1632 | ./parsed/ops/29/type_num | integer | 9 |
| 1632 | ./parsed/ops/30 | object | 15 |
| 1632 | ./parsed/ops/30/bytes | string | 46 |
| 1632 | ./parsed/ops/30/disasm | string | inc esi |
| 1632 | ./parsed/ops/30/esil | string | esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/30/family | string | cpu |
| 1632 | ./parsed/ops/30/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/30/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/30/offset | integer | 1009978 |
| 1632 | ./parsed/ops/30/opcode | string | inc esi |
| 1632 | ./parsed/ops/30/refptr | boolean | false |
| 1632 | ./parsed/ops/30/reloc | boolean | false |
| 1632 | ./parsed/ops/30/size | integer | 1 |
| 1632 | ./parsed/ops/30/type | string | add |
| 1632 | ./parsed/ops/30/type2_num | integer | 0 |
| 1632 | ./parsed/ops/30/type_num | integer | 17 |
| 1632 | ./parsed/ops/30/val | integer | 1 |
| 1632 | ./parsed/ops/31 | object | 14 |
| 1632 | ./parsed/ops/31/bytes | string | 84db |
| 1632 | ./parsed/ops/31/disasm | string | test bl, bl |
| 1632 | ./parsed/ops/31/esil | string | 0,bl,bl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/31/family | string | cpu |
| 1632 | ./parsed/ops/31/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/31/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/31/offset | integer | 1009979 |
| 1632 | ./parsed/ops/31/opcode | string | test bl, bl |
| 1632 | ./parsed/ops/31/refptr | boolean | false |
| 1632 | ./parsed/ops/31/reloc | boolean | false |
| 1632 | ./parsed/ops/31/size | integer | 2 |
| 1632 | ./parsed/ops/31/type | string | acmp |
| 1632 | ./parsed/ops/31/type2_num | integer | 0 |
| 1632 | ./parsed/ops/31/type_num | integer | 16 |
| 1632 | ./parsed/ops/32 | object | 16 |
| 1632 | ./parsed/ops/32/bytes | string | 0f847e010000 |
| 1632 | ./parsed/ops/32/disasm | string | jz 0xf6ac1 |
| 1632 | ./parsed/ops/32/esil | string | zf,?{,1010369,eip,=,} |
| 1632 | ./parsed/ops/32/fail | integer | 1009987 |
| 1632 | ./parsed/ops/32/family | string | cpu |
| 1632 | ./parsed/ops/32/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/32/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/32/jump | integer | 1010369 |
| 1632 | ./parsed/ops/32/offset | integer | 1009981 |
| 1632 | ./parsed/ops/32/opcode | string | jz 0xf6ac1 |
| 1632 | ./parsed/ops/32/refptr | boolean | false |
| 1632 | ./parsed/ops/32/reloc | boolean | false |
| 1632 | ./parsed/ops/32/size | integer | 6 |
| 1632 | ./parsed/ops/32/type | string | cjmp |
| 1632 | ./parsed/ops/32/type2_num | integer | 0 |
| 1632 | ./parsed/ops/32/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/33 | object | 16 |
| 1632 | ./parsed/ops/33/bytes | string | 80fb5c |
| 1632 | ./parsed/ops/33/disasm | string | cmp bl, 0x5c |
| 1632 | ./parsed/ops/33/esil | string | 92,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/33/family | string | cpu |
| 1632 | ./parsed/ops/33/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/33/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/33/offset | integer | 1009987 |
| 1632 | ./parsed/ops/33/opcode | string | cmp bl, 0x5c |
| 1632 | ./parsed/ops/33/ptr | integer | 92 |
| 1632 | ./parsed/ops/33/refptr | boolean | false |
| 1632 | ./parsed/ops/33/reloc | boolean | false |
| 1632 | ./parsed/ops/33/size | integer | 3 |
| 1632 | ./parsed/ops/33/type | string | cmp |
| 1632 | ./parsed/ops/33/type2_num | integer | 0 |
| 1632 | ./parsed/ops/33/type_num | integer | 15 |
| 1632 | ./parsed/ops/33/val | integer | 92 |
| 1632 | ./parsed/ops/34 | object | 16 |
| 1632 | ./parsed/ops/34/bytes | string | 7405 |
| 1632 | ./parsed/ops/34/disasm | string | jz 0xf694d |
| 1632 | ./parsed/ops/34/esil | string | zf,?{,1009997,eip,=,} |
| 1632 | ./parsed/ops/34/fail | integer | 1009992 |
| 1632 | ./parsed/ops/34/family | string | cpu |
| 1632 | ./parsed/ops/34/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/34/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/34/jump | integer | 1009997 |
| 1632 | ./parsed/ops/34/offset | integer | 1009990 |
| 1632 | ./parsed/ops/34/opcode | string | jz 0xf694d |
| 1632 | ./parsed/ops/34/refptr | boolean | false |
| 1632 | ./parsed/ops/34/reloc | boolean | false |
| 1632 | ./parsed/ops/34/size | integer | 2 |
| 1632 | ./parsed/ops/34/type | string | cjmp |
| 1632 | ./parsed/ops/34/type2_num | integer | 0 |
| 1632 | ./parsed/ops/34/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/35 | object | 16 |
| 1632 | ./parsed/ops/35/bytes | string | 80fb2f |
| 1632 | ./parsed/ops/35/disasm | string | cmp bl, 0x2f |
| 1632 | ./parsed/ops/35/esil | string | 47,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/35/family | string | cpu |
| 1632 | ./parsed/ops/35/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/35/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/35/offset | integer | 1009992 |
| 1632 | ./parsed/ops/35/opcode | string | cmp bl, 0x2f |
| 1632 | ./parsed/ops/35/ptr | integer | 47 |
| 1632 | ./parsed/ops/35/refptr | boolean | false |
| 1632 | ./parsed/ops/35/reloc | boolean | false |
| 1632 | ./parsed/ops/35/size | integer | 3 |
| 1632 | ./parsed/ops/35/type | string | cmp |
| 1632 | ./parsed/ops/35/type2_num | integer | 0 |
| 1632 | ./parsed/ops/35/type_num | integer | 15 |
| 1632 | ./parsed/ops/35/val | integer | 47 |
| 1632 | ./parsed/ops/36 | object | 16 |
| 1632 | ./parsed/ops/36/bytes | string | 75ab |
| 1632 | ./parsed/ops/36/disasm | string | jnz 0xf68f8 |
| 1632 | ./parsed/ops/36/esil | string | zf,!,?{,1009912,eip,=,} |
| 1632 | ./parsed/ops/36/fail | integer | 1009997 |
| 1632 | ./parsed/ops/36/family | string | cpu |
| 1632 | ./parsed/ops/36/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/36/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/36/jump | integer | 1009912 |
| 1632 | ./parsed/ops/36/offset | integer | 1009995 |
| 1632 | ./parsed/ops/36/opcode | string | jnz 0xf68f8 |
| 1632 | ./parsed/ops/36/refptr | boolean | false |
| 1632 | ./parsed/ops/36/reloc | boolean | false |
| 1632 | ./parsed/ops/36/size | integer | 2 |
| 1632 | ./parsed/ops/36/type | string | cjmp |
| 1632 | ./parsed/ops/36/type2_num | integer | 0 |
| 1632 | ./parsed/ops/36/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/37 | object | 16 |
| 1632 | ./parsed/ops/37/bytes | string | f6c102 |
| 1632 | ./parsed/ops/37/disasm | string | test cl, 0x02 |
| 1632 | ./parsed/ops/37/esil | string | 0,2,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/37/family | string | cpu |
| 1632 | ./parsed/ops/37/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/37/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/37/offset | integer | 1009997 |
| 1632 | ./parsed/ops/37/opcode | string | test cl, 0x02 |
| 1632 | ./parsed/ops/37/ptr | integer | 2 |
| 1632 | ./parsed/ops/37/refptr | boolean | false |
| 1632 | ./parsed/ops/37/reloc | boolean | false |
| 1632 | ./parsed/ops/37/size | integer | 3 |
| 1632 | ./parsed/ops/37/type | string | acmp |
| 1632 | ./parsed/ops/37/type2_num | integer | 0 |
| 1632 | ./parsed/ops/37/type_num | integer | 16 |
| 1632 | ./parsed/ops/37/val | integer | 2 |
| 1632 | ./parsed/ops/38 | object | 16 |
| 1632 | ./parsed/ops/38/bytes | string | 74a6 |
| 1632 | ./parsed/ops/38/disasm | string | jz 0xf68f8 |
| 1632 | ./parsed/ops/38/esil | string | zf,?{,1009912,eip,=,} |
| 1632 | ./parsed/ops/38/fail | integer | 1010002 |
| 1632 | ./parsed/ops/38/family | string | cpu |
| 1632 | ./parsed/ops/38/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/38/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/38/jump | integer | 1009912 |
| 1632 | ./parsed/ops/38/offset | integer | 1010000 |
| 1632 | ./parsed/ops/38/opcode | string | jz 0xf68f8 |
| 1632 | ./parsed/ops/38/refptr | boolean | false |
| 1632 | ./parsed/ops/38/reloc | boolean | false |
| 1632 | ./parsed/ops/38/size | integer | 2 |
| 1632 | ./parsed/ops/38/type | string | cjmp |
| 1632 | ./parsed/ops/38/type2_num | integer | 0 |
| 1632 | ./parsed/ops/38/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/39 | object | 16 |
| 1632 | ./parsed/ops/39/bytes | string | e96a010000 |
| 1632 | ./parsed/ops/39/disasm | string | jmp 0xf6ac1 |
| 1632 | ./parsed/ops/39/esil | string | 0x1e6ac1,eip,= |
| 1632 | ./parsed/ops/39/family | string | cpu |
| 1632 | ./parsed/ops/39/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/39/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/39/jump | integer | 1010369 |
| 1632 | ./parsed/ops/39/offset | integer | 1010002 |
| 1632 | ./parsed/ops/39/opcode | string | jmp 0xf6ac1 |
| 1632 | ./parsed/ops/39/refptr | boolean | false |
| 1632 | ./parsed/ops/39/reloc | boolean | false |
| 1632 | ./parsed/ops/39/size | integer | 5 |
| 1632 | ./parsed/ops/39/type | string | jmp |
| 1632 | ./parsed/ops/39/type2_num | integer | 0 |
| 1632 | ./parsed/ops/39/type_num | integer | 1 |
| 1632 | ./parsed/ops/39/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/39/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/39/xrefs_from/0/addr | integer | 1010369 |
| 1632 | ./parsed/ops/39/xrefs_from/0/type | string | CODE |
| 1632 | ./parsed/ops/40 | object | 15 |
| 1632 | ./parsed/ops/40/bytes | string | 47 |
| 1632 | ./parsed/ops/40/disasm | string | inc edi |
| 1632 | ./parsed/ops/40/esil | string | edi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/40/family | string | cpu |
| 1632 | ./parsed/ops/40/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/40/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/40/offset | integer | 1010008 |
| 1632 | ./parsed/ops/40/opcode | string | inc edi |
| 1632 | ./parsed/ops/40/refptr | boolean | false |
| 1632 | ./parsed/ops/40/reloc | boolean | false |
| 1632 | ./parsed/ops/40/size | integer | 1 |
| 1632 | ./parsed/ops/40/type | string | add |
| 1632 | ./parsed/ops/40/type2_num | integer | 0 |
| 1632 | ./parsed/ops/40/type_num | integer | 17 |
| 1632 | ./parsed/ops/40/val | integer | 1 |
| 1632 | ./parsed/ops/41 | object | 14 |
| 1632 | ./parsed/ops/41/bytes | string | 8a1f |
| 1632 | ./parsed/ops/41/disasm | string | mov bl, byte [edi] |
| 1632 | ./parsed/ops/41/esil | string | edi,[1],bl,= |
| 1632 | ./parsed/ops/41/family | string | cpu |
| 1632 | ./parsed/ops/41/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/41/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/41/offset | integer | 1010009 |
| 1632 | ./parsed/ops/41/opcode | string | mov bl, byte [edi] |
| 1632 | ./parsed/ops/41/refptr | boolean | true |
| 1632 | ./parsed/ops/41/reloc | boolean | false |
| 1632 | ./parsed/ops/41/size | integer | 2 |
| 1632 | ./parsed/ops/41/type | string | mov |
| 1632 | ./parsed/ops/41/type2_num | integer | 0 |
| 1632 | ./parsed/ops/41/type_num | integer | 9 |
| 1632 | ./parsed/ops/42 | object | 16 |
| 1632 | ./parsed/ops/42/bytes | string | 80fb2a |
| 1632 | ./parsed/ops/42/disasm | string | cmp bl, 0x2a |
| 1632 | ./parsed/ops/42/esil | string | 42,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,42,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/42/family | string | cpu |
| 1632 | ./parsed/ops/42/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/42/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/42/offset | integer | 1010011 |
| 1632 | ./parsed/ops/42/opcode | string | cmp bl, 0x2a |
| 1632 | ./parsed/ops/42/ptr | integer | 42 |
| 1632 | ./parsed/ops/42/refptr | boolean | false |
| 1632 | ./parsed/ops/42/reloc | boolean | false |
| 1632 | ./parsed/ops/42/size | integer | 3 |
| 1632 | ./parsed/ops/42/type | string | cmp |
| 1632 | ./parsed/ops/42/type2_num | integer | 0 |
| 1632 | ./parsed/ops/42/type_num | integer | 15 |
| 1632 | ./parsed/ops/42/val | integer | 42 |
| 1632 | ./parsed/ops/43 | object | 16 |
| 1632 | ./parsed/ops/43/bytes | string | 74f8 |
| 1632 | ./parsed/ops/43/disasm | string | jz 0xf6958 |
| 1632 | ./parsed/ops/43/esil | string | zf,?{,1010008,eip,=,} |
| 1632 | ./parsed/ops/43/fail | integer | 1010016 |
| 1632 | ./parsed/ops/43/family | string | cpu |
| 1632 | ./parsed/ops/43/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/43/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/43/jump | integer | 1010008 |
| 1632 | ./parsed/ops/43/offset | integer | 1010014 |
| 1632 | ./parsed/ops/43/opcode | string | jz 0xf6958 |
| 1632 | ./parsed/ops/43/refptr | boolean | false |
| 1632 | ./parsed/ops/43/reloc | boolean | false |
| 1632 | ./parsed/ops/43/size | integer | 2 |
| 1632 | ./parsed/ops/43/type | string | cjmp |
| 1632 | ./parsed/ops/43/type2_num | integer | 0 |
| 1632 | ./parsed/ops/43/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/44 | object | 14 |
| 1632 | ./parsed/ops/44/bytes | string | 84db |
| 1632 | ./parsed/ops/44/disasm | string | test bl, bl |
| 1632 | ./parsed/ops/44/esil | string | 0,bl,bl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/44/family | string | cpu |
| 1632 | ./parsed/ops/44/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/44/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/44/offset | integer | 1010016 |
| 1632 | ./parsed/ops/44/opcode | string | test bl, bl |
| 1632 | ./parsed/ops/44/refptr | boolean | false |
| 1632 | ./parsed/ops/44/reloc | boolean | false |
| 1632 | ./parsed/ops/44/size | integer | 2 |
| 1632 | ./parsed/ops/44/type | string | acmp |
| 1632 | ./parsed/ops/44/type2_num | integer | 0 |
| 1632 | ./parsed/ops/44/type_num | integer | 16 |
| 1632 | ./parsed/ops/45 | object | 16 |
| 1632 | ./parsed/ops/45/bytes | string | 7520 |
| 1632 | ./parsed/ops/45/disasm | string | jnz 0xf6984 |
| 1632 | ./parsed/ops/45/esil | string | zf,!,?{,1010052,eip,=,} |
| 1632 | ./parsed/ops/45/fail | integer | 1010020 |
| 1632 | ./parsed/ops/45/family | string | cpu |
| 1632 | ./parsed/ops/45/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/45/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/45/jump | integer | 1010052 |
| 1632 | ./parsed/ops/45/offset | integer | 1010018 |
| 1632 | ./parsed/ops/45/opcode | string | jnz 0xf6984 |
| 1632 | ./parsed/ops/45/refptr | boolean | false |
| 1632 | ./parsed/ops/45/reloc | boolean | false |
| 1632 | ./parsed/ops/45/size | integer | 2 |
| 1632 | ./parsed/ops/45/type | string | cjmp |
| 1632 | ./parsed/ops/45/type2_num | integer | 0 |
| 1632 | ./parsed/ops/45/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/46 | object | 16 |
| 1632 | ./parsed/ops/46/bytes | string | f6c102 |
| 1632 | ./parsed/ops/46/disasm | string | test cl, 0x02 |
| 1632 | ./parsed/ops/46/esil | string | 0,2,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/46/family | string | cpu |
| 1632 | ./parsed/ops/46/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/46/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/46/offset | integer | 1010020 |
| 1632 | ./parsed/ops/46/opcode | string | test cl, 0x02 |
| 1632 | ./parsed/ops/46/ptr | integer | 2 |
| 1632 | ./parsed/ops/46/refptr | boolean | false |
| 1632 | ./parsed/ops/46/reloc | boolean | false |
| 1632 | ./parsed/ops/46/size | integer | 3 |
| 1632 | ./parsed/ops/46/type | string | acmp |
| 1632 | ./parsed/ops/46/type2_num | integer | 0 |
| 1632 | ./parsed/ops/46/type_num | integer | 16 |
| 1632 | ./parsed/ops/46/val | integer | 2 |
| 1632 | ./parsed/ops/47 | object | 16 |
| 1632 | ./parsed/ops/47/bytes | string | 0f8437010000 |
| 1632 | ./parsed/ops/47/disasm | string | jz 0xf6aa4 |
| 1632 | ./parsed/ops/47/esil | string | zf,?{,1010340,eip,=,} |
| 1632 | ./parsed/ops/47/fail | integer | 1010029 |
| 1632 | ./parsed/ops/47/family | string | cpu |
| 1632 | ./parsed/ops/47/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/47/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/47/jump | integer | 1010340 |
| 1632 | ./parsed/ops/47/offset | integer | 1010023 |
| 1632 | ./parsed/ops/47/opcode | string | jz 0xf6aa4 |
| 1632 | ./parsed/ops/47/refptr | boolean | false |
| 1632 | ./parsed/ops/47/reloc | boolean | false |
| 1632 | ./parsed/ops/47/size | integer | 6 |
| 1632 | ./parsed/ops/47/type | string | cjmp |
| 1632 | ./parsed/ops/47/type2_num | integer | 0 |
| 1632 | ./parsed/ops/47/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/48 | object | 14 |
| 1632 | ./parsed/ops/48/bytes | string | 56 |
| 1632 | ./parsed/ops/48/disasm | string | push esi |
| 1632 | ./parsed/ops/48/esil | string | esi,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/48/family | string | cpu |
| 1632 | ./parsed/ops/48/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/48/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/48/offset | integer | 1010029 |
| 1632 | ./parsed/ops/48/opcode | string | push esi |
| 1632 | ./parsed/ops/48/refptr | boolean | false |
| 1632 | ./parsed/ops/48/reloc | boolean | false |
| 1632 | ./parsed/ops/48/size | integer | 1 |
| 1632 | ./parsed/ops/48/type | string | rpush |
| 1632 | ./parsed/ops/48/type2_num | integer | 0 |
| 1632 | ./parsed/ops/48/type_num | integer | 268435468 |
| 1632 | ./parsed/ops/49 | object | 17 |
| 1632 | ./parsed/ops/49/bytes | string | e86dfeffff |
| 1632 | ./parsed/ops/49/disasm | string | call 0xf67e0 |
| 1632 | ./parsed/ops/49/esil | string | 1009632,eip,4,esp,-=,esp,=[],eip,= |
| 1632 | ./parsed/ops/49/fail | integer | 1010035 |
| 1632 | ./parsed/ops/49/family | string | cpu |
| 1632 | ./parsed/ops/49/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/49/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/49/jump | integer | 1009632 |
| 1632 | ./parsed/ops/49/offset | integer | 1010030 |
| 1632 | ./parsed/ops/49/opcode | string | call 0xf67e0 |
| 1632 | ./parsed/ops/49/refptr | boolean | false |
| 1632 | ./parsed/ops/49/reloc | boolean | false |
| 1632 | ./parsed/ops/49/size | integer | 5 |
| 1632 | ./parsed/ops/49/type | string | call |
| 1632 | ./parsed/ops/49/type2_num | integer | 0 |
| 1632 | ./parsed/ops/49/type_num | integer | 3 |
| 1632 | ./parsed/ops/49/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/49/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/49/xrefs_from/0/addr | integer | 1009632 |
| 1632 | ./parsed/ops/49/xrefs_from/0/type | string | CALL |
| 1632 | ./parsed/ops/50 | object | 14 |
| 1632 | ./parsed/ops/50/bytes | string | 85c0 |
| 1632 | ./parsed/ops/50/disasm | string | test eax, eax |
| 1632 | ./parsed/ops/50/esil | string | 0,eax,eax,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/50/family | string | cpu |
| 1632 | ./parsed/ops/50/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/50/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/50/offset | integer | 1010035 |
| 1632 | ./parsed/ops/50/opcode | string | test eax, eax |
| 1632 | ./parsed/ops/50/refptr | boolean | false |
| 1632 | ./parsed/ops/50/reloc | boolean | false |
| 1632 | ./parsed/ops/50/size | integer | 2 |
| 1632 | ./parsed/ops/50/type | string | acmp |
| 1632 | ./parsed/ops/50/type2_num | integer | 0 |
| 1632 | ./parsed/ops/50/type_num | integer | 16 |
| 1632 | ./parsed/ops/51 | object | 14 |
| 1632 | ./parsed/ops/51/bytes | string | 0f95c0 |
| 1632 | ./parsed/ops/51/disasm | string | setnz al |
| 1632 | ./parsed/ops/51/esil | string | zf,!,al,= |
| 1632 | ./parsed/ops/51/family | string | cpu |
| 1632 | ./parsed/ops/51/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/51/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/51/offset | integer | 1010037 |
| 1632 | ./parsed/ops/51/opcode | string | setnz al |
| 1632 | ./parsed/ops/51/refptr | boolean | false |
| 1632 | ./parsed/ops/51/reloc | boolean | false |
| 1632 | ./parsed/ops/51/size | integer | 3 |
| 1632 | ./parsed/ops/51/type | string | cmov |
| 1632 | ./parsed/ops/51/type2_num | integer | 0 |
| 1632 | ./parsed/ops/51/type_num | integer | 2147483657 |
| 1632 | ./parsed/ops/52 | object | 16 |
| 1632 | ./parsed/ops/52/bytes | string | 25ff000000 |
| 1632 | ./parsed/ops/52/disasm | string | and eax, 0xff |
| 1632 | ./parsed/ops/52/esil | string | 255,eax,&=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/52/family | string | cpu |
| 1632 | ./parsed/ops/52/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/52/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/52/offset | integer | 1010040 |
| 1632 | ./parsed/ops/52/opcode | string | and eax, 0xff |
| 1632 | ./parsed/ops/52/ptr | integer | 255 |
| 1632 | ./parsed/ops/52/refptr | boolean | false |
| 1632 | ./parsed/ops/52/reloc | boolean | false |
| 1632 | ./parsed/ops/52/size | integer | 5 |
| 1632 | ./parsed/ops/52/type | string | and |
| 1632 | ./parsed/ops/52/type2_num | integer | 0 |
| 1632 | ./parsed/ops/52/type_num | integer | 27 |
| 1632 | ./parsed/ops/52/val | integer | 255 |
| 1632 | ./parsed/ops/53 | object | 16 |
| 1632 | ./parsed/ops/53/bytes | string | e944010000 |
| 1632 | ./parsed/ops/53/disasm | string | jmp 0xf6ac6 |
| 1632 | ./parsed/ops/53/esil | string | 0x1e6ac6,eip,= |
| 1632 | ./parsed/ops/53/family | string | cpu |
| 1632 | ./parsed/ops/53/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/53/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/53/jump | integer | 1010374 |
| 1632 | ./parsed/ops/53/offset | integer | 1010045 |
| 1632 | ./parsed/ops/53/opcode | string | jmp 0xf6ac6 |
| 1632 | ./parsed/ops/53/refptr | boolean | false |
| 1632 | ./parsed/ops/53/reloc | boolean | false |
| 1632 | ./parsed/ops/53/size | integer | 5 |
| 1632 | ./parsed/ops/53/type | string | jmp |
| 1632 | ./parsed/ops/53/type2_num | integer | 0 |
| 1632 | ./parsed/ops/53/type_num | integer | 1 |
| 1632 | ./parsed/ops/53/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/53/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/53/xrefs_from/0/addr | integer | 1010374 |
| 1632 | ./parsed/ops/53/xrefs_from/0/type | string | CODE |
| 1632 | ./parsed/ops/54 | object | 16 |
| 1632 | ./parsed/ops/54/bytes | string | 80fb5c |
| 1632 | ./parsed/ops/54/disasm | string | cmp bl, 0x5c |
| 1632 | ./parsed/ops/54/esil | string | 92,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/54/family | string | cpu |
| 1632 | ./parsed/ops/54/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/54/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/54/offset | integer | 1010052 |
| 1632 | ./parsed/ops/54/opcode | string | cmp bl, 0x5c |
| 1632 | ./parsed/ops/54/ptr | integer | 92 |
| 1632 | ./parsed/ops/54/refptr | boolean | false |
| 1632 | ./parsed/ops/54/reloc | boolean | false |
| 1632 | ./parsed/ops/54/size | integer | 3 |
| 1632 | ./parsed/ops/54/type | string | cmp |
| 1632 | ./parsed/ops/54/type2_num | integer | 0 |
| 1632 | ./parsed/ops/54/type_num | integer | 15 |
| 1632 | ./parsed/ops/54/val | integer | 92 |
| 1632 | ./parsed/ops/55 | object | 16 |
| 1632 | ./parsed/ops/55/bytes | string | 7405 |
| 1632 | ./parsed/ops/55/disasm | string | jz 0xf698e |
| 1632 | ./parsed/ops/55/esil | string | zf,?{,1010062,eip,=,} |
| 1632 | ./parsed/ops/55/fail | integer | 1010057 |
| 1632 | ./parsed/ops/55/family | string | cpu |
| 1632 | ./parsed/ops/55/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/55/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/55/jump | integer | 1010062 |
| 1632 | ./parsed/ops/55/offset | integer | 1010055 |
| 1632 | ./parsed/ops/55/opcode | string | jz 0xf698e |
| 1632 | ./parsed/ops/55/refptr | boolean | false |
| 1632 | ./parsed/ops/55/reloc | boolean | false |
| 1632 | ./parsed/ops/55/size | integer | 2 |
| 1632 | ./parsed/ops/55/type | string | cjmp |
| 1632 | ./parsed/ops/55/type2_num | integer | 0 |
| 1632 | ./parsed/ops/55/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/56 | object | 16 |
| 1632 | ./parsed/ops/56/bytes | string | 80fb2f |
| 1632 | ./parsed/ops/56/disasm | string | cmp bl, 0x2f |
| 1632 | ./parsed/ops/56/esil | string | 47,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/56/family | string | cpu |
| 1632 | ./parsed/ops/56/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/56/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/56/offset | integer | 1010057 |
| 1632 | ./parsed/ops/56/opcode | string | cmp bl, 0x2f |
| 1632 | ./parsed/ops/56/ptr | integer | 47 |
| 1632 | ./parsed/ops/56/refptr | boolean | false |
| 1632 | ./parsed/ops/56/reloc | boolean | false |
| 1632 | ./parsed/ops/56/size | integer | 3 |
| 1632 | ./parsed/ops/56/type | string | cmp |
| 1632 | ./parsed/ops/56/type2_num | integer | 0 |
| 1632 | ./parsed/ops/56/type_num | integer | 15 |
| 1632 | ./parsed/ops/56/val | integer | 47 |
| 1632 | ./parsed/ops/57 | object | 16 |
| 1632 | ./parsed/ops/57/bytes | string | 7553 |
| 1632 | ./parsed/ops/57/disasm | string | jnz 0xf69e1 |
| 1632 | ./parsed/ops/57/esil | string | zf,!,?{,1010145,eip,=,} |
| 1632 | ./parsed/ops/57/fail | integer | 1010062 |
| 1632 | ./parsed/ops/57/family | string | cpu |
| 1632 | ./parsed/ops/57/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/57/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/57/jump | integer | 1010145 |
| 1632 | ./parsed/ops/57/offset | integer | 1010060 |
| 1632 | ./parsed/ops/57/opcode | string | jnz 0xf69e1 |
| 1632 | ./parsed/ops/57/refptr | boolean | false |
| 1632 | ./parsed/ops/57/reloc | boolean | false |
| 1632 | ./parsed/ops/57/size | integer | 2 |
| 1632 | ./parsed/ops/57/type | string | cjmp |
| 1632 | ./parsed/ops/57/type2_num | integer | 0 |
| 1632 | ./parsed/ops/57/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/58 | object | 16 |
| 1632 | ./parsed/ops/58/bytes | string | f6c102 |
| 1632 | ./parsed/ops/58/disasm | string | test cl, 0x02 |
| 1632 | ./parsed/ops/58/esil | string | 0,2,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/58/family | string | cpu |
| 1632 | ./parsed/ops/58/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/58/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/58/offset | integer | 1010062 |
| 1632 | ./parsed/ops/58/opcode | string | test cl, 0x02 |
| 1632 | ./parsed/ops/58/ptr | integer | 2 |
| 1632 | ./parsed/ops/58/refptr | boolean | false |
| 1632 | ./parsed/ops/58/reloc | boolean | false |
| 1632 | ./parsed/ops/58/size | integer | 3 |
| 1632 | ./parsed/ops/58/type | string | acmp |
| 1632 | ./parsed/ops/58/type2_num | integer | 0 |
| 1632 | ./parsed/ops/58/type_num | integer | 16 |
| 1632 | ./parsed/ops/58/val | integer | 2 |
| 1632 | ./parsed/ops/59 | object | 16 |
| 1632 | ./parsed/ops/59/bytes | string | 744e |
| 1632 | ./parsed/ops/59/disasm | string | jz 0xf69e1 |
| 1632 | ./parsed/ops/59/esil | string | zf,?{,1010145,eip,=,} |
| 1632 | ./parsed/ops/59/fail | integer | 1010067 |
| 1632 | ./parsed/ops/59/family | string | cpu |
| 1632 | ./parsed/ops/59/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/59/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/59/jump | integer | 1010145 |
| 1632 | ./parsed/ops/59/offset | integer | 1010065 |
| 1632 | ./parsed/ops/59/opcode | string | jz 0xf69e1 |
| 1632 | ./parsed/ops/59/refptr | boolean | false |
| 1632 | ./parsed/ops/59/reloc | boolean | false |
| 1632 | ./parsed/ops/59/size | integer | 2 |
| 1632 | ./parsed/ops/59/type | string | cjmp |
| 1632 | ./parsed/ops/59/type2_num | integer | 0 |
| 1632 | ./parsed/ops/59/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/60 | object | 14 |
| 1632 | ./parsed/ops/60/bytes | string | 56 |
| 1632 | ./parsed/ops/60/disasm | string | push esi |
| 1632 | ./parsed/ops/60/esil | string | esi,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/60/family | string | cpu |
| 1632 | ./parsed/ops/60/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/60/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/60/offset | integer | 1010067 |
| 1632 | ./parsed/ops/60/opcode | string | push esi |
| 1632 | ./parsed/ops/60/refptr | boolean | false |
| 1632 | ./parsed/ops/60/reloc | boolean | false |
| 1632 | ./parsed/ops/60/size | integer | 1 |
| 1632 | ./parsed/ops/60/type | string | rpush |
| 1632 | ./parsed/ops/60/type2_num | integer | 0 |
| 1632 | ./parsed/ops/60/type_num | integer | 268435468 |
| 1632 | ./parsed/ops/61 | object | 14 |
| 1632 | ./parsed/ops/61/bytes | string | 894dfc |
| 1632 | ./parsed/ops/61/disasm | string | mov dword [var_8h], ecx |
| 1632 | ./parsed/ops/61/esil | string | ecx,0x4,ebp,-,=[4] |
| 1632 | ./parsed/ops/61/family | string | cpu |
| 1632 | ./parsed/ops/61/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/61/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/61/offset | integer | 1010068 |
| 1632 | ./parsed/ops/61/opcode | string | mov dword [ebp-0x04], ecx |
| 1632 | ./parsed/ops/61/refptr | boolean | true |
| 1632 | ./parsed/ops/61/reloc | boolean | false |
| 1632 | ./parsed/ops/61/size | integer | 3 |
| 1632 | ./parsed/ops/61/type | string | mov |
| 1632 | ./parsed/ops/61/type2_num | integer | 0 |
| 1632 | ./parsed/ops/61/type_num | integer | 268435465 |
| 1632 | ./parsed/ops/62 | object | 17 |
| 1632 | ./parsed/ops/62/bytes | string | e844feffff |
| 1632 | ./parsed/ops/62/disasm | string | call 0xf67e0 |
| 1632 | ./parsed/ops/62/esil | string | 1009632,eip,4,esp,-=,esp,=[],eip,= |
| 1632 | ./parsed/ops/62/fail | integer | 1010076 |
| 1632 | ./parsed/ops/62/family | string | cpu |
| 1632 | ./parsed/ops/62/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/62/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/62/jump | integer | 1009632 |
| 1632 | ./parsed/ops/62/offset | integer | 1010071 |
| 1632 | ./parsed/ops/62/opcode | string | call 0xf67e0 |
| 1632 | ./parsed/ops/62/refptr | boolean | false |
| 1632 | ./parsed/ops/62/reloc | boolean | false |
| 1632 | ./parsed/ops/62/size | integer | 5 |
| 1632 | ./parsed/ops/62/type | string | call |
| 1632 | ./parsed/ops/62/type2_num | integer | 0 |
| 1632 | ./parsed/ops/62/type_num | integer | 3 |
| 1632 | ./parsed/ops/62/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/62/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/62/xrefs_from/0/addr | integer | 1009632 |
| 1632 | ./parsed/ops/62/xrefs_from/0/type | string | CALL |
| 1632 | ./parsed/ops/63 | object | 14 |
| 1632 | ./parsed/ops/63/bytes | string | 89c6 |
| 1632 | ./parsed/ops/63/disasm | string | mov esi, eax |
| 1632 | ./parsed/ops/63/esil | string | eax,esi,= |
| 1632 | ./parsed/ops/63/family | string | cpu |
| 1632 | ./parsed/ops/63/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/63/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/63/offset | integer | 1010076 |
| 1632 | ./parsed/ops/63/opcode | string | mov esi, eax |
| 1632 | ./parsed/ops/63/refptr | boolean | false |
| 1632 | ./parsed/ops/63/reloc | boolean | false |
| 1632 | ./parsed/ops/63/size | integer | 2 |
| 1632 | ./parsed/ops/63/type | string | mov |
| 1632 | ./parsed/ops/63/type2_num | integer | 0 |
| 1632 | ./parsed/ops/63/type_num | integer | 9 |
| 1632 | ./parsed/ops/64 | object | 15 |
| 1632 | ./parsed/ops/64/bytes | string | 83c404 |
| 1632 | ./parsed/ops/64/disasm | string | add esp, 0x04 |
| 1632 | ./parsed/ops/64/esil | string | 4,esp,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/64/family | string | cpu |
| 1632 | ./parsed/ops/64/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/64/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/64/offset | integer | 1010078 |
| 1632 | ./parsed/ops/64/opcode | string | add esp, 0x04 |
| 1632 | ./parsed/ops/64/refptr | boolean | false |
| 1632 | ./parsed/ops/64/reloc | boolean | false |
| 1632 | ./parsed/ops/64/size | integer | 3 |
| 1632 | ./parsed/ops/64/type | string | add |
| 1632 | ./parsed/ops/64/type2_num | integer | 0 |
| 1632 | ./parsed/ops/64/type_num | integer | 17 |
| 1632 | ./parsed/ops/64/val | integer | 4 |
| 1632 | ./parsed/ops/65 | object | 14 |
| 1632 | ./parsed/ops/65/bytes | string | 8b4dfc |
| 1632 | ./parsed/ops/65/disasm | string | mov ecx, dword [var_8h] |
| 1632 | ./parsed/ops/65/esil | string | 0x4,ebp,-,[4],ecx,= |
| 1632 | ./parsed/ops/65/family | string | cpu |
| 1632 | ./parsed/ops/65/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/65/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/65/offset | integer | 1010081 |
| 1632 | ./parsed/ops/65/opcode | string | mov ecx, dword [ebp-0x04] |
| 1632 | ./parsed/ops/65/refptr | boolean | true |
| 1632 | ./parsed/ops/65/reloc | boolean | false |
| 1632 | ./parsed/ops/65/size | integer | 3 |
| 1632 | ./parsed/ops/65/type | string | mov |
| 1632 | ./parsed/ops/65/type2_num | integer | 0 |
| 1632 | ./parsed/ops/65/type_num | integer | 9 |
| 1632 | ./parsed/ops/66 | object | 14 |
| 1632 | ./parsed/ops/66/bytes | string | 85f6 |
| 1632 | ./parsed/ops/66/disasm | string | test esi, esi |
| 1632 | ./parsed/ops/66/esil | string | 0,esi,esi,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/66/family | string | cpu |
| 1632 | ./parsed/ops/66/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/66/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/66/offset | integer | 1010084 |
| 1632 | ./parsed/ops/66/opcode | string | test esi, esi |
| 1632 | ./parsed/ops/66/refptr | boolean | false |
| 1632 | ./parsed/ops/66/reloc | boolean | false |
| 1632 | ./parsed/ops/66/size | integer | 2 |
| 1632 | ./parsed/ops/66/type | string | acmp |
| 1632 | ./parsed/ops/66/type2_num | integer | 0 |
| 1632 | ./parsed/ops/66/type_num | integer | 16 |
| 1632 | ./parsed/ops/67 | object | 16 |
| 1632 | ./parsed/ops/67/bytes | string | 0f854cffffff |
| 1632 | ./parsed/ops/67/disasm | string | jnz 0xf68f8 |
| 1632 | ./parsed/ops/67/esil | string | zf,!,?{,1009912,eip,=,} |
| 1632 | ./parsed/ops/67/fail | integer | 1010092 |
| 1632 | ./parsed/ops/67/family | string | cpu |
| 1632 | ./parsed/ops/67/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/67/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/67/jump | integer | 1009912 |
| 1632 | ./parsed/ops/67/offset | integer | 1010086 |
| 1632 | ./parsed/ops/67/opcode | string | jnz 0xf68f8 |
| 1632 | ./parsed/ops/67/refptr | boolean | false |
| 1632 | ./parsed/ops/67/reloc | boolean | false |
| 1632 | ./parsed/ops/67/size | integer | 6 |
| 1632 | ./parsed/ops/67/type | string | cjmp |
| 1632 | ./parsed/ops/67/type2_num | integer | 0 |
| 1632 | ./parsed/ops/67/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/68 | object | 16 |
| 1632 | ./parsed/ops/68/bytes | string | e910010000 |
| 1632 | ./parsed/ops/68/disasm | string | jmp 0xf6ac1 |
| 1632 | ./parsed/ops/68/esil | string | 0x1e6ac1,eip,= |
| 1632 | ./parsed/ops/68/family | string | cpu |
| 1632 | ./parsed/ops/68/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/68/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/68/jump | integer | 1010369 |
| 1632 | ./parsed/ops/68/offset | integer | 1010092 |
| 1632 | ./parsed/ops/68/opcode | string | jmp 0xf6ac1 |
| 1632 | ./parsed/ops/68/refptr | boolean | false |
| 1632 | ./parsed/ops/68/reloc | boolean | false |
| 1632 | ./parsed/ops/68/size | integer | 5 |
| 1632 | ./parsed/ops/68/type | string | jmp |
| 1632 | ./parsed/ops/68/type2_num | integer | 0 |
| 1632 | ./parsed/ops/68/type_num | integer | 1 |
| 1632 | ./parsed/ops/68/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/68/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/68/xrefs_from/0/addr | integer | 1010369 |
| 1632 | ./parsed/ops/68/xrefs_from/0/type | string | CODE |
| 1632 | ./parsed/ops/69 | object | 14 |
| 1632 | ./parsed/ops/69/bytes | string | 51 |
| 1632 | ./parsed/ops/69/disasm | string | push ecx |
| 1632 | ./parsed/ops/69/esil | string | ecx,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/69/family | string | cpu |
| 1632 | ./parsed/ops/69/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/69/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/69/offset | integer | 1010100 |
| 1632 | ./parsed/ops/69/opcode | string | push ecx |
| 1632 | ./parsed/ops/69/refptr | boolean | false |
| 1632 | ./parsed/ops/69/reloc | boolean | false |
| 1632 | ./parsed/ops/69/size | integer | 1 |
| 1632 | ./parsed/ops/69/type | string | rpush |
| 1632 | ./parsed/ops/69/type2_num | integer | 0 |
| 1632 | ./parsed/ops/69/type_num | integer | 268435468 |
| 1632 | ./parsed/ops/70 | object | 14 |
| 1632 | ./parsed/ops/70/bytes | string | 56 |
| 1632 | ./parsed/ops/70/disasm | string | push esi |
| 1632 | ./parsed/ops/70/esil | string | esi,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/70/family | string | cpu |
| 1632 | ./parsed/ops/70/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/70/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/70/offset | integer | 1010101 |
| 1632 | ./parsed/ops/70/opcode | string | push esi |
| 1632 | ./parsed/ops/70/refptr | boolean | false |
| 1632 | ./parsed/ops/70/reloc | boolean | false |
| 1632 | ./parsed/ops/70/size | integer | 1 |
| 1632 | ./parsed/ops/70/type | string | rpush |
| 1632 | ./parsed/ops/70/type2_num | integer | 0 |
| 1632 | ./parsed/ops/70/type_num | integer | 268435468 |
| 1632 | ./parsed/ops/71 | object | 14 |
| 1632 | ./parsed/ops/71/bytes | string | 57 |
| 1632 | ./parsed/ops/71/disasm | string | push edi |
| 1632 | ./parsed/ops/71/esil | string | edi,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/71/family | string | cpu |
| 1632 | ./parsed/ops/71/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/71/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/71/offset | integer | 1010102 |
| 1632 | ./parsed/ops/71/opcode | string | push edi |
| 1632 | ./parsed/ops/71/refptr | boolean | false |
| 1632 | ./parsed/ops/71/reloc | boolean | false |
| 1632 | ./parsed/ops/71/size | integer | 1 |
| 1632 | ./parsed/ops/71/type | string | rpush |
| 1632 | ./parsed/ops/71/type2_num | integer | 0 |
| 1632 | ./parsed/ops/71/type_num | integer | 268435468 |
| 1632 | ./parsed/ops/72 | object | 14 |
| 1632 | ./parsed/ops/72/bytes | string | 894dfc |
| 1632 | ./parsed/ops/72/disasm | string | mov dword [var_8h], ecx |
| 1632 | ./parsed/ops/72/esil | string | ecx,0x4,ebp,-,=[4] |
| 1632 | ./parsed/ops/72/family | string | cpu |
| 1632 | ./parsed/ops/72/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/72/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/72/offset | integer | 1010103 |
| 1632 | ./parsed/ops/72/opcode | string | mov dword [ebp-0x04], ecx |
| 1632 | ./parsed/ops/72/refptr | boolean | true |
| 1632 | ./parsed/ops/72/reloc | boolean | false |
| 1632 | ./parsed/ops/72/size | integer | 3 |
| 1632 | ./parsed/ops/72/type | string | mov |
| 1632 | ./parsed/ops/72/type2_num | integer | 0 |
| 1632 | ./parsed/ops/72/type_num | integer | 268435465 |
| 1632 | ./parsed/ops/73 | object | 17 |
| 1632 | ./parsed/ops/73/bytes | string | e825ffffff |
| 1632 | ./parsed/ops/73/disasm | string | call fcn.000f68e4 |
| 1632 | ./parsed/ops/73/esil | string | 1009892,eip,4,esp,-=,esp,=[],eip,= |
| 1632 | ./parsed/ops/73/fail | integer | 1010111 |
| 1632 | ./parsed/ops/73/family | string | cpu |
| 1632 | ./parsed/ops/73/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/73/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/73/jump | integer | 1009892 |
| 1632 | ./parsed/ops/73/offset | integer | 1010106 |
| 1632 | ./parsed/ops/73/opcode | string | call 0xf68e4 |
| 1632 | ./parsed/ops/73/refptr | boolean | false |
| 1632 | ./parsed/ops/73/reloc | boolean | false |
| 1632 | ./parsed/ops/73/size | integer | 5 |
| 1632 | ./parsed/ops/73/type | string | call |
| 1632 | ./parsed/ops/73/type2_num | integer | 0 |
| 1632 | ./parsed/ops/73/type_num | integer | 3 |
| 1632 | ./parsed/ops/73/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/73/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/73/xrefs_from/0/addr | integer | 1009892 |
| 1632 | ./parsed/ops/73/xrefs_from/0/type | string | CALL |
| 1632 | ./parsed/ops/74 | object | 15 |
| 1632 | ./parsed/ops/74/bytes | string | 83c40c |
| 1632 | ./parsed/ops/74/disasm | string | add esp, 0x0c |
| 1632 | ./parsed/ops/74/esil | string | 12,esp,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/74/family | string | cpu |
| 1632 | ./parsed/ops/74/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/74/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/74/offset | integer | 1010111 |
| 1632 | ./parsed/ops/74/opcode | string | add esp, 0x0c |
| 1632 | ./parsed/ops/74/refptr | boolean | false |
| 1632 | ./parsed/ops/74/reloc | boolean | false |
| 1632 | ./parsed/ops/74/size | integer | 3 |
| 1632 | ./parsed/ops/74/type | string | add |
| 1632 | ./parsed/ops/74/type2_num | integer | 0 |
| 1632 | ./parsed/ops/74/type_num | integer | 17 |
| 1632 | ./parsed/ops/74/val | integer | 12 |
| 1632 | ./parsed/ops/75 | object | 14 |
| 1632 | ./parsed/ops/75/bytes | string | 8b4dfc |
| 1632 | ./parsed/ops/75/disasm | string | mov ecx, dword [var_8h] |
| 1632 | ./parsed/ops/75/esil | string | 0x4,ebp,-,[4],ecx,= |
| 1632 | ./parsed/ops/75/family | string | cpu |
| 1632 | ./parsed/ops/75/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/75/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/75/offset | integer | 1010114 |
| 1632 | ./parsed/ops/75/opcode | string | mov ecx, dword [ebp-0x04] |
| 1632 | ./parsed/ops/75/refptr | boolean | true |
| 1632 | ./parsed/ops/75/reloc | boolean | false |
| 1632 | ./parsed/ops/75/size | integer | 3 |
| 1632 | ./parsed/ops/75/type | string | mov |
| 1632 | ./parsed/ops/75/type2_num | integer | 0 |
| 1632 | ./parsed/ops/75/type_num | integer | 9 |
| 1632 | ./parsed/ops/76 | object | 14 |
| 1632 | ./parsed/ops/76/bytes | string | 85c0 |
| 1632 | ./parsed/ops/76/disasm | string | test eax, eax |
| 1632 | ./parsed/ops/76/esil | string | 0,eax,eax,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/76/family | string | cpu |
| 1632 | ./parsed/ops/76/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/76/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/76/offset | integer | 1010117 |
| 1632 | ./parsed/ops/76/opcode | string | test eax, eax |
| 1632 | ./parsed/ops/76/refptr | boolean | false |
| 1632 | ./parsed/ops/76/reloc | boolean | false |
| 1632 | ./parsed/ops/76/size | integer | 2 |
| 1632 | ./parsed/ops/76/type | string | acmp |
| 1632 | ./parsed/ops/76/type2_num | integer | 0 |
| 1632 | ./parsed/ops/76/type_num | integer | 16 |
| 1632 | ./parsed/ops/77 | object | 16 |
| 1632 | ./parsed/ops/77/bytes | string | 0f84d7000000 |
| 1632 | ./parsed/ops/77/disasm | string | jz 0xf6aa4 |
| 1632 | ./parsed/ops/77/esil | string | zf,?{,1010340,eip,=,} |
| 1632 | ./parsed/ops/77/fail | integer | 1010125 |
| 1632 | ./parsed/ops/77/family | string | cpu |
| 1632 | ./parsed/ops/77/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/77/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/77/jump | integer | 1010340 |
| 1632 | ./parsed/ops/77/offset | integer | 1010119 |
| 1632 | ./parsed/ops/77/opcode | string | jz 0xf6aa4 |
| 1632 | ./parsed/ops/77/refptr | boolean | false |
| 1632 | ./parsed/ops/77/reloc | boolean | false |
| 1632 | ./parsed/ops/77/size | integer | 6 |
| 1632 | ./parsed/ops/77/type | string | cjmp |
| 1632 | ./parsed/ops/77/type2_num | integer | 0 |
| 1632 | ./parsed/ops/77/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/78 | object | 16 |
| 1632 | ./parsed/ops/78/bytes | string | 80fb5c |
| 1632 | ./parsed/ops/78/disasm | string | cmp bl, 0x5c |
| 1632 | ./parsed/ops/78/esil | string | 92,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/78/family | string | cpu |
| 1632 | ./parsed/ops/78/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/78/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/78/offset | integer | 1010125 |
| 1632 | ./parsed/ops/78/opcode | string | cmp bl, 0x5c |
| 1632 | ./parsed/ops/78/ptr | integer | 92 |
| 1632 | ./parsed/ops/78/refptr | boolean | false |
| 1632 | ./parsed/ops/78/reloc | boolean | false |
| 1632 | ./parsed/ops/78/size | integer | 3 |
| 1632 | ./parsed/ops/78/type | string | cmp |
| 1632 | ./parsed/ops/78/type2_num | integer | 0 |
| 1632 | ./parsed/ops/78/type_num | integer | 15 |
| 1632 | ./parsed/ops/78/val | integer | 92 |
| 1632 | ./parsed/ops/79 | object | 16 |
| 1632 | ./parsed/ops/79/bytes | string | 7405 |
| 1632 | ./parsed/ops/79/disasm | string | jz 0xf69d7 |
| 1632 | ./parsed/ops/79/esil | string | zf,?{,1010135,eip,=,} |
| 1632 | ./parsed/ops/79/fail | integer | 1010130 |
| 1632 | ./parsed/ops/79/family | string | cpu |
| 1632 | ./parsed/ops/79/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/79/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/79/jump | integer | 1010135 |
| 1632 | ./parsed/ops/79/offset | integer | 1010128 |
| 1632 | ./parsed/ops/79/opcode | string | jz 0xf69d7 |
| 1632 | ./parsed/ops/79/refptr | boolean | false |
| 1632 | ./parsed/ops/79/reloc | boolean | false |
| 1632 | ./parsed/ops/79/size | integer | 2 |
| 1632 | ./parsed/ops/79/type | string | cjmp |
| 1632 | ./parsed/ops/79/type2_num | integer | 0 |
| 1632 | ./parsed/ops/79/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/80 | object | 16 |
| 1632 | ./parsed/ops/80/bytes | string | 80fb2f |
| 1632 | ./parsed/ops/80/disasm | string | cmp bl, 0x2f |
| 1632 | ./parsed/ops/80/esil | string | 47,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/80/family | string | cpu |
| 1632 | ./parsed/ops/80/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/80/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/80/offset | integer | 1010130 |
| 1632 | ./parsed/ops/80/opcode | string | cmp bl, 0x2f |
| 1632 | ./parsed/ops/80/ptr | integer | 47 |
| 1632 | ./parsed/ops/80/refptr | boolean | false |
| 1632 | ./parsed/ops/80/reloc | boolean | false |
| 1632 | ./parsed/ops/80/size | integer | 3 |
| 1632 | ./parsed/ops/80/type | string | cmp |
| 1632 | ./parsed/ops/80/type2_num | integer | 0 |
| 1632 | ./parsed/ops/80/type_num | integer | 15 |
| 1632 | ./parsed/ops/80/val | integer | 47 |
| 1632 | ./parsed/ops/81 | object | 16 |
| 1632 | ./parsed/ops/81/bytes | string | 7509 |
| 1632 | ./parsed/ops/81/disasm | string | jnz 0xf69e0 |
| 1632 | ./parsed/ops/81/esil | string | zf,!,?{,1010144,eip,=,} |
| 1632 | ./parsed/ops/81/fail | integer | 1010135 |
| 1632 | ./parsed/ops/81/family | string | cpu |
| 1632 | ./parsed/ops/81/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/81/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/81/jump | integer | 1010144 |
| 1632 | ./parsed/ops/81/offset | integer | 1010133 |
| 1632 | ./parsed/ops/81/opcode | string | jnz 0xf69e0 |
| 1632 | ./parsed/ops/81/refptr | boolean | false |
| 1632 | ./parsed/ops/81/reloc | boolean | false |
| 1632 | ./parsed/ops/81/size | integer | 2 |
| 1632 | ./parsed/ops/81/type | string | cjmp |
| 1632 | ./parsed/ops/81/type2_num | integer | 0 |
| 1632 | ./parsed/ops/81/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/82 | object | 16 |
| 1632 | ./parsed/ops/82/bytes | string | f6c102 |
| 1632 | ./parsed/ops/82/disasm | string | test cl, 0x02 |
| 1632 | ./parsed/ops/82/esil | string | 0,2,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/82/family | string | cpu |
| 1632 | ./parsed/ops/82/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/82/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/82/offset | integer | 1010135 |
| 1632 | ./parsed/ops/82/opcode | string | test cl, 0x02 |
| 1632 | ./parsed/ops/82/ptr | integer | 2 |
| 1632 | ./parsed/ops/82/refptr | boolean | false |
| 1632 | ./parsed/ops/82/reloc | boolean | false |
| 1632 | ./parsed/ops/82/size | integer | 3 |
| 1632 | ./parsed/ops/82/type | string | acmp |
| 1632 | ./parsed/ops/82/type2_num | integer | 0 |
| 1632 | ./parsed/ops/82/type_num | integer | 16 |
| 1632 | ./parsed/ops/82/val | integer | 2 |
| 1632 | ./parsed/ops/83 | object | 16 |
| 1632 | ./parsed/ops/83/bytes | string | 0f85e1000000 |
| 1632 | ./parsed/ops/83/disasm | string | jnz 0xf6ac1 |
| 1632 | ./parsed/ops/83/esil | string | zf,!,?{,1010369,eip,=,} |
| 1632 | ./parsed/ops/83/fail | integer | 1010144 |
| 1632 | ./parsed/ops/83/family | string | cpu |
| 1632 | ./parsed/ops/83/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/83/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/83/jump | integer | 1010369 |
| 1632 | ./parsed/ops/83/offset | integer | 1010138 |
| 1632 | ./parsed/ops/83/opcode | string | jnz 0xf6ac1 |
| 1632 | ./parsed/ops/83/refptr | boolean | false |
| 1632 | ./parsed/ops/83/reloc | boolean | false |
| 1632 | ./parsed/ops/83/size | integer | 6 |
| 1632 | ./parsed/ops/83/type | string | cjmp |
| 1632 | ./parsed/ops/83/type2_num | integer | 0 |
| 1632 | ./parsed/ops/83/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/84 | object | 15 |
| 1632 | ./parsed/ops/84/bytes | string | 46 |
| 1632 | ./parsed/ops/84/disasm | string | inc esi |
| 1632 | ./parsed/ops/84/esil | string | esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/84/family | string | cpu |
| 1632 | ./parsed/ops/84/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/84/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/84/offset | integer | 1010144 |
| 1632 | ./parsed/ops/84/opcode | string | inc esi |
| 1632 | ./parsed/ops/84/refptr | boolean | false |
| 1632 | ./parsed/ops/84/reloc | boolean | false |
| 1632 | ./parsed/ops/84/size | integer | 1 |
| 1632 | ./parsed/ops/84/type | string | add |
| 1632 | ./parsed/ops/84/type2_num | integer | 0 |
| 1632 | ./parsed/ops/84/type_num | integer | 17 |
| 1632 | ./parsed/ops/84/val | integer | 1 |
| 1632 | ./parsed/ops/85 | object | 14 |
| 1632 | ./parsed/ops/85/bytes | string | 8a1e |
| 1632 | ./parsed/ops/85/disasm | string | mov bl, byte [esi] |
| 1632 | ./parsed/ops/85/esil | string | esi,[1],bl,= |
| 1632 | ./parsed/ops/85/family | string | cpu |
| 1632 | ./parsed/ops/85/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/85/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/85/offset | integer | 1010145 |
| 1632 | ./parsed/ops/85/opcode | string | mov bl, byte [esi] |
| 1632 | ./parsed/ops/85/refptr | boolean | true |
| 1632 | ./parsed/ops/85/reloc | boolean | false |
| 1632 | ./parsed/ops/85/size | integer | 2 |
| 1632 | ./parsed/ops/85/type | string | mov |
| 1632 | ./parsed/ops/85/type2_num | integer | 0 |
| 1632 | ./parsed/ops/85/type_num | integer | 9 |
| 1632 | ./parsed/ops/86 | object | 14 |
| 1632 | ./parsed/ops/86/bytes | string | 84db |
| 1632 | ./parsed/ops/86/disasm | string | test bl, bl |
| 1632 | ./parsed/ops/86/esil | string | 0,bl,bl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/86/family | string | cpu |
| 1632 | ./parsed/ops/86/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/86/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/86/offset | integer | 1010147 |
| 1632 | ./parsed/ops/86/opcode | string | test bl, bl |
| 1632 | ./parsed/ops/86/refptr | boolean | false |
| 1632 | ./parsed/ops/86/reloc | boolean | false |
| 1632 | ./parsed/ops/86/size | integer | 2 |
| 1632 | ./parsed/ops/86/type | string | acmp |
| 1632 | ./parsed/ops/86/type2_num | integer | 0 |
| 1632 | ./parsed/ops/86/type_num | integer | 16 |
| 1632 | ./parsed/ops/87 | object | 16 |
| 1632 | ./parsed/ops/87/bytes | string | 75cd |
| 1632 | ./parsed/ops/87/disasm | string | jnz 0xf69b4 |
| 1632 | ./parsed/ops/87/esil | string | zf,!,?{,1010100,eip,=,} |
| 1632 | ./parsed/ops/87/fail | integer | 1010151 |
| 1632 | ./parsed/ops/87/family | string | cpu |
| 1632 | ./parsed/ops/87/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/87/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/87/jump | integer | 1010100 |
| 1632 | ./parsed/ops/87/offset | integer | 1010149 |
| 1632 | ./parsed/ops/87/opcode | string | jnz 0xf69b4 |
| 1632 | ./parsed/ops/87/refptr | boolean | false |
| 1632 | ./parsed/ops/87/reloc | boolean | false |
| 1632 | ./parsed/ops/87/size | integer | 2 |
| 1632 | ./parsed/ops/87/type | string | cjmp |
| 1632 | ./parsed/ops/87/type2_num | integer | 0 |
| 1632 | ./parsed/ops/87/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/88 | object | 16 |
| 1632 | ./parsed/ops/88/bytes | string | e9d5000000 |
| 1632 | ./parsed/ops/88/disasm | string | jmp 0xf6ac1 |
| 1632 | ./parsed/ops/88/esil | string | 0x1e6ac1,eip,= |
| 1632 | ./parsed/ops/88/family | string | cpu |
| 1632 | ./parsed/ops/88/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/88/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/88/jump | integer | 1010369 |
| 1632 | ./parsed/ops/88/offset | integer | 1010151 |
| 1632 | ./parsed/ops/88/opcode | string | jmp 0xf6ac1 |
| 1632 | ./parsed/ops/88/refptr | boolean | false |
| 1632 | ./parsed/ops/88/reloc | boolean | false |
| 1632 | ./parsed/ops/88/size | integer | 5 |
| 1632 | ./parsed/ops/88/type | string | jmp |
| 1632 | ./parsed/ops/88/type2_num | integer | 0 |
| 1632 | ./parsed/ops/88/type_num | integer | 1 |
| 1632 | ./parsed/ops/88/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/88/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/88/xrefs_from/0/addr | integer | 1010369 |
| 1632 | ./parsed/ops/88/xrefs_from/0/type | string | CODE |
| 1632 | ./parsed/ops/89 | object | 14 |
| 1632 | ./parsed/ops/89/bytes | string | 8a1e |
| 1632 | ./parsed/ops/89/disasm | string | mov bl, byte [esi] |
| 1632 | ./parsed/ops/89/esil | string | esi,[1],bl,= |
| 1632 | ./parsed/ops/89/family | string | cpu |
| 1632 | ./parsed/ops/89/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/89/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/89/offset | integer | 1010156 |
| 1632 | ./parsed/ops/89/opcode | string | mov bl, byte [esi] |
| 1632 | ./parsed/ops/89/refptr | boolean | true |
| 1632 | ./parsed/ops/89/reloc | boolean | false |
| 1632 | ./parsed/ops/89/size | integer | 2 |
| 1632 | ./parsed/ops/89/type | string | mov |
| 1632 | ./parsed/ops/89/type2_num | integer | 0 |
| 1632 | ./parsed/ops/89/type_num | integer | 9 |
| 1632 | ./parsed/ops/90 | object | 15 |
| 1632 | ./parsed/ops/90/bytes | string | 46 |
| 1632 | ./parsed/ops/90/disasm | string | inc esi |
| 1632 | ./parsed/ops/90/esil | string | esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/90/family | string | cpu |
| 1632 | ./parsed/ops/90/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/90/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/90/offset | integer | 1010158 |
| 1632 | ./parsed/ops/90/opcode | string | inc esi |
| 1632 | ./parsed/ops/90/refptr | boolean | false |
| 1632 | ./parsed/ops/90/reloc | boolean | false |
| 1632 | ./parsed/ops/90/size | integer | 1 |
| 1632 | ./parsed/ops/90/type | string | add |
| 1632 | ./parsed/ops/90/type2_num | integer | 0 |
| 1632 | ./parsed/ops/90/type_num | integer | 17 |
| 1632 | ./parsed/ops/90/val | integer | 1 |
| 1632 | ./parsed/ops/91 | object | 14 |
| 1632 | ./parsed/ops/91/bytes | string | 84db |
| 1632 | ./parsed/ops/91/disasm | string | test bl, bl |
| 1632 | ./parsed/ops/91/esil | string | 0,bl,bl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/91/family | string | cpu |
| 1632 | ./parsed/ops/91/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/91/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/91/offset | integer | 1010159 |
| 1632 | ./parsed/ops/91/opcode | string | test bl, bl |
| 1632 | ./parsed/ops/91/refptr | boolean | false |
| 1632 | ./parsed/ops/91/reloc | boolean | false |
| 1632 | ./parsed/ops/91/size | integer | 2 |
| 1632 | ./parsed/ops/91/type | string | acmp |
| 1632 | ./parsed/ops/91/type2_num | integer | 0 |
| 1632 | ./parsed/ops/91/type_num | integer | 16 |
| 1632 | ./parsed/ops/92 | object | 16 |
| 1632 | ./parsed/ops/92/bytes | string | 0f84ca000000 |
| 1632 | ./parsed/ops/92/disasm | string | jz 0xf6ac1 |
| 1632 | ./parsed/ops/92/esil | string | zf,?{,1010369,eip,=,} |
| 1632 | ./parsed/ops/92/fail | integer | 1010167 |
| 1632 | ./parsed/ops/92/family | string | cpu |
| 1632 | ./parsed/ops/92/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/92/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/92/jump | integer | 1010369 |
| 1632 | ./parsed/ops/92/offset | integer | 1010161 |
| 1632 | ./parsed/ops/92/opcode | string | jz 0xf6ac1 |
| 1632 | ./parsed/ops/92/refptr | boolean | false |
| 1632 | ./parsed/ops/92/reloc | boolean | false |
| 1632 | ./parsed/ops/92/size | integer | 6 |
| 1632 | ./parsed/ops/92/type | string | cjmp |
| 1632 | ./parsed/ops/92/type2_num | integer | 0 |
| 1632 | ./parsed/ops/92/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/93 | object | 16 |
| 1632 | ./parsed/ops/93/bytes | string | 80fb5c |
| 1632 | ./parsed/ops/93/disasm | string | cmp bl, 0x5c |
| 1632 | ./parsed/ops/93/esil | string | 92,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/93/family | string | cpu |
| 1632 | ./parsed/ops/93/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/93/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/93/offset | integer | 1010167 |
| 1632 | ./parsed/ops/93/opcode | string | cmp bl, 0x5c |
| 1632 | ./parsed/ops/93/ptr | integer | 92 |
| 1632 | ./parsed/ops/93/refptr | boolean | false |
| 1632 | ./parsed/ops/93/reloc | boolean | false |
| 1632 | ./parsed/ops/93/size | integer | 3 |
| 1632 | ./parsed/ops/93/type | string | cmp |
| 1632 | ./parsed/ops/93/type2_num | integer | 0 |
| 1632 | ./parsed/ops/93/type_num | integer | 15 |
| 1632 | ./parsed/ops/93/val | integer | 92 |
| 1632 | ./parsed/ops/94 | object | 16 |
| 1632 | ./parsed/ops/94/bytes | string | 7405 |
| 1632 | ./parsed/ops/94/disasm | string | jz 0xf6a01 |
| 1632 | ./parsed/ops/94/esil | string | zf,?{,1010177,eip,=,} |
| 1632 | ./parsed/ops/94/fail | integer | 1010172 |
| 1632 | ./parsed/ops/94/family | string | cpu |
| 1632 | ./parsed/ops/94/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/94/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/94/jump | integer | 1010177 |
| 1632 | ./parsed/ops/94/offset | integer | 1010170 |
| 1632 | ./parsed/ops/94/opcode | string | jz 0xf6a01 |
| 1632 | ./parsed/ops/94/refptr | boolean | false |
| 1632 | ./parsed/ops/94/reloc | boolean | false |
| 1632 | ./parsed/ops/94/size | integer | 2 |
| 1632 | ./parsed/ops/94/type | string | cjmp |
| 1632 | ./parsed/ops/94/type2_num | integer | 0 |
| 1632 | ./parsed/ops/94/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/95 | object | 16 |
| 1632 | ./parsed/ops/95/bytes | string | 80fb2f |
| 1632 | ./parsed/ops/95/disasm | string | cmp bl, 0x2f |
| 1632 | ./parsed/ops/95/esil | string | 47,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/95/family | string | cpu |
| 1632 | ./parsed/ops/95/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/95/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/95/offset | integer | 1010172 |
| 1632 | ./parsed/ops/95/opcode | string | cmp bl, 0x2f |
| 1632 | ./parsed/ops/95/ptr | integer | 47 |
| 1632 | ./parsed/ops/95/refptr | boolean | false |
| 1632 | ./parsed/ops/95/reloc | boolean | false |
| 1632 | ./parsed/ops/95/size | integer | 3 |
| 1632 | ./parsed/ops/95/type | string | cmp |
| 1632 | ./parsed/ops/95/type2_num | integer | 0 |
| 1632 | ./parsed/ops/95/type_num | integer | 15 |
| 1632 | ./parsed/ops/95/val | integer | 47 |
| 1632 | ./parsed/ops/96 | object | 16 |
| 1632 | ./parsed/ops/96/bytes | string | 7509 |
| 1632 | ./parsed/ops/96/disasm | string | jnz 0xf6a0a |
| 1632 | ./parsed/ops/96/esil | string | zf,!,?{,1010186,eip,=,} |
| 1632 | ./parsed/ops/96/fail | integer | 1010177 |
| 1632 | ./parsed/ops/96/family | string | cpu |
| 1632 | ./parsed/ops/96/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/96/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/96/jump | integer | 1010186 |
| 1632 | ./parsed/ops/96/offset | integer | 1010175 |
| 1632 | ./parsed/ops/96/opcode | string | jnz 0xf6a0a |
| 1632 | ./parsed/ops/96/refptr | boolean | false |
| 1632 | ./parsed/ops/96/reloc | boolean | false |
| 1632 | ./parsed/ops/96/size | integer | 2 |
| 1632 | ./parsed/ops/96/type | string | cjmp |
| 1632 | ./parsed/ops/96/type2_num | integer | 0 |
| 1632 | ./parsed/ops/96/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/97 | object | 16 |
| 1632 | ./parsed/ops/97/bytes | string | f6c102 |
| 1632 | ./parsed/ops/97/disasm | string | test cl, 0x02 |
| 1632 | ./parsed/ops/97/esil | string | 0,2,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/97/family | string | cpu |
| 1632 | ./parsed/ops/97/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/97/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/97/offset | integer | 1010177 |
| 1632 | ./parsed/ops/97/opcode | string | test cl, 0x02 |
| 1632 | ./parsed/ops/97/ptr | integer | 2 |
| 1632 | ./parsed/ops/97/refptr | boolean | false |
| 1632 | ./parsed/ops/97/reloc | boolean | false |
| 1632 | ./parsed/ops/97/size | integer | 3 |
| 1632 | ./parsed/ops/97/type | string | acmp |
| 1632 | ./parsed/ops/97/type2_num | integer | 0 |
| 1632 | ./parsed/ops/97/type_num | integer | 16 |
| 1632 | ./parsed/ops/97/val | integer | 2 |
| 1632 | ./parsed/ops/98 | object | 16 |
| 1632 | ./parsed/ops/98/bytes | string | 0f85b7000000 |
| 1632 | ./parsed/ops/98/disasm | string | jnz 0xf6ac1 |
| 1632 | ./parsed/ops/98/esil | string | zf,!,?{,1010369,eip,=,} |
| 1632 | ./parsed/ops/98/fail | integer | 1010186 |
| 1632 | ./parsed/ops/98/family | string | cpu |
| 1632 | ./parsed/ops/98/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/98/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/98/jump | integer | 1010369 |
| 1632 | ./parsed/ops/98/offset | integer | 1010180 |
| 1632 | ./parsed/ops/98/opcode | string | jnz 0xf6ac1 |
| 1632 | ./parsed/ops/98/refptr | boolean | false |
| 1632 | ./parsed/ops/98/reloc | boolean | false |
| 1632 | ./parsed/ops/98/size | integer | 6 |
| 1632 | ./parsed/ops/98/type | string | cjmp |
| 1632 | ./parsed/ops/98/type2_num | integer | 0 |
| 1632 | ./parsed/ops/98/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/99 | object | 14 |
| 1632 | ./parsed/ops/99/bytes | string | 89c8 |
| 1632 | ./parsed/ops/99/disasm | string | mov eax, ecx |
| 1632 | ./parsed/ops/99/esil | string | ecx,eax,= |
| 1632 | ./parsed/ops/99/family | string | cpu |
| 1632 | ./parsed/ops/99/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/99/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/99/offset | integer | 1010186 |
| 1632 | ./parsed/ops/99/opcode | string | mov eax, ecx |
| 1632 | ./parsed/ops/99/refptr | boolean | false |
| 1632 | ./parsed/ops/99/reloc | boolean | false |
| 1632 | ./parsed/ops/99/size | integer | 2 |
| 1632 | ./parsed/ops/99/type | string | mov |
| 1632 | ./parsed/ops/99/type2_num | integer | 0 |
| 1632 | ./parsed/ops/99/type_num | integer | 9 |
| 1632 | ./parsed/ops/100 | object | 15 |
| 1632 | ./parsed/ops/100/bytes | string | 83e008 |
| 1632 | ./parsed/ops/100/disasm | string | and eax, 0x08 |
| 1632 | ./parsed/ops/100/esil | string | 8,eax,&=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/100/family | string | cpu |
| 1632 | ./parsed/ops/100/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/100/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/100/offset | integer | 1010188 |
| 1632 | ./parsed/ops/100/opcode | string | and eax, 0x08 |
| 1632 | ./parsed/ops/100/refptr | boolean | false |
| 1632 | ./parsed/ops/100/reloc | boolean | false |
| 1632 | ./parsed/ops/100/size | integer | 3 |
| 1632 | ./parsed/ops/100/type | string | and |
| 1632 | ./parsed/ops/100/type2_num | integer | 0 |
| 1632 | ./parsed/ops/100/type_num | integer | 27 |
| 1632 | ./parsed/ops/100/val | integer | 8 |
| 1632 | ./parsed/ops/101 | object | 14 |
| 1632 | ./parsed/ops/101/bytes | string | 50 |
| 1632 | ./parsed/ops/101/disasm | string | push eax |
| 1632 | ./parsed/ops/101/esil | string | eax,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/101/family | string | cpu |
| 1632 | ./parsed/ops/101/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/101/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/101/offset | integer | 1010191 |
| 1632 | ./parsed/ops/101/opcode | string | push eax |
| 1632 | ./parsed/ops/101/refptr | boolean | false |
| 1632 | ./parsed/ops/101/reloc | boolean | false |
| 1632 | ./parsed/ops/101/size | integer | 1 |
| 1632 | ./parsed/ops/101/type | string | rpush |
| 1632 | ./parsed/ops/101/type2_num | integer | 0 |
| 1632 | ./parsed/ops/101/type_num | integer | 268435468 |
| 1632 | ./parsed/ops/102 | object | 14 |
| 1632 | ./parsed/ops/102/bytes | string | 0fbec3 |
| 1632 | ./parsed/ops/102/disasm | string | movsx eax, bl |
| 1632 | ./parsed/ops/102/esil | string | 8,bl,~,eax,= |
| 1632 | ./parsed/ops/102/family | string | cpu |
| 1632 | ./parsed/ops/102/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/102/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/102/offset | integer | 1010192 |
| 1632 | ./parsed/ops/102/opcode | string | movsx eax, bl |
| 1632 | ./parsed/ops/102/refptr | boolean | false |
| 1632 | ./parsed/ops/102/reloc | boolean | false |
| 1632 | ./parsed/ops/102/size | integer | 3 |
| 1632 | ./parsed/ops/102/type | string | mov |
| 1632 | ./parsed/ops/102/type2_num | integer | 0 |
| 1632 | ./parsed/ops/102/type_num | integer | 9 |
| 1632 | ./parsed/ops/103 | object | 14 |
| 1632 | ./parsed/ops/103/bytes | string | 50 |
| 1632 | ./parsed/ops/103/disasm | string | push eax |
| 1632 | ./parsed/ops/103/esil | string | eax,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/103/family | string | cpu |
| 1632 | ./parsed/ops/103/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/103/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/103/offset | integer | 1010195 |
| 1632 | ./parsed/ops/103/opcode | string | push eax |
| 1632 | ./parsed/ops/103/refptr | boolean | false |
| 1632 | ./parsed/ops/103/reloc | boolean | false |
| 1632 | ./parsed/ops/103/size | integer | 1 |
| 1632 | ./parsed/ops/103/type | string | rpush |
| 1632 | ./parsed/ops/103/type2_num | integer | 0 |
| 1632 | ./parsed/ops/103/type_num | integer | 268435468 |
| 1632 | ./parsed/ops/104 | object | 14 |
| 1632 | ./parsed/ops/104/bytes | string | 57 |
| 1632 | ./parsed/ops/104/disasm | string | push edi |
| 1632 | ./parsed/ops/104/esil | string | edi,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/104/family | string | cpu |
| 1632 | ./parsed/ops/104/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/104/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/104/offset | integer | 1010196 |
| 1632 | ./parsed/ops/104/opcode | string | push edi |
| 1632 | ./parsed/ops/104/refptr | boolean | false |
| 1632 | ./parsed/ops/104/reloc | boolean | false |
| 1632 | ./parsed/ops/104/size | integer | 1 |
| 1632 | ./parsed/ops/104/type | string | rpush |
| 1632 | ./parsed/ops/104/type2_num | integer | 0 |
| 1632 | ./parsed/ops/104/type_num | integer | 268435468 |
| 1632 | ./parsed/ops/105 | object | 14 |
| 1632 | ./parsed/ops/105/bytes | string | 894dfc |
| 1632 | ./parsed/ops/105/disasm | string | mov dword [var_8h], ecx |
| 1632 | ./parsed/ops/105/esil | string | ecx,0x4,ebp,-,=[4] |
| 1632 | ./parsed/ops/105/family | string | cpu |
| 1632 | ./parsed/ops/105/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/105/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/105/offset | integer | 1010197 |
| 1632 | ./parsed/ops/105/opcode | string | mov dword [ebp-0x04], ecx |
| 1632 | ./parsed/ops/105/refptr | boolean | true |
| 1632 | ./parsed/ops/105/reloc | boolean | false |
| 1632 | ./parsed/ops/105/size | integer | 3 |
| 1632 | ./parsed/ops/105/type | string | mov |
| 1632 | ./parsed/ops/105/type2_num | integer | 0 |
| 1632 | ./parsed/ops/105/type_num | integer | 268435465 |
| 1632 | ./parsed/ops/106 | object | 17 |
| 1632 | ./parsed/ops/106/bytes | string | e8ebfdffff |
| 1632 | ./parsed/ops/106/disasm | string | call 0xf6808 |
| 1632 | ./parsed/ops/106/esil | string | 1009672,eip,4,esp,-=,esp,=[],eip,= |
| 1632 | ./parsed/ops/106/fail | integer | 1010205 |
| 1632 | ./parsed/ops/106/family | string | cpu |
| 1632 | ./parsed/ops/106/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/106/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/106/jump | integer | 1009672 |
| 1632 | ./parsed/ops/106/offset | integer | 1010200 |
| 1632 | ./parsed/ops/106/opcode | string | call 0xf6808 |
| 1632 | ./parsed/ops/106/refptr | boolean | false |
| 1632 | ./parsed/ops/106/reloc | boolean | false |
| 1632 | ./parsed/ops/106/size | integer | 5 |
| 1632 | ./parsed/ops/106/type | string | call |
| 1632 | ./parsed/ops/106/type2_num | integer | 0 |
| 1632 | ./parsed/ops/106/type_num | integer | 3 |
| 1632 | ./parsed/ops/106/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/106/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/106/xrefs_from/0/addr | integer | 1009672 |
| 1632 | ./parsed/ops/106/xrefs_from/0/type | string | CALL |
| 1632 | ./parsed/ops/107 | object | 14 |
| 1632 | ./parsed/ops/107/bytes | string | 89c7 |
| 1632 | ./parsed/ops/107/disasm | string | mov edi, eax |
| 1632 | ./parsed/ops/107/esil | string | eax,edi,= |
| 1632 | ./parsed/ops/107/family | string | cpu |
| 1632 | ./parsed/ops/107/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/107/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/107/offset | integer | 1010205 |
| 1632 | ./parsed/ops/107/opcode | string | mov edi, eax |
| 1632 | ./parsed/ops/107/refptr | boolean | false |
| 1632 | ./parsed/ops/107/reloc | boolean | false |
| 1632 | ./parsed/ops/107/size | integer | 2 |
| 1632 | ./parsed/ops/107/type | string | mov |
| 1632 | ./parsed/ops/107/type2_num | integer | 0 |
| 1632 | ./parsed/ops/107/type_num | integer | 9 |
| 1632 | ./parsed/ops/108 | object | 15 |
| 1632 | ./parsed/ops/108/bytes | string | 83c40c |
| 1632 | ./parsed/ops/108/disasm | string | add esp, 0x0c |
| 1632 | ./parsed/ops/108/esil | string | 12,esp,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/108/family | string | cpu |
| 1632 | ./parsed/ops/108/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/108/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/108/offset | integer | 1010207 |
| 1632 | ./parsed/ops/108/opcode | string | add esp, 0x0c |
| 1632 | ./parsed/ops/108/refptr | boolean | false |
| 1632 | ./parsed/ops/108/reloc | boolean | false |
| 1632 | ./parsed/ops/108/size | integer | 3 |
| 1632 | ./parsed/ops/108/type | string | add |
| 1632 | ./parsed/ops/108/type2_num | integer | 0 |
| 1632 | ./parsed/ops/108/type_num | integer | 17 |
| 1632 | ./parsed/ops/108/val | integer | 12 |
| 1632 | ./parsed/ops/109 | object | 14 |
| 1632 | ./parsed/ops/109/bytes | string | 8b4dfc |
| 1632 | ./parsed/ops/109/disasm | string | mov ecx, dword [var_8h] |
| 1632 | ./parsed/ops/109/esil | string | 0x4,ebp,-,[4],ecx,= |
| 1632 | ./parsed/ops/109/family | string | cpu |
| 1632 | ./parsed/ops/109/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/109/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/109/offset | integer | 1010210 |
| 1632 | ./parsed/ops/109/opcode | string | mov ecx, dword [ebp-0x04] |
| 1632 | ./parsed/ops/109/refptr | boolean | true |
| 1632 | ./parsed/ops/109/reloc | boolean | false |
| 1632 | ./parsed/ops/109/size | integer | 3 |
| 1632 | ./parsed/ops/109/type | string | mov |
| 1632 | ./parsed/ops/109/type2_num | integer | 0 |
| 1632 | ./parsed/ops/109/type_num | integer | 9 |
| 1632 | ./parsed/ops/110 | object | 14 |
| 1632 | ./parsed/ops/110/bytes | string | 85ff |
| 1632 | ./parsed/ops/110/disasm | string | test edi, edi |
| 1632 | ./parsed/ops/110/esil | string | 0,edi,edi,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/110/family | string | cpu |
| 1632 | ./parsed/ops/110/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/110/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/110/offset | integer | 1010213 |
| 1632 | ./parsed/ops/110/opcode | string | test edi, edi |
| 1632 | ./parsed/ops/110/refptr | boolean | false |
| 1632 | ./parsed/ops/110/reloc | boolean | false |
| 1632 | ./parsed/ops/110/size | integer | 2 |
| 1632 | ./parsed/ops/110/type | string | acmp |
| 1632 | ./parsed/ops/110/type2_num | integer | 0 |
| 1632 | ./parsed/ops/110/type_num | integer | 16 |
| 1632 | ./parsed/ops/111 | object | 16 |
| 1632 | ./parsed/ops/111/bytes | string | 0f85cbfeffff |
| 1632 | ./parsed/ops/111/disasm | string | jnz 0xf68f8 |
| 1632 | ./parsed/ops/111/esil | string | zf,!,?{,1009912,eip,=,} |
| 1632 | ./parsed/ops/111/fail | integer | 1010221 |
| 1632 | ./parsed/ops/111/family | string | cpu |
| 1632 | ./parsed/ops/111/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/111/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/111/jump | integer | 1009912 |
| 1632 | ./parsed/ops/111/offset | integer | 1010215 |
| 1632 | ./parsed/ops/111/opcode | string | jnz 0xf68f8 |
| 1632 | ./parsed/ops/111/refptr | boolean | false |
| 1632 | ./parsed/ops/111/reloc | boolean | false |
| 1632 | ./parsed/ops/111/size | integer | 6 |
| 1632 | ./parsed/ops/111/type | string | cjmp |
| 1632 | ./parsed/ops/111/type2_num | integer | 0 |
| 1632 | ./parsed/ops/111/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/112 | object | 16 |
| 1632 | ./parsed/ops/112/bytes | string | e98f000000 |
| 1632 | ./parsed/ops/112/disasm | string | jmp 0xf6ac1 |
| 1632 | ./parsed/ops/112/esil | string | 0x1e6ac1,eip,= |
| 1632 | ./parsed/ops/112/family | string | cpu |
| 1632 | ./parsed/ops/112/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/112/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/112/jump | integer | 1010369 |
| 1632 | ./parsed/ops/112/offset | integer | 1010221 |
| 1632 | ./parsed/ops/112/opcode | string | jmp 0xf6ac1 |
| 1632 | ./parsed/ops/112/refptr | boolean | false |
| 1632 | ./parsed/ops/112/reloc | boolean | false |
| 1632 | ./parsed/ops/112/size | integer | 5 |
| 1632 | ./parsed/ops/112/type | string | jmp |
| 1632 | ./parsed/ops/112/type2_num | integer | 0 |
| 1632 | ./parsed/ops/112/type_num | integer | 1 |
| 1632 | ./parsed/ops/112/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/112/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/112/xrefs_from/0/addr | integer | 1010369 |
| 1632 | ./parsed/ops/112/xrefs_from/0/type | string | CODE |
| 1632 | ./parsed/ops/113 | object | 16 |
| 1632 | ./parsed/ops/113/bytes | string | f6c101 |
| 1632 | ./parsed/ops/113/disasm | string | test cl, 0x01 |
| 1632 | ./parsed/ops/113/esil | string | 0,1,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/113/family | string | cpu |
| 1632 | ./parsed/ops/113/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/113/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/113/offset | integer | 1010228 |
| 1632 | ./parsed/ops/113/opcode | string | test cl, 0x01 |
| 1632 | ./parsed/ops/113/ptr | integer | 1 |
| 1632 | ./parsed/ops/113/refptr | boolean | false |
| 1632 | ./parsed/ops/113/reloc | boolean | false |
| 1632 | ./parsed/ops/113/size | integer | 3 |
| 1632 | ./parsed/ops/113/type | string | acmp |
| 1632 | ./parsed/ops/113/type2_num | integer | 0 |
| 1632 | ./parsed/ops/113/type_num | integer | 16 |
| 1632 | ./parsed/ops/113/val | integer | 1 |
| 1632 | ./parsed/ops/114 | object | 16 |
| 1632 | ./parsed/ops/114/bytes | string | 753b |
| 1632 | ./parsed/ops/114/disasm | string | jnz 0xf6a74 |
| 1632 | ./parsed/ops/114/esil | string | zf,!,?{,1010292,eip,=,} |
| 1632 | ./parsed/ops/114/fail | integer | 1010233 |
| 1632 | ./parsed/ops/114/family | string | cpu |
| 1632 | ./parsed/ops/114/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/114/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/114/jump | integer | 1010292 |
| 1632 | ./parsed/ops/114/offset | integer | 1010231 |
| 1632 | ./parsed/ops/114/opcode | string | jnz 0xf6a74 |
| 1632 | ./parsed/ops/114/refptr | boolean | false |
| 1632 | ./parsed/ops/114/reloc | boolean | false |
| 1632 | ./parsed/ops/114/size | integer | 2 |
| 1632 | ./parsed/ops/114/type | string | cjmp |
| 1632 | ./parsed/ops/114/type2_num | integer | 0 |
| 1632 | ./parsed/ops/114/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/115 | object | 14 |
| 1632 | ./parsed/ops/115/bytes | string | 8a4701 |
| 1632 | ./parsed/ops/115/disasm | string | mov al, byte [edi+0x01] |
| 1632 | ./parsed/ops/115/esil | string | 0x1,edi,+,[1],al,= |
| 1632 | ./parsed/ops/115/family | string | cpu |
| 1632 | ./parsed/ops/115/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/115/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/115/offset | integer | 1010233 |
| 1632 | ./parsed/ops/115/opcode | string | mov al, byte [edi+0x01] |
| 1632 | ./parsed/ops/115/refptr | boolean | true |
| 1632 | ./parsed/ops/115/reloc | boolean | false |
| 1632 | ./parsed/ops/115/size | integer | 3 |
| 1632 | ./parsed/ops/115/type | string | mov |
| 1632 | ./parsed/ops/115/type2_num | integer | 0 |
| 1632 | ./parsed/ops/115/type_num | integer | 9 |
| 1632 | ./parsed/ops/116 | object | 14 |
| 1632 | ./parsed/ops/116/bytes | string | 84c0 |
| 1632 | ./parsed/ops/116/disasm | string | test al, al |
| 1632 | ./parsed/ops/116/esil | string | 0,al,al,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/116/family | string | cpu |
| 1632 | ./parsed/ops/116/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/116/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/116/offset | integer | 1010236 |
| 1632 | ./parsed/ops/116/opcode | string | test al, al |
| 1632 | ./parsed/ops/116/refptr | boolean | false |
| 1632 | ./parsed/ops/116/reloc | boolean | false |
| 1632 | ./parsed/ops/116/size | integer | 2 |
| 1632 | ./parsed/ops/116/type | string | acmp |
| 1632 | ./parsed/ops/116/type2_num | integer | 0 |
| 1632 | ./parsed/ops/116/type_num | integer | 16 |
| 1632 | ./parsed/ops/117 | object | 16 |
| 1632 | ./parsed/ops/117/bytes | string | 7434 |
| 1632 | ./parsed/ops/117/disasm | string | jz 0xf6a74 |
| 1632 | ./parsed/ops/117/esil | string | zf,?{,1010292,eip,=,} |
| 1632 | ./parsed/ops/117/fail | integer | 1010240 |
| 1632 | ./parsed/ops/117/family | string | cpu |
| 1632 | ./parsed/ops/117/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/117/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/117/jump | integer | 1010292 |
| 1632 | ./parsed/ops/117/offset | integer | 1010238 |
| 1632 | ./parsed/ops/117/opcode | string | jz 0xf6a74 |
| 1632 | ./parsed/ops/117/refptr | boolean | false |
| 1632 | ./parsed/ops/117/reloc | boolean | false |
| 1632 | ./parsed/ops/117/size | integer | 2 |
| 1632 | ./parsed/ops/117/type | string | cjmp |
| 1632 | ./parsed/ops/117/type2_num | integer | 0 |
| 1632 | ./parsed/ops/117/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/118 | object | 14 |
| 1632 | ./parsed/ops/118/bytes | string | 0fbec0 |
| 1632 | ./parsed/ops/118/disasm | string | movsx eax, al |
| 1632 | ./parsed/ops/118/esil | string | 8,al,~,eax,= |
| 1632 | ./parsed/ops/118/family | string | cpu |
| 1632 | ./parsed/ops/118/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/118/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/118/offset | integer | 1010240 |
| 1632 | ./parsed/ops/118/opcode | string | movsx eax, al |
| 1632 | ./parsed/ops/118/refptr | boolean | false |
| 1632 | ./parsed/ops/118/reloc | boolean | false |
| 1632 | ./parsed/ops/118/size | integer | 3 |
| 1632 | ./parsed/ops/118/type | string | mov |
| 1632 | ./parsed/ops/118/type2_num | integer | 0 |
| 1632 | ./parsed/ops/118/type_num | integer | 9 |
| 1632 | ./parsed/ops/119 | object | 14 |
| 1632 | ./parsed/ops/119/bytes | string | 50 |
| 1632 | ./parsed/ops/119/disasm | string | push eax |
| 1632 | ./parsed/ops/119/esil | string | eax,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/119/family | string | cpu |
| 1632 | ./parsed/ops/119/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/119/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/119/offset | integer | 1010243 |
| 1632 | ./parsed/ops/119/opcode | string | push eax |
| 1632 | ./parsed/ops/119/refptr | boolean | false |
| 1632 | ./parsed/ops/119/reloc | boolean | false |
| 1632 | ./parsed/ops/119/size | integer | 1 |
| 1632 | ./parsed/ops/119/type | string | rpush |
| 1632 | ./parsed/ops/119/type2_num | integer | 0 |
| 1632 | ./parsed/ops/119/type_num | integer | 268435468 |
| 1632 | ./parsed/ops/120 | object | 17 |
| 1632 | ./parsed/ops/120/bytes | string | 68dd680f00 |
| 1632 | ./parsed/ops/120/disasm | string | push 0xf68dd |
| 1632 | ./parsed/ops/120/esil | string | 1009885,4,esp,-,=[4],4,esp,-= |
| 1632 | ./parsed/ops/120/family | string | cpu |
| 1632 | ./parsed/ops/120/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/120/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/120/offset | integer | 1010244 |
| 1632 | ./parsed/ops/120/opcode | string | push 0xf68dd |
| 1632 | ./parsed/ops/120/ptr | integer | 1009885 |
| 1632 | ./parsed/ops/120/refptr | boolean | false |
| 1632 | ./parsed/ops/120/reloc | boolean | false |
| 1632 | ./parsed/ops/120/size | integer | 5 |
| 1632 | ./parsed/ops/120/type | string | push |
| 1632 | ./parsed/ops/120/type2_num | integer | 0 |
| 1632 | ./parsed/ops/120/type_num | integer | 13 |
| 1632 | ./parsed/ops/120/val | integer | 1009885 |
| 1632 | ./parsed/ops/120/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/120/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/120/xrefs_from/0/addr | integer | 1009885 |
| 1632 | ./parsed/ops/120/xrefs_from/0/type | string | DATA |
| 1632 | ./parsed/ops/121 | object | 14 |
| 1632 | ./parsed/ops/121/bytes | string | 894dfc |
| 1632 | ./parsed/ops/121/disasm | string | mov dword [var_8h], ecx |
| 1632 | ./parsed/ops/121/esil | string | ecx,0x4,ebp,-,=[4] |
| 1632 | ./parsed/ops/121/family | string | cpu |
| 1632 | ./parsed/ops/121/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/121/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/121/offset | integer | 1010249 |
| 1632 | ./parsed/ops/121/opcode | string | mov dword [ebp-0x04], ecx |
| 1632 | ./parsed/ops/121/refptr | boolean | true |
| 1632 | ./parsed/ops/121/reloc | boolean | false |
| 1632 | ./parsed/ops/121/size | integer | 3 |
| 1632 | ./parsed/ops/121/type | string | mov |
| 1632 | ./parsed/ops/121/type2_num | integer | 0 |
| 1632 | ./parsed/ops/121/type_num | integer | 268435465 |
| 1632 | ./parsed/ops/122 | object | 17 |
| 1632 | ./parsed/ops/122/bytes | string | e85ffdfeff |
| 1632 | ./parsed/ops/122/disasm | string | call 0xe67b0 |
| 1632 | ./parsed/ops/122/esil | string | 944048,eip,4,esp,-=,esp,=[],eip,= |
| 1632 | ./parsed/ops/122/fail | integer | 1010257 |
| 1632 | ./parsed/ops/122/family | string | cpu |
| 1632 | ./parsed/ops/122/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/122/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/122/jump | integer | 944048 |
| 1632 | ./parsed/ops/122/offset | integer | 1010252 |
| 1632 | ./parsed/ops/122/opcode | string | call 0xe67b0 |
| 1632 | ./parsed/ops/122/refptr | boolean | false |
| 1632 | ./parsed/ops/122/reloc | boolean | false |
| 1632 | ./parsed/ops/122/size | integer | 5 |
| 1632 | ./parsed/ops/122/type | string | call |
| 1632 | ./parsed/ops/122/type2_num | integer | 0 |
| 1632 | ./parsed/ops/122/type_num | integer | 3 |
| 1632 | ./parsed/ops/122/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/122/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/122/xrefs_from/0/addr | integer | 944048 |
| 1632 | ./parsed/ops/122/xrefs_from/0/type | string | CALL |
| 1632 | ./parsed/ops/123 | object | 15 |
| 1632 | ./parsed/ops/123/bytes | string | 83c408 |
| 1632 | ./parsed/ops/123/disasm | string | add esp, 0x08 |
| 1632 | ./parsed/ops/123/esil | string | 8,esp,+=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,31,$c,cf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/123/family | string | cpu |
| 1632 | ./parsed/ops/123/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/123/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/123/offset | integer | 1010257 |
| 1632 | ./parsed/ops/123/opcode | string | add esp, 0x08 |
| 1632 | ./parsed/ops/123/refptr | boolean | false |
| 1632 | ./parsed/ops/123/reloc | boolean | false |
| 1632 | ./parsed/ops/123/size | integer | 3 |
| 1632 | ./parsed/ops/123/type | string | add |
| 1632 | ./parsed/ops/123/type2_num | integer | 0 |
| 1632 | ./parsed/ops/123/type_num | integer | 17 |
| 1632 | ./parsed/ops/123/val | integer | 8 |
| 1632 | ./parsed/ops/124 | object | 14 |
| 1632 | ./parsed/ops/124/bytes | string | 8b4dfc |
| 1632 | ./parsed/ops/124/disasm | string | mov ecx, dword [var_8h] |
| 1632 | ./parsed/ops/124/esil | string | 0x4,ebp,-,[4],ecx,= |
| 1632 | ./parsed/ops/124/family | string | cpu |
| 1632 | ./parsed/ops/124/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/124/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/124/offset | integer | 1010260 |
| 1632 | ./parsed/ops/124/opcode | string | mov ecx, dword [ebp-0x04] |
| 1632 | ./parsed/ops/124/refptr | boolean | true |
| 1632 | ./parsed/ops/124/reloc | boolean | false |
| 1632 | ./parsed/ops/124/size | integer | 3 |
| 1632 | ./parsed/ops/124/type | string | mov |
| 1632 | ./parsed/ops/124/type2_num | integer | 0 |
| 1632 | ./parsed/ops/124/type_num | integer | 9 |
| 1632 | ./parsed/ops/125 | object | 14 |
| 1632 | ./parsed/ops/125/bytes | string | 85c0 |
| 1632 | ./parsed/ops/125/disasm | string | test eax, eax |
| 1632 | ./parsed/ops/125/esil | string | 0,eax,eax,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/125/family | string | cpu |
| 1632 | ./parsed/ops/125/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/125/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/125/offset | integer | 1010263 |
| 1632 | ./parsed/ops/125/opcode | string | test eax, eax |
| 1632 | ./parsed/ops/125/refptr | boolean | false |
| 1632 | ./parsed/ops/125/reloc | boolean | false |
| 1632 | ./parsed/ops/125/size | integer | 2 |
| 1632 | ./parsed/ops/125/type | string | acmp |
| 1632 | ./parsed/ops/125/type2_num | integer | 0 |
| 1632 | ./parsed/ops/125/type_num | integer | 16 |
| 1632 | ./parsed/ops/126 | object | 16 |
| 1632 | ./parsed/ops/126/bytes | string | 7419 |
| 1632 | ./parsed/ops/126/disasm | string | jz 0xf6a74 |
| 1632 | ./parsed/ops/126/esil | string | zf,?{,1010292,eip,=,} |
| 1632 | ./parsed/ops/126/fail | integer | 1010267 |
| 1632 | ./parsed/ops/126/family | string | cpu |
| 1632 | ./parsed/ops/126/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/126/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/126/jump | integer | 1010292 |
| 1632 | ./parsed/ops/126/offset | integer | 1010265 |
| 1632 | ./parsed/ops/126/opcode | string | jz 0xf6a74 |
| 1632 | ./parsed/ops/126/refptr | boolean | false |
| 1632 | ./parsed/ops/126/reloc | boolean | false |
| 1632 | ./parsed/ops/126/size | integer | 2 |
| 1632 | ./parsed/ops/126/type | string | cjmp |
| 1632 | ./parsed/ops/126/type2_num | integer | 0 |
| 1632 | ./parsed/ops/126/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/127 | object | 14 |
| 1632 | ./parsed/ops/127/bytes | string | 8a1f |
| 1632 | ./parsed/ops/127/disasm | string | mov bl, byte [edi] |
| 1632 | ./parsed/ops/127/esil | string | edi,[1],bl,= |
| 1632 | ./parsed/ops/127/family | string | cpu |
| 1632 | ./parsed/ops/127/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/127/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/127/offset | integer | 1010267 |
| 1632 | ./parsed/ops/127/opcode | string | mov bl, byte [edi] |
| 1632 | ./parsed/ops/127/refptr | boolean | true |
| 1632 | ./parsed/ops/127/reloc | boolean | false |
| 1632 | ./parsed/ops/127/size | integer | 2 |
| 1632 | ./parsed/ops/127/type | string | mov |
| 1632 | ./parsed/ops/127/type2_num | integer | 0 |
| 1632 | ./parsed/ops/127/type_num | integer | 9 |
| 1632 | ./parsed/ops/128 | object | 15 |
| 1632 | ./parsed/ops/128/bytes | string | 47 |
| 1632 | ./parsed/ops/128/disasm | string | inc edi |
| 1632 | ./parsed/ops/128/esil | string | edi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/128/family | string | cpu |
| 1632 | ./parsed/ops/128/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/128/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/128/offset | integer | 1010269 |
| 1632 | ./parsed/ops/128/opcode | string | inc edi |
| 1632 | ./parsed/ops/128/refptr | boolean | false |
| 1632 | ./parsed/ops/128/reloc | boolean | false |
| 1632 | ./parsed/ops/128/size | integer | 1 |
| 1632 | ./parsed/ops/128/type | string | add |
| 1632 | ./parsed/ops/128/type2_num | integer | 0 |
| 1632 | ./parsed/ops/128/type_num | integer | 17 |
| 1632 | ./parsed/ops/128/val | integer | 1 |
| 1632 | ./parsed/ops/129 | object | 14 |
| 1632 | ./parsed/ops/129/bytes | string | 84db |
| 1632 | ./parsed/ops/129/disasm | string | test bl, bl |
| 1632 | ./parsed/ops/129/esil | string | 0,bl,bl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/129/family | string | cpu |
| 1632 | ./parsed/ops/129/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/129/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/129/offset | integer | 1010270 |
| 1632 | ./parsed/ops/129/opcode | string | test bl, bl |
| 1632 | ./parsed/ops/129/refptr | boolean | false |
| 1632 | ./parsed/ops/129/reloc | boolean | false |
| 1632 | ./parsed/ops/129/size | integer | 2 |
| 1632 | ./parsed/ops/129/type | string | acmp |
| 1632 | ./parsed/ops/129/type2_num | integer | 0 |
| 1632 | ./parsed/ops/129/type_num | integer | 16 |
| 1632 | ./parsed/ops/130 | object | 16 |
| 1632 | ./parsed/ops/130/bytes | string | 7503 |
| 1632 | ./parsed/ops/130/disasm | string | jnz 0xf6a65 |
| 1632 | ./parsed/ops/130/esil | string | zf,!,?{,1010277,eip,=,} |
| 1632 | ./parsed/ops/130/fail | integer | 1010274 |
| 1632 | ./parsed/ops/130/family | string | cpu |
| 1632 | ./parsed/ops/130/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/130/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/130/jump | integer | 1010277 |
| 1632 | ./parsed/ops/130/offset | integer | 1010272 |
| 1632 | ./parsed/ops/130/opcode | string | jnz 0xf6a65 |
| 1632 | ./parsed/ops/130/refptr | boolean | false |
| 1632 | ./parsed/ops/130/reloc | boolean | false |
| 1632 | ./parsed/ops/130/size | integer | 2 |
| 1632 | ./parsed/ops/130/type | string | cjmp |
| 1632 | ./parsed/ops/130/type2_num | integer | 0 |
| 1632 | ./parsed/ops/130/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/131 | object | 16 |
| 1632 | ./parsed/ops/131/bytes | string | b35c |
| 1632 | ./parsed/ops/131/disasm | string | mov bl, 0x5c |
| 1632 | ./parsed/ops/131/esil | string | 92,bl,= |
| 1632 | ./parsed/ops/131/family | string | cpu |
| 1632 | ./parsed/ops/131/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/131/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/131/offset | integer | 1010274 |
| 1632 | ./parsed/ops/131/opcode | string | mov bl, 0x5c |
| 1632 | ./parsed/ops/131/ptr | integer | 92 |
| 1632 | ./parsed/ops/131/refptr | boolean | false |
| 1632 | ./parsed/ops/131/reloc | boolean | false |
| 1632 | ./parsed/ops/131/size | integer | 2 |
| 1632 | ./parsed/ops/131/type | string | mov |
| 1632 | ./parsed/ops/131/type2_num | integer | 0 |
| 1632 | ./parsed/ops/131/type_num | integer | 9 |
| 1632 | ./parsed/ops/131/val | integer | 92 |
| 1632 | ./parsed/ops/132 | object | 15 |
| 1632 | ./parsed/ops/132/bytes | string | 4f |
| 1632 | ./parsed/ops/132/disasm | string | dec edi |
| 1632 | ./parsed/ops/132/esil | string | edi,--=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/132/family | string | cpu |
| 1632 | ./parsed/ops/132/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/132/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/132/offset | integer | 1010276 |
| 1632 | ./parsed/ops/132/opcode | string | dec edi |
| 1632 | ./parsed/ops/132/refptr | boolean | false |
| 1632 | ./parsed/ops/132/reloc | boolean | false |
| 1632 | ./parsed/ops/132/size | integer | 1 |
| 1632 | ./parsed/ops/132/type | string | sub |
| 1632 | ./parsed/ops/132/type2_num | integer | 0 |
| 1632 | ./parsed/ops/132/type_num | integer | 18 |
| 1632 | ./parsed/ops/132/val | integer | 1 |
| 1632 | ./parsed/ops/133 | object | 14 |
| 1632 | ./parsed/ops/133/bytes | string | 8a06 |
| 1632 | ./parsed/ops/133/disasm | string | mov al, byte [esi] |
| 1632 | ./parsed/ops/133/esil | string | esi,[1],al,= |
| 1632 | ./parsed/ops/133/family | string | cpu |
| 1632 | ./parsed/ops/133/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/133/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/133/offset | integer | 1010277 |
| 1632 | ./parsed/ops/133/opcode | string | mov al, byte [esi] |
| 1632 | ./parsed/ops/133/refptr | boolean | true |
| 1632 | ./parsed/ops/133/reloc | boolean | false |
| 1632 | ./parsed/ops/133/size | integer | 2 |
| 1632 | ./parsed/ops/133/type | string | mov |
| 1632 | ./parsed/ops/133/type2_num | integer | 0 |
| 1632 | ./parsed/ops/133/type_num | integer | 9 |
| 1632 | ./parsed/ops/134 | object | 15 |
| 1632 | ./parsed/ops/134/bytes | string | 46 |
| 1632 | ./parsed/ops/134/disasm | string | inc esi |
| 1632 | ./parsed/ops/134/esil | string | esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/134/family | string | cpu |
| 1632 | ./parsed/ops/134/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/134/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/134/offset | integer | 1010279 |
| 1632 | ./parsed/ops/134/opcode | string | inc esi |
| 1632 | ./parsed/ops/134/refptr | boolean | false |
| 1632 | ./parsed/ops/134/reloc | boolean | false |
| 1632 | ./parsed/ops/134/size | integer | 1 |
| 1632 | ./parsed/ops/134/type | string | add |
| 1632 | ./parsed/ops/134/type2_num | integer | 0 |
| 1632 | ./parsed/ops/134/type_num | integer | 17 |
| 1632 | ./parsed/ops/134/val | integer | 1 |
| 1632 | ./parsed/ops/135 | object | 14 |
| 1632 | ./parsed/ops/135/bytes | string | 38c3 |
| 1632 | ./parsed/ops/135/disasm | string | cmp bl, al |
| 1632 | ./parsed/ops/135/esil | string | al,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,al,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/135/family | string | cpu |
| 1632 | ./parsed/ops/135/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/135/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/135/offset | integer | 1010280 |
| 1632 | ./parsed/ops/135/opcode | string | cmp bl, al |
| 1632 | ./parsed/ops/135/refptr | boolean | false |
| 1632 | ./parsed/ops/135/reloc | boolean | false |
| 1632 | ./parsed/ops/135/size | integer | 2 |
| 1632 | ./parsed/ops/135/type | string | cmp |
| 1632 | ./parsed/ops/135/type2_num | integer | 0 |
| 1632 | ./parsed/ops/135/type_num | integer | 15 |
| 1632 | ./parsed/ops/136 | object | 16 |
| 1632 | ./parsed/ops/136/bytes | string | 0f8488feffff |
| 1632 | ./parsed/ops/136/disasm | string | jz 0xf68f8 |
| 1632 | ./parsed/ops/136/esil | string | zf,?{,1009912,eip,=,} |
| 1632 | ./parsed/ops/136/fail | integer | 1010288 |
| 1632 | ./parsed/ops/136/family | string | cpu |
| 1632 | ./parsed/ops/136/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/136/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/136/jump | integer | 1009912 |
| 1632 | ./parsed/ops/136/offset | integer | 1010282 |
| 1632 | ./parsed/ops/136/opcode | string | jz 0xf68f8 |
| 1632 | ./parsed/ops/136/refptr | boolean | false |
| 1632 | ./parsed/ops/136/reloc | boolean | false |
| 1632 | ./parsed/ops/136/size | integer | 6 |
| 1632 | ./parsed/ops/136/type | string | cjmp |
| 1632 | ./parsed/ops/136/type2_num | integer | 0 |
| 1632 | ./parsed/ops/136/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/137 | object | 16 |
| 1632 | ./parsed/ops/137/bytes | string | eb4f |
| 1632 | ./parsed/ops/137/disasm | string | jmp 0xf6ac1 |
| 1632 | ./parsed/ops/137/esil | string | 0x1e6ac1,eip,= |
| 1632 | ./parsed/ops/137/family | string | cpu |
| 1632 | ./parsed/ops/137/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/137/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/137/jump | integer | 1010369 |
| 1632 | ./parsed/ops/137/offset | integer | 1010288 |
| 1632 | ./parsed/ops/137/opcode | string | jmp 0xf6ac1 |
| 1632 | ./parsed/ops/137/refptr | boolean | false |
| 1632 | ./parsed/ops/137/reloc | boolean | false |
| 1632 | ./parsed/ops/137/size | integer | 2 |
| 1632 | ./parsed/ops/137/type | string | jmp |
| 1632 | ./parsed/ops/137/type2_num | integer | 0 |
| 1632 | ./parsed/ops/137/type_num | integer | 1 |
| 1632 | ./parsed/ops/137/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/137/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/137/xrefs_from/0/addr | integer | 1010369 |
| 1632 | ./parsed/ops/137/xrefs_from/0/type | string | CODE |
| 1632 | ./parsed/ops/138 | object | 17 |
| 1632 | ./parsed/ops/138/bytes | string | 80fb5c |
| 1632 | ./parsed/ops/138/disasm | string | cmp bl, 0x5c |
| 1632 | ./parsed/ops/138/esil | string | 92,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/138/family | string | cpu |
| 1632 | ./parsed/ops/138/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/138/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/138/offset | integer | 1010292 |
| 1632 | ./parsed/ops/138/opcode | string | cmp bl, 0x5c |
| 1632 | ./parsed/ops/138/ptr | integer | 92 |
| 1632 | ./parsed/ops/138/refptr | boolean | false |
| 1632 | ./parsed/ops/138/reloc | boolean | false |
| 1632 | ./parsed/ops/138/size | integer | 3 |
| 1632 | ./parsed/ops/138/type | string | cmp |
| 1632 | ./parsed/ops/138/type2_num | integer | 0 |
| 1632 | ./parsed/ops/138/type_num | integer | 15 |
| 1632 | ./parsed/ops/138/val | integer | 92 |
| 1632 | ./parsed/ops/138/xrefs_to | array | 2 |
| 1632 | ./parsed/ops/138/xrefs_to/0 | object | 2 |
| 1632 | ./parsed/ops/138/xrefs_to/0/addr | integer | 1009931 |
| 1632 | ./parsed/ops/138/xrefs_to/0/type | string | CODE |
| 1632 | ./parsed/ops/138/xrefs_to/1 | object | 2 |
| 1632 | ./parsed/ops/138/xrefs_to/1/addr | integer | 1009954 |
| 1632 | ./parsed/ops/138/xrefs_to/1/type | string | CODE |
| 1632 | ./parsed/ops/139 | object | 16 |
| 1632 | ./parsed/ops/139/bytes | string | 7405 |
| 1632 | ./parsed/ops/139/disasm | string | jz 0xf6a7e |
| 1632 | ./parsed/ops/139/esil | string | zf,?{,1010302,eip,=,} |
| 1632 | ./parsed/ops/139/fail | integer | 1010297 |
| 1632 | ./parsed/ops/139/family | string | cpu |
| 1632 | ./parsed/ops/139/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/139/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/139/jump | integer | 1010302 |
| 1632 | ./parsed/ops/139/offset | integer | 1010295 |
| 1632 | ./parsed/ops/139/opcode | string | jz 0xf6a7e |
| 1632 | ./parsed/ops/139/refptr | boolean | false |
| 1632 | ./parsed/ops/139/reloc | boolean | false |
| 1632 | ./parsed/ops/139/size | integer | 2 |
| 1632 | ./parsed/ops/139/type | string | cjmp |
| 1632 | ./parsed/ops/139/type2_num | integer | 0 |
| 1632 | ./parsed/ops/139/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/140 | object | 16 |
| 1632 | ./parsed/ops/140/bytes | string | 80fb2f |
| 1632 | ./parsed/ops/140/disasm | string | cmp bl, 0x2f |
| 1632 | ./parsed/ops/140/esil | string | 47,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/140/family | string | cpu |
| 1632 | ./parsed/ops/140/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/140/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/140/offset | integer | 1010297 |
| 1632 | ./parsed/ops/140/opcode | string | cmp bl, 0x2f |
| 1632 | ./parsed/ops/140/ptr | integer | 47 |
| 1632 | ./parsed/ops/140/refptr | boolean | false |
| 1632 | ./parsed/ops/140/reloc | boolean | false |
| 1632 | ./parsed/ops/140/size | integer | 3 |
| 1632 | ./parsed/ops/140/type | string | cmp |
| 1632 | ./parsed/ops/140/type2_num | integer | 0 |
| 1632 | ./parsed/ops/140/type_num | integer | 15 |
| 1632 | ./parsed/ops/140/val | integer | 47 |
| 1632 | ./parsed/ops/141 | object | 16 |
| 1632 | ./parsed/ops/141/bytes | string | 7512 |
| 1632 | ./parsed/ops/141/disasm | string | jnz 0xf6a90 |
| 1632 | ./parsed/ops/141/esil | string | zf,!,?{,1010320,eip,=,} |
| 1632 | ./parsed/ops/141/fail | integer | 1010302 |
| 1632 | ./parsed/ops/141/family | string | cpu |
| 1632 | ./parsed/ops/141/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/141/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/141/jump | integer | 1010320 |
| 1632 | ./parsed/ops/141/offset | integer | 1010300 |
| 1632 | ./parsed/ops/141/opcode | string | jnz 0xf6a90 |
| 1632 | ./parsed/ops/141/refptr | boolean | false |
| 1632 | ./parsed/ops/141/reloc | boolean | false |
| 1632 | ./parsed/ops/141/size | integer | 2 |
| 1632 | ./parsed/ops/141/type | string | cjmp |
| 1632 | ./parsed/ops/141/type2_num | integer | 0 |
| 1632 | ./parsed/ops/141/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/142 | object | 14 |
| 1632 | ./parsed/ops/142/bytes | string | 8a06 |
| 1632 | ./parsed/ops/142/disasm | string | mov al, byte [esi] |
| 1632 | ./parsed/ops/142/esil | string | esi,[1],al,= |
| 1632 | ./parsed/ops/142/family | string | cpu |
| 1632 | ./parsed/ops/142/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/142/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/142/offset | integer | 1010302 |
| 1632 | ./parsed/ops/142/opcode | string | mov al, byte [esi] |
| 1632 | ./parsed/ops/142/refptr | boolean | true |
| 1632 | ./parsed/ops/142/reloc | boolean | false |
| 1632 | ./parsed/ops/142/size | integer | 2 |
| 1632 | ./parsed/ops/142/type | string | mov |
| 1632 | ./parsed/ops/142/type2_num | integer | 0 |
| 1632 | ./parsed/ops/142/type_num | integer | 9 |
| 1632 | ./parsed/ops/143 | object | 16 |
| 1632 | ./parsed/ops/143/bytes | string | 3c5c |
| 1632 | ./parsed/ops/143/disasm | string | cmp al, 0x5c |
| 1632 | ./parsed/ops/143/esil | string | 92,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,92,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/143/family | string | cpu |
| 1632 | ./parsed/ops/143/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/143/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/143/offset | integer | 1010304 |
| 1632 | ./parsed/ops/143/opcode | string | cmp al, 0x5c |
| 1632 | ./parsed/ops/143/ptr | integer | 92 |
| 1632 | ./parsed/ops/143/refptr | boolean | false |
| 1632 | ./parsed/ops/143/reloc | boolean | false |
| 1632 | ./parsed/ops/143/size | integer | 2 |
| 1632 | ./parsed/ops/143/type | string | cmp |
| 1632 | ./parsed/ops/143/type2_num | integer | 0 |
| 1632 | ./parsed/ops/143/type_num | integer | 15 |
| 1632 | ./parsed/ops/143/val | integer | 92 |
| 1632 | ./parsed/ops/144 | object | 16 |
| 1632 | ./parsed/ops/144/bytes | string | 7404 |
| 1632 | ./parsed/ops/144/disasm | string | jz 0xf6a88 |
| 1632 | ./parsed/ops/144/esil | string | zf,?{,1010312,eip,=,} |
| 1632 | ./parsed/ops/144/fail | integer | 1010308 |
| 1632 | ./parsed/ops/144/family | string | cpu |
| 1632 | ./parsed/ops/144/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/144/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/144/jump | integer | 1010312 |
| 1632 | ./parsed/ops/144/offset | integer | 1010306 |
| 1632 | ./parsed/ops/144/opcode | string | jz 0xf6a88 |
| 1632 | ./parsed/ops/144/refptr | boolean | false |
| 1632 | ./parsed/ops/144/reloc | boolean | false |
| 1632 | ./parsed/ops/144/size | integer | 2 |
| 1632 | ./parsed/ops/144/type | string | cjmp |
| 1632 | ./parsed/ops/144/type2_num | integer | 0 |
| 1632 | ./parsed/ops/144/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/145 | object | 16 |
| 1632 | ./parsed/ops/145/bytes | string | 3c2f |
| 1632 | ./parsed/ops/145/disasm | string | cmp al, 0x2f |
| 1632 | ./parsed/ops/145/esil | string | 47,al,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,47,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/145/family | string | cpu |
| 1632 | ./parsed/ops/145/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/145/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/145/offset | integer | 1010308 |
| 1632 | ./parsed/ops/145/opcode | string | cmp al, 0x2f |
| 1632 | ./parsed/ops/145/ptr | integer | 47 |
| 1632 | ./parsed/ops/145/refptr | boolean | false |
| 1632 | ./parsed/ops/145/reloc | boolean | false |
| 1632 | ./parsed/ops/145/size | integer | 2 |
| 1632 | ./parsed/ops/145/type | string | cmp |
| 1632 | ./parsed/ops/145/type2_num | integer | 0 |
| 1632 | ./parsed/ops/145/type_num | integer | 15 |
| 1632 | ./parsed/ops/145/val | integer | 47 |
| 1632 | ./parsed/ops/146 | object | 16 |
| 1632 | ./parsed/ops/146/bytes | string | 7508 |
| 1632 | ./parsed/ops/146/disasm | string | jnz 0xf6a90 |
| 1632 | ./parsed/ops/146/esil | string | zf,!,?{,1010320,eip,=,} |
| 1632 | ./parsed/ops/146/fail | integer | 1010312 |
| 1632 | ./parsed/ops/146/family | string | cpu |
| 1632 | ./parsed/ops/146/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/146/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/146/jump | integer | 1010320 |
| 1632 | ./parsed/ops/146/offset | integer | 1010310 |
| 1632 | ./parsed/ops/146/opcode | string | jnz 0xf6a90 |
| 1632 | ./parsed/ops/146/refptr | boolean | false |
| 1632 | ./parsed/ops/146/reloc | boolean | false |
| 1632 | ./parsed/ops/146/size | integer | 2 |
| 1632 | ./parsed/ops/146/type | string | cjmp |
| 1632 | ./parsed/ops/146/type2_num | integer | 0 |
| 1632 | ./parsed/ops/146/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/147 | object | 15 |
| 1632 | ./parsed/ops/147/bytes | string | 46 |
| 1632 | ./parsed/ops/147/disasm | string | inc esi |
| 1632 | ./parsed/ops/147/esil | string | esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/147/family | string | cpu |
| 1632 | ./parsed/ops/147/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/147/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/147/offset | integer | 1010312 |
| 1632 | ./parsed/ops/147/opcode | string | inc esi |
| 1632 | ./parsed/ops/147/refptr | boolean | false |
| 1632 | ./parsed/ops/147/reloc | boolean | false |
| 1632 | ./parsed/ops/147/size | integer | 1 |
| 1632 | ./parsed/ops/147/type | string | add |
| 1632 | ./parsed/ops/147/type2_num | integer | 0 |
| 1632 | ./parsed/ops/147/type_num | integer | 17 |
| 1632 | ./parsed/ops/147/val | integer | 1 |
| 1632 | ./parsed/ops/148 | object | 16 |
| 1632 | ./parsed/ops/148/bytes | string | e96afeffff |
| 1632 | ./parsed/ops/148/disasm | string | jmp 0xf68f8 |
| 1632 | ./parsed/ops/148/esil | string | 0x1e68f8,eip,= |
| 1632 | ./parsed/ops/148/family | string | cpu |
| 1632 | ./parsed/ops/148/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/148/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/148/jump | integer | 1009912 |
| 1632 | ./parsed/ops/148/offset | integer | 1010313 |
| 1632 | ./parsed/ops/148/opcode | string | jmp 0xf68f8 |
| 1632 | ./parsed/ops/148/refptr | boolean | false |
| 1632 | ./parsed/ops/148/reloc | boolean | false |
| 1632 | ./parsed/ops/148/size | integer | 5 |
| 1632 | ./parsed/ops/148/type | string | jmp |
| 1632 | ./parsed/ops/148/type2_num | integer | 0 |
| 1632 | ./parsed/ops/148/type_num | integer | 1 |
| 1632 | ./parsed/ops/148/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/148/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/148/xrefs_from/0/addr | integer | 1009912 |
| 1632 | ./parsed/ops/148/xrefs_from/0/type | string | CODE |
| 1632 | ./parsed/ops/149 | object | 16 |
| 1632 | ./parsed/ops/149/bytes | string | f6c108 |
| 1632 | ./parsed/ops/149/disasm | string | test cl, 0x08 |
| 1632 | ./parsed/ops/149/esil | string | 0,8,cl,&,==,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/149/family | string | cpu |
| 1632 | ./parsed/ops/149/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/149/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/149/offset | integer | 1010320 |
| 1632 | ./parsed/ops/149/opcode | string | test cl, 0x08 |
| 1632 | ./parsed/ops/149/ptr | integer | 8 |
| 1632 | ./parsed/ops/149/refptr | boolean | false |
| 1632 | ./parsed/ops/149/reloc | boolean | false |
| 1632 | ./parsed/ops/149/size | integer | 3 |
| 1632 | ./parsed/ops/149/type | string | acmp |
| 1632 | ./parsed/ops/149/type2_num | integer | 0 |
| 1632 | ./parsed/ops/149/type_num | integer | 16 |
| 1632 | ./parsed/ops/149/val | integer | 8 |
| 1632 | ./parsed/ops/150 | object | 16 |
| 1632 | ./parsed/ops/150/bytes | string | 7513 |
| 1632 | ./parsed/ops/150/disasm | string | jnz 0xf6aa8 |
| 1632 | ./parsed/ops/150/esil | string | zf,!,?{,1010344,eip,=,} |
| 1632 | ./parsed/ops/150/fail | integer | 1010325 |
| 1632 | ./parsed/ops/150/family | string | cpu |
| 1632 | ./parsed/ops/150/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/150/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/150/jump | integer | 1010344 |
| 1632 | ./parsed/ops/150/offset | integer | 1010323 |
| 1632 | ./parsed/ops/150/opcode | string | jnz 0xf6aa8 |
| 1632 | ./parsed/ops/150/refptr | boolean | false |
| 1632 | ./parsed/ops/150/reloc | boolean | false |
| 1632 | ./parsed/ops/150/size | integer | 2 |
| 1632 | ./parsed/ops/150/type | string | cjmp |
| 1632 | ./parsed/ops/150/type2_num | integer | 0 |
| 1632 | ./parsed/ops/150/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/151 | object | 14 |
| 1632 | ./parsed/ops/151/bytes | string | 8a06 |
| 1632 | ./parsed/ops/151/disasm | string | mov al, byte [esi] |
| 1632 | ./parsed/ops/151/esil | string | esi,[1],al,= |
| 1632 | ./parsed/ops/151/family | string | cpu |
| 1632 | ./parsed/ops/151/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/151/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/151/offset | integer | 1010325 |
| 1632 | ./parsed/ops/151/opcode | string | mov al, byte [esi] |
| 1632 | ./parsed/ops/151/refptr | boolean | true |
| 1632 | ./parsed/ops/151/reloc | boolean | false |
| 1632 | ./parsed/ops/151/size | integer | 2 |
| 1632 | ./parsed/ops/151/type | string | mov |
| 1632 | ./parsed/ops/151/type2_num | integer | 0 |
| 1632 | ./parsed/ops/151/type_num | integer | 9 |
| 1632 | ./parsed/ops/152 | object | 15 |
| 1632 | ./parsed/ops/152/bytes | string | 46 |
| 1632 | ./parsed/ops/152/disasm | string | inc esi |
| 1632 | ./parsed/ops/152/esil | string | esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/152/family | string | cpu |
| 1632 | ./parsed/ops/152/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/152/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/152/offset | integer | 1010327 |
| 1632 | ./parsed/ops/152/opcode | string | inc esi |
| 1632 | ./parsed/ops/152/refptr | boolean | false |
| 1632 | ./parsed/ops/152/reloc | boolean | false |
| 1632 | ./parsed/ops/152/size | integer | 1 |
| 1632 | ./parsed/ops/152/type | string | add |
| 1632 | ./parsed/ops/152/type2_num | integer | 0 |
| 1632 | ./parsed/ops/152/type_num | integer | 17 |
| 1632 | ./parsed/ops/152/val | integer | 1 |
| 1632 | ./parsed/ops/153 | object | 14 |
| 1632 | ./parsed/ops/153/bytes | string | 38c3 |
| 1632 | ./parsed/ops/153/disasm | string | cmp bl, al |
| 1632 | ./parsed/ops/153/esil | string | al,bl,==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,al,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/153/family | string | cpu |
| 1632 | ./parsed/ops/153/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/153/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/153/offset | integer | 1010328 |
| 1632 | ./parsed/ops/153/opcode | string | cmp bl, al |
| 1632 | ./parsed/ops/153/refptr | boolean | false |
| 1632 | ./parsed/ops/153/reloc | boolean | false |
| 1632 | ./parsed/ops/153/size | integer | 2 |
| 1632 | ./parsed/ops/153/type | string | cmp |
| 1632 | ./parsed/ops/153/type2_num | integer | 0 |
| 1632 | ./parsed/ops/153/type_num | integer | 15 |
| 1632 | ./parsed/ops/154 | object | 16 |
| 1632 | ./parsed/ops/154/bytes | string | 0f8458feffff |
| 1632 | ./parsed/ops/154/disasm | string | jz 0xf68f8 |
| 1632 | ./parsed/ops/154/esil | string | zf,?{,1009912,eip,=,} |
| 1632 | ./parsed/ops/154/fail | integer | 1010336 |
| 1632 | ./parsed/ops/154/family | string | cpu |
| 1632 | ./parsed/ops/154/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/154/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/154/jump | integer | 1009912 |
| 1632 | ./parsed/ops/154/offset | integer | 1010330 |
| 1632 | ./parsed/ops/154/opcode | string | jz 0xf68f8 |
| 1632 | ./parsed/ops/154/refptr | boolean | false |
| 1632 | ./parsed/ops/154/reloc | boolean | false |
| 1632 | ./parsed/ops/154/size | integer | 6 |
| 1632 | ./parsed/ops/154/type | string | cjmp |
| 1632 | ./parsed/ops/154/type2_num | integer | 0 |
| 1632 | ./parsed/ops/154/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/155 | object | 16 |
| 1632 | ./parsed/ops/155/bytes | string | eb1f |
| 1632 | ./parsed/ops/155/disasm | string | jmp 0xf6ac1 |
| 1632 | ./parsed/ops/155/esil | string | 0x1e6ac1,eip,= |
| 1632 | ./parsed/ops/155/family | string | cpu |
| 1632 | ./parsed/ops/155/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/155/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/155/jump | integer | 1010369 |
| 1632 | ./parsed/ops/155/offset | integer | 1010336 |
| 1632 | ./parsed/ops/155/opcode | string | jmp 0xf6ac1 |
| 1632 | ./parsed/ops/155/refptr | boolean | false |
| 1632 | ./parsed/ops/155/reloc | boolean | false |
| 1632 | ./parsed/ops/155/size | integer | 2 |
| 1632 | ./parsed/ops/155/type | string | jmp |
| 1632 | ./parsed/ops/155/type2_num | integer | 0 |
| 1632 | ./parsed/ops/155/type_num | integer | 1 |
| 1632 | ./parsed/ops/155/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/155/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/155/xrefs_from/0/addr | integer | 1010369 |
| 1632 | ./parsed/ops/155/xrefs_from/0/type | string | CODE |
| 1632 | ./parsed/ops/156 | object | 14 |
| 1632 | ./parsed/ops/156/bytes | string | 31c0 |
| 1632 | ./parsed/ops/156/disasm | string | xor eax, eax |
| 1632 | ./parsed/ops/156/esil | string | eax,eax,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1632 | ./parsed/ops/156/family | string | cpu |
| 1632 | ./parsed/ops/156/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/156/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/156/offset | integer | 1010340 |
| 1632 | ./parsed/ops/156/opcode | string | xor eax, eax |
| 1632 | ./parsed/ops/156/refptr | boolean | false |
| 1632 | ./parsed/ops/156/reloc | boolean | false |
| 1632 | ./parsed/ops/156/size | integer | 2 |
| 1632 | ./parsed/ops/156/type | string | xor |
| 1632 | ./parsed/ops/156/type2_num | integer | 0 |
| 1632 | ./parsed/ops/156/type_num | integer | 28 |
| 1632 | ./parsed/ops/157 | object | 16 |
| 1632 | ./parsed/ops/157/bytes | string | eb1e |
| 1632 | ./parsed/ops/157/disasm | string | jmp 0xf6ac6 |
| 1632 | ./parsed/ops/157/esil | string | 0x1e6ac6,eip,= |
| 1632 | ./parsed/ops/157/family | string | cpu |
| 1632 | ./parsed/ops/157/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/157/fcn_last | integer | 1010380 |
| 1632 | ./parsed/ops/157/jump | integer | 1010374 |
| 1632 | ./parsed/ops/157/offset | integer | 1010342 |
| 1632 | ./parsed/ops/157/opcode | string | jmp 0xf6ac6 |
| 1632 | ./parsed/ops/157/refptr | boolean | false |
| 1632 | ./parsed/ops/157/reloc | boolean | false |
| 1632 | ./parsed/ops/157/size | integer | 2 |
| 1632 | ./parsed/ops/157/type | string | jmp |
| 1632 | ./parsed/ops/157/type2_num | integer | 0 |
| 1632 | ./parsed/ops/157/type_num | integer | 1 |
| 1632 | ./parsed/ops/157/xrefs_from | array | 1 |
| 1632 | ./parsed/ops/157/xrefs_from/0 | object | 2 |
| 1632 | ./parsed/ops/157/xrefs_from/0/addr | integer | 1010374 |
| 1632 | ./parsed/ops/157/xrefs_from/0/type | string | CODE |
| 1632 | ./parsed/ops/158 | object | 14 |
| 1632 | ./parsed/ops/158/bytes | string | 0fb6c3 |
| 1632 | ./parsed/ops/158/disasm | string | movzx eax, bl |
| 1632 | ./parsed/ops/158/esil | string | bl,eax,= |
| 1632 | ./parsed/ops/158/family | string | cpu |
| 1632 | ./parsed/ops/158/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/158/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/158/offset | integer | 1010344 |
| 1632 | ./parsed/ops/158/opcode | string | movzx eax, bl |
| 1632 | ./parsed/ops/158/refptr | boolean | false |
| 1632 | ./parsed/ops/158/reloc | boolean | false |
| 1632 | ./parsed/ops/158/size | integer | 3 |
| 1632 | ./parsed/ops/158/type | string | mov |
| 1632 | ./parsed/ops/158/type2_num | integer | 0 |
| 1632 | ./parsed/ops/158/type_num | integer | 9 |
| 1632 | ./parsed/ops/159 | object | 14 |
| 1632 | ./parsed/ops/159/bytes | string | 0fb616 |
| 1632 | ./parsed/ops/159/disasm | string | movzx edx, byte [esi] |
| 1632 | ./parsed/ops/159/esil | string | esi,[1],edx,= |
| 1632 | ./parsed/ops/159/family | string | cpu |
| 1632 | ./parsed/ops/159/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/159/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/159/offset | integer | 1010347 |
| 1632 | ./parsed/ops/159/opcode | string | movzx edx, byte [esi] |
| 1632 | ./parsed/ops/159/refptr | boolean | true |
| 1632 | ./parsed/ops/159/reloc | boolean | false |
| 1632 | ./parsed/ops/159/size | integer | 3 |
| 1632 | ./parsed/ops/159/type | string | mov |
| 1632 | ./parsed/ops/159/type2_num | integer | 0 |
| 1632 | ./parsed/ops/159/type_num | integer | 9 |
| 1632 | ./parsed/ops/160 | object | 14 |
| 1632 | ./parsed/ops/160/bytes | string | 8a9231cc1700 |
| 1632 | ./parsed/ops/160/disasm | string | mov dl, byte [edx+0x17cc31] |
| 1632 | ./parsed/ops/160/esil | string | 0x17cc31,edx,+,[1],dl,= |
| 1632 | ./parsed/ops/160/family | string | cpu |
| 1632 | ./parsed/ops/160/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/160/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/160/offset | integer | 1010350 |
| 1632 | ./parsed/ops/160/opcode | string | mov dl, byte [edx+0x17cc31] |
| 1632 | ./parsed/ops/160/refptr | boolean | true |
| 1632 | ./parsed/ops/160/reloc | boolean | false |
| 1632 | ./parsed/ops/160/size | integer | 6 |
| 1632 | ./parsed/ops/160/type | string | mov |
| 1632 | ./parsed/ops/160/type2_num | integer | 0 |
| 1632 | ./parsed/ops/160/type_num | integer | 9 |
| 1632 | ./parsed/ops/161 | object | 15 |
| 1632 | ./parsed/ops/161/bytes | string | 46 |
| 1632 | ./parsed/ops/161/disasm | string | inc esi |
| 1632 | ./parsed/ops/161/esil | string | esi,++=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$c,af,:= |
| 1632 | ./parsed/ops/161/family | string | cpu |
| 1632 | ./parsed/ops/161/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/161/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/161/offset | integer | 1010356 |
| 1632 | ./parsed/ops/161/opcode | string | inc esi |
| 1632 | ./parsed/ops/161/refptr | boolean | false |
| 1632 | ./parsed/ops/161/reloc | boolean | false |
| 1632 | ./parsed/ops/161/size | integer | 1 |
| 1632 | ./parsed/ops/161/type | string | add |
| 1632 | ./parsed/ops/161/type2_num | integer | 0 |
| 1632 | ./parsed/ops/161/type_num | integer | 17 |
| 1632 | ./parsed/ops/161/val | integer | 1 |
| 1632 | ./parsed/ops/162 | object | 14 |
| 1632 | ./parsed/ops/162/bytes | string | 389031cc1700 |
| 1632 | ./parsed/ops/162/disasm | string | cmp byte [eax+0x17cc31], dl |
| 1632 | ./parsed/ops/162/esil | string | dl,0x17cc31,eax,+,[1],==,$z,zf,:=,8,$b,cf,:=,$p,pf,:=,7,$s,sf,:=,dl,0x80,-,!,7,$o,^,of,:=,3,$b,af,:= |
| 1632 | ./parsed/ops/162/family | string | cpu |
| 1632 | ./parsed/ops/162/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/162/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/162/offset | integer | 1010357 |
| 1632 | ./parsed/ops/162/opcode | string | cmp byte [eax+0x17cc31], dl |
| 1632 | ./parsed/ops/162/refptr | boolean | true |
| 1632 | ./parsed/ops/162/reloc | boolean | false |
| 1632 | ./parsed/ops/162/size | integer | 6 |
| 1632 | ./parsed/ops/162/type | string | cmp |
| 1632 | ./parsed/ops/162/type2_num | integer | 0 |
| 1632 | ./parsed/ops/162/type_num | integer | 15 |
| 1632 | ./parsed/ops/163 | object | 16 |
| 1632 | ./parsed/ops/163/bytes | string | 0f8437feffff |
| 1632 | ./parsed/ops/163/disasm | string | jz 0xf68f8 |
| 1632 | ./parsed/ops/163/esil | string | zf,?{,1009912,eip,=,} |
| 1632 | ./parsed/ops/163/fail | integer | 1010369 |
| 1632 | ./parsed/ops/163/family | string | cpu |
| 1632 | ./parsed/ops/163/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/163/fcn_last | integer | 1010376 |
| 1632 | ./parsed/ops/163/jump | integer | 1009912 |
| 1632 | ./parsed/ops/163/offset | integer | 1010363 |
| 1632 | ./parsed/ops/163/opcode | string | jz 0xf68f8 |
| 1632 | ./parsed/ops/163/refptr | boolean | false |
| 1632 | ./parsed/ops/163/reloc | boolean | false |
| 1632 | ./parsed/ops/163/size | integer | 6 |
| 1632 | ./parsed/ops/163/type | string | cjmp |
| 1632 | ./parsed/ops/163/type2_num | integer | 0 |
| 1632 | ./parsed/ops/163/type_num | integer | 2147483649 |
| 1632 | ./parsed/ops/164 | object | 16 |
| 1632 | ./parsed/ops/164/bytes | string | b801000000 |
| 1632 | ./parsed/ops/164/disasm | string | mov eax, 0x01 |
| 1632 | ./parsed/ops/164/esil | string | 1,eax,= |
| 1632 | ./parsed/ops/164/family | string | cpu |
| 1632 | ./parsed/ops/164/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/164/fcn_last | integer | 1010377 |
| 1632 | ./parsed/ops/164/offset | integer | 1010369 |
| 1632 | ./parsed/ops/164/opcode | string | mov eax, 0x01 |
| 1632 | ./parsed/ops/164/refptr | boolean | false |
| 1632 | ./parsed/ops/164/reloc | boolean | false |
| 1632 | ./parsed/ops/164/size | integer | 5 |
| 1632 | ./parsed/ops/164/type | string | mov |
| 1632 | ./parsed/ops/164/type2_num | integer | 0 |
| 1632 | ./parsed/ops/164/type_num | integer | 9 |
| 1632 | ./parsed/ops/164/val | integer | 1 |
| 1632 | ./parsed/ops/164/xrefs_to | array | 6 |
| 1632 | ./parsed/ops/164/xrefs_to/0 | object | 2 |
| 1632 | ./parsed/ops/164/xrefs_to/0/addr | integer | 1010002 |
| 1632 | ./parsed/ops/164/xrefs_to/0/type | string | CODE |
| 1632 | ./parsed/ops/164/xrefs_to/1 | object | 2 |
| 1632 | ./parsed/ops/164/xrefs_to/1/addr | integer | 1010092 |
| 1632 | ./parsed/ops/164/xrefs_to/1/type | string | CODE |
| 1632 | ./parsed/ops/164/xrefs_to/2 | object | 2 |
| 1632 | ./parsed/ops/164/xrefs_to/2/addr | integer | 1010151 |
| 1632 | ./parsed/ops/164/xrefs_to/2/type | string | CODE |
| 1632 | ./parsed/ops/164/xrefs_to/3 | object | 2 |
| 1632 | ./parsed/ops/164/xrefs_to/3/addr | integer | 1010221 |
| 1632 | ./parsed/ops/164/xrefs_to/3/type | string | CODE |
| 1632 | ./parsed/ops/164/xrefs_to/4 | object | 2 |
| 1632 | ./parsed/ops/164/xrefs_to/4/addr | integer | 1010288 |
| 1632 | ./parsed/ops/164/xrefs_to/4/type | string | CODE |
| 1632 | ./parsed/ops/164/xrefs_to/5 | object | 2 |
| 1632 | ./parsed/ops/164/xrefs_to/5/addr | integer | 1010336 |
| 1632 | ./parsed/ops/164/xrefs_to/5/type | string | CODE |
| 1632 | ./parsed/ops/165 | object | 15 |
| 1632 | ./parsed/ops/165/bytes | string | 8d65f0 |
| 1632 | ./parsed/ops/165/disasm | string | lea esp, dword [var_14h] |
| 1632 | ./parsed/ops/165/esil | string | 0x10,ebp,-,esp,= |
| 1632 | ./parsed/ops/165/family | string | cpu |
| 1632 | ./parsed/ops/165/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/165/fcn_last | integer | 1010379 |
| 1632 | ./parsed/ops/165/offset | integer | 1010374 |
| 1632 | ./parsed/ops/165/opcode | string | lea esp, dword [ebp-0x10] |
| 1632 | ./parsed/ops/165/refptr | boolean | true |
| 1632 | ./parsed/ops/165/reloc | boolean | false |
| 1632 | ./parsed/ops/165/size | integer | 3 |
| 1632 | ./parsed/ops/165/type | string | lea |
| 1632 | ./parsed/ops/165/type2_num | integer | 0 |
| 1632 | ./parsed/ops/165/type_num | integer | 33 |
| 1632 | ./parsed/ops/165/xrefs_to | array | 3 |
| 1632 | ./parsed/ops/165/xrefs_to/0 | object | 2 |
| 1632 | ./parsed/ops/165/xrefs_to/0/addr | integer | 1009971 |
| 1632 | ./parsed/ops/165/xrefs_to/0/type | string | CODE |
| 1632 | ./parsed/ops/165/xrefs_to/1 | object | 2 |
| 1632 | ./parsed/ops/165/xrefs_to/1/addr | integer | 1010045 |
| 1632 | ./parsed/ops/165/xrefs_to/1/type | string | CODE |
| 1632 | ./parsed/ops/165/xrefs_to/2 | object | 2 |
| 1632 | ./parsed/ops/165/xrefs_to/2/addr | integer | 1010342 |
| 1632 | ./parsed/ops/165/xrefs_to/2/type | string | CODE |
| 1632 | ./parsed/ops/166 | object | 14 |
| 1632 | ./parsed/ops/166/bytes | string | 5b |
| 1632 | ./parsed/ops/166/disasm | string | pop ebx |
| 1632 | ./parsed/ops/166/esil | string | esp,[4],4,esp,+=,ebx,= |
| 1632 | ./parsed/ops/166/family | string | cpu |
| 1632 | ./parsed/ops/166/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/166/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/166/offset | integer | 1010377 |
| 1632 | ./parsed/ops/166/opcode | string | pop ebx |
| 1632 | ./parsed/ops/166/refptr | boolean | false |
| 1632 | ./parsed/ops/166/reloc | boolean | false |
| 1632 | ./parsed/ops/166/size | integer | 1 |
| 1632 | ./parsed/ops/166/type | string | pop |
| 1632 | ./parsed/ops/166/type2_num | integer | 0 |
| 1632 | ./parsed/ops/166/type_num | integer | 14 |
| 1632 | ./parsed/ops/167 | object | 14 |
| 1632 | ./parsed/ops/167/bytes | string | 5e |
| 1632 | ./parsed/ops/167/disasm | string | pop esi |
| 1632 | ./parsed/ops/167/esil | string | esp,[4],4,esp,+=,esi,= |
| 1632 | ./parsed/ops/167/family | string | cpu |
| 1632 | ./parsed/ops/167/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/167/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/167/offset | integer | 1010378 |
| 1632 | ./parsed/ops/167/opcode | string | pop esi |
| 1632 | ./parsed/ops/167/refptr | boolean | false |
| 1632 | ./parsed/ops/167/reloc | boolean | false |
| 1632 | ./parsed/ops/167/size | integer | 1 |
| 1632 | ./parsed/ops/167/type | string | pop |
| 1632 | ./parsed/ops/167/type2_num | integer | 0 |
| 1632 | ./parsed/ops/167/type_num | integer | 14 |
| 1632 | ./parsed/ops/168 | object | 14 |
| 1632 | ./parsed/ops/168/bytes | string | 5f |
| 1632 | ./parsed/ops/168/disasm | string | pop edi |
| 1632 | ./parsed/ops/168/esil | string | esp,[4],4,esp,+=,edi,= |
| 1632 | ./parsed/ops/168/family | string | cpu |
| 1632 | ./parsed/ops/168/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/168/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/168/offset | integer | 1010379 |
| 1632 | ./parsed/ops/168/opcode | string | pop edi |
| 1632 | ./parsed/ops/168/refptr | boolean | false |
| 1632 | ./parsed/ops/168/reloc | boolean | false |
| 1632 | ./parsed/ops/168/size | integer | 1 |
| 1632 | ./parsed/ops/168/type | string | pop |
| 1632 | ./parsed/ops/168/type2_num | integer | 0 |
| 1632 | ./parsed/ops/168/type_num | integer | 14 |
| 1632 | ./parsed/ops/169 | object | 14 |
| 1632 | ./parsed/ops/169/bytes | string | c9 |
| 1632 | ./parsed/ops/169/disasm | string | leave |
| 1632 | ./parsed/ops/169/esil | string | ebp,esp,=,esp,[4],ebp,=,4,esp,+= |
| 1632 | ./parsed/ops/169/family | string | cpu |
| 1632 | ./parsed/ops/169/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/169/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/169/offset | integer | 1010380 |
| 1632 | ./parsed/ops/169/opcode | string | leave |
| 1632 | ./parsed/ops/169/refptr | boolean | false |
| 1632 | ./parsed/ops/169/reloc | boolean | false |
| 1632 | ./parsed/ops/169/size | integer | 1 |
| 1632 | ./parsed/ops/169/type | string | pop |
| 1632 | ./parsed/ops/169/type2_num | integer | 0 |
| 1632 | ./parsed/ops/169/type_num | integer | 14 |
| 1632 | ./parsed/ops/170 | object | 14 |
| 1632 | ./parsed/ops/170/bytes | string | c3 |
| 1632 | ./parsed/ops/170/disasm | string | ret |
| 1632 | ./parsed/ops/170/esil | string | esp,[4],eip,=,4,esp,+= |
| 1632 | ./parsed/ops/170/family | string | cpu |
| 1632 | ./parsed/ops/170/fcn_addr | integer | 1009892 |
| 1632 | ./parsed/ops/170/fcn_last | integer | 1010381 |
| 1632 | ./parsed/ops/170/offset | integer | 1010381 |
| 1632 | ./parsed/ops/170/opcode | string | ret |
| 1632 | ./parsed/ops/170/refptr | boolean | false |
| 1632 | ./parsed/ops/170/reloc | boolean | false |
| 1632 | ./parsed/ops/170/size | integer | 1 |
| 1632 | ./parsed/ops/170/type | string | ret |
| 1632 | ./parsed/ops/170/type2_num | integer | 0 |
| 1632 | ./parsed/ops/170/type_num | integer | 5 |
| 1632 | ./parsed/size | integer | 475 |
| 1633 | ./argv | array | 17 |
| 1633 | ./argv/0 | string | /home/runner/work/_temp/rizin/bin/rizin |
| 1633 | ./argv/1 | string | -q |
| 1633 | ./argv/2 | string | -c |
| 1633 | ./argv/3 | string | af @ 0xf68e4 |
| 1633 | ./argv/4 | string | -c |
| 1633 | ./argv/5 | string | pdfj @ 0xf68e4 |
| 1633 | ./argv/6 | string | -c |
| 1633 | ./argv/7 | string | af @ 0xf6bd0 |
| 1633 | ./argv/8 | string | -c |
| 1633 | ./argv/9 | string | pdfj @ 0xf6bd0 |
| 1633 | ./argv/10 | string | -c |
| 1633 | ./argv/11 | string | af @ 0xf6ea0 |
| 1633 | ./argv/12 | string | -c |
| 1633 | ./argv/13 | string | pdfj @ 0xf6ea0 |
| 1633 | ./argv/14 | string | -c |
| 1633 | ./argv/15 | string | q |
| 1633 | ./argv/16 | string | /home/runner/work/ags2_decomp/ags2_decomp/work/decompiler-inputs/normalized/2.31.246/acdos.coff |
| 1633 | ./parsed | object | 4 |
| 1633 | ./parsed/addr | integer | 1010640 |
| 1633 | ./parsed/name | string | fcn.000f6bd0 |
| 1633 | ./parsed/ops | array | 169 |
| 1633 | ./parsed/ops/0 | object | 15 |
| 1633 | ./parsed/ops/0/bytes | string | 55 |
| 1633 | ./parsed/ops/0/disasm | string | push ebp |
| 1633 | ./parsed/ops/0/esil | string | ebp,4,esp,-,=[4],4,esp,-= |
| 1633 | ./parsed/ops/0/family | string | cpu |
| 1633 | ./parsed/ops/0/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/0/fcn_last | integer | 1011098 |
| 1633 | ./parsed/ops/0/flags | array | 1 |
| 1633 | ./parsed/ops/0/flags/0 | string | fcn.000f6bd0 |
| 1633 | ./parsed/ops/0/offset | integer | 1010640 |
| 1633 | ./parsed/ops/0/opcode | string | push ebp |
| 1633 | ./parsed/ops/0/refptr | boolean | false |
| 1633 | ./parsed/ops/0/reloc | boolean | false |
| 1633 | ./parsed/ops/0/size | integer | 1 |
| 1633 | ./parsed/ops/0/type | string | rpush |
| 1633 | ./parsed/ops/0/type2_num | integer | 0 |
| 1633 | ./parsed/ops/0/type_num | integer | 268435468 |
| 1633 | ./parsed/ops/1 | object | 14 |
| 1633 | ./parsed/ops/1/bytes | string | 89e5 |
| 1633 | ./parsed/ops/1/disasm | string | mov ebp, esp |
| 1633 | ./parsed/ops/1/esil | string | esp,ebp,= |
| 1633 | ./parsed/ops/1/family | string | cpu |
| 1633 | ./parsed/ops/1/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/1/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/1/offset | integer | 1010641 |
| 1633 | ./parsed/ops/1/opcode | string | mov ebp, esp |
| 1633 | ./parsed/ops/1/refptr | boolean | false |
| 1633 | ./parsed/ops/1/reloc | boolean | false |
| 1633 | ./parsed/ops/1/size | integer | 2 |
| 1633 | ./parsed/ops/1/type | string | mov |
| 1633 | ./parsed/ops/1/type2_num | integer | 0 |
| 1633 | ./parsed/ops/1/type_num | integer | 9 |
| 1633 | ./parsed/ops/2 | object | 15 |
| 1633 | ./parsed/ops/2/bytes | string | 83ec48 |
| 1633 | ./parsed/ops/2/disasm | string | sub esp, 0x48 |
| 1633 | ./parsed/ops/2/esil | string | 72,esp,-=,72,0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/2/family | string | cpu |
| 1633 | ./parsed/ops/2/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/2/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/2/offset | integer | 1010643 |
| 1633 | ./parsed/ops/2/opcode | string | sub esp, 0x48 |
| 1633 | ./parsed/ops/2/refptr | boolean | false |
| 1633 | ./parsed/ops/2/reloc | boolean | false |
| 1633 | ./parsed/ops/2/size | integer | 3 |
| 1633 | ./parsed/ops/2/type | string | sub |
| 1633 | ./parsed/ops/2/type2_num | integer | 0 |
| 1633 | ./parsed/ops/2/type_num | integer | 18 |
| 1633 | ./parsed/ops/2/val | integer | 72 |
| 1633 | ./parsed/ops/3 | object | 14 |
| 1633 | ./parsed/ops/3/bytes | string | 57 |
| 1633 | ./parsed/ops/3/disasm | string | push edi |
| 1633 | ./parsed/ops/3/esil | string | edi,4,esp,-,=[4],4,esp,-= |
| 1633 | ./parsed/ops/3/family | string | cpu |
| 1633 | ./parsed/ops/3/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/3/fcn_last | integer | 1011098 |
| 1633 | ./parsed/ops/3/offset | integer | 1010646 |
| 1633 | ./parsed/ops/3/opcode | string | push edi |
| 1633 | ./parsed/ops/3/refptr | boolean | false |
| 1633 | ./parsed/ops/3/reloc | boolean | false |
| 1633 | ./parsed/ops/3/size | integer | 1 |
| 1633 | ./parsed/ops/3/type | string | rpush |
| 1633 | ./parsed/ops/3/type2_num | integer | 0 |
| 1633 | ./parsed/ops/3/type_num | integer | 268435468 |
| 1633 | ./parsed/ops/4 | object | 14 |
| 1633 | ./parsed/ops/4/bytes | string | 56 |
| 1633 | ./parsed/ops/4/disasm | string | push esi |
| 1633 | ./parsed/ops/4/esil | string | esi,4,esp,-,=[4],4,esp,-= |
| 1633 | ./parsed/ops/4/family | string | cpu |
| 1633 | ./parsed/ops/4/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/4/fcn_last | integer | 1011098 |
| 1633 | ./parsed/ops/4/offset | integer | 1010647 |
| 1633 | ./parsed/ops/4/opcode | string | push esi |
| 1633 | ./parsed/ops/4/refptr | boolean | false |
| 1633 | ./parsed/ops/4/reloc | boolean | false |
| 1633 | ./parsed/ops/4/size | integer | 1 |
| 1633 | ./parsed/ops/4/type | string | rpush |
| 1633 | ./parsed/ops/4/type2_num | integer | 0 |
| 1633 | ./parsed/ops/4/type_num | integer | 268435468 |
| 1633 | ./parsed/ops/5 | object | 14 |
| 1633 | ./parsed/ops/5/bytes | string | 53 |
| 1633 | ./parsed/ops/5/disasm | string | push ebx |
| 1633 | ./parsed/ops/5/esil | string | ebx,4,esp,-,=[4],4,esp,-= |
| 1633 | ./parsed/ops/5/family | string | cpu |
| 1633 | ./parsed/ops/5/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/5/fcn_last | integer | 1011098 |
| 1633 | ./parsed/ops/5/offset | integer | 1010648 |
| 1633 | ./parsed/ops/5/opcode | string | push ebx |
| 1633 | ./parsed/ops/5/refptr | boolean | false |
| 1633 | ./parsed/ops/5/reloc | boolean | false |
| 1633 | ./parsed/ops/5/size | integer | 1 |
| 1633 | ./parsed/ops/5/type | string | rpush |
| 1633 | ./parsed/ops/5/type2_num | integer | 0 |
| 1633 | ./parsed/ops/5/type_num | integer | 268435468 |
| 1633 | ./parsed/ops/6 | object | 14 |
| 1633 | ./parsed/ops/6/bytes | string | 8d45d8 |
| 1633 | ./parsed/ops/6/disasm | string | lea eax, dword [var_2ch] |
| 1633 | ./parsed/ops/6/esil | string | 0x28,ebp,-,eax,= |
| 1633 | ./parsed/ops/6/family | string | cpu |
| 1633 | ./parsed/ops/6/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/6/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/6/offset | integer | 1010649 |
| 1633 | ./parsed/ops/6/opcode | string | lea eax, dword [ebp-0x28] |
| 1633 | ./parsed/ops/6/refptr | boolean | true |
| 1633 | ./parsed/ops/6/reloc | boolean | false |
| 1633 | ./parsed/ops/6/size | integer | 3 |
| 1633 | ./parsed/ops/6/type | string | lea |
| 1633 | ./parsed/ops/6/type2_num | integer | 0 |
| 1633 | ./parsed/ops/6/type_num | integer | 33 |
| 1633 | ./parsed/ops/7 | object | 14 |
| 1633 | ./parsed/ops/7/bytes | string | 8945d4 |
| 1633 | ./parsed/ops/7/disasm | string | mov dword [var_30h], eax |
| 1633 | ./parsed/ops/7/esil | string | eax,0x2c,ebp,-,=[4] |
| 1633 | ./parsed/ops/7/family | string | cpu |
| 1633 | ./parsed/ops/7/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/7/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/7/offset | integer | 1010652 |
| 1633 | ./parsed/ops/7/opcode | string | mov dword [ebp-0x2c], eax |
| 1633 | ./parsed/ops/7/refptr | boolean | true |
| 1633 | ./parsed/ops/7/reloc | boolean | false |
| 1633 | ./parsed/ops/7/size | integer | 3 |
| 1633 | ./parsed/ops/7/type | string | mov |
| 1633 | ./parsed/ops/7/type2_num | integer | 0 |
| 1633 | ./parsed/ops/7/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/8 | object | 14 |
| 1633 | ./parsed/ops/8/bytes | string | 8b5508 |
| 1633 | ./parsed/ops/8/disasm | string | mov edx, dword [arg_4h] |
| 1633 | ./parsed/ops/8/esil | string | 0x8,ebp,+,[4],edx,= |
| 1633 | ./parsed/ops/8/family | string | cpu |
| 1633 | ./parsed/ops/8/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/8/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/8/offset | integer | 1010655 |
| 1633 | ./parsed/ops/8/opcode | string | mov edx, dword [ebp+0x08] |
| 1633 | ./parsed/ops/8/refptr | boolean | true |
| 1633 | ./parsed/ops/8/reloc | boolean | false |
| 1633 | ./parsed/ops/8/size | integer | 3 |
| 1633 | ./parsed/ops/8/type | string | mov |
| 1633 | ./parsed/ops/8/type2_num | integer | 0 |
| 1633 | ./parsed/ops/8/type_num | integer | 9 |
| 1633 | ./parsed/ops/9 | object | 14 |
| 1633 | ./parsed/ops/9/bytes | string | 8955f0 |
| 1633 | ./parsed/ops/9/disasm | string | mov dword [var_14h], edx |
| 1633 | ./parsed/ops/9/esil | string | edx,0x10,ebp,-,=[4] |
| 1633 | ./parsed/ops/9/family | string | cpu |
| 1633 | ./parsed/ops/9/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/9/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/9/offset | integer | 1010658 |
| 1633 | ./parsed/ops/9/opcode | string | mov dword [ebp-0x10], edx |
| 1633 | ./parsed/ops/9/refptr | boolean | true |
| 1633 | ./parsed/ops/9/reloc | boolean | false |
| 1633 | ./parsed/ops/9/size | integer | 3 |
| 1633 | ./parsed/ops/9/type | string | mov |
| 1633 | ./parsed/ops/9/type2_num | integer | 0 |
| 1633 | ./parsed/ops/9/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/10 | object | 14 |
| 1633 | ./parsed/ops/10/bytes | string | 8b550c |
| 1633 | ./parsed/ops/10/disasm | string | mov edx, dword [arg_8h] |
| 1633 | ./parsed/ops/10/esil | string | 0xc,ebp,+,[4],edx,= |
| 1633 | ./parsed/ops/10/family | string | cpu |
| 1633 | ./parsed/ops/10/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/10/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/10/offset | integer | 1010661 |
| 1633 | ./parsed/ops/10/opcode | string | mov edx, dword [ebp+0x0c] |
| 1633 | ./parsed/ops/10/refptr | boolean | true |
| 1633 | ./parsed/ops/10/reloc | boolean | false |
| 1633 | ./parsed/ops/10/size | integer | 3 |
| 1633 | ./parsed/ops/10/type | string | mov |
| 1633 | ./parsed/ops/10/type2_num | integer | 0 |
| 1633 | ./parsed/ops/10/type_num | integer | 9 |
| 1633 | ./parsed/ops/11 | object | 14 |
| 1633 | ./parsed/ops/11/bytes | string | 8955f4 |
| 1633 | ./parsed/ops/11/disasm | string | mov dword [var_10h], edx |
| 1633 | ./parsed/ops/11/esil | string | edx,0xc,ebp,-,=[4] |
| 1633 | ./parsed/ops/11/family | string | cpu |
| 1633 | ./parsed/ops/11/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/11/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/11/offset | integer | 1010664 |
| 1633 | ./parsed/ops/11/opcode | string | mov dword [ebp-0x0c], edx |
| 1633 | ./parsed/ops/11/refptr | boolean | true |
| 1633 | ./parsed/ops/11/reloc | boolean | false |
| 1633 | ./parsed/ops/11/size | integer | 3 |
| 1633 | ./parsed/ops/11/type | string | mov |
| 1633 | ./parsed/ops/11/type2_num | integer | 0 |
| 1633 | ./parsed/ops/11/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/12 | object | 14 |
| 1633 | ./parsed/ops/12/bytes | string | 8b4d10 |
| 1633 | ./parsed/ops/12/disasm | string | mov ecx, dword [arg_ch] |
| 1633 | ./parsed/ops/12/esil | string | 0x10,ebp,+,[4],ecx,= |
| 1633 | ./parsed/ops/12/family | string | cpu |
| 1633 | ./parsed/ops/12/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/12/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/12/offset | integer | 1010667 |
| 1633 | ./parsed/ops/12/opcode | string | mov ecx, dword [ebp+0x10] |
| 1633 | ./parsed/ops/12/refptr | boolean | true |
| 1633 | ./parsed/ops/12/reloc | boolean | false |
| 1633 | ./parsed/ops/12/size | integer | 3 |
| 1633 | ./parsed/ops/12/type | string | mov |
| 1633 | ./parsed/ops/12/type2_num | integer | 0 |
| 1633 | ./parsed/ops/12/type_num | integer | 9 |
| 1633 | ./parsed/ops/13 | object | 14 |
| 1633 | ./parsed/ops/13/bytes | string | 894de8 |
| 1633 | ./parsed/ops/13/disasm | string | mov dword [var_1ch], ecx |
| 1633 | ./parsed/ops/13/esil | string | ecx,0x18,ebp,-,=[4] |
| 1633 | ./parsed/ops/13/family | string | cpu |
| 1633 | ./parsed/ops/13/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/13/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/13/offset | integer | 1010670 |
| 1633 | ./parsed/ops/13/opcode | string | mov dword [ebp-0x18], ecx |
| 1633 | ./parsed/ops/13/refptr | boolean | true |
| 1633 | ./parsed/ops/13/reloc | boolean | false |
| 1633 | ./parsed/ops/13/size | integer | 3 |
| 1633 | ./parsed/ops/13/type | string | mov |
| 1633 | ./parsed/ops/13/type2_num | integer | 0 |
| 1633 | ./parsed/ops/13/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/14 | object | 14 |
| 1633 | ./parsed/ops/14/bytes | string | 8b4d14 |
| 1633 | ./parsed/ops/14/disasm | string | mov ecx, dword [arg_10h] |
| 1633 | ./parsed/ops/14/esil | string | 0x14,ebp,+,[4],ecx,= |
| 1633 | ./parsed/ops/14/family | string | cpu |
| 1633 | ./parsed/ops/14/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/14/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/14/offset | integer | 1010673 |
| 1633 | ./parsed/ops/14/opcode | string | mov ecx, dword [ebp+0x14] |
| 1633 | ./parsed/ops/14/refptr | boolean | true |
| 1633 | ./parsed/ops/14/reloc | boolean | false |
| 1633 | ./parsed/ops/14/size | integer | 3 |
| 1633 | ./parsed/ops/14/type | string | mov |
| 1633 | ./parsed/ops/14/type2_num | integer | 0 |
| 1633 | ./parsed/ops/14/type_num | integer | 9 |
| 1633 | ./parsed/ops/15 | object | 14 |
| 1633 | ./parsed/ops/15/bytes | string | 894dec |
| 1633 | ./parsed/ops/15/disasm | string | mov dword [var_18h], ecx |
| 1633 | ./parsed/ops/15/esil | string | ecx,0x14,ebp,-,=[4] |
| 1633 | ./parsed/ops/15/family | string | cpu |
| 1633 | ./parsed/ops/15/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/15/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/15/offset | integer | 1010676 |
| 1633 | ./parsed/ops/15/opcode | string | mov dword [ebp-0x14], ecx |
| 1633 | ./parsed/ops/15/refptr | boolean | true |
| 1633 | ./parsed/ops/15/reloc | boolean | false |
| 1633 | ./parsed/ops/15/size | integer | 3 |
| 1633 | ./parsed/ops/15/type | string | mov |
| 1633 | ./parsed/ops/15/type2_num | integer | 0 |
| 1633 | ./parsed/ops/15/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/16 | object | 14 |
| 1633 | ./parsed/ops/16/bytes | string | 8b45e8 |
| 1633 | ./parsed/ops/16/disasm | string | mov eax, dword [var_1ch] |
| 1633 | ./parsed/ops/16/esil | string | 0x18,ebp,-,[4],eax,= |
| 1633 | ./parsed/ops/16/family | string | cpu |
| 1633 | ./parsed/ops/16/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/16/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/16/offset | integer | 1010679 |
| 1633 | ./parsed/ops/16/opcode | string | mov eax, dword [ebp-0x18] |
| 1633 | ./parsed/ops/16/refptr | boolean | true |
| 1633 | ./parsed/ops/16/reloc | boolean | false |
| 1633 | ./parsed/ops/16/size | integer | 3 |
| 1633 | ./parsed/ops/16/type | string | mov |
| 1633 | ./parsed/ops/16/type2_num | integer | 0 |
| 1633 | ./parsed/ops/16/type_num | integer | 9 |
| 1633 | ./parsed/ops/17 | object | 14 |
| 1633 | ./parsed/ops/17/bytes | string | 8945b8 |
| 1633 | ./parsed/ops/17/disasm | string | mov dword [var_4ch], eax |
| 1633 | ./parsed/ops/17/esil | string | eax,0x48,ebp,-,=[4] |
| 1633 | ./parsed/ops/17/family | string | cpu |
| 1633 | ./parsed/ops/17/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/17/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/17/offset | integer | 1010682 |
| 1633 | ./parsed/ops/17/opcode | string | mov dword [ebp-0x48], eax |
| 1633 | ./parsed/ops/17/refptr | boolean | true |
| 1633 | ./parsed/ops/17/reloc | boolean | false |
| 1633 | ./parsed/ops/17/size | integer | 3 |
| 1633 | ./parsed/ops/17/type | string | mov |
| 1633 | ./parsed/ops/17/type2_num | integer | 0 |
| 1633 | ./parsed/ops/17/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/18 | object | 14 |
| 1633 | ./parsed/ops/18/bytes | string | 8b7dec |
| 1633 | ./parsed/ops/18/disasm | string | mov edi, dword [var_18h] |
| 1633 | ./parsed/ops/18/esil | string | 0x14,ebp,-,[4],edi,= |
| 1633 | ./parsed/ops/18/family | string | cpu |
| 1633 | ./parsed/ops/18/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/18/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/18/offset | integer | 1010685 |
| 1633 | ./parsed/ops/18/opcode | string | mov edi, dword [ebp-0x14] |
| 1633 | ./parsed/ops/18/refptr | boolean | true |
| 1633 | ./parsed/ops/18/reloc | boolean | false |
| 1633 | ./parsed/ops/18/size | integer | 3 |
| 1633 | ./parsed/ops/18/type | string | mov |
| 1633 | ./parsed/ops/18/type2_num | integer | 0 |
| 1633 | ./parsed/ops/18/type_num | integer | 9 |
| 1633 | ./parsed/ops/19 | object | 14 |
| 1633 | ./parsed/ops/19/bytes | string | 8b75f0 |
| 1633 | ./parsed/ops/19/disasm | string | mov esi, dword [var_14h] |
| 1633 | ./parsed/ops/19/esil | string | 0x10,ebp,-,[4],esi,= |
| 1633 | ./parsed/ops/19/family | string | cpu |
| 1633 | ./parsed/ops/19/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/19/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/19/offset | integer | 1010688 |
| 1633 | ./parsed/ops/19/opcode | string | mov esi, dword [ebp-0x10] |
| 1633 | ./parsed/ops/19/refptr | boolean | true |
| 1633 | ./parsed/ops/19/reloc | boolean | false |
| 1633 | ./parsed/ops/19/size | integer | 3 |
| 1633 | ./parsed/ops/19/type | string | mov |
| 1633 | ./parsed/ops/19/type2_num | integer | 0 |
| 1633 | ./parsed/ops/19/type_num | integer | 9 |
| 1633 | ./parsed/ops/20 | object | 14 |
| 1633 | ./parsed/ops/20/bytes | string | 8b5df4 |
| 1633 | ./parsed/ops/20/disasm | string | mov ebx, dword [var_10h] |
| 1633 | ./parsed/ops/20/esil | string | 0xc,ebp,-,[4],ebx,= |
| 1633 | ./parsed/ops/20/family | string | cpu |
| 1633 | ./parsed/ops/20/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/20/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/20/offset | integer | 1010691 |
| 1633 | ./parsed/ops/20/opcode | string | mov ebx, dword [ebp-0x0c] |
| 1633 | ./parsed/ops/20/refptr | boolean | true |
| 1633 | ./parsed/ops/20/reloc | boolean | false |
| 1633 | ./parsed/ops/20/size | integer | 3 |
| 1633 | ./parsed/ops/20/type | string | mov |
| 1633 | ./parsed/ops/20/type2_num | integer | 0 |
| 1633 | ./parsed/ops/20/type_num | integer | 9 |
| 1633 | ./parsed/ops/21 | object | 14 |
| 1633 | ./parsed/ops/21/bytes | string | 85ff |
| 1633 | ./parsed/ops/21/disasm | string | test edi, edi |
| 1633 | ./parsed/ops/21/esil | string | 0,edi,edi,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1633 | ./parsed/ops/21/family | string | cpu |
| 1633 | ./parsed/ops/21/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/21/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/21/offset | integer | 1010694 |
| 1633 | ./parsed/ops/21/opcode | string | test edi, edi |
| 1633 | ./parsed/ops/21/refptr | boolean | false |
| 1633 | ./parsed/ops/21/reloc | boolean | false |
| 1633 | ./parsed/ops/21/size | integer | 2 |
| 1633 | ./parsed/ops/21/type | string | acmp |
| 1633 | ./parsed/ops/21/type2_num | integer | 0 |
| 1633 | ./parsed/ops/21/type_num | integer | 16 |
| 1633 | ./parsed/ops/22 | object | 16 |
| 1633 | ./parsed/ops/22/bytes | string | 755e |
| 1633 | ./parsed/ops/22/disasm | string | jnz 0xf6c68 |
| 1633 | ./parsed/ops/22/esil | string | zf,!,?{,1010792,eip,=,} |
| 1633 | ./parsed/ops/22/fail | integer | 1010698 |
| 1633 | ./parsed/ops/22/family | string | cpu |
| 1633 | ./parsed/ops/22/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/22/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/22/jump | integer | 1010792 |
| 1633 | ./parsed/ops/22/offset | integer | 1010696 |
| 1633 | ./parsed/ops/22/opcode | string | jnz 0xf6c68 |
| 1633 | ./parsed/ops/22/refptr | boolean | false |
| 1633 | ./parsed/ops/22/reloc | boolean | false |
| 1633 | ./parsed/ops/22/size | integer | 2 |
| 1633 | ./parsed/ops/22/type | string | cjmp |
| 1633 | ./parsed/ops/22/type2_num | integer | 0 |
| 1633 | ./parsed/ops/22/type_num | integer | 2147483649 |
| 1633 | ./parsed/ops/23 | object | 14 |
| 1633 | ./parsed/ops/23/bytes | string | 39d8 |
| 1633 | ./parsed/ops/23/disasm | string | cmp eax, ebx |
| 1633 | ./parsed/ops/23/esil | string | ebx,eax,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,ebx,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/23/family | string | cpu |
| 1633 | ./parsed/ops/23/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/23/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/23/offset | integer | 1010698 |
| 1633 | ./parsed/ops/23/opcode | string | cmp eax, ebx |
| 1633 | ./parsed/ops/23/refptr | boolean | false |
| 1633 | ./parsed/ops/23/reloc | boolean | false |
| 1633 | ./parsed/ops/23/size | integer | 2 |
| 1633 | ./parsed/ops/23/type | string | cmp |
| 1633 | ./parsed/ops/23/type2_num | integer | 0 |
| 1633 | ./parsed/ops/23/type_num | integer | 15 |
| 1633 | ./parsed/ops/24 | object | 16 |
| 1633 | ./parsed/ops/24/bytes | string | 760a |
| 1633 | ./parsed/ops/24/disasm | string | jbe 0xf6c18 |
| 1633 | ./parsed/ops/24/esil | string | zf,cf,\|,?{,1010712,eip,=,} |
| 1633 | ./parsed/ops/24/fail | integer | 1010702 |
| 1633 | ./parsed/ops/24/family | string | cpu |
| 1633 | ./parsed/ops/24/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/24/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/24/jump | integer | 1010712 |
| 1633 | ./parsed/ops/24/offset | integer | 1010700 |
| 1633 | ./parsed/ops/24/opcode | string | jbe 0xf6c18 |
| 1633 | ./parsed/ops/24/refptr | boolean | false |
| 1633 | ./parsed/ops/24/reloc | boolean | false |
| 1633 | ./parsed/ops/24/size | integer | 2 |
| 1633 | ./parsed/ops/24/type | string | cjmp |
| 1633 | ./parsed/ops/24/type2_num | integer | 0 |
| 1633 | ./parsed/ops/24/type_num | integer | 2147483649 |
| 1633 | ./parsed/ops/25 | object | 14 |
| 1633 | ./parsed/ops/25/bytes | string | 89f0 |
| 1633 | ./parsed/ops/25/disasm | string | mov eax, esi |
| 1633 | ./parsed/ops/25/esil | string | esi,eax,= |
| 1633 | ./parsed/ops/25/family | string | cpu |
| 1633 | ./parsed/ops/25/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/25/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/25/offset | integer | 1010702 |
| 1633 | ./parsed/ops/25/opcode | string | mov eax, esi |
| 1633 | ./parsed/ops/25/refptr | boolean | false |
| 1633 | ./parsed/ops/25/reloc | boolean | false |
| 1633 | ./parsed/ops/25/size | integer | 2 |
| 1633 | ./parsed/ops/25/type | string | mov |
| 1633 | ./parsed/ops/25/type2_num | integer | 0 |
| 1633 | ./parsed/ops/25/type_num | integer | 9 |
| 1633 | ./parsed/ops/26 | object | 14 |
| 1633 | ./parsed/ops/26/bytes | string | 89da |
| 1633 | ./parsed/ops/26/disasm | string | mov edx, ebx |
| 1633 | ./parsed/ops/26/esil | string | ebx,edx,= |
| 1633 | ./parsed/ops/26/family | string | cpu |
| 1633 | ./parsed/ops/26/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/26/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/26/offset | integer | 1010704 |
| 1633 | ./parsed/ops/26/opcode | string | mov edx, ebx |
| 1633 | ./parsed/ops/26/refptr | boolean | false |
| 1633 | ./parsed/ops/26/reloc | boolean | false |
| 1633 | ./parsed/ops/26/size | integer | 2 |
| 1633 | ./parsed/ops/26/type | string | mov |
| 1633 | ./parsed/ops/26/type2_num | integer | 0 |
| 1633 | ./parsed/ops/26/type_num | integer | 9 |
| 1633 | ./parsed/ops/27 | object | 14 |
| 1633 | ./parsed/ops/27/bytes | string | f775b8 |
| 1633 | ./parsed/ops/27/disasm | string | div dword [var_4ch] |
| 1633 | ./parsed/ops/27/esil | string | 0x48,ebp,-,[4],32,edx,<<,eax,+,%,0x48,ebp,-,[4],32,edx,<<,eax,+,/,eax,=,edx,= |
| 1633 | ./parsed/ops/27/family | string | cpu |
| 1633 | ./parsed/ops/27/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/27/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/27/offset | integer | 1010706 |
| 1633 | ./parsed/ops/27/opcode | string | div dword [ebp-0x48] |
| 1633 | ./parsed/ops/27/refptr | boolean | false |
| 1633 | ./parsed/ops/27/reloc | boolean | false |
| 1633 | ./parsed/ops/27/size | integer | 3 |
| 1633 | ./parsed/ops/27/type | string | div |
| 1633 | ./parsed/ops/27/type2_num | integer | 0 |
| 1633 | ./parsed/ops/27/type_num | integer | 21 |
| 1633 | ./parsed/ops/28 | object | 16 |
| 1633 | ./parsed/ops/28/bytes | string | eb24 |
| 1633 | ./parsed/ops/28/disasm | string | jmp 0xf6c3b |
| 1633 | ./parsed/ops/28/esil | string | 0x1e6c3b,eip,= |
| 1633 | ./parsed/ops/28/family | string | cpu |
| 1633 | ./parsed/ops/28/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/28/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/28/jump | integer | 1010747 |
| 1633 | ./parsed/ops/28/offset | integer | 1010709 |
| 1633 | ./parsed/ops/28/opcode | string | jmp 0xf6c3b |
| 1633 | ./parsed/ops/28/refptr | boolean | false |
| 1633 | ./parsed/ops/28/reloc | boolean | false |
| 1633 | ./parsed/ops/28/size | integer | 2 |
| 1633 | ./parsed/ops/28/type | string | jmp |
| 1633 | ./parsed/ops/28/type2_num | integer | 0 |
| 1633 | ./parsed/ops/28/type_num | integer | 1 |
| 1633 | ./parsed/ops/28/xrefs_from | array | 1 |
| 1633 | ./parsed/ops/28/xrefs_from/0 | object | 2 |
| 1633 | ./parsed/ops/28/xrefs_from/0/addr | integer | 1010747 |
| 1633 | ./parsed/ops/28/xrefs_from/0/type | string | CODE |
| 1633 | ./parsed/ops/29 | object | 15 |
| 1633 | ./parsed/ops/29/bytes | string | 837db800 |
| 1633 | ./parsed/ops/29/disasm | string | cmp dword [var_4ch], 0x00 |
| 1633 | ./parsed/ops/29/esil | string | 0,0x48,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/29/family | string | cpu |
| 1633 | ./parsed/ops/29/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/29/fcn_last | integer | 1011095 |
| 1633 | ./parsed/ops/29/offset | integer | 1010712 |
| 1633 | ./parsed/ops/29/opcode | string | cmp dword [ebp-0x48], 0x00 |
| 1633 | ./parsed/ops/29/refptr | boolean | true |
| 1633 | ./parsed/ops/29/reloc | boolean | false |
| 1633 | ./parsed/ops/29/size | integer | 4 |
| 1633 | ./parsed/ops/29/type | string | cmp |
| 1633 | ./parsed/ops/29/type2_num | integer | 0 |
| 1633 | ./parsed/ops/29/type_num | integer | 268435471 |
| 1633 | ./parsed/ops/29/val | integer | 0 |
| 1633 | ./parsed/ops/30 | object | 16 |
| 1633 | ./parsed/ops/30/bytes | string | 750d |
| 1633 | ./parsed/ops/30/disasm | string | jnz 0xf6c2b |
| 1633 | ./parsed/ops/30/esil | string | zf,!,?{,1010731,eip,=,} |
| 1633 | ./parsed/ops/30/fail | integer | 1010718 |
| 1633 | ./parsed/ops/30/family | string | cpu |
| 1633 | ./parsed/ops/30/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/30/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/30/jump | integer | 1010731 |
| 1633 | ./parsed/ops/30/offset | integer | 1010716 |
| 1633 | ./parsed/ops/30/opcode | string | jnz 0xf6c2b |
| 1633 | ./parsed/ops/30/refptr | boolean | false |
| 1633 | ./parsed/ops/30/reloc | boolean | false |
| 1633 | ./parsed/ops/30/size | integer | 2 |
| 1633 | ./parsed/ops/30/type | string | cjmp |
| 1633 | ./parsed/ops/30/type2_num | integer | 0 |
| 1633 | ./parsed/ops/30/type_num | integer | 2147483649 |
| 1633 | ./parsed/ops/31 | object | 15 |
| 1633 | ./parsed/ops/31/bytes | string | b801000000 |
| 1633 | ./parsed/ops/31/disasm | string | mov eax, 0x01 |
| 1633 | ./parsed/ops/31/esil | string | 1,eax,= |
| 1633 | ./parsed/ops/31/family | string | cpu |
| 1633 | ./parsed/ops/31/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/31/fcn_last | integer | 1011094 |
| 1633 | ./parsed/ops/31/offset | integer | 1010718 |
| 1633 | ./parsed/ops/31/opcode | string | mov eax, 0x01 |
| 1633 | ./parsed/ops/31/refptr | boolean | false |
| 1633 | ./parsed/ops/31/reloc | boolean | false |
| 1633 | ./parsed/ops/31/size | integer | 5 |
| 1633 | ./parsed/ops/31/type | string | mov |
| 1633 | ./parsed/ops/31/type2_num | integer | 0 |
| 1633 | ./parsed/ops/31/type_num | integer | 9 |
| 1633 | ./parsed/ops/31/val | integer | 1 |
| 1633 | ./parsed/ops/32 | object | 14 |
| 1633 | ./parsed/ops/32/bytes | string | 31d2 |
| 1633 | ./parsed/ops/32/disasm | string | xor edx, edx |
| 1633 | ./parsed/ops/32/esil | string | edx,edx,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1633 | ./parsed/ops/32/family | string | cpu |
| 1633 | ./parsed/ops/32/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/32/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/32/offset | integer | 1010723 |
| 1633 | ./parsed/ops/32/opcode | string | xor edx, edx |
| 1633 | ./parsed/ops/32/refptr | boolean | false |
| 1633 | ./parsed/ops/32/reloc | boolean | false |
| 1633 | ./parsed/ops/32/size | integer | 2 |
| 1633 | ./parsed/ops/32/type | string | xor |
| 1633 | ./parsed/ops/32/type2_num | integer | 0 |
| 1633 | ./parsed/ops/32/type_num | integer | 28 |
| 1633 | ./parsed/ops/33 | object | 14 |
| 1633 | ./parsed/ops/33/bytes | string | f775b8 |
| 1633 | ./parsed/ops/33/disasm | string | div dword [var_4ch] |
| 1633 | ./parsed/ops/33/esil | string | 0x48,ebp,-,[4],32,edx,<<,eax,+,%,0x48,ebp,-,[4],32,edx,<<,eax,+,/,eax,=,edx,= |
| 1633 | ./parsed/ops/33/family | string | cpu |
| 1633 | ./parsed/ops/33/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/33/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/33/offset | integer | 1010725 |
| 1633 | ./parsed/ops/33/opcode | string | div dword [ebp-0x48] |
| 1633 | ./parsed/ops/33/refptr | boolean | false |
| 1633 | ./parsed/ops/33/reloc | boolean | false |
| 1633 | ./parsed/ops/33/size | integer | 3 |
| 1633 | ./parsed/ops/33/type | string | div |
| 1633 | ./parsed/ops/33/type2_num | integer | 0 |
| 1633 | ./parsed/ops/33/type_num | integer | 21 |
| 1633 | ./parsed/ops/34 | object | 14 |
| 1633 | ./parsed/ops/34/bytes | string | 8945b8 |
| 1633 | ./parsed/ops/34/disasm | string | mov dword [var_4ch], eax |
| 1633 | ./parsed/ops/34/esil | string | eax,0x48,ebp,-,=[4] |
| 1633 | ./parsed/ops/34/family | string | cpu |
| 1633 | ./parsed/ops/34/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/34/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/34/offset | integer | 1010728 |
| 1633 | ./parsed/ops/34/opcode | string | mov dword [ebp-0x48], eax |
| 1633 | ./parsed/ops/34/refptr | boolean | true |
| 1633 | ./parsed/ops/34/reloc | boolean | false |
| 1633 | ./parsed/ops/34/size | integer | 3 |
| 1633 | ./parsed/ops/34/type | string | mov |
| 1633 | ./parsed/ops/34/type2_num | integer | 0 |
| 1633 | ./parsed/ops/34/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/35 | object | 14 |
| 1633 | ./parsed/ops/35/bytes | string | 89d8 |
| 1633 | ./parsed/ops/35/disasm | string | mov eax, ebx |
| 1633 | ./parsed/ops/35/esil | string | ebx,eax,= |
| 1633 | ./parsed/ops/35/family | string | cpu |
| 1633 | ./parsed/ops/35/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/35/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/35/offset | integer | 1010731 |
| 1633 | ./parsed/ops/35/opcode | string | mov eax, ebx |
| 1633 | ./parsed/ops/35/refptr | boolean | false |
| 1633 | ./parsed/ops/35/reloc | boolean | false |
| 1633 | ./parsed/ops/35/size | integer | 2 |
| 1633 | ./parsed/ops/35/type | string | mov |
| 1633 | ./parsed/ops/35/type2_num | integer | 0 |
| 1633 | ./parsed/ops/35/type_num | integer | 9 |
| 1633 | ./parsed/ops/36 | object | 14 |
| 1633 | ./parsed/ops/36/bytes | string | 31d2 |
| 1633 | ./parsed/ops/36/disasm | string | xor edx, edx |
| 1633 | ./parsed/ops/36/esil | string | edx,edx,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1633 | ./parsed/ops/36/family | string | cpu |
| 1633 | ./parsed/ops/36/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/36/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/36/offset | integer | 1010733 |
| 1633 | ./parsed/ops/36/opcode | string | xor edx, edx |
| 1633 | ./parsed/ops/36/refptr | boolean | false |
| 1633 | ./parsed/ops/36/reloc | boolean | false |
| 1633 | ./parsed/ops/36/size | integer | 2 |
| 1633 | ./parsed/ops/36/type | string | xor |
| 1633 | ./parsed/ops/36/type2_num | integer | 0 |
| 1633 | ./parsed/ops/36/type_num | integer | 28 |
| 1633 | ./parsed/ops/37 | object | 14 |
| 1633 | ./parsed/ops/37/bytes | string | f775b8 |
| 1633 | ./parsed/ops/37/disasm | string | div dword [var_4ch] |
| 1633 | ./parsed/ops/37/esil | string | 0x48,ebp,-,[4],32,edx,<<,eax,+,%,0x48,ebp,-,[4],32,edx,<<,eax,+,/,eax,=,edx,= |
| 1633 | ./parsed/ops/37/family | string | cpu |
| 1633 | ./parsed/ops/37/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/37/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/37/offset | integer | 1010735 |
| 1633 | ./parsed/ops/37/opcode | string | div dword [ebp-0x48] |
| 1633 | ./parsed/ops/37/refptr | boolean | false |
| 1633 | ./parsed/ops/37/reloc | boolean | false |
| 1633 | ./parsed/ops/37/size | integer | 3 |
| 1633 | ./parsed/ops/37/type | string | div |
| 1633 | ./parsed/ops/37/type2_num | integer | 0 |
| 1633 | ./parsed/ops/37/type_num | integer | 21 |
| 1633 | ./parsed/ops/38 | object | 14 |
| 1633 | ./parsed/ops/38/bytes | string | 89c7 |
| 1633 | ./parsed/ops/38/disasm | string | mov edi, eax |
| 1633 | ./parsed/ops/38/esil | string | eax,edi,= |
| 1633 | ./parsed/ops/38/family | string | cpu |
| 1633 | ./parsed/ops/38/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/38/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/38/offset | integer | 1010738 |
| 1633 | ./parsed/ops/38/opcode | string | mov edi, eax |
| 1633 | ./parsed/ops/38/refptr | boolean | false |
| 1633 | ./parsed/ops/38/reloc | boolean | false |
| 1633 | ./parsed/ops/38/size | integer | 2 |
| 1633 | ./parsed/ops/38/type | string | mov |
| 1633 | ./parsed/ops/38/type2_num | integer | 0 |
| 1633 | ./parsed/ops/38/type_num | integer | 9 |
| 1633 | ./parsed/ops/39 | object | 14 |
| 1633 | ./parsed/ops/39/bytes | string | 89d3 |
| 1633 | ./parsed/ops/39/disasm | string | mov ebx, edx |
| 1633 | ./parsed/ops/39/esil | string | edx,ebx,= |
| 1633 | ./parsed/ops/39/family | string | cpu |
| 1633 | ./parsed/ops/39/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/39/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/39/offset | integer | 1010740 |
| 1633 | ./parsed/ops/39/opcode | string | mov ebx, edx |
| 1633 | ./parsed/ops/39/refptr | boolean | false |
| 1633 | ./parsed/ops/39/reloc | boolean | false |
| 1633 | ./parsed/ops/39/size | integer | 2 |
| 1633 | ./parsed/ops/39/type | string | mov |
| 1633 | ./parsed/ops/39/type2_num | integer | 0 |
| 1633 | ./parsed/ops/39/type_num | integer | 9 |
| 1633 | ./parsed/ops/40 | object | 14 |
| 1633 | ./parsed/ops/40/bytes | string | 89f0 |
| 1633 | ./parsed/ops/40/disasm | string | mov eax, esi |
| 1633 | ./parsed/ops/40/esil | string | esi,eax,= |
| 1633 | ./parsed/ops/40/family | string | cpu |
| 1633 | ./parsed/ops/40/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/40/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/40/offset | integer | 1010742 |
| 1633 | ./parsed/ops/40/opcode | string | mov eax, esi |
| 1633 | ./parsed/ops/40/refptr | boolean | false |
| 1633 | ./parsed/ops/40/reloc | boolean | false |
| 1633 | ./parsed/ops/40/size | integer | 2 |
| 1633 | ./parsed/ops/40/type | string | mov |
| 1633 | ./parsed/ops/40/type2_num | integer | 0 |
| 1633 | ./parsed/ops/40/type_num | integer | 9 |
| 1633 | ./parsed/ops/41 | object | 14 |
| 1633 | ./parsed/ops/41/bytes | string | f775b8 |
| 1633 | ./parsed/ops/41/disasm | string | div dword [var_4ch] |
| 1633 | ./parsed/ops/41/esil | string | 0x48,ebp,-,[4],32,edx,<<,eax,+,%,0x48,ebp,-,[4],32,edx,<<,eax,+,/,eax,=,edx,= |
| 1633 | ./parsed/ops/41/family | string | cpu |
| 1633 | ./parsed/ops/41/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/41/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/41/offset | integer | 1010744 |
| 1633 | ./parsed/ops/41/opcode | string | div dword [ebp-0x48] |
| 1633 | ./parsed/ops/41/refptr | boolean | false |
| 1633 | ./parsed/ops/41/reloc | boolean | false |
| 1633 | ./parsed/ops/41/size | integer | 3 |
| 1633 | ./parsed/ops/41/type | string | div |
| 1633 | ./parsed/ops/41/type2_num | integer | 0 |
| 1633 | ./parsed/ops/41/type_num | integer | 21 |
| 1633 | ./parsed/ops/42 | object | 15 |
| 1633 | ./parsed/ops/42/bytes | string | 8945d0 |
| 1633 | ./parsed/ops/42/disasm | string | mov dword [var_34h], eax |
| 1633 | ./parsed/ops/42/esil | string | eax,0x30,ebp,-,=[4] |
| 1633 | ./parsed/ops/42/family | string | cpu |
| 1633 | ./parsed/ops/42/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/42/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/42/offset | integer | 1010747 |
| 1633 | ./parsed/ops/42/opcode | string | mov dword [ebp-0x30], eax |
| 1633 | ./parsed/ops/42/refptr | boolean | true |
| 1633 | ./parsed/ops/42/reloc | boolean | false |
| 1633 | ./parsed/ops/42/size | integer | 3 |
| 1633 | ./parsed/ops/42/type | string | mov |
| 1633 | ./parsed/ops/42/type2_num | integer | 0 |
| 1633 | ./parsed/ops/42/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/42/xrefs_to | array | 1 |
| 1633 | ./parsed/ops/42/xrefs_to/0 | object | 2 |
| 1633 | ./parsed/ops/42/xrefs_to/0/addr | integer | 1010709 |
| 1633 | ./parsed/ops/42/xrefs_to/0/type | string | CODE |
| 1633 | ./parsed/ops/43 | object | 14 |
| 1633 | ./parsed/ops/43/bytes | string | 89d6 |
| 1633 | ./parsed/ops/43/disasm | string | mov esi, edx |
| 1633 | ./parsed/ops/43/esil | string | edx,esi,= |
| 1633 | ./parsed/ops/43/family | string | cpu |
| 1633 | ./parsed/ops/43/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/43/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/43/offset | integer | 1010750 |
| 1633 | ./parsed/ops/43/opcode | string | mov esi, edx |
| 1633 | ./parsed/ops/43/refptr | boolean | false |
| 1633 | ./parsed/ops/43/reloc | boolean | false |
| 1633 | ./parsed/ops/43/size | integer | 2 |
| 1633 | ./parsed/ops/43/type | string | mov |
| 1633 | ./parsed/ops/43/type2_num | integer | 0 |
| 1633 | ./parsed/ops/43/type_num | integer | 9 |
| 1633 | ./parsed/ops/44 | object | 15 |
| 1633 | ./parsed/ops/44/bytes | string | 837dd400 |
| 1633 | ./parsed/ops/44/disasm | string | cmp dword [var_30h], 0x00 |
| 1633 | ./parsed/ops/44/esil | string | 0,0x2c,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/44/family | string | cpu |
| 1633 | ./parsed/ops/44/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/44/fcn_last | integer | 1011095 |
| 1633 | ./parsed/ops/44/offset | integer | 1010752 |
| 1633 | ./parsed/ops/44/opcode | string | cmp dword [ebp-0x2c], 0x00 |
| 1633 | ./parsed/ops/44/refptr | boolean | true |
| 1633 | ./parsed/ops/44/reloc | boolean | false |
| 1633 | ./parsed/ops/44/size | integer | 4 |
| 1633 | ./parsed/ops/44/type | string | cmp |
| 1633 | ./parsed/ops/44/type2_num | integer | 0 |
| 1633 | ./parsed/ops/44/type_num | integer | 268435471 |
| 1633 | ./parsed/ops/44/val | integer | 0 |
| 1633 | ./parsed/ops/45 | object | 16 |
| 1633 | ./parsed/ops/45/bytes | string | 0f8436010000 |
| 1633 | ./parsed/ops/45/disasm | string | jz 0xf6d80 |
| 1633 | ./parsed/ops/45/esil | string | zf,?{,1011072,eip,=,} |
| 1633 | ./parsed/ops/45/fail | integer | 1010762 |
| 1633 | ./parsed/ops/45/family | string | cpu |
| 1633 | ./parsed/ops/45/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/45/fcn_last | integer | 1011093 |
| 1633 | ./parsed/ops/45/jump | integer | 1011072 |
| 1633 | ./parsed/ops/45/offset | integer | 1010756 |
| 1633 | ./parsed/ops/45/opcode | string | jz 0xf6d80 |
| 1633 | ./parsed/ops/45/refptr | boolean | false |
| 1633 | ./parsed/ops/45/reloc | boolean | false |
| 1633 | ./parsed/ops/45/size | integer | 6 |
| 1633 | ./parsed/ops/45/type | string | cjmp |
| 1633 | ./parsed/ops/45/type2_num | integer | 0 |
| 1633 | ./parsed/ops/45/type_num | integer | 2147483649 |
| 1633 | ./parsed/ops/46 | object | 14 |
| 1633 | ./parsed/ops/46/bytes | string | 8975e0 |
| 1633 | ./parsed/ops/46/disasm | string | mov dword [var_24h], esi |
| 1633 | ./parsed/ops/46/esil | string | esi,0x20,ebp,-,=[4] |
| 1633 | ./parsed/ops/46/family | string | cpu |
| 1633 | ./parsed/ops/46/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/46/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/46/offset | integer | 1010762 |
| 1633 | ./parsed/ops/46/opcode | string | mov dword [ebp-0x20], esi |
| 1633 | ./parsed/ops/46/refptr | boolean | true |
| 1633 | ./parsed/ops/46/reloc | boolean | false |
| 1633 | ./parsed/ops/46/size | integer | 3 |
| 1633 | ./parsed/ops/46/type | string | mov |
| 1633 | ./parsed/ops/46/type2_num | integer | 0 |
| 1633 | ./parsed/ops/46/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/47 | object | 15 |
| 1633 | ./parsed/ops/47/bytes | string | c745e400000000 |
| 1633 | ./parsed/ops/47/disasm | string | mov dword [var_20h], 0x00 |
| 1633 | ./parsed/ops/47/esil | string | 0,0x1c,ebp,-,=[4] |
| 1633 | ./parsed/ops/47/family | string | cpu |
| 1633 | ./parsed/ops/47/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/47/fcn_last | integer | 1011092 |
| 1633 | ./parsed/ops/47/offset | integer | 1010765 |
| 1633 | ./parsed/ops/47/opcode | string | mov dword [ebp-0x1c], 0x00 |
| 1633 | ./parsed/ops/47/refptr | boolean | true |
| 1633 | ./parsed/ops/47/reloc | boolean | false |
| 1633 | ./parsed/ops/47/size | integer | 7 |
| 1633 | ./parsed/ops/47/type | string | mov |
| 1633 | ./parsed/ops/47/type2_num | integer | 0 |
| 1633 | ./parsed/ops/47/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/47/val | integer | 0 |
| 1633 | ./parsed/ops/48 | object | 14 |
| 1633 | ./parsed/ops/48/bytes | string | 8b55d4 |
| 1633 | ./parsed/ops/48/disasm | string | mov edx, dword [var_30h] |
| 1633 | ./parsed/ops/48/esil | string | 0x2c,ebp,-,[4],edx,= |
| 1633 | ./parsed/ops/48/family | string | cpu |
| 1633 | ./parsed/ops/48/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/48/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/48/offset | integer | 1010772 |
| 1633 | ./parsed/ops/48/opcode | string | mov edx, dword [ebp-0x2c] |
| 1633 | ./parsed/ops/48/refptr | boolean | true |
| 1633 | ./parsed/ops/48/reloc | boolean | false |
| 1633 | ./parsed/ops/48/size | integer | 3 |
| 1633 | ./parsed/ops/48/type | string | mov |
| 1633 | ./parsed/ops/48/type2_num | integer | 0 |
| 1633 | ./parsed/ops/48/type_num | integer | 9 |
| 1633 | ./parsed/ops/49 | object | 14 |
| 1633 | ./parsed/ops/49/bytes | string | 8b4de0 |
| 1633 | ./parsed/ops/49/disasm | string | mov ecx, dword [var_24h] |
| 1633 | ./parsed/ops/49/esil | string | 0x20,ebp,-,[4],ecx,= |
| 1633 | ./parsed/ops/49/family | string | cpu |
| 1633 | ./parsed/ops/49/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/49/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/49/offset | integer | 1010775 |
| 1633 | ./parsed/ops/49/opcode | string | mov ecx, dword [ebp-0x20] |
| 1633 | ./parsed/ops/49/refptr | boolean | true |
| 1633 | ./parsed/ops/49/reloc | boolean | false |
| 1633 | ./parsed/ops/49/size | integer | 3 |
| 1633 | ./parsed/ops/49/type | string | mov |
| 1633 | ./parsed/ops/49/type2_num | integer | 0 |
| 1633 | ./parsed/ops/49/type_num | integer | 9 |
| 1633 | ./parsed/ops/50 | object | 14 |
| 1633 | ./parsed/ops/50/bytes | string | 890a |
| 1633 | ./parsed/ops/50/disasm | string | mov dword [edx], ecx |
| 1633 | ./parsed/ops/50/esil | string | ecx,edx,=[4] |
| 1633 | ./parsed/ops/50/family | string | cpu |
| 1633 | ./parsed/ops/50/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/50/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/50/offset | integer | 1010778 |
| 1633 | ./parsed/ops/50/opcode | string | mov dword [edx], ecx |
| 1633 | ./parsed/ops/50/refptr | boolean | true |
| 1633 | ./parsed/ops/50/reloc | boolean | false |
| 1633 | ./parsed/ops/50/size | integer | 2 |
| 1633 | ./parsed/ops/50/type | string | mov |
| 1633 | ./parsed/ops/50/type2_num | integer | 0 |
| 1633 | ./parsed/ops/50/type_num | integer | 9 |
| 1633 | ./parsed/ops/51 | object | 14 |
| 1633 | ./parsed/ops/51/bytes | string | 8b4de4 |
| 1633 | ./parsed/ops/51/disasm | string | mov ecx, dword [var_20h] |
| 1633 | ./parsed/ops/51/esil | string | 0x1c,ebp,-,[4],ecx,= |
| 1633 | ./parsed/ops/51/family | string | cpu |
| 1633 | ./parsed/ops/51/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/51/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/51/offset | integer | 1010780 |
| 1633 | ./parsed/ops/51/opcode | string | mov ecx, dword [ebp-0x1c] |
| 1633 | ./parsed/ops/51/refptr | boolean | true |
| 1633 | ./parsed/ops/51/reloc | boolean | false |
| 1633 | ./parsed/ops/51/size | integer | 3 |
| 1633 | ./parsed/ops/51/type | string | mov |
| 1633 | ./parsed/ops/51/type2_num | integer | 0 |
| 1633 | ./parsed/ops/51/type_num | integer | 9 |
| 1633 | ./parsed/ops/52 | object | 14 |
| 1633 | ./parsed/ops/52/bytes | string | 894a04 |
| 1633 | ./parsed/ops/52/disasm | string | mov dword [edx+0x04], ecx |
| 1633 | ./parsed/ops/52/esil | string | ecx,0x4,edx,+,=[4] |
| 1633 | ./parsed/ops/52/family | string | cpu |
| 1633 | ./parsed/ops/52/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/52/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/52/offset | integer | 1010783 |
| 1633 | ./parsed/ops/52/opcode | string | mov dword [edx+0x04], ecx |
| 1633 | ./parsed/ops/52/refptr | boolean | true |
| 1633 | ./parsed/ops/52/reloc | boolean | false |
| 1633 | ./parsed/ops/52/size | integer | 3 |
| 1633 | ./parsed/ops/52/type | string | mov |
| 1633 | ./parsed/ops/52/type2_num | integer | 0 |
| 1633 | ./parsed/ops/52/type_num | integer | 9 |
| 1633 | ./parsed/ops/53 | object | 16 |
| 1633 | ./parsed/ops/53/bytes | string | e919010000 |
| 1633 | ./parsed/ops/53/disasm | string | jmp 0xf6d80 |
| 1633 | ./parsed/ops/53/esil | string | 0x1e6d80,eip,= |
| 1633 | ./parsed/ops/53/family | string | cpu |
| 1633 | ./parsed/ops/53/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/53/fcn_last | integer | 1011094 |
| 1633 | ./parsed/ops/53/jump | integer | 1011072 |
| 1633 | ./parsed/ops/53/offset | integer | 1010786 |
| 1633 | ./parsed/ops/53/opcode | string | jmp 0xf6d80 |
| 1633 | ./parsed/ops/53/refptr | boolean | false |
| 1633 | ./parsed/ops/53/reloc | boolean | false |
| 1633 | ./parsed/ops/53/size | integer | 5 |
| 1633 | ./parsed/ops/53/type | string | jmp |
| 1633 | ./parsed/ops/53/type2_num | integer | 0 |
| 1633 | ./parsed/ops/53/type_num | integer | 1 |
| 1633 | ./parsed/ops/53/xrefs_from | array | 1 |
| 1633 | ./parsed/ops/53/xrefs_from/0 | object | 2 |
| 1633 | ./parsed/ops/53/xrefs_from/0/addr | integer | 1011072 |
| 1633 | ./parsed/ops/53/xrefs_from/0/type | string | CODE |
| 1633 | ./parsed/ops/54 | object | 14 |
| 1633 | ./parsed/ops/54/bytes | string | 39df |
| 1633 | ./parsed/ops/54/disasm | string | cmp edi, ebx |
| 1633 | ./parsed/ops/54/esil | string | ebx,edi,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,ebx,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/54/family | string | cpu |
| 1633 | ./parsed/ops/54/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/54/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/54/offset | integer | 1010792 |
| 1633 | ./parsed/ops/54/opcode | string | cmp edi, ebx |
| 1633 | ./parsed/ops/54/refptr | boolean | false |
| 1633 | ./parsed/ops/54/reloc | boolean | false |
| 1633 | ./parsed/ops/54/size | integer | 2 |
| 1633 | ./parsed/ops/54/type | string | cmp |
| 1633 | ./parsed/ops/54/type2_num | integer | 0 |
| 1633 | ./parsed/ops/54/type_num | integer | 15 |
| 1633 | ./parsed/ops/55 | object | 16 |
| 1633 | ./parsed/ops/55/bytes | string | 761c |
| 1633 | ./parsed/ops/55/disasm | string | jbe 0xf6c88 |
| 1633 | ./parsed/ops/55/esil | string | zf,cf,\|,?{,1010824,eip,=,} |
| 1633 | ./parsed/ops/55/fail | integer | 1010796 |
| 1633 | ./parsed/ops/55/family | string | cpu |
| 1633 | ./parsed/ops/55/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/55/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/55/jump | integer | 1010824 |
| 1633 | ./parsed/ops/55/offset | integer | 1010794 |
| 1633 | ./parsed/ops/55/opcode | string | jbe 0xf6c88 |
| 1633 | ./parsed/ops/55/refptr | boolean | false |
| 1633 | ./parsed/ops/55/reloc | boolean | false |
| 1633 | ./parsed/ops/55/size | integer | 2 |
| 1633 | ./parsed/ops/55/type | string | cjmp |
| 1633 | ./parsed/ops/55/type2_num | integer | 0 |
| 1633 | ./parsed/ops/55/type_num | integer | 2147483649 |
| 1633 | ./parsed/ops/56 | object | 14 |
| 1633 | ./parsed/ops/56/bytes | string | 31ff |
| 1633 | ./parsed/ops/56/disasm | string | xor edi, edi |
| 1633 | ./parsed/ops/56/esil | string | edi,edi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1633 | ./parsed/ops/56/family | string | cpu |
| 1633 | ./parsed/ops/56/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/56/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/56/offset | integer | 1010796 |
| 1633 | ./parsed/ops/56/opcode | string | xor edi, edi |
| 1633 | ./parsed/ops/56/refptr | boolean | false |
| 1633 | ./parsed/ops/56/reloc | boolean | false |
| 1633 | ./parsed/ops/56/size | integer | 2 |
| 1633 | ./parsed/ops/56/type | string | xor |
| 1633 | ./parsed/ops/56/type2_num | integer | 0 |
| 1633 | ./parsed/ops/56/type_num | integer | 28 |
| 1633 | ./parsed/ops/57 | object | 14 |
| 1633 | ./parsed/ops/57/bytes | string | 897dd0 |
| 1633 | ./parsed/ops/57/disasm | string | mov dword [var_34h], edi |
| 1633 | ./parsed/ops/57/esil | string | edi,0x30,ebp,-,=[4] |
| 1633 | ./parsed/ops/57/family | string | cpu |
| 1633 | ./parsed/ops/57/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/57/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/57/offset | integer | 1010798 |
| 1633 | ./parsed/ops/57/opcode | string | mov dword [ebp-0x30], edi |
| 1633 | ./parsed/ops/57/refptr | boolean | true |
| 1633 | ./parsed/ops/57/reloc | boolean | false |
| 1633 | ./parsed/ops/57/size | integer | 3 |
| 1633 | ./parsed/ops/57/type | string | mov |
| 1633 | ./parsed/ops/57/type2_num | integer | 0 |
| 1633 | ./parsed/ops/57/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/58 | object | 14 |
| 1633 | ./parsed/ops/58/bytes | string | 8975e0 |
| 1633 | ./parsed/ops/58/disasm | string | mov dword [var_24h], esi |
| 1633 | ./parsed/ops/58/esil | string | esi,0x20,ebp,-,=[4] |
| 1633 | ./parsed/ops/58/family | string | cpu |
| 1633 | ./parsed/ops/58/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/58/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/58/offset | integer | 1010801 |
| 1633 | ./parsed/ops/58/opcode | string | mov dword [ebp-0x20], esi |
| 1633 | ./parsed/ops/58/refptr | boolean | true |
| 1633 | ./parsed/ops/58/reloc | boolean | false |
| 1633 | ./parsed/ops/58/size | integer | 3 |
| 1633 | ./parsed/ops/58/type | string | mov |
| 1633 | ./parsed/ops/58/type2_num | integer | 0 |
| 1633 | ./parsed/ops/58/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/59 | object | 14 |
| 1633 | ./parsed/ops/59/bytes | string | 895de4 |
| 1633 | ./parsed/ops/59/disasm | string | mov dword [var_20h], ebx |
| 1633 | ./parsed/ops/59/esil | string | ebx,0x1c,ebp,-,=[4] |
| 1633 | ./parsed/ops/59/family | string | cpu |
| 1633 | ./parsed/ops/59/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/59/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/59/offset | integer | 1010804 |
| 1633 | ./parsed/ops/59/opcode | string | mov dword [ebp-0x1c], ebx |
| 1633 | ./parsed/ops/59/refptr | boolean | true |
| 1633 | ./parsed/ops/59/reloc | boolean | false |
| 1633 | ./parsed/ops/59/size | integer | 3 |
| 1633 | ./parsed/ops/59/type | string | mov |
| 1633 | ./parsed/ops/59/type2_num | integer | 0 |
| 1633 | ./parsed/ops/59/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/60 | object | 14 |
| 1633 | ./parsed/ops/60/bytes | string | 8b45e0 |
| 1633 | ./parsed/ops/60/disasm | string | mov eax, dword [var_24h] |
| 1633 | ./parsed/ops/60/esil | string | 0x20,ebp,-,[4],eax,= |
| 1633 | ./parsed/ops/60/family | string | cpu |
| 1633 | ./parsed/ops/60/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/60/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/60/offset | integer | 1010807 |
| 1633 | ./parsed/ops/60/opcode | string | mov eax, dword [ebp-0x20] |
| 1633 | ./parsed/ops/60/refptr | boolean | true |
| 1633 | ./parsed/ops/60/reloc | boolean | false |
| 1633 | ./parsed/ops/60/size | integer | 3 |
| 1633 | ./parsed/ops/60/type | string | mov |
| 1633 | ./parsed/ops/60/type2_num | integer | 0 |
| 1633 | ./parsed/ops/60/type_num | integer | 9 |
| 1633 | ./parsed/ops/61 | object | 14 |
| 1633 | ./parsed/ops/61/bytes | string | 8945d8 |
| 1633 | ./parsed/ops/61/disasm | string | mov dword [var_2ch], eax |
| 1633 | ./parsed/ops/61/esil | string | eax,0x28,ebp,-,=[4] |
| 1633 | ./parsed/ops/61/family | string | cpu |
| 1633 | ./parsed/ops/61/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/61/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/61/offset | integer | 1010810 |
| 1633 | ./parsed/ops/61/opcode | string | mov dword [ebp-0x28], eax |
| 1633 | ./parsed/ops/61/refptr | boolean | true |
| 1633 | ./parsed/ops/61/reloc | boolean | false |
| 1633 | ./parsed/ops/61/size | integer | 3 |
| 1633 | ./parsed/ops/61/type | string | mov |
| 1633 | ./parsed/ops/61/type2_num | integer | 0 |
| 1633 | ./parsed/ops/61/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/62 | object | 14 |
| 1633 | ./parsed/ops/62/bytes | string | 8b45e4 |
| 1633 | ./parsed/ops/62/disasm | string | mov eax, dword [var_20h] |
| 1633 | ./parsed/ops/62/esil | string | 0x1c,ebp,-,[4],eax,= |
| 1633 | ./parsed/ops/62/family | string | cpu |
| 1633 | ./parsed/ops/62/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/62/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/62/offset | integer | 1010813 |
| 1633 | ./parsed/ops/62/opcode | string | mov eax, dword [ebp-0x1c] |
| 1633 | ./parsed/ops/62/refptr | boolean | true |
| 1633 | ./parsed/ops/62/reloc | boolean | false |
| 1633 | ./parsed/ops/62/size | integer | 3 |
| 1633 | ./parsed/ops/62/type | string | mov |
| 1633 | ./parsed/ops/62/type2_num | integer | 0 |
| 1633 | ./parsed/ops/62/type_num | integer | 9 |
| 1633 | ./parsed/ops/63 | object | 14 |
| 1633 | ./parsed/ops/63/bytes | string | 8945dc |
| 1633 | ./parsed/ops/63/disasm | string | mov dword [var_28h], eax |
| 1633 | ./parsed/ops/63/esil | string | eax,0x24,ebp,-,=[4] |
| 1633 | ./parsed/ops/63/family | string | cpu |
| 1633 | ./parsed/ops/63/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/63/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/63/offset | integer | 1010816 |
| 1633 | ./parsed/ops/63/opcode | string | mov dword [ebp-0x24], eax |
| 1633 | ./parsed/ops/63/refptr | boolean | true |
| 1633 | ./parsed/ops/63/reloc | boolean | false |
| 1633 | ./parsed/ops/63/size | integer | 3 |
| 1633 | ./parsed/ops/63/type | string | mov |
| 1633 | ./parsed/ops/63/type2_num | integer | 0 |
| 1633 | ./parsed/ops/63/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/64 | object | 16 |
| 1633 | ./parsed/ops/64/bytes | string | e9f8000000 |
| 1633 | ./parsed/ops/64/disasm | string | jmp 0xf6d80 |
| 1633 | ./parsed/ops/64/esil | string | 0x1e6d80,eip,= |
| 1633 | ./parsed/ops/64/family | string | cpu |
| 1633 | ./parsed/ops/64/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/64/fcn_last | integer | 1011094 |
| 1633 | ./parsed/ops/64/jump | integer | 1011072 |
| 1633 | ./parsed/ops/64/offset | integer | 1010819 |
| 1633 | ./parsed/ops/64/opcode | string | jmp 0xf6d80 |
| 1633 | ./parsed/ops/64/refptr | boolean | false |
| 1633 | ./parsed/ops/64/reloc | boolean | false |
| 1633 | ./parsed/ops/64/size | integer | 5 |
| 1633 | ./parsed/ops/64/type | string | jmp |
| 1633 | ./parsed/ops/64/type2_num | integer | 0 |
| 1633 | ./parsed/ops/64/type_num | integer | 1 |
| 1633 | ./parsed/ops/64/xrefs_from | array | 1 |
| 1633 | ./parsed/ops/64/xrefs_from/0 | object | 2 |
| 1633 | ./parsed/ops/64/xrefs_from/0/addr | integer | 1011072 |
| 1633 | ./parsed/ops/64/xrefs_from/0/type | string | CODE |
| 1633 | ./parsed/ops/65 | object | 14 |
| 1633 | ./parsed/ops/65/bytes | string | 0fbdc7 |
| 1633 | ./parsed/ops/65/disasm | string | bsr eax, edi |
| 1633 | ./parsed/ops/65/esil | string | edi,!,?{,1,zf,=,BREAK,},0,zf,=,32,DUP,1,<<,edi,&,?{,eax,=,BREAK,},12,REPEAT |
| 1633 | ./parsed/ops/65/family | string | cpu |
| 1633 | ./parsed/ops/65/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/65/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/65/offset | integer | 1010824 |
| 1633 | ./parsed/ops/65/opcode | string | bsr eax, edi |
| 1633 | ./parsed/ops/65/refptr | boolean | false |
| 1633 | ./parsed/ops/65/reloc | boolean | false |
| 1633 | ./parsed/ops/65/size | integer | 3 |
| 1633 | ./parsed/ops/65/type | string | null |
| 1633 | ./parsed/ops/65/type2_num | integer | 0 |
| 1633 | ./parsed/ops/65/type_num | integer | 0 |
| 1633 | ./parsed/ops/66 | object | 16 |
| 1633 | ./parsed/ops/66/bytes | string | 341f |
| 1633 | ./parsed/ops/66/disasm | string | xor al, 0x1f |
| 1633 | ./parsed/ops/66/esil | string | 31,al,^=,$z,zf,:=,$p,pf,:=,7,$s,sf,:=,0,cf,:=,0,of,:= |
| 1633 | ./parsed/ops/66/family | string | cpu |
| 1633 | ./parsed/ops/66/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/66/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/66/offset | integer | 1010827 |
| 1633 | ./parsed/ops/66/opcode | string | xor al, 0x1f |
| 1633 | ./parsed/ops/66/ptr | integer | 31 |
| 1633 | ./parsed/ops/66/refptr | boolean | false |
| 1633 | ./parsed/ops/66/reloc | boolean | false |
| 1633 | ./parsed/ops/66/size | integer | 2 |
| 1633 | ./parsed/ops/66/type | string | xor |
| 1633 | ./parsed/ops/66/type2_num | integer | 0 |
| 1633 | ./parsed/ops/66/type_num | integer | 28 |
| 1633 | ./parsed/ops/66/val | integer | 31 |
| 1633 | ./parsed/ops/67 | object | 14 |
| 1633 | ./parsed/ops/67/bytes | string | 8945cc |
| 1633 | ./parsed/ops/67/disasm | string | mov dword [var_38h], eax |
| 1633 | ./parsed/ops/67/esil | string | eax,0x34,ebp,-,=[4] |
| 1633 | ./parsed/ops/67/family | string | cpu |
| 1633 | ./parsed/ops/67/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/67/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/67/offset | integer | 1010829 |
| 1633 | ./parsed/ops/67/opcode | string | mov dword [ebp-0x34], eax |
| 1633 | ./parsed/ops/67/refptr | boolean | true |
| 1633 | ./parsed/ops/67/reloc | boolean | false |
| 1633 | ./parsed/ops/67/size | integer | 3 |
| 1633 | ./parsed/ops/67/type | string | mov |
| 1633 | ./parsed/ops/67/type2_num | integer | 0 |
| 1633 | ./parsed/ops/67/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/68 | object | 14 |
| 1633 | ./parsed/ops/68/bytes | string | 85c0 |
| 1633 | ./parsed/ops/68/disasm | string | test eax, eax |
| 1633 | ./parsed/ops/68/esil | string | 0,eax,eax,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1633 | ./parsed/ops/68/family | string | cpu |
| 1633 | ./parsed/ops/68/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/68/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/68/offset | integer | 1010832 |
| 1633 | ./parsed/ops/68/opcode | string | test eax, eax |
| 1633 | ./parsed/ops/68/refptr | boolean | false |
| 1633 | ./parsed/ops/68/reloc | boolean | false |
| 1633 | ./parsed/ops/68/size | integer | 2 |
| 1633 | ./parsed/ops/68/type | string | acmp |
| 1633 | ./parsed/ops/68/type2_num | integer | 0 |
| 1633 | ./parsed/ops/68/type_num | integer | 16 |
| 1633 | ./parsed/ops/69 | object | 16 |
| 1633 | ./parsed/ops/69/bytes | string | 7544 |
| 1633 | ./parsed/ops/69/disasm | string | jnz 0xf6cd8 |
| 1633 | ./parsed/ops/69/esil | string | zf,!,?{,1010904,eip,=,} |
| 1633 | ./parsed/ops/69/fail | integer | 1010836 |
| 1633 | ./parsed/ops/69/family | string | cpu |
| 1633 | ./parsed/ops/69/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/69/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/69/jump | integer | 1010904 |
| 1633 | ./parsed/ops/69/offset | integer | 1010834 |
| 1633 | ./parsed/ops/69/opcode | string | jnz 0xf6cd8 |
| 1633 | ./parsed/ops/69/refptr | boolean | false |
| 1633 | ./parsed/ops/69/reloc | boolean | false |
| 1633 | ./parsed/ops/69/size | integer | 2 |
| 1633 | ./parsed/ops/69/type | string | cjmp |
| 1633 | ./parsed/ops/69/type2_num | integer | 0 |
| 1633 | ./parsed/ops/69/type_num | integer | 2147483649 |
| 1633 | ./parsed/ops/70 | object | 14 |
| 1633 | ./parsed/ops/70/bytes | string | 39fb |
| 1633 | ./parsed/ops/70/disasm | string | cmp ebx, edi |
| 1633 | ./parsed/ops/70/esil | string | edi,ebx,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,edi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/70/family | string | cpu |
| 1633 | ./parsed/ops/70/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/70/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/70/offset | integer | 1010836 |
| 1633 | ./parsed/ops/70/opcode | string | cmp ebx, edi |
| 1633 | ./parsed/ops/70/refptr | boolean | false |
| 1633 | ./parsed/ops/70/reloc | boolean | false |
| 1633 | ./parsed/ops/70/size | integer | 2 |
| 1633 | ./parsed/ops/70/type | string | cmp |
| 1633 | ./parsed/ops/70/type2_num | integer | 0 |
| 1633 | ./parsed/ops/70/type_num | integer | 15 |
| 1633 | ./parsed/ops/71 | object | 16 |
| 1633 | ./parsed/ops/71/bytes | string | 7705 |
| 1633 | ./parsed/ops/71/disasm | string | jnbe 0xf6c9d |
| 1633 | ./parsed/ops/71/esil | string | cf,zf,\|,!,?{,1010845,eip,=,} |
| 1633 | ./parsed/ops/71/fail | integer | 1010840 |
| 1633 | ./parsed/ops/71/family | string | cpu |
| 1633 | ./parsed/ops/71/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/71/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/71/jump | integer | 1010845 |
| 1633 | ./parsed/ops/71/offset | integer | 1010838 |
| 1633 | ./parsed/ops/71/opcode | string | jnbe 0xf6c9d |
| 1633 | ./parsed/ops/71/refptr | boolean | false |
| 1633 | ./parsed/ops/71/reloc | boolean | false |
| 1633 | ./parsed/ops/71/size | integer | 2 |
| 1633 | ./parsed/ops/71/type | string | cjmp |
| 1633 | ./parsed/ops/71/type2_num | integer | 0 |
| 1633 | ./parsed/ops/71/type_num | integer | 2147483649 |
| 1633 | ./parsed/ops/72 | object | 14 |
| 1633 | ./parsed/ops/72/bytes | string | 3975b8 |
| 1633 | ./parsed/ops/72/disasm | string | cmp dword [var_4ch], esi |
| 1633 | ./parsed/ops/72/esil | string | esi,0x48,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,esi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/72/family | string | cpu |
| 1633 | ./parsed/ops/72/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/72/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/72/offset | integer | 1010840 |
| 1633 | ./parsed/ops/72/opcode | string | cmp dword [ebp-0x48], esi |
| 1633 | ./parsed/ops/72/refptr | boolean | true |
| 1633 | ./parsed/ops/72/reloc | boolean | false |
| 1633 | ./parsed/ops/72/size | integer | 3 |
| 1633 | ./parsed/ops/72/type | string | cmp |
| 1633 | ./parsed/ops/72/type2_num | integer | 0 |
| 1633 | ./parsed/ops/72/type_num | integer | 268435471 |
| 1633 | ./parsed/ops/73 | object | 16 |
| 1633 | ./parsed/ops/73/bytes | string | 770f |
| 1633 | ./parsed/ops/73/disasm | string | jnbe 0xf6cac |
| 1633 | ./parsed/ops/73/esil | string | cf,zf,\|,!,?{,1010860,eip,=,} |
| 1633 | ./parsed/ops/73/fail | integer | 1010845 |
| 1633 | ./parsed/ops/73/family | string | cpu |
| 1633 | ./parsed/ops/73/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/73/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/73/jump | integer | 1010860 |
| 1633 | ./parsed/ops/73/offset | integer | 1010843 |
| 1633 | ./parsed/ops/73/opcode | string | jnbe 0xf6cac |
| 1633 | ./parsed/ops/73/refptr | boolean | false |
| 1633 | ./parsed/ops/73/reloc | boolean | false |
| 1633 | ./parsed/ops/73/size | integer | 2 |
| 1633 | ./parsed/ops/73/type | string | cjmp |
| 1633 | ./parsed/ops/73/type2_num | integer | 0 |
| 1633 | ./parsed/ops/73/type_num | integer | 2147483649 |
| 1633 | ./parsed/ops/74 | object | 15 |
| 1633 | ./parsed/ops/74/bytes | string | c745d001000000 |
| 1633 | ./parsed/ops/74/disasm | string | mov dword [var_34h], 0x01 |
| 1633 | ./parsed/ops/74/esil | string | 1,0x30,ebp,-,=[4] |
| 1633 | ./parsed/ops/74/family | string | cpu |
| 1633 | ./parsed/ops/74/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/74/fcn_last | integer | 1011092 |
| 1633 | ./parsed/ops/74/offset | integer | 1010845 |
| 1633 | ./parsed/ops/74/opcode | string | mov dword [ebp-0x30], 0x01 |
| 1633 | ./parsed/ops/74/refptr | boolean | true |
| 1633 | ./parsed/ops/74/reloc | boolean | false |
| 1633 | ./parsed/ops/74/size | integer | 7 |
| 1633 | ./parsed/ops/74/type | string | mov |
| 1633 | ./parsed/ops/74/type2_num | integer | 0 |
| 1633 | ./parsed/ops/74/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/74/val | integer | 1 |
| 1633 | ./parsed/ops/75 | object | 14 |
| 1633 | ./parsed/ops/75/bytes | string | 2b75b8 |
| 1633 | ./parsed/ops/75/disasm | string | sub esi, dword [var_4ch] |
| 1633 | ./parsed/ops/75/esil | string | 0x48,ebp,-,[4],esi,-=,0x48,ebp,-,[4],0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/75/family | string | cpu |
| 1633 | ./parsed/ops/75/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/75/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/75/offset | integer | 1010852 |
| 1633 | ./parsed/ops/75/opcode | string | sub esi, dword [ebp-0x48] |
| 1633 | ./parsed/ops/75/refptr | boolean | true |
| 1633 | ./parsed/ops/75/reloc | boolean | false |
| 1633 | ./parsed/ops/75/size | integer | 3 |
| 1633 | ./parsed/ops/75/type | string | sub |
| 1633 | ./parsed/ops/75/type2_num | integer | 0 |
| 1633 | ./parsed/ops/75/type_num | integer | 18 |
| 1633 | ./parsed/ops/76 | object | 14 |
| 1633 | ./parsed/ops/76/bytes | string | 19fb |
| 1633 | ./parsed/ops/76/disasm | string | sbb ebx, edi |
| 1633 | ./parsed/ops/76/esil | string | cf,edi,+,ebx,-=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:= |
| 1633 | ./parsed/ops/76/family | string | cpu |
| 1633 | ./parsed/ops/76/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/76/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/76/offset | integer | 1010855 |
| 1633 | ./parsed/ops/76/opcode | string | sbb ebx, edi |
| 1633 | ./parsed/ops/76/refptr | boolean | false |
| 1633 | ./parsed/ops/76/reloc | boolean | false |
| 1633 | ./parsed/ops/76/size | integer | 2 |
| 1633 | ./parsed/ops/76/type | string | sub |
| 1633 | ./parsed/ops/76/type2_num | integer | 0 |
| 1633 | ./parsed/ops/76/type_num | integer | 18 |
| 1633 | ./parsed/ops/77 | object | 16 |
| 1633 | ./parsed/ops/77/bytes | string | eb07 |
| 1633 | ./parsed/ops/77/disasm | string | jmp 0xf6cb2 |
| 1633 | ./parsed/ops/77/esil | string | 0x1e6cb2,eip,= |
| 1633 | ./parsed/ops/77/family | string | cpu |
| 1633 | ./parsed/ops/77/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/77/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/77/jump | integer | 1010866 |
| 1633 | ./parsed/ops/77/offset | integer | 1010857 |
| 1633 | ./parsed/ops/77/opcode | string | jmp 0xf6cb2 |
| 1633 | ./parsed/ops/77/refptr | boolean | false |
| 1633 | ./parsed/ops/77/reloc | boolean | false |
| 1633 | ./parsed/ops/77/size | integer | 2 |
| 1633 | ./parsed/ops/77/type | string | jmp |
| 1633 | ./parsed/ops/77/type2_num | integer | 0 |
| 1633 | ./parsed/ops/77/type_num | integer | 1 |
| 1633 | ./parsed/ops/77/xrefs_from | array | 1 |
| 1633 | ./parsed/ops/77/xrefs_from/0 | object | 2 |
| 1633 | ./parsed/ops/77/xrefs_from/0/addr | integer | 1010866 |
| 1633 | ./parsed/ops/77/xrefs_from/0/type | string | CODE |
| 1633 | ./parsed/ops/78 | object | 14 |
| 1633 | ./parsed/ops/78/bytes | string | 8b55cc |
| 1633 | ./parsed/ops/78/disasm | string | mov edx, dword [var_38h] |
| 1633 | ./parsed/ops/78/esil | string | 0x34,ebp,-,[4],edx,= |
| 1633 | ./parsed/ops/78/family | string | cpu |
| 1633 | ./parsed/ops/78/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/78/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/78/offset | integer | 1010860 |
| 1633 | ./parsed/ops/78/opcode | string | mov edx, dword [ebp-0x34] |
| 1633 | ./parsed/ops/78/refptr | boolean | true |
| 1633 | ./parsed/ops/78/reloc | boolean | false |
| 1633 | ./parsed/ops/78/size | integer | 3 |
| 1633 | ./parsed/ops/78/type | string | mov |
| 1633 | ./parsed/ops/78/type2_num | integer | 0 |
| 1633 | ./parsed/ops/78/type_num | integer | 9 |
| 1633 | ./parsed/ops/79 | object | 14 |
| 1633 | ./parsed/ops/79/bytes | string | 8955d0 |
| 1633 | ./parsed/ops/79/disasm | string | mov dword [var_34h], edx |
| 1633 | ./parsed/ops/79/esil | string | edx,0x30,ebp,-,=[4] |
| 1633 | ./parsed/ops/79/family | string | cpu |
| 1633 | ./parsed/ops/79/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/79/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/79/offset | integer | 1010863 |
| 1633 | ./parsed/ops/79/opcode | string | mov dword [ebp-0x30], edx |
| 1633 | ./parsed/ops/79/refptr | boolean | true |
| 1633 | ./parsed/ops/79/reloc | boolean | false |
| 1633 | ./parsed/ops/79/size | integer | 3 |
| 1633 | ./parsed/ops/79/type | string | mov |
| 1633 | ./parsed/ops/79/type2_num | integer | 0 |
| 1633 | ./parsed/ops/79/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/80 | object | 15 |
| 1633 | ./parsed/ops/80/bytes | string | 31ff |
| 1633 | ./parsed/ops/80/disasm | string | xor edi, edi |
| 1633 | ./parsed/ops/80/esil | string | edi,edi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1633 | ./parsed/ops/80/family | string | cpu |
| 1633 | ./parsed/ops/80/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/80/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/80/offset | integer | 1010866 |
| 1633 | ./parsed/ops/80/opcode | string | xor edi, edi |
| 1633 | ./parsed/ops/80/refptr | boolean | false |
| 1633 | ./parsed/ops/80/reloc | boolean | false |
| 1633 | ./parsed/ops/80/size | integer | 2 |
| 1633 | ./parsed/ops/80/type | string | xor |
| 1633 | ./parsed/ops/80/type2_num | integer | 0 |
| 1633 | ./parsed/ops/80/type_num | integer | 28 |
| 1633 | ./parsed/ops/80/xrefs_to | array | 1 |
| 1633 | ./parsed/ops/80/xrefs_to/0 | object | 2 |
| 1633 | ./parsed/ops/80/xrefs_to/0/addr | integer | 1010857 |
| 1633 | ./parsed/ops/80/xrefs_to/0/type | string | CODE |
| 1633 | ./parsed/ops/81 | object | 15 |
| 1633 | ./parsed/ops/81/bytes | string | 837dd400 |
| 1633 | ./parsed/ops/81/disasm | string | cmp dword [var_30h], 0x00 |
| 1633 | ./parsed/ops/81/esil | string | 0,0x2c,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/81/family | string | cpu |
| 1633 | ./parsed/ops/81/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/81/fcn_last | integer | 1011095 |
| 1633 | ./parsed/ops/81/offset | integer | 1010868 |
| 1633 | ./parsed/ops/81/opcode | string | cmp dword [ebp-0x2c], 0x00 |
| 1633 | ./parsed/ops/81/refptr | boolean | true |
| 1633 | ./parsed/ops/81/reloc | boolean | false |
| 1633 | ./parsed/ops/81/size | integer | 4 |
| 1633 | ./parsed/ops/81/type | string | cmp |
| 1633 | ./parsed/ops/81/type2_num | integer | 0 |
| 1633 | ./parsed/ops/81/type_num | integer | 268435471 |
| 1633 | ./parsed/ops/81/val | integer | 0 |
| 1633 | ./parsed/ops/82 | object | 16 |
| 1633 | ./parsed/ops/82/bytes | string | 0f84c2000000 |
| 1633 | ./parsed/ops/82/disasm | string | jz 0xf6d80 |
| 1633 | ./parsed/ops/82/esil | string | zf,?{,1011072,eip,=,} |
| 1633 | ./parsed/ops/82/fail | integer | 1010878 |
| 1633 | ./parsed/ops/82/family | string | cpu |
| 1633 | ./parsed/ops/82/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/82/fcn_last | integer | 1011093 |
| 1633 | ./parsed/ops/82/jump | integer | 1011072 |
| 1633 | ./parsed/ops/82/offset | integer | 1010872 |
| 1633 | ./parsed/ops/82/opcode | string | jz 0xf6d80 |
| 1633 | ./parsed/ops/82/refptr | boolean | false |
| 1633 | ./parsed/ops/82/reloc | boolean | false |
| 1633 | ./parsed/ops/82/size | integer | 6 |
| 1633 | ./parsed/ops/82/type | string | cjmp |
| 1633 | ./parsed/ops/82/type2_num | integer | 0 |
| 1633 | ./parsed/ops/82/type_num | integer | 2147483649 |
| 1633 | ./parsed/ops/83 | object | 14 |
| 1633 | ./parsed/ops/83/bytes | string | 8975e0 |
| 1633 | ./parsed/ops/83/disasm | string | mov dword [var_24h], esi |
| 1633 | ./parsed/ops/83/esil | string | esi,0x20,ebp,-,=[4] |
| 1633 | ./parsed/ops/83/family | string | cpu |
| 1633 | ./parsed/ops/83/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/83/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/83/offset | integer | 1010878 |
| 1633 | ./parsed/ops/83/opcode | string | mov dword [ebp-0x20], esi |
| 1633 | ./parsed/ops/83/refptr | boolean | true |
| 1633 | ./parsed/ops/83/reloc | boolean | false |
| 1633 | ./parsed/ops/83/size | integer | 3 |
| 1633 | ./parsed/ops/83/type | string | mov |
| 1633 | ./parsed/ops/83/type2_num | integer | 0 |
| 1633 | ./parsed/ops/83/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/84 | object | 14 |
| 1633 | ./parsed/ops/84/bytes | string | 895de4 |
| 1633 | ./parsed/ops/84/disasm | string | mov dword [var_20h], ebx |
| 1633 | ./parsed/ops/84/esil | string | ebx,0x1c,ebp,-,=[4] |
| 1633 | ./parsed/ops/84/family | string | cpu |
| 1633 | ./parsed/ops/84/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/84/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/84/offset | integer | 1010881 |
| 1633 | ./parsed/ops/84/opcode | string | mov dword [ebp-0x1c], ebx |
| 1633 | ./parsed/ops/84/refptr | boolean | true |
| 1633 | ./parsed/ops/84/reloc | boolean | false |
| 1633 | ./parsed/ops/84/size | integer | 3 |
| 1633 | ./parsed/ops/84/type | string | mov |
| 1633 | ./parsed/ops/84/type2_num | integer | 0 |
| 1633 | ./parsed/ops/84/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/85 | object | 14 |
| 1633 | ./parsed/ops/85/bytes | string | 8b4dd4 |
| 1633 | ./parsed/ops/85/disasm | string | mov ecx, dword [var_30h] |
| 1633 | ./parsed/ops/85/esil | string | 0x2c,ebp,-,[4],ecx,= |
| 1633 | ./parsed/ops/85/family | string | cpu |
| 1633 | ./parsed/ops/85/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/85/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/85/offset | integer | 1010884 |
| 1633 | ./parsed/ops/85/opcode | string | mov ecx, dword [ebp-0x2c] |
| 1633 | ./parsed/ops/85/refptr | boolean | true |
| 1633 | ./parsed/ops/85/reloc | boolean | false |
| 1633 | ./parsed/ops/85/size | integer | 3 |
| 1633 | ./parsed/ops/85/type | string | mov |
| 1633 | ./parsed/ops/85/type2_num | integer | 0 |
| 1633 | ./parsed/ops/85/type_num | integer | 9 |
| 1633 | ./parsed/ops/86 | object | 14 |
| 1633 | ./parsed/ops/86/bytes | string | 8b45e0 |
| 1633 | ./parsed/ops/86/disasm | string | mov eax, dword [var_24h] |
| 1633 | ./parsed/ops/86/esil | string | 0x20,ebp,-,[4],eax,= |
| 1633 | ./parsed/ops/86/family | string | cpu |
| 1633 | ./parsed/ops/86/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/86/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/86/offset | integer | 1010887 |
| 1633 | ./parsed/ops/86/opcode | string | mov eax, dword [ebp-0x20] |
| 1633 | ./parsed/ops/86/refptr | boolean | true |
| 1633 | ./parsed/ops/86/reloc | boolean | false |
| 1633 | ./parsed/ops/86/size | integer | 3 |
| 1633 | ./parsed/ops/86/type | string | mov |
| 1633 | ./parsed/ops/86/type2_num | integer | 0 |
| 1633 | ./parsed/ops/86/type_num | integer | 9 |
| 1633 | ./parsed/ops/87 | object | 14 |
| 1633 | ./parsed/ops/87/bytes | string | 8901 |
| 1633 | ./parsed/ops/87/disasm | string | mov dword [ecx], eax |
| 1633 | ./parsed/ops/87/esil | string | eax,ecx,=[4] |
| 1633 | ./parsed/ops/87/family | string | cpu |
| 1633 | ./parsed/ops/87/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/87/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/87/offset | integer | 1010890 |
| 1633 | ./parsed/ops/87/opcode | string | mov dword [ecx], eax |
| 1633 | ./parsed/ops/87/refptr | boolean | true |
| 1633 | ./parsed/ops/87/reloc | boolean | false |
| 1633 | ./parsed/ops/87/size | integer | 2 |
| 1633 | ./parsed/ops/87/type | string | mov |
| 1633 | ./parsed/ops/87/type2_num | integer | 0 |
| 1633 | ./parsed/ops/87/type_num | integer | 9 |
| 1633 | ./parsed/ops/88 | object | 14 |
| 1633 | ./parsed/ops/88/bytes | string | 8b45e4 |
| 1633 | ./parsed/ops/88/disasm | string | mov eax, dword [var_20h] |
| 1633 | ./parsed/ops/88/esil | string | 0x1c,ebp,-,[4],eax,= |
| 1633 | ./parsed/ops/88/family | string | cpu |
| 1633 | ./parsed/ops/88/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/88/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/88/offset | integer | 1010892 |
| 1633 | ./parsed/ops/88/opcode | string | mov eax, dword [ebp-0x1c] |
| 1633 | ./parsed/ops/88/refptr | boolean | true |
| 1633 | ./parsed/ops/88/reloc | boolean | false |
| 1633 | ./parsed/ops/88/size | integer | 3 |
| 1633 | ./parsed/ops/88/type | string | mov |
| 1633 | ./parsed/ops/88/type2_num | integer | 0 |
| 1633 | ./parsed/ops/88/type_num | integer | 9 |
| 1633 | ./parsed/ops/89 | object | 14 |
| 1633 | ./parsed/ops/89/bytes | string | 894104 |
| 1633 | ./parsed/ops/89/disasm | string | mov dword [ecx+0x04], eax |
| 1633 | ./parsed/ops/89/esil | string | eax,0x4,ecx,+,=[4] |
| 1633 | ./parsed/ops/89/family | string | cpu |
| 1633 | ./parsed/ops/89/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/89/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/89/offset | integer | 1010895 |
| 1633 | ./parsed/ops/89/opcode | string | mov dword [ecx+0x04], eax |
| 1633 | ./parsed/ops/89/refptr | boolean | true |
| 1633 | ./parsed/ops/89/reloc | boolean | false |
| 1633 | ./parsed/ops/89/size | integer | 3 |
| 1633 | ./parsed/ops/89/type | string | mov |
| 1633 | ./parsed/ops/89/type2_num | integer | 0 |
| 1633 | ./parsed/ops/89/type_num | integer | 9 |
| 1633 | ./parsed/ops/90 | object | 16 |
| 1633 | ./parsed/ops/90/bytes | string | e9a9000000 |
| 1633 | ./parsed/ops/90/disasm | string | jmp 0xf6d80 |
| 1633 | ./parsed/ops/90/esil | string | 0x1e6d80,eip,= |
| 1633 | ./parsed/ops/90/family | string | cpu |
| 1633 | ./parsed/ops/90/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/90/fcn_last | integer | 1011094 |
| 1633 | ./parsed/ops/90/jump | integer | 1011072 |
| 1633 | ./parsed/ops/90/offset | integer | 1010898 |
| 1633 | ./parsed/ops/90/opcode | string | jmp 0xf6d80 |
| 1633 | ./parsed/ops/90/refptr | boolean | false |
| 1633 | ./parsed/ops/90/reloc | boolean | false |
| 1633 | ./parsed/ops/90/size | integer | 5 |
| 1633 | ./parsed/ops/90/type | string | jmp |
| 1633 | ./parsed/ops/90/type2_num | integer | 0 |
| 1633 | ./parsed/ops/90/type_num | integer | 1 |
| 1633 | ./parsed/ops/90/xrefs_from | array | 1 |
| 1633 | ./parsed/ops/90/xrefs_from/0 | object | 2 |
| 1633 | ./parsed/ops/90/xrefs_from/0/addr | integer | 1011072 |
| 1633 | ./parsed/ops/90/xrefs_from/0/type | string | CODE |
| 1633 | ./parsed/ops/91 | object | 16 |
| 1633 | ./parsed/ops/91/bytes | string | ba20000000 |
| 1633 | ./parsed/ops/91/disasm | string | mov edx, 0x20 |
| 1633 | ./parsed/ops/91/esil | string | 32,edx,= |
| 1633 | ./parsed/ops/91/family | string | cpu |
| 1633 | ./parsed/ops/91/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/91/fcn_last | integer | 1011094 |
| 1633 | ./parsed/ops/91/offset | integer | 1010904 |
| 1633 | ./parsed/ops/91/opcode | string | mov edx, 0x20 |
| 1633 | ./parsed/ops/91/ptr | integer | 32 |
| 1633 | ./parsed/ops/91/refptr | boolean | false |
| 1633 | ./parsed/ops/91/reloc | boolean | false |
| 1633 | ./parsed/ops/91/size | integer | 5 |
| 1633 | ./parsed/ops/91/type | string | mov |
| 1633 | ./parsed/ops/91/type2_num | integer | 0 |
| 1633 | ./parsed/ops/91/type_num | integer | 9 |
| 1633 | ./parsed/ops/91/val | integer | 32 |
| 1633 | ./parsed/ops/92 | object | 14 |
| 1633 | ./parsed/ops/92/bytes | string | 2b55cc |
| 1633 | ./parsed/ops/92/disasm | string | sub edx, dword [var_38h] |
| 1633 | ./parsed/ops/92/esil | string | 0x34,ebp,-,[4],edx,-=,0x34,ebp,-,[4],0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/92/family | string | cpu |
| 1633 | ./parsed/ops/92/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/92/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/92/offset | integer | 1010909 |
| 1633 | ./parsed/ops/92/opcode | string | sub edx, dword [ebp-0x34] |
| 1633 | ./parsed/ops/92/refptr | boolean | true |
| 1633 | ./parsed/ops/92/reloc | boolean | false |
| 1633 | ./parsed/ops/92/size | integer | 3 |
| 1633 | ./parsed/ops/92/type | string | sub |
| 1633 | ./parsed/ops/92/type2_num | integer | 0 |
| 1633 | ./parsed/ops/92/type_num | integer | 18 |
| 1633 | ./parsed/ops/93 | object | 14 |
| 1633 | ./parsed/ops/93/bytes | string | 8955c8 |
| 1633 | ./parsed/ops/93/disasm | string | mov dword [var_3ch], edx |
| 1633 | ./parsed/ops/93/esil | string | edx,0x38,ebp,-,=[4] |
| 1633 | ./parsed/ops/93/family | string | cpu |
| 1633 | ./parsed/ops/93/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/93/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/93/offset | integer | 1010912 |
| 1633 | ./parsed/ops/93/opcode | string | mov dword [ebp-0x38], edx |
| 1633 | ./parsed/ops/93/refptr | boolean | true |
| 1633 | ./parsed/ops/93/reloc | boolean | false |
| 1633 | ./parsed/ops/93/size | integer | 3 |
| 1633 | ./parsed/ops/93/type | string | mov |
| 1633 | ./parsed/ops/93/type2_num | integer | 0 |
| 1633 | ./parsed/ops/93/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/94 | object | 14 |
| 1633 | ./parsed/ops/94/bytes | string | 8b4dcc |
| 1633 | ./parsed/ops/94/disasm | string | mov ecx, dword [var_38h] |
| 1633 | ./parsed/ops/94/esil | string | 0x34,ebp,-,[4],ecx,= |
| 1633 | ./parsed/ops/94/family | string | cpu |
| 1633 | ./parsed/ops/94/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/94/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/94/offset | integer | 1010915 |
| 1633 | ./parsed/ops/94/opcode | string | mov ecx, dword [ebp-0x34] |
| 1633 | ./parsed/ops/94/refptr | boolean | true |
| 1633 | ./parsed/ops/94/reloc | boolean | false |
| 1633 | ./parsed/ops/94/size | integer | 3 |
| 1633 | ./parsed/ops/94/type | string | mov |
| 1633 | ./parsed/ops/94/type2_num | integer | 0 |
| 1633 | ./parsed/ops/94/type_num | integer | 9 |
| 1633 | ./parsed/ops/95 | object | 14 |
| 1633 | ./parsed/ops/95/bytes | string | d3e7 |
| 1633 | ./parsed/ops/95/disasm | string | shl edi, cl |
| 1633 | ./parsed/ops/95/esil | string | 0,cl,!,!,?{,1,cl,-,edi,<<,0x80000000,&,!,!,^,},cl,edi,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,= |
| 1633 | ./parsed/ops/95/family | string | cpu |
| 1633 | ./parsed/ops/95/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/95/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/95/offset | integer | 1010918 |
| 1633 | ./parsed/ops/95/opcode | string | shl edi, cl |
| 1633 | ./parsed/ops/95/refptr | boolean | false |
| 1633 | ./parsed/ops/95/reloc | boolean | false |
| 1633 | ./parsed/ops/95/size | integer | 2 |
| 1633 | ./parsed/ops/95/type | string | shl |
| 1633 | ./parsed/ops/95/type2_num | integer | 0 |
| 1633 | ./parsed/ops/95/type_num | integer | 23 |
| 1633 | ./parsed/ops/96 | object | 14 |
| 1633 | ./parsed/ops/96/bytes | string | 897dbc |
| 1633 | ./parsed/ops/96/disasm | string | mov dword [var_48h], edi |
| 1633 | ./parsed/ops/96/esil | string | edi,0x44,ebp,-,=[4] |
| 1633 | ./parsed/ops/96/family | string | cpu |
| 1633 | ./parsed/ops/96/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/96/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/96/offset | integer | 1010920 |
| 1633 | ./parsed/ops/96/opcode | string | mov dword [ebp-0x44], edi |
| 1633 | ./parsed/ops/96/refptr | boolean | true |
| 1633 | ./parsed/ops/96/reloc | boolean | false |
| 1633 | ./parsed/ops/96/size | integer | 3 |
| 1633 | ./parsed/ops/96/type | string | mov |
| 1633 | ./parsed/ops/96/type2_num | integer | 0 |
| 1633 | ./parsed/ops/96/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/97 | object | 14 |
| 1633 | ./parsed/ops/97/bytes | string | 8b45b8 |
| 1633 | ./parsed/ops/97/disasm | string | mov eax, dword [var_4ch] |
| 1633 | ./parsed/ops/97/esil | string | 0x48,ebp,-,[4],eax,= |
| 1633 | ./parsed/ops/97/family | string | cpu |
| 1633 | ./parsed/ops/97/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/97/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/97/offset | integer | 1010923 |
| 1633 | ./parsed/ops/97/opcode | string | mov eax, dword [ebp-0x48] |
| 1633 | ./parsed/ops/97/refptr | boolean | true |
| 1633 | ./parsed/ops/97/reloc | boolean | false |
| 1633 | ./parsed/ops/97/size | integer | 3 |
| 1633 | ./parsed/ops/97/type | string | mov |
| 1633 | ./parsed/ops/97/type2_num | integer | 0 |
| 1633 | ./parsed/ops/97/type_num | integer | 9 |
| 1633 | ./parsed/ops/98 | object | 14 |
| 1633 | ./parsed/ops/98/bytes | string | 89d1 |
| 1633 | ./parsed/ops/98/disasm | string | mov ecx, edx |
| 1633 | ./parsed/ops/98/esil | string | edx,ecx,= |
| 1633 | ./parsed/ops/98/family | string | cpu |
| 1633 | ./parsed/ops/98/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/98/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/98/offset | integer | 1010926 |
| 1633 | ./parsed/ops/98/opcode | string | mov ecx, edx |
| 1633 | ./parsed/ops/98/refptr | boolean | false |
| 1633 | ./parsed/ops/98/reloc | boolean | false |
| 1633 | ./parsed/ops/98/size | integer | 2 |
| 1633 | ./parsed/ops/98/type | string | mov |
| 1633 | ./parsed/ops/98/type2_num | integer | 0 |
| 1633 | ./parsed/ops/98/type_num | integer | 9 |
| 1633 | ./parsed/ops/99 | object | 15 |
| 1633 | ./parsed/ops/99/bytes | string | d3e8 |
| 1633 | ./parsed/ops/99/disasm | string | shr eax, cl |
| 1633 | ./parsed/ops/99/esil | string | 0,cf,:=,1,cl,-,1,<<,eax,&,?{,1,cf,:=,},cl,eax,>>,eax,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:= |
| 1633 | ./parsed/ops/99/family | string | cpu |
| 1633 | ./parsed/ops/99/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/99/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/99/offset | integer | 1010928 |
| 1633 | ./parsed/ops/99/opcode | string | shr eax, cl |
| 1633 | ./parsed/ops/99/refptr | boolean | false |
| 1633 | ./parsed/ops/99/reloc | boolean | false |
| 1633 | ./parsed/ops/99/size | integer | 2 |
| 1633 | ./parsed/ops/99/type | string | shr |
| 1633 | ./parsed/ops/99/type2_num | integer | 0 |
| 1633 | ./parsed/ops/99/type_num | integer | 22 |
| 1633 | ./parsed/ops/99/val | integer | 0 |
| 1633 | ./parsed/ops/100 | object | 14 |
| 1633 | ./parsed/ops/100/bytes | string | 09c7 |
| 1633 | ./parsed/ops/100/disasm | string | or edi, eax |
| 1633 | ./parsed/ops/100/esil | string | eax,edi,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:= |
| 1633 | ./parsed/ops/100/family | string | cpu |
| 1633 | ./parsed/ops/100/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/100/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/100/offset | integer | 1010930 |
| 1633 | ./parsed/ops/100/opcode | string | or edi, eax |
| 1633 | ./parsed/ops/100/refptr | boolean | false |
| 1633 | ./parsed/ops/100/reloc | boolean | false |
| 1633 | ./parsed/ops/100/size | integer | 2 |
| 1633 | ./parsed/ops/100/type | string | or |
| 1633 | ./parsed/ops/100/type2_num | integer | 0 |
| 1633 | ./parsed/ops/100/type_num | integer | 26 |
| 1633 | ./parsed/ops/101 | object | 14 |
| 1633 | ./parsed/ops/101/bytes | string | 8b4dcc |
| 1633 | ./parsed/ops/101/disasm | string | mov ecx, dword [var_38h] |
| 1633 | ./parsed/ops/101/esil | string | 0x34,ebp,-,[4],ecx,= |
| 1633 | ./parsed/ops/101/family | string | cpu |
| 1633 | ./parsed/ops/101/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/101/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/101/offset | integer | 1010932 |
| 1633 | ./parsed/ops/101/opcode | string | mov ecx, dword [ebp-0x34] |
| 1633 | ./parsed/ops/101/refptr | boolean | true |
| 1633 | ./parsed/ops/101/reloc | boolean | false |
| 1633 | ./parsed/ops/101/size | integer | 3 |
| 1633 | ./parsed/ops/101/type | string | mov |
| 1633 | ./parsed/ops/101/type2_num | integer | 0 |
| 1633 | ./parsed/ops/101/type_num | integer | 9 |
| 1633 | ./parsed/ops/102 | object | 14 |
| 1633 | ./parsed/ops/102/bytes | string | d365b8 |
| 1633 | ./parsed/ops/102/disasm | string | shl dword [var_4ch], cl |
| 1633 | ./parsed/ops/102/esil | string | 0,cl,!,!,?{,1,cl,-,0x48,ebp,-,[4],<<,0x80000000,&,!,!,^,},cl,0x48,ebp,-,<<=[4],$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,= |
| 1633 | ./parsed/ops/102/family | string | cpu |
| 1633 | ./parsed/ops/102/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/102/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/102/offset | integer | 1010935 |
| 1633 | ./parsed/ops/102/opcode | string | shl dword [ebp-0x48], cl |
| 1633 | ./parsed/ops/102/refptr | boolean | false |
| 1633 | ./parsed/ops/102/reloc | boolean | false |
| 1633 | ./parsed/ops/102/size | integer | 3 |
| 1633 | ./parsed/ops/102/type | string | shl |
| 1633 | ./parsed/ops/102/type2_num | integer | 0 |
| 1633 | ./parsed/ops/102/type_num | integer | 23 |
| 1633 | ./parsed/ops/103 | object | 14 |
| 1633 | ./parsed/ops/103/bytes | string | 89d8 |
| 1633 | ./parsed/ops/103/disasm | string | mov eax, ebx |
| 1633 | ./parsed/ops/103/esil | string | ebx,eax,= |
| 1633 | ./parsed/ops/103/family | string | cpu |
| 1633 | ./parsed/ops/103/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/103/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/103/offset | integer | 1010938 |
| 1633 | ./parsed/ops/103/opcode | string | mov eax, ebx |
| 1633 | ./parsed/ops/103/refptr | boolean | false |
| 1633 | ./parsed/ops/103/reloc | boolean | false |
| 1633 | ./parsed/ops/103/size | integer | 2 |
| 1633 | ./parsed/ops/103/type | string | mov |
| 1633 | ./parsed/ops/103/type2_num | integer | 0 |
| 1633 | ./parsed/ops/103/type_num | integer | 9 |
| 1633 | ./parsed/ops/104 | object | 14 |
| 1633 | ./parsed/ops/104/bytes | string | 89d1 |
| 1633 | ./parsed/ops/104/disasm | string | mov ecx, edx |
| 1633 | ./parsed/ops/104/esil | string | edx,ecx,= |
| 1633 | ./parsed/ops/104/family | string | cpu |
| 1633 | ./parsed/ops/104/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/104/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/104/offset | integer | 1010940 |
| 1633 | ./parsed/ops/104/opcode | string | mov ecx, edx |
| 1633 | ./parsed/ops/104/refptr | boolean | false |
| 1633 | ./parsed/ops/104/reloc | boolean | false |
| 1633 | ./parsed/ops/104/size | integer | 2 |
| 1633 | ./parsed/ops/104/type | string | mov |
| 1633 | ./parsed/ops/104/type2_num | integer | 0 |
| 1633 | ./parsed/ops/104/type_num | integer | 9 |
| 1633 | ./parsed/ops/105 | object | 15 |
| 1633 | ./parsed/ops/105/bytes | string | d3e8 |
| 1633 | ./parsed/ops/105/disasm | string | shr eax, cl |
| 1633 | ./parsed/ops/105/esil | string | 0,cf,:=,1,cl,-,1,<<,eax,&,?{,1,cf,:=,},cl,eax,>>,eax,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:= |
| 1633 | ./parsed/ops/105/family | string | cpu |
| 1633 | ./parsed/ops/105/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/105/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/105/offset | integer | 1010942 |
| 1633 | ./parsed/ops/105/opcode | string | shr eax, cl |
| 1633 | ./parsed/ops/105/refptr | boolean | false |
| 1633 | ./parsed/ops/105/reloc | boolean | false |
| 1633 | ./parsed/ops/105/size | integer | 2 |
| 1633 | ./parsed/ops/105/type | string | shr |
| 1633 | ./parsed/ops/105/type2_num | integer | 0 |
| 1633 | ./parsed/ops/105/type_num | integer | 22 |
| 1633 | ./parsed/ops/105/val | integer | 0 |
| 1633 | ./parsed/ops/106 | object | 14 |
| 1633 | ./parsed/ops/106/bytes | string | 8945c4 |
| 1633 | ./parsed/ops/106/disasm | string | mov dword [var_40h], eax |
| 1633 | ./parsed/ops/106/esil | string | eax,0x3c,ebp,-,=[4] |
| 1633 | ./parsed/ops/106/family | string | cpu |
| 1633 | ./parsed/ops/106/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/106/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/106/offset | integer | 1010944 |
| 1633 | ./parsed/ops/106/opcode | string | mov dword [ebp-0x3c], eax |
| 1633 | ./parsed/ops/106/refptr | boolean | true |
| 1633 | ./parsed/ops/106/reloc | boolean | false |
| 1633 | ./parsed/ops/106/size | integer | 3 |
| 1633 | ./parsed/ops/106/type | string | mov |
| 1633 | ./parsed/ops/106/type2_num | integer | 0 |
| 1633 | ./parsed/ops/106/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/107 | object | 14 |
| 1633 | ./parsed/ops/107/bytes | string | 8b4dcc |
| 1633 | ./parsed/ops/107/disasm | string | mov ecx, dword [var_38h] |
| 1633 | ./parsed/ops/107/esil | string | 0x34,ebp,-,[4],ecx,= |
| 1633 | ./parsed/ops/107/family | string | cpu |
| 1633 | ./parsed/ops/107/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/107/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/107/offset | integer | 1010947 |
| 1633 | ./parsed/ops/107/opcode | string | mov ecx, dword [ebp-0x34] |
| 1633 | ./parsed/ops/107/refptr | boolean | true |
| 1633 | ./parsed/ops/107/reloc | boolean | false |
| 1633 | ./parsed/ops/107/size | integer | 3 |
| 1633 | ./parsed/ops/107/type | string | mov |
| 1633 | ./parsed/ops/107/type2_num | integer | 0 |
| 1633 | ./parsed/ops/107/type_num | integer | 9 |
| 1633 | ./parsed/ops/108 | object | 14 |
| 1633 | ./parsed/ops/108/bytes | string | d3e3 |
| 1633 | ./parsed/ops/108/disasm | string | shl ebx, cl |
| 1633 | ./parsed/ops/108/esil | string | 0,cl,!,!,?{,1,cl,-,ebx,<<,0x80000000,&,!,!,^,},cl,ebx,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,= |
| 1633 | ./parsed/ops/108/family | string | cpu |
| 1633 | ./parsed/ops/108/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/108/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/108/offset | integer | 1010950 |
| 1633 | ./parsed/ops/108/opcode | string | shl ebx, cl |
| 1633 | ./parsed/ops/108/refptr | boolean | false |
| 1633 | ./parsed/ops/108/reloc | boolean | false |
| 1633 | ./parsed/ops/108/size | integer | 2 |
| 1633 | ./parsed/ops/108/type | string | shl |
| 1633 | ./parsed/ops/108/type2_num | integer | 0 |
| 1633 | ./parsed/ops/108/type_num | integer | 23 |
| 1633 | ./parsed/ops/109 | object | 14 |
| 1633 | ./parsed/ops/109/bytes | string | 895dbc |
| 1633 | ./parsed/ops/109/disasm | string | mov dword [var_48h], ebx |
| 1633 | ./parsed/ops/109/esil | string | ebx,0x44,ebp,-,=[4] |
| 1633 | ./parsed/ops/109/family | string | cpu |
| 1633 | ./parsed/ops/109/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/109/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/109/offset | integer | 1010952 |
| 1633 | ./parsed/ops/109/opcode | string | mov dword [ebp-0x44], ebx |
| 1633 | ./parsed/ops/109/refptr | boolean | true |
| 1633 | ./parsed/ops/109/reloc | boolean | false |
| 1633 | ./parsed/ops/109/size | integer | 3 |
| 1633 | ./parsed/ops/109/type | string | mov |
| 1633 | ./parsed/ops/109/type2_num | integer | 0 |
| 1633 | ./parsed/ops/109/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/110 | object | 14 |
| 1633 | ./parsed/ops/110/bytes | string | 89f0 |
| 1633 | ./parsed/ops/110/disasm | string | mov eax, esi |
| 1633 | ./parsed/ops/110/esil | string | esi,eax,= |
| 1633 | ./parsed/ops/110/family | string | cpu |
| 1633 | ./parsed/ops/110/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/110/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/110/offset | integer | 1010955 |
| 1633 | ./parsed/ops/110/opcode | string | mov eax, esi |
| 1633 | ./parsed/ops/110/refptr | boolean | false |
| 1633 | ./parsed/ops/110/reloc | boolean | false |
| 1633 | ./parsed/ops/110/size | integer | 2 |
| 1633 | ./parsed/ops/110/type | string | mov |
| 1633 | ./parsed/ops/110/type2_num | integer | 0 |
| 1633 | ./parsed/ops/110/type_num | integer | 9 |
| 1633 | ./parsed/ops/111 | object | 14 |
| 1633 | ./parsed/ops/111/bytes | string | 89d1 |
| 1633 | ./parsed/ops/111/disasm | string | mov ecx, edx |
| 1633 | ./parsed/ops/111/esil | string | edx,ecx,= |
| 1633 | ./parsed/ops/111/family | string | cpu |
| 1633 | ./parsed/ops/111/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/111/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/111/offset | integer | 1010957 |
| 1633 | ./parsed/ops/111/opcode | string | mov ecx, edx |
| 1633 | ./parsed/ops/111/refptr | boolean | false |
| 1633 | ./parsed/ops/111/reloc | boolean | false |
| 1633 | ./parsed/ops/111/size | integer | 2 |
| 1633 | ./parsed/ops/111/type | string | mov |
| 1633 | ./parsed/ops/111/type2_num | integer | 0 |
| 1633 | ./parsed/ops/111/type_num | integer | 9 |
| 1633 | ./parsed/ops/112 | object | 15 |
| 1633 | ./parsed/ops/112/bytes | string | d3e8 |
| 1633 | ./parsed/ops/112/disasm | string | shr eax, cl |
| 1633 | ./parsed/ops/112/esil | string | 0,cf,:=,1,cl,-,1,<<,eax,&,?{,1,cf,:=,},cl,eax,>>,eax,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:= |
| 1633 | ./parsed/ops/112/family | string | cpu |
| 1633 | ./parsed/ops/112/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/112/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/112/offset | integer | 1010959 |
| 1633 | ./parsed/ops/112/opcode | string | shr eax, cl |
| 1633 | ./parsed/ops/112/refptr | boolean | false |
| 1633 | ./parsed/ops/112/reloc | boolean | false |
| 1633 | ./parsed/ops/112/size | integer | 2 |
| 1633 | ./parsed/ops/112/type | string | shr |
| 1633 | ./parsed/ops/112/type2_num | integer | 0 |
| 1633 | ./parsed/ops/112/type_num | integer | 22 |
| 1633 | ./parsed/ops/112/val | integer | 0 |
| 1633 | ./parsed/ops/113 | object | 14 |
| 1633 | ./parsed/ops/113/bytes | string | 09c3 |
| 1633 | ./parsed/ops/113/disasm | string | or ebx, eax |
| 1633 | ./parsed/ops/113/esil | string | eax,ebx,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:= |
| 1633 | ./parsed/ops/113/family | string | cpu |
| 1633 | ./parsed/ops/113/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/113/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/113/offset | integer | 1010961 |
| 1633 | ./parsed/ops/113/opcode | string | or ebx, eax |
| 1633 | ./parsed/ops/113/refptr | boolean | false |
| 1633 | ./parsed/ops/113/reloc | boolean | false |
| 1633 | ./parsed/ops/113/size | integer | 2 |
| 1633 | ./parsed/ops/113/type | string | or |
| 1633 | ./parsed/ops/113/type2_num | integer | 0 |
| 1633 | ./parsed/ops/113/type_num | integer | 26 |
| 1633 | ./parsed/ops/114 | object | 14 |
| 1633 | ./parsed/ops/114/bytes | string | 8b4dcc |
| 1633 | ./parsed/ops/114/disasm | string | mov ecx, dword [var_38h] |
| 1633 | ./parsed/ops/114/esil | string | 0x34,ebp,-,[4],ecx,= |
| 1633 | ./parsed/ops/114/family | string | cpu |
| 1633 | ./parsed/ops/114/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/114/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/114/offset | integer | 1010963 |
| 1633 | ./parsed/ops/114/opcode | string | mov ecx, dword [ebp-0x34] |
| 1633 | ./parsed/ops/114/refptr | boolean | true |
| 1633 | ./parsed/ops/114/reloc | boolean | false |
| 1633 | ./parsed/ops/114/size | integer | 3 |
| 1633 | ./parsed/ops/114/type | string | mov |
| 1633 | ./parsed/ops/114/type2_num | integer | 0 |
| 1633 | ./parsed/ops/114/type_num | integer | 9 |
| 1633 | ./parsed/ops/115 | object | 14 |
| 1633 | ./parsed/ops/115/bytes | string | d3e6 |
| 1633 | ./parsed/ops/115/disasm | string | shl esi, cl |
| 1633 | ./parsed/ops/115/esil | string | 0,cl,!,!,?{,1,cl,-,esi,<<,0x80000000,&,!,!,^,},cl,esi,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,= |
| 1633 | ./parsed/ops/115/family | string | cpu |
| 1633 | ./parsed/ops/115/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/115/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/115/offset | integer | 1010966 |
| 1633 | ./parsed/ops/115/opcode | string | shl esi, cl |
| 1633 | ./parsed/ops/115/refptr | boolean | false |
| 1633 | ./parsed/ops/115/reloc | boolean | false |
| 1633 | ./parsed/ops/115/size | integer | 2 |
| 1633 | ./parsed/ops/115/type | string | shl |
| 1633 | ./parsed/ops/115/type2_num | integer | 0 |
| 1633 | ./parsed/ops/115/type_num | integer | 23 |
| 1633 | ./parsed/ops/116 | object | 14 |
| 1633 | ./parsed/ops/116/bytes | string | 89d8 |
| 1633 | ./parsed/ops/116/disasm | string | mov eax, ebx |
| 1633 | ./parsed/ops/116/esil | string | ebx,eax,= |
| 1633 | ./parsed/ops/116/family | string | cpu |
| 1633 | ./parsed/ops/116/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/116/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/116/offset | integer | 1010968 |
| 1633 | ./parsed/ops/116/opcode | string | mov eax, ebx |
| 1633 | ./parsed/ops/116/refptr | boolean | false |
| 1633 | ./parsed/ops/116/reloc | boolean | false |
| 1633 | ./parsed/ops/116/size | integer | 2 |
| 1633 | ./parsed/ops/116/type | string | mov |
| 1633 | ./parsed/ops/116/type2_num | integer | 0 |
| 1633 | ./parsed/ops/116/type_num | integer | 9 |
| 1633 | ./parsed/ops/117 | object | 14 |
| 1633 | ./parsed/ops/117/bytes | string | 8b55c4 |
| 1633 | ./parsed/ops/117/disasm | string | mov edx, dword [var_40h] |
| 1633 | ./parsed/ops/117/esil | string | 0x3c,ebp,-,[4],edx,= |
| 1633 | ./parsed/ops/117/family | string | cpu |
| 1633 | ./parsed/ops/117/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/117/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/117/offset | integer | 1010970 |
| 1633 | ./parsed/ops/117/opcode | string | mov edx, dword [ebp-0x3c] |
| 1633 | ./parsed/ops/117/refptr | boolean | true |
| 1633 | ./parsed/ops/117/reloc | boolean | false |
| 1633 | ./parsed/ops/117/size | integer | 3 |
| 1633 | ./parsed/ops/117/type | string | mov |
| 1633 | ./parsed/ops/117/type2_num | integer | 0 |
| 1633 | ./parsed/ops/117/type_num | integer | 9 |
| 1633 | ./parsed/ops/118 | object | 14 |
| 1633 | ./parsed/ops/118/bytes | string | f7f7 |
| 1633 | ./parsed/ops/118/disasm | string | div edi |
| 1633 | ./parsed/ops/118/esil | string | edi,32,edx,<<,eax,+,%,edi,32,edx,<<,eax,+,/,eax,=,edx,= |
| 1633 | ./parsed/ops/118/family | string | cpu |
| 1633 | ./parsed/ops/118/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/118/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/118/offset | integer | 1010973 |
| 1633 | ./parsed/ops/118/opcode | string | div edi |
| 1633 | ./parsed/ops/118/refptr | boolean | false |
| 1633 | ./parsed/ops/118/reloc | boolean | false |
| 1633 | ./parsed/ops/118/size | integer | 2 |
| 1633 | ./parsed/ops/118/type | string | div |
| 1633 | ./parsed/ops/118/type2_num | integer | 0 |
| 1633 | ./parsed/ops/118/type_num | integer | 21 |
| 1633 | ./parsed/ops/119 | object | 14 |
| 1633 | ./parsed/ops/119/bytes | string | 8945d0 |
| 1633 | ./parsed/ops/119/disasm | string | mov dword [var_34h], eax |
| 1633 | ./parsed/ops/119/esil | string | eax,0x30,ebp,-,=[4] |
| 1633 | ./parsed/ops/119/family | string | cpu |
| 1633 | ./parsed/ops/119/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/119/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/119/offset | integer | 1010975 |
| 1633 | ./parsed/ops/119/opcode | string | mov dword [ebp-0x30], eax |
| 1633 | ./parsed/ops/119/refptr | boolean | true |
| 1633 | ./parsed/ops/119/reloc | boolean | false |
| 1633 | ./parsed/ops/119/size | integer | 3 |
| 1633 | ./parsed/ops/119/type | string | mov |
| 1633 | ./parsed/ops/119/type2_num | integer | 0 |
| 1633 | ./parsed/ops/119/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/120 | object | 14 |
| 1633 | ./parsed/ops/120/bytes | string | 89d3 |
| 1633 | ./parsed/ops/120/disasm | string | mov ebx, edx |
| 1633 | ./parsed/ops/120/esil | string | edx,ebx,= |
| 1633 | ./parsed/ops/120/family | string | cpu |
| 1633 | ./parsed/ops/120/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/120/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/120/offset | integer | 1010978 |
| 1633 | ./parsed/ops/120/opcode | string | mov ebx, edx |
| 1633 | ./parsed/ops/120/refptr | boolean | false |
| 1633 | ./parsed/ops/120/reloc | boolean | false |
| 1633 | ./parsed/ops/120/size | integer | 2 |
| 1633 | ./parsed/ops/120/type | string | mov |
| 1633 | ./parsed/ops/120/type2_num | integer | 0 |
| 1633 | ./parsed/ops/120/type_num | integer | 9 |
| 1633 | ./parsed/ops/121 | object | 14 |
| 1633 | ./parsed/ops/121/bytes | string | f765b8 |
| 1633 | ./parsed/ops/121/disasm | string | mul dword [var_4ch] |
| 1633 | ./parsed/ops/121/esil | string | 32,0x48,ebp,-,[4],eax,*,>>,edx,=,0x48,ebp,-,[4],eax,*=,edx,?{,1,1,}{,0,0,},cf,:=,of,:= |
| 1633 | ./parsed/ops/121/family | string | cpu |
| 1633 | ./parsed/ops/121/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/121/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/121/offset | integer | 1010980 |
| 1633 | ./parsed/ops/121/opcode | string | mul dword [ebp-0x48] |
| 1633 | ./parsed/ops/121/refptr | boolean | false |
| 1633 | ./parsed/ops/121/reloc | boolean | false |
| 1633 | ./parsed/ops/121/size | integer | 3 |
| 1633 | ./parsed/ops/121/type | string | mul |
| 1633 | ./parsed/ops/121/type2_num | integer | 0 |
| 1633 | ./parsed/ops/121/type_num | integer | 20 |
| 1633 | ./parsed/ops/122 | object | 14 |
| 1633 | ./parsed/ops/122/bytes | string | 8945c0 |
| 1633 | ./parsed/ops/122/disasm | string | mov dword [var_44h], eax |
| 1633 | ./parsed/ops/122/esil | string | eax,0x40,ebp,-,=[4] |
| 1633 | ./parsed/ops/122/family | string | cpu |
| 1633 | ./parsed/ops/122/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/122/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/122/offset | integer | 1010983 |
| 1633 | ./parsed/ops/122/opcode | string | mov dword [ebp-0x40], eax |
| 1633 | ./parsed/ops/122/refptr | boolean | true |
| 1633 | ./parsed/ops/122/reloc | boolean | false |
| 1633 | ./parsed/ops/122/size | integer | 3 |
| 1633 | ./parsed/ops/122/type | string | mov |
| 1633 | ./parsed/ops/122/type2_num | integer | 0 |
| 1633 | ./parsed/ops/122/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/123 | object | 14 |
| 1633 | ./parsed/ops/123/bytes | string | 8955bc |
| 1633 | ./parsed/ops/123/disasm | string | mov dword [var_48h], edx |
| 1633 | ./parsed/ops/123/esil | string | edx,0x44,ebp,-,=[4] |
| 1633 | ./parsed/ops/123/family | string | cpu |
| 1633 | ./parsed/ops/123/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/123/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/123/offset | integer | 1010986 |
| 1633 | ./parsed/ops/123/opcode | string | mov dword [ebp-0x44], edx |
| 1633 | ./parsed/ops/123/refptr | boolean | true |
| 1633 | ./parsed/ops/123/reloc | boolean | false |
| 1633 | ./parsed/ops/123/size | integer | 3 |
| 1633 | ./parsed/ops/123/type | string | mov |
| 1633 | ./parsed/ops/123/type2_num | integer | 0 |
| 1633 | ./parsed/ops/123/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/124 | object | 14 |
| 1633 | ./parsed/ops/124/bytes | string | 39da |
| 1633 | ./parsed/ops/124/disasm | string | cmp edx, ebx |
| 1633 | ./parsed/ops/124/esil | string | ebx,edx,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,ebx,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/124/family | string | cpu |
| 1633 | ./parsed/ops/124/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/124/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/124/offset | integer | 1010989 |
| 1633 | ./parsed/ops/124/opcode | string | cmp edx, ebx |
| 1633 | ./parsed/ops/124/refptr | boolean | false |
| 1633 | ./parsed/ops/124/reloc | boolean | false |
| 1633 | ./parsed/ops/124/size | integer | 2 |
| 1633 | ./parsed/ops/124/type | string | cmp |
| 1633 | ./parsed/ops/124/type2_num | integer | 0 |
| 1633 | ./parsed/ops/124/type_num | integer | 15 |
| 1633 | ./parsed/ops/125 | object | 16 |
| 1633 | ./parsed/ops/125/bytes | string | 7706 |
| 1633 | ./parsed/ops/125/disasm | string | jnbe 0xf6d37 |
| 1633 | ./parsed/ops/125/esil | string | cf,zf,\|,!,?{,1010999,eip,=,} |
| 1633 | ./parsed/ops/125/fail | integer | 1010993 |
| 1633 | ./parsed/ops/125/family | string | cpu |
| 1633 | ./parsed/ops/125/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/125/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/125/jump | integer | 1010999 |
| 1633 | ./parsed/ops/125/offset | integer | 1010991 |
| 1633 | ./parsed/ops/125/opcode | string | jnbe 0xf6d37 |
| 1633 | ./parsed/ops/125/refptr | boolean | false |
| 1633 | ./parsed/ops/125/reloc | boolean | false |
| 1633 | ./parsed/ops/125/size | integer | 2 |
| 1633 | ./parsed/ops/125/type | string | cjmp |
| 1633 | ./parsed/ops/125/type2_num | integer | 0 |
| 1633 | ./parsed/ops/125/type_num | integer | 2147483649 |
| 1633 | ./parsed/ops/126 | object | 16 |
| 1633 | ./parsed/ops/126/bytes | string | 7518 |
| 1633 | ./parsed/ops/126/disasm | string | jnz 0xf6d4b |
| 1633 | ./parsed/ops/126/esil | string | zf,!,?{,1011019,eip,=,} |
| 1633 | ./parsed/ops/126/fail | integer | 1010995 |
| 1633 | ./parsed/ops/126/family | string | cpu |
| 1633 | ./parsed/ops/126/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/126/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/126/jump | integer | 1011019 |
| 1633 | ./parsed/ops/126/offset | integer | 1010993 |
| 1633 | ./parsed/ops/126/opcode | string | jnz 0xf6d4b |
| 1633 | ./parsed/ops/126/refptr | boolean | false |
| 1633 | ./parsed/ops/126/reloc | boolean | false |
| 1633 | ./parsed/ops/126/size | integer | 2 |
| 1633 | ./parsed/ops/126/type | string | cjmp |
| 1633 | ./parsed/ops/126/type2_num | integer | 0 |
| 1633 | ./parsed/ops/126/type_num | integer | 2147483649 |
| 1633 | ./parsed/ops/127 | object | 14 |
| 1633 | ./parsed/ops/127/bytes | string | 39f0 |
| 1633 | ./parsed/ops/127/disasm | string | cmp eax, esi |
| 1633 | ./parsed/ops/127/esil | string | esi,eax,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,esi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/127/family | string | cpu |
| 1633 | ./parsed/ops/127/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/127/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/127/offset | integer | 1010995 |
| 1633 | ./parsed/ops/127/opcode | string | cmp eax, esi |
| 1633 | ./parsed/ops/127/refptr | boolean | false |
| 1633 | ./parsed/ops/127/reloc | boolean | false |
| 1633 | ./parsed/ops/127/size | integer | 2 |
| 1633 | ./parsed/ops/127/type | string | cmp |
| 1633 | ./parsed/ops/127/type2_num | integer | 0 |
| 1633 | ./parsed/ops/127/type_num | integer | 15 |
| 1633 | ./parsed/ops/128 | object | 16 |
| 1633 | ./parsed/ops/128/bytes | string | 7614 |
| 1633 | ./parsed/ops/128/disasm | string | jbe 0xf6d4b |
| 1633 | ./parsed/ops/128/esil | string | zf,cf,\|,?{,1011019,eip,=,} |
| 1633 | ./parsed/ops/128/fail | integer | 1010999 |
| 1633 | ./parsed/ops/128/family | string | cpu |
| 1633 | ./parsed/ops/128/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/128/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/128/jump | integer | 1011019 |
| 1633 | ./parsed/ops/128/offset | integer | 1010997 |
| 1633 | ./parsed/ops/128/opcode | string | jbe 0xf6d4b |
| 1633 | ./parsed/ops/128/refptr | boolean | false |
| 1633 | ./parsed/ops/128/reloc | boolean | false |
| 1633 | ./parsed/ops/128/size | integer | 2 |
| 1633 | ./parsed/ops/128/type | string | cjmp |
| 1633 | ./parsed/ops/128/type2_num | integer | 0 |
| 1633 | ./parsed/ops/128/type_num | integer | 2147483649 |
| 1633 | ./parsed/ops/129 | object | 15 |
| 1633 | ./parsed/ops/129/bytes | string | ff4dd0 |
| 1633 | ./parsed/ops/129/disasm | string | dec dword [var_34h] |
| 1633 | ./parsed/ops/129/esil | string | 0x30,ebp,-,--=[4],31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/129/family | string | cpu |
| 1633 | ./parsed/ops/129/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/129/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/129/offset | integer | 1010999 |
| 1633 | ./parsed/ops/129/opcode | string | dec dword [ebp-0x30] |
| 1633 | ./parsed/ops/129/refptr | boolean | false |
| 1633 | ./parsed/ops/129/reloc | boolean | false |
| 1633 | ./parsed/ops/129/size | integer | 3 |
| 1633 | ./parsed/ops/129/type | string | sub |
| 1633 | ./parsed/ops/129/type2_num | integer | 0 |
| 1633 | ./parsed/ops/129/type_num | integer | 18 |
| 1633 | ./parsed/ops/129/val | integer | 1 |
| 1633 | ./parsed/ops/130 | object | 14 |
| 1633 | ./parsed/ops/130/bytes | string | 8b4dbc |
| 1633 | ./parsed/ops/130/disasm | string | mov ecx, dword [var_48h] |
| 1633 | ./parsed/ops/130/esil | string | 0x44,ebp,-,[4],ecx,= |
| 1633 | ./parsed/ops/130/family | string | cpu |
| 1633 | ./parsed/ops/130/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/130/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/130/offset | integer | 1011002 |
| 1633 | ./parsed/ops/130/opcode | string | mov ecx, dword [ebp-0x44] |
| 1633 | ./parsed/ops/130/refptr | boolean | true |
| 1633 | ./parsed/ops/130/reloc | boolean | false |
| 1633 | ./parsed/ops/130/size | integer | 3 |
| 1633 | ./parsed/ops/130/type | string | mov |
| 1633 | ./parsed/ops/130/type2_num | integer | 0 |
| 1633 | ./parsed/ops/130/type_num | integer | 9 |
| 1633 | ./parsed/ops/131 | object | 14 |
| 1633 | ./parsed/ops/131/bytes | string | 8b45c0 |
| 1633 | ./parsed/ops/131/disasm | string | mov eax, dword [var_44h] |
| 1633 | ./parsed/ops/131/esil | string | 0x40,ebp,-,[4],eax,= |
| 1633 | ./parsed/ops/131/family | string | cpu |
| 1633 | ./parsed/ops/131/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/131/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/131/offset | integer | 1011005 |
| 1633 | ./parsed/ops/131/opcode | string | mov eax, dword [ebp-0x40] |
| 1633 | ./parsed/ops/131/refptr | boolean | true |
| 1633 | ./parsed/ops/131/reloc | boolean | false |
| 1633 | ./parsed/ops/131/size | integer | 3 |
| 1633 | ./parsed/ops/131/type | string | mov |
| 1633 | ./parsed/ops/131/type2_num | integer | 0 |
| 1633 | ./parsed/ops/131/type_num | integer | 9 |
| 1633 | ./parsed/ops/132 | object | 14 |
| 1633 | ./parsed/ops/132/bytes | string | 2b45b8 |
| 1633 | ./parsed/ops/132/disasm | string | sub eax, dword [var_4ch] |
| 1633 | ./parsed/ops/132/esil | string | 0x48,ebp,-,[4],eax,-=,0x48,ebp,-,[4],0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/132/family | string | cpu |
| 1633 | ./parsed/ops/132/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/132/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/132/offset | integer | 1011008 |
| 1633 | ./parsed/ops/132/opcode | string | sub eax, dword [ebp-0x48] |
| 1633 | ./parsed/ops/132/refptr | boolean | true |
| 1633 | ./parsed/ops/132/reloc | boolean | false |
| 1633 | ./parsed/ops/132/size | integer | 3 |
| 1633 | ./parsed/ops/132/type | string | sub |
| 1633 | ./parsed/ops/132/type2_num | integer | 0 |
| 1633 | ./parsed/ops/132/type_num | integer | 18 |
| 1633 | ./parsed/ops/133 | object | 14 |
| 1633 | ./parsed/ops/133/bytes | string | 19f9 |
| 1633 | ./parsed/ops/133/disasm | string | sbb ecx, edi |
| 1633 | ./parsed/ops/133/esil | string | cf,edi,+,ecx,-=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:= |
| 1633 | ./parsed/ops/133/family | string | cpu |
| 1633 | ./parsed/ops/133/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/133/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/133/offset | integer | 1011011 |
| 1633 | ./parsed/ops/133/opcode | string | sbb ecx, edi |
| 1633 | ./parsed/ops/133/refptr | boolean | false |
| 1633 | ./parsed/ops/133/reloc | boolean | false |
| 1633 | ./parsed/ops/133/size | integer | 2 |
| 1633 | ./parsed/ops/133/type | string | sub |
| 1633 | ./parsed/ops/133/type2_num | integer | 0 |
| 1633 | ./parsed/ops/133/type_num | integer | 18 |
| 1633 | ./parsed/ops/134 | object | 14 |
| 1633 | ./parsed/ops/134/bytes | string | 894dbc |
| 1633 | ./parsed/ops/134/disasm | string | mov dword [var_48h], ecx |
| 1633 | ./parsed/ops/134/esil | string | ecx,0x44,ebp,-,=[4] |
| 1633 | ./parsed/ops/134/family | string | cpu |
| 1633 | ./parsed/ops/134/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/134/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/134/offset | integer | 1011013 |
| 1633 | ./parsed/ops/134/opcode | string | mov dword [ebp-0x44], ecx |
| 1633 | ./parsed/ops/134/refptr | boolean | true |
| 1633 | ./parsed/ops/134/reloc | boolean | false |
| 1633 | ./parsed/ops/134/size | integer | 3 |
| 1633 | ./parsed/ops/134/type | string | mov |
| 1633 | ./parsed/ops/134/type2_num | integer | 0 |
| 1633 | ./parsed/ops/134/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/135 | object | 14 |
| 1633 | ./parsed/ops/135/bytes | string | 8945c0 |
| 1633 | ./parsed/ops/135/disasm | string | mov dword [var_44h], eax |
| 1633 | ./parsed/ops/135/esil | string | eax,0x40,ebp,-,=[4] |
| 1633 | ./parsed/ops/135/family | string | cpu |
| 1633 | ./parsed/ops/135/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/135/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/135/offset | integer | 1011016 |
| 1633 | ./parsed/ops/135/opcode | string | mov dword [ebp-0x40], eax |
| 1633 | ./parsed/ops/135/refptr | boolean | true |
| 1633 | ./parsed/ops/135/reloc | boolean | false |
| 1633 | ./parsed/ops/135/size | integer | 3 |
| 1633 | ./parsed/ops/135/type | string | mov |
| 1633 | ./parsed/ops/135/type2_num | integer | 0 |
| 1633 | ./parsed/ops/135/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/136 | object | 14 |
| 1633 | ./parsed/ops/136/bytes | string | 31ff |
| 1633 | ./parsed/ops/136/disasm | string | xor edi, edi |
| 1633 | ./parsed/ops/136/esil | string | edi,edi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1633 | ./parsed/ops/136/family | string | cpu |
| 1633 | ./parsed/ops/136/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/136/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/136/offset | integer | 1011019 |
| 1633 | ./parsed/ops/136/opcode | string | xor edi, edi |
| 1633 | ./parsed/ops/136/refptr | boolean | false |
| 1633 | ./parsed/ops/136/reloc | boolean | false |
| 1633 | ./parsed/ops/136/size | integer | 2 |
| 1633 | ./parsed/ops/136/type | string | xor |
| 1633 | ./parsed/ops/136/type2_num | integer | 0 |
| 1633 | ./parsed/ops/136/type_num | integer | 28 |
| 1633 | ./parsed/ops/137 | object | 15 |
| 1633 | ./parsed/ops/137/bytes | string | 837dd400 |
| 1633 | ./parsed/ops/137/disasm | string | cmp dword [var_30h], 0x00 |
| 1633 | ./parsed/ops/137/esil | string | 0,0x2c,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,0,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/137/family | string | cpu |
| 1633 | ./parsed/ops/137/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/137/fcn_last | integer | 1011095 |
| 1633 | ./parsed/ops/137/offset | integer | 1011021 |
| 1633 | ./parsed/ops/137/opcode | string | cmp dword [ebp-0x2c], 0x00 |
| 1633 | ./parsed/ops/137/refptr | boolean | true |
| 1633 | ./parsed/ops/137/reloc | boolean | false |
| 1633 | ./parsed/ops/137/size | integer | 4 |
| 1633 | ./parsed/ops/137/type | string | cmp |
| 1633 | ./parsed/ops/137/type2_num | integer | 0 |
| 1633 | ./parsed/ops/137/type_num | integer | 268435471 |
| 1633 | ./parsed/ops/137/val | integer | 0 |
| 1633 | ./parsed/ops/138 | object | 16 |
| 1633 | ./parsed/ops/138/bytes | string | 742d |
| 1633 | ./parsed/ops/138/disasm | string | jz 0xf6d80 |
| 1633 | ./parsed/ops/138/esil | string | zf,?{,1011072,eip,=,} |
| 1633 | ./parsed/ops/138/fail | integer | 1011027 |
| 1633 | ./parsed/ops/138/family | string | cpu |
| 1633 | ./parsed/ops/138/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/138/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/138/jump | integer | 1011072 |
| 1633 | ./parsed/ops/138/offset | integer | 1011025 |
| 1633 | ./parsed/ops/138/opcode | string | jz 0xf6d80 |
| 1633 | ./parsed/ops/138/refptr | boolean | false |
| 1633 | ./parsed/ops/138/reloc | boolean | false |
| 1633 | ./parsed/ops/138/size | integer | 2 |
| 1633 | ./parsed/ops/138/type | string | cjmp |
| 1633 | ./parsed/ops/138/type2_num | integer | 0 |
| 1633 | ./parsed/ops/138/type_num | integer | 2147483649 |
| 1633 | ./parsed/ops/139 | object | 14 |
| 1633 | ./parsed/ops/139/bytes | string | 2b75c0 |
| 1633 | ./parsed/ops/139/disasm | string | sub esi, dword [var_44h] |
| 1633 | ./parsed/ops/139/esil | string | 0x40,ebp,-,[4],esi,-=,0x40,ebp,-,[4],0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:= |
| 1633 | ./parsed/ops/139/family | string | cpu |
| 1633 | ./parsed/ops/139/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/139/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/139/offset | integer | 1011027 |
| 1633 | ./parsed/ops/139/opcode | string | sub esi, dword [ebp-0x40] |
| 1633 | ./parsed/ops/139/refptr | boolean | true |
| 1633 | ./parsed/ops/139/reloc | boolean | false |
| 1633 | ./parsed/ops/139/size | integer | 3 |
| 1633 | ./parsed/ops/139/type | string | sub |
| 1633 | ./parsed/ops/139/type2_num | integer | 0 |
| 1633 | ./parsed/ops/139/type_num | integer | 18 |
| 1633 | ./parsed/ops/140 | object | 14 |
| 1633 | ./parsed/ops/140/bytes | string | 1b5dbc |
| 1633 | ./parsed/ops/140/disasm | string | sbb ebx, dword [var_48h] |
| 1633 | ./parsed/ops/140/esil | string | cf,0x44,ebp,-,[4],+,ebx,-=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:= |
| 1633 | ./parsed/ops/140/family | string | cpu |
| 1633 | ./parsed/ops/140/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/140/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/140/offset | integer | 1011030 |
| 1633 | ./parsed/ops/140/opcode | string | sbb ebx, dword [ebp-0x44] |
| 1633 | ./parsed/ops/140/refptr | boolean | false |
| 1633 | ./parsed/ops/140/reloc | boolean | false |
| 1633 | ./parsed/ops/140/size | integer | 3 |
| 1633 | ./parsed/ops/140/type | string | sub |
| 1633 | ./parsed/ops/140/type2_num | integer | 0 |
| 1633 | ./parsed/ops/140/type_num | integer | 18 |
| 1633 | ./parsed/ops/141 | object | 14 |
| 1633 | ./parsed/ops/141/bytes | string | 89d8 |
| 1633 | ./parsed/ops/141/disasm | string | mov eax, ebx |
| 1633 | ./parsed/ops/141/esil | string | ebx,eax,= |
| 1633 | ./parsed/ops/141/family | string | cpu |
| 1633 | ./parsed/ops/141/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/141/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/141/offset | integer | 1011033 |
| 1633 | ./parsed/ops/141/opcode | string | mov eax, ebx |
| 1633 | ./parsed/ops/141/refptr | boolean | false |
| 1633 | ./parsed/ops/141/reloc | boolean | false |
| 1633 | ./parsed/ops/141/size | integer | 2 |
| 1633 | ./parsed/ops/141/type | string | mov |
| 1633 | ./parsed/ops/141/type2_num | integer | 0 |
| 1633 | ./parsed/ops/141/type_num | integer | 9 |
| 1633 | ./parsed/ops/142 | object | 14 |
| 1633 | ./parsed/ops/142/bytes | string | 8b4dc8 |
| 1633 | ./parsed/ops/142/disasm | string | mov ecx, dword [var_3ch] |
| 1633 | ./parsed/ops/142/esil | string | 0x38,ebp,-,[4],ecx,= |
| 1633 | ./parsed/ops/142/family | string | cpu |
| 1633 | ./parsed/ops/142/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/142/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/142/offset | integer | 1011035 |
| 1633 | ./parsed/ops/142/opcode | string | mov ecx, dword [ebp-0x38] |
| 1633 | ./parsed/ops/142/refptr | boolean | true |
| 1633 | ./parsed/ops/142/reloc | boolean | false |
| 1633 | ./parsed/ops/142/size | integer | 3 |
| 1633 | ./parsed/ops/142/type | string | mov |
| 1633 | ./parsed/ops/142/type2_num | integer | 0 |
| 1633 | ./parsed/ops/142/type_num | integer | 9 |
| 1633 | ./parsed/ops/143 | object | 14 |
| 1633 | ./parsed/ops/143/bytes | string | d3e0 |
| 1633 | ./parsed/ops/143/disasm | string | shl eax, cl |
| 1633 | ./parsed/ops/143/esil | string | 0,cl,!,!,?{,1,cl,-,eax,<<,0x80000000,&,!,!,^,},cl,eax,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,= |
| 1633 | ./parsed/ops/143/family | string | cpu |
| 1633 | ./parsed/ops/143/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/143/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/143/offset | integer | 1011038 |
| 1633 | ./parsed/ops/143/opcode | string | shl eax, cl |
| 1633 | ./parsed/ops/143/refptr | boolean | false |
| 1633 | ./parsed/ops/143/reloc | boolean | false |
| 1633 | ./parsed/ops/143/size | integer | 2 |
| 1633 | ./parsed/ops/143/type | string | shl |
| 1633 | ./parsed/ops/143/type2_num | integer | 0 |
| 1633 | ./parsed/ops/143/type_num | integer | 23 |
| 1633 | ./parsed/ops/144 | object | 14 |
| 1633 | ./parsed/ops/144/bytes | string | 8b4dcc |
| 1633 | ./parsed/ops/144/disasm | string | mov ecx, dword [var_38h] |
| 1633 | ./parsed/ops/144/esil | string | 0x34,ebp,-,[4],ecx,= |
| 1633 | ./parsed/ops/144/family | string | cpu |
| 1633 | ./parsed/ops/144/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/144/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/144/offset | integer | 1011040 |
| 1633 | ./parsed/ops/144/opcode | string | mov ecx, dword [ebp-0x34] |
| 1633 | ./parsed/ops/144/refptr | boolean | true |
| 1633 | ./parsed/ops/144/reloc | boolean | false |
| 1633 | ./parsed/ops/144/size | integer | 3 |
| 1633 | ./parsed/ops/144/type | string | mov |
| 1633 | ./parsed/ops/144/type2_num | integer | 0 |
| 1633 | ./parsed/ops/144/type_num | integer | 9 |
| 1633 | ./parsed/ops/145 | object | 15 |
| 1633 | ./parsed/ops/145/bytes | string | d3ee |
| 1633 | ./parsed/ops/145/disasm | string | shr esi, cl |
| 1633 | ./parsed/ops/145/esil | string | 0,cf,:=,1,cl,-,1,<<,esi,&,?{,1,cf,:=,},cl,esi,>>,esi,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:= |
| 1633 | ./parsed/ops/145/family | string | cpu |
| 1633 | ./parsed/ops/145/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/145/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/145/offset | integer | 1011043 |
| 1633 | ./parsed/ops/145/opcode | string | shr esi, cl |
| 1633 | ./parsed/ops/145/refptr | boolean | false |
| 1633 | ./parsed/ops/145/reloc | boolean | false |
| 1633 | ./parsed/ops/145/size | integer | 2 |
| 1633 | ./parsed/ops/145/type | string | shr |
| 1633 | ./parsed/ops/145/type2_num | integer | 0 |
| 1633 | ./parsed/ops/145/type_num | integer | 22 |
| 1633 | ./parsed/ops/145/val | integer | 0 |
| 1633 | ./parsed/ops/146 | object | 14 |
| 1633 | ./parsed/ops/146/bytes | string | 8975c0 |
| 1633 | ./parsed/ops/146/disasm | string | mov dword [var_44h], esi |
| 1633 | ./parsed/ops/146/esil | string | esi,0x40,ebp,-,=[4] |
| 1633 | ./parsed/ops/146/family | string | cpu |
| 1633 | ./parsed/ops/146/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/146/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/146/offset | integer | 1011045 |
| 1633 | ./parsed/ops/146/opcode | string | mov dword [ebp-0x40], esi |
| 1633 | ./parsed/ops/146/refptr | boolean | true |
| 1633 | ./parsed/ops/146/reloc | boolean | false |
| 1633 | ./parsed/ops/146/size | integer | 3 |
| 1633 | ./parsed/ops/146/type | string | mov |
| 1633 | ./parsed/ops/146/type2_num | integer | 0 |
| 1633 | ./parsed/ops/146/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/147 | object | 14 |
| 1633 | ./parsed/ops/147/bytes | string | 09f0 |
| 1633 | ./parsed/ops/147/disasm | string | or eax, esi |
| 1633 | ./parsed/ops/147/esil | string | esi,eax,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:= |
| 1633 | ./parsed/ops/147/family | string | cpu |
| 1633 | ./parsed/ops/147/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/147/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/147/offset | integer | 1011048 |
| 1633 | ./parsed/ops/147/opcode | string | or eax, esi |
| 1633 | ./parsed/ops/147/refptr | boolean | false |
| 1633 | ./parsed/ops/147/reloc | boolean | false |
| 1633 | ./parsed/ops/147/size | integer | 2 |
| 1633 | ./parsed/ops/147/type | string | or |
| 1633 | ./parsed/ops/147/type2_num | integer | 0 |
| 1633 | ./parsed/ops/147/type_num | integer | 26 |
| 1633 | ./parsed/ops/148 | object | 14 |
| 1633 | ./parsed/ops/148/bytes | string | 8945e0 |
| 1633 | ./parsed/ops/148/disasm | string | mov dword [var_24h], eax |
| 1633 | ./parsed/ops/148/esil | string | eax,0x20,ebp,-,=[4] |
| 1633 | ./parsed/ops/148/family | string | cpu |
| 1633 | ./parsed/ops/148/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/148/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/148/offset | integer | 1011050 |
| 1633 | ./parsed/ops/148/opcode | string | mov dword [ebp-0x20], eax |
| 1633 | ./parsed/ops/148/refptr | boolean | true |
| 1633 | ./parsed/ops/148/reloc | boolean | false |
| 1633 | ./parsed/ops/148/size | integer | 3 |
| 1633 | ./parsed/ops/148/type | string | mov |
| 1633 | ./parsed/ops/148/type2_num | integer | 0 |
| 1633 | ./parsed/ops/148/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/149 | object | 15 |
| 1633 | ./parsed/ops/149/bytes | string | d3eb |
| 1633 | ./parsed/ops/149/disasm | string | shr ebx, cl |
| 1633 | ./parsed/ops/149/esil | string | 0,cf,:=,1,cl,-,1,<<,ebx,&,?{,1,cf,:=,},cl,ebx,>>,ebx,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:= |
| 1633 | ./parsed/ops/149/family | string | cpu |
| 1633 | ./parsed/ops/149/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/149/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/149/offset | integer | 1011053 |
| 1633 | ./parsed/ops/149/opcode | string | shr ebx, cl |
| 1633 | ./parsed/ops/149/refptr | boolean | false |
| 1633 | ./parsed/ops/149/reloc | boolean | false |
| 1633 | ./parsed/ops/149/size | integer | 2 |
| 1633 | ./parsed/ops/149/type | string | shr |
| 1633 | ./parsed/ops/149/type2_num | integer | 0 |
| 1633 | ./parsed/ops/149/type_num | integer | 22 |
| 1633 | ./parsed/ops/149/val | integer | 0 |
| 1633 | ./parsed/ops/150 | object | 14 |
| 1633 | ./parsed/ops/150/bytes | string | 895de4 |
| 1633 | ./parsed/ops/150/disasm | string | mov dword [var_20h], ebx |
| 1633 | ./parsed/ops/150/esil | string | ebx,0x1c,ebp,-,=[4] |
| 1633 | ./parsed/ops/150/family | string | cpu |
| 1633 | ./parsed/ops/150/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/150/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/150/offset | integer | 1011055 |
| 1633 | ./parsed/ops/150/opcode | string | mov dword [ebp-0x1c], ebx |
| 1633 | ./parsed/ops/150/refptr | boolean | true |
| 1633 | ./parsed/ops/150/reloc | boolean | false |
| 1633 | ./parsed/ops/150/size | integer | 3 |
| 1633 | ./parsed/ops/150/type | string | mov |
| 1633 | ./parsed/ops/150/type2_num | integer | 0 |
| 1633 | ./parsed/ops/150/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/151 | object | 14 |
| 1633 | ./parsed/ops/151/bytes | string | 8b45d4 |
| 1633 | ./parsed/ops/151/disasm | string | mov eax, dword [var_30h] |
| 1633 | ./parsed/ops/151/esil | string | 0x2c,ebp,-,[4],eax,= |
| 1633 | ./parsed/ops/151/family | string | cpu |
| 1633 | ./parsed/ops/151/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/151/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/151/offset | integer | 1011058 |
| 1633 | ./parsed/ops/151/opcode | string | mov eax, dword [ebp-0x2c] |
| 1633 | ./parsed/ops/151/refptr | boolean | true |
| 1633 | ./parsed/ops/151/reloc | boolean | false |
| 1633 | ./parsed/ops/151/size | integer | 3 |
| 1633 | ./parsed/ops/151/type | string | mov |
| 1633 | ./parsed/ops/151/type2_num | integer | 0 |
| 1633 | ./parsed/ops/151/type_num | integer | 9 |
| 1633 | ./parsed/ops/152 | object | 14 |
| 1633 | ./parsed/ops/152/bytes | string | 8b55e0 |
| 1633 | ./parsed/ops/152/disasm | string | mov edx, dword [var_24h] |
| 1633 | ./parsed/ops/152/esil | string | 0x20,ebp,-,[4],edx,= |
| 1633 | ./parsed/ops/152/family | string | cpu |
| 1633 | ./parsed/ops/152/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/152/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/152/offset | integer | 1011061 |
| 1633 | ./parsed/ops/152/opcode | string | mov edx, dword [ebp-0x20] |
| 1633 | ./parsed/ops/152/refptr | boolean | true |
| 1633 | ./parsed/ops/152/reloc | boolean | false |
| 1633 | ./parsed/ops/152/size | integer | 3 |
| 1633 | ./parsed/ops/152/type | string | mov |
| 1633 | ./parsed/ops/152/type2_num | integer | 0 |
| 1633 | ./parsed/ops/152/type_num | integer | 9 |
| 1633 | ./parsed/ops/153 | object | 14 |
| 1633 | ./parsed/ops/153/bytes | string | 8910 |
| 1633 | ./parsed/ops/153/disasm | string | mov dword [eax], edx |
| 1633 | ./parsed/ops/153/esil | string | edx,eax,=[4] |
| 1633 | ./parsed/ops/153/family | string | cpu |
| 1633 | ./parsed/ops/153/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/153/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/153/offset | integer | 1011064 |
| 1633 | ./parsed/ops/153/opcode | string | mov dword [eax], edx |
| 1633 | ./parsed/ops/153/refptr | boolean | true |
| 1633 | ./parsed/ops/153/reloc | boolean | false |
| 1633 | ./parsed/ops/153/size | integer | 2 |
| 1633 | ./parsed/ops/153/type | string | mov |
| 1633 | ./parsed/ops/153/type2_num | integer | 0 |
| 1633 | ./parsed/ops/153/type_num | integer | 9 |
| 1633 | ./parsed/ops/154 | object | 14 |
| 1633 | ./parsed/ops/154/bytes | string | 8b55e4 |
| 1633 | ./parsed/ops/154/disasm | string | mov edx, dword [var_20h] |
| 1633 | ./parsed/ops/154/esil | string | 0x1c,ebp,-,[4],edx,= |
| 1633 | ./parsed/ops/154/family | string | cpu |
| 1633 | ./parsed/ops/154/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/154/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/154/offset | integer | 1011066 |
| 1633 | ./parsed/ops/154/opcode | string | mov edx, dword [ebp-0x1c] |
| 1633 | ./parsed/ops/154/refptr | boolean | true |
| 1633 | ./parsed/ops/154/reloc | boolean | false |
| 1633 | ./parsed/ops/154/size | integer | 3 |
| 1633 | ./parsed/ops/154/type | string | mov |
| 1633 | ./parsed/ops/154/type2_num | integer | 0 |
| 1633 | ./parsed/ops/154/type_num | integer | 9 |
| 1633 | ./parsed/ops/155 | object | 14 |
| 1633 | ./parsed/ops/155/bytes | string | 895004 |
| 1633 | ./parsed/ops/155/disasm | string | mov dword [eax+0x04], edx |
| 1633 | ./parsed/ops/155/esil | string | edx,0x4,eax,+,=[4] |
| 1633 | ./parsed/ops/155/family | string | cpu |
| 1633 | ./parsed/ops/155/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/155/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/155/offset | integer | 1011069 |
| 1633 | ./parsed/ops/155/opcode | string | mov dword [eax+0x04], edx |
| 1633 | ./parsed/ops/155/refptr | boolean | true |
| 1633 | ./parsed/ops/155/reloc | boolean | false |
| 1633 | ./parsed/ops/155/size | integer | 3 |
| 1633 | ./parsed/ops/155/type | string | mov |
| 1633 | ./parsed/ops/155/type2_num | integer | 0 |
| 1633 | ./parsed/ops/155/type_num | integer | 9 |
| 1633 | ./parsed/ops/156 | object | 15 |
| 1633 | ./parsed/ops/156/bytes | string | 8b4dd0 |
| 1633 | ./parsed/ops/156/disasm | string | mov ecx, dword [var_34h] |
| 1633 | ./parsed/ops/156/esil | string | 0x30,ebp,-,[4],ecx,= |
| 1633 | ./parsed/ops/156/family | string | cpu |
| 1633 | ./parsed/ops/156/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/156/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/156/offset | integer | 1011072 |
| 1633 | ./parsed/ops/156/opcode | string | mov ecx, dword [ebp-0x30] |
| 1633 | ./parsed/ops/156/refptr | boolean | true |
| 1633 | ./parsed/ops/156/reloc | boolean | false |
| 1633 | ./parsed/ops/156/size | integer | 3 |
| 1633 | ./parsed/ops/156/type | string | mov |
| 1633 | ./parsed/ops/156/type2_num | integer | 0 |
| 1633 | ./parsed/ops/156/type_num | integer | 9 |
| 1633 | ./parsed/ops/156/xrefs_to | array | 3 |
| 1633 | ./parsed/ops/156/xrefs_to/0 | object | 2 |
| 1633 | ./parsed/ops/156/xrefs_to/0/addr | integer | 1010786 |
| 1633 | ./parsed/ops/156/xrefs_to/0/type | string | CODE |
| 1633 | ./parsed/ops/156/xrefs_to/1 | object | 2 |
| 1633 | ./parsed/ops/156/xrefs_to/1/addr | integer | 1010819 |
| 1633 | ./parsed/ops/156/xrefs_to/1/type | string | CODE |
| 1633 | ./parsed/ops/156/xrefs_to/2 | object | 2 |
| 1633 | ./parsed/ops/156/xrefs_to/2/addr | integer | 1010898 |
| 1633 | ./parsed/ops/156/xrefs_to/2/type | string | CODE |
| 1633 | ./parsed/ops/157 | object | 14 |
| 1633 | ./parsed/ops/157/bytes | string | 894df8 |
| 1633 | ./parsed/ops/157/disasm | string | mov dword [var_ch], ecx |
| 1633 | ./parsed/ops/157/esil | string | ecx,0x8,ebp,-,=[4] |
| 1633 | ./parsed/ops/157/family | string | cpu |
| 1633 | ./parsed/ops/157/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/157/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/157/offset | integer | 1011075 |
| 1633 | ./parsed/ops/157/opcode | string | mov dword [ebp-0x08], ecx |
| 1633 | ./parsed/ops/157/refptr | boolean | true |
| 1633 | ./parsed/ops/157/reloc | boolean | false |
| 1633 | ./parsed/ops/157/size | integer | 3 |
| 1633 | ./parsed/ops/157/type | string | mov |
| 1633 | ./parsed/ops/157/type2_num | integer | 0 |
| 1633 | ./parsed/ops/157/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/158 | object | 14 |
| 1633 | ./parsed/ops/158/bytes | string | 897dfc |
| 1633 | ./parsed/ops/158/disasm | string | mov dword [var_8h], edi |
| 1633 | ./parsed/ops/158/esil | string | edi,0x4,ebp,-,=[4] |
| 1633 | ./parsed/ops/158/family | string | cpu |
| 1633 | ./parsed/ops/158/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/158/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/158/offset | integer | 1011078 |
| 1633 | ./parsed/ops/158/opcode | string | mov dword [ebp-0x04], edi |
| 1633 | ./parsed/ops/158/refptr | boolean | true |
| 1633 | ./parsed/ops/158/reloc | boolean | false |
| 1633 | ./parsed/ops/158/size | integer | 3 |
| 1633 | ./parsed/ops/158/type | string | mov |
| 1633 | ./parsed/ops/158/type2_num | integer | 0 |
| 1633 | ./parsed/ops/158/type_num | integer | 268435465 |
| 1633 | ./parsed/ops/159 | object | 14 |
| 1633 | ./parsed/ops/159/bytes | string | 8b75d8 |
| 1633 | ./parsed/ops/159/disasm | string | mov esi, dword [var_2ch] |
| 1633 | ./parsed/ops/159/esil | string | 0x28,ebp,-,[4],esi,= |
| 1633 | ./parsed/ops/159/family | string | cpu |
| 1633 | ./parsed/ops/159/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/159/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/159/offset | integer | 1011081 |
| 1633 | ./parsed/ops/159/opcode | string | mov esi, dword [ebp-0x28] |
| 1633 | ./parsed/ops/159/refptr | boolean | true |
| 1633 | ./parsed/ops/159/reloc | boolean | false |
| 1633 | ./parsed/ops/159/size | integer | 3 |
| 1633 | ./parsed/ops/159/type | string | mov |
| 1633 | ./parsed/ops/159/type2_num | integer | 0 |
| 1633 | ./parsed/ops/159/type_num | integer | 9 |
| 1633 | ./parsed/ops/160 | object | 14 |
| 1633 | ./parsed/ops/160/bytes | string | 8b7ddc |
| 1633 | ./parsed/ops/160/disasm | string | mov edi, dword [var_28h] |
| 1633 | ./parsed/ops/160/esil | string | 0x24,ebp,-,[4],edi,= |
| 1633 | ./parsed/ops/160/family | string | cpu |
| 1633 | ./parsed/ops/160/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/160/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/160/offset | integer | 1011084 |
| 1633 | ./parsed/ops/160/opcode | string | mov edi, dword [ebp-0x24] |
| 1633 | ./parsed/ops/160/refptr | boolean | true |
| 1633 | ./parsed/ops/160/reloc | boolean | false |
| 1633 | ./parsed/ops/160/size | integer | 3 |
| 1633 | ./parsed/ops/160/type | string | mov |
| 1633 | ./parsed/ops/160/type2_num | integer | 0 |
| 1633 | ./parsed/ops/160/type_num | integer | 9 |
| 1633 | ./parsed/ops/161 | object | 14 |
| 1633 | ./parsed/ops/161/bytes | string | 89f0 |
| 1633 | ./parsed/ops/161/disasm | string | mov eax, esi |
| 1633 | ./parsed/ops/161/esil | string | esi,eax,= |
| 1633 | ./parsed/ops/161/family | string | cpu |
| 1633 | ./parsed/ops/161/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/161/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/161/offset | integer | 1011087 |
| 1633 | ./parsed/ops/161/opcode | string | mov eax, esi |
| 1633 | ./parsed/ops/161/refptr | boolean | false |
| 1633 | ./parsed/ops/161/reloc | boolean | false |
| 1633 | ./parsed/ops/161/size | integer | 2 |
| 1633 | ./parsed/ops/161/type | string | mov |
| 1633 | ./parsed/ops/161/type2_num | integer | 0 |
| 1633 | ./parsed/ops/161/type_num | integer | 9 |
| 1633 | ./parsed/ops/162 | object | 14 |
| 1633 | ./parsed/ops/162/bytes | string | 89fa |
| 1633 | ./parsed/ops/162/disasm | string | mov edx, edi |
| 1633 | ./parsed/ops/162/esil | string | edi,edx,= |
| 1633 | ./parsed/ops/162/family | string | cpu |
| 1633 | ./parsed/ops/162/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/162/fcn_last | integer | 1011097 |
| 1633 | ./parsed/ops/162/offset | integer | 1011089 |
| 1633 | ./parsed/ops/162/opcode | string | mov edx, edi |
| 1633 | ./parsed/ops/162/refptr | boolean | false |
| 1633 | ./parsed/ops/162/reloc | boolean | false |
| 1633 | ./parsed/ops/162/size | integer | 2 |
| 1633 | ./parsed/ops/162/type | string | mov |
| 1633 | ./parsed/ops/162/type2_num | integer | 0 |
| 1633 | ./parsed/ops/162/type_num | integer | 9 |
| 1633 | ./parsed/ops/163 | object | 14 |
| 1633 | ./parsed/ops/163/bytes | string | 8d65ac |
| 1633 | ./parsed/ops/163/disasm | string | lea esp, dword [var_58h] |
| 1633 | ./parsed/ops/163/esil | string | 0x54,ebp,-,esp,= |
| 1633 | ./parsed/ops/163/family | string | cpu |
| 1633 | ./parsed/ops/163/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/163/fcn_last | integer | 1011096 |
| 1633 | ./parsed/ops/163/offset | integer | 1011091 |
| 1633 | ./parsed/ops/163/opcode | string | lea esp, dword [ebp-0x54] |
| 1633 | ./parsed/ops/163/refptr | boolean | true |
| 1633 | ./parsed/ops/163/reloc | boolean | false |
| 1633 | ./parsed/ops/163/size | integer | 3 |
| 1633 | ./parsed/ops/163/type | string | lea |
| 1633 | ./parsed/ops/163/type2_num | integer | 0 |
| 1633 | ./parsed/ops/163/type_num | integer | 33 |
| 1633 | ./parsed/ops/164 | object | 14 |
| 1633 | ./parsed/ops/164/bytes | string | 5b |
| 1633 | ./parsed/ops/164/disasm | string | pop ebx |
| 1633 | ./parsed/ops/164/esil | string | esp,[4],4,esp,+=,ebx,= |
| 1633 | ./parsed/ops/164/family | string | cpu |
| 1633 | ./parsed/ops/164/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/164/fcn_last | integer | 1011098 |
| 1633 | ./parsed/ops/164/offset | integer | 1011094 |
| 1633 | ./parsed/ops/164/opcode | string | pop ebx |
| 1633 | ./parsed/ops/164/refptr | boolean | false |
| 1633 | ./parsed/ops/164/reloc | boolean | false |
| 1633 | ./parsed/ops/164/size | integer | 1 |
| 1633 | ./parsed/ops/164/type | string | pop |
| 1633 | ./parsed/ops/164/type2_num | integer | 0 |
| 1633 | ./parsed/ops/164/type_num | integer | 14 |
| 1633 | ./parsed/ops/165 | object | 14 |
| 1633 | ./parsed/ops/165/bytes | string | 5e |
| 1633 | ./parsed/ops/165/disasm | string | pop esi |
| 1633 | ./parsed/ops/165/esil | string | esp,[4],4,esp,+=,esi,= |
| 1633 | ./parsed/ops/165/family | string | cpu |
| 1633 | ./parsed/ops/165/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/165/fcn_last | integer | 1011098 |
| 1633 | ./parsed/ops/165/offset | integer | 1011095 |
| 1633 | ./parsed/ops/165/opcode | string | pop esi |
| 1633 | ./parsed/ops/165/refptr | boolean | false |
| 1633 | ./parsed/ops/165/reloc | boolean | false |
| 1633 | ./parsed/ops/165/size | integer | 1 |
| 1633 | ./parsed/ops/165/type | string | pop |
| 1633 | ./parsed/ops/165/type2_num | integer | 0 |
| 1633 | ./parsed/ops/165/type_num | integer | 14 |
| 1633 | ./parsed/ops/166 | object | 14 |
| 1633 | ./parsed/ops/166/bytes | string | 5f |
| 1633 | ./parsed/ops/166/disasm | string | pop edi |
| 1633 | ./parsed/ops/166/esil | string | esp,[4],4,esp,+=,edi,= |
| 1633 | ./parsed/ops/166/family | string | cpu |
| 1633 | ./parsed/ops/166/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/166/fcn_last | integer | 1011098 |
| 1633 | ./parsed/ops/166/offset | integer | 1011096 |
| 1633 | ./parsed/ops/166/opcode | string | pop edi |
| 1633 | ./parsed/ops/166/refptr | boolean | false |
| 1633 | ./parsed/ops/166/reloc | boolean | false |
| 1633 | ./parsed/ops/166/size | integer | 1 |
| 1633 | ./parsed/ops/166/type | string | pop |
| 1633 | ./parsed/ops/166/type2_num | integer | 0 |
| 1633 | ./parsed/ops/166/type_num | integer | 14 |
| 1633 | ./parsed/ops/167 | object | 14 |
| 1633 | ./parsed/ops/167/bytes | string | c9 |
| 1633 | ./parsed/ops/167/disasm | string | leave |
| 1633 | ./parsed/ops/167/esil | string | ebp,esp,=,esp,[4],ebp,=,4,esp,+= |
| 1633 | ./parsed/ops/167/family | string | cpu |
| 1633 | ./parsed/ops/167/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/167/fcn_last | integer | 1011098 |
| 1633 | ./parsed/ops/167/offset | integer | 1011097 |
| 1633 | ./parsed/ops/167/opcode | string | leave |
| 1633 | ./parsed/ops/167/refptr | boolean | false |
| 1633 | ./parsed/ops/167/reloc | boolean | false |
| 1633 | ./parsed/ops/167/size | integer | 1 |
| 1633 | ./parsed/ops/167/type | string | pop |
| 1633 | ./parsed/ops/167/type2_num | integer | 0 |
| 1633 | ./parsed/ops/167/type_num | integer | 14 |
| 1633 | ./parsed/ops/168 | object | 14 |
| 1633 | ./parsed/ops/168/bytes | string | c3 |
| 1633 | ./parsed/ops/168/disasm | string | ret |
| 1633 | ./parsed/ops/168/esil | string | esp,[4],eip,=,4,esp,+= |
| 1633 | ./parsed/ops/168/family | string | cpu |
| 1633 | ./parsed/ops/168/fcn_addr | integer | 1010640 |
| 1633 | ./parsed/ops/168/fcn_last | integer | 1011098 |
| 1633 | ./parsed/ops/168/offset | integer | 1011098 |
| 1633 | ./parsed/ops/168/opcode | string | ret |
| 1633 | ./parsed/ops/168/refptr | boolean | false |
| 1633 | ./parsed/ops/168/reloc | boolean | false |
| 1633 | ./parsed/ops/168/size | integer | 1 |
| 1633 | ./parsed/ops/168/type | string | ret |
| 1633 | ./parsed/ops/168/type2_num | integer | 0 |
| 1633 | ./parsed/ops/168/type_num | integer | 5 |
| 1633 | ./parsed/size | integer | 455 |
| 1634 | ./argv | array | 17 |
| 1634 | ./argv/0 | string | /home/runner/work/_temp/rizin/bin/rizin |
| 1634 | ./argv/1 | string | -q |
| 1634 | ./argv/2 | string | -c |
| 1634 | ./argv/3 | string | af @ 0xf68e4 |
| 1634 | ./argv/4 | string | -c |
| 1634 | ./argv/5 | string | pdfj @ 0xf68e4 |
| 1634 | ./argv/6 | string | -c |
| 1634 | ./argv/7 | string | af @ 0xf6bd0 |
| 1634 | ./argv/8 | string | -c |
| 1634 | ./argv/9 | string | pdfj @ 0xf6bd0 |
| 1634 | ./argv/10 | string | -c |
| 1634 | ./argv/11 | string | af @ 0xf6ea0 |
| 1634 | ./argv/12 | string | -c |
| 1634 | ./argv/13 | string | pdfj @ 0xf6ea0 |
| 1634 | ./argv/14 | string | -c |
| 1634 | ./argv/15 | string | q |
| 1634 | ./argv/16 | string | /home/runner/work/ags2_decomp/ags2_decomp/work/decompiler-inputs/normalized/2.31.246/acdos.coff |
| 1634 | ./parsed | object | 4 |
| 1634 | ./parsed/addr | integer | 1011360 |
| 1634 | ./parsed/name | string | fcn.000f6ea0 |
| 1634 | ./parsed/ops | array | 111 |
| 1634 | ./parsed/ops/0 | object | 15 |
| 1634 | ./parsed/ops/0/bytes | string | 55 |
| 1634 | ./parsed/ops/0/disasm | string | push ebp |
| 1634 | ./parsed/ops/0/esil | string | ebp,4,esp,-,=[4],4,esp,-= |
| 1634 | ./parsed/ops/0/family | string | cpu |
| 1634 | ./parsed/ops/0/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/0/fcn_last | integer | 1011638 |
| 1634 | ./parsed/ops/0/flags | array | 1 |
| 1634 | ./parsed/ops/0/flags/0 | string | fcn.000f6ea0 |
| 1634 | ./parsed/ops/0/offset | integer | 1011360 |
| 1634 | ./parsed/ops/0/opcode | string | push ebp |
| 1634 | ./parsed/ops/0/refptr | boolean | false |
| 1634 | ./parsed/ops/0/reloc | boolean | false |
| 1634 | ./parsed/ops/0/size | integer | 1 |
| 1634 | ./parsed/ops/0/type | string | rpush |
| 1634 | ./parsed/ops/0/type2_num | integer | 0 |
| 1634 | ./parsed/ops/0/type_num | integer | 268435468 |
| 1634 | ./parsed/ops/1 | object | 14 |
| 1634 | ./parsed/ops/1/bytes | string | 89e5 |
| 1634 | ./parsed/ops/1/disasm | string | mov ebp, esp |
| 1634 | ./parsed/ops/1/esil | string | esp,ebp,= |
| 1634 | ./parsed/ops/1/family | string | cpu |
| 1634 | ./parsed/ops/1/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/1/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/1/offset | integer | 1011361 |
| 1634 | ./parsed/ops/1/opcode | string | mov ebp, esp |
| 1634 | ./parsed/ops/1/refptr | boolean | false |
| 1634 | ./parsed/ops/1/reloc | boolean | false |
| 1634 | ./parsed/ops/1/size | integer | 2 |
| 1634 | ./parsed/ops/1/type | string | mov |
| 1634 | ./parsed/ops/1/type2_num | integer | 0 |
| 1634 | ./parsed/ops/1/type_num | integer | 9 |
| 1634 | ./parsed/ops/2 | object | 15 |
| 1634 | ./parsed/ops/2/bytes | string | 83ec38 |
| 1634 | ./parsed/ops/2/disasm | string | sub esp, 0x38 |
| 1634 | ./parsed/ops/2/esil | string | 56,esp,-=,56,0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:= |
| 1634 | ./parsed/ops/2/family | string | cpu |
| 1634 | ./parsed/ops/2/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/2/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/2/offset | integer | 1011363 |
| 1634 | ./parsed/ops/2/opcode | string | sub esp, 0x38 |
| 1634 | ./parsed/ops/2/refptr | boolean | false |
| 1634 | ./parsed/ops/2/reloc | boolean | false |
| 1634 | ./parsed/ops/2/size | integer | 3 |
| 1634 | ./parsed/ops/2/type | string | sub |
| 1634 | ./parsed/ops/2/type2_num | integer | 0 |
| 1634 | ./parsed/ops/2/type_num | integer | 18 |
| 1634 | ./parsed/ops/2/val | integer | 56 |
| 1634 | ./parsed/ops/3 | object | 14 |
| 1634 | ./parsed/ops/3/bytes | string | 57 |
| 1634 | ./parsed/ops/3/disasm | string | push edi |
| 1634 | ./parsed/ops/3/esil | string | edi,4,esp,-,=[4],4,esp,-= |
| 1634 | ./parsed/ops/3/family | string | cpu |
| 1634 | ./parsed/ops/3/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/3/fcn_last | integer | 1011638 |
| 1634 | ./parsed/ops/3/offset | integer | 1011366 |
| 1634 | ./parsed/ops/3/opcode | string | push edi |
| 1634 | ./parsed/ops/3/refptr | boolean | false |
| 1634 | ./parsed/ops/3/reloc | boolean | false |
| 1634 | ./parsed/ops/3/size | integer | 1 |
| 1634 | ./parsed/ops/3/type | string | rpush |
| 1634 | ./parsed/ops/3/type2_num | integer | 0 |
| 1634 | ./parsed/ops/3/type_num | integer | 268435468 |
| 1634 | ./parsed/ops/4 | object | 14 |
| 1634 | ./parsed/ops/4/bytes | string | 56 |
| 1634 | ./parsed/ops/4/disasm | string | push esi |
| 1634 | ./parsed/ops/4/esil | string | esi,4,esp,-,=[4],4,esp,-= |
| 1634 | ./parsed/ops/4/family | string | cpu |
| 1634 | ./parsed/ops/4/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/4/fcn_last | integer | 1011638 |
| 1634 | ./parsed/ops/4/offset | integer | 1011367 |
| 1634 | ./parsed/ops/4/opcode | string | push esi |
| 1634 | ./parsed/ops/4/refptr | boolean | false |
| 1634 | ./parsed/ops/4/reloc | boolean | false |
| 1634 | ./parsed/ops/4/size | integer | 1 |
| 1634 | ./parsed/ops/4/type | string | rpush |
| 1634 | ./parsed/ops/4/type2_num | integer | 0 |
| 1634 | ./parsed/ops/4/type_num | integer | 268435468 |
| 1634 | ./parsed/ops/5 | object | 14 |
| 1634 | ./parsed/ops/5/bytes | string | 53 |
| 1634 | ./parsed/ops/5/disasm | string | push ebx |
| 1634 | ./parsed/ops/5/esil | string | ebx,4,esp,-,=[4],4,esp,-= |
| 1634 | ./parsed/ops/5/family | string | cpu |
| 1634 | ./parsed/ops/5/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/5/fcn_last | integer | 1011638 |
| 1634 | ./parsed/ops/5/offset | integer | 1011368 |
| 1634 | ./parsed/ops/5/opcode | string | push ebx |
| 1634 | ./parsed/ops/5/refptr | boolean | false |
| 1634 | ./parsed/ops/5/reloc | boolean | false |
| 1634 | ./parsed/ops/5/size | integer | 1 |
| 1634 | ./parsed/ops/5/type | string | rpush |
| 1634 | ./parsed/ops/5/type2_num | integer | 0 |
| 1634 | ./parsed/ops/5/type_num | integer | 268435468 |
| 1634 | ./parsed/ops/6 | object | 14 |
| 1634 | ./parsed/ops/6/bytes | string | 8b4508 |
| 1634 | ./parsed/ops/6/disasm | string | mov eax, dword [arg_4h] |
| 1634 | ./parsed/ops/6/esil | string | 0x8,ebp,+,[4],eax,= |
| 1634 | ./parsed/ops/6/family | string | cpu |
| 1634 | ./parsed/ops/6/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/6/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/6/offset | integer | 1011369 |
| 1634 | ./parsed/ops/6/opcode | string | mov eax, dword [ebp+0x08] |
| 1634 | ./parsed/ops/6/refptr | boolean | true |
| 1634 | ./parsed/ops/6/reloc | boolean | false |
| 1634 | ./parsed/ops/6/size | integer | 3 |
| 1634 | ./parsed/ops/6/type | string | mov |
| 1634 | ./parsed/ops/6/type2_num | integer | 0 |
| 1634 | ./parsed/ops/6/type_num | integer | 9 |
| 1634 | ./parsed/ops/7 | object | 14 |
| 1634 | ./parsed/ops/7/bytes | string | 8945f0 |
| 1634 | ./parsed/ops/7/disasm | string | mov dword [var_14h], eax |
| 1634 | ./parsed/ops/7/esil | string | eax,0x10,ebp,-,=[4] |
| 1634 | ./parsed/ops/7/family | string | cpu |
| 1634 | ./parsed/ops/7/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/7/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/7/offset | integer | 1011372 |
| 1634 | ./parsed/ops/7/opcode | string | mov dword [ebp-0x10], eax |
| 1634 | ./parsed/ops/7/refptr | boolean | true |
| 1634 | ./parsed/ops/7/reloc | boolean | false |
| 1634 | ./parsed/ops/7/size | integer | 3 |
| 1634 | ./parsed/ops/7/type | string | mov |
| 1634 | ./parsed/ops/7/type2_num | integer | 0 |
| 1634 | ./parsed/ops/7/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/8 | object | 14 |
| 1634 | ./parsed/ops/8/bytes | string | 8b450c |
| 1634 | ./parsed/ops/8/disasm | string | mov eax, dword [arg_8h] |
| 1634 | ./parsed/ops/8/esil | string | 0xc,ebp,+,[4],eax,= |
| 1634 | ./parsed/ops/8/family | string | cpu |
| 1634 | ./parsed/ops/8/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/8/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/8/offset | integer | 1011375 |
| 1634 | ./parsed/ops/8/opcode | string | mov eax, dword [ebp+0x0c] |
| 1634 | ./parsed/ops/8/refptr | boolean | true |
| 1634 | ./parsed/ops/8/reloc | boolean | false |
| 1634 | ./parsed/ops/8/size | integer | 3 |
| 1634 | ./parsed/ops/8/type | string | mov |
| 1634 | ./parsed/ops/8/type2_num | integer | 0 |
| 1634 | ./parsed/ops/8/type_num | integer | 9 |
| 1634 | ./parsed/ops/9 | object | 14 |
| 1634 | ./parsed/ops/9/bytes | string | 8945f4 |
| 1634 | ./parsed/ops/9/disasm | string | mov dword [var_10h], eax |
| 1634 | ./parsed/ops/9/esil | string | eax,0xc,ebp,-,=[4] |
| 1634 | ./parsed/ops/9/family | string | cpu |
| 1634 | ./parsed/ops/9/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/9/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/9/offset | integer | 1011378 |
| 1634 | ./parsed/ops/9/opcode | string | mov dword [ebp-0x0c], eax |
| 1634 | ./parsed/ops/9/refptr | boolean | true |
| 1634 | ./parsed/ops/9/reloc | boolean | false |
| 1634 | ./parsed/ops/9/size | integer | 3 |
| 1634 | ./parsed/ops/9/type | string | mov |
| 1634 | ./parsed/ops/9/type2_num | integer | 0 |
| 1634 | ./parsed/ops/9/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/10 | object | 14 |
| 1634 | ./parsed/ops/10/bytes | string | 8b5510 |
| 1634 | ./parsed/ops/10/disasm | string | mov edx, dword [arg_ch] |
| 1634 | ./parsed/ops/10/esil | string | 0x10,ebp,+,[4],edx,= |
| 1634 | ./parsed/ops/10/family | string | cpu |
| 1634 | ./parsed/ops/10/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/10/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/10/offset | integer | 1011381 |
| 1634 | ./parsed/ops/10/opcode | string | mov edx, dword [ebp+0x10] |
| 1634 | ./parsed/ops/10/refptr | boolean | true |
| 1634 | ./parsed/ops/10/reloc | boolean | false |
| 1634 | ./parsed/ops/10/size | integer | 3 |
| 1634 | ./parsed/ops/10/type | string | mov |
| 1634 | ./parsed/ops/10/type2_num | integer | 0 |
| 1634 | ./parsed/ops/10/type_num | integer | 9 |
| 1634 | ./parsed/ops/11 | object | 14 |
| 1634 | ./parsed/ops/11/bytes | string | 8955e8 |
| 1634 | ./parsed/ops/11/disasm | string | mov dword [var_1ch], edx |
| 1634 | ./parsed/ops/11/esil | string | edx,0x18,ebp,-,=[4] |
| 1634 | ./parsed/ops/11/family | string | cpu |
| 1634 | ./parsed/ops/11/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/11/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/11/offset | integer | 1011384 |
| 1634 | ./parsed/ops/11/opcode | string | mov dword [ebp-0x18], edx |
| 1634 | ./parsed/ops/11/refptr | boolean | true |
| 1634 | ./parsed/ops/11/reloc | boolean | false |
| 1634 | ./parsed/ops/11/size | integer | 3 |
| 1634 | ./parsed/ops/11/type | string | mov |
| 1634 | ./parsed/ops/11/type2_num | integer | 0 |
| 1634 | ./parsed/ops/11/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/12 | object | 14 |
| 1634 | ./parsed/ops/12/bytes | string | 8b5514 |
| 1634 | ./parsed/ops/12/disasm | string | mov edx, dword [arg_10h] |
| 1634 | ./parsed/ops/12/esil | string | 0x14,ebp,+,[4],edx,= |
| 1634 | ./parsed/ops/12/family | string | cpu |
| 1634 | ./parsed/ops/12/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/12/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/12/offset | integer | 1011387 |
| 1634 | ./parsed/ops/12/opcode | string | mov edx, dword [ebp+0x14] |
| 1634 | ./parsed/ops/12/refptr | boolean | true |
| 1634 | ./parsed/ops/12/reloc | boolean | false |
| 1634 | ./parsed/ops/12/size | integer | 3 |
| 1634 | ./parsed/ops/12/type | string | mov |
| 1634 | ./parsed/ops/12/type2_num | integer | 0 |
| 1634 | ./parsed/ops/12/type_num | integer | 9 |
| 1634 | ./parsed/ops/13 | object | 14 |
| 1634 | ./parsed/ops/13/bytes | string | 8955ec |
| 1634 | ./parsed/ops/13/disasm | string | mov dword [var_18h], edx |
| 1634 | ./parsed/ops/13/esil | string | edx,0x14,ebp,-,=[4] |
| 1634 | ./parsed/ops/13/family | string | cpu |
| 1634 | ./parsed/ops/13/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/13/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/13/offset | integer | 1011390 |
| 1634 | ./parsed/ops/13/opcode | string | mov dword [ebp-0x14], edx |
| 1634 | ./parsed/ops/13/refptr | boolean | true |
| 1634 | ./parsed/ops/13/reloc | boolean | false |
| 1634 | ./parsed/ops/13/size | integer | 3 |
| 1634 | ./parsed/ops/13/type | string | mov |
| 1634 | ./parsed/ops/13/type2_num | integer | 0 |
| 1634 | ./parsed/ops/13/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/14 | object | 14 |
| 1634 | ./parsed/ops/14/bytes | string | 8b5de8 |
| 1634 | ./parsed/ops/14/disasm | string | mov ebx, dword [var_1ch] |
| 1634 | ./parsed/ops/14/esil | string | 0x18,ebp,-,[4],ebx,= |
| 1634 | ./parsed/ops/14/family | string | cpu |
| 1634 | ./parsed/ops/14/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/14/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/14/offset | integer | 1011393 |
| 1634 | ./parsed/ops/14/opcode | string | mov ebx, dword [ebp-0x18] |
| 1634 | ./parsed/ops/14/refptr | boolean | true |
| 1634 | ./parsed/ops/14/reloc | boolean | false |
| 1634 | ./parsed/ops/14/size | integer | 3 |
| 1634 | ./parsed/ops/14/type | string | mov |
| 1634 | ./parsed/ops/14/type2_num | integer | 0 |
| 1634 | ./parsed/ops/14/type_num | integer | 9 |
| 1634 | ./parsed/ops/15 | object | 14 |
| 1634 | ./parsed/ops/15/bytes | string | 8b7dec |
| 1634 | ./parsed/ops/15/disasm | string | mov edi, dword [var_18h] |
| 1634 | ./parsed/ops/15/esil | string | 0x14,ebp,-,[4],edi,= |
| 1634 | ./parsed/ops/15/family | string | cpu |
| 1634 | ./parsed/ops/15/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/15/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/15/offset | integer | 1011396 |
| 1634 | ./parsed/ops/15/opcode | string | mov edi, dword [ebp-0x14] |
| 1634 | ./parsed/ops/15/refptr | boolean | true |
| 1634 | ./parsed/ops/15/reloc | boolean | false |
| 1634 | ./parsed/ops/15/size | integer | 3 |
| 1634 | ./parsed/ops/15/type | string | mov |
| 1634 | ./parsed/ops/15/type2_num | integer | 0 |
| 1634 | ./parsed/ops/15/type_num | integer | 9 |
| 1634 | ./parsed/ops/16 | object | 14 |
| 1634 | ./parsed/ops/16/bytes | string | 8b4df0 |
| 1634 | ./parsed/ops/16/disasm | string | mov ecx, dword [var_14h] |
| 1634 | ./parsed/ops/16/esil | string | 0x10,ebp,-,[4],ecx,= |
| 1634 | ./parsed/ops/16/family | string | cpu |
| 1634 | ./parsed/ops/16/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/16/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/16/offset | integer | 1011399 |
| 1634 | ./parsed/ops/16/opcode | string | mov ecx, dword [ebp-0x10] |
| 1634 | ./parsed/ops/16/refptr | boolean | true |
| 1634 | ./parsed/ops/16/reloc | boolean | false |
| 1634 | ./parsed/ops/16/size | integer | 3 |
| 1634 | ./parsed/ops/16/type | string | mov |
| 1634 | ./parsed/ops/16/type2_num | integer | 0 |
| 1634 | ./parsed/ops/16/type_num | integer | 9 |
| 1634 | ./parsed/ops/17 | object | 14 |
| 1634 | ./parsed/ops/17/bytes | string | 894ddc |
| 1634 | ./parsed/ops/17/disasm | string | mov dword [var_28h], ecx |
| 1634 | ./parsed/ops/17/esil | string | ecx,0x24,ebp,-,=[4] |
| 1634 | ./parsed/ops/17/family | string | cpu |
| 1634 | ./parsed/ops/17/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/17/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/17/offset | integer | 1011402 |
| 1634 | ./parsed/ops/17/opcode | string | mov dword [ebp-0x24], ecx |
| 1634 | ./parsed/ops/17/refptr | boolean | true |
| 1634 | ./parsed/ops/17/reloc | boolean | false |
| 1634 | ./parsed/ops/17/size | integer | 3 |
| 1634 | ./parsed/ops/17/type | string | mov |
| 1634 | ./parsed/ops/17/type2_num | integer | 0 |
| 1634 | ./parsed/ops/17/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/18 | object | 14 |
| 1634 | ./parsed/ops/18/bytes | string | 8b45f4 |
| 1634 | ./parsed/ops/18/disasm | string | mov eax, dword [var_10h] |
| 1634 | ./parsed/ops/18/esil | string | 0xc,ebp,-,[4],eax,= |
| 1634 | ./parsed/ops/18/family | string | cpu |
| 1634 | ./parsed/ops/18/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/18/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/18/offset | integer | 1011405 |
| 1634 | ./parsed/ops/18/opcode | string | mov eax, dword [ebp-0x0c] |
| 1634 | ./parsed/ops/18/refptr | boolean | true |
| 1634 | ./parsed/ops/18/reloc | boolean | false |
| 1634 | ./parsed/ops/18/size | integer | 3 |
| 1634 | ./parsed/ops/18/type | string | mov |
| 1634 | ./parsed/ops/18/type2_num | integer | 0 |
| 1634 | ./parsed/ops/18/type_num | integer | 9 |
| 1634 | ./parsed/ops/19 | object | 14 |
| 1634 | ./parsed/ops/19/bytes | string | 8945c8 |
| 1634 | ./parsed/ops/19/disasm | string | mov dword [var_3ch], eax |
| 1634 | ./parsed/ops/19/esil | string | eax,0x38,ebp,-,=[4] |
| 1634 | ./parsed/ops/19/family | string | cpu |
| 1634 | ./parsed/ops/19/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/19/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/19/offset | integer | 1011408 |
| 1634 | ./parsed/ops/19/opcode | string | mov dword [ebp-0x38], eax |
| 1634 | ./parsed/ops/19/refptr | boolean | true |
| 1634 | ./parsed/ops/19/reloc | boolean | false |
| 1634 | ./parsed/ops/19/size | integer | 3 |
| 1634 | ./parsed/ops/19/type | string | mov |
| 1634 | ./parsed/ops/19/type2_num | integer | 0 |
| 1634 | ./parsed/ops/19/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/20 | object | 14 |
| 1634 | ./parsed/ops/20/bytes | string | 85ff |
| 1634 | ./parsed/ops/20/disasm | string | test edi, edi |
| 1634 | ./parsed/ops/20/esil | string | 0,edi,edi,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1634 | ./parsed/ops/20/family | string | cpu |
| 1634 | ./parsed/ops/20/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/20/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/20/offset | integer | 1011411 |
| 1634 | ./parsed/ops/20/opcode | string | test edi, edi |
| 1634 | ./parsed/ops/20/refptr | boolean | false |
| 1634 | ./parsed/ops/20/reloc | boolean | false |
| 1634 | ./parsed/ops/20/size | integer | 2 |
| 1634 | ./parsed/ops/20/type | string | acmp |
| 1634 | ./parsed/ops/20/type2_num | integer | 0 |
| 1634 | ./parsed/ops/20/type_num | integer | 16 |
| 1634 | ./parsed/ops/21 | object | 16 |
| 1634 | ./parsed/ops/21/bytes | string | 753d |
| 1634 | ./parsed/ops/21/disasm | string | jnz 0xf6f14 |
| 1634 | ./parsed/ops/21/esil | string | zf,!,?{,1011476,eip,=,} |
| 1634 | ./parsed/ops/21/fail | integer | 1011415 |
| 1634 | ./parsed/ops/21/family | string | cpu |
| 1634 | ./parsed/ops/21/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/21/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/21/jump | integer | 1011476 |
| 1634 | ./parsed/ops/21/offset | integer | 1011413 |
| 1634 | ./parsed/ops/21/opcode | string | jnz 0xf6f14 |
| 1634 | ./parsed/ops/21/refptr | boolean | false |
| 1634 | ./parsed/ops/21/reloc | boolean | false |
| 1634 | ./parsed/ops/21/size | integer | 2 |
| 1634 | ./parsed/ops/21/type | string | cjmp |
| 1634 | ./parsed/ops/21/type2_num | integer | 0 |
| 1634 | ./parsed/ops/21/type_num | integer | 2147483649 |
| 1634 | ./parsed/ops/22 | object | 14 |
| 1634 | ./parsed/ops/22/bytes | string | 39c3 |
| 1634 | ./parsed/ops/22/disasm | string | cmp ebx, eax |
| 1634 | ./parsed/ops/22/esil | string | eax,ebx,==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,eax,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1634 | ./parsed/ops/22/family | string | cpu |
| 1634 | ./parsed/ops/22/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/22/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/22/offset | integer | 1011415 |
| 1634 | ./parsed/ops/22/opcode | string | cmp ebx, eax |
| 1634 | ./parsed/ops/22/refptr | boolean | false |
| 1634 | ./parsed/ops/22/reloc | boolean | false |
| 1634 | ./parsed/ops/22/size | integer | 2 |
| 1634 | ./parsed/ops/22/type | string | cmp |
| 1634 | ./parsed/ops/22/type2_num | integer | 0 |
| 1634 | ./parsed/ops/22/type_num | integer | 15 |
| 1634 | ./parsed/ops/23 | object | 16 |
| 1634 | ./parsed/ops/23/bytes | string | 7611 |
| 1634 | ./parsed/ops/23/disasm | string | jbe 0xf6eec |
| 1634 | ./parsed/ops/23/esil | string | zf,cf,\|,?{,1011436,eip,=,} |
| 1634 | ./parsed/ops/23/fail | integer | 1011419 |
| 1634 | ./parsed/ops/23/family | string | cpu |
| 1634 | ./parsed/ops/23/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/23/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/23/jump | integer | 1011436 |
| 1634 | ./parsed/ops/23/offset | integer | 1011417 |
| 1634 | ./parsed/ops/23/opcode | string | jbe 0xf6eec |
| 1634 | ./parsed/ops/23/refptr | boolean | false |
| 1634 | ./parsed/ops/23/reloc | boolean | false |
| 1634 | ./parsed/ops/23/size | integer | 2 |
| 1634 | ./parsed/ops/23/type | string | cjmp |
| 1634 | ./parsed/ops/23/type2_num | integer | 0 |
| 1634 | ./parsed/ops/23/type_num | integer | 2147483649 |
| 1634 | ./parsed/ops/24 | object | 14 |
| 1634 | ./parsed/ops/24/bytes | string | 89c8 |
| 1634 | ./parsed/ops/24/disasm | string | mov eax, ecx |
| 1634 | ./parsed/ops/24/esil | string | ecx,eax,= |
| 1634 | ./parsed/ops/24/family | string | cpu |
| 1634 | ./parsed/ops/24/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/24/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/24/offset | integer | 1011419 |
| 1634 | ./parsed/ops/24/opcode | string | mov eax, ecx |
| 1634 | ./parsed/ops/24/refptr | boolean | false |
| 1634 | ./parsed/ops/24/reloc | boolean | false |
| 1634 | ./parsed/ops/24/size | integer | 2 |
| 1634 | ./parsed/ops/24/type | string | mov |
| 1634 | ./parsed/ops/24/type2_num | integer | 0 |
| 1634 | ./parsed/ops/24/type_num | integer | 9 |
| 1634 | ./parsed/ops/25 | object | 14 |
| 1634 | ./parsed/ops/25/bytes | string | 8b55c8 |
| 1634 | ./parsed/ops/25/disasm | string | mov edx, dword [var_3ch] |
| 1634 | ./parsed/ops/25/esil | string | 0x38,ebp,-,[4],edx,= |
| 1634 | ./parsed/ops/25/family | string | cpu |
| 1634 | ./parsed/ops/25/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/25/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/25/offset | integer | 1011421 |
| 1634 | ./parsed/ops/25/opcode | string | mov edx, dword [ebp-0x38] |
| 1634 | ./parsed/ops/25/refptr | boolean | true |
| 1634 | ./parsed/ops/25/reloc | boolean | false |
| 1634 | ./parsed/ops/25/size | integer | 3 |
| 1634 | ./parsed/ops/25/type | string | mov |
| 1634 | ./parsed/ops/25/type2_num | integer | 0 |
| 1634 | ./parsed/ops/25/type_num | integer | 9 |
| 1634 | ./parsed/ops/26 | object | 14 |
| 1634 | ./parsed/ops/26/bytes | string | f7f3 |
| 1634 | ./parsed/ops/26/disasm | string | div ebx |
| 1634 | ./parsed/ops/26/esil | string | ebx,32,edx,<<,eax,+,%,ebx,32,edx,<<,eax,+,/,eax,=,edx,= |
| 1634 | ./parsed/ops/26/family | string | cpu |
| 1634 | ./parsed/ops/26/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/26/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/26/offset | integer | 1011424 |
| 1634 | ./parsed/ops/26/opcode | string | div ebx |
| 1634 | ./parsed/ops/26/refptr | boolean | false |
| 1634 | ./parsed/ops/26/reloc | boolean | false |
| 1634 | ./parsed/ops/26/size | integer | 2 |
| 1634 | ./parsed/ops/26/type | string | div |
| 1634 | ./parsed/ops/26/type2_num | integer | 0 |
| 1634 | ./parsed/ops/26/type_num | integer | 21 |
| 1634 | ./parsed/ops/27 | object | 14 |
| 1634 | ./parsed/ops/27/bytes | string | 89c6 |
| 1634 | ./parsed/ops/27/disasm | string | mov esi, eax |
| 1634 | ./parsed/ops/27/esil | string | eax,esi,= |
| 1634 | ./parsed/ops/27/family | string | cpu |
| 1634 | ./parsed/ops/27/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/27/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/27/offset | integer | 1011426 |
| 1634 | ./parsed/ops/27/opcode | string | mov esi, eax |
| 1634 | ./parsed/ops/27/refptr | boolean | false |
| 1634 | ./parsed/ops/27/reloc | boolean | false |
| 1634 | ./parsed/ops/27/size | integer | 2 |
| 1634 | ./parsed/ops/27/type | string | mov |
| 1634 | ./parsed/ops/27/type2_num | integer | 0 |
| 1634 | ./parsed/ops/27/type_num | integer | 9 |
| 1634 | ./parsed/ops/28 | object | 16 |
| 1634 | ./parsed/ops/28/bytes | string | e9ba000000 |
| 1634 | ./parsed/ops/28/disasm | string | jmp 0xf6fa3 |
| 1634 | ./parsed/ops/28/esil | string | 0x1e6fa3,eip,= |
| 1634 | ./parsed/ops/28/family | string | cpu |
| 1634 | ./parsed/ops/28/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/28/fcn_last | integer | 1011634 |
| 1634 | ./parsed/ops/28/jump | integer | 1011619 |
| 1634 | ./parsed/ops/28/offset | integer | 1011428 |
| 1634 | ./parsed/ops/28/opcode | string | jmp 0xf6fa3 |
| 1634 | ./parsed/ops/28/refptr | boolean | false |
| 1634 | ./parsed/ops/28/reloc | boolean | false |
| 1634 | ./parsed/ops/28/size | integer | 5 |
| 1634 | ./parsed/ops/28/type | string | jmp |
| 1634 | ./parsed/ops/28/type2_num | integer | 0 |
| 1634 | ./parsed/ops/28/type_num | integer | 1 |
| 1634 | ./parsed/ops/28/xrefs_from | array | 1 |
| 1634 | ./parsed/ops/28/xrefs_from/0 | object | 2 |
| 1634 | ./parsed/ops/28/xrefs_from/0/addr | integer | 1011619 |
| 1634 | ./parsed/ops/28/xrefs_from/0/type | string | CODE |
| 1634 | ./parsed/ops/29 | object | 14 |
| 1634 | ./parsed/ops/29/bytes | string | 85db |
| 1634 | ./parsed/ops/29/disasm | string | test ebx, ebx |
| 1634 | ./parsed/ops/29/esil | string | 0,ebx,ebx,&,==,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1634 | ./parsed/ops/29/family | string | cpu |
| 1634 | ./parsed/ops/29/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/29/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/29/offset | integer | 1011436 |
| 1634 | ./parsed/ops/29/opcode | string | test ebx, ebx |
| 1634 | ./parsed/ops/29/refptr | boolean | false |
| 1634 | ./parsed/ops/29/reloc | boolean | false |
| 1634 | ./parsed/ops/29/size | integer | 2 |
| 1634 | ./parsed/ops/29/type | string | acmp |
| 1634 | ./parsed/ops/29/type2_num | integer | 0 |
| 1634 | ./parsed/ops/29/type_num | integer | 16 |
| 1634 | ./parsed/ops/30 | object | 16 |
| 1634 | ./parsed/ops/30/bytes | string | 750b |
| 1634 | ./parsed/ops/30/disasm | string | jnz 0xf6efb |
| 1634 | ./parsed/ops/30/esil | string | zf,!,?{,1011451,eip,=,} |
| 1634 | ./parsed/ops/30/fail | integer | 1011440 |
| 1634 | ./parsed/ops/30/family | string | cpu |
| 1634 | ./parsed/ops/30/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/30/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/30/jump | integer | 1011451 |
| 1634 | ./parsed/ops/30/offset | integer | 1011438 |
| 1634 | ./parsed/ops/30/opcode | string | jnz 0xf6efb |
| 1634 | ./parsed/ops/30/refptr | boolean | false |
| 1634 | ./parsed/ops/30/reloc | boolean | false |
| 1634 | ./parsed/ops/30/size | integer | 2 |
| 1634 | ./parsed/ops/30/type | string | cjmp |
| 1634 | ./parsed/ops/30/type2_num | integer | 0 |
| 1634 | ./parsed/ops/30/type_num | integer | 2147483649 |
| 1634 | ./parsed/ops/31 | object | 15 |
| 1634 | ./parsed/ops/31/bytes | string | b801000000 |
| 1634 | ./parsed/ops/31/disasm | string | mov eax, 0x01 |
| 1634 | ./parsed/ops/31/esil | string | 1,eax,= |
| 1634 | ./parsed/ops/31/family | string | cpu |
| 1634 | ./parsed/ops/31/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/31/fcn_last | integer | 1011634 |
| 1634 | ./parsed/ops/31/offset | integer | 1011440 |
| 1634 | ./parsed/ops/31/opcode | string | mov eax, 0x01 |
| 1634 | ./parsed/ops/31/refptr | boolean | false |
| 1634 | ./parsed/ops/31/reloc | boolean | false |
| 1634 | ./parsed/ops/31/size | integer | 5 |
| 1634 | ./parsed/ops/31/type | string | mov |
| 1634 | ./parsed/ops/31/type2_num | integer | 0 |
| 1634 | ./parsed/ops/31/type_num | integer | 9 |
| 1634 | ./parsed/ops/31/val | integer | 1 |
| 1634 | ./parsed/ops/32 | object | 14 |
| 1634 | ./parsed/ops/32/bytes | string | 31d2 |
| 1634 | ./parsed/ops/32/disasm | string | xor edx, edx |
| 1634 | ./parsed/ops/32/esil | string | edx,edx,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1634 | ./parsed/ops/32/family | string | cpu |
| 1634 | ./parsed/ops/32/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/32/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/32/offset | integer | 1011445 |
| 1634 | ./parsed/ops/32/opcode | string | xor edx, edx |
| 1634 | ./parsed/ops/32/refptr | boolean | false |
| 1634 | ./parsed/ops/32/reloc | boolean | false |
| 1634 | ./parsed/ops/32/size | integer | 2 |
| 1634 | ./parsed/ops/32/type | string | xor |
| 1634 | ./parsed/ops/32/type2_num | integer | 0 |
| 1634 | ./parsed/ops/32/type_num | integer | 28 |
| 1634 | ./parsed/ops/33 | object | 14 |
| 1634 | ./parsed/ops/33/bytes | string | f7f3 |
| 1634 | ./parsed/ops/33/disasm | string | div ebx |
| 1634 | ./parsed/ops/33/esil | string | ebx,32,edx,<<,eax,+,%,ebx,32,edx,<<,eax,+,/,eax,=,edx,= |
| 1634 | ./parsed/ops/33/family | string | cpu |
| 1634 | ./parsed/ops/33/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/33/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/33/offset | integer | 1011447 |
| 1634 | ./parsed/ops/33/opcode | string | div ebx |
| 1634 | ./parsed/ops/33/refptr | boolean | false |
| 1634 | ./parsed/ops/33/reloc | boolean | false |
| 1634 | ./parsed/ops/33/size | integer | 2 |
| 1634 | ./parsed/ops/33/type | string | div |
| 1634 | ./parsed/ops/33/type2_num | integer | 0 |
| 1634 | ./parsed/ops/33/type_num | integer | 21 |
| 1634 | ./parsed/ops/34 | object | 14 |
| 1634 | ./parsed/ops/34/bytes | string | 89c3 |
| 1634 | ./parsed/ops/34/disasm | string | mov ebx, eax |
| 1634 | ./parsed/ops/34/esil | string | eax,ebx,= |
| 1634 | ./parsed/ops/34/family | string | cpu |
| 1634 | ./parsed/ops/34/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/34/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/34/offset | integer | 1011449 |
| 1634 | ./parsed/ops/34/opcode | string | mov ebx, eax |
| 1634 | ./parsed/ops/34/refptr | boolean | false |
| 1634 | ./parsed/ops/34/reloc | boolean | false |
| 1634 | ./parsed/ops/34/size | integer | 2 |
| 1634 | ./parsed/ops/34/type | string | mov |
| 1634 | ./parsed/ops/34/type2_num | integer | 0 |
| 1634 | ./parsed/ops/34/type_num | integer | 9 |
| 1634 | ./parsed/ops/35 | object | 14 |
| 1634 | ./parsed/ops/35/bytes | string | 8b45c8 |
| 1634 | ./parsed/ops/35/disasm | string | mov eax, dword [var_3ch] |
| 1634 | ./parsed/ops/35/esil | string | 0x38,ebp,-,[4],eax,= |
| 1634 | ./parsed/ops/35/family | string | cpu |
| 1634 | ./parsed/ops/35/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/35/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/35/offset | integer | 1011451 |
| 1634 | ./parsed/ops/35/opcode | string | mov eax, dword [ebp-0x38] |
| 1634 | ./parsed/ops/35/refptr | boolean | true |
| 1634 | ./parsed/ops/35/reloc | boolean | false |
| 1634 | ./parsed/ops/35/size | integer | 3 |
| 1634 | ./parsed/ops/35/type | string | mov |
| 1634 | ./parsed/ops/35/type2_num | integer | 0 |
| 1634 | ./parsed/ops/35/type_num | integer | 9 |
| 1634 | ./parsed/ops/36 | object | 14 |
| 1634 | ./parsed/ops/36/bytes | string | 31d2 |
| 1634 | ./parsed/ops/36/disasm | string | xor edx, edx |
| 1634 | ./parsed/ops/36/esil | string | edx,edx,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1634 | ./parsed/ops/36/family | string | cpu |
| 1634 | ./parsed/ops/36/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/36/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/36/offset | integer | 1011454 |
| 1634 | ./parsed/ops/36/opcode | string | xor edx, edx |
| 1634 | ./parsed/ops/36/refptr | boolean | false |
| 1634 | ./parsed/ops/36/reloc | boolean | false |
| 1634 | ./parsed/ops/36/size | integer | 2 |
| 1634 | ./parsed/ops/36/type | string | xor |
| 1634 | ./parsed/ops/36/type2_num | integer | 0 |
| 1634 | ./parsed/ops/36/type_num | integer | 28 |
| 1634 | ./parsed/ops/37 | object | 14 |
| 1634 | ./parsed/ops/37/bytes | string | f7f3 |
| 1634 | ./parsed/ops/37/disasm | string | div ebx |
| 1634 | ./parsed/ops/37/esil | string | ebx,32,edx,<<,eax,+,%,ebx,32,edx,<<,eax,+,/,eax,=,edx,= |
| 1634 | ./parsed/ops/37/family | string | cpu |
| 1634 | ./parsed/ops/37/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/37/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/37/offset | integer | 1011456 |
| 1634 | ./parsed/ops/37/opcode | string | div ebx |
| 1634 | ./parsed/ops/37/refptr | boolean | false |
| 1634 | ./parsed/ops/37/reloc | boolean | false |
| 1634 | ./parsed/ops/37/size | integer | 2 |
| 1634 | ./parsed/ops/37/type | string | div |
| 1634 | ./parsed/ops/37/type2_num | integer | 0 |
| 1634 | ./parsed/ops/37/type_num | integer | 21 |
| 1634 | ./parsed/ops/38 | object | 14 |
| 1634 | ./parsed/ops/38/bytes | string | 89c7 |
| 1634 | ./parsed/ops/38/disasm | string | mov edi, eax |
| 1634 | ./parsed/ops/38/esil | string | eax,edi,= |
| 1634 | ./parsed/ops/38/family | string | cpu |
| 1634 | ./parsed/ops/38/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/38/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/38/offset | integer | 1011458 |
| 1634 | ./parsed/ops/38/opcode | string | mov edi, eax |
| 1634 | ./parsed/ops/38/refptr | boolean | false |
| 1634 | ./parsed/ops/38/reloc | boolean | false |
| 1634 | ./parsed/ops/38/size | integer | 2 |
| 1634 | ./parsed/ops/38/type | string | mov |
| 1634 | ./parsed/ops/38/type2_num | integer | 0 |
| 1634 | ./parsed/ops/38/type_num | integer | 9 |
| 1634 | ./parsed/ops/39 | object | 14 |
| 1634 | ./parsed/ops/39/bytes | string | 8955c8 |
| 1634 | ./parsed/ops/39/disasm | string | mov dword [var_3ch], edx |
| 1634 | ./parsed/ops/39/esil | string | edx,0x38,ebp,-,=[4] |
| 1634 | ./parsed/ops/39/family | string | cpu |
| 1634 | ./parsed/ops/39/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/39/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/39/offset | integer | 1011460 |
| 1634 | ./parsed/ops/39/opcode | string | mov dword [ebp-0x38], edx |
| 1634 | ./parsed/ops/39/refptr | boolean | true |
| 1634 | ./parsed/ops/39/reloc | boolean | false |
| 1634 | ./parsed/ops/39/size | integer | 3 |
| 1634 | ./parsed/ops/39/type | string | mov |
| 1634 | ./parsed/ops/39/type2_num | integer | 0 |
| 1634 | ./parsed/ops/39/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/40 | object | 14 |
| 1634 | ./parsed/ops/40/bytes | string | 8b45dc |
| 1634 | ./parsed/ops/40/disasm | string | mov eax, dword [var_28h] |
| 1634 | ./parsed/ops/40/esil | string | 0x24,ebp,-,[4],eax,= |
| 1634 | ./parsed/ops/40/family | string | cpu |
| 1634 | ./parsed/ops/40/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/40/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/40/offset | integer | 1011463 |
| 1634 | ./parsed/ops/40/opcode | string | mov eax, dword [ebp-0x24] |
| 1634 | ./parsed/ops/40/refptr | boolean | true |
| 1634 | ./parsed/ops/40/reloc | boolean | false |
| 1634 | ./parsed/ops/40/size | integer | 3 |
| 1634 | ./parsed/ops/40/type | string | mov |
| 1634 | ./parsed/ops/40/type2_num | integer | 0 |
| 1634 | ./parsed/ops/40/type_num | integer | 9 |
| 1634 | ./parsed/ops/41 | object | 14 |
| 1634 | ./parsed/ops/41/bytes | string | f7f3 |
| 1634 | ./parsed/ops/41/disasm | string | div ebx |
| 1634 | ./parsed/ops/41/esil | string | ebx,32,edx,<<,eax,+,%,ebx,32,edx,<<,eax,+,/,eax,=,edx,= |
| 1634 | ./parsed/ops/41/family | string | cpu |
| 1634 | ./parsed/ops/41/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/41/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/41/offset | integer | 1011466 |
| 1634 | ./parsed/ops/41/opcode | string | div ebx |
| 1634 | ./parsed/ops/41/refptr | boolean | false |
| 1634 | ./parsed/ops/41/reloc | boolean | false |
| 1634 | ./parsed/ops/41/size | integer | 2 |
| 1634 | ./parsed/ops/41/type | string | div |
| 1634 | ./parsed/ops/41/type2_num | integer | 0 |
| 1634 | ./parsed/ops/41/type_num | integer | 21 |
| 1634 | ./parsed/ops/42 | object | 14 |
| 1634 | ./parsed/ops/42/bytes | string | 89c6 |
| 1634 | ./parsed/ops/42/disasm | string | mov esi, eax |
| 1634 | ./parsed/ops/42/esil | string | eax,esi,= |
| 1634 | ./parsed/ops/42/family | string | cpu |
| 1634 | ./parsed/ops/42/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/42/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/42/offset | integer | 1011468 |
| 1634 | ./parsed/ops/42/opcode | string | mov esi, eax |
| 1634 | ./parsed/ops/42/refptr | boolean | false |
| 1634 | ./parsed/ops/42/reloc | boolean | false |
| 1634 | ./parsed/ops/42/size | integer | 2 |
| 1634 | ./parsed/ops/42/type | string | mov |
| 1634 | ./parsed/ops/42/type2_num | integer | 0 |
| 1634 | ./parsed/ops/42/type_num | integer | 9 |
| 1634 | ./parsed/ops/43 | object | 16 |
| 1634 | ./parsed/ops/43/bytes | string | e990000000 |
| 1634 | ./parsed/ops/43/disasm | string | jmp 0xf6fa3 |
| 1634 | ./parsed/ops/43/esil | string | 0x1e6fa3,eip,= |
| 1634 | ./parsed/ops/43/family | string | cpu |
| 1634 | ./parsed/ops/43/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/43/fcn_last | integer | 1011634 |
| 1634 | ./parsed/ops/43/jump | integer | 1011619 |
| 1634 | ./parsed/ops/43/offset | integer | 1011470 |
| 1634 | ./parsed/ops/43/opcode | string | jmp 0xf6fa3 |
| 1634 | ./parsed/ops/43/refptr | boolean | false |
| 1634 | ./parsed/ops/43/reloc | boolean | false |
| 1634 | ./parsed/ops/43/size | integer | 5 |
| 1634 | ./parsed/ops/43/type | string | jmp |
| 1634 | ./parsed/ops/43/type2_num | integer | 0 |
| 1634 | ./parsed/ops/43/type_num | integer | 1 |
| 1634 | ./parsed/ops/43/xrefs_from | array | 1 |
| 1634 | ./parsed/ops/43/xrefs_from/0 | object | 2 |
| 1634 | ./parsed/ops/43/xrefs_from/0/addr | integer | 1011619 |
| 1634 | ./parsed/ops/43/xrefs_from/0/type | string | CODE |
| 1634 | ./parsed/ops/44 | object | 14 |
| 1634 | ./parsed/ops/44/bytes | string | 397dc8 |
| 1634 | ./parsed/ops/44/disasm | string | cmp dword [var_3ch], edi |
| 1634 | ./parsed/ops/44/esil | string | edi,0x38,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,edi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1634 | ./parsed/ops/44/family | string | cpu |
| 1634 | ./parsed/ops/44/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/44/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/44/offset | integer | 1011476 |
| 1634 | ./parsed/ops/44/opcode | string | cmp dword [ebp-0x38], edi |
| 1634 | ./parsed/ops/44/refptr | boolean | true |
| 1634 | ./parsed/ops/44/reloc | boolean | false |
| 1634 | ./parsed/ops/44/size | integer | 3 |
| 1634 | ./parsed/ops/44/type | string | cmp |
| 1634 | ./parsed/ops/44/type2_num | integer | 0 |
| 1634 | ./parsed/ops/44/type_num | integer | 268435471 |
| 1634 | ./parsed/ops/45 | object | 16 |
| 1634 | ./parsed/ops/45/bytes | string | 730b |
| 1634 | ./parsed/ops/45/disasm | string | jnb 0xf6f24 |
| 1634 | ./parsed/ops/45/esil | string | cf,!,?{,1011492,eip,=,} |
| 1634 | ./parsed/ops/45/fail | integer | 1011481 |
| 1634 | ./parsed/ops/45/family | string | cpu |
| 1634 | ./parsed/ops/45/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/45/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/45/jump | integer | 1011492 |
| 1634 | ./parsed/ops/45/offset | integer | 1011479 |
| 1634 | ./parsed/ops/45/opcode | string | jnb 0xf6f24 |
| 1634 | ./parsed/ops/45/refptr | boolean | false |
| 1634 | ./parsed/ops/45/reloc | boolean | false |
| 1634 | ./parsed/ops/45/size | integer | 2 |
| 1634 | ./parsed/ops/45/type | string | cjmp |
| 1634 | ./parsed/ops/45/type2_num | integer | 0 |
| 1634 | ./parsed/ops/45/type_num | integer | 2147483649 |
| 1634 | ./parsed/ops/46 | object | 14 |
| 1634 | ./parsed/ops/46/bytes | string | 31ff |
| 1634 | ./parsed/ops/46/disasm | string | xor edi, edi |
| 1634 | ./parsed/ops/46/esil | string | edi,edi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1634 | ./parsed/ops/46/family | string | cpu |
| 1634 | ./parsed/ops/46/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/46/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/46/offset | integer | 1011481 |
| 1634 | ./parsed/ops/46/opcode | string | xor edi, edi |
| 1634 | ./parsed/ops/46/refptr | boolean | false |
| 1634 | ./parsed/ops/46/reloc | boolean | false |
| 1634 | ./parsed/ops/46/size | integer | 2 |
| 1634 | ./parsed/ops/46/type | string | xor |
| 1634 | ./parsed/ops/46/type2_num | integer | 0 |
| 1634 | ./parsed/ops/46/type_num | integer | 28 |
| 1634 | ./parsed/ops/47 | object | 14 |
| 1634 | ./parsed/ops/47/bytes | string | 89fe |
| 1634 | ./parsed/ops/47/disasm | string | mov esi, edi |
| 1634 | ./parsed/ops/47/esil | string | edi,esi,= |
| 1634 | ./parsed/ops/47/family | string | cpu |
| 1634 | ./parsed/ops/47/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/47/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/47/offset | integer | 1011483 |
| 1634 | ./parsed/ops/47/opcode | string | mov esi, edi |
| 1634 | ./parsed/ops/47/refptr | boolean | false |
| 1634 | ./parsed/ops/47/reloc | boolean | false |
| 1634 | ./parsed/ops/47/size | integer | 2 |
| 1634 | ./parsed/ops/47/type | string | mov |
| 1634 | ./parsed/ops/47/type2_num | integer | 0 |
| 1634 | ./parsed/ops/47/type_num | integer | 9 |
| 1634 | ./parsed/ops/48 | object | 16 |
| 1634 | ./parsed/ops/48/bytes | string | e981000000 |
| 1634 | ./parsed/ops/48/disasm | string | jmp 0xf6fa3 |
| 1634 | ./parsed/ops/48/esil | string | 0x1e6fa3,eip,= |
| 1634 | ./parsed/ops/48/family | string | cpu |
| 1634 | ./parsed/ops/48/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/48/fcn_last | integer | 1011634 |
| 1634 | ./parsed/ops/48/jump | integer | 1011619 |
| 1634 | ./parsed/ops/48/offset | integer | 1011485 |
| 1634 | ./parsed/ops/48/opcode | string | jmp 0xf6fa3 |
| 1634 | ./parsed/ops/48/refptr | boolean | false |
| 1634 | ./parsed/ops/48/reloc | boolean | false |
| 1634 | ./parsed/ops/48/size | integer | 5 |
| 1634 | ./parsed/ops/48/type | string | jmp |
| 1634 | ./parsed/ops/48/type2_num | integer | 0 |
| 1634 | ./parsed/ops/48/type_num | integer | 1 |
| 1634 | ./parsed/ops/48/xrefs_from | array | 1 |
| 1634 | ./parsed/ops/48/xrefs_from/0 | object | 2 |
| 1634 | ./parsed/ops/48/xrefs_from/0/addr | integer | 1011619 |
| 1634 | ./parsed/ops/48/xrefs_from/0/type | string | CODE |
| 1634 | ./parsed/ops/49 | object | 14 |
| 1634 | ./parsed/ops/49/bytes | string | 0fbdc7 |
| 1634 | ./parsed/ops/49/disasm | string | bsr eax, edi |
| 1634 | ./parsed/ops/49/esil | string | edi,!,?{,1,zf,=,BREAK,},0,zf,=,32,DUP,1,<<,edi,&,?{,eax,=,BREAK,},12,REPEAT |
| 1634 | ./parsed/ops/49/family | string | cpu |
| 1634 | ./parsed/ops/49/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/49/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/49/offset | integer | 1011492 |
| 1634 | ./parsed/ops/49/opcode | string | bsr eax, edi |
| 1634 | ./parsed/ops/49/refptr | boolean | false |
| 1634 | ./parsed/ops/49/reloc | boolean | false |
| 1634 | ./parsed/ops/49/size | integer | 3 |
| 1634 | ./parsed/ops/49/type | string | null |
| 1634 | ./parsed/ops/49/type2_num | integer | 0 |
| 1634 | ./parsed/ops/49/type_num | integer | 0 |
| 1634 | ./parsed/ops/50 | object | 14 |
| 1634 | ./parsed/ops/50/bytes | string | 89c6 |
| 1634 | ./parsed/ops/50/disasm | string | mov esi, eax |
| 1634 | ./parsed/ops/50/esil | string | eax,esi,= |
| 1634 | ./parsed/ops/50/family | string | cpu |
| 1634 | ./parsed/ops/50/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/50/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/50/offset | integer | 1011495 |
| 1634 | ./parsed/ops/50/opcode | string | mov esi, eax |
| 1634 | ./parsed/ops/50/refptr | boolean | false |
| 1634 | ./parsed/ops/50/reloc | boolean | false |
| 1634 | ./parsed/ops/50/size | integer | 2 |
| 1634 | ./parsed/ops/50/type | string | mov |
| 1634 | ./parsed/ops/50/type2_num | integer | 0 |
| 1634 | ./parsed/ops/50/type_num | integer | 9 |
| 1634 | ./parsed/ops/51 | object | 16 |
| 1634 | ./parsed/ops/51/bytes | string | 83f61f |
| 1634 | ./parsed/ops/51/disasm | string | xor esi, 0x1f |
| 1634 | ./parsed/ops/51/esil | string | 31,esi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1634 | ./parsed/ops/51/family | string | cpu |
| 1634 | ./parsed/ops/51/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/51/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/51/offset | integer | 1011497 |
| 1634 | ./parsed/ops/51/opcode | string | xor esi, 0x1f |
| 1634 | ./parsed/ops/51/ptr | integer | 31 |
| 1634 | ./parsed/ops/51/refptr | boolean | false |
| 1634 | ./parsed/ops/51/reloc | boolean | false |
| 1634 | ./parsed/ops/51/size | integer | 3 |
| 1634 | ./parsed/ops/51/type | string | xor |
| 1634 | ./parsed/ops/51/type2_num | integer | 0 |
| 1634 | ./parsed/ops/51/type_num | integer | 28 |
| 1634 | ./parsed/ops/51/val | integer | 31 |
| 1634 | ./parsed/ops/52 | object | 16 |
| 1634 | ./parsed/ops/52/bytes | string | 7512 |
| 1634 | ./parsed/ops/52/disasm | string | jnz 0xf6f40 |
| 1634 | ./parsed/ops/52/esil | string | zf,!,?{,1011520,eip,=,} |
| 1634 | ./parsed/ops/52/fail | integer | 1011502 |
| 1634 | ./parsed/ops/52/family | string | cpu |
| 1634 | ./parsed/ops/52/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/52/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/52/jump | integer | 1011520 |
| 1634 | ./parsed/ops/52/offset | integer | 1011500 |
| 1634 | ./parsed/ops/52/opcode | string | jnz 0xf6f40 |
| 1634 | ./parsed/ops/52/refptr | boolean | false |
| 1634 | ./parsed/ops/52/reloc | boolean | false |
| 1634 | ./parsed/ops/52/size | integer | 2 |
| 1634 | ./parsed/ops/52/type | string | cjmp |
| 1634 | ./parsed/ops/52/type2_num | integer | 0 |
| 1634 | ./parsed/ops/52/type_num | integer | 2147483649 |
| 1634 | ./parsed/ops/53 | object | 14 |
| 1634 | ./parsed/ops/53/bytes | string | 397dc8 |
| 1634 | ./parsed/ops/53/disasm | string | cmp dword [var_3ch], edi |
| 1634 | ./parsed/ops/53/esil | string | edi,0x38,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,edi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1634 | ./parsed/ops/53/family | string | cpu |
| 1634 | ./parsed/ops/53/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/53/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/53/offset | integer | 1011502 |
| 1634 | ./parsed/ops/53/opcode | string | cmp dword [ebp-0x38], edi |
| 1634 | ./parsed/ops/53/refptr | boolean | true |
| 1634 | ./parsed/ops/53/reloc | boolean | false |
| 1634 | ./parsed/ops/53/size | integer | 3 |
| 1634 | ./parsed/ops/53/type | string | cmp |
| 1634 | ./parsed/ops/53/type2_num | integer | 0 |
| 1634 | ./parsed/ops/53/type_num | integer | 268435471 |
| 1634 | ./parsed/ops/54 | object | 16 |
| 1634 | ./parsed/ops/54/bytes | string | 7705 |
| 1634 | ./parsed/ops/54/disasm | string | jnbe 0xf6f38 |
| 1634 | ./parsed/ops/54/esil | string | cf,zf,\|,!,?{,1011512,eip,=,} |
| 1634 | ./parsed/ops/54/fail | integer | 1011507 |
| 1634 | ./parsed/ops/54/family | string | cpu |
| 1634 | ./parsed/ops/54/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/54/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/54/jump | integer | 1011512 |
| 1634 | ./parsed/ops/54/offset | integer | 1011505 |
| 1634 | ./parsed/ops/54/opcode | string | jnbe 0xf6f38 |
| 1634 | ./parsed/ops/54/refptr | boolean | false |
| 1634 | ./parsed/ops/54/reloc | boolean | false |
| 1634 | ./parsed/ops/54/size | integer | 2 |
| 1634 | ./parsed/ops/54/type | string | cjmp |
| 1634 | ./parsed/ops/54/type2_num | integer | 0 |
| 1634 | ./parsed/ops/54/type_num | integer | 2147483649 |
| 1634 | ./parsed/ops/55 | object | 14 |
| 1634 | ./parsed/ops/55/bytes | string | 395ddc |
| 1634 | ./parsed/ops/55/disasm | string | cmp dword [var_28h], ebx |
| 1634 | ./parsed/ops/55/esil | string | ebx,0x24,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,ebx,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1634 | ./parsed/ops/55/family | string | cpu |
| 1634 | ./parsed/ops/55/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/55/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/55/offset | integer | 1011507 |
| 1634 | ./parsed/ops/55/opcode | string | cmp dword [ebp-0x24], ebx |
| 1634 | ./parsed/ops/55/refptr | boolean | true |
| 1634 | ./parsed/ops/55/reloc | boolean | false |
| 1634 | ./parsed/ops/55/size | integer | 3 |
| 1634 | ./parsed/ops/55/type | string | cmp |
| 1634 | ./parsed/ops/55/type2_num | integer | 0 |
| 1634 | ./parsed/ops/55/type_num | integer | 268435471 |
| 1634 | ./parsed/ops/56 | object | 16 |
| 1634 | ./parsed/ops/56/bytes | string | 7269 |
| 1634 | ./parsed/ops/56/disasm | string | jb 0xf6fa1 |
| 1634 | ./parsed/ops/56/esil | string | cf,?{,1011617,eip,=,} |
| 1634 | ./parsed/ops/56/fail | integer | 1011512 |
| 1634 | ./parsed/ops/56/family | string | cpu |
| 1634 | ./parsed/ops/56/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/56/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/56/jump | integer | 1011617 |
| 1634 | ./parsed/ops/56/offset | integer | 1011510 |
| 1634 | ./parsed/ops/56/opcode | string | jb 0xf6fa1 |
| 1634 | ./parsed/ops/56/refptr | boolean | false |
| 1634 | ./parsed/ops/56/reloc | boolean | false |
| 1634 | ./parsed/ops/56/size | integer | 2 |
| 1634 | ./parsed/ops/56/type | string | cjmp |
| 1634 | ./parsed/ops/56/type2_num | integer | 0 |
| 1634 | ./parsed/ops/56/type_num | integer | 2147483649 |
| 1634 | ./parsed/ops/57 | object | 15 |
| 1634 | ./parsed/ops/57/bytes | string | be01000000 |
| 1634 | ./parsed/ops/57/disasm | string | mov esi, 0x01 |
| 1634 | ./parsed/ops/57/esil | string | 1,esi,= |
| 1634 | ./parsed/ops/57/family | string | cpu |
| 1634 | ./parsed/ops/57/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/57/fcn_last | integer | 1011634 |
| 1634 | ./parsed/ops/57/offset | integer | 1011512 |
| 1634 | ./parsed/ops/57/opcode | string | mov esi, 0x01 |
| 1634 | ./parsed/ops/57/refptr | boolean | false |
| 1634 | ./parsed/ops/57/reloc | boolean | false |
| 1634 | ./parsed/ops/57/size | integer | 5 |
| 1634 | ./parsed/ops/57/type | string | mov |
| 1634 | ./parsed/ops/57/type2_num | integer | 0 |
| 1634 | ./parsed/ops/57/type_num | integer | 9 |
| 1634 | ./parsed/ops/57/val | integer | 1 |
| 1634 | ./parsed/ops/58 | object | 16 |
| 1634 | ./parsed/ops/58/bytes | string | eb62 |
| 1634 | ./parsed/ops/58/disasm | string | jmp 0xf6fa1 |
| 1634 | ./parsed/ops/58/esil | string | 0x1e6fa1,eip,= |
| 1634 | ./parsed/ops/58/family | string | cpu |
| 1634 | ./parsed/ops/58/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/58/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/58/jump | integer | 1011617 |
| 1634 | ./parsed/ops/58/offset | integer | 1011517 |
| 1634 | ./parsed/ops/58/opcode | string | jmp 0xf6fa1 |
| 1634 | ./parsed/ops/58/refptr | boolean | false |
| 1634 | ./parsed/ops/58/reloc | boolean | false |
| 1634 | ./parsed/ops/58/size | integer | 2 |
| 1634 | ./parsed/ops/58/type | string | jmp |
| 1634 | ./parsed/ops/58/type2_num | integer | 0 |
| 1634 | ./parsed/ops/58/type_num | integer | 1 |
| 1634 | ./parsed/ops/58/xrefs_from | array | 1 |
| 1634 | ./parsed/ops/58/xrefs_from/0 | object | 2 |
| 1634 | ./parsed/ops/58/xrefs_from/0/addr | integer | 1011617 |
| 1634 | ./parsed/ops/58/xrefs_from/0/type | string | CODE |
| 1634 | ./parsed/ops/59 | object | 16 |
| 1634 | ./parsed/ops/59/bytes | string | ba20000000 |
| 1634 | ./parsed/ops/59/disasm | string | mov edx, 0x20 |
| 1634 | ./parsed/ops/59/esil | string | 32,edx,= |
| 1634 | ./parsed/ops/59/family | string | cpu |
| 1634 | ./parsed/ops/59/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/59/fcn_last | integer | 1011634 |
| 1634 | ./parsed/ops/59/offset | integer | 1011520 |
| 1634 | ./parsed/ops/59/opcode | string | mov edx, 0x20 |
| 1634 | ./parsed/ops/59/ptr | integer | 32 |
| 1634 | ./parsed/ops/59/refptr | boolean | false |
| 1634 | ./parsed/ops/59/reloc | boolean | false |
| 1634 | ./parsed/ops/59/size | integer | 5 |
| 1634 | ./parsed/ops/59/type | string | mov |
| 1634 | ./parsed/ops/59/type2_num | integer | 0 |
| 1634 | ./parsed/ops/59/type_num | integer | 9 |
| 1634 | ./parsed/ops/59/val | integer | 32 |
| 1634 | ./parsed/ops/60 | object | 14 |
| 1634 | ./parsed/ops/60/bytes | string | 29f2 |
| 1634 | ./parsed/ops/60/disasm | string | sub edx, esi |
| 1634 | ./parsed/ops/60/esil | string | esi,edx,-=,esi,0x80000000,-,!,31,$o,^,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,32,$b,cf,:=,3,$b,af,:= |
| 1634 | ./parsed/ops/60/family | string | cpu |
| 1634 | ./parsed/ops/60/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/60/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/60/offset | integer | 1011525 |
| 1634 | ./parsed/ops/60/opcode | string | sub edx, esi |
| 1634 | ./parsed/ops/60/refptr | boolean | false |
| 1634 | ./parsed/ops/60/reloc | boolean | false |
| 1634 | ./parsed/ops/60/size | integer | 2 |
| 1634 | ./parsed/ops/60/type | string | sub |
| 1634 | ./parsed/ops/60/type2_num | integer | 0 |
| 1634 | ./parsed/ops/60/type_num | integer | 18 |
| 1634 | ./parsed/ops/61 | object | 14 |
| 1634 | ./parsed/ops/61/bytes | string | 89f1 |
| 1634 | ./parsed/ops/61/disasm | string | mov ecx, esi |
| 1634 | ./parsed/ops/61/esil | string | esi,ecx,= |
| 1634 | ./parsed/ops/61/family | string | cpu |
| 1634 | ./parsed/ops/61/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/61/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/61/offset | integer | 1011527 |
| 1634 | ./parsed/ops/61/opcode | string | mov ecx, esi |
| 1634 | ./parsed/ops/61/refptr | boolean | false |
| 1634 | ./parsed/ops/61/reloc | boolean | false |
| 1634 | ./parsed/ops/61/size | integer | 2 |
| 1634 | ./parsed/ops/61/type | string | mov |
| 1634 | ./parsed/ops/61/type2_num | integer | 0 |
| 1634 | ./parsed/ops/61/type_num | integer | 9 |
| 1634 | ./parsed/ops/62 | object | 14 |
| 1634 | ./parsed/ops/62/bytes | string | d3e7 |
| 1634 | ./parsed/ops/62/disasm | string | shl edi, cl |
| 1634 | ./parsed/ops/62/esil | string | 0,cl,!,!,?{,1,cl,-,edi,<<,0x80000000,&,!,!,^,},cl,edi,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,= |
| 1634 | ./parsed/ops/62/family | string | cpu |
| 1634 | ./parsed/ops/62/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/62/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/62/offset | integer | 1011529 |
| 1634 | ./parsed/ops/62/opcode | string | shl edi, cl |
| 1634 | ./parsed/ops/62/refptr | boolean | false |
| 1634 | ./parsed/ops/62/reloc | boolean | false |
| 1634 | ./parsed/ops/62/size | integer | 2 |
| 1634 | ./parsed/ops/62/type | string | shl |
| 1634 | ./parsed/ops/62/type2_num | integer | 0 |
| 1634 | ./parsed/ops/62/type_num | integer | 23 |
| 1634 | ./parsed/ops/63 | object | 14 |
| 1634 | ./parsed/ops/63/bytes | string | 897dcc |
| 1634 | ./parsed/ops/63/disasm | string | mov dword [var_38h], edi |
| 1634 | ./parsed/ops/63/esil | string | edi,0x34,ebp,-,=[4] |
| 1634 | ./parsed/ops/63/family | string | cpu |
| 1634 | ./parsed/ops/63/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/63/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/63/offset | integer | 1011531 |
| 1634 | ./parsed/ops/63/opcode | string | mov dword [ebp-0x34], edi |
| 1634 | ./parsed/ops/63/refptr | boolean | true |
| 1634 | ./parsed/ops/63/reloc | boolean | false |
| 1634 | ./parsed/ops/63/size | integer | 3 |
| 1634 | ./parsed/ops/63/type | string | mov |
| 1634 | ./parsed/ops/63/type2_num | integer | 0 |
| 1634 | ./parsed/ops/63/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/64 | object | 14 |
| 1634 | ./parsed/ops/64/bytes | string | 89d8 |
| 1634 | ./parsed/ops/64/disasm | string | mov eax, ebx |
| 1634 | ./parsed/ops/64/esil | string | ebx,eax,= |
| 1634 | ./parsed/ops/64/family | string | cpu |
| 1634 | ./parsed/ops/64/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/64/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/64/offset | integer | 1011534 |
| 1634 | ./parsed/ops/64/opcode | string | mov eax, ebx |
| 1634 | ./parsed/ops/64/refptr | boolean | false |
| 1634 | ./parsed/ops/64/reloc | boolean | false |
| 1634 | ./parsed/ops/64/size | integer | 2 |
| 1634 | ./parsed/ops/64/type | string | mov |
| 1634 | ./parsed/ops/64/type2_num | integer | 0 |
| 1634 | ./parsed/ops/64/type_num | integer | 9 |
| 1634 | ./parsed/ops/65 | object | 14 |
| 1634 | ./parsed/ops/65/bytes | string | 89d1 |
| 1634 | ./parsed/ops/65/disasm | string | mov ecx, edx |
| 1634 | ./parsed/ops/65/esil | string | edx,ecx,= |
| 1634 | ./parsed/ops/65/family | string | cpu |
| 1634 | ./parsed/ops/65/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/65/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/65/offset | integer | 1011536 |
| 1634 | ./parsed/ops/65/opcode | string | mov ecx, edx |
| 1634 | ./parsed/ops/65/refptr | boolean | false |
| 1634 | ./parsed/ops/65/reloc | boolean | false |
| 1634 | ./parsed/ops/65/size | integer | 2 |
| 1634 | ./parsed/ops/65/type | string | mov |
| 1634 | ./parsed/ops/65/type2_num | integer | 0 |
| 1634 | ./parsed/ops/65/type_num | integer | 9 |
| 1634 | ./parsed/ops/66 | object | 15 |
| 1634 | ./parsed/ops/66/bytes | string | d3e8 |
| 1634 | ./parsed/ops/66/disasm | string | shr eax, cl |
| 1634 | ./parsed/ops/66/esil | string | 0,cf,:=,1,cl,-,1,<<,eax,&,?{,1,cf,:=,},cl,eax,>>,eax,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:= |
| 1634 | ./parsed/ops/66/family | string | cpu |
| 1634 | ./parsed/ops/66/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/66/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/66/offset | integer | 1011538 |
| 1634 | ./parsed/ops/66/opcode | string | shr eax, cl |
| 1634 | ./parsed/ops/66/refptr | boolean | false |
| 1634 | ./parsed/ops/66/reloc | boolean | false |
| 1634 | ./parsed/ops/66/size | integer | 2 |
| 1634 | ./parsed/ops/66/type | string | shr |
| 1634 | ./parsed/ops/66/type2_num | integer | 0 |
| 1634 | ./parsed/ops/66/type_num | integer | 22 |
| 1634 | ./parsed/ops/66/val | integer | 0 |
| 1634 | ./parsed/ops/67 | object | 14 |
| 1634 | ./parsed/ops/67/bytes | string | 09c7 |
| 1634 | ./parsed/ops/67/disasm | string | or edi, eax |
| 1634 | ./parsed/ops/67/esil | string | eax,edi,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:= |
| 1634 | ./parsed/ops/67/family | string | cpu |
| 1634 | ./parsed/ops/67/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/67/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/67/offset | integer | 1011540 |
| 1634 | ./parsed/ops/67/opcode | string | or edi, eax |
| 1634 | ./parsed/ops/67/refptr | boolean | false |
| 1634 | ./parsed/ops/67/reloc | boolean | false |
| 1634 | ./parsed/ops/67/size | integer | 2 |
| 1634 | ./parsed/ops/67/type | string | or |
| 1634 | ./parsed/ops/67/type2_num | integer | 0 |
| 1634 | ./parsed/ops/67/type_num | integer | 26 |
| 1634 | ./parsed/ops/68 | object | 14 |
| 1634 | ./parsed/ops/68/bytes | string | 89f1 |
| 1634 | ./parsed/ops/68/disasm | string | mov ecx, esi |
| 1634 | ./parsed/ops/68/esil | string | esi,ecx,= |
| 1634 | ./parsed/ops/68/family | string | cpu |
| 1634 | ./parsed/ops/68/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/68/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/68/offset | integer | 1011542 |
| 1634 | ./parsed/ops/68/opcode | string | mov ecx, esi |
| 1634 | ./parsed/ops/68/refptr | boolean | false |
| 1634 | ./parsed/ops/68/reloc | boolean | false |
| 1634 | ./parsed/ops/68/size | integer | 2 |
| 1634 | ./parsed/ops/68/type | string | mov |
| 1634 | ./parsed/ops/68/type2_num | integer | 0 |
| 1634 | ./parsed/ops/68/type_num | integer | 9 |
| 1634 | ./parsed/ops/69 | object | 14 |
| 1634 | ./parsed/ops/69/bytes | string | d3e3 |
| 1634 | ./parsed/ops/69/disasm | string | shl ebx, cl |
| 1634 | ./parsed/ops/69/esil | string | 0,cl,!,!,?{,1,cl,-,ebx,<<,0x80000000,&,!,!,^,},cl,ebx,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,= |
| 1634 | ./parsed/ops/69/family | string | cpu |
| 1634 | ./parsed/ops/69/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/69/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/69/offset | integer | 1011544 |
| 1634 | ./parsed/ops/69/opcode | string | shl ebx, cl |
| 1634 | ./parsed/ops/69/refptr | boolean | false |
| 1634 | ./parsed/ops/69/reloc | boolean | false |
| 1634 | ./parsed/ops/69/size | integer | 2 |
| 1634 | ./parsed/ops/69/type | string | shl |
| 1634 | ./parsed/ops/69/type2_num | integer | 0 |
| 1634 | ./parsed/ops/69/type_num | integer | 23 |
| 1634 | ./parsed/ops/70 | object | 14 |
| 1634 | ./parsed/ops/70/bytes | string | 8b45c8 |
| 1634 | ./parsed/ops/70/disasm | string | mov eax, dword [var_3ch] |
| 1634 | ./parsed/ops/70/esil | string | 0x38,ebp,-,[4],eax,= |
| 1634 | ./parsed/ops/70/family | string | cpu |
| 1634 | ./parsed/ops/70/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/70/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/70/offset | integer | 1011546 |
| 1634 | ./parsed/ops/70/opcode | string | mov eax, dword [ebp-0x38] |
| 1634 | ./parsed/ops/70/refptr | boolean | true |
| 1634 | ./parsed/ops/70/reloc | boolean | false |
| 1634 | ./parsed/ops/70/size | integer | 3 |
| 1634 | ./parsed/ops/70/type | string | mov |
| 1634 | ./parsed/ops/70/type2_num | integer | 0 |
| 1634 | ./parsed/ops/70/type_num | integer | 9 |
| 1634 | ./parsed/ops/71 | object | 14 |
| 1634 | ./parsed/ops/71/bytes | string | 89d1 |
| 1634 | ./parsed/ops/71/disasm | string | mov ecx, edx |
| 1634 | ./parsed/ops/71/esil | string | edx,ecx,= |
| 1634 | ./parsed/ops/71/family | string | cpu |
| 1634 | ./parsed/ops/71/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/71/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/71/offset | integer | 1011549 |
| 1634 | ./parsed/ops/71/opcode | string | mov ecx, edx |
| 1634 | ./parsed/ops/71/refptr | boolean | false |
| 1634 | ./parsed/ops/71/reloc | boolean | false |
| 1634 | ./parsed/ops/71/size | integer | 2 |
| 1634 | ./parsed/ops/71/type | string | mov |
| 1634 | ./parsed/ops/71/type2_num | integer | 0 |
| 1634 | ./parsed/ops/71/type_num | integer | 9 |
| 1634 | ./parsed/ops/72 | object | 15 |
| 1634 | ./parsed/ops/72/bytes | string | d3e8 |
| 1634 | ./parsed/ops/72/disasm | string | shr eax, cl |
| 1634 | ./parsed/ops/72/esil | string | 0,cf,:=,1,cl,-,1,<<,eax,&,?{,1,cf,:=,},cl,eax,>>,eax,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:= |
| 1634 | ./parsed/ops/72/family | string | cpu |
| 1634 | ./parsed/ops/72/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/72/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/72/offset | integer | 1011551 |
| 1634 | ./parsed/ops/72/opcode | string | shr eax, cl |
| 1634 | ./parsed/ops/72/refptr | boolean | false |
| 1634 | ./parsed/ops/72/reloc | boolean | false |
| 1634 | ./parsed/ops/72/size | integer | 2 |
| 1634 | ./parsed/ops/72/type | string | shr |
| 1634 | ./parsed/ops/72/type2_num | integer | 0 |
| 1634 | ./parsed/ops/72/type_num | integer | 22 |
| 1634 | ./parsed/ops/72/val | integer | 0 |
| 1634 | ./parsed/ops/73 | object | 14 |
| 1634 | ./parsed/ops/73/bytes | string | 8945d4 |
| 1634 | ./parsed/ops/73/disasm | string | mov dword [var_30h], eax |
| 1634 | ./parsed/ops/73/esil | string | eax,0x2c,ebp,-,=[4] |
| 1634 | ./parsed/ops/73/family | string | cpu |
| 1634 | ./parsed/ops/73/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/73/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/73/offset | integer | 1011553 |
| 1634 | ./parsed/ops/73/opcode | string | mov dword [ebp-0x2c], eax |
| 1634 | ./parsed/ops/73/refptr | boolean | true |
| 1634 | ./parsed/ops/73/reloc | boolean | false |
| 1634 | ./parsed/ops/73/size | integer | 3 |
| 1634 | ./parsed/ops/73/type | string | mov |
| 1634 | ./parsed/ops/73/type2_num | integer | 0 |
| 1634 | ./parsed/ops/73/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/74 | object | 14 |
| 1634 | ./parsed/ops/74/bytes | string | 8b45c8 |
| 1634 | ./parsed/ops/74/disasm | string | mov eax, dword [var_3ch] |
| 1634 | ./parsed/ops/74/esil | string | 0x38,ebp,-,[4],eax,= |
| 1634 | ./parsed/ops/74/family | string | cpu |
| 1634 | ./parsed/ops/74/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/74/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/74/offset | integer | 1011556 |
| 1634 | ./parsed/ops/74/opcode | string | mov eax, dword [ebp-0x38] |
| 1634 | ./parsed/ops/74/refptr | boolean | true |
| 1634 | ./parsed/ops/74/reloc | boolean | false |
| 1634 | ./parsed/ops/74/size | integer | 3 |
| 1634 | ./parsed/ops/74/type | string | mov |
| 1634 | ./parsed/ops/74/type2_num | integer | 0 |
| 1634 | ./parsed/ops/74/type_num | integer | 9 |
| 1634 | ./parsed/ops/75 | object | 14 |
| 1634 | ./parsed/ops/75/bytes | string | 89f1 |
| 1634 | ./parsed/ops/75/disasm | string | mov ecx, esi |
| 1634 | ./parsed/ops/75/esil | string | esi,ecx,= |
| 1634 | ./parsed/ops/75/family | string | cpu |
| 1634 | ./parsed/ops/75/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/75/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/75/offset | integer | 1011559 |
| 1634 | ./parsed/ops/75/opcode | string | mov ecx, esi |
| 1634 | ./parsed/ops/75/refptr | boolean | false |
| 1634 | ./parsed/ops/75/reloc | boolean | false |
| 1634 | ./parsed/ops/75/size | integer | 2 |
| 1634 | ./parsed/ops/75/type | string | mov |
| 1634 | ./parsed/ops/75/type2_num | integer | 0 |
| 1634 | ./parsed/ops/75/type_num | integer | 9 |
| 1634 | ./parsed/ops/76 | object | 14 |
| 1634 | ./parsed/ops/76/bytes | string | d3e0 |
| 1634 | ./parsed/ops/76/disasm | string | shl eax, cl |
| 1634 | ./parsed/ops/76/esil | string | 0,cl,!,!,?{,1,cl,-,eax,<<,0x80000000,&,!,!,^,},cl,eax,<<=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,= |
| 1634 | ./parsed/ops/76/family | string | cpu |
| 1634 | ./parsed/ops/76/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/76/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/76/offset | integer | 1011561 |
| 1634 | ./parsed/ops/76/opcode | string | shl eax, cl |
| 1634 | ./parsed/ops/76/refptr | boolean | false |
| 1634 | ./parsed/ops/76/reloc | boolean | false |
| 1634 | ./parsed/ops/76/size | integer | 2 |
| 1634 | ./parsed/ops/76/type | string | shl |
| 1634 | ./parsed/ops/76/type2_num | integer | 0 |
| 1634 | ./parsed/ops/76/type_num | integer | 23 |
| 1634 | ./parsed/ops/77 | object | 14 |
| 1634 | ./parsed/ops/77/bytes | string | 8945cc |
| 1634 | ./parsed/ops/77/disasm | string | mov dword [var_38h], eax |
| 1634 | ./parsed/ops/77/esil | string | eax,0x34,ebp,-,=[4] |
| 1634 | ./parsed/ops/77/family | string | cpu |
| 1634 | ./parsed/ops/77/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/77/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/77/offset | integer | 1011563 |
| 1634 | ./parsed/ops/77/opcode | string | mov dword [ebp-0x34], eax |
| 1634 | ./parsed/ops/77/refptr | boolean | true |
| 1634 | ./parsed/ops/77/reloc | boolean | false |
| 1634 | ./parsed/ops/77/size | integer | 3 |
| 1634 | ./parsed/ops/77/type | string | mov |
| 1634 | ./parsed/ops/77/type2_num | integer | 0 |
| 1634 | ./parsed/ops/77/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/78 | object | 14 |
| 1634 | ./parsed/ops/78/bytes | string | 8b45dc |
| 1634 | ./parsed/ops/78/disasm | string | mov eax, dword [var_28h] |
| 1634 | ./parsed/ops/78/esil | string | 0x24,ebp,-,[4],eax,= |
| 1634 | ./parsed/ops/78/family | string | cpu |
| 1634 | ./parsed/ops/78/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/78/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/78/offset | integer | 1011566 |
| 1634 | ./parsed/ops/78/opcode | string | mov eax, dword [ebp-0x24] |
| 1634 | ./parsed/ops/78/refptr | boolean | true |
| 1634 | ./parsed/ops/78/reloc | boolean | false |
| 1634 | ./parsed/ops/78/size | integer | 3 |
| 1634 | ./parsed/ops/78/type | string | mov |
| 1634 | ./parsed/ops/78/type2_num | integer | 0 |
| 1634 | ./parsed/ops/78/type_num | integer | 9 |
| 1634 | ./parsed/ops/79 | object | 14 |
| 1634 | ./parsed/ops/79/bytes | string | 89d1 |
| 1634 | ./parsed/ops/79/disasm | string | mov ecx, edx |
| 1634 | ./parsed/ops/79/esil | string | edx,ecx,= |
| 1634 | ./parsed/ops/79/family | string | cpu |
| 1634 | ./parsed/ops/79/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/79/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/79/offset | integer | 1011569 |
| 1634 | ./parsed/ops/79/opcode | string | mov ecx, edx |
| 1634 | ./parsed/ops/79/refptr | boolean | false |
| 1634 | ./parsed/ops/79/reloc | boolean | false |
| 1634 | ./parsed/ops/79/size | integer | 2 |
| 1634 | ./parsed/ops/79/type | string | mov |
| 1634 | ./parsed/ops/79/type2_num | integer | 0 |
| 1634 | ./parsed/ops/79/type_num | integer | 9 |
| 1634 | ./parsed/ops/80 | object | 15 |
| 1634 | ./parsed/ops/80/bytes | string | d3e8 |
| 1634 | ./parsed/ops/80/disasm | string | shr eax, cl |
| 1634 | ./parsed/ops/80/esil | string | 0,cf,:=,1,cl,-,1,<<,eax,&,?{,1,cf,:=,},cl,eax,>>,eax,=,$z,zf,:=,$p,pf,:=,31,$s,sf,:= |
| 1634 | ./parsed/ops/80/family | string | cpu |
| 1634 | ./parsed/ops/80/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/80/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/80/offset | integer | 1011571 |
| 1634 | ./parsed/ops/80/opcode | string | shr eax, cl |
| 1634 | ./parsed/ops/80/refptr | boolean | false |
| 1634 | ./parsed/ops/80/reloc | boolean | false |
| 1634 | ./parsed/ops/80/size | integer | 2 |
| 1634 | ./parsed/ops/80/type | string | shr |
| 1634 | ./parsed/ops/80/type2_num | integer | 0 |
| 1634 | ./parsed/ops/80/type_num | integer | 22 |
| 1634 | ./parsed/ops/80/val | integer | 0 |
| 1634 | ./parsed/ops/81 | object | 14 |
| 1634 | ./parsed/ops/81/bytes | string | 8b55cc |
| 1634 | ./parsed/ops/81/disasm | string | mov edx, dword [var_38h] |
| 1634 | ./parsed/ops/81/esil | string | 0x34,ebp,-,[4],edx,= |
| 1634 | ./parsed/ops/81/family | string | cpu |
| 1634 | ./parsed/ops/81/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/81/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/81/offset | integer | 1011573 |
| 1634 | ./parsed/ops/81/opcode | string | mov edx, dword [ebp-0x34] |
| 1634 | ./parsed/ops/81/refptr | boolean | true |
| 1634 | ./parsed/ops/81/reloc | boolean | false |
| 1634 | ./parsed/ops/81/size | integer | 3 |
| 1634 | ./parsed/ops/81/type | string | mov |
| 1634 | ./parsed/ops/81/type2_num | integer | 0 |
| 1634 | ./parsed/ops/81/type_num | integer | 9 |
| 1634 | ./parsed/ops/82 | object | 14 |
| 1634 | ./parsed/ops/82/bytes | string | 09c2 |
| 1634 | ./parsed/ops/82/disasm | string | or edx, eax |
| 1634 | ./parsed/ops/82/esil | string | eax,edx,\|=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,0,of,:=,0,cf,:= |
| 1634 | ./parsed/ops/82/family | string | cpu |
| 1634 | ./parsed/ops/82/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/82/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/82/offset | integer | 1011576 |
| 1634 | ./parsed/ops/82/opcode | string | or edx, eax |
| 1634 | ./parsed/ops/82/refptr | boolean | false |
| 1634 | ./parsed/ops/82/reloc | boolean | false |
| 1634 | ./parsed/ops/82/size | integer | 2 |
| 1634 | ./parsed/ops/82/type | string | or |
| 1634 | ./parsed/ops/82/type2_num | integer | 0 |
| 1634 | ./parsed/ops/82/type_num | integer | 26 |
| 1634 | ./parsed/ops/83 | object | 14 |
| 1634 | ./parsed/ops/83/bytes | string | 8955c8 |
| 1634 | ./parsed/ops/83/disasm | string | mov dword [var_3ch], edx |
| 1634 | ./parsed/ops/83/esil | string | edx,0x38,ebp,-,=[4] |
| 1634 | ./parsed/ops/83/family | string | cpu |
| 1634 | ./parsed/ops/83/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/83/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/83/offset | integer | 1011578 |
| 1634 | ./parsed/ops/83/opcode | string | mov dword [ebp-0x38], edx |
| 1634 | ./parsed/ops/83/refptr | boolean | true |
| 1634 | ./parsed/ops/83/reloc | boolean | false |
| 1634 | ./parsed/ops/83/size | integer | 3 |
| 1634 | ./parsed/ops/83/type | string | mov |
| 1634 | ./parsed/ops/83/type2_num | integer | 0 |
| 1634 | ./parsed/ops/83/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/84 | object | 14 |
| 1634 | ./parsed/ops/84/bytes | string | 89f1 |
| 1634 | ./parsed/ops/84/disasm | string | mov ecx, esi |
| 1634 | ./parsed/ops/84/esil | string | esi,ecx,= |
| 1634 | ./parsed/ops/84/family | string | cpu |
| 1634 | ./parsed/ops/84/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/84/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/84/offset | integer | 1011581 |
| 1634 | ./parsed/ops/84/opcode | string | mov ecx, esi |
| 1634 | ./parsed/ops/84/refptr | boolean | false |
| 1634 | ./parsed/ops/84/reloc | boolean | false |
| 1634 | ./parsed/ops/84/size | integer | 2 |
| 1634 | ./parsed/ops/84/type | string | mov |
| 1634 | ./parsed/ops/84/type2_num | integer | 0 |
| 1634 | ./parsed/ops/84/type_num | integer | 9 |
| 1634 | ./parsed/ops/85 | object | 14 |
| 1634 | ./parsed/ops/85/bytes | string | d365dc |
| 1634 | ./parsed/ops/85/disasm | string | shl dword [var_28h], cl |
| 1634 | ./parsed/ops/85/esil | string | 0,cl,!,!,?{,1,cl,-,0x24,ebp,-,[4],<<,0x80000000,&,!,!,^,},cl,0x24,ebp,-,<<=[4],$z,zf,:=,$p,pf,:=,31,$s,sf,:=,cf,= |
| 1634 | ./parsed/ops/85/family | string | cpu |
| 1634 | ./parsed/ops/85/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/85/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/85/offset | integer | 1011583 |
| 1634 | ./parsed/ops/85/opcode | string | shl dword [ebp-0x24], cl |
| 1634 | ./parsed/ops/85/refptr | boolean | false |
| 1634 | ./parsed/ops/85/reloc | boolean | false |
| 1634 | ./parsed/ops/85/size | integer | 3 |
| 1634 | ./parsed/ops/85/type | string | shl |
| 1634 | ./parsed/ops/85/type2_num | integer | 0 |
| 1634 | ./parsed/ops/85/type_num | integer | 23 |
| 1634 | ./parsed/ops/86 | object | 14 |
| 1634 | ./parsed/ops/86/bytes | string | 89d0 |
| 1634 | ./parsed/ops/86/disasm | string | mov eax, edx |
| 1634 | ./parsed/ops/86/esil | string | edx,eax,= |
| 1634 | ./parsed/ops/86/family | string | cpu |
| 1634 | ./parsed/ops/86/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/86/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/86/offset | integer | 1011586 |
| 1634 | ./parsed/ops/86/opcode | string | mov eax, edx |
| 1634 | ./parsed/ops/86/refptr | boolean | false |
| 1634 | ./parsed/ops/86/reloc | boolean | false |
| 1634 | ./parsed/ops/86/size | integer | 2 |
| 1634 | ./parsed/ops/86/type | string | mov |
| 1634 | ./parsed/ops/86/type2_num | integer | 0 |
| 1634 | ./parsed/ops/86/type_num | integer | 9 |
| 1634 | ./parsed/ops/87 | object | 14 |
| 1634 | ./parsed/ops/87/bytes | string | 8b55d4 |
| 1634 | ./parsed/ops/87/disasm | string | mov edx, dword [var_30h] |
| 1634 | ./parsed/ops/87/esil | string | 0x2c,ebp,-,[4],edx,= |
| 1634 | ./parsed/ops/87/family | string | cpu |
| 1634 | ./parsed/ops/87/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/87/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/87/offset | integer | 1011588 |
| 1634 | ./parsed/ops/87/opcode | string | mov edx, dword [ebp-0x2c] |
| 1634 | ./parsed/ops/87/refptr | boolean | true |
| 1634 | ./parsed/ops/87/reloc | boolean | false |
| 1634 | ./parsed/ops/87/size | integer | 3 |
| 1634 | ./parsed/ops/87/type | string | mov |
| 1634 | ./parsed/ops/87/type2_num | integer | 0 |
| 1634 | ./parsed/ops/87/type_num | integer | 9 |
| 1634 | ./parsed/ops/88 | object | 14 |
| 1634 | ./parsed/ops/88/bytes | string | f7f7 |
| 1634 | ./parsed/ops/88/disasm | string | div edi |
| 1634 | ./parsed/ops/88/esil | string | edi,32,edx,<<,eax,+,%,edi,32,edx,<<,eax,+,/,eax,=,edx,= |
| 1634 | ./parsed/ops/88/family | string | cpu |
| 1634 | ./parsed/ops/88/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/88/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/88/offset | integer | 1011591 |
| 1634 | ./parsed/ops/88/opcode | string | div edi |
| 1634 | ./parsed/ops/88/refptr | boolean | false |
| 1634 | ./parsed/ops/88/reloc | boolean | false |
| 1634 | ./parsed/ops/88/size | integer | 2 |
| 1634 | ./parsed/ops/88/type | string | div |
| 1634 | ./parsed/ops/88/type2_num | integer | 0 |
| 1634 | ./parsed/ops/88/type_num | integer | 21 |
| 1634 | ./parsed/ops/89 | object | 14 |
| 1634 | ./parsed/ops/89/bytes | string | 89c6 |
| 1634 | ./parsed/ops/89/disasm | string | mov esi, eax |
| 1634 | ./parsed/ops/89/esil | string | eax,esi,= |
| 1634 | ./parsed/ops/89/family | string | cpu |
| 1634 | ./parsed/ops/89/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/89/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/89/offset | integer | 1011593 |
| 1634 | ./parsed/ops/89/opcode | string | mov esi, eax |
| 1634 | ./parsed/ops/89/refptr | boolean | false |
| 1634 | ./parsed/ops/89/reloc | boolean | false |
| 1634 | ./parsed/ops/89/size | integer | 2 |
| 1634 | ./parsed/ops/89/type | string | mov |
| 1634 | ./parsed/ops/89/type2_num | integer | 0 |
| 1634 | ./parsed/ops/89/type_num | integer | 9 |
| 1634 | ./parsed/ops/90 | object | 14 |
| 1634 | ./parsed/ops/90/bytes | string | 8955c8 |
| 1634 | ./parsed/ops/90/disasm | string | mov dword [var_3ch], edx |
| 1634 | ./parsed/ops/90/esil | string | edx,0x38,ebp,-,=[4] |
| 1634 | ./parsed/ops/90/family | string | cpu |
| 1634 | ./parsed/ops/90/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/90/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/90/offset | integer | 1011595 |
| 1634 | ./parsed/ops/90/opcode | string | mov dword [ebp-0x38], edx |
| 1634 | ./parsed/ops/90/refptr | boolean | true |
| 1634 | ./parsed/ops/90/reloc | boolean | false |
| 1634 | ./parsed/ops/90/size | integer | 3 |
| 1634 | ./parsed/ops/90/type | string | mov |
| 1634 | ./parsed/ops/90/type2_num | integer | 0 |
| 1634 | ./parsed/ops/90/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/91 | object | 14 |
| 1634 | ./parsed/ops/91/bytes | string | f7e3 |
| 1634 | ./parsed/ops/91/disasm | string | mul ebx |
| 1634 | ./parsed/ops/91/esil | string | 32,ebx,eax,*,>>,edx,=,ebx,eax,*=,edx,?{,1,1,}{,0,0,},cf,:=,of,:= |
| 1634 | ./parsed/ops/91/family | string | cpu |
| 1634 | ./parsed/ops/91/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/91/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/91/offset | integer | 1011598 |
| 1634 | ./parsed/ops/91/opcode | string | mul ebx |
| 1634 | ./parsed/ops/91/refptr | boolean | false |
| 1634 | ./parsed/ops/91/reloc | boolean | false |
| 1634 | ./parsed/ops/91/size | integer | 2 |
| 1634 | ./parsed/ops/91/type | string | mul |
| 1634 | ./parsed/ops/91/type2_num | integer | 0 |
| 1634 | ./parsed/ops/91/type_num | integer | 20 |
| 1634 | ./parsed/ops/92 | object | 14 |
| 1634 | ./parsed/ops/92/bytes | string | 89c3 |
| 1634 | ./parsed/ops/92/disasm | string | mov ebx, eax |
| 1634 | ./parsed/ops/92/esil | string | eax,ebx,= |
| 1634 | ./parsed/ops/92/family | string | cpu |
| 1634 | ./parsed/ops/92/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/92/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/92/offset | integer | 1011600 |
| 1634 | ./parsed/ops/92/opcode | string | mov ebx, eax |
| 1634 | ./parsed/ops/92/refptr | boolean | false |
| 1634 | ./parsed/ops/92/reloc | boolean | false |
| 1634 | ./parsed/ops/92/size | integer | 2 |
| 1634 | ./parsed/ops/92/type | string | mov |
| 1634 | ./parsed/ops/92/type2_num | integer | 0 |
| 1634 | ./parsed/ops/92/type_num | integer | 9 |
| 1634 | ./parsed/ops/93 | object | 14 |
| 1634 | ./parsed/ops/93/bytes | string | 89d7 |
| 1634 | ./parsed/ops/93/disasm | string | mov edi, edx |
| 1634 | ./parsed/ops/93/esil | string | edx,edi,= |
| 1634 | ./parsed/ops/93/family | string | cpu |
| 1634 | ./parsed/ops/93/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/93/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/93/offset | integer | 1011602 |
| 1634 | ./parsed/ops/93/opcode | string | mov edi, edx |
| 1634 | ./parsed/ops/93/refptr | boolean | false |
| 1634 | ./parsed/ops/93/reloc | boolean | false |
| 1634 | ./parsed/ops/93/size | integer | 2 |
| 1634 | ./parsed/ops/93/type | string | mov |
| 1634 | ./parsed/ops/93/type2_num | integer | 0 |
| 1634 | ./parsed/ops/93/type_num | integer | 9 |
| 1634 | ./parsed/ops/94 | object | 14 |
| 1634 | ./parsed/ops/94/bytes | string | 397dc8 |
| 1634 | ./parsed/ops/94/disasm | string | cmp dword [var_3ch], edi |
| 1634 | ./parsed/ops/94/esil | string | edi,0x38,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,edi,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1634 | ./parsed/ops/94/family | string | cpu |
| 1634 | ./parsed/ops/94/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/94/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/94/offset | integer | 1011604 |
| 1634 | ./parsed/ops/94/opcode | string | cmp dword [ebp-0x38], edi |
| 1634 | ./parsed/ops/94/refptr | boolean | true |
| 1634 | ./parsed/ops/94/reloc | boolean | false |
| 1634 | ./parsed/ops/94/size | integer | 3 |
| 1634 | ./parsed/ops/94/type | string | cmp |
| 1634 | ./parsed/ops/94/type2_num | integer | 0 |
| 1634 | ./parsed/ops/94/type_num | integer | 268435471 |
| 1634 | ./parsed/ops/95 | object | 16 |
| 1634 | ./parsed/ops/95/bytes | string | 7207 |
| 1634 | ./parsed/ops/95/disasm | string | jb 0xf6fa0 |
| 1634 | ./parsed/ops/95/esil | string | cf,?{,1011616,eip,=,} |
| 1634 | ./parsed/ops/95/fail | integer | 1011609 |
| 1634 | ./parsed/ops/95/family | string | cpu |
| 1634 | ./parsed/ops/95/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/95/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/95/jump | integer | 1011616 |
| 1634 | ./parsed/ops/95/offset | integer | 1011607 |
| 1634 | ./parsed/ops/95/opcode | string | jb 0xf6fa0 |
| 1634 | ./parsed/ops/95/refptr | boolean | false |
| 1634 | ./parsed/ops/95/reloc | boolean | false |
| 1634 | ./parsed/ops/95/size | integer | 2 |
| 1634 | ./parsed/ops/95/type | string | cjmp |
| 1634 | ./parsed/ops/95/type2_num | integer | 0 |
| 1634 | ./parsed/ops/95/type_num | integer | 2147483649 |
| 1634 | ./parsed/ops/96 | object | 16 |
| 1634 | ./parsed/ops/96/bytes | string | 7506 |
| 1634 | ./parsed/ops/96/disasm | string | jnz 0xf6fa1 |
| 1634 | ./parsed/ops/96/esil | string | zf,!,?{,1011617,eip,=,} |
| 1634 | ./parsed/ops/96/fail | integer | 1011611 |
| 1634 | ./parsed/ops/96/family | string | cpu |
| 1634 | ./parsed/ops/96/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/96/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/96/jump | integer | 1011617 |
| 1634 | ./parsed/ops/96/offset | integer | 1011609 |
| 1634 | ./parsed/ops/96/opcode | string | jnz 0xf6fa1 |
| 1634 | ./parsed/ops/96/refptr | boolean | false |
| 1634 | ./parsed/ops/96/reloc | boolean | false |
| 1634 | ./parsed/ops/96/size | integer | 2 |
| 1634 | ./parsed/ops/96/type | string | cjmp |
| 1634 | ./parsed/ops/96/type2_num | integer | 0 |
| 1634 | ./parsed/ops/96/type_num | integer | 2147483649 |
| 1634 | ./parsed/ops/97 | object | 14 |
| 1634 | ./parsed/ops/97/bytes | string | 395ddc |
| 1634 | ./parsed/ops/97/disasm | string | cmp dword [var_28h], ebx |
| 1634 | ./parsed/ops/97/esil | string | ebx,0x24,ebp,-,[4],==,$z,zf,:=,32,$b,cf,:=,$p,pf,:=,31,$s,sf,:=,ebx,0x80000000,-,!,31,$o,^,of,:=,3,$b,af,:= |
| 1634 | ./parsed/ops/97/family | string | cpu |
| 1634 | ./parsed/ops/97/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/97/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/97/offset | integer | 1011611 |
| 1634 | ./parsed/ops/97/opcode | string | cmp dword [ebp-0x24], ebx |
| 1634 | ./parsed/ops/97/refptr | boolean | true |
| 1634 | ./parsed/ops/97/reloc | boolean | false |
| 1634 | ./parsed/ops/97/size | integer | 3 |
| 1634 | ./parsed/ops/97/type | string | cmp |
| 1634 | ./parsed/ops/97/type2_num | integer | 0 |
| 1634 | ./parsed/ops/97/type_num | integer | 268435471 |
| 1634 | ./parsed/ops/98 | object | 16 |
| 1634 | ./parsed/ops/98/bytes | string | 7301 |
| 1634 | ./parsed/ops/98/disasm | string | jnb 0xf6fa1 |
| 1634 | ./parsed/ops/98/esil | string | cf,!,?{,1011617,eip,=,} |
| 1634 | ./parsed/ops/98/fail | integer | 1011616 |
| 1634 | ./parsed/ops/98/family | string | cpu |
| 1634 | ./parsed/ops/98/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/98/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/98/jump | integer | 1011617 |
| 1634 | ./parsed/ops/98/offset | integer | 1011614 |
| 1634 | ./parsed/ops/98/opcode | string | jnb 0xf6fa1 |
| 1634 | ./parsed/ops/98/refptr | boolean | false |
| 1634 | ./parsed/ops/98/reloc | boolean | false |
| 1634 | ./parsed/ops/98/size | integer | 2 |
| 1634 | ./parsed/ops/98/type | string | cjmp |
| 1634 | ./parsed/ops/98/type2_num | integer | 0 |
| 1634 | ./parsed/ops/98/type_num | integer | 2147483649 |
| 1634 | ./parsed/ops/99 | object | 15 |
| 1634 | ./parsed/ops/99/bytes | string | 4e |
| 1634 | ./parsed/ops/99/disasm | string | dec esi |
| 1634 | ./parsed/ops/99/esil | string | esi,--=,31,$o,of,:=,31,$s,sf,:=,$z,zf,:=,$p,pf,:=,3,$b,af,:= |
| 1634 | ./parsed/ops/99/family | string | cpu |
| 1634 | ./parsed/ops/99/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/99/fcn_last | integer | 1011638 |
| 1634 | ./parsed/ops/99/offset | integer | 1011616 |
| 1634 | ./parsed/ops/99/opcode | string | dec esi |
| 1634 | ./parsed/ops/99/refptr | boolean | false |
| 1634 | ./parsed/ops/99/reloc | boolean | false |
| 1634 | ./parsed/ops/99/size | integer | 1 |
| 1634 | ./parsed/ops/99/type | string | sub |
| 1634 | ./parsed/ops/99/type2_num | integer | 0 |
| 1634 | ./parsed/ops/99/type_num | integer | 18 |
| 1634 | ./parsed/ops/99/val | integer | 1 |
| 1634 | ./parsed/ops/100 | object | 15 |
| 1634 | ./parsed/ops/100/bytes | string | 31ff |
| 1634 | ./parsed/ops/100/disasm | string | xor edi, edi |
| 1634 | ./parsed/ops/100/esil | string | edi,edi,^=,$z,zf,:=,$p,pf,:=,31,$s,sf,:=,0,cf,:=,0,of,:= |
| 1634 | ./parsed/ops/100/family | string | cpu |
| 1634 | ./parsed/ops/100/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/100/fcn_last | integer | 1011637 |
| 1634 | ./parsed/ops/100/offset | integer | 1011617 |
| 1634 | ./parsed/ops/100/opcode | string | xor edi, edi |
| 1634 | ./parsed/ops/100/refptr | boolean | false |
| 1634 | ./parsed/ops/100/reloc | boolean | false |
| 1634 | ./parsed/ops/100/size | integer | 2 |
| 1634 | ./parsed/ops/100/type | string | xor |
| 1634 | ./parsed/ops/100/type2_num | integer | 0 |
| 1634 | ./parsed/ops/100/type_num | integer | 28 |
| 1634 | ./parsed/ops/100/xrefs_to | array | 1 |
| 1634 | ./parsed/ops/100/xrefs_to/0 | object | 2 |
| 1634 | ./parsed/ops/100/xrefs_to/0/addr | integer | 1011517 |
| 1634 | ./parsed/ops/100/xrefs_to/0/type | string | CODE |
| 1634 | ./parsed/ops/101 | object | 15 |
| 1634 | ./parsed/ops/101/bytes | string | 8975f8 |
| 1634 | ./parsed/ops/101/disasm | string | mov dword [var_ch], esi |
| 1634 | ./parsed/ops/101/esil | string | esi,0x8,ebp,-,=[4] |
| 1634 | ./parsed/ops/101/family | string | cpu |
| 1634 | ./parsed/ops/101/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/101/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/101/offset | integer | 1011619 |
| 1634 | ./parsed/ops/101/opcode | string | mov dword [ebp-0x08], esi |
| 1634 | ./parsed/ops/101/refptr | boolean | true |
| 1634 | ./parsed/ops/101/reloc | boolean | false |
| 1634 | ./parsed/ops/101/size | integer | 3 |
| 1634 | ./parsed/ops/101/type | string | mov |
| 1634 | ./parsed/ops/101/type2_num | integer | 0 |
| 1634 | ./parsed/ops/101/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/101/xrefs_to | array | 3 |
| 1634 | ./parsed/ops/101/xrefs_to/0 | object | 2 |
| 1634 | ./parsed/ops/101/xrefs_to/0/addr | integer | 1011428 |
| 1634 | ./parsed/ops/101/xrefs_to/0/type | string | CODE |
| 1634 | ./parsed/ops/101/xrefs_to/1 | object | 2 |
| 1634 | ./parsed/ops/101/xrefs_to/1/addr | integer | 1011470 |
| 1634 | ./parsed/ops/101/xrefs_to/1/type | string | CODE |
| 1634 | ./parsed/ops/101/xrefs_to/2 | object | 2 |
| 1634 | ./parsed/ops/101/xrefs_to/2/addr | integer | 1011485 |
| 1634 | ./parsed/ops/101/xrefs_to/2/type | string | CODE |
| 1634 | ./parsed/ops/102 | object | 14 |
| 1634 | ./parsed/ops/102/bytes | string | 897dfc |
| 1634 | ./parsed/ops/102/disasm | string | mov dword [var_8h], edi |
| 1634 | ./parsed/ops/102/esil | string | edi,0x4,ebp,-,=[4] |
| 1634 | ./parsed/ops/102/family | string | cpu |
| 1634 | ./parsed/ops/102/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/102/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/102/offset | integer | 1011622 |
| 1634 | ./parsed/ops/102/opcode | string | mov dword [ebp-0x04], edi |
| 1634 | ./parsed/ops/102/refptr | boolean | true |
| 1634 | ./parsed/ops/102/reloc | boolean | false |
| 1634 | ./parsed/ops/102/size | integer | 3 |
| 1634 | ./parsed/ops/102/type | string | mov |
| 1634 | ./parsed/ops/102/type2_num | integer | 0 |
| 1634 | ./parsed/ops/102/type_num | integer | 268435465 |
| 1634 | ./parsed/ops/103 | object | 14 |
| 1634 | ./parsed/ops/103/bytes | string | 8b45f8 |
| 1634 | ./parsed/ops/103/disasm | string | mov eax, dword [var_ch] |
| 1634 | ./parsed/ops/103/esil | string | 0x8,ebp,-,[4],eax,= |
| 1634 | ./parsed/ops/103/family | string | cpu |
| 1634 | ./parsed/ops/103/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/103/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/103/offset | integer | 1011625 |
| 1634 | ./parsed/ops/103/opcode | string | mov eax, dword [ebp-0x08] |
| 1634 | ./parsed/ops/103/refptr | boolean | true |
| 1634 | ./parsed/ops/103/reloc | boolean | false |
| 1634 | ./parsed/ops/103/size | integer | 3 |
| 1634 | ./parsed/ops/103/type | string | mov |
| 1634 | ./parsed/ops/103/type2_num | integer | 0 |
| 1634 | ./parsed/ops/103/type_num | integer | 9 |
| 1634 | ./parsed/ops/104 | object | 14 |
| 1634 | ./parsed/ops/104/bytes | string | 8b55fc |
| 1634 | ./parsed/ops/104/disasm | string | mov edx, dword [var_8h] |
| 1634 | ./parsed/ops/104/esil | string | 0x4,ebp,-,[4],edx,= |
| 1634 | ./parsed/ops/104/family | string | cpu |
| 1634 | ./parsed/ops/104/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/104/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/104/offset | integer | 1011628 |
| 1634 | ./parsed/ops/104/opcode | string | mov edx, dword [ebp-0x04] |
| 1634 | ./parsed/ops/104/refptr | boolean | true |
| 1634 | ./parsed/ops/104/reloc | boolean | false |
| 1634 | ./parsed/ops/104/size | integer | 3 |
| 1634 | ./parsed/ops/104/type | string | mov |
| 1634 | ./parsed/ops/104/type2_num | integer | 0 |
| 1634 | ./parsed/ops/104/type_num | integer | 9 |
| 1634 | ./parsed/ops/105 | object | 14 |
| 1634 | ./parsed/ops/105/bytes | string | 8d65bc |
| 1634 | ./parsed/ops/105/disasm | string | lea esp, dword [var_48h] |
| 1634 | ./parsed/ops/105/esil | string | 0x44,ebp,-,esp,= |
| 1634 | ./parsed/ops/105/family | string | cpu |
| 1634 | ./parsed/ops/105/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/105/fcn_last | integer | 1011636 |
| 1634 | ./parsed/ops/105/offset | integer | 1011631 |
| 1634 | ./parsed/ops/105/opcode | string | lea esp, dword [ebp-0x44] |
| 1634 | ./parsed/ops/105/refptr | boolean | true |
| 1634 | ./parsed/ops/105/reloc | boolean | false |
| 1634 | ./parsed/ops/105/size | integer | 3 |
| 1634 | ./parsed/ops/105/type | string | lea |
| 1634 | ./parsed/ops/105/type2_num | integer | 0 |
| 1634 | ./parsed/ops/105/type_num | integer | 33 |
| 1634 | ./parsed/ops/106 | object | 14 |
| 1634 | ./parsed/ops/106/bytes | string | 5b |
| 1634 | ./parsed/ops/106/disasm | string | pop ebx |
| 1634 | ./parsed/ops/106/esil | string | esp,[4],4,esp,+=,ebx,= |
| 1634 | ./parsed/ops/106/family | string | cpu |
| 1634 | ./parsed/ops/106/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/106/fcn_last | integer | 1011638 |
| 1634 | ./parsed/ops/106/offset | integer | 1011634 |
| 1634 | ./parsed/ops/106/opcode | string | pop ebx |
| 1634 | ./parsed/ops/106/refptr | boolean | false |
| 1634 | ./parsed/ops/106/reloc | boolean | false |
| 1634 | ./parsed/ops/106/size | integer | 1 |
| 1634 | ./parsed/ops/106/type | string | pop |
| 1634 | ./parsed/ops/106/type2_num | integer | 0 |
| 1634 | ./parsed/ops/106/type_num | integer | 14 |
| 1634 | ./parsed/ops/107 | object | 14 |
| 1634 | ./parsed/ops/107/bytes | string | 5e |
| 1634 | ./parsed/ops/107/disasm | string | pop esi |
| 1634 | ./parsed/ops/107/esil | string | esp,[4],4,esp,+=,esi,= |
| 1634 | ./parsed/ops/107/family | string | cpu |
| 1634 | ./parsed/ops/107/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/107/fcn_last | integer | 1011638 |
| 1634 | ./parsed/ops/107/offset | integer | 1011635 |
| 1634 | ./parsed/ops/107/opcode | string | pop esi |
| 1634 | ./parsed/ops/107/refptr | boolean | false |
| 1634 | ./parsed/ops/107/reloc | boolean | false |
| 1634 | ./parsed/ops/107/size | integer | 1 |
| 1634 | ./parsed/ops/107/type | string | pop |
| 1634 | ./parsed/ops/107/type2_num | integer | 0 |
| 1634 | ./parsed/ops/107/type_num | integer | 14 |
| 1634 | ./parsed/ops/108 | object | 14 |
| 1634 | ./parsed/ops/108/bytes | string | 5f |
| 1634 | ./parsed/ops/108/disasm | string | pop edi |
| 1634 | ./parsed/ops/108/esil | string | esp,[4],4,esp,+=,edi,= |
| 1634 | ./parsed/ops/108/family | string | cpu |
| 1634 | ./parsed/ops/108/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/108/fcn_last | integer | 1011638 |
| 1634 | ./parsed/ops/108/offset | integer | 1011636 |
| 1634 | ./parsed/ops/108/opcode | string | pop edi |
| 1634 | ./parsed/ops/108/refptr | boolean | false |
| 1634 | ./parsed/ops/108/reloc | boolean | false |
| 1634 | ./parsed/ops/108/size | integer | 1 |
| 1634 | ./parsed/ops/108/type | string | pop |
| 1634 | ./parsed/ops/108/type2_num | integer | 0 |
| 1634 | ./parsed/ops/108/type_num | integer | 14 |
| 1634 | ./parsed/ops/109 | object | 14 |
| 1634 | ./parsed/ops/109/bytes | string | c9 |
| 1634 | ./parsed/ops/109/disasm | string | leave |
| 1634 | ./parsed/ops/109/esil | string | ebp,esp,=,esp,[4],ebp,=,4,esp,+= |
| 1634 | ./parsed/ops/109/family | string | cpu |
| 1634 | ./parsed/ops/109/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/109/fcn_last | integer | 1011638 |
| 1634 | ./parsed/ops/109/offset | integer | 1011637 |
| 1634 | ./parsed/ops/109/opcode | string | leave |
| 1634 | ./parsed/ops/109/refptr | boolean | false |
| 1634 | ./parsed/ops/109/reloc | boolean | false |
| 1634 | ./parsed/ops/109/size | integer | 1 |
| 1634 | ./parsed/ops/109/type | string | pop |
| 1634 | ./parsed/ops/109/type2_num | integer | 0 |
| 1634 | ./parsed/ops/109/type_num | integer | 14 |
| 1634 | ./parsed/ops/110 | object | 14 |
| 1634 | ./parsed/ops/110/bytes | string | c3 |
| 1634 | ./parsed/ops/110/disasm | string | ret |
| 1634 | ./parsed/ops/110/esil | string | esp,[4],eip,=,4,esp,+= |
| 1634 | ./parsed/ops/110/family | string | cpu |
| 1634 | ./parsed/ops/110/fcn_addr | integer | 1011360 |
| 1634 | ./parsed/ops/110/fcn_last | integer | 1011638 |
| 1634 | ./parsed/ops/110/offset | integer | 1011638 |
| 1634 | ./parsed/ops/110/opcode | string | ret |
| 1634 | ./parsed/ops/110/refptr | boolean | false |
| 1634 | ./parsed/ops/110/reloc | boolean | false |
| 1634 | ./parsed/ops/110/size | integer | 1 |
| 1634 | ./parsed/ops/110/type | string | ret |
| 1634 | ./parsed/ops/110/type2_num | integer | 0 |
| 1634 | ./parsed/ops/110/type_num | integer | 5 |
| 1634 | ./parsed/size | integer | 272 |
