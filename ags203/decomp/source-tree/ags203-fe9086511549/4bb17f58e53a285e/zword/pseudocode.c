/* 0x401000 [complete] */
uint32_t sub_401000(uint8_t stack_4) {
    extern uint8_t g_426084;
    uint8_t v1 = stack_4;
    g_426084 = v1;
    return (eax & 0xffffff00) | v1;
}

/* 0x401010 [complete] */
uint32_t sub_401010(uint32_t stack_4) {
    extern uint32_t g_41920c, g_426080;
    if (stack_4 != 0) {
        g_426080 = stack_4;
        return stack_4;
    }
    g_426080 = *(uint32_t*)(g_41920c);
    return g_41920c;
}

/* 0x401090 [partial] */
// assumes: saves of esi, edi not shown
uint32_t sub_401090(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_42607c, g_426080;
    int32_t v1 = *(uint32_t*)(esp + 0xc) - *(uint32_t*)(esp + 4) + 1;
    int32_t v2 = *(uint32_t*)(esp + 0x10) - *(uint32_t*)(esp + 8) + 1;
    if (v1 < 1) v1 = 1;
    if (v2 < 1) v2 = 1;
    *(uint32_t*)(esp - 0xc) = v2;
    *(uint32_t*)(esp - 0x10) = v1;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    g_42607c = unknown_eax_4010be;
    if (unknown_eax_4010be == 0) return;
    uint32_t v3 = *(uint32_t*)unknown_eax_4010be;
    *(uint32_t*)(unknown_esp_4010be + 4) = *(uint32_t*)(unknown_eax_4010be + 4);
    *(uint32_t*)unknown_esp_4010be = v3;
    *(uint32_t*)(unknown_esp_4010be - 4) = *(uint32_t*)(unknown_esp_4010be - 8) = 0;
    *(uint32_t*)(unknown_esp_4010be - 0xc) = unknown_edi_4010be;
    *(uint32_t*)(unknown_esp_4010be - 0x10) = unknown_esi_4010be;
    *(uint32_t*)(unknown_esp_4010be - 0x14) = unknown_eax_4010be;
    *(uint32_t*)(unknown_esp_4010be - 0x18) = g_426080;
    all3927_ordinal_469(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return g_42607c;
}

/* 0x4013d0 [complete] */
uint32_t sub_4013d0(uint32_t stack_4) {
    extern uint32_t g_438fe0;
    g_438fe0 = stack_4;
    return stack_4;
}

/* 0x4013e0 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi, ebx, ebp not shown
uint32_t sub_4013e0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t local_4;
    extern uint32_t g_438fe0, g_426080, g_426084, g_438fe4;
    uint32_t v8, v9, v11, v12, v13, v14;
    int32_t v15;
    int32_t v16;
    local_4 = ecx;
    if (((uint8_t)((int32_t)stack_10 > 0x7f) | (uint32_t)(uint8_t)((int32_t)stack_10 < 0)) != 0) return 0;
    uint32_t v1 = stack_c;
    stack_c = 0;
    uint32_t v2 = (uint32_t)(int16_t)*(uint16_t*)(v1 + (int16_t)*(uint16_t*)(v1 + 0xf) + stack_10 * 2) + v1;
    uint32_t v3 = (int16_t)*(uint16_t*)v2;
    uint32_t v4 = v3 - 1;
    uint32_t v5 = (uint32_t)((int32_t)(v4 + ((uint32_t)((int32_t)v4 >> 31) & 7)) >> 3) + 1;
    local_4 = v5;
    if ((int16_t)*(uint16_t*)(v2 + 2) <= 0) return (int16_t)*(uint16_t*)v2;
    uint32_t v6 = stack_4;
    uint32_t v7 = stack_8;
    stack_10 = 0;
    do {
        if ((int32_t)v3 > 0) {
            v8 = 0;
            do {
                v9 = v8 & 0x80000007;
                if ((int32_t)v9 < 0) v9 = ((v9 - 1) | 0xfffffff8) + 1;
                stack_8 = __x86_shift_arithmetic_right32(0x80, (uint32_t)(uint8_t)v9);
                uint8_t v10 = *(uint8_t*)((uint32_t)((int32_t)(v8 + ((uint32_t)((int32_t)v8 >> 31) & 7)) >> 3) + stack_10 + v2 + 4);
                if (((uint8_t)(g_438fe0 != 1) & (uint32_t)((uint8_t)(stack_8 & v10) > 0)) == 0) {
                    if (g_438fe0 != 0) {
                        v11 = g_426080;
                        v12 = g_438fe4;
                        v13 = *(uint32_t*)(v11 + 0x1c);
                        v14 = v8 + v6;
                        ((uint32_t (*)())*(uint32_t*)(v13 + 0x24))(v11, v14, v7, v12);
                    }
                } else {
                    v11 = g_426080;
                    v12 = g_426084 & 0xff;
                    v13 = *(uint32_t*)(v11 + 0x1c);
                    v14 = v8 + v6;
                    ((uint32_t (*)())*(uint32_t*)(v13 + 0x24))(v11, v14, v7, v12);
                }
                v3 = (int16_t)*(uint16_t*)v2;
                v8 = v8 + 1;
            } while ((int32_t)v8 < (int32_t)v3);
            v5 = local_4;
        }
        v15 = stack_c + 1;
        stack_10 = stack_10 + v5;
        v7 = v7 + 1;
        v16 = (int16_t)*(uint16_t*)(v2 + 2);
        stack_c = v15;
    } while (v15 < v16);
    return (int16_t)*(uint16_t*)v2;
}

/* 0x401510 [partial] */
// assumes: saves of ebp, esi, edi not shown
void sub_401510() {
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if ((unknown_ecx_401522 ^ 0xffffffff) == 1) return;
    *(uint32_t*)(unknown_esp_401522 - 4) = unknown_ebx_401522;
    do {
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
    } while (unknown_edx_40154b < (unknown_ecx_40154b ^ 0xffffffff) - 1);
}

/* 0x401570 [partial] */
// assumes: saves of ebx, ebp, edi not shown
void sub_401570() {
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if ((unknown_ecx_401582 ^ 0xffffffff) == 1) return;
    *(uint32_t*)(unknown_esp_401582 - 4) = unknown_esi_401582;
    uint32_t v1 = *(uint32_t*)(unknown_esp_401582 + 0x14);
    while (true) {
        bool v2 = (int32_t)(uint32_t)(int16_t)*(uint16_t*)((int16_t)*(uint16_t*)((int16_t)*(uint16_t*)(v1 + 0xf) + (uint32_t)(int8_t)*(uint8_t*)(unknown_edx_401582 + unknown_ebp_401582) * 2 + v1) + v1 + 2) <= (int32_t)unknown_ebx_401582;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        if (unknown_edx_4015b1 >= (unknown_ecx_4015b1 ^ 0xffffffff) - 1) break;
        v1 = unknown_esi_4015b1;
    }
}

/* 0x4015d0 [partial] */
// assumes: i386_cdecl 1 (callee ret, depth unproven 1) at 1 call with inferred arguments; saves of ebx, esi not shown
void sub_4015d0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_426080;
    uint32_t v1 = g_426080;
    int32_t v2 = *(uint32_t*)(v1 + 0x18);
    *(uint32_t*)(esp - 0xc) = edi;
    if ((int32_t)*(uint32_t*)(esp + 8) > v2) return;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if ((unknown_ecx_4015f0 ^ 0xffffffff) == 1) return;
    uint32_t v3 = unknown_esp_4015f0 - 4;
    *(uint32_t*)v3 = unknown_ebp_4015f0;
    uint32_t v4 = *(uint32_t*)(unknown_esp_4015f0 + 0x10);
    while (true) {
        *(uint32_t*)(v3 - 4) = (int8_t)*(uint8_t*)(unknown_esi_4015f0 + unknown_ebx_4015f0);
        *(uint32_t*)(v3 - 8) = *(uint32_t*)(v3 + 0x1c);
        *(uint32_t*)(v3 - 0xc) = *(uint32_t*)(v3 + 0x18);
        *(uint32_t*)(v3 - 0x10) = v4;
        sub_4013e0(/* unknown arguments */);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        if (unknown_esi_40161e >= (unknown_ecx_40161e ^ 0xffffffff) - 1) break;
        v3 = unknown_esp_40161e;
        v4 = unknown_ebp_40161e;
    }
}

/* 0x401630 [complete] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 7 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_401630(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    sub_40fe4c(esp - 0x7d0, stack_10, esp + 0x14);
    return sub_4015d0(/*?*/ stack_4, /*?*/ stack_8, /*?*/ stack_c, /*?*/ esp - 0x7d0);
}

/* 0x401680 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of esi not shown
uint32_t sub_401680(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_426080;
    if (*(uint32_t*)(esp + 0x10) == 0) {
        uint32_t v1 = *(uint32_t*)(esp + 0xc);
        *(uint32_t*)(esp - 8) = *(uint32_t*)(v1 + 4);
        *(uint32_t*)(esp - 0xc) = *(uint32_t*)v1;
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp + 4);
        *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x1c) = 0;
        *(uint32_t*)(esp - 0x20) = g_426080;
        *(uint32_t*)(esp - 0x24) = v1;
        all3927_ordinal_469(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return;
    }
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    uint32_t v3 = g_426080;
    uint32_t v4 = *(uint32_t*)(v3 + 0x1c);
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x10) = v2;
    *(uint32_t*)(esp - 0x14) = v3;
    if (*(uint32_t*)(*(uint32_t*)(v2 + 0x1c)) != 8) {
        return ((uint32_t (*)())*(uint32_t*)(v4 + 0x3c))(v3, v2, *(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8));
    }
    return ((uint32_t (*)())*(uint32_t*)(v4 + 0x40))(v3, v2, *(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8));
}

/* 0x4016f0 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_4016f0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_426080;
    *(uint32_t*)(esp - 0x14) = 0xfe;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 0xc);
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    *(uint8_t*)0x4275d8 = 0xfe;
    *(uint32_t*)(esp - 0x20) = v1;
    *(uint32_t*)(esp - 0x24) = v2;
    *(uint32_t*)(esp - 0x28) = g_426080;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_426080 + 0x1c) + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = g_426080;
    *(uint32_t*)(unknown_esp_40171d - 4) = 0xfd;
    *(uint32_t*)(unknown_esp_40171d - 8) = unknown_esi_40171d + 1;
    *(uint8_t*)0x4275d8 = 0xfd;
    uint32_t v4 = *(uint32_t*)(v3 + 0x1c);
    *(uint32_t*)(unknown_esp_40171d - 0xc) = unknown_ebx_40171d - 1;
    *(uint32_t*)(unknown_esp_40171d - 0x10) = unknown_edi_40171d - 1;
    *(uint32_t*)(unknown_esp_40171d - 0x14) = v3;
    ((uint32_t (*)())*(uint32_t*)(v4 + 0x2c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v5 = g_426080;
    uint32_t v6 = *(uint32_t*)(v5 + 0x1c);
    *(uint32_t*)(unknown_esp_40173b - 4) = *(uint32_t*)0x4275d8 & 0xff;
    *(uint32_t*)(unknown_esp_40173b - 8) = unknown_ebp_40173b + 1;
    *(uint32_t*)(unknown_esp_40173b - 0xc) = unknown_edi_40173b;
    *(uint32_t*)(unknown_esp_40173b - 0x10) = unknown_ebx_40173b;
    *(uint32_t*)(unknown_esp_40173b - 0x14) = unknown_edi_40173b;
    *(uint32_t*)(unknown_esp_40173b - 0x18) = v5;
    ((uint32_t (*)())*(uint32_t*)(v6 + 0x30))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v7 = g_426080;
    *(uint8_t*)0x4275d8 = 0xff;
    uint32_t v8 = *(uint32_t*)(v7 + 0x1c);
    *(uint32_t*)(unknown_esp_401759 + 0x40) = 0xff;
    *(uint32_t*)(unknown_esp_401759 + 0x3c) = unknown_esi_401759;
    *(uint32_t*)(unknown_esp_401759 + 0x38) = unknown_ebp_401759;
    *(uint32_t*)(unknown_esp_401759 + 0x34) = unknown_edi_401759;
    *(uint32_t*)(unknown_esp_401759 + 0x30) = v7;
    ((uint32_t (*)())*(uint32_t*)(v8 + 0x2c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v9 = g_426080;
    uint32_t v10 = *(uint32_t*)(v9 + 0x1c);
    *(uint32_t*)(unknown_esp_401777 - 4) = *(uint32_t*)0x4275d8 & 0xff;
    *(uint32_t*)(unknown_esp_401777 - 8) = unknown_ebp_401777;
    *(uint32_t*)(unknown_esp_401777 - 0xc) = unknown_esi_401777;
    *(uint32_t*)(unknown_esp_401777 - 0x10) = unknown_ebx_401777;
    *(uint32_t*)(unknown_esp_401777 - 0x14) = unknown_esi_401777;
    *(uint32_t*)(unknown_esp_401777 - 0x18) = v9;
    return ((uint32_t (*)())*(uint32_t*)(v10 + 0x30))(/* unknown arguments */);
}

/* 0x4017a0 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_4017a0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint8_t v3;
    uint32_t v5, v6;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0x10) = edi;
    if ((int32_t)*(uint32_t*)(esp + 8) <= 0) return *(uint32_t*)(v1 + 0xc) & 0x20;
    uint32_t v2 = esp - 0x10;
    while (true) {
        *(uint32_t*)(v2 - 4) = v1;
        sub_41007b(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41007b's returns are not understood (depth-unknown) */
        v2 = unknown_esp_4017bb + 4;
        if ((*(uint8_t*)(unknown_ebp_4017bb + 0xc) & 0x20) != 0) return *(uint32_t*)(unknown_ebp_4017bb + 0xc) & 0x20;
        if ((uint8_t)unknown_eax_4017bb == 0x80) {
            v3 = (unknown_eax_4017bb & 0xffffff00) | 0;
            goto L_4017d1;
        }
        if ((int8_t)(uint8_t)unknown_eax_4017bb >= 0) {
            v3 = unknown_eax_4017bb;
            goto L_4017d1;
        }
        *(uint32_t*)unknown_esp_4017bb = unknown_ebp_4017bb;
        uint8_t v4 = sub_41007b(/* unknown arguments */);
        v5 = 1 - (uint32_t)(int8_t)(uint8_t)unknown_eax_4017bb - 1;
        if ((uint32_t)(int8_t)(uint8_t)unknown_eax_4017bb == 1) {
            v6 = unknown_edi_4017bb;
        } else {
            v6 = unknown_edi_4017bb;
            while (true) {
                if (v6 == *(uint32_t*)(unknown_esp_4017bb + 0x1c)) return 0xffffffff;
                *(uint8_t*)(v6 + unknown_ebx_4017bb) = v4;
                v6 = v6 + 1;
                if (v5 == 0) break;
                v5 = v5 - 1;
            }
        }
    L_4017f6:
        if ((int32_t)v6 >= (int32_t)*(uint32_t*)(unknown_esp_4017bb + 0x1c)) break;
        v1 = unknown_ebp_4017bb;
    }
    return *(uint32_t*)(unknown_ebp_4017bb + 0xc) & 0x20;
L_4017d1:
    uint32_t v7 = (int8_t)v3;
    if (v7 == 0xffffffff) {
        v6 = unknown_edi_4017bb;
    } else {
        v6 = unknown_edi_4017bb;
        while (true) {
            if (v6 == *(uint32_t*)(unknown_esp_4017bb + 0x1c)) return 0xffffffff;
            *(uint32_t*)unknown_esp_4017bb = unknown_ebp_4017bb;
            *(uint8_t*)(v6 + unknown_ebx_4017bb) = sub_41007b(/* unknown arguments */);
            v6 = v6 + 1;
            if (v7 == 0) break;
            v7 = v7 - 1;
        }
    }
    goto L_4017f6;
}

/* 0x401890 [partial] */
// assumes: saves of esi, edi not shown
uint32_t sub_401890(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    sub_41007b(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41007b's returns are not understood (depth-unknown) */
    uint32_t v1 = *(uint32_t*)(unknown_esp_401897 + 0x10);
    uint32_t v2 = unknown_esp_401897 + 4;
    *(uint8_t*)v1 = (uint8_t)unknown_eax_401897;
    uint32_t v3 = (unknown_eax_401897 & 0xffffff00) | *(uint8_t*)(unknown_edi_401897 + 0xc);
    if ((*(uint8_t*)(unknown_edi_401897 + 0xc) & 0x10) != 0) return v3;
    while (*(uint8_t*)v1 != 0) {
        *(uint32_t*)(v2 - 4) = unknown_edi_401897;
        sub_41007b(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41007b's returns are not understood (depth-unknown) */
        *(uint8_t*)unknown_esi_4018b3 = (uint8_t)unknown_eax_4018b3;
        v3 = (unknown_eax_4018b3 & 0xffffff00) | *(uint8_t*)(unknown_edi_4018b3 + 0xc);
        v2 = unknown_esp_4018b3 + 4;
        if ((*(uint8_t*)(unknown_edi_4018b3 + 0xc) & 0x10) != 0) return v3;
        v1 = unknown_esi_4018b3;
    }
    return v3;
}

/* 0x401970 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, edi, esi not shown
void sub_401970(uint32_t ecx) {
    if ((int16_t)*(uint16_t*)(ecx + 0x8d0) <= 0) return;
    uint32_t v1 = 0;
    uint32_t v2 = ecx + 0x94c;
    do {
        uint32_t v3 = *(uint32_t*)v2;
        if (v3 != 0) sub_40fec1(v3);
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while ((int32_t)v1 < (int32_t)(uint32_t)(int16_t)*(uint16_t*)(ecx + 0x8d0));
}

/* 0x4019b0 [partial] */
// assumes: i386_cdecl 7 (callee ret 7) at 7 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_4019b0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_426068, g_41a064, g_439940, g_439948;
    *(uint32_t*)(esp - 0x14) = 0x41a270;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 4);
    g_426068 = *(uint32_t*)(esp + 8);
    sub_40e660(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e660's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4019c8 - 4) = 0;
    *(uint32_t*)(unknown_esp_4019c8 - 8) = *(uint32_t*)(unknown_esp_4019c8 + 0x28);
    *(uint32_t*)(unknown_esp_4019c8 - 0xc) = unknown_eax_4019c8;
    sub_40fc42(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4019c8 - 0x10) = unknown_eax_4019c8;
    *(uint32_t*)(unknown_esp_4019c8 - 0x14) = 0x100;
    *(uint32_t*)(unknown_esp_4019c8 - 0x18) = 4;
    *(uint32_t*)(unknown_esp_4019c8 - 0x1c) = *(uint32_t*)(unknown_esp_4019c8 + 0x24);
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4019c8 - 0x20) = unknown_eax_4019c8;
    *(uint32_t*)(unknown_esp_4019c8 - 0x24) = 1;
    *(uint32_t*)(unknown_esp_4019c8 - 0x28) = 4;
    *(uint32_t*)(unknown_esp_4019c8 - 0x2c) = 0x439944;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4019c8 - 0x30) = unknown_eax_4019c8;
    *(uint32_t*)(unknown_esp_4019c8 - 0x34) = 1;
    *(uint32_t*)(unknown_esp_4019c8 - 0x38) = 4;
    *(uint32_t*)(unknown_esp_4019c8 - 0x3c) = unknown_esp_4019c8 + 0x20;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4019c8 + 4) = unknown_eax_4019c8;
    uint32_t v1 = sub_40fef0(/* unknown arguments */);
    uint32_t v2 = g_41a064;
    *(uint32_t*)unknown_esp_4019c8 = 0x41a274;
    *(uint32_t*)(unknown_esp_4019c8 - 4) = v2;
    *(uint32_t*)(unknown_esp_4019c8 + 0x20) = *(uint32_t*)(unknown_esp_4019c8 + 0x20) + v1;
    sub_410068(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410068's returns are not understood (depth-unknown) */
    g_439940 = unknown_ebp_401a2c;
    *(uint32_t*)(unknown_esp_401a2c - 4) = unknown_eax_401a2c;
    *(uint32_t*)(unknown_esp_401a2c - 8) = unknown_esi_401a2c;
    g_439948 = unknown_ebp_401a2c;
    sub_40e7e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e7e0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_401a41 - 4) = unknown_ebx_401a41;
    *(uint32_t*)(unknown_esp_401a41 + 0x28) = *(uint32_t*)(unknown_esp_401a41 + 0x2c);
    sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_401a4f - 4) = unknown_esi_401a4f;
    sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
    uint32_t v3 = g_41a064;
    *(uint32_t*)(unknown_esp_401a55 - 4) = 0x41a270;
    *(uint32_t*)(unknown_esp_401a55 - 8) = v3;
    sub_410068(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410068's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_401a65 - 4) = unknown_eax_401a65;
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_401a6d - 4) = unknown_esi_401a6d;
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    uint32_t v4 = unknown_esp_401a75 + 0x2c;
    if (((uint8_t)(unknown_eax_401a75 != *(uint32_t*)(unknown_edi_401a75 + 4)) | (uint32_t)(uint8_t)(unknown_ebx_401a75 != *(uint32_t*)unknown_edi_401a75)) != 0) {
        *(uint32_t*)(unknown_esp_401a75 + 0x28) = unknown_edi_401a75;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_401a97 - 4) = unknown_ebp_401a97;
        *(uint32_t*)(unknown_esp_401a97 - 8) = unknown_ebx_401a97;
        all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v4 = unknown_esp_401a9f + 0xc;
        g_426068 = unknown_eax_401a9f;
    }
    uint32_t v5 = *(uint32_t*)(unknown_edi_401a75 + 0x40);
    *(uint32_t*)(v4 - 4) = unknown_esi_401a75;
    *(uint32_t*)(v4 - 8) = unknown_ebp_401a75;
    *(uint32_t*)(v4 - 0xc) = unknown_ebx_401a75;
    *(uint32_t*)(v4 - 0x10) = v5;
    *(uint32_t*)unknown_edi_401a75 = unknown_ebx_401a75;
    *(uint32_t*)(unknown_edi_401a75 + 4) = unknown_ebp_401a75;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(v4 - 0x14) = unknown_esi_401a75;
    sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_401ac2 - 4) = g_41a064;
    sub_418b70(/* unknown arguments */);
    return *(uint32_t*)(unknown_esp_401ac2 + 0x28);
}

/* 0x401ae0 [partial] */
// assumes: i386_cdecl 5 (callee ret 5) at 5 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_401ae0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t v2, v3;
    sub_40fc42(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 0x10), 0);
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(*(uint32_t*)(esp + 8));
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_401afa - 4) = unknown_esi_401afa;
    *(uint32_t*)(unknown_esp_401afa - 8) = 1;
    *(uint32_t*)(unknown_esp_401afa - 0xc) = 2;
    *(uint32_t*)(unknown_esp_401afa - 0x10) = unknown_esp_401afa + 0x1c;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401afa - 0x14) = unknown_esi_401afa;
    *(uint32_t*)(unknown_esp_401afa - 0x18) = 1;
    *(uint32_t*)(unknown_esp_401afa - 0x1c) = 2;
    *(uint32_t*)(unknown_esp_401afa - 0x20) = unknown_esp_401afa + 0x28;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401afa - 0x24) = (int16_t)*(uint16_t*)(unknown_esp_401afa + 0x28);
    *(uint32_t*)(unknown_esp_401afa - 0x28) = (int16_t)*(uint16_t*)(unknown_esp_401afa + 0x1c);
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)unknown_edi_401b2a = unknown_eax_401b2a;
    uint32_t v1 = unknown_esp_401b2a + 0x38;
    if ((int16_t)*(uint16_t*)(unknown_esp_401b2a + 0x50) > 0) {
        v2 = unknown_esp_401b2a + 0x34;
        *(uint32_t*)v2 = unknown_ebx_401b2a;
        v3 = unknown_eax_401b2a + 0x40;
        do {
            uint32_t v4 = *(uint32_t*)v3;
            *(uint32_t*)(v2 - 4) = unknown_esi_401b2a;
            *(uint32_t*)(v2 - 8) = (int16_t)*(uint16_t*)(v2 + 0x10);
            *(uint32_t*)(v2 - 0xc) = v4;
            sub_4017a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4017a0's returns are not understood (depth-unknown) */
            v2 = unknown_esp_401b4c + 0xc;
            v3 = unknown_ebx_401b4c + 4;
        } while ((int32_t)(unknown_edi_401b4c + 1) < (int32_t)(uint32_t)(int16_t)*(uint16_t*)(unknown_esp_401b4c + 0x28));
        v1 = unknown_esp_401b4c + 0x10;
    }
    *(uint32_t*)(v1 - 4) = 1;
    *(uint32_t*)(v1 - 8) = 0x300;
    *(uint32_t*)(v1 - 0xc) = unknown_esi_401b2a;
    sub_40fc42(/* unknown arguments */);
    *(uint32_t*)(v1 - 0x10) = unknown_esi_401b2a;
    return sub_40fef0(/* unknown arguments */);
}

/* 0x401b80 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_401b80(uint16_t *stack_4, uint32_t stack_8) {
    uint16_t *v1 = stack_4;
    uint32_t v2 = stack_8;
    sub_40fb5a(v1, 2, 5, v2);
    sub_40fb5a(v1 + 7 /* 0xe bytes */, 2, 0x78, v2);
    v1[6] = v1[5] = 0;
    return 0;
}

/* 0x401bc0 [complete] */
uint32_t sub_401bc0(uint32_t *stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint16_t stack_18) {
    uint32_t *v1 = stack_4;
    v1[v1[0x20]] = stack_8;
    *(uint32_t*)((uint32_t)(v1 + v1[0x20]) + 0x20) = stack_c;
    *(uint32_t*)((uint32_t)(v1 + v1[0x20]) + 0x40) = stack_10;
    *(uint32_t*)((uint32_t)(v1 + v1[0x20]) + 0x60) = stack_14;
    *(uint16_t*)((uint32_t)v1 + v1[0x20] * 2 + 0x84) = stack_18;
    v1[0x20] = v1[0x20] + 1;
    return (uint32_t)v1;
}

/* 0x401c20 [partial] */
// assumes: i386_cdecl 49 (callee ret 45, caller cleanup 4) at 49 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_401c20(uint32_t stack_4) {
    extern uint32_t g_438fe8, g_426068, g_41a068;
    uint32_t v8, v9, v10, v11, v15, v16, v17, v21, v22, v25, v26, v44, v45, v49;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    g_438fe8 = 0;
    *(uint16_t*)(v1 + 0x3718) = 0x140;
    *(uint16_t*)(v1 + 0x371a) = 0xc8;
    *(uint16_t*)(v1 + 0x371c) = 1;
    *(uint32_t*)(v1 + 0x1408) = *(uint32_t*)(v1 + 0x2258) = 0;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v2 = unknown_esp_401c8c;
    uint32_t v3 = unknown_ebx_401c8c;
    do {
        uint32_t v4 = v3 + v3 * 2;
        *(uint32_t*)(v2 - 4) = v3;
        *(uint32_t*)(v2 - 8) = 0x41a2a8;
        *(uint32_t*)(v2 - 0xc) = unknown_ebp_401c8c + (v4 + v4 * 4) * 2 + 0x22ac;
        sub_410095(/* unknown arguments */);
        if (v3 == 0) {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            v2 = unknown_esp_401cd4;
            v3 = unknown_ebx_401cd4;
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < 0x14);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_401d0c - 4) = unknown_ebx_401d0c;
    *(uint32_t*)(unknown_esp_401d0c - 8) = 1;
    *(uint32_t*)(unknown_esp_401d0c - 0xc) = 2;
    *(uint32_t*)(unknown_esp_401d0c - 0x10) = unknown_ebp_401d0c + 0x414;
    sub_40fb5a(/* unknown arguments */);
    uint32_t v5 = (int16_t)*(uint16_t*)(unknown_ebp_401d0c + 0x414);
    *(uint32_t*)(unknown_esp_401d0c - 0x14) = unknown_ebx_401d0c;
    *(uint32_t*)(unknown_esp_401d0c - 0x18) = v5;
    *(uint32_t*)(unknown_esp_401d0c - 0x1c) = 2;
    *(uint32_t*)(unknown_esp_401d0c - 0x20) = unknown_ebp_401d0c + 0x416;
    sub_40fb5a(/* unknown arguments */);
    uint16_t v6 = ((unknown_ebp_401d0c + 0x414) & 0xffff0000) | *(uint16_t*)(unknown_esp_401d0c + 0x15c);
    *(uint32_t*)(unknown_esp_401d0c + 0x10) = 0;
    if ((int16_t)*(uint16_t*)(unknown_esp_401d0c + 0x15c) < 9) {
        *(uint32_t*)(unknown_esp_401d0c - 4) = unknown_ebx_401d0c;
        if ((int16_t)*(uint16_t*)(unknown_esp_401d0c + 0x15c) >= 7) {
            *(uint32_t*)(unknown_esp_401d0c - 8) = 0x7f;
            *(uint32_t*)(unknown_esp_401d0c - 0xc) = 2;
            *(uint32_t*)(unknown_esp_401d0c - 0x10) = unknown_ebp_401d0c + 0x434;
            sub_40fb5a(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d0c - 0x14) = unknown_ebx_401d0c;
            *(uint32_t*)(unknown_esp_401d0c - 0x18) = 0x7f;
            *(uint32_t*)(unknown_esp_401d0c - 0x1c) = 2;
            *(uint32_t*)(unknown_esp_401d0c - 0x20) = unknown_ebp_401d0c + 0x538;
            sub_40fb5a(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d0c - 0x24) = unknown_ebx_401d0c;
            *(uint32_t*)(unknown_esp_401d0c - 0x28) = 0x7f;
            *(uint32_t*)(unknown_esp_401d0c - 0x2c) = 2;
            *(uint32_t*)(unknown_esp_401d0c - 0x30) = unknown_ebp_401d0c + 0x63c;
            sub_40fb5a(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d0c - 0x34) = unknown_ebx_401d0c;
            *(uint32_t*)(unknown_esp_401d0c - 0x38) = 0x7f;
            *(uint32_t*)(unknown_esp_401d0c - 0x3c) = 2;
            *(uint32_t*)(unknown_esp_401d0c - 0x40) = unknown_ebp_401d0c + 0x740;
            sub_40fb5a(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d0c - 4) = unknown_ebx_401d0c;
            *(uint32_t*)(unknown_esp_401d0c - 8) = 0x7f;
            *(uint32_t*)(unknown_esp_401d0c - 0xc) = 1;
            *(uint32_t*)(unknown_esp_401d0c - 0x10) = unknown_ebp_401d0c + 0x844;
            sub_40fb5a(/* unknown arguments */);
        } else {
            *(uint32_t*)(unknown_esp_401d0c - 8) = unknown_ebp_401d0c + 0x434;
            sub_401b80(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d0c - 0xc) = unknown_ebx_401d0c;
            *(uint32_t*)(unknown_esp_401d0c - 0x10) = unknown_ebp_401d0c + 0x538;
            *(uint16_t*)(unknown_ebp_401d0c + 0x440) = *(uint16_t*)(unknown_ebp_401d0c + 0x43e) = 1;
            sub_401b80(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d0c - 0x14) = unknown_ebx_401d0c;
            *(uint32_t*)(unknown_esp_401d0c - 0x18) = unknown_ebp_401d0c + 0x63c;
            sub_401b80(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d0c - 0x1c) = unknown_ebx_401d0c;
            *(uint32_t*)(unknown_esp_401d0c - 0x20) = unknown_ebp_401d0c + 0x740;
            sub_401b80(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d0c - 0x24) = unknown_ebx_401d0c;
            *(uint32_t*)(unknown_esp_401d0c - 0x28) = 5;
            *(uint32_t*)(unknown_esp_401d0c - 0x2c) = 1;
            *(uint32_t*)(unknown_esp_401d0c - 0x30) = unknown_ebp_401d0c + 0x844;
            sub_40fb5a(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d0c - 0x34) = unknown_ebx_401d0c;
            *(uint32_t*)(unknown_esp_401d0c - 0x38) = 0x78;
            *(uint32_t*)(unknown_esp_401d0c - 0x3c) = 1;
            *(uint32_t*)(unknown_esp_401d0c - 0x40) = unknown_ebp_401d0c + 0x84b;
            sub_40fb5a(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d0c + 0x10) = 0xfffffffe;
        }
    } else {
        *(uint32_t*)(unknown_esp_401d0c - 4) = unknown_ebx_401d0c;
        *(uint32_t*)(unknown_esp_401d0c - 8) = 1;
        *(uint32_t*)(unknown_esp_401d0c - 0xc) = 4;
        *(uint32_t*)(unknown_esp_401d0c - 0x10) = unknown_ebp_401d0c + 0x2258;
        sub_40fb5a(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401d0c - 0x14) = unknown_ebx_401d0c;
        *(uint32_t*)(unknown_esp_401d0c - 0x18) = 0x14;
        *(uint32_t*)(unknown_esp_401d0c - 0x1c) = 0x94;
        *(uint32_t*)(unknown_esp_401d0c - 0x20) = unknown_esi_401d0c;
        sub_40fb5a(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401d0c - 0x24) = unknown_ebx_401d0c;
        *(uint32_t*)(unknown_esp_401d0c - 0x28) = 0xa;
        *(uint32_t*)(unknown_esp_401d0c - 0x2c) = 0x94;
        *(uint32_t*)(unknown_esp_401d0c - 0x30) = unknown_ebp_401d0c + 0x3094;
        sub_40fb5a(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401d0c - 0x34) = unknown_ebx_401d0c;
        *(uint32_t*)(unknown_esp_401d0c - 0x38) = 1;
        *(uint32_t*)(unknown_esp_401d0c - 0x3c) = 0x94;
        *(uint32_t*)(unknown_esp_401d0c - 0x40) = unknown_ebp_401d0c + 0x365c;
        sub_40fb5a(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401d0c - 4) = unknown_ebx_401d0c;
        *(uint32_t*)(unknown_esp_401d0c - 8) = 0x14;
        *(uint32_t*)(unknown_esp_401d0c - 0xc) = 4;
        *(uint32_t*)(unknown_esp_401d0c - 0x10) = unknown_ebp_401d0c + 0x225c;
        sub_40fb5a(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401d0c - 0x14) = unknown_ebx_401d0c;
        *(uint32_t*)(unknown_esp_401d0c - 0x18) = 0x14;
        *(uint32_t*)(unknown_esp_401d0c - 0x1c) = 0x1e;
        *(uint32_t*)(unknown_esp_401d0c - 0x20) = unknown_ebp_401d0c + 0x22ac;
        sub_40fb5a(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401d0c - 0x24) = unknown_ebx_401d0c;
        *(uint32_t*)(unknown_esp_401d0c - 0x28) = 1;
        *(uint32_t*)(unknown_esp_401d0c - 0x2c) = 4;
        *(uint32_t*)(unknown_esp_401d0c - 0x30) = unknown_ebp_401d0c + 0x1408;
        sub_40fb5a(/* unknown arguments */);
        uint32_t v7 = *(uint32_t*)(unknown_ebp_401d0c + 0x1408);
        *(uint32_t*)(unknown_esp_401d0c - 0x34) = unknown_ebx_401d0c;
        *(uint32_t*)(unknown_esp_401d0c - 0x38) = v7;
        *(uint32_t*)(unknown_esp_401d0c - 0x3c) = 0xf4;
        *(uint32_t*)(unknown_esp_401d0c - 0x40) = unknown_ebp_401d0c + 0x140c;
        sub_40fb5a(/* unknown arguments */);
        v6 = ((unknown_ebp_401d0c + 0x1408) & 0xffff0000) | *(uint16_t*)(unknown_esp_401d0c + 0x15c);
    }
    if ((int16_t)v6 >= 9) {
        v8 = unknown_esp_401d0c;
    } else {
        v9 = unknown_ebp_401d0c + 0x442;
        v8 = unknown_esp_401d0c;
        v10 = 0;
        v11 = unknown_edx_401ddc;
        while ((int32_t)v10 < 0x3c) {
            if (*(uint16_t*)v9 == 0xa) {
                v11 = *(uint32_t*)(v8 + 0x10);
                *(uint16_t*)(v9 + 0x104) = v10 + v11 + 7;
            }
            uint16_t v12 = *(uint16_t*)v9;
            if (v12 != 9) {
                if (v12 != 1) {
                    uint32_t v13 = (int16_t)*(uint16_t*)(v9 + 0x208);
                    *(uint32_t*)(v8 - 4) = (unknown_ecx_401ddc & 0xffff0000) | (uint16_t)(int8_t)*(uint8_t*)(v10 + unknown_ebp_401d0c + 0x84b);
                    *(uint32_t*)(v8 - 8) = v13;
                    *(uint32_t*)(v8 - 0xc) = (int16_t)*(uint16_t*)(v9 + 0x104);
                    *(uint32_t*)(v8 - 0x10) = (int16_t)v12;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    uint32_t v14 = (uint32_t)((int32_t)(unknown_edx_401f2c + unknown_edi_401f2c) >> 3);
                    *(uint32_t*)(unknown_esp_401f2c - 4) = v14 + (v14 >> 0x1f);
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_401f43 - 4) = unknown_ebp_401f43 + (unknown_edx_401f43 + (unknown_edx_401f43 + unknown_edx_401f43 * 8) * 4) * 4 + 0x2598;
                    sub_401bc0(/* unknown arguments */);
                    v11 = __result_edx();
                    v8 = unknown_esp_401f43 + 0x14;
                    v9 = unknown_esi_401f43;
                    v10 = unknown_edi_401f43;
                }
            } else {
                g_438fe8 = (g_438fe8 & 0xffffff00) | (uint8_t)(g_438fe8 | 0x80);
            }
            v10 = v10 + 1;
            v9 = v9 + 2;
        }
        v15 = unknown_ebp_401d0c + 0x4ba;
        v16 = unknown_ecx_401ddc;
        v17 = 0;
        while ((int32_t)v17 < 0x28) {
            if (*(uint16_t*)v15 == 0xa) {
                v16 = v17 + *(uint32_t*)(v8 + 0x10) + 0x43;
                *(uint16_t*)(v15 + 0x104) = v16;
            }
            uint16_t v18 = *(uint16_t*)v15;
            if (v18 != 9) {
                if (v18 != 1) {
                    uint32_t v19 = (int16_t)*(uint16_t*)(v15 + 0x208);
                    *(uint32_t*)(v8 - 4) = (v11 & 0xffff0000) | (uint16_t)(int8_t)*(uint8_t*)(v17 + unknown_ebp_401d0c + 0x887);
                    *(uint32_t*)(v8 - 8) = v19;
                    *(uint32_t*)(v8 - 0xc) = (int16_t)*(uint16_t*)(v15 + 0x104);
                    *(uint32_t*)(v8 - 0x10) = (int16_t)v18;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    uint32_t v20 = (uint32_t)((int32_t)unknown_edx_401fc5 >> 2);
                    *(uint32_t*)(unknown_esp_401fc5 - 4) = v20 + (v20 >> 0x1f);
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_401fda - 4) = unknown_ebp_401fda + (unknown_edx_401fda + (unknown_edx_401fda + unknown_edx_401fda * 8) * 4) * 4 + 0x3094;
                    sub_401bc0(/* unknown arguments */);
                    v11 = __result_edx();
                    v8 = unknown_esp_401fda + 0x14;
                    v16 = unknown_ecx_401fea;
                    v15 = unknown_esi_401fda;
                    v17 = unknown_edi_401fda;
                }
            } else {
                g_438fe8 = (g_438fe8 & 0xffffff00) | (uint8_t)(g_438fe8 | 0x80);
            }
            v17 = v17 + 1;
            v15 = v15 + 2;
        }
        v21 = unknown_ebp_401d0c + 0x434;
        v22 = 0;
        while ((int32_t)v22 < 7) {
            if (*(uint16_t*)v21 == 0xa) *(uint16_t*)(v21 + 0x104) = v22;
            uint16_t v23 = *(uint16_t*)v21;
            if (v23 != 9) {
                if (v23 != 1) {
                    uint32_t v24 = (int16_t)*(uint16_t*)(v21 + 0x208);
                    *(uint32_t*)(v8 - 4) = (v16 & 0xffff0000) | (uint16_t)(int8_t)*(uint8_t*)(v22 + unknown_ebp_401d0c + 0x844);
                    *(uint32_t*)(v8 - 8) = v24;
                    *(uint32_t*)(v8 - 0xc) = (int16_t)*(uint16_t*)(v21 + 0x104);
                    *(uint32_t*)(v8 - 0x10) = (int16_t)v23;
                    *(uint32_t*)(v8 - 0x14) = v22;
                    *(uint32_t*)(v8 - 0x18) = unknown_ebp_401d0c + 0x365c;
                    sub_401bc0(/* unknown arguments */);
                    v16 = unknown_ecx_402057;
                }
            } else {
                g_438fe8 = (g_438fe8 & 0xffffff00) | (uint8_t)(g_438fe8 | 0x80);
            }
            v22 = v22 + 1;
            v21 = v21 + 2;
        }
        v25 = unknown_ebp_401d0c + 0x740;
        v26 = 0x6b;
        while (true) {
            if (*(uint16_t*)v25 != 0) g_438fe8 = g_438fe8 + 1;
            v25 = v25 + 2;
            if (v26 == 1) break;
            v26 = v26 - 1;
        }
    }
    uint32_t v27 = v8 - 4;
    *(uint32_t*)v27 = unknown_ebx_401d0c;
    *(uint32_t*)(v8 - 8) = 1;
    *(uint32_t*)(v8 - 0xc) = 2;
    *(uint32_t*)(v8 - 0x10) = unknown_ebp_401d0c + 0x8ca;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(v8 - 0x14) = unknown_ebx_401d0c;
    *(uint32_t*)(v8 - 0x18) = 1;
    *(uint32_t*)(v8 - 0x1c) = 2;
    *(uint32_t*)(v8 - 0x20) = unknown_ebp_401d0c + 0x8cc;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(v8 - 0x24) = unknown_ebx_401d0c;
    *(uint32_t*)(v8 - 0x28) = 1;
    *(uint32_t*)(v8 - 0x2c) = 2;
    *(uint32_t*)(v8 - 0x30) = unknown_ebp_401d0c + 0x8c6;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(v8 - 0x34) = unknown_ebx_401d0c;
    *(uint32_t*)(v8 - 0x38) = 1;
    *(uint32_t*)(v8 - 0x3c) = 2;
    *(uint32_t*)(v8 - 0x40) = unknown_ebp_401d0c + 0x8c8;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)v27 = unknown_ebx_401d0c;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_4020dc - 4) = 1;
    *(uint32_t*)(unknown_esp_4020dc - 8) = 2;
    *(uint32_t*)(unknown_esp_4020dc - 0xc) = unknown_ebp_4020dc + 0x8ce;
    sub_40fb5a(/* unknown arguments */);
    uint32_t v28 = (int16_t)*(uint16_t*)(unknown_ebp_4020dc + 0x8ce);
    *(uint32_t*)(unknown_esp_4020dc - 0x10) = unknown_ebx_4020dc;
    *(uint32_t*)(unknown_esp_4020dc - 0x14) = v28;
    *(uint32_t*)(unknown_esp_4020dc - 0x18) = 0xa;
    *(uint32_t*)(unknown_esp_4020dc - 0x1c) = unknown_esi_4020dc;
    sub_40fb5a(/* unknown arguments */);
    uint16_t v29 = *(uint16_t*)(unknown_esp_4020dc + 0x160);
    uint32_t v30 = unknown_esp_4020dc + 4;
    if ((int16_t)v29 >= 9) {
        uint32_t v31 = (int16_t)*(uint16_t*)(unknown_ebp_4020dc + 0x8ce);
        *(uint32_t*)unknown_esp_4020dc = unknown_ebx_4020dc;
        *(uint32_t*)(unknown_esp_4020dc - 4) = v31;
        *(uint32_t*)(unknown_esp_4020dc - 8) = 4;
        *(uint32_t*)(unknown_esp_4020dc - 0xc) = unknown_ebp_4020dc + 0x36f0;
        sub_40fb5a(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_4020dc - 0x10) = unknown_ebx_4020dc;
        *(uint32_t*)(unknown_esp_4020dc - 0x14) = 1;
        *(uint32_t*)(unknown_esp_4020dc - 0x18) = 2;
        *(uint32_t*)(unknown_esp_4020dc - 0x1c) = unknown_ebp_4020dc + 0x3718;
        sub_40fb5a(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_4020dc - 0x20) = unknown_ebx_4020dc;
        *(uint32_t*)(unknown_esp_4020dc - 0x24) = 1;
        *(uint32_t*)(unknown_esp_4020dc - 0x28) = 2;
        *(uint32_t*)(unknown_esp_4020dc - 0x2c) = unknown_ebp_4020dc + 0x371a;
        sub_40fb5a(/* unknown arguments */);
    }
    if ((int16_t)v29 >= 0xb) {
        *(uint32_t*)unknown_esp_4020dc = unknown_ebx_4020dc;
        *(uint32_t*)(unknown_esp_4020dc - 4) = 1;
        *(uint32_t*)(unknown_esp_4020dc - 8) = 2;
        *(uint32_t*)(unknown_esp_4020dc - 0xc) = unknown_ebp_4020dc + 0x371c;
        sub_40fb5a(/* unknown arguments */);
    }
    if ((int16_t)v29 >= 0xa) {
        *(uint32_t*)unknown_esp_4020dc = unknown_ebx_4020dc;
        *(uint32_t*)(unknown_esp_4020dc - 4) = 0xf;
        *(uint32_t*)(unknown_esp_4020dc - 8) = 2;
        *(uint32_t*)(unknown_esp_4020dc - 0xc) = unknown_ebp_4020dc + 0x371e;
        sub_40fb5a(/* unknown arguments */);
    }
    *(uint32_t*)unknown_esp_4020dc = unknown_ebx_4020dc;
    *(uint32_t*)(unknown_esp_4020dc - 4) = 1;
    *(uint32_t*)(unknown_esp_4020dc - 8) = 0xb;
    *(uint32_t*)(unknown_esp_4020dc - 0xc) = unknown_ebp_4020dc + 0x936;
    *(uint32_t*)(unknown_esp_4020dc + 0x20) = unknown_ebp_4020dc + 0x936;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4020dc - 0x10) = unknown_ebx_4020dc;
    *(uint32_t*)(unknown_esp_4020dc - 0x14) = 1;
    *(uint32_t*)(unknown_esp_4020dc - 0x18) = 0xa;
    *(uint32_t*)(unknown_esp_4020dc - 0x1c) = unknown_ebp_4020dc + 0x941;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4020dc - 0x20) = unknown_ebx_4020dc;
    uint32_t v32 = unknown_ebp_4020dc + 0x8d0;
    *(uint32_t*)(unknown_esp_4020dc - 0x24) = 1;
    *(uint32_t*)(unknown_esp_4020dc - 0x28) = 2;
    *(uint32_t*)(unknown_esp_4020dc - 0x2c) = v32;
    sub_40fb5a(/* unknown arguments */);
    if ((int16_t)*(uint16_t*)(unknown_esp_4020dc + 0x160) < 3) {
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        v30 = unknown_esp_4021e2;
        v32 = unknown_esi_4021e2;
    } else {
        uint32_t v33 = (int16_t)*(uint16_t*)v32;
        *(uint32_t*)unknown_esp_4020dc = unknown_ebx_4020dc;
        *(uint32_t*)(unknown_esp_4020dc - 4) = v33;
        *(uint32_t*)(unknown_esp_4020dc - 8) = 2;
        *(uint32_t*)(unknown_esp_4020dc - 0xc) = unknown_ebp_4020dc + 0x9ec;
        sub_40fb5a(/* unknown arguments */);
    }
    uint16_t v34 = *(uint16_t*)v32;
    *(uint32_t*)(v30 + 0x18) = 0;
    if ((int16_t)v34 > 0) {
        *(uint32_t*)(v30 + 0x14) = unknown_ebp_4020dc + 0x9ed;
        *(uint32_t*)(v30 + 0x10) = unknown_ebp_4020dc + 0x94c;
        while (true) {
            *(uint32_t*)(v30 - 4) = unknown_ebx_4020dc;
            *(uint32_t*)(v30 - 8) = v30 + 0x20;
            sub_401890(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401890's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40221e - 4) = (unknown_ecx_40221e ^ 0xffffffff) + 1;
            sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
            *(uint32_t*)(*(uint32_t*)(unknown_esp_402224 + 0x1c)) = unknown_eax_402224;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            if (*(uint8_t*)(unknown_esp_40225e + ((unknown_ecx_40225e ^ 0xffffffff) - 1) + 0x1f) == 0xc8) {
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                *(uint8_t*)((unknown_ecx_402277 ^ 0xffffffff) - 1 + *(uint32_t*)unknown_edx_402277 - 1) = 0;
                uint32_t v35 = *(uint32_t*)(unknown_esp_402277 + 0x14);
                *(uint8_t*)v35 = *(uint8_t*)v35 | 1;
            }
            uint32_t v36 = *(uint32_t*)(unknown_esp_40225e + 0x18) + 1;
            int32_t v37 = (int16_t)*(uint16_t*)(unknown_ebp_40225e + 0x8d0);
            *(uint32_t*)(unknown_esp_40225e + 0x18) = v36;
            *(uint32_t*)(unknown_esp_40225e + 0x10) = *(uint32_t*)(unknown_esp_40225e + 0x10) + 4;
            *(uint32_t*)(unknown_esp_40225e + 0x14) = *(uint32_t*)(unknown_esp_40225e + 0x14) + 2;
            if ((int32_t)v36 >= v37) {
                v30 = unknown_esp_40225e;
                break;
            }
            v30 = unknown_esp_40225e;
        }
    }
    if ((int16_t)*(uint16_t*)(v30 + 0x15c) < 6) {
        *(uint16_t*)(unknown_ebp_4020dc + 0x13e4) = 0;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        v30 = unknown_esp_402310;
    } else {
        uint32_t v38 = v30 - 4;
        *(uint32_t*)v38 = unknown_ebx_4020dc;
        uint32_t v39 = v30 - 8;
        *(uint32_t*)v39 = 1;
        uint32_t v40 = v30 - 0xc;
        *(uint32_t*)v40 = 2;
        uint32_t v41 = v30 - 0x10;
        *(uint32_t*)v41 = unknown_ebp_4020dc + 0x13e4;
        sub_40fb5a(/* unknown arguments */);
        uint16_t v42 = *(uint16_t*)(unknown_ebp_4020dc + 0x13e4);
        if ((int16_t)v42 > 0) {
            *(uint32_t*)v38 = unknown_ebx_4020dc;
            *(uint32_t*)v39 = (int16_t)v42;
            *(uint32_t*)v40 = 0xf4;
            *(uint32_t*)v41 = unknown_ebp_4020dc + 0xa5c;
            sub_40fb5a(/* unknown arguments */);
        }
    }
    if ((int16_t)*(uint16_t*)(v30 + 0x15c) >= 4) {
        *(uint32_t*)(v30 - 4) = unknown_ebx_4020dc;
        sub_40f7f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f7f0's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40231e - 4) = unknown_ebp_40231e;
        *(uint32_t*)(unknown_esp_40231e - 8) = unknown_ebx_40231e;
        sub_40f850(/* unknown arguments */);
        v30 = unknown_esp_40231e + 4;
    }
    *(uint32_t*)(v30 - 4) = *(uint32_t*)(unknown_ebp_4020dc + 0x10);
    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (!__x86_cond_l(unknown_flags_402355)) {
        *(uint32_t*)(unknown_esp_402355 - 4) = unknown_ebx_402355;
        *(uint32_t*)(unknown_esp_402355 - 8) = 0x10;
        *(uint32_t*)(unknown_esp_402355 - 0xc) = 2;
        *(uint32_t*)(unknown_esp_402355 - 0x10) = unknown_edx_402355;
        sub_40fb5a(/* unknown arguments */);
    }
    uint32_t v43 = unknown_ebp_402355 + 0x14;
    *(uint32_t*)(unknown_esp_402355 - 4) = unknown_ebx_402355;
    if ((int16_t)(uint16_t)unknown_esi_402355 < 5) {
        *(uint32_t*)(unknown_esp_402355 - 8) = sub_40fef0(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_402355 - 0xc) = v43;
        *(uint32_t*)(unknown_esp_402355 - 0x10) = unknown_ebp_402355;
        *(uint32_t*)(unknown_esp_402355 - 0x14) = unknown_ebx_402355;
        v44 = sub_401ae0(/* unknown arguments */);
        v45 = unknown_esp_402355;
    } else {
        uint32_t v46 = sub_40fef0(/* unknown arguments */);
        uint32_t v47 = *(uint32_t*)unknown_ebp_402355;
        *(uint32_t*)(unknown_esp_402355 - 8) = v46;
        *(uint32_t*)(unknown_esp_402355 - 0xc) = v43;
        *(uint32_t*)(unknown_esp_402355 - 0x10) = v47;
        *(uint32_t*)(unknown_esp_402355 - 0x14) = *(uint32_t*)(unknown_esp_402355 + 0x154);
        sub_4019b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4019b0's returns are not understood (depth-unknown) */
        v45 = unknown_esp_402384 + 0x14;
        *(uint32_t*)unknown_ebp_402384 = g_426068;
        v44 = unknown_eax_402384;
        v43 = unknown_edi_402384;
    }
    uint32_t v48 = v45 + 0x15c;
    if (((uint8_t)((int16_t)*(uint16_t*)v48 < 0xb) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)(*(uint32_t*)unknown_ebp_402355) > 0x140)) != 0) *(uint16_t*)(unknown_ebp_402355 + 0x371c) = 2;
    if ((int16_t)*(uint16_t*)v48 >= 8) {
        *(uint32_t*)(v45 - 4) = v44;
        *(uint32_t*)(v45 - 8) = v43;
        *(uint32_t*)(v45 - 0xc) = unknown_ebp_402355 + 0x10;
        *(uint32_t*)(v45 - 0x10) = unknown_ebx_402355;
        v44 = sub_401ae0(/* unknown arguments */);
    }
    *(uint32_t*)(v45 - 4) = v44;
    *(uint32_t*)(v45 - 8) = v43;
    *(uint32_t*)(v45 - 0xc) = unknown_ebp_402355 + 4;
    *(uint32_t*)(v45 - 0x10) = unknown_ebx_402355;
    sub_401ae0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401ae0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4023f8 - 4) = unknown_eax_4023f8;
    *(uint32_t*)(unknown_esp_4023f8 - 8) = unknown_edi_4023f8;
    *(uint32_t*)(unknown_esp_4023f8 - 0xc) = unknown_ebp_4023f8 + 8;
    *(uint32_t*)(unknown_esp_4023f8 - 0x10) = unknown_ebx_4023f8;
    sub_401ae0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401ae0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_402404 - 4) = unknown_eax_402404;
    *(uint32_t*)(unknown_esp_402404 - 8) = unknown_edi_402404;
    *(uint32_t*)(unknown_esp_402404 - 0xc) = unknown_ebp_402404 + 0xc;
    *(uint32_t*)(unknown_esp_402404 - 0x10) = unknown_ebx_402404;
    sub_401ae0(/* unknown arguments */);
    if ((int16_t)*(uint16_t*)(unknown_esp_402404 + 0x17c) >= 9) {
        v49 = 0;
        while ((int32_t)v49 < 0xb) {
            uint32_t v50 = *(uint32_t*)(unknown_esp_402404 + 0x3c) + v49;
            *(uint8_t*)v50 = (uint8_t)(*(uint8_t*)v50 + *(uint8_t*)(g_41a068 + v49));
            v49 = v49 + 1;
        }
        return v49;
    }
    uint32_t v51 = *(uint32_t*)(unknown_esp_402404 + 0x3c);
    do {
        *(uint8_t*)v51 = (uint8_t)(*(uint8_t*)v51 + 0x3c);
        v51 = v51 + 1;
    } while ((int32_t)(0xfffff6ca - unknown_ebp_402404 + v51) < 0xb);
    return v51;
}

/* 0x402480 [partial] */
// assumes: i386_thiscall 1 (callee ret 1), i386_cdecl 13 (callee ret 11, caller cleanup 2) at 14 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
void sub_402480(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41a068;
    uint32_t v1 = *(uint32_t*)(esp + 8);
    sub_401970(v1);
    if (*(uint32_t*)(v1 + 0x373c) != 0) {
        sub_40fec1(*(uint32_t*)(v1 + 0x373c));
        *(uint32_t*)(v1 + 0x373c) = 0;
    }
    if (*(uint32_t*)(v1 + 0x3740) != 0) {
        sub_40fec1(*(uint32_t*)(v1 + 0x3740));
        *(uint32_t*)(v1 + 0x3740) = 0;
    }
    *(uint32_t*)(esp - 0x20) = 0x41a270;
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 4);
    sub_40e660(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e660's returns are not understood (depth-unknown) */
    uint32_t v2 = unknown_esp_4024d0 + 8;
    if (unknown_eax_4024d0 == unknown_ebx_4024d0) {
        *(uint32_t*)(unknown_esp_4024d0 + 4) = 0x41a388;
        sub_405e70(/* unknown arguments */);
    }
    *(uint32_t*)(unknown_esp_4024d0 + 4) = unknown_eax_4024d0;
    *(uint32_t*)unknown_esp_4024d0 = 1;
    *(uint32_t*)(unknown_esp_4024d0 - 4) = 2;
    *(uint32_t*)(unknown_esp_4024d0 - 8) = unknown_esp_4024d0 + 0x18;
    sub_40fb5a(/* unknown arguments */);
    uint32_t v3 = *(uint32_t*)(unknown_esp_4024d0 + 0x18);
    uint16_t v4 = v3;
    *(uint16_t*)(unknown_edi_4024d0 + 0xa3c) = v4;
    if (((uint8_t)((int16_t)v4 > 0xb) | (uint32_t)(uint8_t)((int16_t)v4 < 2)) != 0) {
        *(uint32_t*)(unknown_esp_4024d0 + 4) = 0x41a318;
        sub_405e70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405e70's returns are not understood (depth-unknown) */
        v3 = *(uint32_t*)(unknown_esp_402523 + 0x14);
        v2 = unknown_esp_402523 + 4;
    }
    uint16_t v5 = v3;
    if ((int16_t)v5 < 6) {
        if ((int16_t)v5 >= 5) {
            *(uint32_t*)(v2 - 4) = 1;
            *(uint32_t*)(v2 - 8) = 5;
            *(uint32_t*)(v2 - 0xc) = unknown_esi_4024d0;
            sub_40fc42(/* unknown arguments */);
            v3 = *(uint32_t*)(v2 + 0x10);
        }
        *(uint32_t*)(v2 - 4) = v3;
        *(uint32_t*)(v2 - 8) = unknown_esi_4024d0;
        *(uint32_t*)(v2 - 0xc) = unknown_ebp_4024d0;
        *(uint32_t*)(v2 - 0x10) = unknown_edi_4024d0;
        sub_401c20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401c20 reads eax at entry, outside the 32-bit conventions */
        v2 = unknown_esp_402550 + 0x10;
    } else {
        while (true) {
            *(uint32_t*)(v2 - 4) = unknown_esi_4024d0;
            sub_41007b(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41007b's returns are not understood (depth-unknown) */
            v2 = unknown_esp_40256a + 4;
            if (unknown_eax_40256a == 0xff) break;
            *(uint32_t*)unknown_esp_40256a = unknown_esi_40256a;
            *(uint32_t*)(unknown_esp_40256a - 4) = 1;
            *(uint32_t*)(unknown_esp_40256a - 8) = 4;
            *(uint32_t*)(unknown_esp_40256a - 0xc) = unknown_esp_40256a + 0x18;
            sub_40fb5a(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_40256a - 0x10) = unknown_esi_40256a;
            uint32_t v6 = sub_40fef0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_40256a + 0x18) = *(uint32_t*)(unknown_esp_40256a + 0x18) + v6;
            if (unknown_eax_40256a != 1) {
                if (unknown_eax_40256a != 2) {
                    if (unknown_eax_40256a != 4) {
                        if (unknown_eax_40256a != 3) {
                            *(uint32_t*)unknown_esp_40256a = 0x41a2b4;
                        } else {
                            *(uint32_t*)unknown_esp_40256a = 0x41a2e0;
                        }
                        sub_405e70(/* unknown arguments */);
                    } else {
                        *(uint32_t*)unknown_esp_40256a = unknown_esi_40256a;
                        *(uint32_t*)(unknown_esp_40256a - 4) = 1;
                        *(uint32_t*)(unknown_esp_40256a - 8) = unknown_eax_40256a;
                        *(uint32_t*)(unknown_esp_40256a - 0xc) = unknown_esp_40256a + 0x1c;
                        sub_40fb5a(/* unknown arguments */);
                        *(uint32_t*)(unknown_esp_40256a - 0x10) = *(uint32_t*)(unknown_esp_40256a + 0x1c) + 5;
                        sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
                        *(uint32_t*)(unknown_esp_40265d - 4) = unknown_esi_40265d;
                        *(uint32_t*)(unknown_esp_40265d - 8) = 1;
                        *(uint32_t*)(unknown_esp_40265d - 0xc) = *(uint32_t*)(unknown_esp_40265d + 0x2c);
                        *(uint32_t*)(unknown_esp_40265d - 0x10) = unknown_eax_40265d;
                        *(uint32_t*)(unknown_edi_40265d + 0x3740) = unknown_eax_40265d;
                        sub_40fb5a(/* unknown arguments */);
                        v2 = unknown_esp_40265d + 0x14;
                    }
                } else {
                    *(uint32_t*)unknown_esp_40256a = unknown_esi_40256a;
                    *(uint32_t*)(unknown_esp_40256a - 4) = 1;
                    *(uint32_t*)(unknown_esp_40256a - 8) = 4;
                    *(uint32_t*)(unknown_esp_40256a - 0xc) = unknown_esp_40256a + 0x28;
                    sub_40fb5a(/* unknown arguments */);
                    *(uint32_t*)(unknown_esp_40256a - 0x10) = *(uint32_t*)(unknown_esp_40256a + 0x28) + 5;
                    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_esp_4025d8 - 4) = unknown_esi_4025d8;
                    *(uint32_t*)(unknown_esp_4025d8 - 8) = 1;
                    *(uint32_t*)(unknown_esp_4025d8 - 0xc) = *(uint32_t*)(unknown_esp_4025d8 + 0x38);
                    *(uint32_t*)(unknown_esp_4025d8 - 0x10) = unknown_eax_4025d8;
                    *(uint32_t*)(unknown_edi_4025d8 + 0x373c) = unknown_eax_4025d8;
                    sub_40fb5a(/* unknown arguments */);
                    v2 = unknown_esp_4025d8 + 0x14;
                    *(uint8_t*)(*(uint32_t*)(unknown_esp_4025d8 + 0x38) + *(uint32_t*)(unknown_edi_4025d8 + 0x373c)) = 0;
                    if ((int32_t)*(uint32_t*)(unknown_esp_4025d8 + 0x38) > 0) {
                        do {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            *(uint8_t*)unknown_ebp_402621 = (uint8_t)(*(uint8_t*)unknown_ebp_402621 + *(uint8_t*)(unknown_edx_402621 + g_41a068));
                        } while ((int32_t)(unknown_ecx_402621 + 1) < (int32_t)*(uint32_t*)(unknown_esp_402621 + 0x24));
                        v2 = unknown_esp_402621;
                    }
                }
            } else {
                *(uint32_t*)unknown_esp_40256a = *(uint32_t*)(unknown_esp_40256a + 0x14);
                *(uint32_t*)(unknown_esp_40256a - 4) = unknown_esi_40256a;
                *(uint32_t*)(unknown_esp_40256a - 8) = unknown_ebp_40256a;
                *(uint32_t*)(unknown_esp_40256a - 0xc) = unknown_edi_40256a;
                sub_401c20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401c20 reads eax at entry, outside the 32-bit conventions */
                v2 = unknown_esp_4025ab + 0x10;
            }
            *(uint32_t*)(v2 - 4) = 0;
            *(uint32_t*)(v2 - 8) = *(uint32_t*)(v2 + 0x14);
            *(uint32_t*)(v2 - 0xc) = unknown_esi_40256a;
            sub_40fc42(/* unknown arguments */);
        }
    }
    *(uint32_t*)(v2 - 4) = unknown_esi_402550;
    sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
}

/* 0x4026b0 [complete] */
uint32_t sub_4026b0() {
    return 0xffffffff;
}

/* 0x4026c0 [complete] */
void sub_4026c0() {
}

/* 0x4026d0 [partial] */
uint32_t sub_4026d0() {
    all3927_ordinal_921(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v1 = unknown_eax_4026d0 & 0xff;
    if (v1 != 0) return v1;
    return (uint32_t)(uint8_t)(unknown_eax_4026d0 >> 8) + 0x12c;
}

/* 0x402e40 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_402e40() {
    uint32_t v1 = sub_40a180(0x3e7);
    if (v1 == 0) return v1;
    return sub_405e70(0x41a474);
}

/* 0x402e70 [partial] */
void sub_402e70() {
    extern uint32_t g_41a108, g_41a118;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_41a108 = unknown_ecx_402e7a;
    g_41a118 = unknown_eax_402e7a;
    *(uint32_t*)(unknown_esp_402e7a - 4) = unknown_eax_402e7a + (unknown_eax_402e7a + (unknown_eax_402e7a + (unknown_eax_402e7a + unknown_eax_402e7a * 8) * 4) * 4) * 8;
    *(uint32_t*)(unknown_esp_402e7a - 8) = 0x402e60;
    all3927_ordinal_740(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x402eb0 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments
uint32_t sub_402eb0() {
    uint32_t local_4, local_8, local_c, local_10;
    extern uint32_t g_41920c, g_41dbf8, g_426080;
    local_4 = 0;
    local_8 = g_41dbf8;
    local_c = local_10 = 0;
    g_426080 = *(uint32_t*)(g_41920c);
    return sub_401680(/* unknown arguments */);
}

/* 0x402ee0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_402ee0() {
    extern uint32_t g_41dbf8;
    *(uint32_t*)(esp - 4) = 0;
    *(uint32_t*)(esp - 8) = g_41dbf8;
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp - 0x10) = 0;
    sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_402eec - 4) = g_41dbf8;
    return sub_401010(/* unknown arguments */);
}

/* 0x402f10 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_402f10() {
    extern uint32_t g_41fce0, g_41dbec;
    sub_402eb0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402eb0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_402f10 - 4) = 1;
    sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
    uint32_t v1 = g_41fce0;
    *(uint32_t*)(unknown_esp_402f17 - 4) = 6;
    g_41dbec = v1;
    return sub_4040c0(/* unknown arguments */);
}

/* 0x402f40 [partial] */
// assumes: i386_cdecl 3 (callee ret 2, caller cleanup 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_402f40() {
    extern uint32_t g_41dbec, g_41dbf8;
    sub_4040c0(g_41dbec);
    sub_40e980(2 /* , more arguments unknown */);
    *(uint32_t*)(esp - 4) = 0;
    *(uint32_t*)(esp - 8) = g_41dbf8;
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp - 0x10) = 0;
    sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_402eec - 4) = g_41dbf8;
    return sub_401010(/* unknown arguments */);
}

/* 0x402fe0 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_402fe0(uint32_t stack_4, uint32_t stack_8) {
    extern uint8_t g_41dbac;
    extern uint32_t g_419120, g_438fdc, g_43905c, g_439058, g_41a10c, g_439060, g_41dbf0, g_41dbf4, g_439064;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(g_419120) = 0;
    if (v1 == 0) return 0xffffffff;
    int32_t v2 = SeeR_ordinal_405(v1, *(uint32_t*)(esp + 8));
    g_438fdc = v2;
    if (v2 < 0) return 0xfffffffe;
    if (*(uint32_t*)(*(uint32_t*)(v1 + 4) + 0x3e0) != 0) return 0xfffffffd;
    g_43905c = 0;
    g_439058 = 0xffffffff;
    g_41a10c = 0xffffffff;
    g_439060 = 0;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_41dbac = 0;
    g_41dbf0 = unknown_eax_403052;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_41dbf4 = unknown_eax_40306b;
    g_439064 = g_439064 + 1;
    return 0;
}

/* 0x403090 [partial] */
// assumes: i386_cdecl 5 (caller cleanup 5) at 5 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_403090() {
    extern uint8_t g_41dbac;
    extern uint32_t g_419120, g_41911c, g_43905c, g_439058, g_4275d4, g_43900c, g_439064, g_439060;
    extern int32_t g_41a10c;
    uint32_t v1, v2;
    if (*(uint32_t*)(g_419120) != 0) sub_405e70(g_41911c);
    if (g_43905c == 0) {
        v1 = esp;
        v2 = esi;
    } else {
        sub_40ad60(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ad60's returns are not understood (depth-unknown) */
        g_43905c = 0;
        v1 = unknown_esp_4030b2;
        v2 = unknown_esi_4030b2;
    }
    uint32_t v3 = g_439058;
    if ((int32_t)v3 >= 0) {
        *(uint32_t*)(v1 - 4) = g_4275d4;
        *(uint32_t*)(v1 - 8) = v3;
        sub_403bb0(/* unknown arguments */);
        g_439058 = 0xffffffff;
    }
    if (g_41dbac != 0) {
        uint32_t v4 = g_43900c;
        *(uint32_t*)(v1 - 4) = 0x41dbac;
        *(uint32_t*)(v1 - 8) = v4;
        sub_403140(/* unknown arguments */);
    }
    g_439064 = g_439064 - 1;
    if (g_41a10c >= 0) {
        *(uint32_t*)(v1 - 4) = g_41a10c;
        g_41a10c = 0xffffffff;
        sub_409ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x409ab0's returns are not understood (depth-unknown) */
        v1 = unknown_esp_403121 + 4;
        v2 = unknown_esi_403121;
    }
    if (g_439060 == 0) return g_439060;
    g_439060 = g_439060 - 1;
    uint32_t v5 = g_439064;
    *(uint32_t*)(v1 - 4) = v2;
    if (v5 != 0) {
        uint32_t v6 = g_439060 + 1;
        g_439060 = v6;
        return v6;
    }
    sub_402f10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f10's returns are not understood (depth-unknown) */
    sub_40d7b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d7b0's returns are not understood (depth-unknown) */
    sub_402f40(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f40's returns are not understood (depth-unknown) */
    if ((int32_t)unknown_esi_402f83 < 0) return;
    *(uint32_t*)(unknown_esp_402f83 - 4) = unknown_esi_402f83;
    uint32_t v7 = sub_40a180(/* unknown arguments */);
    if ((int32_t)v7 >= 0) return;
    *(uint32_t*)(unknown_esp_402f83 - 4) = v7;
    *(uint32_t*)(unknown_esp_402f83 - 8) = 0x41a49c;
    sub_406f40(/* unknown arguments */);
    return;
}

/* 0x403140 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls
void sub_403140(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_438fdc;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (sub_402fe0(v1, *(uint32_t*)(esp + 8)) == 0) {
        SeeR_ordinal_403(v1, g_438fdc);
        sub_403090(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403090's returns are not understood (depth-unknown) */
    }
}

/* 0x403180 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls
void sub_403180(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_438fdc;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (sub_402fe0(v1, *(uint32_t*)(esp + 8)) == 0) {
        SeeR_ordinal_403(v1, g_438fdc, *(uint32_t*)(esp + 0xc));
        sub_403090(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403090's returns are not understood (depth-unknown) */
    }
}

/* 0x4031c0 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls
void sub_4031c0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_438fdc;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (sub_402fe0(v1, *(uint32_t*)(esp + 8)) == 0) {
        SeeR_ordinal_403(v1, g_438fdc, *(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10));
        sub_403090(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403090's returns are not understood (depth-unknown) */
    }
}

/* 0x403200 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebx, ebp, esi, edi not shown
void sub_403200() {
    extern uint32_t g_43907c;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    uint32_t v1 = *(uint32_t*)(unknown_esp_403222 + 0x424);
    uint32_t v2 = *(uint32_t*)(unknown_esp_403222 + 0x420);
    uint32_t v3 = unknown_esp_403222;
    int32_t v4 = unknown_ebx_403222;
    while (true) {
        *(uint32_t*)(v3 - 4) = v1;
        *(uint32_t*)(v3 - 8) = v2;
        *(uint32_t*)(v3 - 0xc) = v4;
        *(uint32_t*)(v3 - 0x10) = v3 + 0x10;
        *(uint32_t*)(v3 - 0x14) = *(uint32_t*)(v3 + 0x418);
        *(uint32_t*)(v3 - 0x18) = *(uint32_t*)(v3 + 0x414);
        all3927_ordinal_591(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_40324a - 4) = 0xffffffff;
        *(uint32_t*)(unknown_esp_40324a - 8) = unknown_esi_40324a;
        *(uint32_t*)(unknown_esp_40324a - 0xc) = unknown_edi_40324a;
        *(uint32_t*)(unknown_esp_40324a - 0x10) = unknown_esp_40324a + 0x28;
        all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        if (g_43907c != 0) {
            *(uint32_t*)(unknown_esp_403259 + 0x24) = 0x40326c;
            sub_4026c0();
            g_43907c = 0;
        }
        *(uint32_t*)(unknown_esp_403259 + 0x24) = 0xffffffff;
        *(uint32_t*)(unknown_esp_403259 + 0x20) = unknown_esi_403259;
        *(uint32_t*)(unknown_esp_403259 + 0x1c) = unknown_edi_403259;
        *(uint32_t*)(unknown_esp_403259 + 0x18) = unknown_esp_403259 + 0x38;
        all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v3 = unknown_esp_403288 + 0x10;
        v4 = unknown_ebx_403288 + *(uint32_t*)(unknown_esp_403288 + 0x42c);
        if (v4 >= 0x40) break;
        v1 = unknown_esi_403288;
        v2 = unknown_edi_403288;
    }
    *(uint32_t*)(unknown_esp_403288 + 0xc) = 0xffffffff;
    *(uint32_t*)(unknown_esp_403288 + 8) = unknown_esi_403288;
    *(uint32_t*)(unknown_esp_403288 + 4) = unknown_edi_403288;
    *(uint32_t*)unknown_esp_403288 = *(uint32_t*)(unknown_esp_403288 + 0x428);
    all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x4032c0 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments
uint32_t sub_4032c0() {
    extern uint32_t g_4191dc;
    *(uint32_t*)(esp - 0x404) = esp - 0x400;
    all3927_ordinal_653(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_4032cb - 4) = *(uint32_t*)(unknown_esp_4032cb + 0x410);
    uint32_t v1 = g_4191dc;
    *(uint32_t*)(unknown_esp_4032cb - 8) = *(uint32_t*)(unknown_esp_4032cb + 0x40c);
    *(uint32_t*)(unknown_esp_4032cb - 0xc) = *(uint32_t*)(unknown_esp_4032cb + 0x408);
    *(uint32_t*)(unknown_esp_4032cb - 0x10) = v1;
    *(uint32_t*)(unknown_esp_4032cb - 0x14) = unknown_esp_4032cb + 4;
    return sub_403200(/* unknown arguments */);
}

/* 0x403310 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_403310(uint32_t stack_4) {
    return sub_4032c0(stack_4, 0, 0xff);
}

/* 0x403330 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_403330(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_4191dc;
    return sub_403200(g_4191dc, stack_4, stack_8, 0, 0xff);
}

/* 0x403360 [partial] */
// assumes: saves of ebp, edi, ebx, esi not shown
uint32_t sub_403360(uint32_t stack_4) {
    extern uint16_t g_438f8a, g_438f88;
    extern uint32_t g_423f74, g_41dbfc, g_41a0d4, g_41a0d0;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (*(uint32_t*)v1 == g_423f74 && *(uint32_t*)(v1 + 4) == g_41dbfc) return v1;
    *(uint32_t*)(esp - 0x14) = (uint32_t)(int16_t)g_438f8a * g_41a0d4;
    *(uint32_t*)(esp - 0x18) = (uint32_t)(int16_t)g_438f88 * g_41a0d0;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v2 = *(uint32_t*)unknown_eax_4033a6 - 1;
    *(uint32_t*)(unknown_esp_4033a6 - 4) = *(uint32_t*)(unknown_eax_4033a6 + 4) - 1;
    *(uint32_t*)(unknown_esp_4033a6 - 8) = v2;
    *(uint32_t*)(unknown_esp_4033a6 - 0xc) = *(uint32_t*)(unknown_esp_4033a6 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_4033a6 - 0x14) = unknown_eax_4033a6;
    all3927_ordinal_971(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_4033bc - 4) = unknown_ebx_4033bc - 1;
    *(uint32_t*)(unknown_esp_4033bc - 8) = unknown_ebp_4033bc - 1;
    *(uint32_t*)(unknown_esp_4033bc - 0xc) = *(uint32_t*)(unknown_esp_4033bc - 0x10) = 0;
    *(uint32_t*)(unknown_esp_4033bc - 0x14) = unknown_edi_4033bc;
    all3927_ordinal_971(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_4033cf - 4) = unknown_esi_4033cf;
    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v3 = *(uint32_t*)unknown_esi_4033d6;
    *(uint32_t*)(unknown_esp_4033d6 - 4) = *(uint32_t*)(unknown_esi_4033d6 + 4);
    *(uint32_t*)(unknown_esp_4033d6 - 8) = v3;
    *(uint32_t*)(unknown_esp_4033d6 - 0xc) = *(uint32_t*)(unknown_esp_4033d6 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_4033d6 - 0x14) = unknown_ebx_4033d6;
    *(uint32_t*)(unknown_esp_4033d6 - 0x18) = unknown_ebp_4033d6;
    *(uint32_t*)(unknown_esp_4033d6 - 0x1c) = *(uint32_t*)(unknown_esp_4033d6 - 0x20) = 0;
    *(uint32_t*)(unknown_esp_4033d6 - 0x24) = unknown_esi_4033d6;
    *(uint32_t*)(unknown_esp_4033d6 - 0x28) = unknown_edi_4033d6;
    all3927_ordinal_1026(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_4033ef + 0x58) = unknown_edi_4033ef;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return;
}

/* 0x403410 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; saves of ebx, esi not shown
uint32_t sub_403410() {
    extern uint32_t g_439004, g_423f5c, g_439010;
    uint32_t v2, v3;
    *(uint32_t*)(esp - 0xc) = 5;
    sub_403310(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403310's returns are not understood (depth-unknown) */
    uint32_t v1 = g_439004;
    if ((int32_t)*(uint32_t*)(v1 + 4) <= 0) {
        v2 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v2 = v2 + 1;
            *(uint16_t*)(v3 + g_423f5c + 0x14) = 0;
            v1 = g_439004;
            v3 = v3 + 0x1c;
        } while ((int32_t)v2 < (int32_t)*(uint32_t*)(v1 + 4));
    }
    if (v1 == 0) return v2;
    v2 = g_439010;
    if (v2 == 0) {
        *(uint32_t*)(v1 + 0x140) = 0;
        return v2;
    }
    *(uint32_t*)(v1 + 0x140) = *(uint32_t*)(*(uint32_t*)v2 + 0x28);
    uint32_t v4 = *(uint32_t*)(g_439004 + 0x144);
    if (v4 != 0) {
        *(uint32_t*)unknown_esp_403414 = v4;
        sub_40fec1(/* unknown arguments */);
    }
    uint32_t v5 = g_439004;
    *(uint32_t*)unknown_esp_403414 = unknown_edi_403414;
    *(uint32_t*)(unknown_esp_403414 - 4) = *(uint32_t*)(v5 + 0x140) + 0xa;
    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
    *(uint32_t*)(g_439004 + 0x144) = unknown_eax_403490;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_4034cd - 4) = g_439010;
    uint32_t v6 = SeeR_ordinal_202(/* unknown arguments */);
    g_439010 = unknown_ebx_4034cd;
    return v6;
}

/* 0x403500 [partial] */
// assumes: i386_cdecl 9 (callee ret 2, caller cleanup 7) at 9 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi not shown
void sub_403500(uint32_t stack_4) {
    extern uint8_t g_4361b1, g_4361b3, g_4361b4;
    extern uint16_t g_438f8c, g_43613e, g_43613a, g_438f88, g_43613c, g_436138, g_438f8a, g_436136;
    extern uint32_t g_439038, g_435870, g_435878, g_435874, g_439050, g_41a0d0, g_4262a0, g_423f58, g_439004, g_423f5c, g_438ff0, g_438ff4, g_438fb0, g_439010, g_439054, g_439074, g_42609c;
    uint16_t v50;
    uint32_t v2, v5, v8, v10, v11, v12, v13, v34, v35, v42, v43, v44, v49;
    *(uint32_t*)(esp - 0x24) = ebx;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x2c) = edi;
    g_439038 = v1;
    sub_410095(/*?*/ esp - 0x20, /*?*/ 0x41a4fc, /*?*/ v1);
    if (v1 != 0) {
        v2 = esp - 0x2c;
    } else {
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        v2 = unknown_esp_40354b;
    }
    *(uint32_t*)(v2 - 4) = g_435870;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40355a - 4) = g_435878;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_403563 - 4) = 0xc8;
    *(uint32_t*)(unknown_esp_403563 - 8) = 0x140;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_403575 - 4) = 0xc8;
    *(uint32_t*)(unknown_esp_403575 - 8) = 0x140;
    g_435870 = unknown_eax_403575;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    g_435878 = unknown_eax_403586;
    *(uint32_t*)(unknown_esp_403586 - 4) = 0x435870;
    *(uint32_t*)(unknown_esp_403586 - 8) = unknown_ebp_403586 - 0x1c;
    sub_402480(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402480's returns are not understood (depth-unknown) */
    uint32_t v3 = g_435874;
    g_439050 = 1;
    uint32_t v4 = unknown_esp_403596 + 0x20;
    if ((int32_t)*(uint32_t*)v3 > 0) {
        v5 = 0;
        do {
            int32_t v6 = *(uint32_t*)(v3 + 4);
            *(uint32_t*)(unknown_ebp_403596 - 4) = 0;
            if (v6 > 0) {
                while (true) {
                    *(uint32_t*)(unknown_ebp_403596 - 8) = v3;
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_403596 - 8) + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_4035cc - 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if (unknown_edi_4035de == 0xfd) {
                        *(uint32_t*)(unknown_ebp_4035de - 8) = g_435874;
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_4035de - 8) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        *(uint8_t*)(unknown_eax_4035fa + unknown_esi_4035fa) = 0;
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_4035fa - 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    }
                    v3 = g_435874;
                    *(uint32_t*)(unknown_ebp_4035de - 4) = unknown_ebx_4035de + 1;
                    if ((int32_t)(unknown_ebx_4035de + 1) >= (int32_t)*(uint32_t*)(v3 + 4)) {
                        v4 = unknown_esp_4035de;
                        v5 = unknown_esi_4035de;
                        break;
                    }
                }
            }
            v5 = v5 + 1;
        } while ((int32_t)v5 < (int32_t)*(uint32_t*)v3);
    }
    if ((uint32_t)(int16_t)g_438f8c != g_41a0d0) {
        *(uint32_t*)(v4 - 4) = g_435870;
        g_435870 = sub_403360(/* unknown arguments */);
    }
    *(uint32_t*)(v4 - 4) = g_435878;
    sub_403360(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403360's returns are not understood (depth-unknown) */
    g_435878 = unknown_eax_40364d;
    uint32_t v7 = unknown_esp_40364d + 4;
    g_4262a0 = 0;
    if (((uint8_t)((int32_t)unknown_ebx_40364d >= 0) & (uint32_t)(uint8_t)((int32_t)unknown_ebx_40364d < 0x12c)) == 0) {
        v8 = 0x4262a0;
    } else {
        uint32_t v9 = (unknown_ebx_40364d << 4) + unknown_ebx_40364d;
        v8 = g_423f58 + (unknown_ebx_40364d + (unknown_ebx_40364d + (v9 + v9 * 8) * 2) * 4) * 4;
    }
    g_439004 = v8;
    if (*(uint32_t*)v8 == 0) {
        *(uint32_t*)(v8 + 4) = (int16_t)g_43613e;
        v10 = g_439004;
        if ((int32_t)*(uint32_t*)(v10 + 4) > 0) {
            v11 = 0x436142;
            v12 = 0;
            do {
                *(uint32_t*)(v12 + v10 + 8) = (int16_t)*(uint16_t*)(v11 + 2);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_ecx_4036e4 + g_439004 + 0xc) = unknown_eax_4036e4 + (uint32_t)(int16_t)*(uint16_t*)(unknown_esi_4036e4 + 4);
                *(uint16_t*)(unknown_ecx_4036e4 + g_439004 + 0x10) = *(uint16_t*)unknown_esi_4036e4;
                *(uint8_t*)(unknown_ecx_4036e4 + g_439004 + 0x20) = *(uint8_t*)(unknown_esi_4036e4 + 8);
                *(uint16_t*)(unknown_ecx_4036e4 + g_439004 + 0x14) = 0xffff;
                *(uint16_t*)(unknown_ecx_4036e4 + g_439004 + 0x16) = 0;
                *(uint16_t*)(unknown_ecx_4036e4 + g_439004 + 0x18) = 0;
                *(uint16_t*)(unknown_ecx_4036e4 + g_439004 + 0x1a) = 0;
                *(uint16_t*)(unknown_ecx_4036e4 + g_439004 + 0x1c) = 0xffff;
                *(uint16_t*)(unknown_ecx_4036e4 + g_439004 + 0x12) = 0xffff;
                if ((int32_t)*(uint32_t*)unknown_edi_4036e4 >= 0) *(uint16_t*)(unknown_ecx_4036e4 + g_439004 + 0x12) = *(uint32_t*)unknown_edi_4036e4;
                v10 = g_439004;
                v11 = unknown_esi_4036e4 + 0xa;
                v12 = unknown_ecx_4036e4 + 0x1c;
            } while ((int32_t)(unknown_ebx_4036e4 + 1) < (int32_t)*(uint32_t*)(v10 + 4));
        }
        v13 = 0x120;
        do {
            *(uint16_t*)(v13 + v10) = 0;
            v10 = g_439004;
            v13 = v13 + 2;
        } while ((int32_t)v13 < 0x13e);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        do {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
        } while (__x86_cond_l(unknown_flags_4037dc));
        do {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
        } while (__x86_cond_l(unknown_flags_403804));
        *(uint32_t*)(g_439004) = 1;
        v8 = g_439004;
        g_439050 = 2;
        v7 = unknown_esp_403804;
    }
    g_423f5c = v8 + 8;
    uint32_t v14 = 0;
    do {
        if (*(uint8_t*)(v14 + 0x42b082) == 2) {
            uint32_t v15 = v14 * 4;
            *(uint32_t*)(v15 + 0x41d6b4) = *(uint32_t*)(v15 + 0x435884);
        }
        v14 = v14 + 1;
    } while ((int32_t)v14 < 0x100);
    uint32_t v16 = *(uint32_t*)(unknown_ebp_40364d + 0xc);
    g_438ff0 = 0;
    g_438ff4 = 0;
    if (v16 != 0) {
        uint32_t v17 = v16 + 0xc;
        uint32_t v18 = *(uint32_t*)(unknown_ebp_40364d + 8);
        *(uint32_t*)(v16 + 0x10) = *(uint32_t*)v17;
        *(uint32_t*)v17 = v18;
        *(uint16_t*)(v16 + 0x3c) = 0;
    }
    uint32_t v19 = g_438fb0;
    g_439010 = 0;
    if (v19 != 0) {
        *(uint32_t*)(v7 - 4) = 0x4390a0;
        *(uint32_t*)(v7 - 8) = v19;
        SeeR_ordinal_201(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f942's returns are not understood (tail) */
        g_439010 = unknown_eax_403885;
        v7 = unknown_esp_403885 + 8;
        int32_t v20 = *(uint32_t*)(g_439004 + 0x140);
        if (v20 <= (int32_t)unknown_esi_403885) {
            v16 = unknown_ebx_403885;
        } else {
            if (v20 != *(uint32_t*)(*(uint32_t*)unknown_eax_403885 + 0x28)) {
                *(uint32_t*)(unknown_esp_403885 + 4) = 0x41a4c4;
                sub_405e70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405e70's returns are not understood (depth-unknown) */
            }
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            v7 = unknown_esp_4038e2;
            v16 = unknown_ebx_4038e2;
        }
    }
    int32_t v21 = g_439054;
    if (((uint8_t)(v16 != 0) & (uint32_t)(uint8_t)(v21 > 0)) != 0) {
        if (v21 < 0xfa0) {
            if (v21 < 0xbb8) {
                if (v21 < 0x7d0) {
                    if (v21 >= 0x3e8) {
                        *(uint32_t*)(v16 + 0x14) = (uint32_t)(int16_t)g_436136 + 1;
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        *(uint32_t*)(unknown_ebx_4039db + 0x18) = unknown_edx_4039db;
                        if (unknown_edx_4039db == unknown_edi_4039db) {
                            uint32_t v22 = (int16_t)g_438f8a;
                            *(uint32_t*)(unknown_ebx_4039db + 0x18) = (uint32_t)((int32_t)(v22 - (uint32_t)((int32_t)v22 >> 31)) >> 1);
                        }
                        *(uint16_t*)(unknown_ebx_4039db + 0x38) = 2;
                        v7 = unknown_esp_4039db;
                        v16 = unknown_ebx_4039db;
                    }
                } else {
                    *(uint32_t*)(v16 + 0x14) = (uint32_t)(int16_t)g_436138 - 1;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_ebx_40399d + 0x18) = unknown_edx_40399d;
                    if (unknown_edx_40399d == unknown_edi_40399d) {
                        uint32_t v23 = (int16_t)g_438f8a;
                        *(uint32_t*)(unknown_ebx_40399d + 0x18) = (uint32_t)((int32_t)(v23 - (uint32_t)((int32_t)v23 >> 31)) >> 1);
                    }
                    *(uint16_t*)(unknown_ebx_40399d + 0x38) = 1;
                    v7 = unknown_esp_40399d;
                    v16 = unknown_ebx_40399d;
                }
            } else {
                *(uint32_t*)(v16 + 0x18) = (uint32_t)(int16_t)g_43613c - 1;
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_ebx_40395f + 0x14) = unknown_edx_40395f;
                if (unknown_edx_40395f == unknown_edi_40395f) {
                    uint32_t v24 = (int16_t)g_438f88;
                    *(uint32_t*)(unknown_ebx_40395f + 0x14) = (uint32_t)((int32_t)(v24 - (uint32_t)((int32_t)v24 >> 31)) >> 1);
                }
                *(uint16_t*)(unknown_ebx_40395f + 0x38) = 3;
                v7 = unknown_esp_40395f;
                v16 = unknown_ebx_40395f;
            }
        } else {
            *(uint32_t*)(v16 + 0x18) = (uint32_t)(int16_t)g_43613a + 1;
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            *(uint32_t*)(unknown_ebx_403920 + 0x14) = unknown_edx_403920;
            if (unknown_edx_403920 == unknown_edi_403920) {
                uint32_t v25 = (int16_t)g_438f88;
                *(uint32_t*)(unknown_ebx_403920 + 0x14) = (uint32_t)((int32_t)(v25 - (uint32_t)((int32_t)v25 >> 31)) >> 1);
            }
            *(uint16_t*)(unknown_ebx_403920 + 0x38) = (uint16_t)unknown_edi_403920;
            v7 = unknown_esp_403920;
            v16 = unknown_ebx_403920;
        }
        uint32_t v26 = v16 + 0x18;
        uint32_t v27 = g_435874;
        uint32_t v28 = v16 + 0x14;
        uint32_t v29 = v7 - 4;
        uint32_t v30 = *(uint32_t*)v28;
        *(uint32_t*)v29 = *(uint32_t*)v26;
        uint32_t v31 = v7 - 8;
        uint32_t v32 = *(uint32_t*)(v27 + 0x1c);
        *(uint32_t*)v31 = v30;
        uint32_t v33 = v7 - 0xc;
        *(uint32_t*)v33 = v27;
        if (((uint32_t (*)())*(uint32_t*)(v32 + 0x20))(/* unknown arguments */) == 0) {
            if ((int32_t)g_439054 < 0xbb8) {
                if ((int32_t)g_439054 >= 0x3e8) {
                    v34 = *(uint32_t*)v26 - 1;
                    v35 = *(uint32_t*)v26 + 1;
                    while (true) {
                        uint32_t v36 = g_435874;
                        uint32_t v37 = *(uint32_t*)v28;
                        *(uint32_t*)v29 = v34;
                        *(uint32_t*)v31 = v37;
                        uint32_t v38 = *(uint32_t*)(v36 + 0x1c);
                        *(uint32_t*)v33 = v36;
                        if ((int32_t)((uint32_t (*)())*(uint32_t*)(v38 + 0x20))(/* unknown arguments */) > 0) {
                            *(uint32_t*)v26 = v34;
                            break;
                        }
                        uint32_t v39 = g_435874;
                        uint32_t v40 = *(uint32_t*)v28;
                        *(uint32_t*)v29 = v35;
                        *(uint32_t*)v31 = v40;
                        uint32_t v41 = *(uint32_t*)(v39 + 0x1c);
                        *(uint32_t*)v33 = v39;
                        if ((int32_t)((uint32_t (*)())*(uint32_t*)(v41 + 0x20))(/* unknown arguments */) > 0) {
                            *(uint32_t*)v26 = v35;
                            break;
                        }
                        if ((int32_t)v34 <= (int32_t)(uint32_t)(int16_t)g_43613a) {
                            v42 = 0;
                        } else {
                            v34 = v34 - 1;
                            v42 = 1;
                        }
                        if ((int32_t)v35 < (int32_t)(uint32_t)(int16_t)g_43613c) {
                            v35 = v35 + 1;
                            v42 = v42 + 1;
                        }
                        if (v42 == 0) break;
                    }
                }
            } else {
                v43 = *(uint32_t*)v28 - 1;
                v44 = *(uint32_t*)v28 + 1;
                while (true) {
                    uint32_t v45 = g_435874;
                    *(uint32_t*)v29 = *(uint32_t*)v26;
                    *(uint32_t*)v31 = v43;
                    uint32_t v46 = *(uint32_t*)(v45 + 0x1c);
                    *(uint32_t*)v33 = v45;
                    if ((int32_t)((uint32_t (*)())*(uint32_t*)(v46 + 0x20))(/* unknown arguments */) > 0) {
                        *(uint32_t*)v28 = v43;
                        break;
                    }
                    uint32_t v47 = g_435874;
                    *(uint32_t*)v29 = *(uint32_t*)v26;
                    *(uint32_t*)v31 = v44;
                    uint32_t v48 = *(uint32_t*)(v47 + 0x1c);
                    *(uint32_t*)v33 = v47;
                    if ((int32_t)((uint32_t (*)())*(uint32_t*)(v48 + 0x20))(/* unknown arguments */) > 0) {
                        *(uint32_t*)v28 = v44;
                        break;
                    }
                    if ((int32_t)v43 <= (int32_t)(uint32_t)(int16_t)g_436136) {
                        v49 = 0;
                    } else {
                        v43 = v43 - 1;
                        v49 = 1;
                    }
                    if ((int32_t)v44 < (int32_t)(uint32_t)(int16_t)g_436138) {
                        v44 = v44 + 1;
                        v49 = v49 + 1;
                    }
                    if (v49 == 0) break;
                }
            }
        }
        g_439054 = 0;
    }
    if ((int8_t)g_4361b1 > 0) {
        *(uint32_t*)(v7 - 4) = (int8_t)g_4361b1;
        sub_408620(/* unknown arguments */);
    }
    if (v16 != 0) {
        if (g_4361b3 != 0) {
            *(uint32_t*)(v7 - 4) = 0;
            *(uint8_t*)(v16 + 0x13e) = 0;
            sub_404200(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404200's returns are not understood (depth-unknown) */
            v16 = unknown_ebx_403b3c;
            v50 = unknown_edi_403b3c;
        } else {
            *(uint32_t*)(v7 - 4) = 0;
            *(uint8_t*)(v16 + 0x13e) = 1;
            sub_404190(/* unknown arguments */);
            v50 = 0;
        }
        if ((*(uint8_t*)(v16 + 0x20) & 2) == 0) {
            if (g_4361b4 != 0) {
                *(uint32_t*)(v16 + 8) = (uint32_t)(int8_t)g_4361b4 - 1;
            } else {
                *(uint32_t*)(v16 + 8) = *(uint32_t*)v16;
            }
        }
        *(uint16_t*)(v16 + 0x3a) = v50;
    }
    sub_4085e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4085e0's returns are not understood (depth-unknown) */
    g_439074 = unknown_edi_403b66;
    g_42609c = 0xffffffff;
    all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    if (unknown_eax_403b81 != 0) {
        do {
            sub_4026d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4026d0's returns are not understood (depth-unknown) */
            all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        } while (unknown_eax_403b8c != 0);
    }
    sub_40ebf0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ebf0 reads esi at entry, outside the 32-bit conventions */
    if (unknown_eax_403b92 != 0xffffffff) {
        do {
            sub_40ebf0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ebf0 reads esi at entry, outside the 32-bit conventions */
        } while (unknown_eax_403b9c != 0xffffffff);
    }
}

/* 0x403bb0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_403bb0() {
    sub_403410(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403410's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_403bb0 - 4) = *(uint32_t*)(unknown_esp_403bb0 + 8);
    *(uint32_t*)(unknown_esp_403bb0 - 8) = *(uint32_t*)(unknown_esp_403bb0 + 4);
    return sub_403500(/* unknown arguments */);
}

/* 0x403bd0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_403bd0(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_4;
    extern uint32_t g_426098, g_439030, g_439024;
    local_4 = 7;
    g_426098 = g_426098 + 1;
    sub_4040c0(/* unknown arguments */);
    uint32_t v1 = stack_8;
    g_439030 = stack_4;
    g_439024 = v1;
    return stack_4;
}

/* 0x403c00 [partial] */
// assumes: i386_cdecl 8 (caller cleanup 8) at 8 calls with inferred arguments; 7 stores of stack arguments shown only as the arguments of their calls; saves of ebx not shown
uint32_t sub_403c00(uint32_t stack_4) {
    extern uint32_t g_4275d4, g_439014, g_423f5c, g_432d4c;
    bool v16;
    uint32_t v4;
    *(uint32_t*)(esp - 8) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (*(uint8_t*)(v1 + 0x14) == 0) sub_405e70(0x41a56c);
    if (*(uint32_t*)(v1 + 0xc) != 0x63 && (int32_t)*(uint32_t*)(v1 + 0xc) >= 0xa) sub_405e70(0x41a528);
    uint8_t v2 = *(uint8_t*)(v1 + 0x14);
    if (v2 == 1) {
        if (*(uint32_t*)(v1 + 8) == 0) *(uint32_t*)(v1 + 8) = *(uint32_t*)(g_4275d4);
        if (*(uint32_t*)(v1 + 0xc) != 0x63) {
            return sub_4071f0(*(uint32_t*)(v1 + 0xc), *(uint32_t*)(v1 + 8));
        }
        uint32_t v3 = g_4275d4;
        *(uint32_t*)(v3 + 8) = *(uint32_t*)(v1 + 8) - 1;
        *(uint16_t*)(g_4275d4 + 0x38) = 0;
        *(uint16_t*)(g_4275d4 + 0x3a) = 0;
        return v3;
    }
    if (v2 == 2) {
        if (*(uint32_t*)(v1 + 0xc) != 0x63) {
            *(uint32_t*)(esp - 0xc) = *(uint32_t*)(v1 + 4) & 1;
            *(uint32_t*)(esp - 0x10) = *(uint32_t*)(v1 + 0x10);
            *(uint32_t*)(esp - 0x14) = *(uint32_t*)(v1 + 8);
            *(uint32_t*)(esp - 0x18) = *(uint32_t*)(v1 + 0xc);
            sub_407420(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407420's returns are not understood (depth-unknown) */
            v4 = (unknown_eax_403d4e & 0xffffff00) | *(uint8_t*)(unknown_esi_403d4e + 0x15);
            if (*(uint8_t*)(unknown_esi_403d4e + 0x15) == (uint8_t)unknown_ebx_403d4e) return v4;
            *(uint32_t*)(unknown_esp_403d4e + 0xc) = g_423f5c + (*(uint32_t*)(unknown_esi_403d4e + 0xc) * 8 - *(uint32_t*)(unknown_esi_403d4e + 0xc)) * 4 + 0x16;
            *(uint32_t*)(unknown_esp_403d4e + 8) = 3;
            return sub_40b510(/* unknown arguments */);
        }
        *(uint16_t*)(g_4275d4 + 0x3e) = 1;
        if ((*(uint8_t*)(v1 + 4) & 1) != 0) {
            uint32_t v5 = g_4275d4 + 0x3e;
            *(uint8_t*)v5 = *(uint8_t*)v5 | 2;
        }
        *(uint32_t*)(esp - 0xc) = edi;
        uint32_t v6 = g_4275d4 + 0x3e;
        *(uint16_t*)v6 = *(uint16_t*)v6 | ((uint32_t)*(uint8_t*)(v1 + 0x10) << 8);
        *(uint16_t*)(g_4275d4 + 0x38) = *(uint16_t*)(v1 + 8);
        *(uint16_t*)(g_4275d4 + 0x3a) = 0;
        uint32_t v7 = g_4275d4;
        uint32_t v8 = (int16_t)*(uint16_t*)(v7 + 0x38);
        uint32_t v9 = v8 * 8 - v8;
        uint32_t v10 = ((*(uint32_t*)(v7 + 8) * 8 - *(uint32_t*)(v7 + 8)) << 4) + *(uint32_t*)(v7 + 8);
        uint32_t v11 = (int16_t)*(uint16_t*)(v7 + 0x42);
        uint32_t v12 = (uint32_t)(int16_t)*(uint16_t*)(g_439014 + (v10 + v10 * 4) * 4 + (v9 + v9 * 4) * 8 + 0x1c) + v11;
        *(uint32_t*)(v7 + 0x1c) = v12;
        v4 = (v12 & 0xffffff00) | *(uint8_t*)(v1 + 0x15);
        if (*(uint8_t*)(v1 + 0x15) == 0) return v4;
        uint32_t v13 = g_4275d4 + 0x3e;
        return sub_40b510(3, v13);
    }
    if (((uint8_t)(v2 == 4) | (uint32_t)(uint8_t)(v2 == 3)) == 0) {
        if (v2 != 5) {
            return sub_405e70(0x41a508);
        }
        if (*(uint32_t*)(v1 + 0xc) != 0x63) {
            *(uint32_t*)(g_423f5c + (*(uint32_t*)(v1 + 0xc) * 8 - *(uint32_t*)(v1 + 0xc)) * 4) = *(uint32_t*)v1;
            uint32_t v14 = *(uint32_t*)(v1 + 4);
            *(uint32_t*)(g_423f5c + (*(uint32_t*)(v1 + 0xc) * 8 - *(uint32_t*)(v1 + 0xc)) * 4 + 4) = v14;
            return v14;
        }
        *(uint32_t*)(g_4275d4 + 0x14) = *(uint32_t*)v1;
        uint32_t v15 = *(uint32_t*)(v1 + 4);
        *(uint32_t*)(g_4275d4 + 0x18) = v15;
        return v15;
    }
    if (v2 != 4) {
        v16 = 0;
    } else {
        v16 = 1;
    }
    if (*(uint32_t*)(v1 + 0xc) == 0x63) {
        *(uint32_t*)(esp - 0xc) = 0;
        *(uint32_t*)(esp - 0x10) = v16;
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(v1 + 4);
        *(uint32_t*)(esp - 0x18) = *(uint32_t*)v1;
        *(uint32_t*)(esp - 0x1c) = g_432d4c;
        sub_4080f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4080f0's returns are not understood (depth-unknown) */
        v4 = (unknown_eax_403dff & 0xffffff00) | *(uint8_t*)(unknown_esi_403dff + 0x15);
        if (*(uint8_t*)(unknown_esi_403dff + 0x15) == 0) return v4;
        *(uint32_t*)(unknown_esp_403dff + 0x10) = g_4275d4 + 0x3c;
        *(uint32_t*)(unknown_esp_403dff + 0xc) = 2;
        return sub_40b510(/* unknown arguments */);
    }
    *(uint32_t*)(esp - 0xc) = v16;
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(v1 + 0x10);
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(v1 + 4);
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(v1 + 0xc);
    sub_408080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408080's returns are not understood (depth-unknown) */
    v4 = (unknown_eax_403db7 & 0xffffff00) | *(uint8_t*)(unknown_esi_403db7 + 0x15);
    if (*(uint8_t*)(unknown_esi_403db7 + 0x15) == 0) return v4;
    *(uint32_t*)(unknown_esp_403db7 + 0x10) = g_423f5c + (*(uint32_t*)(unknown_esi_403db7 + 0xc) * 8 - *(uint32_t*)(unknown_esi_403db7 + 0xc)) * 4 + 0x14;
    *(uint32_t*)(unknown_esp_403db7 + 0xc) = 2;
    return sub_40b510(/* unknown arguments */);
}

/* 0x403e90 [partial] */
// assumes: saves of ebx, esi not shown
uint32_t sub_403e90(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_439030, g_439028, g_43902c, g_439020;
    uint32_t v1 = g_439030;
    *(uint32_t*)(esp - 0xc) = edi;
    if (v1 != 0) return v1;
    uint32_t v2 = *(uint32_t*)(esp + 4);
    if ((int32_t)*(uint32_t*)(esp + 8) >= (int32_t)*(uint32_t*)(v2 + 0xf0)) return v1;
    uint32_t v3 = v2 + (*(uint32_t*)(esp + 8) + *(uint32_t*)(esp + 8) * 2) * 8;
    uint32_t v4 = esp - 0xc;
    do {
        *(uint32_t*)(v4 - 4) = v3;
        sub_403c00(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403c00's returns are not understood (depth-unknown) */
        v1 = g_439030;
        v4 = unknown_esp_403eb3 + 4;
        if (v1 != 0) {
            g_439028 = unknown_ebx_403eb3;
            g_43902c = unknown_esi_403eb3 + 1;
            g_439020 = 1;
            return v1;
        }
        v3 = unknown_edi_403eb3 + 0x18;
    } while ((int32_t)(unknown_esi_403eb3 + 1) < (int32_t)*(uint32_t*)(unknown_ebx_403eb3 + 0xf0));
    return *(uint32_t*)(unknown_ebx_403eb3 + 0xf0);
}

/* 0x403f00 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_403f00(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_439040, g_432d4c;
    uint32_t v1 = g_439040;
    uint32_t v2 = (v1 + v1 * 4) << 2;
    *(uint32_t*)(v2 + 0x42a508) = stack_4;
    *(uint32_t*)(v2 + 0x42a50c) = stack_8;
    *(uint32_t*)(v2 + 0x42a510) = stack_c;
    *(uint32_t*)(v2 + 0x42a514) = stack_10;
    *(uint32_t*)(v2 + 0x42a518) = g_432d4c;
    g_439040 = v1 + 1;
    if ((int32_t)(v1 + 1) < 0xf) return v2;
    return sub_405e70(0x41a58c);
}

/* 0x403f60 [complete] */
// assumes: i386_cdecl 7 (caller cleanup 7) at 7 calls with inferred arguments; 14 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_403f60(uint32_t stack_4) {
    extern uint32_t g_419120, g_43900c, g_42624c, g_439004, g_435868;
    uint32_t v6;
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)v1;
    if (v2 == 1) {
        *(uint32_t*)(g_419120) = 0;
        if ((int32_t)*(uint32_t*)(v1 + 8) <= -0x3e8) {
            uint32_t v3 = *(uint32_t*)(*(uint32_t*)(v1 + 4) * 4 + 0x41a0f8);
            return sub_403140(g_43900c, v3);
        }
        uint32_t v4 = *(uint32_t*)(*(uint32_t*)(v1 + 4) * 4 + 0x41a0f8);
        return sub_403180(g_43900c, v4, *(uint32_t*)(v1 + 8));
    }
    if (v2 != 2) {
        if (v2 == 3) {
            return sub_403330(0x41d6b4, 5);
        }
        if (v2 != 4) {
            return sub_405e70(0x41a5a4);
        }
        return sub_404300(*(uint32_t*)(v1 + 4), *(uint32_t*)(v1 + 8));
    }
    if (*(uint32_t*)(v1 + 4) == 1) {
        uint32_t v5 = *(uint32_t*)(v1 + 8);
        g_42624c = 0x41a600;
        v6 = g_439004 + (v5 + (v5 + v5 * 8) * 4) * 4 + 0x148;
        g_435868 = *(uint32_t*)(v1 + 8);
        if (v6 == 0) sub_405e70(0x41a5cc);
    } else if (*(uint32_t*)(v1 + 4) != 2) {
        v6 = 0;
        sub_405e70(0x41a5cc);
    } else {
        g_42624c = 0x41a5f8;
        v6 = g_439004 + 0x12a0;
        if (v6 == 0) sub_405e70(0x41a5cc);
    }
    return sub_4079b0(v6, *(uint32_t*)(v1 + 0xc), 0xffffffff);
}

/* 0x404070 [partial] */
// assumes: saves of ebx not shown
uint32_t sub_404070(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43908c, g_439050;
    uint32_t v3, v4;
    uint32_t v1 = g_43908c;
    if (v1 != 0) return v1;
    *(uint32_t*)(esp - 8) = esi;
    int32_t v2 = *(uint32_t*)(esp + 4);
    g_43908c = 1;
    if (v2 > 0) {
        *(uint32_t*)(esp - 0xc) = edi;
        v3 = *(uint32_t*)(esp + 8);
        v4 = esp - 0xc;
        do {
            *(uint32_t*)(v4 - 4) = v3;
            sub_403f60(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403f60's returns are not understood (depth-unknown) */
            v4 = unknown_esp_404095 + 4;
            if (g_439050 != 0) break;
            v3 = unknown_edi_404095 + 0x14;
        } while ((int32_t)(unknown_esi_404095 + 1) < (int32_t)unknown_ebx_404095);
    }
    v1 = g_43908c - 1;
    g_43908c = v1;
    return v1;
}

/* 0x4040c0 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_4040c0(uint32_t stack_4) {
    extern uint32_t g_439950, g_41fce0, g_43906c, g_439070;
    uint32_t v1 = stack_4;
    uint32_t v2 = (v1 + v1 * 2) << 3;
    uint32_t v3 = (int16_t)*(uint16_t*)(v2 + 0x42d59a);
    g_439950 = *(uint32_t*)(*(uint32_t*)(v2 + 0x42d594) * 4 + 0x428434);
    uint32_t v4 = (int16_t)*(uint16_t*)(v2 + 0x42d598);
    sub_40ecf0(v4, v3);
    g_41fce0 = v1;
    g_43906c = 0;
    g_439070 = 0;
    return 0;
}

/* 0x404110 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_404110() {
    extern uint32_t g_42608c;
    return sub_4040c0(g_42608c);
}

/* 0x404120 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_404120(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    uint32_t v2 = v1;
    while (true) {
        uint8_t v3 = *(uint8_t*)((v2 + v2 * 2) * 8 + 0x42d5a8);
        if ((v3 & 4) != 0 && (v3 & 2) == 0) {
            if (v2 == v1) return v2;
            return sub_404160(v2);
        }
        v2 = v2 + 1;
        if ((int32_t)v2 >= 0xa) v2 = 0;
        if (v2 == v1) return v2;
    }
}

/* 0x404160 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 1, callee ret 1) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_404160(uint32_t stack_4) {
    extern uint32_t g_42608c;
    uint32_t v1 = stack_4;
    if ((*(uint8_t*)((v1 + v1 * 2) * 8 + 0x42d5a8) & 2) != 0) {
        return sub_404120(v1);
    }
    g_42608c = v1;
    return sub_4040c0(g_42608c);
}

/* 0x404190 [complete] */
// assumes: saves of esi, edi, ebx not shown
uint32_t sub_404190(uint32_t stack_4) {
    extern uint32_t g_42d58c;
    uint32_t v6, v7;
    uint32_t v1 = stack_4;
    uint32_t v2 = (v1 + v1 * 2) * 8 + 0x42d5a8;
    *(uint8_t*)v2 = *(uint8_t*)v2 & 0xfd;
    int32_t v3 = g_42d58c;
    if (v3 <= 0) return v3;
    uint32_t v4 = 0;
    uint32_t v5 = 0x42b5d4;
    do {
        if ((int32_t)*(uint32_t*)v5 > 0) {
            v6 = v5 + 0x24;
            v7 = 0;
            do {
                if (*(uint32_t*)(v6 - 0xc) == (v1 | 0x10000)) *(uint8_t*)v6 = *(uint8_t*)v6 | 1;
                v7 = v7 + 1;
                v6 = v6 + 0x24;
            } while ((int32_t)v7 < (int32_t)*(uint32_t*)v5);
        }
        v3 = g_42d58c;
        v4 = v4 + 1;
        v5 = v5 + 0x334;
    } while ((int32_t)v4 < v3);
    return v3;
}

/* 0x404200 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, esi, edi, ebp not shown
uint32_t sub_404200(uint32_t stack_4) {
    extern uint32_t g_42d58c, g_42608c;
    uint32_t v4, v5, v6, v7;
    uint32_t v1 = stack_4;
    uint32_t v2 = (v1 + v1 * 2) * 8 + 0x42d5a8;
    *(uint8_t*)v2 = *(uint8_t*)v2 | 2;
    uint32_t v3 = g_42d58c;
    if ((int32_t)v3 > 0) {
        v4 = 0;
        v5 = 0x42b5d4;
        do {
            if ((int32_t)*(uint32_t*)v5 > 0) {
                v6 = v5 + 0x24;
                v7 = 0;
                do {
                    if (*(uint32_t*)(v6 - 0xc) == (v1 | 0x10000)) *(uint8_t*)v6 = *(uint8_t*)v6 & 0xfe;
                    v7 = v7 + 1;
                    v6 = v6 + 0x24;
                } while ((int32_t)v7 < (int32_t)*(uint32_t*)v5);
            }
            v3 = g_42d58c;
            v4 = v4 + 1;
            v5 = v5 + 0x334;
        } while ((int32_t)v4 < (int32_t)v3);
    }
    if (g_42608c != v1) return v3;
    return sub_404120(v1);
}

/* 0x404280 [complete] */
// assumes: i386_cdecl 3 (callee ret 2, caller cleanup 1) at 3 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_404280(uint32_t stack_4) {
    extern uint32_t g_41a0d8, g_438fec, g_4399a8, g_426098, g_41a0e4;
    extern int32_t g_4399ac;
    g_41a0d8 = 0xffffffff;
    sub_404110();
    uint32_t v1 = stack_4;
    g_438fec = g_438fec - 1;
    uint32_t v2 = v1 + (v1 + v1 * 4) * 8;
    uint32_t v3 = *(uint32_t*)((v2 + v2 * 4) * 4 + 0x42b8b0);
    if (g_4399ac <= (int32_t)v3) sub_40ecd0(g_4399a8, v3 + 2);
    if (g_426098 != 0) sub_4040c0(7);
    uint32_t v4 = g_41a0e4;
    if (v1 == v4) g_41a0e4 = 0xffffffff;
    return v4;
}

/* 0x404300 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_404300(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43900c;
    uint32_t v1 = stack_4;
    uint32_t v2 = stack_8;
    uint32_t v3 = v1 + (v1 + v1 * 4) * 8;
    uint32_t v4 = *(uint32_t*)(((v2 + v2 * 8) << 2) + (v3 + v3 * 4) * 4 + 0x42b5ec);
    uint32_t v5 = (uint32_t)((int32_t)v4 >> 16) & 0xffff;
    if (v5 == 0) return v5;
    if (v5 == 1) {
        return sub_404160(v4 & 0xffff);
    }
    if (v5 != 2) return v5;
    return sub_4031c0(g_43900c, 0x41a60c, v1 + 1, v2);
}

/* 0x404360 [partial] */
// assumes: saves of esi not shown
uint32_t sub_404360() {
    extern uint32_t g_426174;
    extern int32_t g_42617c;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = unknown_eax_404390 + (g_426174 + unknown_ecx_404390);
    if (((uint8_t)((int32_t)v1 >= g_42617c) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) == 0) return (int16_t)*(uint16_t*)(v1 * 2 + 0x426184);
    return 0xffffffff;
}

/* 0x4043d0 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 3) at 3 calls with inferred arguments
uint32_t sub_4043d0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_41dbf8, g_41920c, g_426080, g_42624c;
    uint32_t v2;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 0x10);
    if (v1 == 0) {
        v2 = esp - 4;
    } else {
        *(uint32_t*)(esp - 8) = 2;
        sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
        g_426080 = g_41dbf8;
        uint32_t v3 = g_41920c;
        *(uint32_t*)(unknown_esp_4043db - 4) = 0;
        *(uint32_t*)(unknown_esp_4043db - 8) = *(uint32_t*)v3;
        *(uint32_t*)(unknown_esp_4043db - 0xc) = *(uint32_t*)(unknown_esp_4043db - 0x10) = 0;
        sub_401680(/* unknown arguments */);
        v2 = unknown_esp_4043db + 4;
        v1 = unknown_esi_4043db;
    }
    *(uint32_t*)(v2 - 4) = *(uint32_t*)(v2 + 0x10);
    *(uint32_t*)(v2 - 8) = *(uint32_t*)(v2 + 0xc);
    *(uint32_t*)(v2 - 0xc) = *(uint32_t*)(v2 + 8);
    g_42624c = 0x41a61c;
    uint32_t v4 = sub_4079b0(/* unknown arguments */);
    if (v1 == 0) return v4;
    uint32_t v5 = g_41920c;
    *(uint32_t*)v2 = 1;
    g_426080 = *(uint32_t*)v5;
    return sub_40e980(/* unknown arguments */);
}

/* 0x404440 [partial] */
// assumes: i386_cdecl 13 (callee ret 4, caller cleanup 9) at 13 calls with inferred arguments; 11 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_404440() {
    extern uint8_t g_42b075;
    extern uint16_t g_436136, g_436138, g_43613c, g_43613a;
    extern uint32_t g_42d58c, g_435864, g_41a0d8, g_4399ac, g_438fec, g_41a0ec, g_41a0e8, g_41a0e4, g_42608c, g_4275d4, g_426170, g_43901c, g_41a0dc, g_426098;
    uint32_t v5, v6, v17, v18, v19, v25, v26, v27, v29;
    int32_t v1 = g_42d58c;
    if (v1 > 0) {
        uint32_t v2 = g_435864;
        uint32_t v3 = g_41a0d8;
        int32_t v4 = g_4399ac;
        v5 = 0;
        v6 = 0x42b8b5;
        while (true) {
            if (*(uint8_t*)(v6 - 1) == 1) {
                if (v2 == 2) break;
                if (*(uint8_t*)v6 != 0 && v3 != v5 && v4 < (int32_t)*(uint32_t*)(v6 - 5)) {
                    sub_4040c0(6);
                    g_41a0d8 = v5;
                    g_438fec = g_438fec + 1;
                    break;
                }
            }
            v5 = v5 + 1;
            v6 = v6 + 0x334;
            if ((int32_t)v5 >= v1) break;
        }
    }
    if ((int32_t)g_41a0ec >= 0) {
        if (g_41a0e8 == g_41a0ec) {
            if (sub_40ec50(0) == 0) {
                uint32_t v7 = g_41a0e4;
                uint32_t v8 = g_41a0ec;
                g_41a0ec = 0xffffffff;
                uint32_t v9 = v7 + (v7 + v7 * 4) * 8;
                uint32_t v10 = (v9 + v9 * 4) << 2;
                if (*(uint8_t*)(v10 + 0x42b8b4) == 1 && g_41a0d8 == v7) sub_404280(v7);
                if ((*(uint8_t*)(v10 + (v8 + v8 * 8) * 4 + 0x42b5f8) & 2) == 0) {
                    sub_403f00(4, v7, v8, 0);
                } else {
                    uint32_t v11 = sub_404360();
                    if ((int32_t)v11 >= 0) {
                        if (g_42608c == 1) {
                            uint32_t v12 = (v11 + (v11 + v11 * 8) * 4) * 4 + 0x42f378;
                            sub_4043d0(v12, 0, 0xffffffff, 0);
                        }
                        if (g_42608c == 4) {
                            *(uint32_t*)(esp - 0x14) = 0;
                            uint32_t v13 = *(uint32_t*)(g_4275d4 + 0x34);
                            g_426170 = v13;
                            *(uint32_t*)(esp - 0x18) = v13;
                            *(uint32_t*)(esp - 0x1c) = 3;
                            *(uint32_t*)(esp - 0x20) = (v11 + (v11 + v11 * 8) * 4) * 4 + 0x42f378;
                            sub_4043d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4043d0's returns are not understood (depth-unknown) */
                        }
                    }
                }
            }
        } else {
            g_41a0ec = 0xffffffff;
        }
    }
    sub_40ebf0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ebf0 reads esi at entry, outside the 32-bit conventions */
    if ((int32_t)unknown_eax_404590 > (int32_t)unknown_ebx_404590) {
        uint32_t v14 = g_41a0e4;
        if ((int32_t)v14 < 0) {
            if (g_435864 != 1) {
                if (g_426098 == 0) {
                    *(uint32_t*)(unknown_esp_404590 - 4) = 0;
                    *(uint32_t*)(unknown_esp_404590 - 8) = unknown_eax_404590 + 1;
                    *(uint32_t*)(unknown_esp_404590 - 0xc) = 3;
                    *(uint32_t*)(unknown_esp_404590 - 0x10) = 1;
                    sub_403f00(/* unknown arguments */);
                }
            } else if (g_42b075 == 0) {
                g_435864 = 0;
                *(uint32_t*)(unknown_esp_404590 - 4) = g_43901c;
                g_41a0dc = unknown_ebx_404590;
                all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                g_43901c = unknown_ebp_40466a;
            }
        } else {
            uint32_t v15 = v14 + (v14 + v14 * 4) * 8;
            uint32_t v16 = (v15 + v15 * 4) * 4;
            if ((int32_t)*(uint32_t*)(v16 + 0x42b5d4) > 0) {
                v17 = v16 + 0x42b5f8;
                v18 = unknown_ebx_404590;
                v19 = 0;
                while (true) {
                    uint8_t v20 = *(uint8_t*)v17;
                    if ((v20 & 1) != 0) {
                        uint32_t v21 = *(uint32_t*)(v17 - 0x20) + *(uint32_t*)(v16 + 0x42b584);
                        uint32_t v22 = *(uint32_t*)(v16 + 0x42b588) + *(uint32_t*)(v17 - 0x1c);
                        if ((v20 & 2) == 0) {
                            uint32_t v23 = *(uint32_t*)(v17 - 0x18) << 2;
                            uint32_t v24 = *(uint32_t*)(v23 + 0x41dc04) + v21;
                            *(uint32_t*)(unknown_esp_404590 - 4) = *(uint32_t*)(v23 + 0x423f98) + v22;
                            *(uint32_t*)(unknown_esp_404590 - 8) = v24;
                            *(uint32_t*)(unknown_esp_404590 - 0xc) = v22;
                            *(uint32_t*)(unknown_esp_404590 - 0x10) = v21;
                            if (sub_40eba0(/* unknown arguments */) == 0xffffffff) {
                                if ((int32_t)v19 < 0) break;
                                g_41a0ec = v19;
                                break;
                            }
                            v18 = 0xffffffff;
                        } else {
                            *(uint32_t*)(unknown_esp_404590 - 4) = *(uint32_t*)(v17 - 8) + v22;
                            *(uint32_t*)(unknown_esp_404590 - 8) = *(uint32_t*)(v17 - 0xc) + v21;
                            *(uint32_t*)(unknown_esp_404590 - 0xc) = v22;
                            *(uint32_t*)(unknown_esp_404590 - 0x10) = v21;
                            if (sub_40eba0(/* unknown arguments */) == v18) {
                                if ((int32_t)v19 < 0) break;
                                g_41a0ec = v19;
                                break;
                            }
                        }
                    }
                    v19 = v19 + 1;
                    v17 = v17 + 0x24;
                    if ((int32_t)v19 >= (int32_t)*(uint32_t*)(v16 + 0x42b5d4)) break;
                }
            }
        }
    }
    all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    if (unknown_eax_404692 == 0) {
        v25 = unknown_esp_404692;
    } else {
        sub_4026d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4026d0's returns are not understood (depth-unknown) */
        if (unknown_eax_40469c != 0) {
            v26 = unknown_eax_40469c;
            v27 = 0;
        } else {
            sub_4026d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4026d0's returns are not understood (depth-unknown) */
            v26 = unknown_eax_4046a9 + 0x12c;
            v27 = unknown_edi_4046a9;
        }
        if (((uint8_t)((int32_t)v26 >= 0x61) & (uint32_t)(uint8_t)((int32_t)v26 <= 0x7a)) != 0) v26 = v26 - 0x20;
        if (v26 == 0x16f) {
            sub_402e40(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402e40's returns are not understood (depth-unknown) */
            v26 = unknown_esi_4046d5;
            v27 = unknown_edi_4046d5;
        }
        if (g_435864 != 1) {
            *(uint32_t*)(unknown_esp_40469c - 4) = v27;
            *(uint32_t*)(unknown_esp_40469c - 8) = v26;
            *(uint32_t*)(unknown_esp_40469c - 0xc) = 2;
            *(uint32_t*)(unknown_esp_40469c - 0x10) = 1;
            sub_403f00(/* unknown arguments */);
            v25 = unknown_esp_40469c;
        } else {
            g_435864 = v27;
            *(uint32_t*)(unknown_esp_40469c - 4) = g_43901c;
            g_41a0dc = unknown_ebx_40469c;
            all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            v25 = unknown_esp_4046f5 + 4;
            g_43901c = unknown_edi_4046f5;
        }
    }
    uint32_t v28 = g_4275d4;
    if ((int32_t)*(uint32_t*)(v28 + 0x14) > (int32_t)(uint32_t)(int16_t)g_436136) {
        v29 = ((int32_t)*(uint32_t*)(v28 + 0x14) < (int32_t)(uint32_t)(int16_t)g_436138) ? unknown_ebx_404692 : 1;
    } else {
        v29 = 0;
    }
    uint32_t v30 = v25 + 4;
    uint32_t v31 = v25 + 8;
    uint32_t v32 = v25 + 0xc;
    if ((int32_t)*(uint32_t*)(v28 + 0x18) >= (int32_t)(uint32_t)(int16_t)g_43613c) {
        *(uint32_t*)v32 = 2;
        *(uint32_t*)v31 = 0;
        *(uint32_t*)v30 = 2;
        *(uint32_t*)v25 = 2;
        return sub_403f00(/* unknown arguments */);
    }
    if ((int32_t)*(uint32_t*)(v28 + 0x18) <= (int32_t)(uint32_t)(int16_t)g_43613a) {
        *(uint32_t*)v32 = 3;
        *(uint32_t*)v31 = 0;
        *(uint32_t*)v30 = 2;
        *(uint32_t*)v25 = 2;
        return sub_403f00(/* unknown arguments */);
    }
    if ((int32_t)v29 >= 0) {
        *(uint32_t*)v32 = v29;
        *(uint32_t*)v31 = 0;
        *(uint32_t*)v30 = 2;
        *(uint32_t*)v25 = 2;
        sub_403f00(/* unknown arguments */);
    }
    return;
}

/* 0x4047a0 [complete] */
// assumes: saves of ebx, esi, edi not shown
uint32_t sub_4047a0(uint32_t *stack_4) {
    bool v7;
    uint32_t *v1 = stack_4;
    uint32_t *v2 = v1 + v1[0x3f];
    uint32_t v3 = ((uint32_t)((int32_t)v2[0x15] >> 15) & 1) + (uint32_t)((int32_t)v2[0x15] >> 16);
    uint32_t v4 = (uint32_t)((int32_t)v3 >> 31);
    uint32_t v5 = ((uint32_t)((int32_t)v2[0x29] >> 15) & 1) + (uint32_t)((int32_t)v2[0x29] >> 16);
    uint32_t v6 = (uint32_t)((int32_t)v5 >> 31);
    if ((int32_t)((v5 ^ v6) - v6) <= (int32_t)((v3 ^ v4) - v4)) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    uint32_t v8 = v7 == 1;
    if ((v8 & (uint8_t)((int32_t)v3 > 0)) != 0) return 2;
    if ((v8 & (uint8_t)((int32_t)v3 < 0)) == 0) return (((int32_t)v5 >= 0) + 0xffffffff) & 3;
    return 1;
}

/* 0x404860 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 1, callee ret 1) at 2 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_404860() {
    extern uint8_t g_4361b4, g_42b072;
    extern uint32_t g_439004, g_423f5c, g_439014, g_4275d4, g_435874, g_42d688, g_42d68c, g_42616c, g_43901c, g_435864, g_41a0dc, g_42609c;
    uint32_t v2, v3, v4, v5, v7, v10, v27, v29, v38, v39;
    int32_t v47;
    int32_t v48;
    int32_t v50;
    int32_t v1 = *(uint32_t*)(g_439004 + 4);
    *(uint32_t*)(esp - 0x18) = edi;
    if (v1 <= 0) {
        v2 = esp - 0x18;
    } else {
        v3 = g_423f5c;
        v2 = esp - 0x18;
        v4 = 0;
        v5 = 0;
        do {
            uint32_t v6 = v5 + v3;
            if (*(uint8_t*)(v6 + 0x18) != 0) {
                v7 = v6 + 0x14;
                if ((int16_t)*(uint16_t*)v7 > 0) {
                    *(uint32_t*)(v2 - 4) = v6 + 4;
                    *(uint32_t*)(v2 - 8) = v6;
                    *(uint32_t*)(v2 - 0xc) = v7;
                    sub_408310(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408310's returns are not understood (depth-unknown) */
                    v3 = g_423f5c;
                    v2 = unknown_esp_40489f + 0xc;
                    v4 = unknown_ebx_40489f;
                    v5 = unknown_esi_40489f;
                    v7 = 0;
                }
                uint32_t v8 = v5 + v3;
                if (*(uint8_t*)(v8 + 0x16) != 0 && (int16_t)*(uint16_t*)(v8 + 0xc) >= 0) {
                    uint32_t v9 = (v7 & 0xffff0000) | *(uint16_t*)(v8 + 0x12);
                    if ((int16_t)*(uint16_t*)(v8 + 0x12) <= 0) {
                        *(uint16_t*)(v8 + 0x10) = (uint16_t)(*(uint16_t*)(v8 + 0x10) + 1);
                        v10 = g_423f5c;
                        uint32_t v11 = v5 + v10;
                        uint32_t v12 = (int16_t)*(uint16_t*)(v11 + 0xc);
                        uint32_t v13 = ((v12 * 8 - v12) << 4) + v12;
                        uint16_t v14 = *(uint16_t*)(g_439014 + ((int16_t)*(uint16_t*)(v11 + 0xe) + (v13 + v13 * 4) * 2) * 2 + 2);
                        if ((int16_t)*(uint16_t*)(v11 + 0x10) >= (int16_t)v14) {
                            if (*(uint8_t*)(v11 + 0x16) != 1) {
                                if (*(uint8_t*)(v11 + 0x16) != 3) {
                                    *(uint16_t*)(v11 + 0x10) = 0;
                                } else {
                                    *(uint8_t*)(v11 + 0x16) = 0;
                                    *(uint16_t*)(v5 + g_423f5c + 0x10) = 0;
                                }
                            } else {
                                *(uint8_t*)(v11 + 0x16) = 0;
                                uint32_t v15 = v5 + g_423f5c + 0x10;
                                *(uint16_t*)v15 = (uint16_t)(*(uint16_t*)v15 - 1);
                            }
                            v10 = g_423f5c;
                        }
                        uint32_t v16 = v5 + v10;
                        uint32_t v17 = (int16_t)*(uint16_t*)(v16 + 0xe);
                        uint32_t v18 = (uint32_t)(int16_t)*(uint16_t*)(v16 + 0x10) + (v17 + v17 * 4) * 2;
                        uint32_t v19 = (int16_t)*(uint16_t*)(v16 + 0xc);
                        uint32_t v20 = ((v19 * 8 - v19) << 4) + v19;
                        uint32_t v21 = g_439014 + (v20 + v20 * 4) * 4 + (v18 * 8 - v18) * 4;
                        *(uint16_t*)(v16 + 8) = *(uint16_t*)(v21 + 0x14);
                        uint32_t v22 = v5 + g_423f5c;
                        *(uint16_t*)(v22 + 0x12) = (uint16_t)((uint16_t)(int8_t)*(uint8_t*)(v22 + 0x17) + *(uint16_t*)(v21 + 0x1c));
                    } else {
                        *(uint16_t*)(v8 + 0x12) = v9 - 1;
                    }
                    v3 = g_423f5c;
                }
            }
            v4 = v4 + 1;
            v5 = v5 + 0x1c;
        } while ((int32_t)v4 < (int32_t)*(uint32_t*)(g_439004 + 4));
    }
    uint32_t v23 = g_4275d4;
    uint32_t v24 = g_435874;
    uint32_t v25 = *(uint32_t*)(v23 + 0x14);
    *(uint32_t*)(v2 - 4) = *(uint32_t*)(v23 + 0x18);
    *(uint32_t*)(v2 - 8) = v25;
    *(uint32_t*)(v2 - 0xc) = v24;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(v24 + 0x1c) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4049e2 >= 0) {
        uint32_t v26 = g_4275d4;
        if ((*(uint8_t*)(v26 + 0x20) & 2) == 0) {
            v27 = (int16_t)*(uint16_t*)(unknown_eax_4049e2 * 2 + 0x436c56);
            if ((int32_t)v27 > 0) {
                *(uint32_t*)(v26 + 8) = v27 - 1;
            } else if (g_4361b4 != 0) {
                v27 = (int8_t)g_4361b4;
                *(uint32_t*)(v26 + 8) = v27 - 1;
            } else {
                *(uint32_t*)(v26 + 8) = *(uint32_t*)v26;
            }
        }
    }
    int32_t v28 = g_42d688;
    *(uint32_t*)(unknown_esp_4049e2 + 0x1c) = 0;
    if (v28 > 0) {
        *(uint32_t*)(unknown_esp_4049e2 + 0x20) = 0;
        v29 = 0;
        do {
            uint32_t v30 = v29 + g_42d68c;
            if (*(uint8_t*)(v30 + 0x13e) != 0) {
                if ((int16_t)*(uint16_t*)(v30 + 0x3c) <= 0) {
                    uint16_t v31 = *(uint16_t*)(v30 + 0x3e);
                    if (v31 != 0) {
                        if ((int32_t)*(uint32_t*)(v30 + 0x1c) <= 0) {
                            uint32_t v32 = *(uint32_t*)(v30 + 8);
                            *(uint16_t*)(v30 + 0x3a) = (uint16_t)(*(uint16_t*)(v30 + 0x3a) + 1);
                            uint32_t v33 = (int16_t)*(uint16_t*)(v30 + 0x38);
                            uint16_t v34 = *(uint16_t*)(v30 + 0x3a);
                            uint32_t v35 = ((v32 * 8 - v32) << 4) + v32;
                            uint32_t v36 = v35 + v35 * 4;
                            if ((int16_t)v34 >= (int16_t)*(uint16_t*)(g_439014 + (v33 + v36 * 2) * 2 + 2)) {
                                if ((v31 & 2) != 0) {
                                    *(uint16_t*)(v30 + 0x3a) = 0;
                                } else {
                                    *(uint16_t*)(v30 + 0x3e) = 0;
                                    *(uint16_t*)(v30 + 0x3a) = (((v30 + 0x3c) & 0xffff0000) | v34) - 1;
                                }
                            }
                            uint32_t v37 = (uint32_t)(int16_t)*(uint16_t*)(v30 + 0x3a) + (v33 + v33 * 4) * 2 + 1;
                            v38 = (int16_t)*(uint16_t*)(g_439014 + v36 * 4 + (v37 * 8 - v37) * 4);
                            v39 = *(uint8_t*)(v30 + 0x3f);
                            *(uint32_t*)(v30 + 0x1c) = v38 + v39;
                        } else {
                            *(uint32_t*)(v30 + 0x1c) = *(uint32_t*)(v30 + 0x1c) - 1;
                        }
                    }
                } else {
                    if (((uint8_t)((int8_t)g_42b072 > 0) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)(v30 + 0x1c) > 0)) == 0) {
                        *(uint32_t*)(unknown_esp_4049e2 + 8) = v30 + 0x18;
                        *(uint32_t*)(unknown_esp_4049e2 + 4) = v30 + 0x14;
                        *(uint32_t*)unknown_esp_4049e2 = v30 + 0x3c;
                        if (sub_408310(/* unknown arguments */) == 2) {
                            uint32_t v40 = (int16_t)*(uint16_t*)(v30 + 0x3c);
                            *(uint32_t*)(unknown_esp_4049e2 + 8) = (((v40 << 4) + v40) << 4) + 0x41ff68;
                            *(uint16_t*)(v30 + 0x38) = sub_4047a0(/* unknown arguments */);
                        }
                    }
                    uint32_t v41 = (int16_t)*(uint16_t*)(v30 + 0x38);
                    uint32_t v42 = ((*(uint32_t*)(v30 + 8) * 8 - *(uint32_t*)(v30 + 8)) << 4) + *(uint32_t*)(v30 + 8);
                    uint32_t v43 = v42 + v42 * 4;
                    uint32_t v44 = v41 + v43 * 2;
                    uint32_t v45 = v44 + v44 + 2;
                    if ((int16_t)*(uint16_t*)(v30 + 0x3a) > (int16_t)*(uint16_t*)(v45 + g_439014)) *(uint16_t*)(v30 + 0x3a) = 1;
                    if ((int16_t)*(uint16_t*)(v30 + 0x3c) >= 1) {
                        if ((int32_t)*(uint32_t*)(v30 + 0x1c) <= 0) {
                            *(uint16_t*)(v30 + 0x3a) = (uint16_t)(*(uint16_t*)(v30 + 0x3a) + 1);
                            if ((int16_t)*(uint16_t*)(v30 + 0x3a) >= (int16_t)*(uint16_t*)(v45 + g_439014)) *(uint16_t*)(v30 + 0x3a) = 1;
                            uint32_t v46 = (uint32_t)(int16_t)*(uint16_t*)(v30 + 0x3a) + (v41 + v41 * 4) * 2 + 1;
                            v38 = (int16_t)*(uint16_t*)(g_439014 + v43 * 4 + (v46 * 8 - v46) * 4);
                            v39 = (int16_t)*(uint16_t*)(v30 + 0x42);
                            *(uint32_t*)(v30 + 0x1c) = v38 + v39;
                        } else {
                            *(uint32_t*)(v30 + 0x1c) = *(uint32_t*)(v30 + 0x1c) - 1;
                        }
                    } else {
                        *(uint32_t*)(v30 + 0x1c) = 0;
                        *(uint16_t*)(v30 + 0x3a) = 0;
                    }
                }
            }
            v47 = *(uint32_t*)(unknown_esp_4049e2 + 0x1c) + 1;
            v29 = *(uint32_t*)(unknown_esp_4049e2 + 0x20) + 0x140;
            v48 = g_42d688;
            *(uint32_t*)(unknown_esp_4049e2 + 0x1c) = v47;
            *(uint32_t*)(unknown_esp_4049e2 + 0x20) = v29;
        } while (v47 < v48);
    }
    uint32_t v49 = g_42616c;
    if ((int32_t)v49 < 0 || (g_42616c = v49 - 1, (int32_t)(v49 - 1) >= 1)) {
        v50 = 0;
    } else {
        *(uint32_t*)(unknown_esp_4049e2 + 8) = g_43901c;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        g_43901c = unknown_esi_404c37;
        g_435864 = unknown_esi_404c37;
        g_41a0dc = 0xffffffff;
        v50 = unknown_esi_404c37;
    }
    uint32_t v51 = g_42609c;
    if ((int32_t)v51 <= v50) return v51;
    v51 = v51 - 1;
    g_42609c = v51;
    return v51;
}

/* 0x404c70 [partial] */
// assumes: i386_cdecl 11 (callee ret 8, caller cleanup 2, callee ret, depth unproven 1), i386_thiscall 2 (callee ret 2) at 13 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_404c70() {
    extern uint8_t g_426264;
    extern uint32_t g_42840c, g_426090, g_433584;
    uint32_t v8, v13, v14, v22;
    g_426264 = 0;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_404c8b + 0x14) = g_42840c;
    *(uint32_t*)(unknown_esp_404c8b + 0x18) = (unknown_ecx_404c8b ^ 0xffffffff) - 1 + unknown_ebp_404c8b;
    uint32_t v1 = unknown_esp_404c8b;
    uint32_t v2 = unknown_ebx_404c8b;
    uint32_t v3 = unknown_ebp_404c8b;
    while (true) {
        if (v3 >= *(uint32_t*)(v1 + 0x18)) {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            v1 = unknown_esp_404ccd;
            v2 = unknown_ebx_404ccd;
            v3 = unknown_ebp_404ccd;
        }
        uint8_t v4 = *(uint8_t*)v3;
        if (v4 != 0x40) {
            if (v4 != 0x24) {
                *(uint8_t*)(v1 + 0x10) = v4;
                *(uint8_t*)(v1 + 0x11) = 0;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                v1 = unknown_esp_404f28;
                v2 = unknown_ebx_404f28;
                v3 = unknown_ebp_404f28;
            } else {
                uint32_t v5 = v1 - 4;
                *(uint32_t*)v5 = (int8_t)*(uint8_t*)(v3 + 1);
                uint32_t v6 = sub_4101ae(/* unknown arguments */);
                v3 = v3 + 2;
                if (v2 != 0) {
                    if (v2 != 1) {
                        *(uint32_t*)v5 = *(uint32_t*)(v1 + 0x14);
                        *(uint32_t*)(v1 - 8) = 0x426264;
                        uint32_t v7 = sub_401510(/* unknown arguments */);
                        v8 = *(uint32_t*)(v1 + 0x70) - v7 - 1;
                    } else {
                        uint32_t v9 = *(uint32_t*)(v1 + 0x14);
                        *(uint32_t*)v5 = v9;
                        *(uint32_t*)(v1 - 8) = 0x426264;
                        uint32_t v10 = sub_401510(v9 /* , more arguments unknown */);
                        uint32_t v11 = *(uint32_t*)(v1 + 0x70);
                        v8 = (uint32_t)((int32_t)(v11 - (uint32_t)((int32_t)v11 >> 31)) >> 1) - (uint32_t)((int32_t)(v10 - (uint32_t)((int32_t)v10 >> 31)) >> 1);
                    }
                } else {
                    v8 = 2;
                }
                *(uint32_t*)v5 = 0x426264;
                *(uint32_t*)(v1 - 8) = *(uint32_t*)(v1 + 0x14);
                *(uint32_t*)(v1 - 0xc) = *(uint32_t*)(v1 + 0x6c) + 2;
                *(uint32_t*)(v1 - 0x10) = v8 + *(uint32_t*)(v1 + 0x68);
                sub_4015d0(/* unknown arguments */);
                uint32_t v12 = v1 + 0x76;
                g_426264 = 0;
                if (v3 == v12) return v12;
                v2 = (v6 != 0x63) ? (0 - (uint32_t)(v6 - 0x6c > 0)) & 2 : 1;
            }
        } else {
            v13 = v3 + 1;
            v14 = 0;
            while (true) {
                uint8_t v15 = *(uint8_t*)v13;
                if (v15 == 0x40) {
                    *(uint8_t*)(v1 + v14 + 0x1c) = 0;
                    break;
                }
                *(uint8_t*)(v1 + v14 + 0x1c) = v15;
                v13 = v13 + 1;
                v14 = v14 + 1;
                if ((int32_t)v14 >= 0x14) break;
            }
            uint32_t v16 = v1 + 0x1c;
            uint32_t v17 = v1 - 4;
            *(uint32_t*)v17 = 0x41a65c;
            uint32_t v18 = v1 - 8;
            *(uint32_t*)v18 = v16;
            *(uint8_t*)(v18 + v14 + 0x24) = 0;
            uint32_t v19 = v1 + 0x30;
            *(uint8_t*)v19 = 0;
            if (sub_418c00(/* unknown arguments */) != 0) {
                *(uint32_t*)v17 = 0x41a650;
                *(uint32_t*)v18 = v16;
                if (sub_418c00(/* unknown arguments */) != 0) {
                    *(uint32_t*)v17 = 0x41a640;
                    *(uint32_t*)v18 = v16;
                    if (sub_418c00(/* unknown arguments */) != 0) {
                        *(uint32_t*)v17 = 0x41a634;
                        *(uint32_t*)v18 = v16;
                        if (sub_418c00(/* unknown arguments */) != 0) {
                            *(uint32_t*)v17 = 0x41a628;
                            *(uint32_t*)v18 = v16;
                            if (sub_418c00(/* unknown arguments */) == 0) {
                                *(uint32_t*)v17 = v19;
                                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                                *(uint32_t*)(unknown_esp_404df1 - 4) = unknown_eax_404df1;
                                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                                *(uint32_t*)(unknown_esp_404dfa - 4) = unknown_eax_404dfa;
                                sub_408c20(/* unknown arguments */);
                            }
                        } else {
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                        }
                    } else {
                        uint32_t v20 = g_426090;
                        *(uint32_t*)v17 = g_433584;
                        *(uint32_t*)v18 = v20;
                        uint32_t v21 = v1 - 0xc;
                        *(uint32_t*)v21 = 0x1d;
                        *(uint32_t*)v21 = sub_40e0f0(/* unknown arguments */);
                        *(uint32_t*)(v1 - 0x10) = v19;
                        sub_410095(/* unknown arguments */);
                    }
                } else {
                    v22 = g_433584;
                    *(uint32_t*)v17 = v22;
                    *(uint32_t*)v18 = 0x41a64c;
                    *(uint32_t*)(v1 - 0xc) = v19;
                    sub_410095(/* unknown arguments */);
                }
            } else {
                v22 = g_426090;
                *(uint32_t*)v17 = v22;
                *(uint32_t*)v18 = 0x41a64c;
                *(uint32_t*)(v1 - 0xc) = v19;
                sub_410095(/* unknown arguments */);
            }
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            v1 = unknown_esp_404e2f;
            v2 = unknown_ebx_404e2f;
            v3 = unknown_ebp_404e2f;
        }
    }
}

/* 0x404f40 [complete] */
// assumes: saves of esi not shown
uint32_t sub_404f40() {
    extern uint16_t g_433588;
    extern uint32_t g_42617c, g_4275d4;
    int32_t v1 = (int16_t)g_433588;
    g_42617c = 0;
    if (v1 <= 0) return 0;
    uint32_t v2 = g_4275d4 + 0x44;
    uint32_t v3 = 0;
    do {
        if ((int16_t)*(uint16_t*)v2 > 0) {
            *(uint16_t*)(g_42617c * 2 + 0x426184) = v3;
            g_42617c = g_42617c + 1;
        }
        v3 = v3 + 1;
        v2 = v2 + 2;
    } while ((int32_t)v3 < v1);
    return v3;
}

/* 0x404f90 [partial] */
// assumes: i386_cdecl 10 (caller cleanup 4, callee ret 6), i386_thiscall 1 (callee ret 1) at 11 calls with inferred arguments; 10 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
void sub_404f90(uint32_t stack_4) {
    extern uint8_t g_42b076;
    extern uint32_t g_426080, g_41a0e4, g_426098, g_4399a8, g_4399ac, g_41a0e8, g_41a0f0, g_41a0f4, g_41a0ec, g_426178, g_426180, g_426174, g_41a0d4, g_42840c;
    extern int32_t g_42617c;
    bool v29;
    uint32_t v11, v12, v13, v14, v22, v23, v26, v32, v33, v34, v35, v36, v39, v40, v41, v42;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint8_t v2 = *(uint8_t*)(v1 + 0x331);
    *(uint32_t*)(esp - 0xc4) = edi;
    if (v2 == 0) return;
    if ((int32_t)*(uint32_t*)(v1 + 0x10) >= 0) {
        *(uint8_t*)0x4275d8 = *(uint8_t*)(v1 + 0x10);
        uint32_t v3 = *(uint32_t*)0x4275d8 & 0xff;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_426080 + 0x1c) + 0x34))(g_426080, *(uint32_t*)v1, *(uint32_t*)(v1 + 4), *(uint32_t*)(v1 + 8), *(uint32_t*)(v1 + 0xc), v3);
    } else {
        uint32_t v4 = *(uint32_t*)(0x428434 - (*(uint32_t*)(v1 + 0x10) << 2));
        sub_401680(*(uint32_t*)v1, *(uint32_t*)(v1 + 4), v4, 0);
    }
    *(uint8_t*)0x4275d8 = *(uint8_t*)(v1 + 0x18);
    *(uint32_t*)(esp - 0xc8) = *(uint32_t*)0x4275d8 & 0xff;
    *(uint32_t*)(esp - 0xcc) = *(uint32_t*)(v1 + 0xc);
    *(uint32_t*)(esp - 0xd0) = *(uint32_t*)(v1 + 8);
    *(uint32_t*)(esp - 0xd4) = *(uint32_t*)(v1 + 4);
    *(uint32_t*)(esp - 0xd8) = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0xdc) = g_426080;
    all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v5 = *(uint32_t*)(unknown_ebx_405034 + 8);
    uint32_t v6 = *(uint32_t*)(unknown_ebx_405034 + 4);
    *(uint32_t*)(unknown_esp_405034 - 4) = *(uint32_t*)(unknown_ebx_405034 + 0xc);
    uint32_t v7 = *(uint32_t*)unknown_ebx_405034;
    *(uint32_t*)(unknown_esp_405034 - 8) = v5;
    *(uint32_t*)(unknown_esp_405034 - 0xc) = v6;
    *(uint32_t*)(unknown_esp_405034 - 0x10) = v7;
    uint32_t v8 = sub_40eba0(/* unknown arguments */);
    uint32_t v9 = unknown_esp_405034 + 0x18;
    if (v8 == 0xffffffff) g_41a0e4 = *(uint32_t*)(unknown_esp_405034 + 0xe4);
    uint32_t v10 = *(uint32_t*)(unknown_ebx_405034 + 0x50);
    *(uint32_t*)(unknown_esp_405034 + 0x30) = 0;
    if ((int32_t)v10 <= 0) {
        v11 = unknown_ebx_405034;
        v12 = unknown_ecx_405049;
    } else {
        v13 = unknown_ebx_405034 + 0x5c;
        *(uint32_t*)(unknown_esp_405034 + 0x2c) = v13;
        v11 = unknown_ebx_405034;
        do {
            v14 = *(uint32_t*)v13;
            uint32_t v15 = v9 + 0x10;
            uint32_t v16 = *(uint32_t*)(v11 + 4);
            uint32_t v17 = *(uint32_t*)(v13 - 4);
            *(uint32_t*)v15 = *(uint32_t*)(v13 - 8) + *(uint32_t*)v11;
            uint32_t v18 = v13 + 0x18;
            uint32_t v19 = v17 + v16;
            uint32_t v20 = v9 + 0x20;
            uint8_t v21 = *(uint8_t*)v18;
            *(uint32_t*)v20 = v19;
            if ((v21 & 2) == 0) {
                if ((int32_t)v14 < 0 || (int32_t)v14 >= 0x834 || *(uint32_t*)((v23 = v14 * 4) + 0x428434) == 0) {
                    *(uint32_t*)(v9 - 4) = v10;
                    *(uint32_t*)(v9 - 8) = v14;
                    *(uint32_t*)(v9 - 0xc) = *(uint32_t*)(v9 + 0x18);
                    *(uint32_t*)(v9 - 0x10) = *(uint32_t*)(v9 + 0xcc);
                    v22 = v9 + 0x2c;
                    *(uint32_t*)(v9 - 0x14) = 0x41a668;
                    *(uint32_t*)(v9 - 0x18) = v22;
                    sub_410095(/* unknown arguments */);
                    *(uint32_t*)(v9 - 0x1c) = v22;
                    sub_405e70(/* unknown arguments */);
                } else {
                    uint32_t v24 = *(uint32_t*)(v23 + 0x423f98);
                    *(uint32_t*)(v9 + 0x28) = *(uint32_t*)(v23 + 0x41dc04);
                    *(uint32_t*)(v9 + 0x24) = v24;
                }
            } else {
                uint32_t v25 = *(uint32_t*)(v13 + 0x10);
                *(uint32_t*)(v9 + 0x28) = *(uint32_t*)(v13 + 0xc);
                *(uint32_t*)(v9 + 0x24) = v25;
            }
            v26 = g_41a0e4;
            if (v26 == *(uint32_t*)(v9 + 0xcc) && (*(uint8_t*)v18 & 1) != 0) {
                v26 = g_426098;
                if (v26 == 0) {
                    *(uint32_t*)(v9 - 4) = *(uint32_t*)(v9 + 0x24) + v19 - 1;
                    *(uint32_t*)(v9 - 8) = *(uint32_t*)(v9 + 0x28) + *(uint32_t*)v15 - 1;
                    *(uint32_t*)(v9 - 0xc) = v19;
                    *(uint32_t*)(v9 - 0x10) = *(uint32_t*)v15;
                    v26 = sub_40eba0(/* unknown arguments */);
                    if (v26 == 0xffffffff) {
                        uint32_t v27 = *(uint32_t*)(v9 + 0x18);
                        uint32_t v28 = g_4399a8 - *(uint32_t*)v15;
                        g_41a0e8 = v27;
                        g_41a0f0 = v28;
                        g_41a0f4 = g_4399ac - v19;
                        if (g_41a0ec != v27 || (int32_t)(v26 = *(uint32_t*)(v13 + 8)) <= 0) {
                            v26 = *(uint32_t*)(v13 + 4);
                            if ((int32_t)v26 > 0) v14 = v26;
                        } else {
                            v14 = v26;
                        }
                    }
                }
            }
            if ((*(uint8_t*)v18 & 2) == 0) {
                if (((((v26 & 0xffffff00) | (uint8_t)(*(uint8_t*)v18 ^ 0xff)) & 1) | (uint8_t)((int32_t)g_426098 > 0)) == 0) {
                    v29 = 0;
                } else {
                    v29 = 1;
                }
                uint32_t v30 = v29 == 1;
                if ((v30 & (uint8_t)(g_42b076 != 0)) == 0) {
                    uint32_t v31 = *(uint32_t*)(v14 * 4 + 0x428434);
                    *(uint32_t*)(v9 - 4) = 0;
                    *(uint32_t*)(v9 - 8) = v31;
                    *(uint32_t*)(v9 - 0xc) = *(uint32_t*)v20;
                    *(uint32_t*)(v9 - 0x10) = *(uint32_t*)v15;
                    sub_401680(/* unknown arguments */);
                }
                if ((v30 & (uint8_t)(g_42b076 == 0)) != 0) {
                    v32 = *(uint32_t*)(v14 * 4 + 0x428434);
                    *(uint32_t*)(v9 + 0x1c) = 0;
                    if ((int32_t)*(uint32_t*)v32 > 0) {
                        v33 = 0;
                        do {
                            v34 = v33 & 0x80000001;
                            if ((int32_t)v34 < 0) v34 = ((v34 - 1) | 0xfffffffe) + 1;
                            if ((int32_t)v34 < (int32_t)*(uint32_t*)(v32 + 4)) {
                                v35 = v33 + *(uint32_t*)(v9 + 0x10);
                                v36 = v34 + *(uint32_t*)(v9 + 0x20);
                                while (true) {
                                    uint32_t v37 = g_426080;
                                    *(uint32_t*)(v9 - 4) = 0x10;
                                    *(uint32_t*)(v9 - 8) = v36;
                                    *(uint32_t*)(v9 - 0xc) = v35;
                                    uint32_t v38 = *(uint32_t*)(v37 + 0x1c);
                                    *(uint32_t*)(v9 - 0x10) = v37;
                                    ((uint32_t (*)())*(uint32_t*)(v38 + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                                    v9 = unknown_esp_4053c8 + 0x10;
                                    v36 = unknown_edi_4053c8 + 2;
                                    if ((int32_t)(unknown_esi_4053c8 + 2) >= (int32_t)*(uint32_t*)(*(uint32_t*)(unknown_ebp_4053c8 * 4 + 0x428434) + 4)) break;
                                    v35 = unknown_ebx_4053c8;
                                }
                                v33 = *(uint32_t*)(unknown_esp_4053c8 + 0x2c);
                                v11 = *(uint32_t*)(unknown_esp_4053c8 + 0xd8);
                                v13 = *(uint32_t*)(unknown_esp_4053c8 + 0x24);
                                v14 = unknown_ebp_4053c8;
                            }
                            v32 = *(uint32_t*)(v14 * 4 + 0x428434);
                            v33 = v33 + 1;
                            *(uint32_t*)(v9 + 0x1c) = v33;
                        } while ((int32_t)v33 < (int32_t)*(uint32_t*)v32);
                    }
                }
            } else {
                if (g_426178 == 0) {
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    g_426180 = unknown_eax_4051b2;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    g_426178 = unknown_eax_4051cd * unknown_ecx_4051cd;
                    v9 = unknown_esp_4051cd;
                    v11 = unknown_ebx_4051cd;
                }
                if (g_42617c < 0) sub_404f40();
                v39 = g_426174;
                v40 = *(uint32_t*)(v9 + 0x10);
                v41 = *(uint32_t*)(v9 + 0x20);
                if ((int32_t)v39 < g_42617c) {
                    v42 = v39 * 2 + 0x426184;
                    while ((int32_t)v39 < (int32_t)(g_426174 + g_426178)) {
                        uint32_t v43 = (int16_t)*(uint16_t*)v42;
                        *(uint32_t*)(v9 - 4) = 0;
                        *(uint32_t*)(v9 - 8) = *(uint32_t*)(*(uint32_t*)(((v43 << 4) + v43) * 4 + 0x4335a8) * 4 + 0x428434);
                        *(uint32_t*)(v9 - 0xc) = v41;
                        *(uint32_t*)(v9 - 0x10) = v40;
                        sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        if (unknown_edx_405259 != unknown_ecx_405259 - 1) {
                            v41 = unknown_ebp_405259;
                            v40 = unknown_esi_405259;
                        } else {
                            v40 = *(uint32_t*)(unknown_esp_405259 + 0x10);
                            v41 = unknown_ebp_405259 + (g_41a0d4 + (g_41a0d4 + g_41a0d4 * 4) * 2) * 2;
                        }
                        v39 = unknown_edi_405259 + 1;
                        v42 = unknown_ebx_405259 + 2;
                        if ((int32_t)v39 >= g_42617c) {
                            v9 = unknown_esp_405259;
                            break;
                        }
                        v9 = unknown_esp_405259;
                    }
                    v11 = *(uint32_t*)(v9 + 0xc8);
                }
                v13 = *(uint32_t*)(v9 + 0x14);
            }
            uint32_t v44 = v9 + 0x18;
            v10 = *(uint32_t*)(v11 + 0x50);
            v12 = *(uint32_t*)v44 + 1;
            v13 = v13 + 0x24;
            *(uint32_t*)v44 = v12;
            *(uint32_t*)(v9 + 0x14) = v13;
        } while ((int32_t)v12 < (int32_t)v10);
    }
    uint32_t v45 = v11 + 0x28;
    if (*(uint8_t*)v45 == 0) return;
    uint32_t v46 = *(uint32_t*)(v11 + 0x1c) + *(uint32_t*)v11;
    uint32_t v47 = v9 - 4;
    uint32_t v48 = *(uint32_t*)(v11 + 4);
    uint32_t v49 = *(uint32_t*)(v11 + 0x20);
    *(uint32_t*)v47 = g_42840c;
    uint32_t v50 = v9 - 8;
    *(uint32_t*)v50 = v45;
    uint32_t v51 = v49 + v48;
    uint32_t v52 = sub_401510(v12 /* , more arguments unknown */);
    uint32_t v53 = *(uint32_t*)(v11 + 0x24);
    uint32_t v54 = v9 + 0x1c;
    *(uint32_t*)v54 = v52;
    if (v53 == 2) {
        v46 = v46 + (0 - (uint32_t)((int32_t)(v52 - (uint32_t)((int32_t)v52 >> 31)) >> 1));
        v52 = *(uint32_t*)v54;
    }
    if (v53 == 1) v46 = v46 - v52;
    *(uint32_t*)v47 = *(uint32_t*)(v11 + 0x14);
    sub_401000(/* unknown arguments */);
    *(uint32_t*)v50 = 0;
    sub_4013d0(/* unknown arguments */);
    uint32_t v55 = *(uint32_t*)(v11 + 8);
    *(uint32_t*)(v9 - 0xc) = v45;
    *(uint32_t*)(v9 - 0x10) = v55 - *(uint32_t*)v11;
    *(uint32_t*)(v9 - 0x14) = v51;
    *(uint32_t*)(v9 - 0x18) = v46;
    sub_404c70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404c70's returns are not understood (depth-unknown) */
}

/* 0x405410 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of ebx, esi not shown
uint32_t sub_405410(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_435878, g_435870;
    uint32_t v7;
    int32_t v15;
    int32_t v16;
    *(uint32_t*)(esp - 4) = ebp;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x1c) = edi;
    int32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(esp - 8) = 0;
    if (v2 <= 0) return v1;
    uint32_t v3 = *(uint32_t*)(esp + 8);
    uint32_t v4 = esp - 4;
    uint32_t v5 = esp - 0x1c;
    do {
        int32_t v6 = *(uint32_t*)(v1 + 4);
        *(uint32_t*)(v4 + 0xc) = 0;
        if (v6 > 0) {
            v7 = 0;
            do {
                uint32_t v8 = g_435878;
                uint32_t v9 = v7 + *(uint32_t*)(v4 + 0x10);
                uint32_t v10 = *(uint32_t*)(v8 + 0x1c);
                *(uint32_t*)(v5 - 4) = v9;
                *(uint32_t*)(v5 - 8) = v3;
                *(uint32_t*)(v5 - 0xc) = v8;
                uint32_t v11 = ((uint32_t (*)())*(uint32_t*)(v10 + 0x20))(/* unknown arguments */);
                if ((int32_t)v11 >= 1 && (int32_t)(uint32_t)(int16_t)*(uint16_t*)(v11 * 2 + 0x435c86) > (int32_t)*(uint32_t*)(v4 + 0x14)) {
                    uint32_t v12 = g_435870;
                    *(uint32_t*)(v4 - 0xc) = v9;
                    uint32_t v13 = v4 - 8;
                    *(uint32_t*)v13 = v12;
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v13 + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_40547a - 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40548a + 8) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    *(uint8_t*)(unknown_eax_405495 + *(uint32_t*)(unknown_ebp_405495 - 4)) = (uint8_t)unknown_ebx_405495;
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_405495 + 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    v7 = *(uint32_t*)(unknown_ebp_4054a6 + 0xc);
                    v4 = unknown_ebp_4054a6;
                    v5 = unknown_esp_4054a6;
                    v3 = unknown_edi_4054a6;
                }
                v1 = *(uint32_t*)(v4 + 8);
                v7 = v7 + 1;
                *(uint32_t*)(v4 + 0xc) = v7;
            } while ((int32_t)v7 < (int32_t)*(uint32_t*)(v1 + 4));
        }
        uint32_t v14 = v4 - 4;
        v15 = *(uint32_t*)v14 + 1;
        v3 = v3 + 1;
        v16 = *(uint32_t*)v1;
        *(uint32_t*)v14 = v15;
    } while (v15 < v16);
    return v1;
}

/* 0x4054d0 [complete] */
void sub_4054d0() {
    extern uint32_t g_439078;
    g_439078 = 0;
}

/* 0x4054e0 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_4054e0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_439078;
    uint32_t v1 = g_439078;
    uint32_t v2 = v1 << 4;
    *(uint32_t*)(v2 + 0x41fce8) = stack_4;
    *(uint32_t*)(v2 + 0x41fcec) = stack_10;
    *(uint32_t*)(v2 + 0x41fcf0) = stack_8;
    *(uint32_t*)(v2 + 0x41fcf4) = stack_c;
    g_439078 = v1 + 1;
    if ((int32_t)(v1 + 1) < 0x27) return v2;
    return sub_405e70(0x41a6b0);
}

/* 0x405530 [partial] */
// assumes: saves of esi, edi not shown
void sub_405530() {
    extern uint32_t g_439078;
    uint32_t v3, v5, v6, v7, v8, v11, v12;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    uint32_t v1 = g_439078;
    bool v2 = (int32_t)v1 <= 0;
    if (!v2) {
        *(uint32_t*)(unknown_esp_405556 - 4) = unknown_ebx_405556;
        *(uint32_t*)(unknown_esp_405556 - 8) = unknown_ebp_405556;
        *(uint32_t*)(unknown_esp_405556 + 8) = 0x41fcec;
        v3 = unknown_edx_405556;
        do {
            int32_t v4 = *(uint32_t*)(*(uint32_t*)(unknown_esp_405556 + 8));
            v5 = unknown_esp_405556 + 0x34;
            v6 = 0;
            while (true) {
                if (v4 < (int32_t)*(uint32_t*)v5) {
                    v7 = v1 - 2;
                    if ((int32_t)v7 >= (int32_t)v6) {
                        v8 = unknown_esp_405556 - 8 + v7 * 4 + 0x40;
                        while (true) {
                            uint32_t v9 = unknown_esp_405556 - 8 + v7;
                            uint32_t v10 = v8 - 4;
                            *(uint8_t*)(v9 + 0x15) = *(uint8_t*)(v9 + 0x14);
                            *(uint32_t*)v8 = *(uint32_t*)v10;
                            v7 = v7 - 1;
                            if ((int32_t)v7 < (int32_t)v6) break;
                            v8 = v10;
                        }
                        *(uint8_t*)(unknown_esp_405556 - 8 + v6 + 0x14) = v3;
                        *(uint32_t*)(unknown_esp_405556 - 8 + v6 * 4 + 0x3c) = v4;
                        break;
                    }
                    *(uint8_t*)(unknown_esp_405556 - 8 + v6 + 0x14) = v3;
                    *(uint32_t*)(unknown_esp_405556 - 8 + v6 * 4 + 0x3c) = v4;
                    break;
                }
                v6 = v6 + 1;
                v5 = v5 + 4;
                if ((int32_t)v6 >= (int32_t)v1) break;
            }
            v3 = v3 + 1;
            *(uint32_t*)(unknown_esp_405556 + 8) = *(uint32_t*)(unknown_esp_405556 + 8) + 0x10;
        } while ((int32_t)v3 < (int32_t)v1);
    }
    if (!v2) {
        v11 = unknown_esp_405556;
        v12 = 0;
        do {
            uint32_t v13 = (uint32_t)(int8_t)*(uint8_t*)(v11 + v12 + 0xc) << 4;
            *(uint32_t*)(v11 - 4) = 1;
            uint32_t v14 = *(uint32_t*)(v13 + 0x41fcf4);
            uint32_t v15 = *(uint32_t*)(v13 + 0x41fcf0);
            *(uint32_t*)(v11 - 8) = *(uint32_t*)(v13 + 0x41fce8);
            *(uint32_t*)(v11 - 0xc) = v14;
            *(uint32_t*)(v11 - 0x10) = v15;
            sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
            v11 = unknown_esp_4055e5 + 0x10;
            v12 = unknown_esi_4055e5 + 1;
        } while ((int32_t)v12 < (int32_t)g_439078);
    }
}

/* 0x405600 [partial] */
// assumes: i386_cdecl 7 (caller cleanup 3, callee ret 4) at 7 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_405600() {
    extern uint8_t g_43903c;
    extern uint16_t g_438f88, g_438f8a;
    extern uint32_t g_435864, g_4275d4, g_41a0d0, g_423f74, g_41dbfc, g_438ff0, g_41a0d4, g_438ff4, g_435870, g_439004, g_423f5c, g_42d688, g_42d68c, g_439038, g_435874, g_41a0e8, g_42d58c;
    uint32_t v3, v4, v13, v14, v15, v16, v29, v30, v36, v37, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    int32_t v27;
    int32_t v71;
    uint32_t v1 = g_435864;
    *(uint32_t*)(esp - 0x1c) = edi;
    if (v1 == 2) return v1;
    uint16_t v2 = g_438f88;
    *(uint32_t*)(esp - 0x20) = ebx;
    *(uint32_t*)(esp - 0x24) = ebp;
    if (((uint8_t)((int16_t)v2 > 0x140) | (uint32_t)(uint8_t)((int16_t)g_438f8a > 0xc8)) == 0) {
        v3 = g_438ff0;
        v4 = g_438ff4;
    } else {
        uint32_t v5 = g_41a0d0;
        uint32_t v6 = g_423f74;
        uint32_t v7 = g_41dbfc;
        v3 = *(uint32_t*)(g_4275d4 + 0x14) * v5 - (uint32_t)((int32_t)(v6 - (uint32_t)((int32_t)v6 >> 31)) >> 1);
        g_438ff0 = v3;
        v4 = *(uint32_t*)(g_4275d4 + 0x18) * g_41a0d4 - (uint32_t)((int32_t)(v7 - (uint32_t)((int32_t)v7 >> 31)) >> 1);
        g_438ff4 = v4;
        if ((int32_t)v3 < 0) {
            g_438ff0 = 0;
            v3 = 0;
        }
        if ((int32_t)v4 < 0) {
            g_438ff4 = 0;
            v4 = 0;
        }
        uint32_t v8 = (uint32_t)(int16_t)g_438f88 * v5;
        if ((int32_t)(v6 + v3) > (int32_t)v8) {
            v3 = v8 - v6;
            g_438ff0 = v3;
        }
        uint32_t v9 = (uint32_t)(int16_t)g_438f8a * g_41a0d4;
        if ((int32_t)(v4 + v7) > (int32_t)v9) {
            v4 = v9 - v7;
            g_438ff4 = v4;
        }
    }
    uint32_t v10 = 0 - v4;
    uint32_t v11 = 0 - v3;
    sub_401680(v11, v10, g_435870, 0);
    uint32_t v12 = sub_4054d0();
    if ((g_43903c & 4) != 0) {
        v13 = esp - 0x24;
    } else {
        if ((int32_t)*(uint32_t*)(g_439004 + 4) <= 0) {
            v13 = esp - 0x24;
        } else {
            v14 = g_423f5c;
            v13 = esp - 0x24;
            v15 = 0;
            v16 = 0;
            do {
                if (*(uint8_t*)(v15 + v14 + 0x18) != 0) {
                    uint32_t v17 = *(uint32_t*)(v16 * 4 + 0x41dab4);
                    if (v17 != 0) {
                        *(uint32_t*)(v13 - 4) = v17;
                        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        v14 = g_423f5c;
                        v13 = unknown_esp_40573a + 4;
                        v15 = unknown_ebx_40573a;
                    }
                    uint32_t v18 = (uint32_t)(int16_t)*(uint16_t*)(v15 + v14 + 8) << 2;
                    *(uint32_t*)(v13 - 4) = *(uint32_t*)(v18 + 0x423f98);
                    *(uint32_t*)(v13 - 8) = *(uint32_t*)(v18 + 0x41dc04);
                    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                    *(uint32_t*)(unknown_esp_405784 - 4) = unknown_eax_405784;
                    *(uint32_t*)(unknown_ebp_405784 * 4 + 0x41dab4) = unknown_eax_405784;
                    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                    uint32_t v19 = (int16_t)*(uint16_t*)(unknown_ebx_405792 + g_423f5c + 8);
                    *(uint32_t*)(unknown_esp_405792 + 8) = *(uint32_t*)(unknown_esp_405792 + 4) = 0;
                    uint32_t v20 = *(uint32_t*)(v19 * 4 + 0x428434);
                    uint32_t v21 = *(uint32_t*)(unknown_ebp_405792 * 4 + 0x41dab4);
                    *(uint32_t*)unknown_esp_405792 = v20;
                    *(uint32_t*)(unknown_esp_405792 - 4) = v21;
                    uint32_t v22 = *(uint32_t*)(v21 + 0x1c);
                    if (*(uint32_t*)(*(uint32_t*)(v20 + 0x1c)) != 8) {
                        ((uint32_t (*)())*(uint32_t*)(v22 + 0x3c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    } else {
                        ((uint32_t (*)())*(uint32_t*)(v22 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    }
                    uint32_t v23 = g_438ff4 + unknown_esi_4057c4;
                    uint32_t v24 = g_438ff0;
                    *(uint32_t*)(unknown_esp_4057c4 + 0xc) = *(uint32_t*)(unknown_ebx_4057c4 + g_423f5c + 4);
                    uint32_t v25 = unknown_ebp_4057c4 * 4;
                    uint32_t v26 = *(uint32_t*)(v25 + 0x41dab4);
                    *(uint32_t*)(unknown_esp_4057c4 + 8) = v23;
                    *(uint32_t*)(unknown_esp_4057c4 + 4) = v24 + unknown_edi_4057c4;
                    *(uint32_t*)unknown_esp_4057c4 = v26;
                    sub_405410(/* unknown arguments */);
                    v27 = *(uint32_t*)(v25 + 0x438f60);
                    if (v27 < 1) v27 = *(uint32_t*)(unknown_ebx_4057c4 + g_423f5c + 4);
                    *(uint32_t*)(unknown_esp_4057c4 + 0xc) = v27;
                    uint32_t v28 = *(uint32_t*)(v25 + 0x41dab4);
                    *(uint32_t*)(unknown_esp_4057c4 + 8) = unknown_esi_4057c4;
                    *(uint32_t*)(unknown_esp_4057c4 + 4) = unknown_edi_4057c4;
                    *(uint32_t*)unknown_esp_4057c4 = v28;
                    sub_4054e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4054e0's returns are not understood (depth-unknown) */
                    v14 = g_423f5c;
                    v13 = unknown_esp_40581b + 0x10;
                    v15 = unknown_ebx_40581b;
                    v16 = unknown_ebp_40581b;
                }
                v16 = v16 + 1;
                v15 = v15 + 0x1c;
            } while ((int32_t)v16 < (int32_t)*(uint32_t*)(g_439004 + 4));
        }
        v12 = g_42d688;
        *(uint32_t*)(v13 + 0x18) = 0;
        if ((int32_t)v12 > 0) {
            v29 = g_42d68c;
            *(uint32_t*)(v13 + 0x1c) = 0;
            *(uint32_t*)(v13 + 0x10) = 0x41dadc;
            v30 = 0;
            do {
                uint32_t v31 = v29 + v30;
                if (*(uint8_t*)(v31 + 0x13e) != 0 && *(uint32_t*)(v31 + 0xc) == g_439038) {
                    uint32_t v32 = *(uint32_t*)(*(uint32_t*)(v13 + 0x10));
                    if (v32 != 0) {
                        *(uint32_t*)(v13 - 4) = v32;
                        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        v29 = g_42d68c;
                        v13 = unknown_esp_40588c + 4;
                        v30 = unknown_esi_40588c;
                    }
                    uint32_t v33 = v29 + v30;
                    *(uint32_t*)(v13 - 4) = *(uint32_t*)(v33 + 0x18);
                    uint32_t v34 = g_435874;
                    uint32_t v35 = *(uint32_t*)(v34 + 0x1c);
                    *(uint32_t*)(v13 - 8) = *(uint32_t*)(v33 + 0x14);
                    *(uint32_t*)(v13 - 0xc) = v34;
                    ((uint32_t (*)())*(uint32_t*)(v35 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    v36 = unknown_esp_4058e8 + 0xc;
                    if (unknown_eax_4058e8 != 0) {
                        v37 = unknown_eax_4058e8;
                    } else {
                        uint32_t v38 = g_435874;
                        uint32_t v39 = *(uint32_t*)(unknown_edi_4058e8 + 0x14) + 2;
                        *(uint32_t*)(unknown_esp_4058e8 + 8) = *(uint32_t*)(unknown_edi_4058e8 + 0x18);
                        *(uint32_t*)(unknown_esp_4058e8 + 4) = v39;
                        uint32_t v40 = *(uint32_t*)(v38 + 0x1c);
                        *(uint32_t*)unknown_esp_4058e8 = v38;
                        ((uint32_t (*)())*(uint32_t*)(v40 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        v36 = unknown_esp_40590d + 0xc;
                        if (unknown_eax_40590d != 0) {
                            v37 = unknown_eax_40590d;
                        } else {
                            uint32_t v41 = g_435874;
                            uint32_t v42 = *(uint32_t*)(unknown_edi_40590d + 0x14) - 2;
                            *(uint32_t*)(unknown_esp_40590d + 8) = *(uint32_t*)(unknown_edi_40590d + 0x18);
                            *(uint32_t*)(unknown_esp_40590d + 4) = v42;
                            uint32_t v43 = *(uint32_t*)(v41 + 0x1c);
                            *(uint32_t*)unknown_esp_40590d = v41;
                            ((uint32_t (*)())*(uint32_t*)(v43 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                            v36 = unknown_esp_40592e + 0xc;
                            if (unknown_eax_40592e != 0) {
                                v37 = unknown_eax_40592e;
                            } else {
                                uint32_t v44 = g_435874;
                                uint32_t v45 = *(uint32_t*)(unknown_edi_40592e + 0x14);
                                uint32_t v46 = *(uint32_t*)(v44 + 0x1c);
                                *(uint32_t*)(unknown_esp_40592e + 8) = *(uint32_t*)(unknown_edi_40592e + 0x18) + 2;
                                *(uint32_t*)(unknown_esp_40592e + 4) = v45;
                                *(uint32_t*)unknown_esp_40592e = v44;
                                ((uint32_t (*)())*(uint32_t*)(v46 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                                v36 = unknown_esp_40594f + 0xc;
                                if (unknown_eax_40594f != 0) {
                                    v37 = unknown_eax_40594f;
                                } else {
                                    uint32_t v47 = g_435874;
                                    uint32_t v48 = *(uint32_t*)(unknown_edi_40594f + 0x14);
                                    uint32_t v49 = *(uint32_t*)(v47 + 0x1c);
                                    *(uint32_t*)(unknown_esp_40594f + 8) = *(uint32_t*)(unknown_edi_40594f + 0x18) - 2;
                                    *(uint32_t*)(unknown_esp_40594f + 4) = v48;
                                    *(uint32_t*)unknown_esp_40594f = v47;
                                    v37 = ((uint32_t (*)())*(uint32_t*)(v49 + 0x20))(/* unknown arguments */);
                                }
                            }
                        }
                    }
                    if ((*(uint8_t*)(unknown_edi_4058e8 + 0x20) & 1) != 0) {
                        v50 = unknown_ebx_4058e8 * 4;
                        v51 = *(uint32_t*)(v50 + 0x41dc04);
                        *(uint32_t*)(v36 - 4) = *(uint32_t*)(v50 + 0x423f98);
                        *(uint32_t*)(v36 - 8) = v51;
                        all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        *(uint32_t*)(unknown_esp_405abc - 4) = unknown_eax_405abc;
                        *(uint32_t*)(*(uint32_t*)(unknown_esp_405abc + 0x18)) = unknown_eax_405abc;
                        all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        v52 = *(uint32_t*)(unknown_ebx_405ac9 * 4 + 0x428434);
                        v53 = *(uint32_t*)(*(uint32_t*)(unknown_esp_405ac9 + 0x1c));
                        v54 = *(uint32_t*)(v52 + 0x1c);
                        *(uint32_t*)(unknown_esp_405ac9 + 8) = *(uint32_t*)(unknown_esp_405ac9 + 4) = 0;
                        v55 = *(uint32_t*)(v53 + 0x1c);
                        v56 = *(uint32_t*)v54;
                        *(uint32_t*)unknown_esp_405ac9 = v52;
                        *(uint32_t*)(unknown_esp_405ac9 - 4) = v53;
                        if (v56 != 8) {
                            ((uint32_t (*)())*(uint32_t*)(v55 + 0x3c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        } else {
                            ((uint32_t (*)())*(uint32_t*)(v55 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        }
                        v57 = unknown_esp_405af0 + 0x10;
                        v58 = g_438ff4 + unknown_esi_405af0;
                        v59 = g_438ff0 + unknown_ebp_405af0;
                        *(uint32_t*)(unknown_esp_405af0 + 0xc) = *(uint32_t*)(unknown_edi_405af0 + 0x18);
                        v60 = *(uint32_t*)unknown_ebx_405af0;
                        *(uint32_t*)(unknown_esp_405af0 + 8) = v58;
                        *(uint32_t*)(unknown_esp_405af0 + 4) = v59;
                        *(uint32_t*)unknown_esp_405af0 = v60;
                        sub_405410(/* unknown arguments */);
                        v61 = *(uint32_t*)(unknown_esp_405af0 + 0x20);
                    } else {
                        if (((uint8_t)((int32_t)v37 >= 0) & (uint32_t)(uint8_t)((int32_t)v37 < 0xf)) == 0 || (uint32_t)(int16_t)*(uint16_t*)(v37 * 2 + 0x438f8e) == 0) {
                            v50 = unknown_ebx_4058e8 * 4;
                            v51 = *(uint32_t*)(v50 + 0x41dc04);
                            *(uint32_t*)(v36 - 4) = *(uint32_t*)(v50 + 0x423f98);
                            *(uint32_t*)(v36 - 8) = v51;
                            all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            *(uint32_t*)(unknown_esp_405abc - 4) = unknown_eax_405abc;
                            *(uint32_t*)(*(uint32_t*)(unknown_esp_405abc + 0x18)) = unknown_eax_405abc;
                            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            v52 = *(uint32_t*)(unknown_ebx_405ac9 * 4 + 0x428434);
                            v54 = *(uint32_t*)(v52 + 0x1c);
                            v53 = *(uint32_t*)(*(uint32_t*)(unknown_esp_405ac9 + 0x1c));
                            *(uint32_t*)(unknown_esp_405ac9 + 8) = *(uint32_t*)(unknown_esp_405ac9 + 4) = 0;
                            v56 = *(uint32_t*)v54;
                            v55 = *(uint32_t*)(v53 + 0x1c);
                            *(uint32_t*)unknown_esp_405ac9 = v52;
                            *(uint32_t*)(unknown_esp_405ac9 - 4) = v53;
                            if (v56 != 8) {
                                ((uint32_t (*)())*(uint32_t*)(v55 + 0x3c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                            } else {
                                ((uint32_t (*)())*(uint32_t*)(v55 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                            }
                            v57 = unknown_esp_405af0 + 0x10;
                            v58 = g_438ff4 + unknown_esi_405af0;
                            v59 = g_438ff0 + unknown_ebp_405af0;
                            *(uint32_t*)(unknown_esp_405af0 + 0xc) = *(uint32_t*)(unknown_edi_405af0 + 0x18);
                            v60 = *(uint32_t*)unknown_ebx_405af0;
                            *(uint32_t*)(unknown_esp_405af0 + 8) = v58;
                            *(uint32_t*)(unknown_esp_405af0 + 4) = v59;
                            *(uint32_t*)unknown_esp_405af0 = v60;
                            sub_405410(/* unknown arguments */);
                            v61 = *(uint32_t*)(unknown_esp_405af0 + 0x20);
                        } else {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            *(uint32_t*)(unknown_esp_4059e3 + 0x20) = unknown_ecx_4059e3;
                            uint32_t v62 = (uint32_t)((int32_t)unknown_edx_4059e3 >> 5);
                            *(uint32_t*)(unknown_esp_4059e3 + 0x14) = v62 + (v62 >> 0x1f);
                            *(uint32_t*)(unknown_esp_4059e3 - 4) = *(uint32_t*)(unknown_esp_4059e3 + 0x14);
                            *(uint32_t*)(unknown_esp_4059e3 - 8) = unknown_ecx_4059e3;
                            all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            *(uint32_t*)(unknown_esp_405a21 - 4) = unknown_eax_405a21;
                            *(uint32_t*)(*(uint32_t*)(unknown_esp_405a21 + 0x18)) = unknown_eax_405a21;
                            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            uint32_t v63 = *(uint32_t*)(unknown_ebx_405a2e * 4 + 0x428434);
                            *(uint32_t*)(unknown_esp_405a2e - 4) = *(uint32_t*)(unknown_esp_405a2e + 0x20);
                            *(uint32_t*)(unknown_esp_405a2e - 8) = *(uint32_t*)(unknown_esp_405a2e + 0x2c);
                            uint32_t v64 = *(uint32_t*)(*(uint32_t*)(unknown_esp_405a2e + 0x1c));
                            *(uint32_t*)(unknown_esp_405a2e - 0xc) = *(uint32_t*)(unknown_esp_405a2e - 0x10) = 0;
                            *(uint32_t*)(unknown_esp_405a2e - 0x14) = v63;
                            *(uint32_t*)(unknown_esp_405a2e - 0x18) = v64;
                            all3927_ordinal_1029(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            uint32_t v65 = g_438ff0;
                            uint32_t v66 = g_438ff4 + unknown_esi_405a51;
                            *(uint32_t*)(unknown_esp_405a51 - 4) = *(uint32_t*)(unknown_edi_405a51 + 0x18);
                            uint32_t v67 = *(uint32_t*)unknown_ebx_405a51;
                            *(uint32_t*)(unknown_esp_405a51 - 8) = v66;
                            *(uint32_t*)(unknown_esp_405a51 - 0xc) = v65 + unknown_ebp_405a51;
                            *(uint32_t*)(unknown_esp_405a51 - 0x10) = v67;
                            sub_405410(/* unknown arguments */);
                            v57 = unknown_esp_405a51 + 0x24;
                            v61 = unknown_ebx_405a51;
                        }
                    }
                    uint32_t v68 = *(uint32_t*)v61;
                    *(uint32_t*)(v57 - 4) = *(uint32_t*)(unknown_edi_405a51 + 0x18);
                    *(uint32_t*)(v57 - 8) = unknown_esi_405a51;
                    *(uint32_t*)(v57 - 0xc) = unknown_ebp_405a51;
                    *(uint32_t*)(v57 - 0x10) = v68;
                    sub_4054e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4054e0's returns are not understood (depth-unknown) */
                    v13 = unknown_esp_405b29 + 0x10;
                    *(uint16_t*)(unknown_edi_405b29 + 0x10c) = g_438ff0 + unknown_ebp_405b29;
                    v30 = *(uint32_t*)(unknown_esp_405b29 + 0x2c);
                    *(uint16_t*)(unknown_edi_405b29 + 0x10e) = g_438ff4 + unknown_esi_405b29;
                    v29 = g_42d68c;
                }
                uint32_t v69 = v13 + 0x18;
                uint32_t v70 = v13 + 0x10;
                v12 = *(uint32_t*)v69 + 1;
                v30 = v30 + 0x140;
                v71 = g_42d688;
                *(uint32_t*)v69 = v12;
                *(uint32_t*)v70 = *(uint32_t*)v70 + 4;
                *(uint32_t*)(v13 + 0x1c) = v30;
            } while ((int32_t)v12 < v71);
        }
        if ((g_43903c & 2) == 0) {
            sub_405530(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405530's returns are not understood (depth-unknown) */
            v12 = unknown_eax_405b8d;
            v13 = unknown_esp_405b8d;
        }
    }
    v1 = (v12 & 0xffffff00) | g_43903c;
    uint32_t v72 = v13 + 4;
    g_41a0e8 = 0xffffffff;
    if ((g_43903c & 1) != 0) return v1;
    v1 = g_42d58c;
    if ((int32_t)v1 <= 0) return v1;
    uint32_t v73 = 0;
    uint32_t v74 = 0x42b584;
    do {
        if (*(uint8_t*)(v74 + 0x330) != 1) {
            *(uint32_t*)v72 = v73;
            *(uint32_t*)v13 = v74;
            sub_404f90(/* unknown arguments */);
        }
        v1 = g_42d58c;
        v73 = v73 + 1;
        v74 = v74 + 0x334;
    } while ((int32_t)v73 < (int32_t)v1);
    return v1;
}

/* 0x405be0 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of esi not shown
uint32_t sub_405be0() {
    extern uint32_t g_435864, g_41a0d8, g_41a0dc, g_43901c, g_423f7c;
    extern int32_t g_4399ac;
    uint32_t v2;
    uint32_t v1 = g_41a0d8;
    if (((uint8_t)((int32_t)v1 >= 0) & (uint32_t)(uint8_t)(g_435864 != 2)) == 0) {
        v2 = esp;
    } else {
        *(uint32_t*)(esp - 8) = v1;
        uint32_t v3 = v1 + (v1 + v1 * 4) * 8;
        *(uint32_t*)(esp - 0xc) = (v3 + v3 * 4) * 4 + 0x42b584;
        sub_404f90(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404f90's returns are not understood (depth-unknown) */
        uint32_t v4 = g_41a0d8;
        uint32_t v5 = v4 + (v4 + v4 * 4) * 8;
        v2 = unknown_esp_405c10 + 0xc;
        if (g_4399ac <= (int32_t)*(uint32_t*)((v5 + v5 * 4) * 4 + 0x42b590)) {
            if (v4 == 0xffffffff) {
                *(uint32_t*)(unknown_esp_405c10 + 8) = v4;
                sub_404280(/* unknown arguments */);
            }
        } else {
            g_41a0d8 = 0xffffffff;
            *(uint32_t*)(unknown_esp_405c10 + 8) = v4;
            sub_404280(/* unknown arguments */);
        }
    }
    uint32_t v6 = g_41a0dc;
    if ((int32_t)v6 < 0) return v6;
    uint32_t v7 = g_43901c;
    uint32_t v8 = g_423f7c;
    *(uint32_t*)(v2 - 4) = 1;
    *(uint32_t*)(v2 - 8) = v7;
    *(uint32_t*)(v2 - 0xc) = v8;
    *(uint32_t*)(v2 - 0x10) = v6;
    return sub_401680(/* unknown arguments */);
}

/* 0x405c80 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_405c80() {
    extern uint32_t g_41fce0, g_4399a8, g_4399ac, g_41a110, g_41a114, g_439070, g_43906c, g_439014, g_439950, g_41920c, g_41dbf8, g_426080, g_438ff0, g_438ff4, g_423f80, g_423f84;
    uint32_t v2, v8, v12;
    uint32_t v1 = g_41fce0;
    *(uint32_t*)(esp - 0x10) = edi;
    if ((int16_t)*(uint16_t*)((v1 + v1 * 2) * 8 + 0x42d59c) < 0) {
        v2 = esp - 0x10;
    } else {
        sub_40e940(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e940's returns are not understood (depth-unknown) */
        uint32_t v3 = g_4399a8;
        uint32_t v4 = g_4399ac;
        uint32_t v5 = (g_41fce0 + g_41fce0 * 2) << 3;
        if ((*(uint8_t*)(v5 + 0x42d5a8) & 1) == 0 || v3 != g_41a110 || v4 != g_41a114) {
            if ((int32_t)g_439070 <= 0) {
                uint32_t v6 = (int16_t)*(uint16_t*)(v5 + 0x42d59c);
                uint32_t v7 = g_439014;
                v8 = g_43906c + 1;
                g_43906c = v8;
                uint32_t v9 = ((v6 * 8 - v6) << 4) + v6;
                uint32_t v10 = v9 + v9 * 4;
                if ((int32_t)v8 >= (int32_t)(uint32_t)(int16_t)*(uint16_t*)(v7 + v10 * 4 + 2)) {
                    g_43906c = 0;
                    v8 = 0;
                }
                uint32_t v11 = v8 + 1;
                g_439950 = *(uint32_t*)(*(uint32_t*)((v10 << 2) + (v8 * 8 - v8) * 4 + v7 + 0x14) * 4 + 0x428434);
                v12 = (uint32_t)(int16_t)*(uint16_t*)((v10 << 2) + (v11 * 8 - v11) * 4 + v7) + 5;
            } else {
                v12 = g_439070 - 1;
            }
            g_439070 = v12;
        }
        g_41a110 = v3;
        g_41a114 = v4;
        v2 = unknown_esp_405c9b;
    }
    *(uint32_t*)(v2 - 4) = 1;
    sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
    uint32_t v13 = g_41920c;
    uint32_t v14 = g_41dbf8;
    *(uint32_t*)(unknown_esp_405d88 - 4) = 0;
    *(uint32_t*)(unknown_esp_405d88 - 8) = v14;
    uint32_t v15 = *(uint32_t*)v13;
    *(uint32_t*)(unknown_esp_405d88 - 0xc) = *(uint32_t*)(unknown_esp_405d88 - 0x10) = 0;
    g_426080 = v15;
    sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_405da7 - 4) = g_41dbf8;
    sub_401010(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_405da7 - 8) = 2;
    sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
    uint32_t v16 = g_438ff4 + g_4399ac;
    g_423f80 = g_438ff0 + g_4399a8;
    g_423f84 = v16;
    if (((uint8_t)(unknown_edi_405dba != g_4399ac) | (uint32_t)(uint8_t)(unknown_esi_405dba != g_4399a8)) == 0) return v16;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v17 = *(uint32_t*)(unknown_ecx_405e0d + 0x1c);
    *(uint32_t*)(unknown_esp_405e0d - 4) = unknown_esi_405e0d;
    *(uint32_t*)(unknown_esp_405e0d - 8) = unknown_eax_405e0d;
    *(uint32_t*)(unknown_esp_405e0d - 0xc) = unknown_ecx_405e0d;
    ((uint32_t (*)())*(uint32_t*)(v17 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405e19 - 4) = 6;
    *(uint32_t*)(unknown_esp_405e19 - 8) = unknown_eax_405e19;
    *(uint32_t*)(unknown_esp_405e19 - 0xc) = 1;
    *(uint32_t*)(unknown_esp_405e19 - 0x10) = 2;
    return sub_403f00(/* unknown arguments */);
}

/* 0x405e70 [partial] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 3 (callee ret 3) at 5 calls with inferred arguments; saves of esi, edi not shown
void sub_405e70() {
    extern uint8_t g_42b8b4, g_42bbe8, g_42b8e0;
    extern uint32_t g_439090, g_42d58c, g_42b5d4, g_42b5a0, g_42b590, g_42b594, g_42bbe4, g_42b8d0, g_42b8c8, g_42b5a4, g_42b5a8, g_42b584, g_42b588, g_42b58c, g_42b59c, g_42b598, g_42b8b8, g_42b8bc, g_42b8c0, g_42b8c4, g_42b8cc;
    extern int32_t g_42b908;
    uint32_t v3, v4;
    all3927_ordinal_451(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v1 = *(uint32_t*)(unknown_esp_405e72 + 0xc);
    uint8_t v2 = *(uint8_t*)v1;
    if (v2 == 0x7c) {
        v3 = unknown_esp_405e72;
    } else {
        if (v2 != 0x21) {
            *(uint32_t*)(unknown_esp_405e72 - 4) = 0x40;
            *(uint32_t*)(unknown_esp_405e72 - 8) = 0x41a6dc;
            v4 = unknown_esp_405e72 - 0xc;
            *(uint32_t*)v4 = 0x41a81c;
        } else {
            *(uint32_t*)(unknown_esp_405e72 - 4) = 0x40;
            *(uint32_t*)(unknown_esp_405e72 - 8) = 0x41a6dc;
            v1 = v1 + 1;
            v4 = unknown_esp_405e72 - 0xc;
            *(uint32_t*)v4 = 0x41a8b8;
        }
        *(uint32_t*)(v4 - 4) = 0;
        MessageBoxA(/* unknown arguments */);
        v3 = v4 + 0xc;
    }
    if (*(uint8_t*)v1 != 0x7c) {
        uint32_t v5 = v3 - 4;
        *(uint32_t*)v5 = v1;
        uint32_t v6 = v3 - 8;
        *(uint32_t*)v6 = 0x41a818;
        uint32_t v7 = v3 - 0xc;
        *(uint32_t*)v7 = 0x42ac64;
        sub_410095(/* unknown arguments */);
        *(uint32_t*)v5 = 0x40;
        *(uint32_t*)v6 = 0x41a6dc;
        *(uint32_t*)v7 = 0x42ac64;
        *(uint32_t*)(v3 - 0x10) = 0;
        MessageBoxA(/* unknown arguments */);
    }
    uint32_t v8 = v3 - 4;
    *(uint32_t*)v8 = 0x41a80c;
    sub_418b70(/* unknown arguments */);
    *(uint32_t*)(v3 - 8) = 0x41a7fc;
    sub_410279(/* unknown arguments */);
    g_439090 = 1;
    *(uint32_t*)v8 = 3;
    sub_40f981(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f981's returns are not understood (depth-unknown) */
    uint32_t v9 = *(uint32_t*)(unknown_esp_405ef6 + 4);
    *(uint32_t*)(unknown_esp_405ef6 + 4) = unknown_ebx_405ef6;
    uint32_t v10 = *(uint32_t*)unknown_esp_405ef6;
    *(uint32_t*)unknown_esp_405ef6 = v9;
    *(uint32_t*)(unknown_esp_405ef6 - 4) = v10;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    g_42d58c = unknown_ebx_405f14;
    g_42b5d4 = unknown_edx_405f14;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    g_42b5a0 = unknown_ebx_405f3e;
    g_42b590 = 0xd;
    g_42b594 = unknown_eax_405f3e;
    g_42bbe4 = 0xd;
    g_42b8d0 = unknown_eax_405f3e;
    g_42b8c8 = unknown_eax_405f3e;
    g_42b5a4 = 1;
    g_42b5a8 = unknown_edx_405f3e;
    g_42b584 = unknown_edx_405f3e;
    g_42b588 = unknown_edx_405f3e;
    g_42b58c = 0x13f;
    g_42b8b4 = (uint8_t)unknown_edx_405f3e;
    g_42b59c = unknown_edx_405f3e;
    g_42b598 = unknown_edx_405f3e;
    g_42bbe8 = 1;
    g_42b8b8 = unknown_edx_405f3e;
    g_42b8bc = 0xe;
    g_42b8c0 = 0x13f;
    g_42b8c4 = 0x2e;
    g_42b8e0 = (uint8_t)unknown_edx_405f3e;
    g_42b8cc = 0xf;
    g_42b908 = 0xa;
    uint32_t v11 = 0x42b914;
    uint32_t v12 = 0;
    do {
        *(uint32_t*)(v11 - 4) = unknown_edx_405f3e;
        *(uint32_t*)(v11 - 8) = v12 << 5;
        *(uint32_t*)v11 = v12 + 0x7fb;
        *(uint32_t*)(v11 + 4) = unknown_edx_405f3e;
        *(uint32_t*)(v11 + 0xc) = unknown_edx_405f3e;
        *(uint32_t*)(v11 + 8) = unknown_edx_405f3e;
        *(uint32_t*)(v11 + 0x10) = unknown_edx_405f3e;
        *(uint8_t*)(v11 + 0x18) = 1;
        *(uint32_t*)(v11 + 0x14) = unknown_edx_405f3e;
        v12 = v12 + 1;
        v11 = v11 + 0x24;
    } while ((int32_t)v12 < g_42b908);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x406430 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_406430() {
    uint32_t local_4;
    extern uint32_t g_43907c;
    uint32_t v1 = g_43907c;
    if (v1 == 0) return v1;
    local_4 = 0x40643e;
    v1 = sub_4026c0();
    g_43907c = 0;
    return v1;
}

/* 0x406460 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_406460(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    uint32_t v1 = stack_4;
    if ((int32_t)v1 < 0) return v1;
    uint32_t v2 = v1 * 4;
    uint32_t v3 = *(uint32_t*)(v2 + 0x423f98) * stack_14 + stack_c;
    uint32_t v4 = *(uint32_t*)(v2 + 0x41dc04) * stack_10 + stack_8;
    return sub_401680(v4, v3, *(uint32_t*)(v2 + 0x428434), 0);
}

/* 0x4064b0 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_4064b0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_426080;
    uint32_t v5, v8;
    int32_t v6;
    int32_t v9;
    uint32_t v1 = *(uint32_t*)(esp + 0x14);
    if (v1 == 0) {
        *(uint32_t*)(esp - 0x14) = 0xf;
        *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
        *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 0xc);
        *(uint32_t*)(esp - 0x20) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 4);
        *(uint32_t*)(esp - 0x28) = g_426080;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_426080 + 0x1c) + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        uint32_t v2 = g_426080;
        *(uint32_t*)(unknown_esp_4064db - 4) = 0;
        *(uint32_t*)(unknown_esp_4064db - 8) = unknown_esi_4064db;
        *(uint32_t*)(unknown_esp_4064db - 0xc) = unknown_edi_4064db;
        *(uint32_t*)(unknown_esp_4064db - 0x10) = unknown_ebx_4064db;
        *(uint32_t*)(unknown_esp_4064db - 0x14) = unknown_ebp_4064db;
        *(uint32_t*)(unknown_esp_4064db - 0x18) = v2;
        all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return;
    }
    uint32_t v3 = *(uint32_t*)(esp + 8);
    *(uint8_t*)0x4275d8 = *(uint8_t*)(v1 + 0x10);
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)0x4275d8 & 0xff;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0x20) = v3;
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x28) = g_426080;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_426080 + 0x1c) + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v4 = unknown_esp_40652b + 0x18;
    if ((int32_t)unknown_ebx_40652b <= (int32_t)*(uint32_t*)(unknown_esp_40652b + 0x38)) {
        v5 = *(uint32_t*)(unknown_esi_40652b + 0xec);
        v6 = unknown_ebx_40652b;
        do {
            *(uint32_t*)(v4 - 4) = 0;
            *(uint32_t*)(v4 - 8) = 0xffffffff;
            *(uint32_t*)(v4 - 0xc) = v6;
            *(uint32_t*)(v4 - 0x10) = unknown_ebp_40652b;
            *(uint32_t*)(v4 - 0x14) = v5;
            sub_406460(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406460's returns are not understood (depth-unknown) */
            uint32_t v7 = *(uint32_t*)(unknown_esi_406548 + 0x110);
            *(uint32_t*)(unknown_esp_406548 - 4) = *(uint32_t*)(unknown_esp_406548 - 8) = 0;
            *(uint32_t*)(unknown_esp_406548 - 0xc) = unknown_edi_406548;
            *(uint32_t*)(unknown_esp_406548 - 0x10) = *(uint32_t*)(unknown_esp_406548 + 0x30) + 1;
            *(uint32_t*)(unknown_esp_406548 - 0x14) = v7;
            sub_406460(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406460's returns are not understood (depth-unknown) */
            v5 = *(uint32_t*)(unknown_esi_40655f + 0xec);
            v4 = unknown_esp_40655f + 0x28;
            v6 = unknown_edi_40655f + *(uint32_t*)(v5 * 4 + 0x423f98);
        } while (v6 <= (int32_t)*(uint32_t*)(unknown_esp_40655f + 0x48));
    }
    if ((int32_t)unknown_ebp_40652b <= (int32_t)*(uint32_t*)(v4 + 0x1c)) {
        v8 = *(uint32_t*)(unknown_esi_40652b + 0x134);
        v9 = unknown_ebp_40652b;
        do {
            *(uint32_t*)(v4 - 4) = 0xffffffff;
            *(uint32_t*)(v4 - 8) = 0;
            *(uint32_t*)(v4 - 0xc) = unknown_ebx_40652b;
            *(uint32_t*)(v4 - 0x10) = v9;
            *(uint32_t*)(v4 - 0x14) = v8;
            sub_406460(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406460's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_406593 - 4) = *(uint32_t*)(unknown_esp_406593 - 8) = 0;
            *(uint32_t*)(unknown_esp_406593 - 0xc) = *(uint32_t*)(unknown_esp_406593 + 0x34) + 1;
            uint32_t v10 = *(uint32_t*)(unknown_esi_406593 + 0x158);
            *(uint32_t*)(unknown_esp_406593 - 0x10) = unknown_edi_406593;
            *(uint32_t*)(unknown_esp_406593 - 0x14) = v10;
            sub_406460(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406460's returns are not understood (depth-unknown) */
            v8 = *(uint32_t*)(unknown_esi_4065ac + 0x134);
            v4 = unknown_esp_4065ac + 0x28;
            v9 = unknown_edi_4065ac + *(uint32_t*)(v8 * 4 + 0x41dc04);
        } while (v9 <= (int32_t)*(uint32_t*)(unknown_esp_4065ac + 0x44));
    }
    uint32_t v11 = *(uint32_t*)(unknown_esi_40652b + 0x5c);
    *(uint32_t*)(v4 - 4) = 0xffffffff;
    *(uint32_t*)(v4 - 8) = 0xffffffff;
    *(uint32_t*)(v4 - 0xc) = unknown_ebx_40652b;
    *(uint32_t*)(v4 - 0x10) = unknown_ebp_40652b;
    *(uint32_t*)(v4 - 0x14) = v11;
    sub_406460(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406460's returns are not understood (depth-unknown) */
    uint32_t v12 = *(uint32_t*)(unknown_esi_4065d3 + 0x80);
    *(uint32_t*)(unknown_esp_4065d3 - 4) = 0;
    *(uint32_t*)(unknown_esp_4065d3 - 8) = 0xffffffff;
    *(uint32_t*)(unknown_esp_4065d3 - 0xc) = *(uint32_t*)(unknown_esp_4065d3 + 0x34) + 1;
    *(uint32_t*)(unknown_esp_4065d3 - 0x10) = unknown_ebp_4065d3;
    *(uint32_t*)(unknown_esp_4065d3 - 0x14) = v12;
    sub_406460(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406460's returns are not understood (depth-unknown) */
    uint32_t v13 = *(uint32_t*)(unknown_esi_4065ec + 0xa4);
    *(uint32_t*)(unknown_esp_4065ec - 4) = 0xffffffff;
    *(uint32_t*)(unknown_esp_4065ec - 8) = 0;
    *(uint32_t*)(unknown_esp_4065ec - 0xc) = unknown_ebx_4065ec;
    *(uint32_t*)(unknown_esp_4065ec - 0x10) = *(uint32_t*)(unknown_esp_4065ec + 0x44) + 1;
    *(uint32_t*)(unknown_esp_4065ec - 0x14) = v13;
    sub_406460(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406460's returns are not understood (depth-unknown) */
    uint32_t v14 = *(uint32_t*)(unknown_esi_406605 + 0xc8);
    *(uint32_t*)(unknown_esp_406605 - 4) = *(uint32_t*)(unknown_esp_406605 - 8) = 0;
    *(uint32_t*)(unknown_esp_406605 - 0xc) = unknown_edi_406605;
    *(uint32_t*)(unknown_esp_406605 - 0x10) = unknown_ebp_406605;
    *(uint32_t*)(unknown_esp_406605 - 0x14) = v14;
    return sub_406460(/* unknown arguments */);
}

/* 0x406630 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 3), i386_thiscall 3 (callee ret 3) at 6 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_406630(uint32_t ecx, uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_42a634, g_426250;
    bool v11;
    uint32_t v6, v12;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0x18) = edi;
    *(uint32_t*)(esp + 0xc) = v1;
    g_42a634 = 0;
    *(uint32_t*)(esp - 8) = 0;
    uint32_t v2 = esp - 0x18;
    uint32_t v3 = v1;
    do {
        if (*(uint8_t*)v3 == 0x5b) {
            *(uint8_t*)v3 = 0;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint8_t*)unknown_ebp_406685 = 0x5b;
            uint32_t v4 = g_42a634 + 1;
            g_42a634 = v4;
            if ((int32_t)v4 >= 0xf) {
                *(uint32_t*)(unknown_esp_406685 - 4) = 0x41a9f8;
                sub_405e70(/* unknown arguments */);
            }
            v1 = unknown_ebp_406685 + 1;
            *(uint32_t*)(unknown_esp_406685 + 0x24) = v1;
            v2 = unknown_esp_406685;
            v3 = unknown_ebp_406685;
        }
        uint8_t v5 = *(uint8_t*)v3;
        if (((uint8_t)(v5 == 0x20) | (uint32_t)(uint8_t)(v5 == 0)) == 0) {
            v6 = *(uint32_t*)(v2 + 0x10);
        } else {
            if (v5 == 0) *(uint32_t*)(v2 + 0x10) = 1;
            uint32_t v7 = *(uint32_t*)(v2 + 0x20);
            *(uint8_t*)v3 = 0;
            uint32_t v8 = v2 + 0x14;
            *(uint32_t*)v8 = (int8_t)v5;
            uint32_t v9 = *(uint32_t*)(v7 * 4 + 0x42840c);
            *(uint32_t*)(v2 - 4) = v9;
            *(uint32_t*)(v2 - 8) = v1;
            int32_t v10 = sub_401510(v9 /* , more arguments unknown */);
            if (v10 < (int32_t)*(uint32_t*)(v2 + 0x1c)) {
                v11 = 0;
            } else {
                v11 = 1;
            }
            if (*(uint32_t*)v8 == 0x5b || v11 != 0) {
                if (*(uint32_t*)(v2 + 0x10) == 0) *(uint8_t*)v3 = 0x20;
                if (*(uint8_t*)(v3 - 1) == 0x20) {
                    v12 = 0xffffffff;
                } else {
                    while (true) {
                        __opaque("atomic or repeat prefix semantics are not modeled", memory);
                        if ((int32_t)unknown_ebx_406734 < (int32_t)(0 - ((unknown_ecx_406734 ^ 0xffffffff) - 1))) {
                            *(uint32_t*)(unknown_esp_406734 - 4) = 0x41a9c8;
                            sub_405e70(/* unknown arguments */);
                        }
                        if (*(uint8_t*)(unknown_ebx_406734 + unknown_ebp_406734) == 0x20) {
                            v12 = unknown_ebx_406734;
                            v3 = unknown_ebp_406734;
                            break;
                        }
                    }
                }
                *(uint8_t*)(v12 + v3) = 0;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                *(uint32_t*)(unknown_esp_406772 + 0x24) = unknown_esi_406772;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                g_42a634 = unknown_edx_40678f;
                if ((int32_t)unknown_edx_40678f >= 0xf) {
                    *(uint32_t*)(unknown_esp_40678f - 4) = 0x41a9f8;
                    sub_405e70(/* unknown arguments */);
                }
                v3 = unknown_ebx_40678f + unknown_ebp_40678f;
                *(uint8_t*)v3 = 0x20;
                v1 = v3 + 1;
                *(uint32_t*)(unknown_esp_40678f + 0x24) = v1;
                v2 = unknown_esp_40678f;
            }
            v6 = *(uint32_t*)(v2 + 0x10);
            if (v6 != 0) {
                if (v6 == 1) {
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    *(uint32_t*)(unknown_esp_4067e7 + 0x14) = unknown_esi_4067e7;
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    g_42a634 = unknown_eax_406809;
                    v2 = unknown_esp_406809;
                    v1 = unknown_ebx_406809;
                    v3 = unknown_ebp_406809;
                    v6 = unknown_edx_406809;
                }
            } else {
                *(uint8_t*)v3 = *(uint8_t*)(v2 + 0x14);
            }
        }
        v3 = v3 + 1;
    } while (v6 == 0);
    uint32_t v13 = g_42a634;
    g_426250 = 0;
    if ((int32_t)v13 <= 0) return v13;
    uint32_t v14 = 0x42a688;
    uint32_t v15 = 0;
    do {
        uint32_t v16 = *(uint32_t*)(v2 + 0x20) * 4 + 0x42840c;
        uint32_t v17 = *(uint32_t*)v16;
        uint32_t v18 = v2 - 4;
        *(uint32_t*)v18 = v17;
        uint32_t v19 = v2 - 8;
        *(uint32_t*)v19 = v14;
        uint32_t v20 = sub_401510(v17 /* , more arguments unknown */);
        uint32_t v21 = g_426250;
        if ((int32_t)v20 > (int32_t)v21) {
            *(uint32_t*)v18 = *(uint32_t*)v16;
            *(uint32_t*)v19 = v14;
            g_426250 = sub_401510(v21 /* , more arguments unknown */);
        }
        v13 = g_42a634;
        v15 = v15 + 1;
        v14 = v14 + 0x64;
    } while ((int32_t)v15 < (int32_t)v13);
    return v13;
}

/* 0x406880 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_406880(uint8_t *stack_4) {
    uint8_t v4;
    uint8_t *v1 = stack_4;
    uint8_t v2 = *v1;
    uint32_t v3 = (eax & 0xffffff00) | v2;
    if (v2 == 0) return v3;
    do {
        if ((uint8_t)v3 > 0x7e) v3 = sub_405e70(0x41aa24);
        v1 = v1 + 1;
        v4 = *v1;
        v3 = (v3 & 0xffffff00) | v4;
    } while (v4 != 0);
    return v3;
}

/* 0x4068b0 [partial] */
// assumes: i386_thiscall 2 (callee ret 2), i386_cdecl 16 (callee ret 9, caller cleanup 4, callee ret, depth unproven 3) at 18 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_4068b0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint8_t g_42b073;
    extern uint32_t g_42a634, g_41dbfc, g_426250, g_423f74, g_43901c, g_426080, g_41dbf8, g_41a0dc, g_423f7c, g_435864, g_42616c;
    uint32_t v5, v19, v20, v21, v25, v26, v27, v30, v31, v32, v33;
    *(uint32_t*)(esp - 4) = ecx;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
    sub_406880(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406880's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4068c9 - 4) = unknown_ebx_4068c9;
    *(uint32_t*)(unknown_esp_4068c9 - 8) = unknown_ebp_4068c9;
    *(uint32_t*)(unknown_esp_4068c9 - 0xc) = *(uint32_t*)(unknown_esp_4068c9 + 0x24) - 6;
    sub_406630(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406630's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4068d8 - 4) = *(uint32_t*)(unknown_ebp_4068d8 * 4 + 0x42840c);
    *(uint32_t*)(unknown_esp_4068d8 - 8) = 0x41a97c;
    uint32_t v1 = sub_401570(/* unknown arguments */);
    uint32_t v2 = unknown_esp_4068d8 + 0x10;
    *(uint32_t*)(unknown_esp_4068d8 + 0x34) = v1;
    if ((int32_t)*(uint32_t*)(unknown_esp_4068d8 + 0x2c) < 0) {
        uint32_t v3 = g_42a634 * v1;
        uint32_t v4 = (uint32_t)((int32_t)(g_41dbfc - (uint32_t)((int32_t)g_41dbfc >> 31)) >> 1) - (uint32_t)((int32_t)(v3 - (uint32_t)((int32_t)v3 >> 31)) >> 1) - 3;
        *(uint32_t*)(unknown_esp_4068d8 + 0x2c) = v4;
    }
    v5 = ((int32_t)g_426250 >= (int32_t)unknown_esi_4068d8) ? unknown_edi_4068d8 : g_426250 + 6;
    if ((int32_t)*(uint32_t*)(unknown_esp_4068d8 + 0x28) >= -1) {
        if ((int32_t)*(uint32_t*)(unknown_esp_4068d8 + 0x28) < 0) *(uint32_t*)(unknown_esp_4068d8 + 0x28) = (uint32_t)((int32_t)(g_423f74 - (uint32_t)((int32_t)g_423f74 >> 31)) >> 1) - (uint32_t)((int32_t)(v5 - (uint32_t)((int32_t)v5 >> 31)) >> 1);
    } else {
        int32_t v6 = 0 - *(uint32_t*)(unknown_esp_4068d8 + 0x28) - (uint32_t)((int32_t)(v5 - (uint32_t)((int32_t)v5 >> 31)) >> 1);
        *(uint32_t*)(unknown_esp_4068d8 + 0x28) = v6;
        if (v6 < 0) *(uint32_t*)(unknown_esp_4068d8 + 0x28) = 0;
        if ((int32_t)(*(uint32_t*)(unknown_esp_4068d8 + 0x28) + v5) >= (int32_t)g_423f74) *(uint32_t*)(unknown_esp_4068d8 + 0x28) = g_423f74 - v5;
    }
    *(uint32_t*)(unknown_esp_4068d8 + 0xc) = 0xf;
    sub_401000(/* unknown arguments */);
    if (g_43901c != 0) {
        *(uint32_t*)(unknown_esp_4068d8 + 0xc) = g_43901c;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v2 = unknown_esp_406998 + 4;
        v1 = unknown_ebx_406998;
        v5 = unknown_edi_406998;
    }
    *(uint32_t*)(v2 - 4) = g_42a634 * v1 + 6;
    *(uint32_t*)(v2 - 8) = v5;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_4069ae - 4) = unknown_eax_4069ae;
    g_43901c = unknown_eax_4069ae;
    sub_401010(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4069ae - 8) = g_43901c;
    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v7 = g_426080;
    *(uint32_t*)(unknown_esp_4069c6 - 4) = 0;
    *(uint32_t*)(unknown_esp_4069c6 - 8) = v7;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(v7 + 0x1c) + 0x94))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v8 = unknown_esp_4069d7 + 0x18;
    if (*(uint32_t*)(unknown_esp_4069d7 + 0x44) == 0) {
        if (g_42b073 != 0) {
            uint32_t v9 = (uint32_t)(int8_t)g_42b073 - 1;
            uint32_t v10 = v9 + (v9 + v9 * 4) * 8;
            uint32_t v11 = *(uint32_t*)(((v10 + v10 * 4) << 2) + 0x42b5e0) * 4;
            uint32_t v12 = *(uint32_t*)(v11 + 0x41dc04);
            *(uint32_t*)(unknown_esp_4069d7 + 0x38) = unknown_edi_4069d7 + v12 * 2;
            uint32_t v13 = *(uint32_t*)(v11 + 0x423f98);
            *(uint32_t*)(unknown_esp_4069d7 + 0x30) = *(uint32_t*)(unknown_esp_4069d7 + 0x30) - v12;
            *(uint32_t*)(unknown_esp_4069d7 + 0x34) = *(uint32_t*)(unknown_esp_4069d7 + 0x34) - v13;
            *(uint32_t*)(unknown_esp_4069d7 + 0x14) = g_43901c;
            all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_406b5f - 4) = g_42a634 * *(uint32_t*)(unknown_esp_406b5f + 0x28) + *(uint32_t*)unknown_edi_406b5f * 2 + 6;
            *(uint32_t*)(unknown_esp_406b5f - 8) = *(uint32_t*)(unknown_esp_406b5f + 0x24);
            all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_406b7b - 4) = unknown_eax_406b7b;
            g_43901c = unknown_eax_406b7b;
            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_406b87 - 4) = g_43901c;
            sub_401010(/* unknown arguments */);
            uint32_t v14 = g_426080;
            uint32_t v15 = *(uint32_t*)unknown_edi_406b87;
            uint32_t v16 = *(uint32_t*)unknown_ebx_406b87;
            uint32_t v17 = *(uint32_t*)v14 - v16;
            uint32_t v18 = *(uint32_t*)(v14 + 4) - v15 - 1;
            *(uint32_t*)(unknown_esp_406b87 - 8) = unknown_esi_406b87 + 0x42b584;
            *(uint32_t*)(unknown_esp_406b87 - 0xc) = v18;
            *(uint32_t*)(unknown_esp_406b87 - 0x10) = v17 - 1;
            *(uint32_t*)(unknown_esp_406b87 - 0x14) = v15;
            *(uint32_t*)(unknown_esp_406b87 - 0x18) = v16;
            sub_4064b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4064b0's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_406bb7 - 4) = *(uint32_t*)(unknown_esi_406bb7 + 0x42b598);
            sub_401000(/* unknown arguments */);
            v8 = unknown_esp_406bb7 + 0x28;
            if ((int32_t)g_42a634 > 0) {
                v19 = unknown_edi_406bb7 + 3;
                *(uint32_t*)(unknown_esp_406bb7 + 0x54) = unknown_ebx_406bb7 + 3;
                v20 = 0x42a688;
                v21 = 0;
                do {
                    uint32_t v22 = *(uint32_t*)(unknown_ebp_406bb7 * 4 + 0x42840c);
                    *(uint32_t*)(unknown_esp_406bb7 + 0x24) = v20;
                    *(uint32_t*)(unknown_esp_406bb7 + 0x20) = v22;
                    *(uint32_t*)(unknown_esp_406bb7 + 0x1c) = v19;
                    *(uint32_t*)(unknown_esp_406bb7 + 0x18) = *(uint32_t*)(unknown_esp_406bb7 + 0x54);
                    sub_401630(/* unknown arguments */);
                    v21 = v21 + 1;
                    v20 = v20 + 0x64;
                    v19 = v19 + *(uint32_t*)(unknown_esp_406bb7 + 0x4c);
                } while ((int32_t)v21 < (int32_t)g_42a634);
            }
        } else {
            uint32_t v23 = g_426080;
            *(uint32_t*)(unknown_esp_4069d7 + 0x14) = 0;
            uint32_t v24 = *(uint32_t*)v23 - 1;
            *(uint32_t*)(unknown_esp_4069d7 + 0x10) = *(uint32_t*)(v23 + 4) - 1;
            *(uint32_t*)(unknown_esp_4069d7 + 0xc) = v24;
            *(uint32_t*)(unknown_esp_4069d7 + 8) = *(uint32_t*)(unknown_esp_4069d7 + 4) = 0;
            sub_4064b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4064b0's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_406abc - 4) = 0;
            sub_401000(/* unknown arguments */);
            v8 = unknown_esp_406abc + 0x14;
            if ((int32_t)g_42a634 > 0) {
                v25 = 0;
                v26 = 0x42a688;
                v27 = 3;
                do {
                    uint32_t v28 = *(uint32_t*)(unknown_ebp_406abc * 4 + 0x42840c);
                    *(uint32_t*)(unknown_esp_406abc + 0x10) = v26;
                    *(uint32_t*)(unknown_esp_406abc + 0xc) = v28;
                    *(uint32_t*)(unknown_esp_406abc + 8) = v27;
                    *(uint32_t*)(unknown_esp_406abc + 4) = 3;
                    sub_401630(/* unknown arguments */);
                    v25 = v25 + 1;
                    v26 = v26 + 0x64;
                    v27 = v27 + *(uint32_t*)(unknown_esp_406abc + 0x38);
                } while ((int32_t)v25 < (int32_t)g_42a634);
            }
        }
    } else {
        uint32_t v29 = g_42a634;
        *(uint32_t*)(unknown_esp_4069d7 + 0x38) = 0;
        if ((int32_t)v29 > 0) {
            v30 = (uint32_t)((int32_t)(unknown_edi_4069d7 - (uint32_t)((int32_t)unknown_edi_4069d7 >> 31)) >> 1);
            *(uint32_t*)(unknown_esp_4069d7 + 0x28) = v30;
            v31 = unknown_ecx_4069d7;
            v32 = 3;
            v33 = 0x42a688;
            while (true) {
                uint32_t v34 = unknown_ebp_4069d7 * 4 + 0x42840c;
                *(uint32_t*)(unknown_esp_4069d7 + 0x14) = *(uint32_t*)v34;
                *(uint32_t*)(unknown_esp_4069d7 + 0x10) = v33;
                uint32_t v35 = sub_401510(v31 /* , more arguments unknown */);
                uint32_t v36 = v30 - (uint32_t)((int32_t)(v35 - (uint32_t)((int32_t)v35 >> 31)) >> 1);
                if ((int8_t)*(uint8_t*)(unknown_ebp_4069d7 + 0x435832) >= 0) {
                    *(uint32_t*)(unknown_esp_4069d7 + 0x14) = 0x10;
                    sub_401000(/* unknown arguments */);
                    uint32_t v37 = (int8_t)*(uint8_t*)(unknown_ebp_4069d7 + 0x435832);
                    *(uint32_t*)(unknown_esp_4069d7 + 0x10) = v33;
                    *(uint32_t*)(unknown_esp_4069d7 + 0xc) = *(uint32_t*)(v37 * 4 + 0x42840c);
                    *(uint32_t*)(unknown_esp_4069d7 + 8) = v32;
                    *(uint32_t*)(unknown_esp_4069d7 + 4) = v36;
                    sub_401630(/* unknown arguments */);
                }
                *(uint32_t*)(unknown_esp_4069d7 + 0x14) = *(uint32_t*)(unknown_esp_4069d7 + 0x44);
                sub_401000(/* unknown arguments */);
                uint32_t v38 = *(uint32_t*)v34;
                *(uint32_t*)(unknown_esp_4069d7 + 0x10) = v33;
                *(uint32_t*)(unknown_esp_4069d7 + 0xc) = v38;
                *(uint32_t*)(unknown_esp_4069d7 + 8) = v32;
                *(uint32_t*)(unknown_esp_4069d7 + 4) = v36;
                sub_401630(/* unknown arguments */);
                v31 = g_42a634;
                uint32_t v39 = *(uint32_t*)(unknown_esp_4069d7 + 0x38) + 1;
                v32 = v32 + *(uint32_t*)(unknown_esp_4069d7 + 0x3c);
                v33 = v33 + 0x64;
                *(uint32_t*)(unknown_esp_4069d7 + 0x38) = v39;
                if ((int32_t)v39 >= (int32_t)v31) break;
                v30 = *(uint32_t*)(unknown_esp_4069d7 + 0x28);
            }
        }
    }
    uint32_t v40 = v8 - 4;
    *(uint32_t*)v40 = g_41dbf8;
    uint32_t v41 = *(uint32_t*)(v8 + 0x1c);
    g_41a0dc = *(uint32_t*)(v8 + 0x18);
    g_423f7c = v41;
    g_435864 = 1;
    sub_401010(/* unknown arguments */);
    if (*(uint32_t*)(v8 + 0x28) == 0) {
        *(uint32_t*)v40 = 0;
        *(uint32_t*)(v8 - 8) = 4;
        uint32_t v42 = sub_40b510(/* unknown arguments */);
        g_42616c = 0xffffffff;
        return v42;
    }
    sub_402eb0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402eb0's returns are not understood (depth-unknown) */
    uint32_t v43 = g_43901c;
    *(uint32_t*)(unknown_esp_406c44 - 4) = 0;
    *(uint32_t*)(unknown_esp_406c44 - 8) = v43;
    *(uint32_t*)(unknown_esp_406c44 - 0xc) = unknown_esi_406c44;
    *(uint32_t*)(unknown_esp_406c44 - 0x10) = *(uint32_t*)(unknown_esp_406c44 + 0x18);
    sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_406c57 - 4) = 1;
    g_435864 = 0;
    g_41a0dc = 0xffffffff;
    sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
    uint32_t v44 = unknown_esp_406c71 + 0x14;
    while (true) {
        *(uint32_t*)(v44 - 4) = 0;
        sub_40e980(/* unknown arguments */);
        sub_406430();
        sub_40ebf0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ebf0 reads esi at entry, outside the 32-bit conventions */
        if ((int32_t)unknown_eax_406c8e > (int32_t)unknown_esi_406c8e) {
            *(uint32_t*)(unknown_esp_406c8e - 4) = 2;
            sub_40e980(/* unknown arguments */);
            sub_402ee0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402ee0's returns are not understood (depth-unknown) */
            g_42616c = unknown_esi_406cac;
            return;
        }
        all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        if (unknown_eax_406c97 != 0) break;
        v44 = unknown_esp_406c97;
    }
    sub_4026d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4026d0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_406c8e - 4) = 2;
    sub_40e980(/* unknown arguments */);
    sub_402ee0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402ee0's returns are not understood (depth-unknown) */
    g_42616c = unknown_esi_406cac;
    return;
}

/* 0x406d80 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_406d80(uint32_t ecx, uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41a108, g_42616c, g_423f74, g_42d68c, g_439038, g_438ff0, g_41a0d0, g_439014, g_41a0d4, g_438ff4;
    uint32_t v1, v14, v15;
    int32_t v13;
    *(uint32_t*)(esp - 0x18) = edi;
    if (*(uint32_t*)(esp + 8) == 0) {
        v1 = esp - 0x18;
    } else {
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        g_42616c = ((unknown_edx_406da2 >> 3) + 1) * g_41a108;
        v1 = unknown_esp_406da2;
    }
    uint32_t v2 = v1 + 0x24;
    uint32_t v3 = (uint32_t)((int32_t)g_423f74 >> 31);
    uint32_t v4 = (*(uint32_t*)v2 + *(uint32_t*)v2 * 4) << 6;
    uint32_t v5 = v4 + g_42d68c;
    uint32_t v6 = *(uint32_t*)(v5 + 0x20) >> 0x18;
    uint32_t v7 = (uint32_t)((int32_t)(g_423f74 + (v3 & 3)) >> 2) + (uint32_t)((int32_t)(g_423f74 - v3) >> 1);
    uint32_t v8 = v1 + 0x20;
    uint32_t v9 = *(uint32_t*)(v5 + 0xc);
    uint32_t v10 = g_439038;
    *(uint32_t*)v8 = v6;
    *(uint32_t*)v2 = v7;
    uint32_t v11 = v1 + 0x10;
    *(uint32_t*)v11 = 0xffffffff;
    uint32_t v12 = v1 + 0x14;
    *(uint32_t*)v12 = 0xffffffff;
    if (v9 != v10) {
        v13 = 0xffffffff;
        v14 = 0xffffffff;
    } else {
        v15 = *(uint32_t*)(v5 + 0x14) * g_41a0d0 - g_438ff0;
        if ((int32_t)v15 < 2) v15 = 2;
        uint32_t v16 = (int16_t)*(uint16_t*)(v5 + 0x38);
        v14 = *(uint32_t*)(v5 + 8);
        uint32_t v17 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 0x3a) + (v16 + v16 * 4) * 2;
        uint32_t v18 = ((v14 * 8 - v14) << 4) + v14;
        uint32_t v19 = *(uint32_t*)(g_439014 + (v18 + v18 * 4) * 4 + (v17 * 8 - v17) * 4 + 0x14) * 4 + 0x423f98;
        v13 = *(uint32_t*)(v5 + 0x18) * g_41a0d4 - *(uint32_t*)v19 - g_438ff4 - 0x19;
        if (v13 < 5) v13 = 5;
        *(uint32_t*)v11 = 0 - v15;
        if ((int32_t)*(uint32_t*)(v5 + 4) < 0) {
            v6 = *(uint32_t*)v8;
            v7 = *(uint32_t*)v2;
            v14 = *(uint32_t*)v12;
        } else {
            *(uint16_t*)(v5 + 0x3e) = 0x503;
            v6 = *(uint32_t*)v8;
            uint32_t v20 = v4 + g_42d68c;
            v7 = *(uint32_t*)v2;
            *(uint32_t*)(v20 + 8) = *(uint32_t*)(v20 + 4);
            *(uint16_t*)(v4 + g_42d68c + 0x3a) = 0;
            uint32_t v21 = v4 + g_42d68c + 0x20;
            *(uint32_t*)v21 = *(uint32_t*)v21 | 2;
        }
    }
    *(uint32_t*)(v1 - 4) = v6;
    *(uint32_t*)(v1 - 8) = 0;
    *(uint32_t*)(v1 - 0xc) = *(uint32_t*)(v1 + 0x1c);
    *(uint32_t*)(v1 - 0x10) = v7;
    *(uint32_t*)(v1 - 0x14) = v13;
    *(uint32_t*)(v1 - 0x18) = *(uint32_t*)v11;
    uint32_t v22 = sub_4068b0(/* unknown arguments */);
    if ((int32_t)v14 < 0) return v22;
    uint32_t v23 = v4 + g_42d68c + 0x20;
    *(uint32_t*)v23 = *(uint32_t*)v23 & 0xfffffffd;
    *(uint32_t*)(v4 + g_42d68c + 8) = v14;
    *(uint16_t*)(v4 + g_42d68c + 0x3e) = 0;
    v22 = g_42d68c;
    *(uint16_t*)(v4 + v22 + 0x3a) = 0;
    return v22;
}

/* 0x406f40 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; 9 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_406f40(uint32_t stack_4) {
    extern uint8_t g_42b077;
    extern uint32_t g_432d4c, g_423f74;
    sub_40fe4c(esp - 0x154, *(uint32_t*)(esp + 4), esp + 8);
    if (g_42b077 == 0) {
        *(uint32_t*)(esp - 0x158) = esi;
        uint32_t v1 = (uint32_t)((int32_t)g_423f74 >> 31);
        uint32_t v2 = (uint32_t)((int32_t)(g_423f74 + (v1 & 3)) >> 2) + (uint32_t)((int32_t)(g_423f74 - v1) >> 1);
        return sub_4068b0(0xffffffff, 0xffffffff, v2, esp - 0x154, 1, 0);
    }
    *(uint32_t*)(esp - 0x158) = g_432d4c;
    *(uint32_t*)(esp - 0x15c) = 1;
    *(uint32_t*)(esp - 0x160) = esp - 0x154;
    sub_406d80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406d80's returns are not understood (depth-unknown) */
    return;
}

/* 0x406ff0 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 4) at 4 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
void sub_406ff0(uint32_t stack_4) {
    extern uint16_t g_436140;
    extern uint32_t g_439034;
    uint32_t v3;
    *(uint32_t*)(esp - 0xc) = edi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    g_439034 = 0xffffffff;
    if ((int32_t)v1 >= 0x1f4) {
        uint32_t v2 = v1 * 4 + 0x434888;
        if (*(uint32_t*)v2 == 0) sub_405e70(0x41aac4);
        sub_406f40(*(uint32_t*)v2);
        return;
    }
    if ((int32_t)v1 < (int32_t)(uint32_t)(int16_t)g_436140) {
        v3 = eax;
    } else {
        v3 = sub_405e70(0x41aa90);
    }
    uint32_t v4 = v1 * 2 + 0x43625d;
    uint32_t v5 = v1 * 4 + 0x4361bc;
    uint32_t v6 = esp - 0xc;
    while (true) {
        uint8_t v7 = *(uint8_t*)(v4 - 1);
        g_439034 = v1;
        if ((int8_t)v7 <= 0) {
            *(uint32_t*)(v6 - 4) = *(uint32_t*)v5;
            v3 = sub_406f40(/* unknown arguments */);
        } else {
            uint32_t v8 = *(uint32_t*)v5;
            uint32_t v9 = ((v3 & 0xffffff00) | *(uint8_t*)v4) & 2;
            *(uint32_t*)(v6 - 4) = (uint32_t)(int8_t)v7 - 1;
            *(uint32_t*)(v6 - 8) = v9;
            *(uint32_t*)(v6 - 0xc) = v8;
            sub_406d80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406d80's returns are not understood (depth-unknown) */
            v6 = unknown_esp_407076 + 0xc;
            v5 = unknown_ebx_407076;
            v4 = unknown_esi_407076;
            v1 = unknown_edi_407076;
            v3 = unknown_eax_407076;
        }
        if ((*(uint8_t*)v4 & 1) == 0) return;
        v1 = v1 + 1;
        v5 = v5 + 4;
        v4 = v4 + 2;
    }
}

/* 0x4071f0 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_4071f0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_439004, g_423f5c, g_439014;
    extern int32_t g_42d590;
    uint32_t v1 = stack_4;
    if (((uint8_t)((int32_t)v1 >= (int32_t)*(uint32_t*)(g_439004 + 4)) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_405e70(0x41ab88);
    uint32_t v2 = stack_8 - 1;
    if ((int32_t)v2 >= g_42d590) sub_405e70(0x41ab5c);
    uint32_t v3 = (v1 * 8 - v1) << 2;
    *(uint16_t*)(v3 + g_423f5c + 0xc) = v2;
    *(uint16_t*)(v3 + g_423f5c + 0x10) = 0;
    *(uint16_t*)(v3 + g_423f5c + 0xe) = 0;
    *(uint8_t*)(v3 + g_423f5c + 0x16) = 0;
    uint32_t v4 = ((v2 * 8 - v2) << 4) + v2;
    *(uint16_t*)(v3 + g_423f5c + 8) = *(uint16_t*)(g_439014 + (v4 + v4 * 4) * 4 + 0x14);
    return v3;
}

/* 0x407390 [complete] */
// assumes: saves of ebx, esi not shown
uint32_t sub_407390(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_4275d4, g_42d68c, g_439014;
    uint32_t v1;
    v1 = (stack_4 != 0x63) ? ((stack_4 + stack_4 * 4 - 0x1f4) << 6) + g_42d68c : g_4275d4;
    uint32_t v2 = stack_10;
    *(uint16_t*)(v1 + 0x3c) = 0;
    uint32_t v3 = v1 + 0x3e;
    *(uint16_t*)v3 = 1;
    if (v2 != 0) *(uint8_t*)v3 = *(uint8_t*)v3 | 2;
    uint32_t v4 = stack_c;
    uint32_t v5 = stack_8;
    *(uint16_t*)(v1 + 0x3a) = 0;
    uint32_t v6 = *(uint32_t*)(v1 + 8);
    *(uint16_t*)v3 = *(uint16_t*)v3 | ((uint32_t)(uint8_t)v4 << 8);
    *(uint16_t*)(v1 + 0x38) = v5;
    uint32_t v7 = ((v6 * 8 - v6) << 4) + v6;
    uint32_t v8 = g_439014 + (((v5 + v5 * 8) << 2) - v5) * 8 + (v7 + v7 * 4) * 4 + 0x1c;
    *(uint32_t*)(v1 + 0x1c) = (uint32_t)(int16_t)*(uint16_t*)v8 + v4;
    return v1;
}

/* 0x407420 [complete] */
// assumes: i386_cdecl 3 (caller cleanup 2, callee ret 1) at 3 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi, ebx not shown
uint32_t sub_407420(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_423f5c, g_439004, g_439014;
    uint32_t v1 = stack_4;
    uint32_t v2 = (v1 * 8 - v1) << 2;
    if ((int16_t)*(uint16_t*)(v2 + g_423f5c + 0xc) < 0) sub_405e70(0x41ac74);
    if ((int32_t)v1 >= 0x63) {
        return sub_407390(v1, stack_8, stack_c, stack_10);
    }
    if (((uint8_t)((int32_t)v1 >= (int32_t)*(uint32_t*)(g_439004 + 4)) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_405e70(0x41ac44);
    *(uint8_t*)(v2 + g_423f5c + 0x16) = (uint8_t)((uint8_t)stack_10 + 1);
    uint32_t v3 = stack_8;
    uint16_t v4 = stack_c;
    *(uint16_t*)(v2 + g_423f5c + 0xe) = v3;
    *(uint16_t*)(v2 + g_423f5c + 0x10) = 0;
    *(uint8_t*)(v2 + g_423f5c + 0x17) = v4;
    uint32_t v5 = v2 + g_423f5c;
    uint32_t v6 = (int16_t)*(uint16_t*)(v5 + 0xc);
    uint32_t v7 = ((v6 * 8 - v6) << 4) + v6;
    uint32_t v8 = g_439014 + (((v3 + v3 * 8) << 2) - v3) * 8;
    *(uint16_t*)(v5 + 0x12) = (uint16_t)(*(uint16_t*)(v8 + (v7 + v7 * 4) * 4 + 0x1c) + v4);
    return v8;
}

/* 0x407510 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_407510(uint32_t stack_4) {
    extern uint32_t g_439004, g_423f5c;
    uint32_t v1 = stack_4;
    if (((uint8_t)((int32_t)v1 >= (int32_t)*(uint32_t*)(g_439004 + 4)) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_405e70(0x41aca8);
    uint32_t v2 = v1 * 8 - v1;
    *(uint8_t*)(g_423f5c + v2 * 4 + 0x18) = 0;
    return v2;
}

/* 0x407560 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_407560(uint32_t stack_4) {
    extern uint32_t g_439004, g_423f5c;
    uint32_t v1 = stack_4;
    if (((uint8_t)((int32_t)v1 >= (int32_t)*(uint32_t*)(g_439004 + 4)) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_405e70(0x41acd0);
    uint32_t v2 = v1 * 8 - v1;
    *(uint8_t*)(g_423f5c + v2 * 4 + 0x18) = 1;
    return v2;
}

/* 0x407610 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 7 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_407610(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    sub_410095(/*?*/ 0x423f30, /*?*/ stack_4, /*?*/ stack_8);
    uint32_t v1 = stack_c + 0x61;
    sub_410095(/*?*/ 0x41dbc0, /*?*/ 0x41ad20, /*?*/ 0x423f30, /*?*/ v1);
    return 0x41dbc0;
}

/* 0x4076c0 [partial] */
// assumes: i386_cdecl 8 (callee ret 5, caller cleanup 3) at 8 calls with inferred arguments; saves of esi, edi not shown
void sub_4076c0() {
    extern uint32_t g_439098, g_41dc00, g_41920c;
    *(uint32_t*)(esp - 0x420) = 0xff;
    *(uint32_t*)(esp - 0x424) = 0;
    *(uint32_t*)(esp - 0x428) = esp - 0x400;
    all3927_ordinal_654(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_4076d4 - 4) = *(uint32_t*)(unknown_esp_4076d4 + 0x42c);
    *(uint32_t*)(unknown_esp_4076d4 - 8) = 0x41ad94;
    *(uint32_t*)(unknown_esp_4076d4 - 0xc) = unknown_esp_4076d4 + 0x14;
    g_439098 = *(uint32_t*)(unknown_esp_4076d4 + 0x430);
    sub_410095(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4076d4 - 0x10) = 0x41a270;
    *(uint32_t*)(unknown_esp_4076d4 - 0x14) = unknown_esp_4076d4 + 0x14;
    sub_40e660(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e660's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_407708 + 0x20;
    if (unknown_eax_407708 == 0) {
        *(uint32_t*)(unknown_esp_407708 + 0x1c) = unknown_edi_407708;
        *(uint32_t*)(unknown_esp_407708 + 0x18) = 0x41ad88;
        *(uint32_t*)(unknown_esp_407708 + 0x14) = unknown_esp_407708 + 0x28;
        sub_410095(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_407708 + 0x10) = 0x41a270;
        *(uint32_t*)(unknown_esp_407708 + 0xc) = unknown_esp_407708 + 0x28;
        sub_40e660(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e660's returns are not understood (depth-unknown) */
        v1 = unknown_esp_407730 + 0x14;
        if (unknown_eax_407730 == 0) {
            *(uint32_t*)(unknown_esp_407730 + 0x10) = 0x41ad6c;
            sub_405e70(/* unknown arguments */);
        }
    }
    *(uint32_t*)(v1 - 4) = 1;
    *(uint32_t*)(v1 - 8) = 8;
    *(uint32_t*)(v1 - 0xc) = unknown_esi_407708;
    sub_40fc42(/* unknown arguments */);
    *(uint32_t*)(v1 - 0x10) = unknown_esi_407708;
    *(uint32_t*)(v1 - 0x14) = 1;
    *(uint32_t*)(v1 - 0x18) = 2;
    *(uint32_t*)(v1 - 0x1c) = 0x438fd8;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(v1 - 0x20) = unknown_esi_407708;
    *(uint32_t*)(v1 - 0x24) = 1;
    *(uint32_t*)(v1 - 0x28) = 2;
    *(uint32_t*)(v1 - 0x2c) = 0x426296;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(v1 - 0x30) = unknown_esi_407708;
    sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_407774 - 4) = 0x190;
    *(uint32_t*)(unknown_esp_407774 - 8) = 0x280;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    g_41dc00 = unknown_eax_407783;
    if (unknown_eax_407783 == 0) {
        *(uint32_t*)(unknown_esp_407783 + 0x3c) = 0x41ad48;
        sub_405e70(/* unknown arguments */);
    }
    *(uint32_t*)(unknown_esp_407783 + 0x3c) = *(uint32_t*)(g_41920c);
    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v2 = g_41dc00;
    *(uint32_t*)(unknown_esp_4077ac - 4) = 0x407650;
    *(uint32_t*)(unknown_esp_4077ac - 8) = 0;
    *(uint32_t*)(unknown_esp_4077ac - 0xc) = v2;
    *(uint32_t*)(unknown_esp_4077ac - 0x10) = unknown_esp_4077ac + 4;
    all3927_ordinal_889(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    if (unknown_eax_4077c5 == 0xfffffffe) {
        *(uint32_t*)(unknown_esp_4077c5 + 0x10) = 0x41ad28;
        sub_405e70(/* unknown arguments */);
    }
    *(uint32_t*)(unknown_esp_4077c5 + 0x10) = g_41dc00;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_4077e7 - 4) = 0;
    *(uint32_t*)(unknown_esp_4077e7 - 8) = 0xff;
    *(uint32_t*)(unknown_esp_4077e7 - 0xc) = 0;
    *(uint32_t*)(unknown_esp_4077e7 - 0x10) = unknown_esp_4077e7 + 0x18;
    all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x407810 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
void sub_407810() {
    extern uint32_t g_43909c;
    uint32_t v1, v2, v4;
    if (g_43909c == 0) {
        v1 = esp - 0x34;
        v2 = esi;
    } else {
        *(uint32_t*)(esp - 0x38) = g_43909c;
        all3927_ordinal_546(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v1 = unknown_esp_40781d + 4;
        v2 = unknown_esi_40781d;
    }
    *(uint32_t*)(v1 - 4) = v2;
    *(uint32_t*)(v1 - 8) = *(uint32_t*)(v1 + 0x38);
    all3927_ordinal_791(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v3 = unknown_esp_40782c + 4;
    g_43909c = unknown_eax_40782c;
    if (unknown_eax_40782c != 0) {
        v4 = unknown_eax_40782c;
    } else {
        *(uint32_t*)unknown_esp_40782c = unknown_esi_40782c;
        *(uint32_t*)(unknown_esp_40782c - 4) = 0x41ada0;
        *(uint32_t*)(unknown_esp_40782c - 8) = unknown_esp_40782c + 8;
        sub_410095(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_40782c - 0xc) = unknown_esp_40782c + 8;
        sub_405e70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405e70's returns are not understood (depth-unknown) */
        v4 = g_43909c;
        v3 = unknown_esp_407853 + 0x10;
    }
    *(uint32_t*)(v3 - 4) = 0;
    *(uint32_t*)(v3 - 8) = 0x3e8;
    *(uint32_t*)(v3 - 0xc) = 0x80;
    *(uint32_t*)(v3 - 0x10) = 0xff;
    *(uint32_t*)(v3 - 0x14) = v4;
    all3927_ordinal_893(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x407880 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 2, callee ret 2) at 4 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_407880(uint32_t stack_4) {
    extern uint8_t g_43903c;
    *(uint32_t*)(esp - 0x18) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if ((int32_t)v1 >= 0x3e8) {
        return sub_408620(v1 - 0x3e8);
    }
    if ((g_43903c & 0x10) != 0) return;
    sub_410095(/*?*/ esp - 0x14, /*?*/ 0x41add0, /*?*/ v1, /*?*/ edi);
    *(uint32_t*)(esp - 0x2c) = 0x41a270;
    *(uint32_t*)(esp - 0x30) = esp - 0x14;
    all3927_ordinal_861(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v2 = unknown_esp_4078ce + 0x14;
    if (unknown_eax_4078ce != 0) {
        *(uint32_t*)(v2 - 4) = unknown_eax_4078ce;
        all3927_ordinal_858(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v2 = unknown_esp_4078fb + 4;
    } else {
        *(uint32_t*)(unknown_esp_4078ce + 0x10) = unknown_esi_4078ce;
        *(uint32_t*)(unknown_esp_4078ce + 0xc) = 0x41adc4;
        *(uint32_t*)(unknown_esp_4078ce + 8) = unknown_esp_4078ce + 0x1c;
        sub_410095(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_4078ce + 4) = 0x41a270;
        *(uint32_t*)unknown_esp_4078ce = unknown_esp_4078ce + 0x1c;
        all3927_ordinal_861(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v2 = unknown_esp_4078f1 + 0x14;
        if (unknown_eax_4078f1 != 0) {
            *(uint32_t*)(v2 - 4) = unknown_eax_4078ce;
            all3927_ordinal_858(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            v2 = unknown_esp_4078fb + 4;
        }
    }
    *(uint32_t*)(v2 - 4) = v2 + 8;
    sub_407810(/* unknown arguments */);
    return;
}

/* 0x407920 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 1, callee ret 1) at 2 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_407920(uint32_t stack_4) {
    extern uint32_t g_4275d4;
    uint32_t v1 = stack_4;
    if (((uint8_t)((int32_t)v1 >= 0x64) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_405e70(0x41addc);
    uint32_t v2 = g_4275d4 + v1 * 2 + 0x44;
    *(uint16_t*)v2 = (uint16_t)(*(uint16_t*)v2 + 1);
    return sub_404f40();
}

/* 0x407960 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_407960(uint32_t stack_4) {
    extern uint32_t g_439064, g_41a10c;
    extern int32_t g_43501c;
    int32_t v1 = *(uint32_t*)(esp + 4);
    if (((uint8_t)(v1 >= g_43501c) | (uint32_t)(uint8_t)(v1 < 0)) != 0) sub_405e70(0x41ae04);
    if (g_439064 == 0) {
        *(uint32_t*)(esp - 8) = v1;
        sub_409ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x409ab0's returns are not understood (depth-unknown) */
        return;
    }
    g_41a10c = v1;
    return g_439064;
}

/* 0x4079b0 [partial] */
// assumes: i386_cdecl 17 (caller cleanup 10, callee ret 7) at 17 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_4079b0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_4275d4, g_432d4c, g_42624c, g_435868, g_439064, g_43900c, g_439010, g_439004, g_439054;
    uint32_t v16, v20, v21;
    int32_t v41;
    int32_t v42;
    *(uint32_t*)(esp - 0x18) = edi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 8) = 0;
    int32_t v2 = *(uint32_t*)(v1 + 0x80);
    if (v2 <= 0) return v2;
    uint32_t v3 = *(uint32_t*)(esp + 0xc);
    uint32_t v4 = v1 + 0x84;
    uint32_t v5 = v1 + 0x20;
    *(uint32_t*)(esp - 4) = v4;
    uint32_t v6 = esp - 0x18;
    do {
        if (*(uint32_t*)(v5 - 0x20) == *(uint32_t*)(v6 + 0x20)) {
            uint32_t v7 = v5 + 0x40;
            if (*(uint32_t*)v7 == 0x63) {
            L_407a18:
                if (((uint8_t)((int32_t)v3 >= 0) & (uint32_t)(uint8_t)((int32_t)v3 < 0x63)) != 0) {
                    uint32_t v8 = v3 * 2;
                    uint32_t v9 = g_4275d4 + v8 + 0x44;
                    *(uint16_t*)v9 = (uint16_t)(*(uint16_t*)v9 - 1);
                    if (*(uint16_t*)(g_4275d4 + v8 + 0x44) == 0) {
                        *(uint32_t*)(g_4275d4 + 0x34) = 0xffffffff;
                        if (sub_408be0() == 4) {
                            *(uint32_t*)(v6 - 4) = 0;
                            sub_404160(/* unknown arguments */);
                        }
                    }
                    sub_404f40();
                }
                uint16_t v10 = *(uint16_t*)v4;
                if (v10 != 0) {
                    *(uint32_t*)(v6 - 4) = (int16_t)v10;
                    sub_408bf0(/* unknown arguments */);
                    *(uint16_t*)v4 = 0;
                }
                uint32_t v11 = *(uint32_t*)v5;
                if (v11 != 5) {
                    if (v11 != 1) {
                        if (v11 != 2) {
                            if (v11 == 0) {
                                uint32_t v12 = v1 + *(uint32_t*)(v6 + 0x10) * 4;
                                uint32_t v13 = *(uint32_t*)(v12 + 0x60);
                                g_439054 = v13;
                                uint32_t v14 = *(uint32_t*)v12;
                                bool v15 = ((uint8_t)(v13 == 0) & ((uint8_t)(v1 == g_439004 + 0x12a0) & (uint32_t)(uint8_t)((int32_t)v14 < 4))) == 0;
                                if (!v15) {
                                    if (v14 != 0) {
                                        v16 = (v14 != 1) ? (uint32_t)(uint8_t)(v14 == 2) + 3 : 1;
                                    } else {
                                        v16 = 2;
                                    }
                                    uint32_t v17 = v16 + v16 * 4;
                                    uint32_t v18 = v17 + v17 * 4;
                                    uint32_t v19 = (v18 + v18 * 4) << 3;
                                    g_439054 = v19;
                                    v20 = ((int32_t)v16 >= 3) ? v19 + *(uint32_t*)(g_4275d4 + 0x14) : v19 + *(uint32_t*)(g_4275d4 + 0x18);
                                    g_439054 = v20;
                                }
                                *(uint32_t*)(v6 - 4) = *(uint32_t*)(v12 + 0x40);
                                return sub_408950(/* unknown arguments */);
                            }
                            if (v11 != 9) {
                                if (v11 != 4) {
                                    if (v11 != 8) {
                                        if (v11 != 7) {
                                            if (v11 != 6) {
                                                if (v11 != 0xd) {
                                                    if (v11 != 0xb) {
                                                        if (v11 != 0xc) {
                                                            if (v11 != 0xa) {
                                                                if (v11 != 0xe) {
                                                                    v21 = v6 - 4;
                                                                    *(uint32_t*)(v6 - 4) = 0x41ae30;
                                                                    sub_405e70(/* unknown arguments */);
                                                                } else {
                                                                    *(uint32_t*)(v6 - 4) = *(uint32_t*)(v5 + 0x20);
                                                                    sub_407960(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407960's returns are not understood (depth-unknown) */
                                                                    v21 = unknown_esp_407c7d;
                                                                    v5 = unknown_ebx_407c7d;
                                                                    v3 = unknown_ebp_407c7d;
                                                                    v4 = unknown_esi_407c7d;
                                                                    v1 = unknown_edi_407c7d;
                                                                }
                                                            } else {
                                                                *(uint32_t*)(v6 - 4) = *(uint32_t*)(v5 + 0x20);
                                                                sub_409870(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x409870's returns are not understood (depth-unknown) */
                                                                v21 = unknown_esp_407c6d;
                                                                v5 = unknown_ebx_407c6d;
                                                                v3 = unknown_ebp_407c6d;
                                                                v4 = unknown_esi_407c6d;
                                                                v1 = unknown_edi_407c6d;
                                                            }
                                                            v6 = v21 + 4;
                                                        } else {
                                                            uint32_t v22 = *(uint32_t*)(v5 + 0x20);
                                                            *(uint32_t*)(v6 - 4) = *(uint32_t*)v7;
                                                            *(uint32_t*)(v6 - 8) = v22;
                                                            sub_4076c0(/* unknown arguments */);
                                                        }
                                                    } else {
                                                        *(uint32_t*)(v6 - 4) = *(uint32_t*)(v5 + 0x20);
                                                        sub_407880(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407880's returns are not understood (depth-unknown) */
                                                        v21 = unknown_esp_407c46;
                                                        v5 = unknown_ebx_407c46;
                                                        v3 = unknown_ebp_407c46;
                                                        v4 = unknown_esi_407c46;
                                                        v1 = unknown_edi_407c46;
                                                        v6 = v21 + 4;
                                                    }
                                                } else {
                                                    *(uint32_t*)(v6 - 4) = *(uint32_t*)(v5 + 0x20);
                                                    sub_407560(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407560's returns are not understood (depth-unknown) */
                                                    v21 = unknown_esp_407c36;
                                                    v5 = unknown_ebx_407c36;
                                                    v3 = unknown_ebp_407c36;
                                                    v4 = unknown_esi_407c36;
                                                    v1 = unknown_edi_407c36;
                                                    v6 = v21 + 4;
                                                }
                                            } else {
                                                *(uint32_t*)(v6 - 4) = *(uint32_t*)(v5 + 0x20);
                                                sub_407510(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407510's returns are not understood (depth-unknown) */
                                                v21 = unknown_esp_407c26;
                                                v5 = unknown_ebx_407c26;
                                                v3 = unknown_ebp_407c26;
                                                v4 = unknown_esi_407c26;
                                                v1 = unknown_edi_407c26;
                                                v6 = v21 + 4;
                                            }
                                        } else {
                                            *(uint32_t*)(v6 - 4) = *(uint32_t*)(v5 + 0x20);
                                            sub_407510(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407510's returns are not understood (depth-unknown) */
                                            *(uint32_t*)(unknown_esp_407c0a - 4) = *(uint32_t*)(unknown_ebx_407c0a + 0x40);
                                            sub_407920(/* unknown arguments */);
                                            v6 = unknown_esp_407c0a + 4;
                                            v5 = unknown_ebx_407c0a;
                                            v3 = unknown_ebp_407c0a;
                                            v4 = unknown_esi_407c0a;
                                            v1 = unknown_edi_407c0a;
                                        }
                                    } else {
                                        *(uint32_t*)(v6 - 4) = *(uint32_t*)v7;
                                        sub_407920(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407920's returns are not understood (depth-unknown) */
                                        v21 = unknown_esp_407bf7;
                                        v5 = unknown_ebx_407bf7;
                                        v3 = unknown_ebp_407bf7;
                                        v4 = unknown_esi_407bf7;
                                        v1 = unknown_edi_407bf7;
                                        v6 = v21 + 4;
                                    }
                                } else {
                                    uint32_t v23 = v5 + 0x20;
                                    if ((int32_t)*(uint32_t*)v23 >= 0xa) {
                                        *(uint32_t*)(v6 - 4) = 0x41ae80;
                                        sub_405e70(/* unknown arguments */);
                                    }
                                    uint32_t v24 = *(uint32_t*)v23 + *(uint32_t*)v23 * 2;
                                    if (*(uint32_t*)((*(uint32_t*)v23 + (v24 + v24 * 4) * 4) * 4 + 0x4363bc) == 0) {
                                        *(uint32_t*)(v6 - 4) = 0x41ae58;
                                        sub_405e70(/* unknown arguments */);
                                    }
                                    uint32_t v25 = *(uint32_t*)v23;
                                    *(uint32_t*)(v6 - 4) = 0;
                                    uint32_t v26 = v25 + v25 * 2;
                                    *(uint32_t*)(v6 - 8) = (v25 + (v26 + v26 * 4) * 4) * 4 + 0x4362cc;
                                    sub_403e90(/* unknown arguments */);
                                }
                            } else {
                                uint32_t v27 = g_42624c;
                                *(uint32_t*)(v6 - 4) = 0x41aeac;
                                uint32_t v28 = v6 - 8;
                                *(uint32_t*)v28 = v27;
                                uint32_t v29 = sub_410390(/* unknown arguments */);
                                uint32_t v30 = v6 - 0xc;
                                uint32_t v31 = g_42624c;
                                *(uint32_t*)v30 = 0x41a9b0;
                                uint32_t v32 = v6 - 0x10;
                                *(uint32_t*)v32 = v31;
                                if (((uint32_t)(v29 > 0) | (uint32_t)(sub_410390(/* unknown arguments */) > 0)) == 0) {
                                    uint32_t v33 = g_435868;
                                    uint32_t v34 = g_42624c;
                                    *(uint32_t*)(v6 - 4) = *(uint32_t*)(v5 + 0x20);
                                    *(uint32_t*)v28 = v33;
                                    *(uint32_t*)v30 = v34;
                                    uint32_t v35 = sub_407610(/* unknown arguments */);
                                    uint32_t v36 = g_439010;
                                    *(uint32_t*)v32 = v35;
                                    *(uint32_t*)(v6 - 0x14) = v36;
                                    sub_403140(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403140's returns are not understood (depth-unknown) */
                                    v1 = *(uint32_t*)(unknown_esp_407b7e + 0x30);
                                    v6 = unknown_esp_407b7e + 0x14;
                                    v5 = unknown_ebx_407b7e;
                                    v3 = unknown_ebp_407b7e;
                                    v4 = unknown_esi_407b7e;
                                } else {
                                    uint32_t v37 = g_435868;
                                    uint32_t v38 = g_42624c;
                                    *(uint32_t*)(v6 - 4) = *(uint32_t*)(v5 + 0x20);
                                    *(uint32_t*)v28 = v37;
                                    *(uint32_t*)v30 = v38;
                                    uint32_t v39 = sub_407610(/* unknown arguments */);
                                    if (g_439064 == 0) {
                                        *(uint32_t*)(v6 - 4) = v39;
                                        *(uint32_t*)v28 = g_43900c;
                                        sub_403140(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403140's returns are not understood (depth-unknown) */
                                        v1 = *(uint32_t*)(unknown_esp_407b4f + 0x24);
                                        v6 = unknown_esp_407b4f + 8;
                                        v5 = unknown_ebx_407b4f;
                                        v3 = unknown_ebp_407b4f;
                                        v4 = unknown_esi_407b4f;
                                    } else {
                                        __opaque("atomic or repeat prefix semantics are not modeled", memory);
                                        __opaque("atomic or repeat prefix semantics are not modeled", memory);
                                        __opaque("atomic or repeat prefix semantics are not modeled", memory);
                                        v4 = *(uint32_t*)(unknown_esp_407b39 + 0x14);
                                        v1 = *(uint32_t*)(unknown_esp_407b39 + 0x1c);
                                        v6 = unknown_esp_407b39;
                                        v5 = unknown_ebx_407b39;
                                        v3 = unknown_ebp_407b39;
                                    }
                                }
                            }
                        } else {
                            v21 = v6 - 4;
                            *(uint32_t*)(v6 - 4) = g_432d4c;
                            sub_409190(/* unknown arguments */);
                            v6 = v21 + 4;
                        }
                    }
                } else {
                    *(uint32_t*)(v6 - 4) = *(uint32_t*)(v5 + 0x20);
                    sub_406ff0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406ff0 reads eax at entry, outside the 32-bit conventions */
                    v21 = unknown_esp_407a86;
                    v5 = unknown_ebx_407a86;
                    v3 = unknown_ebp_407a86;
                    v4 = unknown_esi_407a86;
                    v1 = unknown_edi_407a86;
                    v6 = v21 + 4;
                }
            } else if ((int32_t)v3 < 0) {
                goto L_407a18;
            } else if (*(uint32_t*)v7 != 0) {
                if (*(uint32_t*)v7 == v3) goto L_407a18;
            } else {
                *(uint32_t*)(v6 - 4) = 0x41aeb8;
                sub_405e70(/* unknown arguments */);
                goto L_407a18;
            }
        }
        uint32_t v40 = v6 + 0x10;
        v41 = *(uint32_t*)v40 + 1;
        v4 = v4 + 2;
        v5 = v5 + 4;
        v42 = *(uint32_t*)(v1 + 0x80);
        *(uint32_t*)v40 = v41;
        *(uint32_t*)(v6 + 0x14) = v4;
    } while (v41 < v42);
    return v41;
}

/* 0x407d60 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_407d60(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    uint32_t v1 = (int32_t)stack_4 <= (int32_t)stack_14;
    return 0 - (uint32_t)((((uint8_t)((int32_t)stack_4 >= (int32_t)stack_c) & (uint32_t)(uint8_t)((int32_t)stack_8 >= (int32_t)stack_10) & v1) & (uint8_t)((int32_t)stack_8 <= (int32_t)stack_18)) > 0);
}

/* 0x407eb0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of esi not shown
uint32_t sub_407eb0() {
    extern uint32_t g_42d688, g_42d68c, g_439038;
    int32_t v8;
    int32_t v1 = g_42d688;
    *(uint32_t*)(esp - 0x10) = ebp;
    *(uint32_t*)(esp - 0xc) = 0;
    *(uint32_t*)(esp - 4) = 0xffffffff;
    if (v1 <= 0) return 0xffffffff;
    *(uint32_t*)(esp - 0x14) = ebx;
    *(uint32_t*)(esp - 0x1c) = edi;
    *(uint32_t*)(esp - 8) = 0;
    uint32_t v2 = esp - 0x1c;
    uint32_t v3 = 0;
    uint32_t v4 = 0;
    do {
        uint32_t v5 = v4 + g_42d68c;
        if (*(uint32_t*)(v5 + 0xc) == g_439038 && *(uint8_t*)(v5 + 0x13e) != 0) {
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            uint32_t v6 = *(uint32_t*)(unknown_esi_407f57 + 0x18) - unknown_eax_407f57;
            *(uint32_t*)(unknown_esp_407f57 - 4) = unknown_eax_407f57 + v6;
            *(uint32_t*)(unknown_esp_407f57 - 8) = unknown_ebx_407f57 + unknown_ecx_407f57;
            *(uint32_t*)(unknown_esp_407f57 - 0xc) = v6;
            *(uint32_t*)(unknown_esp_407f57 - 0x10) = unknown_ecx_407f57;
            *(uint32_t*)(unknown_esp_407f57 - 0x14) = *(uint32_t*)(unknown_esp_407f57 + 0x24);
            *(uint32_t*)(unknown_esp_407f57 - 0x18) = *(uint32_t*)(unknown_esp_407f57 + 0x20);
            if (sub_407d60(/* unknown arguments */) != 0 && (int32_t)*(uint32_t*)(unknown_esi_407f57 + 0x18) >= (int32_t)*(uint32_t*)(unknown_esp_407f57 + 0x10)) {
                *(uint32_t*)(unknown_esp_407f57 + 0x10) = *(uint32_t*)(unknown_esi_407f57 + 0x18);
                *(uint32_t*)(unknown_esp_407f57 + 0x18) = unknown_ebp_407f57;
            }
            v2 = unknown_esp_407f57;
            v3 = unknown_ebp_407f57;
        }
        uint32_t v7 = v2 + 0x14;
        v3 = v3 + 1;
        v4 = *(uint32_t*)v7 + 0x140;
        v8 = g_42d688;
        *(uint32_t*)v7 = v4;
    } while ((int32_t)v3 < v8);
    return *(uint32_t*)(v2 + 0x18);
}

/* 0x408080 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 1, callee ret 1) at 2 calls with inferred arguments; 9 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_408080(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_41a0e0, g_435874, g_423f5c;
    uint32_t v1 = stack_4;
    g_41a0e0 = stack_10;
    if ((int32_t)v1 >= 9) sub_405e70(0x41af54);
    uint32_t v2 = (v1 * 8 - v1) << 2;
    uint32_t v3 = v2 + g_423f5c;
    int32_t v4 = sub_40f440(/*?*/ *(uint32_t*)v3, /*?*/ *(uint32_t*)(v3 + 4), /*?*/ stack_8, /*?*/ stack_c, /*?*/ g_435874, /*?*/ v1 + 1, /*?*/ 1, /*?*/ stack_14);
    if (v4 > 0) *(uint16_t*)(v2 + g_423f5c + 0x14) = v4;
    return v4;
}

/* 0x4080f0 [complete] */
// assumes: i386_cdecl 4 (caller cleanup 2, callee ret 2) at 4 calls with inferred arguments; 11 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_4080f0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_42d68c, g_439038, g_435874, g_41a0e0;
    uint32_t v1 = stack_4;
    uint32_t v2 = ((v1 + v1 * 4) << 6) + g_42d68c;
    if (*(uint32_t*)(v2 + 0xc) != g_439038) sub_405e70(0x41af9c);
    g_41a0e0 = (int16_t)*(uint16_t*)(v2 + 0x40);
    uint32_t v3 = sub_40f440(/*?*/ *(uint32_t*)(v2 + 0x14), /*?*/ *(uint32_t*)(v2 + 0x18), /*?*/ stack_8, /*?*/ stack_c, /*?*/ g_435874, /*?*/ v1 + 5, /*?*/ 1, /*?*/ stack_10);
    if ((int32_t)v3 > 0) {
        *(uint16_t*)(v2 + 0x3c) = v3;
        uint32_t v4 = (((v3 << 4) + v3) << 4) + 0x41ff68;
        *(uint16_t*)(v2 + 0x38) = sub_4047a0(v4);
    }
    uint32_t v5 = stack_14;
    if (v5 == 0) return v5;
    return sub_405e70(0x41af84);
}

/* 0x408310 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 1, callee ret 2) at 3 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
uint32_t sub_408310(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v12, v27;
    int32_t v16;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x24) = edi;
    *(uint32_t*)(esp - 8) = 0;
    if ((int16_t)*(uint16_t*)v1 < 1) sub_405e70(0x41afcc);
    uint32_t v2 = (int16_t)*(uint16_t*)v1;
    uint32_t v3 = ((v2 << 4) + v2) << 4;
    uint32_t v4 = v3 + 0x41ff68;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(*(uint32_t*)(esp + 8));
    uint32_t v5 = *(uint32_t*)(v3 + 0x420064);
    uint8_t v6 = *(uint8_t*)(v3 + 0x420074);
    uint32_t v7 = v4 + v5 * 4;
    int32_t v8 = *(uint32_t*)(v7 + 0x54);
    int32_t v9 = *(uint32_t*)(v7 + 0xa4);
    uint32_t v10 = *(uint32_t*)(*(uint32_t*)(esp + 0xc));
    *(uint32_t*)(esp - 0x10) = v8;
    *(uint32_t*)(esp - 0xc) = v9;
    *(uint32_t*)(esp - 4) = v10;
    if ((v6 & 1) == 0) {
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        uint32_t v11 = sub_410460();
        *(uint32_t*)(unknown_esp_4083b6 + 0x10) = *(uint32_t*)(unknown_esi_4083b6 + 0xf4) - v11;
        v12 = unknown_esp_4083b6;
        v8 = unknown_ebx_4083b6;
        v4 = unknown_esi_4083b6;
        v5 = unknown_edi_4083b6;
    } else {
        uint32_t v13 = (uint32_t)(v9 >> 16) & 0xffff;
        if (((uint8_t)(v13 == 0) | (uint32_t)(uint8_t)(v13 == 0xffff)) != 0) *(uint8_t*)(v3 + 0x420074) = v6 | 2;
        v12 = esp - 0x24;
    }
    uint32_t v14 = v4 + 0x10c;
    if ((*(uint8_t*)v14 & 2) == 0) {
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        uint32_t v15 = sub_410460();
        v16 = *(uint32_t*)(unknown_esi_40847e + 0xf8) - v15;
        v12 = unknown_esp_40847e;
        v4 = unknown_esi_40847e;
        v5 = unknown_edi_40847e;
    } else {
        uint32_t v17 = (uint32_t)(v8 >> 16) & 0xffff;
        if (((uint8_t)(v17 == 0) | (uint32_t)(uint8_t)(v17 == 0xffff)) != 0) *(uint8_t*)v14 = *(uint8_t*)v14 | 1;
        v16 = *(uint32_t*)(v12 + 0x20);
    }
    uint32_t v18 = v4 + v5 * 4;
    uint32_t v19 = v12 + 0x10;
    uint32_t v20 = v5 + 1;
    int32_t v21 = (uint32_t)((int32_t)*(uint32_t*)(v18 + 4) >> 16) & 0xffff;
    uint32_t v22 = v12 + 0x14;
    if (((uint8_t)((int32_t)*(uint32_t*)v22 > 0) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)v19 >= v21)) != 0 || ((uint8_t)((int32_t)*(uint32_t*)v22 < 0) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)v19 <= v21)) != 0) {
        uint32_t v23 = v4 + 0x10c;
        *(uint8_t*)v23 = *(uint8_t*)v23 | 1;
    }
    uint32_t v24 = v4 + v20 * 4;
    int32_t v25 = *(uint32_t*)v24 & 0xffff;
    uint32_t v26 = v12 + 0x18;
    if (((uint8_t)((int32_t)*(uint32_t*)v26 > 0) & (uint32_t)(uint8_t)(v16 >= v25)) == 0) {
        if (((uint8_t)((int32_t)*(uint32_t*)v26 < 0) & (uint32_t)(uint8_t)(v16 <= v25)) != 0) {
            v27 = v4 + 0x10c;
            *(uint8_t*)v27 = *(uint8_t*)v27 | 2;
        }
    } else {
        v27 = v4 + 0x10c;
        *(uint8_t*)v27 = *(uint8_t*)v27 | 2;
    }
    if (*(uint32_t*)(v18 + 0x54) == 0) {
        uint32_t v28 = v4 + 0x10c;
        *(uint8_t*)v28 = *(uint8_t*)v28 | 1;
    }
    if (*(uint32_t*)(v18 + 0xa4) == 0) {
        uint32_t v29 = v4 + 0x10c;
        *(uint8_t*)v29 = *(uint8_t*)v29 | 2;
    }
    uint8_t v30 = *(uint8_t*)(v4 + 0x10c);
    if ((v30 & 3) == 3) {
        uint32_t v31 = v4 + 0xf4;
        *(uint32_t*)v31 = (uint32_t)((int32_t)*(uint32_t*)v24 >> 16) & 0xffff;
        uint32_t v32 = *(uint32_t*)v24 & 0xffff;
        *(uint8_t*)(v4 + 0x10c) = v30 & 0xf0;
        uint32_t v33 = v4 + 0x50;
        uint32_t v34 = *(uint32_t*)v33;
        uint32_t v35 = v4 + 0xf8;
        *(uint32_t*)v35 = v32;
        *(uint32_t*)(v4 + 0xfc) = v20;
        *(uint32_t*)(v4 + 0x100) = 0xffffffff;
        *(uint32_t*)(v4 + 0x104) = 0xffffffff;
        if ((int32_t)v20 < (int32_t)v34) {
            *(uint32_t*)v19 = *(uint32_t*)v31;
            v16 = *(uint32_t*)v35;
        }
        if ((int32_t)v20 < (int32_t)(v34 - 1)) {
            *(uint32_t*)(v12 + 0x1c) = 2;
        } else {
            uint32_t v36 = *(uint32_t*)(v12 + 0x28);
            *(uint32_t*)v33 = 0;
            *(uint32_t*)(v12 + 0x1c) = 1;
            *(uint16_t*)v36 = 0;
        }
    }
    uint32_t v37 = v4 + 0x100;
    uint32_t v38 = *(uint32_t*)(v12 + 0x2c);
    *(uint32_t*)v37 = *(uint32_t*)v37 + 1;
    *(uint32_t*)v38 = *(uint32_t*)v19;
    uint32_t v39 = *(uint32_t*)(v12 + 0x1c);
    *(uint32_t*)(*(uint32_t*)(v12 + 0x30)) = v16;
    return v39;
}

/* 0x408590 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
void sub_408590() {
    extern uint32_t g_43907c, g_439044;
    if (g_43907c != 0) {
        g_43907c = 0;
        sub_4026c0();
    }
    if (g_439044 != 0) {
        all3927_ordinal_1023(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_4085b1 - 4) = g_439044;
        all3927_ordinal_544(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        g_439044 = 0;
    }
}

/* 0x4085e0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_4085e0() {
    extern uint8_t g_4361b5;
    extern uint32_t g_43907c;
    uint32_t v1 = (int8_t)g_4361b5;
    uint32_t v2 = v1 + v1 * 2;
    uint32_t v3 = v2 + v2 * 4;
    *(uint32_t*)(esp - 4) = v3 + v3 + 0xa0;
    if (g_43907c == 0) {
        *(uint32_t*)(esp - 8) = 0xffffffff;
        all3927_ordinal_1012(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return;
    }
    return sub_4026c0();
}

/* 0x408620 [partial] */
// assumes: i386_cdecl 7 (callee ret 6, caller cleanup 1) at 7 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
void sub_408620(uint32_t stack_4) {
    extern uint8_t g_43903c;
    extern uint32_t g_43907c, g_438fcc, g_439048, g_439044, g_43904c, g_438fd4;
    uint32_t v2, v4, v5;
    uint8_t v1 = g_43903c;
    *(uint32_t*)(esp - 0x18) = esi;
    *(uint32_t*)(esp - 0x1c) = edi;
    if ((v1 & 0x20) != 0) return;
    if ((int32_t)*(uint32_t*)(esp + 4) < 0) {
        sub_408590(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408590's returns are not understood (depth-unknown) */
        return;
    }
    sub_410095(/*?*/ esp - 0x14, /*?*/ 0x41b048, /*?*/ *(uint32_t*)(esp + 4));
    if (g_43907c != 0) sub_4026c0();
    g_43907c = 0;
    if (g_438fcc != 0 && g_439048 != 0) g_439048 = 0;
    if (g_439044 == 0) {
        v2 = esp - 0x1c;
    } else {
        *(uint32_t*)(esp - 0x20) = g_439044;
        all3927_ordinal_544(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v2 = unknown_esp_40868f + 4;
    }
    *(uint32_t*)(v2 - 4) = v2 + 8;
    all3927_ordinal_786(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v3 = unknown_esp_40869d + 4;
    g_439044 = unknown_eax_40869d;
    if (unknown_eax_40869d == unknown_edi_40869d) {
        if (g_438fd4 == unknown_edi_40869d) {
            v4 = unknown_eax_40869d;
            if (g_43907c == unknown_edi_40869d && v4 == unknown_edi_40869d) {
                g_43904c = unknown_edi_40869d;
                if (g_438fcc != unknown_edi_40869d) {
                    *(uint32_t*)(v3 - 4) = unknown_esi_40869d;
                    v5 = v3 + 8;
                    *(uint32_t*)(v3 - 8) = 0x41b020;
                    *(uint32_t*)(v3 - 0xc) = v5;
                    sub_410095(/* unknown arguments */);
                    *(uint32_t*)(v3 - 0x10) = unknown_esi_40869d;
                    *(uint32_t*)(v3 - 0x14) = 0x41b014;
                    *(uint32_t*)(v3 - 0x18) = v5;
                    g_439048 = unknown_edi_40869d;
                    sub_410095(/* unknown arguments */);
                    g_439048 = unknown_edi_40869d;
                }
            }
            sub_4085e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4085e0's returns are not understood (depth-unknown) */
            return;
        }
        *(uint32_t*)unknown_esp_40869d = unknown_esi_40869d;
        *(uint32_t*)(unknown_esp_40869d - 4) = 0x41b008;
        *(uint32_t*)(unknown_esp_40869d - 8) = unknown_esp_40869d + 0xc;
        sub_410095(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_40869d - 0xc) = 1;
        *(uint32_t*)(unknown_esp_40869d - 0x10) = unknown_esp_40869d + 0xc;
        if (sub_409410() != 0) {
            g_43907c = 1;
            sub_4085e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4085e0's returns are not understood (depth-unknown) */
            return;
        }
    } else {
        *(uint32_t*)unknown_esp_40869d = 0xffffffff;
        *(uint32_t*)(unknown_esp_40869d - 4) = unknown_eax_40869d;
        g_43904c = unknown_esi_40869d;
        all3927_ordinal_892(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v3 = unknown_esp_4086b8 + 8;
        if (unknown_eax_4086b8 != 0) {
            *(uint32_t*)(unknown_esp_4086b8 + 4) = 0x41b02c;
            sub_405e70(/* unknown arguments */);
        }
    }
    v4 = g_439044;
    if (g_43907c == unknown_edi_40869d && v4 == unknown_edi_40869d) {
        g_43904c = unknown_edi_40869d;
        if (g_438fcc != unknown_edi_40869d) {
            *(uint32_t*)(v3 - 4) = unknown_esi_40869d;
            v5 = v3 + 8;
            *(uint32_t*)(v3 - 8) = 0x41b020;
            *(uint32_t*)(v3 - 0xc) = v5;
            sub_410095(/* unknown arguments */);
            *(uint32_t*)(v3 - 0x10) = unknown_esi_40869d;
            *(uint32_t*)(v3 - 0x14) = 0x41b014;
            *(uint32_t*)(v3 - 0x18) = v5;
            g_439048 = unknown_edi_40869d;
            sub_410095(/* unknown arguments */);
            g_439048 = unknown_edi_40869d;
        }
    }
    sub_4085e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4085e0's returns are not understood (depth-unknown) */
}

/* 0x408950 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_408950(uint32_t stack_4) {
    extern uint32_t g_439068, g_439064, g_4275d4, g_439058;
    if (((uint8_t)(g_439064 == 0) & (uint32_t)(uint8_t)(g_439068 == 0)) != 0) {
        return sub_403bb0(stack_4, g_4275d4);
    }
    uint32_t v1 = g_439058;
    if ((int32_t)v1 >= 0) v1 = sub_405e70(0x41b124);
    g_439058 = stack_4;
    return v1;
}

/* 0x408be0 [complete] */
uint32_t sub_408be0() {
    extern uint32_t g_42608c;
    return g_42608c;
}

/* 0x408bf0 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_408bf0(uint32_t stack_4) {
    extern uint8_t g_42b06f;
    extern uint32_t g_426090;
    uint32_t v1 = stack_4;
    g_426090 = g_426090 + v1;
    if ((int32_t)v1 <= 0) return v1;
    uint8_t v2 = g_42b06f;
    v1 = (v1 & 0xffffff00) | v2;
    if ((int8_t)v2 <= 0) return v1;
    return sub_407880((uint32_t)(int8_t)v2);
}

/* 0x408c20 [partial] */
// assumes: i386_cdecl 4 (callee ret 3, caller cleanup 1) at 4 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_408c20(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint16_t g_438f88;
    extern uint32_t g_41a0e4, g_41a0e8, g_439004, g_423f5c, g_43587c;
    uint32_t v9, v10, v11;
    int32_t v15;
    int32_t v16;
    uint32_t v1 = g_41a0e4;
    *(uint32_t*)(esp - 0x10) = edi;
    if ((int32_t)v1 >= 0) {
        *(uint8_t*)(*(uint32_t*)(esp + 0xc)) = 0;
        if ((int32_t)g_41a0e8 < 0) return;
        uint32_t v2 = g_41a0e4 + (g_41a0e4 + g_41a0e4 * 4) * 8;
        uint8_t v3 = *(uint8_t*)(((g_41a0e8 + g_41a0e8 * 8) << 2) + (v2 + v2 * 4) * 4 + 0x42b5f8) & 2;
        if (v3 == 0) return;
        if ((int32_t)sub_404360() < 0) return;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        return;
    }
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    int32_t v4 = unknown_esi_408cc6 + unknown_eax_408cc6;
    int32_t v5 = (int16_t)g_438f88;
    *(uint32_t*)(unknown_esp_408cc6 + 0x18) = v4;
    uint32_t v6 = (int32_t)unknown_ebp_408cc6 < (int32_t)unknown_edi_408cc6;
    if (((uint8_t)(v4 >= (int32_t)unknown_ecx_408cc6) | (uint32_t)(uint8_t)((int32_t)unknown_ebp_408cc6 >= v5) | v6 | (uint8_t)(v4 < (int32_t)unknown_edi_408cc6)) != 0) {
        *(uint8_t*)(*(uint32_t*)(unknown_esp_408cc6 + 0x1c)) = 0;
        return v6;
    }
    *(uint32_t*)(unknown_esp_408cc6 - 4) = v4;
    *(uint32_t*)(unknown_esp_408cc6 - 8) = unknown_ebp_408cc6;
    *(uint8_t*)(*(uint32_t*)(unknown_esp_408cc6 + 0x1c)) = 0;
    sub_407eb0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407eb0 reads eax at entry, outside the 32-bit conventions */
    uint32_t v7 = unknown_esp_408d12 + 8;
    if ((int32_t)unknown_eax_408d12 < (int32_t)unknown_edi_408d12) {
        uint32_t v8 = g_439004;
        *(uint32_t*)(unknown_esp_408d12 + 0x1c) = unknown_edi_408d12;
        if ((int32_t)*(uint32_t*)(v8 + 4) <= (int32_t)unknown_edi_408d12) {
            v9 = unknown_esi_408d12;
        } else {
            v10 = g_423f5c;
            v9 = unknown_esi_408d12;
            v11 = unknown_edi_408d12;
            do {
                uint32_t v12 = v11 + v10;
                if (*(uint8_t*)(v12 + 0x18) != 0) {
                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v12 + 4);
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_408d68 - 4) = unknown_eax_408d68 + unknown_ebx_408d68;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_408d78 - 4) = unknown_ecx_408d78 - unknown_eax_408d78;
                    *(uint32_t*)(unknown_esp_408d78 - 8) = unknown_ebx_408d78;
                    *(uint32_t*)(unknown_esp_408d78 - 0xc) = *(uint32_t*)(unknown_esp_408d78 + 0x20);
                    *(uint32_t*)(unknown_esp_408d78 - 0x10) = unknown_ebp_408d78;
                    uint32_t v13 = sub_407d60(/* unknown arguments */);
                    v7 = unknown_esp_408d78 + 8;
                    if (v13 != 0) {
                        *(uint32_t*)(unknown_esp_408d78 + 4) = *(uint32_t*)(unknown_esp_408d78 + 0x1c);
                        *(uint32_t*)unknown_esp_408d78 = 0x41b1f0;
                        *(uint32_t*)(unknown_esp_408d78 - 4) = *(uint32_t*)(unknown_esp_408d78 + 0x24);
                        return sub_410095(/* unknown arguments */);
                    }
                    v10 = g_423f5c;
                    v9 = *(uint32_t*)(unknown_esp_408d78 + 0x20);
                    v11 = unknown_edi_408d78;
                }
                uint32_t v14 = v7 + 0x14;
                v15 = *(uint32_t*)v14 + 1;
                v11 = v11 + 0x1c;
                v16 = *(uint32_t*)(g_439004 + 4);
                *(uint32_t*)v14 = v15;
            } while (v15 < v16);
        }
        uint32_t v17 = g_43587c;
        *(uint32_t*)(v7 - 4) = v9;
        *(uint32_t*)(v7 - 8) = unknown_ebp_408d12;
        *(uint32_t*)(v7 - 0xc) = v17;
        if ((int32_t)((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(v17 + 0x1c) + 0x20))(/* unknown arguments */) <= 0) return;
    }
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    return;
}

/* 0x409190 [complete] */
uint32_t sub_409190(uint32_t stack_4) {
    extern uint32_t g_42d68c;
    uint32_t v1 = (stack_4 + stack_4 * 4) << 6;
    *(uint16_t*)(v1 + g_42d68c + 0x3c) = 0;
    *(uint16_t*)(v1 + g_42d68c + 0x3a) = 0;
    return v1;
}

/* 0x409220 [partial] */
// assumes: i386_cdecl 6 (callee ret 1, caller cleanup 5) at 6 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_409220(uint32_t stack_4) {
    extern uint16_t g_433588;
    extern uint32_t g_4260a0, g_4275d4, g_435874, g_41a0d4, g_41a0d0, g_438ff4, g_438ff0, g_41920c;
    uint32_t v3, v11;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = ecx;
    uint32_t v1 = g_4260a0;
    *(uint32_t*)(esp - 0x14) = edi;
    if (v1 == 0) return;
    uint32_t v2 = *(uint32_t*)(esp + 4);
    if (v2 == 0) {
        if ((int16_t)g_433588 > (int16_t)v2) {
            v3 = 0x44;
            do {
                v2 = v2 + 1;
                *(uint16_t*)(v3 + g_4275d4) = 1;
                v3 = v3 + 2;
            } while ((int32_t)v2 < (int32_t)(uint32_t)(int16_t)g_433588);
        }
        return sub_404f40();
    }
    if (v2 == 1) {
        return sub_406f40(0x41b39c);
    }
    if (v2 != 2) {
        if (v2 != 3) {
            sub_405e70(0x41b360);
            return;
        }
        sub_402f10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f10's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_4093cf - 4) = 0x41b380;
        sub_40d940(/* unknown arguments */);
        sub_402f40(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f40's returns are not understood (depth-unknown) */
        if ((int32_t)unknown_esi_4093e3 < 0) return;
        *(uint32_t*)(unknown_esp_4093e3 - 4) = unknown_esi_4093e3;
        return sub_408950(/* unknown arguments */);
    }
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(g_435874 + 4);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(g_435874);
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v4 = g_435874;
    *(uint32_t*)(unknown_ebp_40929e + 8) = unknown_eax_40929e;
    uint32_t v5 = *(uint32_t*)unknown_eax_40929e;
    *(uint32_t*)(unknown_esp_40929e - 4) = *(uint32_t*)(unknown_eax_40929e + 4);
    *(uint32_t*)(unknown_esp_40929e - 8) = v5;
    *(uint32_t*)(unknown_esp_40929e - 0xc) = *(uint32_t*)(unknown_esp_40929e - 0x10) = *(uint32_t*)(unknown_esp_40929e - 0x14) = *(uint32_t*)(unknown_esp_40929e - 0x18) = 0;
    *(uint32_t*)(unknown_esp_40929e - 0x1c) = unknown_eax_40929e;
    *(uint32_t*)(unknown_esp_40929e - 0x20) = v4;
    all3927_ordinal_469(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v6 = g_4275d4;
    uint32_t v7 = *(uint32_t*)(unknown_esi_4092c0 + 0x1c);
    uint32_t v8 = *(uint32_t*)(v6 + 0x14);
    *(uint32_t*)(unknown_esp_4092c0 - 4) = *(uint32_t*)(v6 + 0x18);
    *(uint32_t*)(unknown_esp_4092c0 - 8) = v8;
    *(uint32_t*)(unknown_esp_4092c0 - 0xc) = unknown_esi_4092c0;
    uint32_t v9 = ((uint32_t (*)())*(uint32_t*)(v7 + 0x20))(/* unknown arguments */);
    uint32_t v10 = unknown_esp_4092c0 + 0x28;
    if (v9 == 0) {
        *(uint32_t*)(unknown_esp_4092c0 + 0x24) = unknown_esi_4092c0;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return;
    }
    if ((int32_t)*(uint32_t*)unknown_esi_4092c0 > 0) {
        v11 = 0;
        do {
            int32_t v12 = *(uint32_t*)(unknown_esi_4092c0 + 4);
            *(uint32_t*)(unknown_ebp_4092c0 - 4) = 0;
            if (v12 > 0) {
                while (true) {
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_4092c0 + 8) + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_409311 + 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_ebx_409321 > 0) {
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_409321 + 8) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        *(uint8_t*)(unknown_eax_409330 + unknown_edi_409330) = 1;
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_409330 + 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    }
                    int32_t v13 = *(uint32_t*)(unknown_ebp_409321 - 4) + 1;
                    int32_t v14 = *(uint32_t*)(unknown_esi_409321 + 4);
                    *(uint32_t*)(unknown_ebp_409321 - 4) = v13;
                    if (v13 >= v14) {
                        v10 = unknown_esp_409321;
                        v11 = unknown_edi_409321;
                        break;
                    }
                }
            }
            v11 = v11 + 1;
        } while ((int32_t)v11 < (int32_t)*(uint32_t*)unknown_esi_4092c0);
    }
    uint32_t v15 = g_4275d4;
    *(uint32_t*)(v10 - 4) = 0xe;
    uint32_t v16 = *(uint32_t*)(v15 + 0x14);
    *(uint32_t*)(v10 - 8) = *(uint32_t*)(v15 + 0x18);
    *(uint32_t*)(v10 - 0xc) = v16;
    *(uint32_t*)(v10 - 0x10) = unknown_esi_4092c0;
    all3927_ordinal_619(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v17 = *(uint32_t*)unknown_esi_409366 * g_41a0d0;
    uint32_t v18 = g_438ff4;
    *(uint32_t*)(unknown_esp_409366 - 4) = *(uint32_t*)(unknown_esi_409366 + 4) * g_41a0d4;
    uint32_t v19 = g_438ff0;
    *(uint32_t*)(unknown_esp_409366 - 8) = v17;
    uint32_t v20 = g_41920c;
    *(uint32_t*)(unknown_esp_409366 - 0xc) = 0 - v18;
    uint32_t v21 = *(uint32_t*)v20;
    *(uint32_t*)(unknown_esp_409366 - 0x10) = 0 - v19;
    *(uint32_t*)(unknown_esp_409366 - 0x14) = unknown_esi_409366;
    *(uint32_t*)(unknown_esp_409366 - 0x18) = v21;
    all3927_ordinal_1029(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40939c - 4) = unknown_esi_40939c;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    if (unknown_eax_4093b2 == 0) {
        do {
            all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        } while (unknown_eax_4093b8 == 0);
    }
    sub_4026d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4026d0's returns are not understood (depth-unknown) */
    return;
}

/* 0x409410 [complete] */
uint32_t sub_409410() {
    return 0;
}

/* 0x4094d0 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 4 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_4094d0(uint32_t stack_4) {
    extern uint32_t g_439030, g_423f2c;
    uint32_t v5;
    if (g_439030 != 0) return 0;
    uint32_t v1 = g_423f2c;
    uint32_t v2 = ((stack_4 << 7) - stack_4) << 1;
    if ((int32_t)*(uint32_t*)(v2 + v1) <= 0) return 1;
    uint32_t v3 = 0;
    uint32_t v4 = v2;
    while (true) {
        if (g_439030 != 0) return 0;
        v5 = *(uint32_t*)(v1 + v4 + 4);
        if (v5 != 0) {
            if (v5 - 1 <= 0x19) break;
            sub_410095(/*?*/ esp - 0x34, /*?*/ 0x41b3fc, /*?*/ v5 - 1);
            sub_405e70(esp - 0x34 /* , more arguments unknown */);
        }
        v1 = g_423f2c;
        v3 = v3 + 1;
        v4 = v4 + 0x19;
        if ((int32_t)v3 >= (int32_t)*(uint32_t*)(v2 + v1)) return 1;
    }
    __jump_indirect(*(uint32_t*)((v5 - 1) * 4 + 0x409808));
}

/* 0x409870 [partial] */
// assumes: i386_cdecl 10 (callee ret 6, caller cleanup 4) at 10 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of edi not shown
uint32_t sub_409870(uint32_t stack_4) {
    extern uint32_t g_41c620, g_423f2c, g_439068, g_439064, g_439058, g_4275d4;
    sub_410095(/*?*/ esp - 0x34, /*?*/ g_41c620, /*?*/ *(uint32_t*)(esp + 4), /*?*/ edi, /*?*/ esi);
    *(uint32_t*)(esp - 0x4c) = 0x41a270;
    *(uint32_t*)(esp - 0x50) = esp - 0x34;
    sub_410068(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410068's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_409895 + 0x14;
    if (unknown_eax_409895 == 0) {
        *(uint32_t*)(unknown_esp_409895 + 0x10) = unknown_esp_409895 + 0x1c;
        sub_405e70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405e70's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_4098a8 - 4) = 0x41b510;
        sub_405e70(/* unknown arguments */);
        v1 = unknown_esp_4098a8 + 4;
    }
    uint32_t v2 = v1 - 4;
    *(uint32_t*)v2 = unknown_edi_409895;
    if (sub_40f7d0(/* unknown arguments */) != 2) {
        *(uint32_t*)v2 = 0x41b4e4;
        sub_405e70(/* unknown arguments */);
    }
    *(uint32_t*)v2 = unknown_edi_409895;
    if (sub_40f7d0(/* unknown arguments */) != 0xfe) {
        *(uint32_t*)v2 = 0x41b4bc;
        sub_405e70(/* unknown arguments */);
    }
    *(uint32_t*)v2 = unknown_edi_409895;
    uint32_t v3 = sub_40f7d0(/* unknown arguments */);
    *(uint32_t*)(v1 - 8) = ((v3 << 7) - v3) << 1;
    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_409904 - 4) = unknown_edi_409904;
    *(uint32_t*)(unknown_esp_409904 - 8) = 0xfe;
    *(uint32_t*)(unknown_esp_409904 - 0xc) = unknown_esi_409904;
    *(uint32_t*)(unknown_esp_409904 - 0x10) = unknown_eax_409904;
    g_423f2c = unknown_eax_409904;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_409904 - 0x14) = unknown_edi_409904;
    sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
    uint32_t v4 = g_439068;
    *(uint32_t*)(unknown_esp_40991c - 4) = 0;
    g_439068 = v4 + 1;
    sub_4094d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4094d0's returns are not understood (tail) */
    g_439068 = g_439068 - 1;
    if ((int32_t)g_439064 <= 0) {
        uint32_t v5 = g_439058;
        if ((int32_t)v5 >= 0) {
            *(uint32_t*)(unknown_esp_409930 + 0x24) = g_4275d4;
            *(uint32_t*)(unknown_esp_409930 + 0x20) = v5;
            sub_403bb0(/* unknown arguments */);
            g_439058 = 0xffffffff;
        }
    }
    *(uint32_t*)(unknown_esp_409930 + 0x24) = g_423f2c;
    return sub_40fec1(/* unknown arguments */);
}

/* 0x409990 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of esi not shown
uint32_t sub_409990(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43900c;
    *(uint32_t*)(esp - 8) = edi;
    if ((int32_t)*(uint32_t*)(esp + 8) < 0) return 0xffffffff;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = *(uint32_t*)(v1 + 0x458) + *(uint32_t*)(esp + 8);
    uint32_t v3 = esp - 8;
    while (true) {
        uint8_t v4 = *(uint8_t*)v2;
        if (v4 == 1) {
            uint32_t v5 = *(uint32_t*)((uint32_t)(int16_t)*(uint16_t*)(v2 + 3) * 4 + 0x4275f8);
            *(uint32_t*)(v3 - 4) = (int16_t)*(uint16_t*)(v2 + 1);
            *(uint32_t*)(v3 - 8) = 1;
            *(uint32_t*)(v3 - 0xc) = v5;
            sub_406d80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406d80's returns are not understood (depth-unknown) */
            v3 = unknown_esp_4099c3 + 0xc;
            v2 = unknown_esi_4099c3 + 5;
            v1 = unknown_edi_4099c3;
            continue;
        }
        if (v4 != 2) {
            if (v4 != 3) {
                if (v4 != 6) {
                    if (v4 != 7) {
                        if (v4 == 8) return (int16_t)*(uint16_t*)(v2 + 1);
                        if (v4 == 4) return 0xffffffff;
                        if (v4 == 5) return 0xfffffffe;
                        if (v4 == 0xff) return 0xffffffff;
                        *(uint32_t*)(v3 - 4) = 0x41b538;
                        sub_405e70(/* unknown arguments */);
                    } else {
                        uint32_t v6 = g_43900c;
                        *(uint32_t*)(v3 - 4) = (int16_t)*(uint16_t*)(v2 + 1);
                        *(uint32_t*)(v3 - 8) = 0x41b550;
                        *(uint32_t*)(v3 - 0xc) = v6;
                        sub_403180(/* unknown arguments */);
                        v2 = v2 + 3;
                    }
                } else {
                    uint32_t v7 = v2 + 1;
                    uint32_t v8 = v1 + (uint32_t)(int16_t)*(uint16_t*)v7 * 4 + 0x41c;
                    *(uint32_t*)v8 = *(uint32_t*)v8 & 0xfffffffe;
                    uint32_t v9 = v1 + (uint32_t)(int16_t)*(uint16_t*)v7 * 4 + 0x41c;
                    v2 = v2 + 3;
                    *(uint32_t*)v9 = *(uint32_t*)v9 | 2;
                }
            } else {
                uint32_t v10 = v1 + (uint32_t)(int16_t)*(uint16_t*)(v2 + 1) * 4 + 0x41c;
                uint32_t v11 = *(uint32_t*)v10;
                if ((v11 & 2) == 0) *(uint32_t*)v10 = (v11 & 0xffffff00) | (uint8_t)(v11 | 1);
                v2 = v2 + 3;
            }
        } else {
            uint32_t v12 = v1 + (uint32_t)(int16_t)*(uint16_t*)(v2 + 1) * 4 + 0x41c;
            v2 = v2 + 3;
            *(uint32_t*)v12 = *(uint32_t*)v12 & 0xfffffffe;
        }
    }
}

/* 0x409ab0 [partial] */
// assumes: i386_thiscall 1 (callee ret 1), i386_cdecl 13 (caller cleanup 6, callee ret 6, callee ret, depth unproven 1) at 14 calls with inferred arguments; eax is set for 1 call, which the convention does not pass; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_409ab0(uint32_t stack_4) {
    extern uint8_t g_42b071, g_4275d8, g_42b074;
    extern uint32_t g_42840c, g_41fce0, g_426078, g_426080, g_41dbfc, g_423f74, g_4275d4, g_42a634, g_4399ac, g_432d4c;
    uint32_t v8, v12, v14, v15, v22, v30, v31, v35, v36, v37, v38, v43, v44;
    flags_t v13;
    int32_t v29;
    int32_t v42;
    *(uint32_t*)(esp - 0x5c) = ebx;
    *(uint32_t*)(esp - 0x60) = g_42840c;
    *(uint32_t*)(esp - 0x64) = 0x41a97c;
    *(uint32_t*)(esp - 0x44) = 1;
    uint32_t v1 = sub_401570(ecx, 0x41a97c, g_42840c);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    uint32_t v3 = g_41fce0;
    *(uint32_t*)(esp - 0x40) = v1;
    uint32_t v4 = g_426078;
    *(uint32_t*)(esp - 0x34) = v3;
    *(uint32_t*)(esp - 0x4c) = 0xffffffff;
    uint32_t v5 = v4 + (((v2 + v2 * 8) << 5) + v2) * 4;
    uint32_t v6 = (int16_t)*(uint16_t*)(v5 + 0x47a);
    *(uint32_t*)(esp - 0x68) = v6;
    uint32_t v7 = sub_409990(v5, v6 /* , more arguments unknown */);
    if (v7 == 0xfffffffe) return v7;
    if ((int32_t)v7 >= 0) {
        *(uint32_t*)(esp + 4) = v7;
        v2 = v7;
    }
    if ((int32_t)v2 < 0) {
        v8 = esp - 0x5c;
        *(uint32_t*)(v8 - 4) = *(uint32_t*)(v8 + 0x28);
        return sub_4040c0(/* unknown arguments */);
    }
    *(uint32_t*)(esp - 0x60) = ebp;
    *(uint32_t*)(esp - 0x68) = edi;
    uint32_t v9 = esp - 0x68;
    do {
        *(uint32_t*)(v9 - 4) = 6;
        sub_4040c0(/* unknown arguments */);
        uint32_t v10 = v9 + 0x1c;
        *(uint32_t*)(v9 + 0x30) = g_426078 + (((v2 + v2 * 8) << 5) + v2) * 4;
        if (*(uint32_t*)v10 != v2) *(uint32_t*)v10 = v2;
        sub_402eb0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402eb0's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_409b50 - 4) = 0;
        sub_4013d0(/* unknown arguments */);
        int32_t v11 = *(uint32_t*)(unknown_edi_409b50 + 0x480);
        *(uint32_t*)(unknown_esp_409b50 + 0x2c) = 0;
        if (v11 <= 0) {
            v12 = 0;
            *(uint32_t*)(unknown_esp_409b50 - 4) = 0x41b560;
            sub_405e70(/* unknown arguments */);
            v13 = __flags_x86_subtract_subtract32(v12, 1);
        } else {
            v14 = unknown_edi_409b50 + 0x41c;
            v15 = 0;
            v12 = 0;
            do {
                if ((*(uint8_t*)v14 & 1) != 0) {
                    *(uint8_t*)(unknown_esp_409b50 + v12 + 0x38) = v15;
                    v12 = v12 + 1;
                }
                v15 = v15 + 1;
                v14 = v14 + 4;
            } while ((int32_t)v15 < v11);
            *(uint32_t*)(unknown_esp_409b50 + 0x2c) = v12;
            if ((int32_t)v12 >= 1) {
                v13 = __flags_x86_subtract_subtract32(v12, 1);
            } else {
                *(uint32_t*)(unknown_esp_409b50 - 4) = 0x41b560;
                sub_405e70(/* unknown arguments */);
                v13 = __flags_x86_subtract_subtract32(v12, 1);
            }
        }
        if (!__x86_cond_le(v13)) {
            uint8_t v16 = g_42b071;
            g_4275d8 = 0;
            if ((int8_t)v16 <= 0) {
                uint32_t v17 = g_41dbfc;
                *(uint32_t*)(unknown_esp_409b50 - 4) = 0;
                uint32_t v18 = v17 - v12 * *(uint32_t*)(unknown_esp_409b50 + 0x28);
                uint32_t v19 = g_426080;
                uint32_t v20 = *(uint32_t*)(v19 + 0x1c);
                *(uint32_t*)(unknown_esp_409b50 - 8) = v17 - 1;
                uint32_t v21 = g_423f74;
                *(uint32_t*)(unknown_esp_409b50 + 0x18) = v18 - 1;
                *(uint32_t*)(unknown_esp_409b50 - 0xc) = v21 - 1;
                *(uint32_t*)(unknown_esp_409b50 - 0x10) = v18 - 2;
                *(uint32_t*)(unknown_esp_409b50 - 0x14) = 0;
                *(uint32_t*)(unknown_esp_409b50 - 0x18) = v19;
                ((uint32_t (*)())*(uint32_t*)(v20 + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v22 = unknown_esp_409c39 + 0x18;
                *(uint32_t*)(unknown_esp_409c39 + 0x38) = g_423f74 - 5;
            } else {
                *(uint32_t*)(unknown_esp_409b50 - 4) = 0;
                uint32_t v23 = (uint32_t)(int8_t)v16 + ((uint32_t)(int8_t)v16 + (uint32_t)(int8_t)v16 * 4) * 8;
                uint32_t v24 = g_426080;
                uint32_t v25 = (v23 + v23 * 4) * 4;
                uint32_t v26 = *(uint32_t*)(v25 + 0x42b254);
                uint32_t v27 = *(uint32_t*)(v24 + 0x1c);
                *(uint32_t*)(unknown_esp_409b50 - 8) = *(uint32_t*)(v25 + 0x42b25c);
                *(uint32_t*)(unknown_esp_409b50 + 0x18) = v26;
                uint32_t v28 = *(uint32_t*)(v25 + 0x42b250);
                *(uint32_t*)(unknown_esp_409b50 - 0xc) = *(uint32_t*)(v25 + 0x42b258);
                *(uint32_t*)(unknown_esp_409b50 - 0x10) = v26;
                *(uint32_t*)(unknown_esp_409b50 - 0x14) = v28;
                *(uint32_t*)(unknown_esp_409b50 - 0x18) = v24;
                *(uint32_t*)(unknown_esp_409b50 + 0x24) = v28;
                ((uint32_t (*)())*(uint32_t*)(v27 + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v22 = unknown_esp_409bf5 + 0x18;
                *(uint32_t*)(unknown_esp_409bf5 + 0x38) = *(uint32_t*)(unknown_esi_409bf5 + 8) - unknown_edi_409bf5 - 5;
            }
            *(uint32_t*)(v22 + 0x10) = 0xfffffff6;
            while (true) {
            L_409c53:
                v29 = *(uint32_t*)(v22 + 0x18) + 1;
                if ((int32_t)unknown_ebp_409bf5 <= 0) {
                    v30 = unknown_ebp_409bf5;
                } else {
                    *(uint32_t*)(v22 + 0x14) = v22 + 0x48;
                    v31 = 0;
                    do {
                        uint32_t v32 = v22 - 4;
                        *(uint32_t*)v32 = *(uint32_t*)(g_4275d4 + 0x20) >> 0x18;
                        sub_401000(/* unknown arguments */);
                        if (*(uint32_t*)(v22 + 0x10) == v31) {
                            *(uint32_t*)v32 = 0xe;
                            sub_401000(/* unknown arguments */);
                        }
                        uint32_t v33 = (int8_t)*(uint8_t*)(v22 + v31 + 0x38);
                        uint32_t v34 = v33 * 8 - v33;
                        *(uint32_t*)v32 = *(uint32_t*)(v22 + 0x30) + (v34 + v34 * 4) * 2;
                        *(uint32_t*)(v22 - 8) = 1;
                        *(uint32_t*)(v22 - 0xc) = *(uint32_t*)(v22 + 0x20) - 5;
                        sub_406630(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406630's returns are not understood (depth-unknown) */
                        v22 = unknown_esp_409cb5 + 0xc;
                        *(uint16_t*)(*(uint32_t*)(unknown_esp_409cb5 + 0x20)) = (uint16_t)unknown_edi_409cb5;
                        v35 = g_42a634;
                        if ((int32_t)v35 <= 0) {
                            v30 = unknown_ebp_409cb5;
                            v36 = unknown_edi_409cb5;
                        } else {
                            v37 = 0x42a688;
                            v38 = 0;
                            v36 = unknown_edi_409cb5;
                            do {
                                uint32_t v39 = g_42840c;
                                *(uint32_t*)(unknown_esp_409cb5 + 8) = v37;
                                *(uint32_t*)(unknown_esp_409cb5 + 4) = v39;
                                *(uint32_t*)unknown_esp_409cb5 = v36;
                                *(uint32_t*)(unknown_esp_409cb5 - 4) = ((0 - (uint32_t)(v38 > 0)) & 6) + *(uint32_t*)(unknown_esp_409cb5 + 0x30);
                                sub_4015d0(/* unknown arguments */eax=v35);
                                v36 = v36 + *(uint32_t*)(unknown_esp_409cb5 + 0x34);
                                v35 = g_42a634;
                                v38 = v38 + 1;
                                v37 = v37 + 0x64;
                            } while ((int32_t)v38 < (int32_t)v35);
                            v30 = *(uint32_t*)(unknown_esp_409cb5 + 0x38);
                        }
                        v29 = v36 + (uint32_t)(int8_t)g_42b074;
                        v31 = unknown_ebx_409cb5 + 1;
                        *(uint32_t*)(unknown_esp_409cb5 + 0x20) = *(uint32_t*)(unknown_esp_409cb5 + 0x20) + 2;
                    } while ((int32_t)v31 < (int32_t)v30);
                }
                *(uint32_t*)(v22 - 4) = 1;
                sub_40e980(/* unknown arguments */);
                while (true) {
                    *(uint32_t*)(v22 - 4) = 0;
                    sub_40e980(/* unknown arguments */);
                    sub_406430();
                    int32_t v40 = g_4399ac;
                    uint32_t v41 = v22 + 0x10;
                    *(uint32_t*)(v22 + 0x14) = *(uint32_t*)v41;
                    *(uint32_t*)v41 = 0xffffffff;
                    if (((uint8_t)(v40 > v29) | (uint32_t)(uint8_t)(v40 <= (int32_t)*(uint32_t*)(v22 + 0x18))) == 0) {
                        v42 = v30 - 1;
                        *(uint32_t*)v41 = v42;
                        if ((int32_t)v30 > 0) {
                            v43 = v22 + 0x48;
                            v44 = 0;
                            while (true) {
                                if (v40 < (int32_t)(uint32_t)(int16_t)*(uint16_t*)v43) {
                                    v42 = v44 - 1;
                                    *(uint32_t*)v41 = v42;
                                    break;
                                }
                                v44 = v44 + 1;
                                v43 = v43 + 2;
                                if ((int32_t)v44 >= (int32_t)v30) break;
                            }
                        }
                        if (((uint8_t)(v42 >= (int32_t)v30) | (uint32_t)(uint8_t)(v42 < 0)) != 0) *(uint32_t*)v41 = 0xffffffff;
                    }
                    sub_40ebf0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ebf0 reads esi at entry, outside the 32-bit conventions */
                    if (unknown_eax_409db4 == 0xffffffff) {
                        if (*(uint32_t*)(unknown_esp_409db4 + 0x14) != unknown_esi_409db4) {
                            *(uint32_t*)(unknown_esp_409db4 - 4) = 2;
                            sub_40e980(/* unknown arguments */);
                            v22 = unknown_esp_409db4;
                            goto L_409c53;
                        }
                        v22 = unknown_esp_409db4;
                        v30 = unknown_ebp_409db4;
                        v29 = unknown_edi_409db4;
                    } else {
                        if ((int32_t)unknown_esi_409db4 >= 0) break;
                        v22 = unknown_esp_409db4;
                        v30 = unknown_ebp_409db4;
                        v29 = unknown_edi_409db4;
                    }
                }
                break;
            }
            *(uint32_t*)(unknown_esp_409db4 - 4) = 2;
            sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
        }
        all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        if (unknown_eax_409e04 != 0) {
            do {
                sub_4026d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4026d0's returns are not understood (depth-unknown) */
                all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            } while (unknown_eax_409e0f != 0);
        }
        sub_402ee0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402ee0's returns are not understood (depth-unknown) */
        uint32_t v45 = unknown_esi_409e15 * 8 - unknown_esi_409e15;
        *(uint32_t*)(unknown_esp_409e15 - 4) = g_432d4c;
        *(uint32_t*)(unknown_esp_409e15 - 8) = 1;
        *(uint32_t*)(unknown_esp_409e15 - 0xc) = unknown_edi_409e15 + (v45 + v45 * 4) * 2;
        sub_406d80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406d80's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_409e33 - 4) = (int16_t)*(uint16_t*)(unknown_edi_409e33 + unknown_esi_409e33 * 2 + 0x45c);
        *(uint32_t*)(unknown_esp_409e33 - 8) = unknown_edi_409e33;
        uint32_t v46 = sub_409990(/* unknown arguments */);
        v9 = unknown_esp_409e33 + 0xc;
        if (v46 == 0xfffffffe) break;
        if ((int32_t)v46 < 0) {
            v2 = unknown_ebx_409e33;
        } else {
            *(uint32_t*)(unknown_esp_409e33 + 0x78) = v46;
            v2 = v46;
        }
    } while ((int32_t)v2 >= 0);
    v8 = unknown_esp_409e33 + 0x18;
    *(uint32_t*)(v8 - 4) = *(uint32_t*)(v8 + 0x28);
    return sub_4040c0(/* unknown arguments */);
}

/* 0x40a180 [partial] */
// assumes: i386_cdecl 24 (callee ret 16, caller cleanup 8) at 24 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40a180(uint32_t stack_4) {
    extern uint32_t g_41a11c, g_41a124, g_41a120, g_41dbfc, g_42608c, g_41fce0, g_438ff0, g_438ff4, g_438ffc, g_43900c, g_423f58, g_42d68c, g_43501c, g_42d684, g_432d48, g_42d688, g_439010, g_439038, g_426078, g_41a0e4, g_41a0e8, g_41a0ec, g_42609c, g_439050;
    uint32_t v7, v16, v23, v27, v30, v31, v34, v42, v43;
    flags_t v6, v15;
    int32_t v32;
    sub_410095(/*?*/ esp - 0x848, /*?*/ g_41a11c, /*?*/ *(uint32_t*)(esp + 4), /*?*/ edi, /*?*/ esi, /*?*/ ebp, /*?*/ ebx);
    *(uint32_t*)(esp - 0x874) = 0x41a270;
    *(uint32_t*)(esp - 0x878) = esp - 0x848;
    sub_410068(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410068's returns are not understood (depth-unknown) */
    if (unknown_eax_40a1aa == 0) return 0xffffffff;
    uint32_t v1 = g_41a124;
    *(uint32_t*)(unknown_esp_40a1aa + 0x10) = unknown_eax_40a1aa;
    *(uint32_t*)(unknown_esp_40a1aa + 0xc) = 1;
    *(uint32_t*)(unknown_esp_40a1aa + 8) = v1;
    *(uint32_t*)(unknown_esp_40a1aa + 4) = unknown_esp_40a1aa + 0x44;
    sub_40fb5a(/* unknown arguments */);
    uint32_t v2 = g_41a120;
    *(uint8_t*)(unknown_esp_40a1aa + 0x14 + g_41a124 + 0x30) = 0;
    uint32_t v3 = unknown_esp_40a1aa + 0x44;
    while (true) {
        uint8_t v4 = *(uint8_t*)v3;
        uint8_t v5 = *(uint8_t*)v2;
        if (v4 != v5) {
            v6 = __flags_x86_subtract_subtract8(v4, v5);
            v7 = 0 - (uint32_t)__x86_cond_b(v6) + 1 - (uint32_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract32(v3, v3, v6));
            break;
        }
        if (v4 == 0) {
            v7 = 0;
            break;
        }
        uint8_t v8 = *(uint8_t*)(v3 + 1);
        uint8_t v9 = *(uint8_t*)(v2 + 1);
        if (v8 != v9) {
            v6 = __flags_x86_subtract_subtract8(v8, v9);
            v7 = 0 - (uint32_t)__x86_cond_b(v6) + 1 - (uint32_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract32(v3, v3, v6));
            break;
        }
        v3 = v3 + 2;
        v2 = v2 + 2;
        if (v8 == 0) {
            v7 = 0;
            break;
        }
    }
    *(uint32_t*)(unknown_esp_40a1aa + 0x10) = unknown_eax_40a1aa;
    if (v7 != 0) {
        sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
        return 0xfffffffe;
    }
    *(uint32_t*)(unknown_esp_40a1aa + 0xc) = unknown_esp_40a1aa + 0x44;
    sub_401890(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401890's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a242 - 4) = unknown_ebp_40a242;
    uint32_t v10 = sub_418bba(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_40a242 + 4) = unknown_ebp_40a242;
    if (v10 != 7) {
        sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
        return 0xfffffffd;
    }
    *(uint32_t*)unknown_esp_40a242 = 1;
    uint32_t v11 = unknown_esp_40a242 + 0x38;
    *(uint32_t*)(unknown_esp_40a242 - 4) = 8;
    *(uint32_t*)(unknown_esp_40a242 - 8) = v11;
    sub_40fb5a(/* unknown arguments */);
    *(uint8_t*)(unknown_esp_40a242 + 0x40) = 0;
    uint32_t v12 = 0x41b5b4;
    while (true) {
        uint8_t v13 = *(uint8_t*)v11;
        uint8_t v14 = *(uint8_t*)v12;
        if (v13 != v14) {
            v15 = __flags_x86_subtract_subtract8(v13, v14);
            v16 = 0 - (uint32_t)__x86_cond_b(v15) + 1 - (uint32_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract32(v11, v11, v15));
            break;
        }
        if (v13 == 0) {
            v16 = 0;
            break;
        }
        uint8_t v17 = *(uint8_t*)(v11 + 1);
        uint8_t v18 = *(uint8_t*)(v12 + 1);
        if (v17 != v18) {
            v15 = __flags_x86_subtract_subtract8(v17, v18);
            v16 = 0 - (uint32_t)__x86_cond_b(v15) + 1 - (uint32_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract32(v11, v11, v15));
            break;
        }
        v11 = v11 + 2;
        v12 = v12 + 2;
        if (v17 == 0) {
            v16 = 0;
            break;
        }
    }
    *(uint32_t*)(unknown_esp_40a242 + 4) = unknown_ebp_40a242;
    if (v16 != unknown_edi_40a242) {
        sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
        return 0xfffffffc;
    }
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    if (unknown_eax_40a2d7 != g_41dbfc) {
        *(uint32_t*)unknown_esp_40a2d7 = 0x41b690;
        sub_405e70(/* unknown arguments */);
    }
    *(uint32_t*)unknown_esp_40a2d7 = unknown_ebp_40a2d7;
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a2f7 - 4) = unknown_eax_40a2f7;
    sub_402e70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402e70's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a2fd - 4) = unknown_ebp_40a2fd;
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a303 - 4) = unknown_ebp_40a303;
    g_42608c = unknown_eax_40a303;
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a30e - 4) = unknown_ebp_40a30e;
    g_41fce0 = unknown_eax_40a30e;
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a319 - 4) = unknown_ebp_40a319;
    g_438ff0 = unknown_eax_40a319;
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a324 - 4) = unknown_ebp_40a324;
    g_438ff4 = unknown_eax_40a324;
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    g_438ffc = unknown_eax_40a32f;
    uint32_t v19 = g_43900c;
    *(uint32_t*)(unknown_esp_40a32f - 4) = unknown_ebp_40a32f;
    uint32_t v20 = *(uint32_t*)(*(uint32_t*)v19 + 0x28);
    if (sub_418bba(/* unknown arguments */) != v20) {
        *(uint32_t*)(unknown_esp_40a32f + 0x18) = 0x41b654;
        sub_405e70(/* unknown arguments */);
    }
    uint32_t v21 = g_43900c;
    *(uint32_t*)(unknown_esp_40a32f + 0x18) = unknown_ebp_40a32f;
    *(uint32_t*)(unknown_esp_40a32f + 0x14) = 1;
    *(uint32_t*)(unknown_esp_40a32f + 0x10) = v20;
    *(uint32_t*)(unknown_esp_40a32f + 0xc) = *(uint32_t*)(v21 + 4) + 0x400;
    sub_40fb5a(/* unknown arguments */);
    uint32_t v22 = 0;
    do {
        v23 = g_423f58;
        uint32_t v24 = v22 + v23;
        if (*(uint32_t*)(v24 + 0x144) != unknown_edi_40a32f && (int32_t)*(uint32_t*)(v24 + 0x140) > (int32_t)unknown_edi_40a32f) {
            *(uint32_t*)(unknown_esp_40a32f + 0x18) = *(uint32_t*)(v24 + 0x144);
            sub_40fec1(/* unknown arguments */);
            *(uint32_t*)(v22 + g_423f58 + 0x140) = unknown_edi_40a32f;
            *(uint32_t*)(v22 + g_423f58 + 0x144) = unknown_edi_40a32f;
            v23 = g_423f58;
        }
        *(uint32_t*)(v22 + v23) = unknown_edi_40a32f;
        v22 = v22 + 0x1334;
    } while ((int32_t)v22 < 0x1680f0);
    sub_403410(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403410's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a3cc - 4) = unknown_ebp_40a3cc;
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    uint32_t v25 = unknown_esp_40a3d2 + 4;
    if ((int32_t)unknown_eax_40a3d2 > 0x12c) {
        *(uint32_t*)unknown_esp_40a3d2 = 0x41b638;
        sub_405e70(/* unknown arguments */);
    }
    uint32_t v26 = 0;
    do {
        v27 = g_423f58;
        uint32_t v28 = v26 + v27;
        if (((uint8_t)(*(uint32_t*)(v28 + 0x144) != 0) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)(v28 + 0x140) > 0)) != 0) {
            *(uint32_t*)unknown_esp_40a3d2 = *(uint32_t*)(v28 + 0x144);
            sub_40fec1(/* unknown arguments */);
            v27 = g_423f58;
        }
        *(uint32_t*)(v26 + v27 + 0x140) = 0;
        *(uint32_t*)(v26 + g_423f58 + 0x144) = 0;
        v26 = v26 + 0x1334;
    } while ((int32_t)v26 < 0x1680f0);
    uint32_t v29 = g_423f58;
    *(uint32_t*)unknown_esp_40a3d2 = unknown_ebp_40a3d2;
    *(uint32_t*)(unknown_esp_40a3d2 - 4) = unknown_eax_40a3d2;
    *(uint32_t*)(unknown_esp_40a3d2 - 8) = 0x1334;
    *(uint32_t*)(unknown_esp_40a3d2 - 0xc) = v29;
    sub_40fb5a(/* unknown arguments */);
    if ((int32_t)unknown_eax_40a3d2 > 0) {
        v30 = unknown_eax_40a3d2;
        v31 = 0;
        v32 = 0;
        do {
            uint32_t v33 = v31 + g_423f58;
            if ((int32_t)*(uint32_t*)(v33 + 0x140) <= v32) {
                *(uint32_t*)(v33 + 0x144) = v32;
                v34 = v30;
            } else {
                *(uint32_t*)(v25 - 4) = *(uint32_t*)(v33 + 0x140) + 5;
                sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
                uint32_t v35 = g_423f58;
                *(uint32_t*)(unknown_esp_40a47c - 4) = unknown_ebp_40a47c;
                *(uint32_t*)(unknown_esp_40a47c - 8) = 1;
                *(uint32_t*)(unknown_esi_40a47c + v35 + 0x144) = unknown_eax_40a47c;
                uint32_t v36 = unknown_esi_40a47c + g_423f58;
                uint32_t v37 = *(uint32_t*)(v36 + 0x144);
                *(uint32_t*)(unknown_esp_40a47c - 0xc) = *(uint32_t*)(v36 + 0x140);
                *(uint32_t*)(unknown_esp_40a47c - 0x10) = v37;
                sub_40fb5a(/* unknown arguments */);
                v25 = unknown_esp_40a47c + 4;
                v34 = unknown_ebx_40a47c;
                v31 = unknown_esi_40a47c;
                v32 = unknown_edi_40a47c;
            }
            v31 = v31 + 0x1334;
            v30 = v34 - 1;
        } while (v34 != 1);
    }
    *(uint32_t*)(v25 - 4) = unknown_ebp_40a3d2;
    *(uint32_t*)(v25 - 8) = 1;
    *(uint32_t*)(v25 - 0xc) = 0x1bc;
    *(uint32_t*)(v25 - 0x10) = 0x426090;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(v25 - 0x14) = unknown_ebp_40a3d2;
    *(uint32_t*)(v25 - 0x18) = 0x3c;
    *(uint32_t*)(v25 - 0x1c) = 0x110;
    *(uint32_t*)(v25 - 0x20) = 0x41ff68;
    sub_40fb5a(/* unknown arguments */);
    *(uint32_t*)(v25 + 0x14) = g_42d68c;
    *(uint32_t*)(v25 - 0x24) = unknown_ebp_40a3d2;
    *(uint32_t*)(v25 - 0x28) = 1;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    uint32_t v38 = g_43501c;
    *(uint32_t*)(unknown_esp_40a513 - 4) = 0xa814;
    *(uint32_t*)(unknown_esp_40a513 - 8) = 0x42b050;
    *(uint32_t*)(unknown_esp_40a513 + 0x40) = unknown_eax_40a513;
    *(uint32_t*)(unknown_esp_40a513 + 0x38) = unknown_edx_40a513;
    sub_40fb5a(/* unknown arguments */);
    if (g_43501c != v38) {
        *(uint32_t*)(unknown_esp_40a513 + 0x24) = 0x41b5fc;
        sub_405e70(/* unknown arguments */);
    }
    uint32_t v39 = *(uint32_t*)(unknown_esp_40a513 + 0x40);
    g_42d68c = *(uint32_t*)(unknown_esp_40a513 + 0x3c);
    g_42d684 = unknown_ebx_40a513;
    g_432d48 = v39;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (unknown_edx_40a579 != g_42d688) {
        *(uint32_t*)(unknown_esp_40a579 - 4) = 0x41b5c0;
        sub_405e70(/* unknown arguments */);
    }
    uint32_t v40 = g_42d688;
    uint32_t v41 = g_42d68c;
    *(uint32_t*)(unknown_esp_40a579 - 4) = unknown_ebp_40a579;
    *(uint32_t*)(unknown_esp_40a579 - 8) = v40;
    *(uint32_t*)(unknown_esp_40a579 - 0xc) = 0x140;
    *(uint32_t*)(unknown_esp_40a579 - 0x10) = v41;
    sub_40fb5a(/* unknown arguments */);
    if (g_439010 != 0) {
        *(uint32_t*)(unknown_esp_40a579 - 4) = g_439010;
        SeeR_ordinal_202(/* unknown arguments */);
        g_439010 = 0;
    }
    *(uint32_t*)(unknown_esp_40a579 - 4) = unknown_ebp_40a579;
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a5c8 - 4) = unknown_ebp_40a5c8;
    *(uint32_t*)(unknown_esp_40a5c8 - 8) = 0x100;
    *(uint32_t*)(unknown_esp_40a5c8 - 0xc) = 4;
    *(uint32_t*)(unknown_esp_40a5c8 - 0x10) = 0x41d6b4;
    g_439038 = unknown_eax_40a5c8;
    sub_40fb5a(/* unknown arguments */);
    if ((int32_t)g_43501c > 0) {
        v42 = 0;
        v43 = 0;
        do {
            uint32_t v44 = g_426078;
            *(uint32_t*)unknown_esp_40a5c8 = unknown_ebp_40a5c8;
            *(uint32_t*)(unknown_esp_40a5c8 - 4) = 0xf;
            *(uint32_t*)(unknown_esp_40a5c8 - 8) = 4;
            *(uint32_t*)(unknown_esp_40a5c8 - 0xc) = v43 + v44 + 0x41c;
            sub_40fb5a(/* unknown arguments */);
            v42 = v42 + 1;
            v43 = v43 + 0x484;
        } while ((int32_t)v42 < (int32_t)g_43501c);
    }
    *(uint32_t*)unknown_esp_40a5c8 = unknown_ebp_40a5c8;
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a620 - 4) = unknown_ebp_40a620;
    g_41a0e4 = unknown_eax_40a620;
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a62b - 4) = unknown_ebp_40a62b;
    g_41a0e8 = unknown_eax_40a62b;
    sub_418bba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418bba's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a636 - 4) = unknown_ebp_40a636;
    g_41a0ec = unknown_eax_40a636;
    sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40a641 - 4) = g_42608c;
    sub_404160(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404160's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a653 - 4) = unknown_esi_40a653;
    sub_4040c0(/* unknown arguments */);
    uint32_t v45 = g_439038;
    uint32_t v46 = g_42609c;
    *(uint32_t*)(unknown_esp_40a653 - 8) = 0;
    *(uint32_t*)(unknown_esp_40a653 - 0xc) = v45;
    sub_403500(/* unknown arguments */);
    g_42609c = v46;
    g_439050 = 3;
    return 0;
}

/* 0x40a6a0 [partial] */
// assumes: i386_cdecl 13 (callee ret, depth unproven 1, callee ret 6, caller cleanup 6) at 13 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40a6a0() {
    extern uint8_t g_4275d8;
    extern uint16_t g_433588, g_42d5f8, g_42d5fa;
    extern uint32_t g_4275d4, g_41a0d4, g_41a0d0, g_423f74, g_41dbfc, g_426080, g_42a418, g_42a41c, g_41fbec, g_42a420, g_4191cc, g_4399a8, g_435868, g_42d5f4, g_426170;
    extern int32_t g_4399ac;
    uint32_t v5, v6, v7, v8, v9, v16, v21, v39, v40, v41, v42, v43, v48, v60, v62, v64, v68;
    flags_t v18;
    int32_t v61;
    sub_402eb0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402eb0's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_40a6aa;
    while (true) {
    L_40a6af:
        uint32_t v2 = v1 + 0x14;
        int32_t v3 = (int16_t)g_433588;
        *(uint32_t*)v2 = 0;
        uint32_t v4 = v1 + 0x10;
        *(uint32_t*)v4 = 0;
        if (v3 <= 0) {
            *(uint32_t*)(v1 - 4) = 0x1c;
            sub_40e0f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e0f0's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40ac83 - 4) = 0x18;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            sub_40e0f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e0f0's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40acf2 - 4) = unknown_esp_40acf2 + 0x48;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            sub_406f40(/* unknown arguments */);
            sub_402ee0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402ee0's returns are not understood (depth-unknown) */
            return 0xffffffff;
        }
        v5 = v1 + 0x80;
        v6 = g_4275d4 + 0x44;
        v7 = 0;
        v8 = 0x4335a8;
        v9 = 0;
        do {
            if ((int16_t)*(uint16_t*)v6 > 0 && *(uint8_t*)(v8 - 0x1c) != 0) {
                uint32_t v10 = *(uint32_t*)v8;
                *(uint32_t*)(v5 - 4) = v9;
                *(uint32_t*)v5 = v10;
                uint32_t v11 = v10 * 4;
                if ((int32_t)*(uint32_t*)(v11 + 0x41dc04) > (int32_t)v7) v7 = *(uint32_t*)(v11 + 0x41dc04);
                if ((int32_t)*(uint32_t*)(v11 + 0x423f98) > (int32_t)*(uint32_t*)v4) *(uint32_t*)v4 = *(uint32_t*)(v11 + 0x423f98);
                v5 = v5 + 8;
                *(uint32_t*)v2 = *(uint32_t*)v2 + 1;
            }
            v9 = v9 + 1;
            v6 = v6 + 2;
            v8 = v8 + 0x44;
        } while ((int32_t)v9 < (int32_t)(uint32_t)(int16_t)g_433588);
        if ((int32_t)*(uint32_t*)v2 < 1) {
            *(uint32_t*)(v1 - 4) = 0x1c;
            sub_40e0f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e0f0's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40ac83 - 4) = 0x18;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            sub_40e0f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e0f0's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40acf2 - 4) = unknown_esp_40acf2 + 0x48;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            sub_406f40(/* unknown arguments */);
            sub_402ee0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402ee0's returns are not understood (depth-unknown) */
            return 0xffffffff;
        }
        uint32_t v12 = g_41a0d4;
        uint32_t v13 = *(uint32_t*)v4 + v12 * 4;
        uint32_t v14 = g_41a0d0;
        uint32_t v15 = v7 + v14 * 4;
        *(uint32_t*)(v1 + 0x2c) = v15;
        *(uint32_t*)v4 = v13;
        v16 = (uint32_t)((int32_t)(*(uint32_t*)v2 + ((uint32_t)((int32_t)*(uint32_t*)v2 >> 31) & 3)) >> 2) * v13 + ((v12 << 4) + v12) * 2;
        uint32_t v17 = *(uint32_t*)v2;
        if ((int32_t)(v17 & 0x80000003) >= 0) {
            v18 = __flags_x86_logic_and32(v17, 0x80000003);
        } else {
            uint32_t v19 = (v17 & 0x80000003) - 1;
            v18 = __flags_x86_increment_add32(v19 | 0xfffffffc, 1, __flags_x86_logic_or32(v19, 0xfffffffc));
        }
        if (!__x86_cond_e(v18)) v16 = v16 + v13;
        uint32_t v20 = v14 * 8 - v14;
        v21 = (v15 + v14) << 2;
        uint32_t v22 = v20 + v20 * 2;
        uint32_t v23 = v22 + v22 * 4;
        if ((int32_t)v21 < (int32_t)v23) v21 = v23;
        uint32_t v24 = v12 + v12 * 2;
        uint32_t v25 = (uint32_t)((int32_t)(g_423f74 - (uint32_t)((int32_t)g_423f74 >> 31)) >> 1) - (uint32_t)((int32_t)(v21 - (uint32_t)((int32_t)v21 >> 31)) >> 1);
        uint32_t v26 = v1 + 0x28;
        *(uint32_t*)v26 = (uint32_t)((int32_t)(g_41dbfc - (uint32_t)((int32_t)g_41dbfc >> 31)) >> 1);
        uint32_t v27 = *(uint32_t*)v26 - (uint32_t)((int32_t)(v16 - (uint32_t)((int32_t)v16 >> 31)) >> 1);
        uint32_t v28 = v1 + 0x30;
        *(uint32_t*)v28 = v27;
        uint32_t v29 = v25 + v21;
        uint32_t v30 = v27 - ((v24 + v24 * 4) << 1) + v16;
        uint32_t v31 = v16 + v27;
        *(uint32_t*)(v1 - 4) = v31;
        *(uint32_t*)(v1 - 8) = v29;
        *(uint32_t*)(v1 - 0xc) = v27;
        *(uint32_t*)(v1 - 0x10) = v25;
        *(uint32_t*)v26 = v30;
        *(uint32_t*)(v1 + 0x38) = v31;
        *(uint32_t*)(v1 + 0x34) = v29;
        sub_4016f0(/* unknown arguments */);
        uint32_t v32 = *(uint32_t*)v28;
        g_4275d8 = 0;
        uint32_t v33 = g_41a0d4;
        *(uint32_t*)(v1 - 0x14) = 0;
        uint32_t v34 = g_41a0d0 + g_41a0d0;
        uint32_t v35 = v1 + 0x18;
        *(uint32_t*)v35 = v32 + v33 * 2;
        uint32_t v36 = v1 + 0x24;
        *(uint32_t*)v36 = v34 + v25;
        uint32_t v37 = *(uint32_t*)(g_426080 + 0x1c);
        *(uint32_t*)(v1 - 0x18) = v30 - 1;
        *(uint32_t*)(v1 - 0x1c) = v25 - v34 + v21;
        *(uint32_t*)(v1 - 0x20) = *(uint32_t*)v35;
        uint32_t v38 = g_426080;
        *(uint32_t*)(v1 - 0x24) = *(uint32_t*)v36;
        *(uint32_t*)(v1 - 0x28) = v38;
        ((uint32_t (*)())*(uint32_t*)(v37 + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        v39 = unknown_esp_40a84b + 0x28;
        if ((int32_t)*(uint32_t*)(unknown_esp_40a84b + 0x3c) <= 0) {
            v40 = unknown_ebp_40a84b;
        } else {
            v41 = unknown_esp_40a84b + 0xa8;
            *(uint32_t*)(unknown_esp_40a84b + 0x44) = (uint32_t)((int32_t)(unknown_ebx_40a84b - (uint32_t)((int32_t)unknown_ebx_40a84b >> 31)) >> 1);
            *(uint32_t*)(unknown_esp_40a84b + 0x64) = (uint32_t)((int32_t)(*(uint32_t*)(unknown_esp_40a84b + 0x54) - (uint32_t)((int32_t)*(uint32_t*)(unknown_esp_40a84b + 0x54) >> 31)) >> 1);
            v42 = unknown_ebx_40a84b;
            v43 = 0;
            do {
                uint32_t v44 = *(uint32_t*)v41;
                *(uint32_t*)(v39 - 4) = 1;
                uint32_t v45 = *(uint32_t*)(v44 * 4 + 0x428434);
                *(uint32_t*)(v39 - 8) = v45;
                uint32_t v46 = *(uint32_t*)(v45 + 4);
                uint32_t v47 = v39 + 0x20;
                *(uint32_t*)v47 = (uint32_t)((int32_t)(((uint32_t)((int32_t)v43 >> 31) & 3) + v43) >> 2) * v42;
                v48 = v43 & 0x80000003;
                uint32_t v49 = *(uint32_t*)v47 - (uint32_t)((int32_t)(v46 - (uint32_t)((int32_t)v46 >> 31)) >> 1) + *(uint32_t*)(v39 + 0x1c) + *(uint32_t*)(v39 + 0x18) + 1;
                *(uint32_t*)(v39 - 0xc) = v49;
                if ((int32_t)v48 < 0) v48 = ((v48 - 1) | 0xfffffffc) + 1;
                uint32_t v50 = *(uint32_t*)(v39 + 0x24);
                uint32_t v51 = v48 * *(uint32_t*)(v39 + 0x2c) - (uint32_t)((int32_t)(*(uint32_t*)v45 - (uint32_t)((int32_t)*(uint32_t*)v45 >> 31)) >> 1) + *(uint32_t*)(v39 + 0x3c) + v50;
                *(uint32_t*)(v39 - 0x10) = v51 + 1;
                sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
                v42 = *(uint32_t*)(unknown_esp_40a8e6 + 0x20);
                v39 = unknown_esp_40a8e6 + 0x10;
                v43 = unknown_esi_40a8e6 + 1;
                v41 = unknown_ebp_40a8e6 + 8;
            } while ((int32_t)v43 < (int32_t)*(uint32_t*)(unknown_esp_40a8e6 + 0x24));
            v40 = *(uint32_t*)(unknown_esp_40a8e6 + 0x38);
        }
        uint32_t v52 = g_41a0d4;
        uint32_t v53 = g_42a418;
        *(uint32_t*)(v39 - 4) = 0;
        *(uint32_t*)(v39 - 8) = v53;
        *(uint32_t*)(v39 - 0xc) = v40 + v52 * 2;
        *(uint32_t*)(v39 - 0x10) = unknown_edi_40a84b + 2;
        sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
        uint32_t v54 = g_42a41c;
        uint32_t v55 = g_41a0d4;
        *(uint32_t*)(unknown_esp_40a919 - 4) = 0;
        *(uint32_t*)(unknown_esp_40a919 - 8) = v54;
        uint32_t v56 = g_41fbec;
        *(uint32_t*)(unknown_esp_40a919 - 0xc) = unknown_ebp_40a919 + v55 * 2;
        *(uint32_t*)(unknown_esp_40a919 - 0x10) = v56 + unknown_edi_40a919 + 3;
        sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
        uint32_t v57 = g_42a420;
        uint32_t v58 = g_41a0d4;
        *(uint32_t*)(unknown_esp_40a93b - 4) = 0;
        *(uint32_t*)(unknown_esp_40a93b - 8) = v57;
        uint32_t v59 = g_41fbec;
        *(uint32_t*)(unknown_esp_40a93b - 0xc) = unknown_ebp_40a93b + v58 * 2;
        *(uint32_t*)(unknown_esp_40a93b - 0x10) = unknown_edi_40a93b + v59 * 2 + 4;
        sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40a95e - 4) = 1;
        sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40a965 - 4) = 6;
        sub_4040c0(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_40a965 + 0x44) = *(uint32_t*)(unknown_esp_40a965 + 0x54) = 0xffffffff;
        *(uint32_t*)(unknown_esp_40a965 + 0x50) = 6;
        while (true) {
            all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            if (unknown_eax_40a98d != 0) {
                v60 = unknown_esi_40a98d;
                break;
            }
            *(uint32_t*)(unknown_esp_40a98d - 4) = unknown_eax_40a98d;
            sub_40e980(/* unknown arguments */);
            sub_406430();
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            v61 = unknown_eax_40a9c8 + unknown_esi_40a9c8 * 4;
            if ((int32_t)unknown_ecx_40a9c8 <= (int32_t)*(uint32_t*)(unknown_esp_40a9c8 + 0x18)) v61 = 0xffffffff;
            sub_40ebf0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ebf0 reads esi at entry, outside the 32-bit conventions */
            if (unknown_eax_40a9f1 != 0) {
                if (unknown_esi_40a9f1 == *(uint32_t*)(unknown_esp_40a9f1 + 0x20)) {
                    v62 = unknown_esp_40a9f1;
                } else {
                    *(uint32_t*)(unknown_esp_40a9f1 - 4) = 2;
                    sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
                    uint32_t v63 = *(uint32_t*)(unknown_esp_40ab6c + 0x24);
                    v62 = unknown_esp_40ab6c + 4;
                    v64 = v63 & 0x80000003;
                    if ((int32_t)v64 < 0) v64 = ((v64 - 1) | 0xfffffffc) + 1;
                    uint32_t v65 = v64 * unknown_ebp_40ab6c + *(uint32_t*)(unknown_esp_40ab6c + 0x28) + 1;
                    uint32_t v66 = (uint32_t)((int32_t)(v63 + ((uint32_t)((int32_t)v63 >> 31) & 3)) >> 2) * unknown_ebx_40ab6c + *(uint32_t*)(unknown_esp_40ab6c + 0x1c) + 1;
                    if ((int32_t)*(uint32_t*)(unknown_esp_40ab6c + 0x24) >= 0) {
                        *(uint32_t*)unknown_esp_40ab6c = 0;
                        *(uint32_t*)(unknown_esp_40ab6c - 4) = v66 + unknown_ebx_40ab6c - 1;
                        *(uint32_t*)(unknown_esp_40ab6c - 8) = v65 + unknown_ebp_40ab6c - 1;
                        *(uint32_t*)(unknown_esp_40ab6c - 0xc) = v66;
                        uint32_t v67 = g_426080;
                        *(uint32_t*)(unknown_esp_40ab6c - 0x10) = v65;
                        *(uint32_t*)(unknown_esp_40ab6c - 0x14) = v67;
                        g_4275d8 = 0;
                        all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        v62 = unknown_esp_40abc9 + 0x18;
                    }
                    if ((int32_t)unknown_esi_40ab6c >= 0) {
                        g_4275d8 = 0xe;
                        v68 = unknown_esi_40ab6c & 0x80000003;
                        if ((int32_t)v68 < 0) v68 = ((v68 - 1) | 0xfffffffc) + 1;
                        *(uint32_t*)(v62 - 4) = 0xe;
                        uint32_t v69 = v68 * unknown_ebp_40ab6c + *(uint32_t*)(v62 + 0x24) + 1;
                        uint32_t v70 = (uint32_t)((int32_t)(unknown_esi_40ab6c + ((uint32_t)((int32_t)unknown_esi_40ab6c >> 31) & 3)) >> 2) * unknown_ebx_40ab6c + *(uint32_t*)(v62 + 0x18) + 1;
                        *(uint32_t*)(v62 - 8) = v70 + unknown_ebx_40ab6c - 1;
                        *(uint32_t*)(v62 - 0xc) = v69 + unknown_ebp_40ab6c - 1;
                        *(uint32_t*)(v62 - 0x10) = v70;
                        uint32_t v71 = g_426080;
                        *(uint32_t*)(v62 - 0x14) = v69;
                        *(uint32_t*)(v62 - 0x18) = v71;
                        all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        v62 = unknown_esp_40ac21 + 0x18;
                    }
                    *(uint32_t*)(v62 - 4) = 1;
                    sub_40e980(/* unknown arguments */);
                }
                *(uint32_t*)(v62 + 0x20) = unknown_esi_40a9f1;
            } else {
                uint32_t v72 = (int32_t)g_4399a8 > (int32_t)*(uint32_t*)(unknown_esp_40a9f1 + 0x34);
                uint32_t v73 = g_4399ac > (int32_t)*(uint32_t*)(unknown_esp_40a9f1 + 0x38);
                bool v74 = (((unknown_eax_40a9f1 & 0xffffff00) | (g_4399ac < (int32_t)*(uint32_t*)(unknown_esp_40a9f1 + 0x30))) | (uint32_t)(uint8_t)((int32_t)g_4399a8 < (int32_t)unknown_edi_40a9f1) | v72 | v73) != 0;
                if (!v74) {
                    if (g_4399ac >= (int32_t)*(uint32_t*)(unknown_esp_40a9f1 + 0x28)) {
                        if ((int32_t)(g_4399a8 - unknown_edi_40a9f1 - 2) >= 0) {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            if ((int32_t)unknown_eax_40aafe < 3) {
                                if (unknown_eax_40aafe != 0) {
                                    if (unknown_eax_40aafe != 1) {
                                        v60 = g_4191cc;
                                        break;
                                    }
                                    *(uint32_t*)(unknown_esp_40aafe + 0x10) = 0xffffffff;
                                    *(uint32_t*)(unknown_esp_40aafe - 4) = *(uint32_t*)(unknown_esp_40aafe + 0x1c) = 6;
                                    sub_4040c0(/* unknown arguments */);
                                    *(uint32_t*)(unknown_esp_40aafe + 0x20) = unknown_esi_40aafe;
                                } else {
                                    *(uint32_t*)(unknown_esp_40aafe + 0x10) = 0xffffffff;
                                    *(uint32_t*)(unknown_esp_40aafe - 4) = *(uint32_t*)(unknown_esp_40aafe + 0x1c) = 1;
                                    sub_4040c0(/* unknown arguments */);
                                    *(uint32_t*)(unknown_esp_40aafe + 0x20) = unknown_esi_40aafe;
                                }
                            }
                        }
                    } else if ((int32_t)unknown_esi_40a9f1 >= 0) {
                        uint32_t v75 = *(uint32_t*)(unknown_esp_40a9f1 + 0x1c);
                        uint32_t v76 = unknown_esp_40a9f1 + unknown_esi_40a9f1 * 8 + 0x7c;
                        uint32_t v77 = *(uint32_t*)v76;
                        g_435868 = v77;
                        if (v75 != 1) {
                            if (v75 == 4) {
                                uint32_t v78 = *(uint32_t*)v76;
                                uint32_t v79 = *(uint32_t*)(unknown_esp_40a9f1 + 0x10);
                                *(uint32_t*)(unknown_esp_40a9f1 - 4) = 1;
                                g_426170 = v79;
                                *(uint32_t*)(unknown_esp_40a9f1 - 8) = v79;
                                *(uint32_t*)(unknown_esp_40a9f1 - 0xc) = 3;
                                *(uint32_t*)(unknown_esp_40a9f1 - 0x10) = (v78 + (v78 + v78 * 8) * 4) * 4 + 0x42f378;
                                sub_4043d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4043d0's returns are not understood (depth-unknown) */
                                *(uint32_t*)(unknown_esp_40ac5d - 4) = 2;
                                sub_40e980(/* unknown arguments */);
                                v1 = unknown_esp_40ac5d + 0x10;
                                goto L_40a6af;
                            }
                            *(uint32_t*)(unknown_esp_40a9f1 + 0x10) = v77;
                            *(uint32_t*)(unknown_esp_40a9f1 - 4) = 4;
                            uint32_t v80 = ((v77 << 4) + v77) * 4 + 0x4335a8;
                            g_42d5f4 = *(uint32_t*)v80;
                            uint32_t v81 = *(uint32_t*)(*(uint32_t*)v80 * 4 + 0x41dc04);
                            g_42d5f8 = (uint32_t)((int32_t)(v81 - (uint32_t)((int32_t)v81 >> 31)) >> 1);
                            uint32_t v82 = *(uint32_t*)(*(uint32_t*)v80 * 4 + 0x423f98);
                            g_42d5fa = (uint32_t)((int32_t)(v82 - (uint32_t)((int32_t)v82 >> 31)) >> 1);
                            sub_4040c0(/* unknown arguments */);
                            *(uint32_t*)(unknown_esp_40a9f1 + 0x1c) = 4;
                        } else {
                            *(uint32_t*)(unknown_esp_40a9f1 - 4) = v75;
                            *(uint32_t*)(unknown_esp_40a9f1 - 8) = 0xffffffff;
                            *(uint32_t*)(unknown_esp_40a9f1 - 0xc) = 0;
                            *(uint32_t*)(unknown_esp_40a9f1 - 0x10) = (v77 + (v77 + v77 * 8) * 4) * 4 + 0x42f378;
                            sub_4043d0(/* unknown arguments */);
                        }
                    }
                }
            }
        }
        break;
    }
    ((uint32_t (*)())v60)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if (unknown_eax_40ad21 != 0) {
        do {
            sub_4026d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4026d0's returns are not understood (depth-unknown) */
            ((uint32_t (*)())unknown_esi_40ad27)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        } while (unknown_eax_40ad2c != 0);
    }
    sub_404110();
    *(uint32_t*)(unknown_esp_40ad21 - 4) = 2;
    sub_40e980(/* unknown arguments */);
    sub_402ee0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402ee0's returns are not understood (depth-unknown) */
    return *(uint32_t*)(unknown_esp_40ad41 + 0x10);
}

/* 0x40ad60 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of esi not shown
uint32_t sub_40ad60() {
    extern uint32_t g_4275d4;
    sub_40a6a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40a6a0's returns are not understood (depth-unknown) */
    if ((int32_t)unknown_eax_40ad61 < 0) return 0xffffffff;
    uint32_t v1 = g_4275d4;
    *(uint32_t*)(unknown_esp_40ad61 - 4) = 4;
    *(uint32_t*)(v1 + 0x34) = unknown_eax_40ad61;
    sub_404160(/* unknown arguments */);
    return;
}

/* 0x40b200 [partial] */
// assumes: i386_cdecl 6 (caller cleanup 4, callee ret 2) at 6 calls with inferred arguments; saves of esi not shown
uint32_t sub_40b200() {
    extern uint8_t g_43903c;
    extern uint32_t g_439094, g_439088, g_4275d4, g_43587c, g_438fec, g_41a0e4, g_43907c, g_439040, g_438ffc;
    extern int32_t g_439050;
    uint32_t v4;
    g_439094 = 1;
    g_439088 = 0;
    *(uint32_t*)(esp - 8) = 0;
    *(uint32_t*)(esp - 0xc) = 0xfffffc18;
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp - 0x14) = 1;
    sub_403f00(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403f00's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b21d - 4) = 6;
    *(uint32_t*)(unknown_esp_40b21d - 8) = unknown_esi_40b21d;
    *(uint32_t*)(unknown_esp_40b21d - 0xc) = *(uint32_t*)(unknown_esp_40b21d - 0x10) = 2;
    sub_403f00(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403f00's returns are not understood (depth-unknown) */
    if (((uint8_t)(g_439050 > (int32_t)unknown_esi_40b229) & (uint32_t)(uint8_t)(g_439050 != 3)) != 0) {
        *(uint32_t*)(unknown_esp_40b229 + 0x1c) = 5;
        *(uint32_t*)(unknown_esp_40b229 + 0x18) = unknown_esi_40b229;
        *(uint32_t*)(unknown_esp_40b229 + 0x14) = *(uint32_t*)(unknown_esp_40b229 + 0x10) = 2;
        sub_403f00(/* unknown arguments */);
    }
    uint32_t v1 = g_4275d4;
    *(uint32_t*)(unknown_esp_40b229 + 0x1c) = unknown_ebx_40b229;
    uint32_t v2 = g_43587c;
    uint32_t v3 = *(uint32_t*)(v1 + 0x14);
    *(uint32_t*)(unknown_esp_40b229 + 0x18) = *(uint32_t*)(v1 + 0x18);
    *(uint32_t*)(unknown_esp_40b229 + 0x14) = v3;
    *(uint32_t*)(unknown_esp_40b229 + 0x10) = v2;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(v2 + 0x1c) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40b26f - 4) = unknown_esi_40b26f;
    *(uint32_t*)(unknown_esp_40b26f - 8) = unknown_eax_40b26f;
    *(uint32_t*)(unknown_esp_40b26f - 0xc) = 1;
    *(uint32_t*)(unknown_esp_40b26f - 0x10) = 2;
    sub_403f00(/* unknown arguments */);
    sub_404440(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404440 reads ebx at entry, outside the 32-bit conventions */
    g_439094 = 2;
    if ((g_43903c & 8) == 0 && g_438fec == unknown_esi_40b280) sub_404860(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404860's returns are not understood (depth-unknown) */
    g_41a0e4 = 0xffffffff;
    g_439094 = 3;
    sub_405600(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405600's returns are not understood (depth-unknown) */
    if (g_43907c != unknown_esi_40b2ba) {
        *(uint32_t*)(unknown_esp_40b2ba - 4) = 0x40b2cc;
        sub_4026c0();
        g_43907c = unknown_esi_40b2ba;
    }
    g_439094 = 4;
    sub_405be0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405be0's returns are not understood (depth-unknown) */
    g_439094 = 5;
    sub_405c80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405c80's returns are not understood (depth-unknown) */
    g_439094 = 6;
    if (g_439050 <= (int32_t)unknown_esi_40b2f4) {
        v4 = unknown_esp_40b2f4;
    } else {
        *(uint32_t*)(unknown_esp_40b2f4 - 4) = *(uint32_t*)(unknown_esp_40b2f4 - 8) = *(uint32_t*)(unknown_esp_40b2f4 - 0xc) = unknown_esi_40b2f4;
        *(uint32_t*)(unknown_esp_40b2f4 - 0x10) = 3;
        sub_403f00(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403f00's returns are not understood (depth-unknown) */
        v4 = unknown_esp_40b311 + 0x10;
        if (g_439050 == 2) {
            *(uint32_t*)(unknown_esp_40b311 + 0xc) = 4;
            *(uint32_t*)(unknown_esp_40b311 + 8) = unknown_esi_40b311;
            *(uint32_t*)(unknown_esp_40b311 + 4) = *(uint32_t*)unknown_esp_40b311 = 2;
            sub_403f00(/* unknown arguments */);
        }
    }
    uint32_t v5 = g_439040;
    *(uint32_t*)(v4 - 4) = 0x42a508;
    *(uint32_t*)(v4 - 8) = v5;
    g_439050 = unknown_esi_40b2f4;
    sub_404070(/* unknown arguments */);
    g_439040 = unknown_esi_40b2f4;
    g_439094 = 7;
    sub_406430();
    g_438ffc = g_438ffc + 1;
    uint32_t v6 = g_439088;
    while (v6 == unknown_esi_40b2f4) {
        v6 = g_439088;
    }
    return v6;
}

/* 0x40b410 [partial] */
// assumes: i386_cdecl 3 (callee ret 1, caller cleanup 2) at 3 calls with inferred arguments; saves of ebx not shown
uint32_t sub_40b410() {
    extern uint32_t g_439030, g_439024, g_435864, g_426098, g_439020, g_43902c, g_439028;
    uint32_t v2, v3;
    sub_40b200(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40b200's returns are not understood (depth-unknown) */
    uint32_t v1 = g_439030;
    if (v1 == 0) return 0;
    if (v1 == 2) {
        if ((int16_t)*(uint16_t*)(g_439024) >= 1) return 0;
        g_439030 = 0;
        v2 = 0;
        v3 = unknown_esp_40b411;
    } else if (v1 == 3) {
        if (*(uint8_t*)(g_439024) != 0) return 0;
        g_439030 = 0;
        v2 = 0;
        v3 = unknown_esp_40b411;
    } else if (v1 == 5) {
        if ((int16_t)*(uint16_t*)(g_439024) >= 0) return 0;
        g_439030 = 0;
        v2 = 0;
        v3 = unknown_esp_40b411;
    } else if (v1 != 4) {
        *(uint32_t*)(unknown_esp_40b411 - 4) = 0x41bb3c;
        sub_405e70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405e70's returns are not understood (depth-unknown) */
        v3 = unknown_esp_40b496 + 4;
        if (g_439030 != unknown_ebx_40b496) return 0;
        v2 = unknown_ebx_40b496;
    } else {
        if (g_435864 != 0) return 0;
        g_439030 = 0;
        v2 = 0;
        v3 = unknown_esp_40b411;
    }
    sub_404110();
    g_426098 = g_426098 - 1;
    if (g_439020 != 1) {
        if (g_439020 != 3) {
            if (g_439020 == 2) {
                *(uint32_t*)(v3 - 4) = 0x41bb20;
                sub_405e70(/* unknown arguments */);
            }
            g_439020 = v2;
            return 0;
        }
        g_439020 = v2;
        return 0xffffffff;
    }
    uint32_t v4 = g_439028;
    *(uint32_t*)(v3 - 4) = g_43902c;
    *(uint32_t*)(v3 - 8) = v4;
    sub_403e90(/* unknown arguments */);
    g_439020 = v2;
    return 0;
}

/* 0x40b510 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
void sub_40b510(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_439020;
    *(uint32_t*)(esp - 4) = 0;
    sub_403bd0(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8));
    g_439020 = 3;
    sub_40b410(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40b410's returns are not understood (depth-unknown) */
    if (unknown_eax_40b52e == 0) {
        do {
            sub_40b410(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40b410's returns are not understood (depth-unknown) */
        } while (unknown_eax_40b537 == 0);
    }
}

/* 0x40c110 [partial] */
void sub_40c110(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x14) = 0x40b560;
    all3927_ordinal_2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x40c140 [partial] */
// assumes: saves of ebx, ebp, esi, edi not shown
void sub_40c140(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint8_t g_4275d8;
    extern uint32_t g_426080;
    *(uint32_t*)(esp - 0x14) = 7;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 0xc);
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    g_4275d8 = 7;
    *(uint32_t*)(esp - 0x20) = v1;
    *(uint32_t*)(esp - 0x24) = v2;
    *(uint32_t*)(esp - 0x28) = g_426080;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_426080 + 0x1c) + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = g_426080;
    *(uint32_t*)(unknown_esp_40c16a - 4) = 0;
    *(uint32_t*)(unknown_esp_40c16a - 8) = unknown_esi_40c16a;
    *(uint32_t*)(unknown_esp_40c16a - 0xc) = unknown_edi_40c16a;
    *(uint32_t*)(unknown_esp_40c16a - 0x10) = unknown_ebx_40c16a;
    *(uint32_t*)(unknown_esp_40c16a - 0x14) = unknown_ebp_40c16a;
    *(uint32_t*)(unknown_esp_40c16a - 0x18) = v3;
    g_4275d8 = 0;
    all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x40c190 [complete] */
uint32_t sub_40c190(uint32_t *stack_4, uint32_t *stack_8, uint32_t *stack_c, uint32_t *stack_10) {
    extern uint32_t g_41a0d0, g_41a0d4;
    uint32_t *v1 = stack_4;
    *v1 = *v1 * g_41a0d0;
    uint32_t *v2 = stack_c;
    *v2 = *v2 * g_41a0d0;
    uint32_t *v3 = stack_8;
    *v3 = *v3 * g_41a0d4;
    uint32_t *v4 = stack_10;
    *v4 = *v4 * g_41a0d4;
    return (uint32_t)v4;
}

/* 0x40c1d0 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi, edi not shown
void sub_40c1d0() {
    extern uint32_t g_439470, g_41c274;
    sub_40c190(esp + 4, esp + 8, esp + 0xc, esp + 0x10);
    uint32_t v1 = 0x439290;
    uint32_t v2 = 0;
    while (true) {
        if (*(uint32_t*)v1 == 0) {
            if ((int32_t)v2 < 0) sub_405e70(0x41c27c);
            break;
        }
        v1 = v1 + 0x10;
        v2 = v2 + 1;
        if ((int32_t)v1 >= 0x4392e0) {
            sub_405e70(0x41c27c);
            break;
        }
    }
    *(uint32_t*)(esp - 0x10) = 2;
    g_439470 = g_439470 + 1;
    sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
    uint32_t v3 = *(uint32_t*)(unknown_esp_40c22d + 0x20) + 4;
    uint32_t v4 = *(uint32_t*)(unknown_esp_40c22d + 0x18) - 2;
    uint32_t v5 = *(uint32_t*)(unknown_esp_40c22d + 0x1c) + 4;
    uint32_t v6 = *(uint32_t*)(unknown_esp_40c22d + 0x14) - 2;
    *(uint32_t*)(unknown_esp_40c22d + 0x20) = v3;
    *(uint32_t*)(unknown_esp_40c22d + 0x1c) = v5;
    *(uint32_t*)(unknown_esp_40c22d - 4) = v3 + v4;
    *(uint32_t*)(unknown_esp_40c22d - 8) = v5 + v6;
    *(uint32_t*)(unknown_esp_40c22d - 0xc) = v4;
    *(uint32_t*)(unknown_esp_40c22d - 0x10) = *(uint32_t*)(unknown_esp_40c22d + 0x14) = v6;
    *(uint32_t*)(unknown_esp_40c22d + 0x18) = v4;
    sub_401090(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401090's returns are not understood (depth-unknown) */
    uint32_t v7 = *(uint32_t*)(unknown_esp_40c26b + 0x28);
    uint32_t v8 = *(uint32_t*)(unknown_esp_40c26b + 0x30);
    *(uint32_t*)(unknown_esi_40c26b + 0x439290) = unknown_eax_40c26b;
    uint32_t v9 = *(uint32_t*)(unknown_esp_40c26b + 0x24);
    *(uint32_t*)(unknown_esi_40c26b + 0x439294) = v9;
    *(uint32_t*)(unknown_esp_40c26b - 4) = v7 + v8 - 1;
    uint32_t v10 = *(uint32_t*)(unknown_esp_40c26b + 0x2c);
    *(uint32_t*)(unknown_esi_40c26b + 0x439298) = v7;
    *(uint32_t*)(unknown_esp_40c26b - 8) = v9 + v10 - 1;
    *(uint32_t*)(unknown_esp_40c26b - 0xc) = v7 + 1;
    *(uint32_t*)(unknown_esp_40c26b - 0x10) = v9 + 1;
    sub_40c140(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c140's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40c2a0 - 4) = 1;
    sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esi_40c2a7 + 0x43929c) = g_41c274;
    g_41c274 = unknown_edi_40c2a7;
}

/* 0x40c2d0 [partial] */
// assumes: saves of esi not shown
uint32_t sub_40c2d0() {
    extern uint32_t g_41c274, g_439470;
    *(uint32_t*)(esp - 8) = 2;
    sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40c2d3 - 4) = 0;
    uint32_t v1 = *(uint32_t*)(unknown_esp_40c2d3 + 0xc) << 4;
    uint32_t v2 = *(uint32_t*)(v1 + 0x439290);
    uint32_t v3 = *(uint32_t*)(v1 + 0x439298);
    g_41c274 = *(uint32_t*)(v1 + 0x43929c);
    uint32_t v4 = *(uint32_t*)(v1 + 0x439294);
    *(uint32_t*)(unknown_esp_40c2d3 - 8) = v2;
    *(uint32_t*)(unknown_esp_40c2d3 - 0xc) = v3;
    *(uint32_t*)(unknown_esp_40c2d3 - 0x10) = v4;
    sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40c301 - 4) = *(uint32_t*)(unknown_esi_40c301 + 0x439290);
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40c30d - 4) = 1;
    sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
    uint32_t v5 = g_439470 - 1;
    *(uint32_t*)(unknown_esi_40c315 + 0x439290) = 0;
    g_439470 = v5;
    return v5;
}

/* 0x40c340 [partial] */
// assumes: saves of ebx, ebp, esi, edi not shown
uint32_t sub_40c340() {
    extern uint32_t g_4399a8, g_43946c, g_41c274, g_439478;
    extern int32_t g_4399ac;
    *(uint32_t*)(esp - 4) = ecx;
    int32_t v1 = g_4399a8;
    g_43946c = 0;
    *(uint32_t*)(esp - 4) = 0;
    uint32_t v2 = 0x4392e0;
    while (true) {
        uint32_t v3 = *(uint32_t*)v2;
        if (v3 != 0 && g_41c274 == *(uint32_t*)(v3 + 0x1c)) {
            uint32_t v4 = v1 < (int32_t)(*(uint32_t*)(v3 + 0xc) + *(uint32_t*)(v3 + 4));
            v1 = g_4399a8;
            uint32_t v5 = v1 > (int32_t)*(uint32_t*)(v3 + 4);
            uint32_t v6 = v4 & (g_4399ac < (int32_t)(*(uint32_t*)(v3 + 0x10) + *(uint32_t*)(v3 + 8))) & v5;
            if (((uint8_t)(g_4399ac > (int32_t)*(uint32_t*)(v3 + 8)) & v6) != 0) {
                g_439478 = *(uint32_t*)(esp - 4);
                ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(esp - 4) * 4 + 0x4392e0)) + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                return;
            }
        }
        v2 = v2 + 4;
        *(uint32_t*)(esp - 4) = *(uint32_t*)(esp - 4) + 1;
        if ((int32_t)v2 >= 0x439330) return 0;
    }
}

/* 0x40c3f0 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_40c3f0(uint32_t stack_4) {
    extern uint32_t g_41c274;
    uint32_t v1 = stack_4;
    uint32_t v2 = g_41c274;
    uint32_t v3 = 0;
    uint32_t v4 = 0x4392e0;
    while ((int32_t)v4 < 0x439330) {
        uint32_t v5 = *(uint32_t*)v4;
        if (v5 != 0 && *(uint32_t*)(v5 + 0x1c) == v2 && (*(uint32_t*)(v5 + 0x18) & v1) != 0) return v3;
        v4 = v4 + 4;
        v3 = v3 + 1;
    }
    return 0xffffffff;
}

/* 0x40c430 [partial] */
// assumes: i386_cdecl 9 (callee ret 6, caller cleanup 2, callee ret, depth unproven 1) at 9 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
uint32_t sub_40c430() {
    extern uint32_t g_41c274, g_43946c, g_439478;
    uint32_t v7;
    int32_t v5;
    *(uint32_t*)(esp - 0x10) = edi;
    sub_4013d0(0);
    uint32_t v1 = esp - 0x10;
    uint32_t v2 = 0x4392e0;
    while ((int32_t)v2 < 0x439330) {
        if (*(uint32_t*)v2 != 0) {
            *(uint32_t*)(v1 - 4) = 2;
            sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
            uint32_t v3 = *(uint32_t*)unknown_esi_40c44a;
            v1 = unknown_esp_40c44a + 4;
            if (g_41c274 == *(uint32_t*)(v3 + 0x1c) && *(uint8_t*)(v3 + 0x22) != 0) {
                *(uint8_t*)(v3 + 0x22) = 0;
                ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v3))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v1 = unknown_esp_40c46b;
            }
            *(uint32_t*)(v1 - 4) = 1;
            sub_40e980(/* unknown arguments */);
            v2 = unknown_esi_40c44a;
        }
        v2 = v2 + 4;
    }
    uint32_t v4 = *(uint32_t*)(v1 + 0x14);
    while (true) {
        *(uint32_t*)(v4 + 4) = 0xffffffff;
        *(uint32_t*)v4 = 0;
        g_43946c = 0;
        all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        if (unknown_eax_40c4a9 != 0) {
            all3927_ordinal_921(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            v5 = unknown_eax_40c4b3 & 0xff;
            if (v5 == 0) {
                all3927_ordinal_921(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                v5 = (unknown_eax_40c4bf & 0xff) + 0x12c;
            }
            if (v5 != 0xd) {
                if (v5 != 0x1b) {
                    *(uint32_t*)(unknown_esp_40c4b3 - 4) = 2;
                    int32_t v6 = sub_40c3f0(/* unknown arguments */);
                    if (((uint8_t)(v5 >= 0x174) & ((uint8_t)(v6 >= 0) & (uint32_t)(uint8_t)(v5 <= 0x17d))) == 0) {
                        *(uint32_t*)(unknown_esp_40c4b3 - 4) = 4;
                        if ((int32_t)sub_40c3f0(/* unknown arguments */) >= 0) {
                            *(uint32_t*)(unknown_esp_40c4b3 - 4) = 4;
                            v7 = *(uint32_t*)(*(uint32_t*)(sub_40c3f0(/* unknown arguments */) * 4 + 0x4392e0));
                            *(uint32_t*)(unknown_esp_40c4b3 - 4) = 0;
                            *(uint32_t*)(unknown_esp_40c4b3 - 8) = v5;
                            *(uint32_t*)(unknown_esp_40c4b3 - 0xc) = 0x5b;
                            ((uint32_t (*)())*(uint32_t*)(v7 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                            v5 = unknown_esi_40c551;
                        }
                    } else {
                        *(uint32_t*)(unknown_esp_40c4b3 - 4) = 2;
                        v7 = *(uint32_t*)(*(uint32_t*)(sub_40c3f0(/* unknown arguments */) * 4 + 0x4392e0));
                        *(uint32_t*)(unknown_esp_40c4b3 - 4) = 0;
                        *(uint32_t*)(unknown_esp_40c4b3 - 8) = v5;
                        *(uint32_t*)(unknown_esp_40c4b3 - 0xc) = 0x5b;
                        ((uint32_t (*)())*(uint32_t*)(v7 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        v5 = unknown_esi_40c551;
                    }
                } else {
                    *(uint32_t*)(unknown_esp_40c4b3 - 4) = 0x200;
                    *(uint32_t*)(unknown_edi_40c4b3 + 4) = sub_40c3f0(/* unknown arguments */);
                    *(uint32_t*)unknown_edi_40c4b3 = 1;
                }
            } else {
                *(uint32_t*)(unknown_esp_40c4b3 - 4) = 0x100;
                *(uint32_t*)(unknown_edi_40c4b3 + 4) = sub_40c3f0(/* unknown arguments */);
                *(uint32_t*)unknown_edi_40c4b3 = 1;
            }
            if ((int32_t)*(uint32_t*)(unknown_edi_40c4b3 + 4) < 0) {
                *(uint32_t*)unknown_edi_40c4b3 = 2;
                *(uint32_t*)(unknown_edi_40c4b3 + 8) = v5;
            }
        }
        sub_40ebf0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ebf0 reads esi at entry, outside the 32-bit conventions */
        if (unknown_eax_40c564 != 0xffffffff && sub_40c340(/* unknown arguments */) != 0) {
            uint32_t v8 = g_439478;
            *(uint32_t*)unknown_edi_40c564 = 1;
            *(uint32_t*)(unknown_edi_40c564 + 4) = v8;
        }
        if (g_43946c != 0) {
            *(uint32_t*)unknown_edi_40c564 = g_43946c;
            *(uint32_t*)(unknown_edi_40c564 + 4) = g_439478;
        }
        if ((int32_t)*(uint32_t*)unknown_edi_40c564 > 0) return 0;
        *(uint32_t*)(unknown_esp_40c564 - 4) = 0;
        sub_40e980(/* unknown arguments */);
        sub_406430();
        v4 = unknown_edi_40c564;
    }
}

/* 0x40c5c0 [partial] */
// assumes: i386_cdecl 5 (callee ret 2, caller cleanup 3), i386_thiscall 1 (callee ret 1) at 6 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
void sub_40c5c0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint32_t g_42840c, g_438fd0, g_41c274;
    uint32_t v4;
    *(uint32_t*)(esp - 0x18) = edi;
    sub_40c190(esp + 8, esp + 0xc, esp + 0x10, esp + 0x14);
    *(uint32_t*)(esp - 8) = 0xffffffff;
    uint32_t v1 = 0x4392e4;
    uint32_t v2 = 1;
    while (true) {
        if (*(uint32_t*)v1 == 0) {
            *(uint32_t*)(esp - 8) = v2;
            if ((int32_t)v2 < 0) sub_405e70(0x41c2b8);
            break;
        }
        v1 = v1 + 4;
        v2 = v2 + 1;
        if ((int32_t)v1 >= 0x439330) {
            v2 = 0xffffffff;
            sub_405e70(0x41c2b8);
            break;
        }
    }
    uint32_t v3 = *(uint32_t*)(esp + 4) & 0xff;
    if (v3 != 1) {
        if (v3 != 2) {
            if (v3 != 3) {
                if (v3 != 4) {
                    sub_405e70(0x41c298);
                    v4 = esp - 0x18;
                } else {
                    *(uint32_t*)(esp - 0x1c) = 0x58;
                    sub_4108d3(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4108d3's returns are not understood (depth-unknown) */
                    v4 = unknown_esp_40c7e8 + 4;
                    if (unknown_eax_40c7e8 == unknown_ebp_40c7e8) {
                        *(uint32_t*)(unknown_ebx_40c658 * 4 + 0x4392e0) = 0;
                        v2 = unknown_ebx_40c658;
                    } else {
                        uint32_t v5 = *(uint32_t*)(unknown_esp_40c7e8 + 0x34);
                        uint32_t v6 = *(uint32_t*)(unknown_esp_40c7e8 + 0x2c);
                        uint32_t v7 = *(uint32_t*)(unknown_esp_40c7e8 + 0x28);
                        uint32_t v8 = *(uint32_t*)(unknown_esp_40c7e8 + 0x24);
                        *(uint8_t*)(unknown_eax_40c7e8 + 0x20) = *(uint8_t*)(unknown_eax_40c7e8 + 0x21) = 1;
                        *(uint32_t*)unknown_eax_40c7e8 = 0x419220;
                        *(uint32_t*)(unknown_eax_40c7e8 + 4) = v8;
                        *(uint32_t*)(unknown_eax_40c7e8 + 8) = v7;
                        *(uint32_t*)(unknown_eax_40c7e8 + 0xc) = v6;
                        if (v5 == unknown_ebp_40c7e8) {
                            *(uint8_t*)(unknown_eax_40c7e8 + 0x24) = 0;
                            *(uint32_t*)(unknown_eax_40c7e8 + 0x10) = g_438fd0 + 1;
                            *(uint32_t*)(unknown_ebx_40c7e8 * 4 + 0x4392e0) = unknown_eax_40c7e8;
                            v2 = unknown_ebx_40c7e8;
                        } else {
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            *(uint32_t*)(unknown_edx_40c843 + 0x10) = g_438fd0 + 1;
                            *(uint32_t*)(unknown_ebx_40c843 * 4 + 0x4392e0) = unknown_edx_40c843;
                            v4 = unknown_esp_40c843;
                            v2 = unknown_ebx_40c843;
                        }
                    }
                }
            } else {
                *(uint32_t*)(esp - 0x1c) = 0x74;
                sub_4108d3(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4108d3's returns are not understood (depth-unknown) */
                v4 = unknown_esp_40c75e + 4;
                if (unknown_eax_40c75e == unknown_ebp_40c75e) {
                    *(uint32_t*)(unknown_ebx_40c658 * 4 + 0x4392e0) = 0;
                    v2 = unknown_ebx_40c658;
                } else {
                    *(uint32_t*)(unknown_esp_40c75e + 0x18) = *(uint32_t*)(unknown_esp_40c75e + 0x24);
                    *(uint8_t*)(unknown_eax_40c75e + 0x20) = *(uint8_t*)(unknown_eax_40c75e + 0x21) = 1;
                    *(uint32_t*)unknown_eax_40c75e = 0x41922c;
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    *(uint32_t*)(unknown_esp_40c797 + 0x30) = unknown_edx_40c797 + 0x24;
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    uint32_t v9 = *(uint32_t*)(unknown_esp_40c7b6 + 0x14);
                    *(uint32_t*)(unknown_edx_40c7b6 + 8) = unknown_ebx_40c7b6;
                    v2 = *(uint32_t*)(unknown_esp_40c7b6 + 0x10);
                    *(uint32_t*)(unknown_edx_40c7b6 + 4) = v9;
                    *(uint32_t*)(unknown_edx_40c7b6 + 0xc) = unknown_ebp_40c7b6;
                    *(uint32_t*)(unknown_edx_40c7b6 + 0x10) = g_438fd0;
                    *(uint32_t*)(v2 * 4 + 0x4392e0) = unknown_edx_40c7b6;
                    v4 = unknown_esp_40c7b6;
                }
            }
        } else {
            *(uint32_t*)(esp - 0x1c) = 0x84;
            sub_4108d3(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4108d3's returns are not understood (depth-unknown) */
            v4 = unknown_esp_40c6dc + 4;
            if (unknown_eax_40c6dc == unknown_ebp_40c6dc) {
                *(uint32_t*)(unknown_ebx_40c6dc * 4 + 0x4392e0) = 0;
                v2 = unknown_ebx_40c6dc;
            } else {
                uint32_t v10 = *(uint32_t*)(unknown_esp_40c6dc + 0x30);
                uint32_t v11 = *(uint32_t*)(unknown_esp_40c6dc + 0x28);
                uint32_t v12 = *(uint32_t*)(unknown_esp_40c6dc + 0x24);
                *(uint32_t*)(unknown_eax_40c6dc + 0xc) = *(uint32_t*)(unknown_esp_40c6dc + 0x2c);
                *(uint32_t*)(unknown_eax_40c6dc + 8) = v11;
                *(uint8_t*)(unknown_eax_40c6dc + 0x20) = *(uint8_t*)(unknown_eax_40c6dc + 0x21) = 1;
                *(uint32_t*)unknown_eax_40c6dc = 0x419238;
                *(uint32_t*)(unknown_eax_40c6dc + 4) = v12;
                *(uint32_t*)(unknown_eax_40c6dc + 0x10) = v10;
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_ecx_40c718 + 0x10) = unknown_esi_40c718 - unknown_edx_40c718;
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_ecx_40c727 + 0x24) = *(uint32_t*)(unknown_ecx_40c727 + 0x28) = *(uint32_t*)(unknown_ecx_40c727 + 0x30) = unknown_ebp_40c727;
                *(uint32_t*)(unknown_ecx_40c727 + 0x2c) = unknown_eax_40c727;
                *(uint32_t*)(unknown_ebx_40c727 * 4 + 0x4392e0) = unknown_ecx_40c727;
                v4 = unknown_esp_40c727;
                v2 = unknown_ebx_40c727;
            }
        }
    } else {
        if (*(uint32_t*)(esp + 0x10) == 0xffffffff) {
            *(uint32_t*)(esp + 0x10) = sub_401510(g_42840c, *(uint32_t*)(esp + 0x18), g_42840c) + 0x14;
        }
        *(uint32_t*)(esp - 0x1c) = 0x44;
        sub_4108d3(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4108d3's returns are not understood (depth-unknown) */
        v4 = unknown_esp_40c658 + 4;
        if (unknown_eax_40c658 == unknown_ebp_40c658) {
            *(uint32_t*)(unknown_ebx_40c658 * 4 + 0x4392e0) = 0;
            v2 = unknown_ebx_40c658;
        } else {
            uint32_t v13 = *(uint32_t*)(unknown_esp_40c658 + 0x28);
            uint32_t v14 = *(uint32_t*)(unknown_esp_40c658 + 0x24);
            uint32_t v15 = *(uint32_t*)(unknown_esp_40c658 + 0x30) + 1;
            *(uint32_t*)(unknown_eax_40c658 + 0xc) = *(uint32_t*)(unknown_esp_40c658 + 0x2c);
            *(uint32_t*)(unknown_eax_40c658 + 0x10) = v15;
            *(uint8_t*)(unknown_eax_40c658 + 0x20) = *(uint8_t*)(unknown_eax_40c658 + 0x21) = 1;
            *(uint32_t*)unknown_eax_40c658 = 0x419244;
            *(uint32_t*)(unknown_eax_40c658 + 4) = v14;
            *(uint32_t*)(unknown_eax_40c658 + 8) = v13;
            *(uint32_t*)(unknown_eax_40c658 + 0x14) = 0;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_ebx_40c6b6 * 4 + 0x4392e0) = unknown_edx_40c6b6;
            v4 = unknown_esp_40c6b6;
            v2 = unknown_ebx_40c6b6;
        }
    }
    uint32_t v16 = v2 * 4 + 0x4392e0;
    uint32_t v17 = *(uint32_t*)v16;
    *(uint32_t*)(v4 - 4) = 0;
    *(uint32_t*)(v17 + 0x18) = *(uint32_t*)(v4 + 0x1c);
    sub_4013d0(/* unknown arguments */);
    uint32_t v18 = *(uint32_t*)v16;
    uint32_t v19 = g_41c274;
    *(uint32_t*)(v4 - 8) = 2;
    *(uint32_t*)(v18 + 0x1c) = v19;
    sub_40e980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e980's returns are not understood (depth-unknown) */
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebx_40c8a3 * 4 + 0x4392e0))))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40c8b4 - 4) = 1;
    sub_40e980(/* unknown arguments */);
}

/* 0x40d420 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_40d420(uint32_t stack_4) {
    uint32_t v1 = stack_4 * 4 + 0x4392e0;
    uint32_t v2 = sub_4108e1(*(uint32_t*)v1);
    *(uint32_t*)v1 = 0;
    return v2;
}

/* 0x40d450 [partial] */
uint32_t sub_40d450(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t v1 = *(uint32_t*)(*(uint32_t*)(esp + 4) * 4 + 0x4392e0);
    if (v1 == 0) return 0xffffffff;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v1 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    return;
}

/* 0x40d480 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_40d480(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41c278, g_4390bc;
    uint32_t v1 = sub_4108ec(*(uint32_t*)(esp + 4), 0x4390b0);
    g_41c278 = v1;
    if (v1 == 0xffffffff) return v1;
    uint32_t v2 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(v2 + 0xfc) = g_4390bc;
    *(uint32_t*)(v2 + 0x100) = 0;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    return;
}

/* 0x40d4f0 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_40d4f0() {
    extern uint32_t g_41c278;
    uint32_t v1 = g_41c278;
    if (v1 != 0xffffffff) v1 = sub_410a7b(v1);
    g_41c278 = 0xffffffff;
    return v1;
}

/* 0x40d510 [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_40d510(uint32_t stack_4) {
    extern uint32_t g_41c278, g_4390bc;
    uint32_t v1 = sub_4109b6(g_41c278, 0x4390b0);
    if (v1 != 0xffffffff) {
        uint32_t v2 = *(uint32_t*)(esp + 4);
        *(uint32_t*)(v2 + 0xfc) = g_4390bc;
        *(uint32_t*)(v2 + 0x100) = 0;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        return;
    }
    sub_40d4f0();
    return 0xffffffff;
}

/* 0x40d580 [partial] */
// assumes: i386_cdecl 9 (callee ret 7, caller cleanup 2) at 9 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi not shown
uint32_t sub_40d580(uint32_t stack_4) {
    extern uint8_t g_43933c;
    extern uint32_t g_43947c, g_4390a8, g_41a124;
    uint8_t v11;
    uint32_t v3, v4, v10, v16, v20;
    g_43947c = 0;
    g_4390a8 = 0;
    *(uint32_t*)(esp - 0x108) = ebx;
    *(uint32_t*)(esp - 0x114) = edi;
    *(uint32_t*)(esp - 0x118) = 0;
    uint32_t v1 = sub_40d480(0x41c30c, esp - 0x104);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    if (v1 != 0) {
        v3 = esp - 0x114;
        v4 = 1;
    } else {
        v3 = esp - 0x114;
        v4 = 1;
        while (true) {
            if ((int32_t)g_43947c >= 0x14) {
                g_4390a8 = v4;
                break;
            }
            uint32_t v5 = v3 + 0x10;
            uint32_t v6 = v3 - 4;
            *(uint32_t*)v6 = 0x41c308;
            uint32_t v7 = v3 - 8;
            *(uint32_t*)v7 = v5;
            if (sub_410390(/* unknown arguments */) == 0) {
                *(uint32_t*)v6 = 0x41a270;
                *(uint32_t*)v7 = v5;
                sub_410068(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410068's returns are not understood (depth-unknown) */
                uint32_t v8 = g_41a124;
                *(uint32_t*)(unknown_esp_40d605 - 4) = unknown_ebx_40d605;
                *(uint32_t*)(unknown_esp_40d605 - 8) = v8;
                *(uint32_t*)(unknown_esp_40d605 - 0xc) = unknown_eax_40d605;
                sub_40fc42(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_40d605 - 0x10) = unknown_eax_40d605;
                uint8_t v9 = sub_41007b(/* unknown arguments */);
                g_43933c = v9;
                if (v9 != 0) {
                    v10 = 0x43933c;
                    do {
                        *(uint32_t*)(unknown_esp_40d605 + 4) = unknown_eax_40d605;
                        v10 = v10 + 1;
                        v11 = sub_41007b(/* unknown arguments */);
                        *(uint8_t*)v10 = v11;
                    } while (v11 != 0);
                }
                *(uint32_t*)(unknown_esp_40d605 + 4) = unknown_eax_40d605;
                sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
                *(uint32_t*)(unknown_esp_40d642 - 4) = 0x43933c;
                *(uint32_t*)(unknown_esp_40d642 - 8) = 0;
                *(uint32_t*)(unknown_esp_40d642 - 0xc) = unknown_ebx_40d642;
                *(uint32_t*)(unknown_esp_40d642 - 0x10) = unknown_ebp_40d642;
                sub_40d450(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d450's returns are not understood (depth-unknown) */
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                uint32_t v12 = unknown_edx_40d664 * 4;
                *(uint32_t*)(unknown_esp_40d664 - 4) = (unknown_ecx_40d664 ^ 0xffffffff) - 1 + (unknown_esp_40d664 + 0x22);
                uint32_t v13 = sub_4101a3(/* unknown arguments */);
                uint32_t v14 = *(uint32_t*)(unknown_esp_40d664 + 0x120);
                uint32_t v15 = g_43947c;
                *(uint32_t*)(v12 + 0x4391fc) = v13;
                *(uint32_t*)(unknown_esp_40d664 - 8) = unknown_esp_40d664 + 0x24;
                *(uint32_t*)(v12 + 0x439418) = (v14 << 0x10) + *(uint32_t*)(unknown_esp_40d664 + 0x124);
                g_43947c = v15 + 1;
                v16 = sub_40d510(/* unknown arguments */);
                v3 = unknown_esp_40d664 + 0x14;
                v4 = unknown_ebx_40d664;
                v2 = unknown_ebp_40d664;
            } else {
                *(uint32_t*)v6 = v5;
                v16 = sub_40d510(/* unknown arguments */);
            }
            if (v16 != 0) break;
        }
    }
    sub_40d4f0();
    uint32_t v17 = g_43947c;
    if ((int32_t)v17 >= 0x14) g_4390a8 = v4;
    int32_t v18 = v17 - 1;
    if (v18 <= 0) return v18;
    uint32_t v19 = 0;
    do {
        if (v18 > 0) {
            v20 = 0;
            do {
                uint32_t v21 = v20 * 4;
                if (*(uint32_t*)(v21 + 0x439418) < *(uint32_t*)(v21 + 0x43941c)) {
                    *(uint32_t*)(v3 - 4) = 0x43933c;
                    *(uint32_t*)(v3 - 8) = v20;
                    *(uint32_t*)(v3 - 0xc) = 4;
                    *(uint32_t*)(v3 - 0x10) = v2;
                    sub_40d450(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d450's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_esp_40d710 - 4) = 0x439250;
                    *(uint32_t*)(unknown_esp_40d710 - 8) = unknown_esi_40d710 + 1;
                    *(uint32_t*)(unknown_esp_40d710 - 0xc) = 4;
                    *(uint32_t*)(unknown_esp_40d710 - 0x10) = unknown_ebp_40d710;
                    sub_40d450(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d450's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_esp_40d721 - 4) = 0x43933c;
                    *(uint32_t*)(unknown_esp_40d721 - 8) = unknown_edi_40d721;
                    *(uint32_t*)(unknown_esp_40d721 - 0xc) = 5;
                    *(uint32_t*)(unknown_esp_40d721 - 0x10) = unknown_ebp_40d721;
                    sub_40d450(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d450's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_esp_40d72f - 4) = 0x439250;
                    *(uint32_t*)(unknown_esp_40d72f - 8) = unknown_esi_40d72f;
                    *(uint32_t*)(unknown_esp_40d72f - 0xc) = 5;
                    *(uint32_t*)(unknown_esp_40d72f - 0x10) = unknown_ebp_40d72f;
                    sub_40d450(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d450's returns are not understood (depth-unknown) */
                    uint32_t v22 = unknown_esi_40d73d * 4;
                    uint32_t v23 = *(uint32_t*)(v22 + 0x4391fc);
                    *(uint32_t*)(v22 + 0x4391fc) = *(uint32_t*)(v22 + 0x439200);
                    v17 = g_43947c;
                    *(uint32_t*)(v22 + 0x439200) = v23;
                    uint32_t v24 = *(uint32_t*)(v22 + 0x439418);
                    *(uint32_t*)(v22 + 0x439418) = *(uint32_t*)(v22 + 0x43941c);
                    v3 = unknown_esp_40d73d + 0x40;
                    *(uint32_t*)(v22 + 0x43941c) = v24;
                    v19 = unknown_ebx_40d73d;
                    v2 = unknown_ebp_40d73d;
                    v20 = unknown_esi_40d73d;
                }
                v20 = v20 + 1;
            } while ((int32_t)v20 < (int32_t)(v17 - 1));
        }
        v19 = v19 + 1;
        v18 = v17 - 1;
    } while ((int32_t)v19 < v18);
    return v18;
}

/* 0x40d7b0 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 3, callee ret 1) at 4 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
void sub_40d7b0() {
    extern uint32_t g_41c260, g_41c264, g_438fd0, g_439468, g_41a11c;
    extern int32_t g_43947c;
    *(uint32_t*)(esp - 0x2c) = 0x78;
    *(uint32_t*)(esp - 0x30) = 0xc8;
    *(uint32_t*)(esp - 0x34) = (uint32_t)((int32_t)(g_41c264 - (uint32_t)((int32_t)g_41c264 >> 31)) >> 1) - 0x3c;
    *(uint32_t*)(esp - 0x38) = (uint32_t)((int32_t)(g_41c260 - (uint32_t)((int32_t)g_41c260 >> 31)) >> 1) - 0x64;
    *(uint32_t*)(esp - 0x14) = g_438fd0 + 5;
    sub_40c1d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c1d0 reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40d7ea - 4) = 0x1f;
    *(uint32_t*)(unknown_esp_40d7ea + 0x28) = unknown_eax_40d7ea;
    sub_40e0f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e0f0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d7fe - 4) = unknown_eax_40d7fe;
    *(uint32_t*)(unknown_esp_40d7fe - 8) = 0xa;
    *(uint32_t*)(unknown_esp_40d7fe - 0xc) = 0x3c;
    *(uint32_t*)(unknown_esp_40d7fe - 0x10) = unknown_ebx_40d7fe;
    *(uint32_t*)(unknown_esp_40d7fe - 0x14) = unknown_ebp_40d7fe;
    *(uint32_t*)(unknown_esp_40d7fe - 0x18) = 0x101;
    sub_40c5c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c5c0 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40d80f - 4) = 0x1a;
    *(uint32_t*)(unknown_esp_40d80f + 0x3c) = unknown_eax_40d80f;
    sub_40e0f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e0f0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d81a - 4) = unknown_eax_40d81a;
    *(uint32_t*)(unknown_esp_40d81a - 8) = 0xa;
    *(uint32_t*)(unknown_esp_40d81a - 0xc) = 0x3c;
    *(uint32_t*)(unknown_esp_40d81a - 0x10) = *(uint32_t*)(unknown_esp_40d81a + 0x44) + unknown_esi_40d81a + 5;
    *(uint32_t*)(unknown_esp_40d81a - 0x14) = unknown_ebp_40d81a;
    *(uint32_t*)(unknown_esp_40d81a - 0x18) = 0x201;
    sub_40c5c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c5c0 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40d833 + 0x44) = 0;
    *(uint32_t*)(unknown_esp_40d833 + 0x40) = 0x50;
    *(uint32_t*)(unknown_esp_40d833 + 0x3c) = 0x78;
    *(uint32_t*)(unknown_esp_40d833 + 0x38) = unknown_esi_40d833 + 0x1e;
    *(uint32_t*)(unknown_esp_40d833 + 0x34) = unknown_edi_40d833 + 0xa;
    *(uint32_t*)(unknown_esp_40d833 + 0x30) = 2;
    sub_40c5c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c5c0 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40d84d - 4) = 0x32;
    sub_40e0f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e0f0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d856 - 4) = unknown_eax_40d856;
    *(uint32_t*)(unknown_esp_40d856 - 8) = 0;
    *(uint32_t*)(unknown_esp_40d856 - 0xc) = 0x78;
    *(uint32_t*)(unknown_esp_40d856 - 0x10) = unknown_ebx_40d856;
    *(uint32_t*)(unknown_esp_40d856 - 0x14) = unknown_edi_40d856;
    *(uint32_t*)(unknown_esp_40d856 - 0x18) = 3;
    sub_40c5c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c5c0 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40d864 - 4) = *(uint32_t*)(unknown_esp_40d864 - 8) = 0;
    *(uint32_t*)(unknown_esp_40d864 - 0xc) = 2;
    *(uint32_t*)(unknown_esp_40d864 - 0x10) = unknown_esi_40d864;
    sub_40d450(/* unknown arguments */);
    uint32_t v1 = unknown_esp_40d864 + 0x34;
    *(uint32_t*)(unknown_esp_40d864 + 0x30) = unknown_esi_40d864;
    sub_40d580(/* unknown arguments */);
    g_439468 = 0;
    do {
        *(uint32_t*)(v1 - 4) = v1 + 0x1c;
        sub_40c430(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c430's returns are not understood (depth-unknown) */
        v1 = unknown_esp_40d895 + 4;
    } while (*(uint32_t*)(unknown_esp_40d895 + 0x20) != 1);
    if (*(uint32_t*)(unknown_esp_40d895 + 0x24) != *(uint32_t*)(unknown_esp_40d895 + 0x14)) {
        if (*(uint32_t*)(unknown_esp_40d895 + 0x24) == unknown_ebp_40d895) g_439468 = 0;
    } else {
        *(uint32_t*)unknown_esp_40d895 = *(uint32_t*)(unknown_esp_40d895 - 4) = 0;
        *(uint32_t*)(unknown_esp_40d895 - 8) = 3;
        *(uint32_t*)(unknown_esp_40d895 - 0xc) = unknown_esi_40d895;
        sub_40d450(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d450's returns are not understood (depth-unknown) */
        v1 = unknown_esp_40d8b9 + 0x10;
        if ((int32_t)unknown_eax_40d8b9 >= g_43947c) {
            g_439468 = 0;
        } else {
            *(uint32_t*)(unknown_esp_40d8b9 + 0xc) = *(uint32_t*)(unknown_esp_40d8b9 + 8) = 0;
            *(uint32_t*)(unknown_esp_40d8b9 + 4) = 3;
            *(uint32_t*)unknown_esp_40d8b9 = unknown_esi_40d8b9;
            sub_40d450(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d450's returns are not understood (depth-unknown) */
            uint32_t v2 = g_41a11c;
            *(uint32_t*)(unknown_esp_40d8d2 - 4) = *(uint32_t*)(unknown_eax_40d8d2 * 4 + 0x4391fc);
            *(uint32_t*)(unknown_esp_40d8d2 - 8) = v2;
            *(uint32_t*)(unknown_esp_40d8d2 - 0xc) = 0x4391c8;
            sub_410095(/* unknown arguments */);
            v1 = unknown_esp_40d8d2 + 0x10;
            g_439468 = 0x4391c8;
        }
    }
    *(uint32_t*)(v1 - 4) = unknown_ebx_40d895;
    sub_40d420(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d420's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d90e - 4) = unknown_esi_40d90e;
    sub_40d420(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d420's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d914 - 4) = *(uint32_t*)(unknown_esp_40d914 + 0x18);
    sub_40d420(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d420's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d91e - 4) = unknown_ebp_40d91e;
    sub_40d420(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d420's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d924 - 4) = *(uint32_t*)(unknown_esp_40d924 + 0x28);
    sub_40c2d0(/* unknown arguments */);
}

/* 0x40d940 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40d940() {
    *(uint32_t*)(esp - 0x20) = 0x28;
    *(uint32_t*)(esp - 0x24) = 0xc8;
    *(uint32_t*)(esp - 0x28) = 0x50;
    *(uint32_t*)(esp - 0x2c) = 0x3c;
    sub_40c1d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c1d0 reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40d952 - 4) = 0x41c318;
    *(uint32_t*)(unknown_esp_40d952 - 8) = 0xa;
    *(uint32_t*)(unknown_esp_40d952 - 0xc) = 0x3c;
    *(uint32_t*)(unknown_esp_40d952 - 0x10) = 0x55;
    *(uint32_t*)(unknown_esp_40d952 - 0x14) = 0xc3;
    *(uint32_t*)(unknown_esp_40d952 - 0x18) = 0x101;
    sub_40c5c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c5c0 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40d96e - 4) = *(uint32_t*)(unknown_esp_40d96e - 8) = 0;
    *(uint32_t*)(unknown_esp_40d96e - 0xc) = 0x78;
    *(uint32_t*)(unknown_esp_40d96e - 0x10) = 0x6d;
    *(uint32_t*)(unknown_esp_40d96e - 0x14) = 0x46;
    *(uint32_t*)(unknown_esp_40d96e - 0x18) = 4;
    sub_40c5c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c5c0 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40d981 + 0x3c) = *(uint32_t*)(unknown_esp_40d981 + 0x60);
    *(uint32_t*)(unknown_esp_40d981 + 0x38) = 0;
    *(uint32_t*)(unknown_esp_40d981 + 0x34) = 0x78;
    *(uint32_t*)(unknown_esp_40d981 + 0x30) = 0x55;
    *(uint32_t*)(unknown_esp_40d981 + 0x2c) = 0x46;
    *(uint32_t*)(unknown_esp_40d981 + 0x28) = 3;
    sub_40c5c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c5c0 reads ebx at entry, outside the 32-bit conventions */
    uint32_t v1 = unknown_esp_40d99a + 0x18;
    do {
        *(uint32_t*)(v1 - 4) = v1 + 0x10;
        sub_40c430(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c430's returns are not understood (depth-unknown) */
        v1 = unknown_esp_40d9a9 + 4;
    } while (*(uint32_t*)(unknown_esp_40d9a9 + 0x14) != 1);
    *(uint32_t*)unknown_esp_40d9a9 = 0x439250;
    *(uint32_t*)(unknown_esp_40d9a9 - 4) = 0;
    *(uint32_t*)(unknown_esp_40d9a9 - 8) = 1;
    *(uint32_t*)(unknown_esp_40d9a9 - 0xc) = unknown_esi_40d9a9;
    sub_40d450(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d450's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d9c4 - 4) = unknown_ebp_40d9c4;
    sub_40d420(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d420's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d9ca - 4) = unknown_esi_40d9ca;
    sub_40d420(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d420's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d9d0 - 4) = unknown_ebx_40d9d0;
    sub_40d420(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d420's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d9d6 - 4) = unknown_edi_40d9d6;
    sub_40c2d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c2d0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d9dc - 4) = 0x439250;
    return sub_4101a3(/* unknown arguments */);
}

/* 0x40e0f0 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 1, callee ret 3) at 4 calls with inferred arguments; saves of ebx, esi, edi not shown
uint32_t sub_40e0f0(uint32_t stack_4) {
    extern uint32_t g_41c360, g_439484, g_439680;
    flags_t v3;
    if (*(uint32_t*)(esp + 4) == g_41c360) return g_439484;
    *(uint32_t*)(esp - 0xdc) = 0x41c218;
    *(uint32_t*)(esp - 0xe0) = 0x41c34c;
    g_41c360 = *(uint32_t*)(esp + 4);
    sub_40e660(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e660's returns are not understood (depth-unknown) */
    uint32_t v1 = g_439680;
    uint32_t v2 = unknown_esp_40e128 + 8;
    if ((int32_t)(v1 & 0x80000001) >= 0) {
        v3 = __flags_x86_logic_and32(v1, 0x80000001);
    } else {
        uint32_t v4 = (v1 & 0x80000001) - 1;
        v3 = __flags_x86_increment_add32(v4 | 0xfffffffe, 1, __flags_x86_logic_or32(v4, 0xfffffffe));
    }
    g_439484 = 0x439584;
    if (!__x86_cond_e(v3)) g_439484 = 0x439488;
    g_439680 = g_439680 + 1;
    if (unknown_eax_40e128 == 0) {
        *(uint32_t*)(unknown_esp_40e128 + 4) = 0x41c3a0;
        sub_405e70(/* unknown arguments */);
    }
    *(uint8_t*)(g_439484) = 0;
    if ((*(uint8_t*)(unknown_eax_40e128 + 0xc) & 0x10) != 0) {
        *(uint32_t*)(v2 - 4) = unknown_esi_40e128;
        sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
        return 0x41c36c;
    }
    while (true) {
        *(uint32_t*)(v2 - 4) = unknown_esi_40e128;
        *(uint32_t*)(v2 - 8) = 0xc7;
        *(uint32_t*)(v2 - 0xc) = v2 + 0x10;
        sub_410b32(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b32's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40e194 - 4) = 5;
        *(uint32_t*)(unknown_esp_40e194 - 8) = 0x41c394;
        *(uint32_t*)(unknown_esp_40e194 - 0xc) = unknown_esp_40e194 + 0x1c;
        uint32_t v5 = sub_418d30(/* unknown arguments */);
        v2 = unknown_esp_40e194 + 0xc;
        if (v5 == 0) {
            *(uint32_t*)(v2 - 4) = unknown_esi_40e128;
            sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
            return 0x41c36c;
        }
        if (*(uint8_t*)(unknown_esp_40e194 + 0x1c) != 0x3b) {
            *(uint32_t*)(unknown_esp_40e194 + 8) = g_439484;
            *(uint32_t*)(unknown_esp_40e194 + 4) = unknown_esp_40e194 + 0x18;
            *(uint32_t*)unknown_esp_40e194 = 0x41c388;
            *(uint32_t*)(unknown_esp_40e194 - 4) = unknown_esp_40e194 + 0x1c;
            sub_410afe(/* unknown arguments */);
            if (*(uint32_t*)(unknown_esp_40e194 + 0x18) == unknown_edi_40e194) break;
        }
        if ((uint8_t)(*(uint8_t*)(unknown_esi_40e194 + 0xc) & (uint8_t)unknown_ebx_40e194) != 0) {
            *(uint32_t*)(v2 - 4) = unknown_esi_40e128;
            sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
            return 0x41c36c;
        }
    }
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (*(uint8_t*)((unknown_ecx_40e208 ^ 0xffffffff) - 1 + unknown_edx_40e208 - 1) == 0x5c) {
        do {
            *(uint32_t*)(unknown_esp_40e208 - 4) = 0x41c368;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40e221 - 4) = (unknown_ecx_40e221 ^ 0xffffffff) - 1 + unknown_edx_40e221 - 1;
            sub_410095(/* unknown arguments */);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40e23d - 4) = unknown_esi_40e23d;
            *(uint32_t*)(unknown_esp_40e23d - 8) = 0x64;
            *(uint32_t*)(unknown_esp_40e23d - 0xc) = (unknown_ecx_40e23d ^ 0xffffffff) - 1 + unknown_edx_40e23d;
            sub_410b32(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b32's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint8_t*)((unknown_ecx_40e25d ^ 0xffffffff) - 1 + unknown_edx_40e25d - 1) = (uint8_t)unknown_eax_40e25d;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
        } while (*(uint8_t*)((unknown_ecx_40e271 ^ 0xffffffff) - 1 + unknown_edx_40e271 - 1) == (uint8_t)unknown_ebx_40e271);
    }
    *(uint32_t*)(unknown_esp_40e208 - 4) = unknown_esi_40e208;
    sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
    return g_439484;
}

/* 0x40e590 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi, edi not shown
uint32_t sub_40e590(uint32_t stack_4) {
    extern uint8_t g_41c508;
    extern uint16_t g_4396a8;
    if (g_41c508 == 0x20 || (int16_t)g_4396a8 <= 0) return 0xffffffff;
    uint32_t v1 = stack_4;
    uint32_t v2 = 0;
    uint32_t v3 = 0x4396b0;
    do {
        uint32_t v4 = *(uint32_t*)v3;
        uint32_t v5 = sub_418c00(v4, v1);
        if (v5 == 0) return *(uint32_t*)(v2 * 4 + 0x4397f0);
        v2 = v2 + 1;
        v3 = v3 + 4;
    } while ((int32_t)v2 < (int32_t)(uint32_t)(int16_t)g_4396a8);
    return 0xffffffff;
}

/* 0x40e5f0 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40e5f0(uint32_t stack_4) {
    extern uint8_t g_41c508;
    extern uint16_t g_4396a8;
    extern uint32_t g_439930;
    if (g_41c508 == 0x20) return 0xffffffff;
    uint32_t v1 = g_439930;
    if ((int16_t)g_4396a8 <= 0) return 0xffffffff;
    uint32_t v2 = stack_4;
    uint32_t v3 = 0x4397f0;
    uint32_t v4 = 0;
    do {
        uint32_t v5 = *(uint32_t*)(v3 - 0x140);
        uint32_t v6 = sub_418c00(v5, v2);
        if (v6 == 0) return v1;
        uint32_t v7 = *(uint32_t*)v3;
        v3 = v3 + 4;
        v1 = v1 + v7;
        v4 = v4 + 1;
    } while ((int32_t)v4 < (int32_t)(uint32_t)(int16_t)g_4396a8);
    if ((int32_t)v4 >= 0x3e7) return v1;
    return 0xffffffff;
}

/* 0x40e660 [partial] */
// assumes: i386_cdecl 7 (caller cleanup 5, callee ret 2) at 7 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_40e660(uint32_t stack_4, uint32_t stack_8) {
    extern uint8_t g_41c508;
    extern uint32_t g_41c55c, g_43969c;
    extern int32_t g_4396a0;
    uint32_t v3, v6;
    uint32_t v1 = g_41c55c;
    *(uint32_t*)(esp - 8) = edi;
    g_4396a0 = 0xffffffff;
    if (v1 != 2) {
        *(uint32_t*)(esp - 0xc) = ebx;
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
        sub_40e5f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e5f0 reads eax at entry, outside the 32-bit conventions */
        uint32_t v2 = *(uint32_t*)(unknown_esp_40e701 + 0x18);
        v3 = unknown_esp_40e701 + 8;
        uint32_t v4 = ((int32_t)unknown_eax_40e701 < 1) | (*(uint8_t*)v2 != 0x72);
        *(uint32_t*)(unknown_esp_40e701 + 4) = v2;
        if (v4 == 0) {
            *(uint32_t*)unknown_esp_40e701 = 0x41c508;
            g_43969c = sub_410068(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_40e701 + 4) = 0;
            *(uint32_t*)unknown_esp_40e701 = unknown_esi_40e701;
            sub_40e5f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e5f0 reads eax at entry, outside the 32-bit conventions */
            uint32_t v5 = g_43969c;
            *(uint32_t*)unknown_esp_40e74a = unknown_eax_40e74a;
            v6 = unknown_esp_40e74a - 4;
            *(uint32_t*)v6 = v5;
            sub_40fc42(/* unknown arguments */);
            *(uint32_t*)(v6 - 4) = unknown_esi_40e6e9;
            sub_40e590(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e590 reads eax at entry, outside the 32-bit conventions */
            v3 = unknown_esp_40e760 + 0x10;
            g_4396a0 = unknown_eax_40e760;
        } else {
            *(uint32_t*)unknown_esp_40e701 = unknown_esi_40e701;
            g_43969c = sub_410068(/* unknown arguments */);
        }
    } else {
        uint32_t v7 = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 0xc) = v7;
        if (*(uint8_t*)v7 == 0x72) {
            uint32_t v8 = *(uint32_t*)(esp + 4);
            uint32_t v9 = sub_410068(v8, v7);
            g_43969c = v9;
            if (v9 != 0 || g_41c508 == 0x20) {
                v3 = esp - 8;
            } else {
                *(uint32_t*)(esp - 0xc) = v8;
                sub_40e5f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e5f0 reads eax at entry, outside the 32-bit conventions */
                v3 = unknown_esp_40e6c3 + 4;
                if ((int32_t)unknown_eax_40e6c3 >= 0) {
                    *(uint32_t*)unknown_esp_40e6c3 = unknown_edi_40e6c3;
                    *(uint32_t*)(unknown_esp_40e6c3 - 4) = 0x41c508;
                    g_43969c = sub_410068(/* unknown arguments */);
                    *(uint32_t*)unknown_esp_40e6c3 = 0;
                    *(uint32_t*)(unknown_esp_40e6c3 - 4) = unknown_esi_40e6c3;
                    sub_40e5f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e5f0 reads eax at entry, outside the 32-bit conventions */
                    uint32_t v10 = g_43969c;
                    *(uint32_t*)unknown_esp_40e6e9 = unknown_eax_40e6e9;
                    v6 = unknown_esp_40e6e9 - 4;
                    *(uint32_t*)v6 = v10;
                    sub_40fc42(/* unknown arguments */);
                    *(uint32_t*)(v6 - 4) = unknown_esi_40e6e9;
                    sub_40e590(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e590 reads eax at entry, outside the 32-bit conventions */
                    v3 = unknown_esp_40e760 + 0x10;
                    g_4396a0 = unknown_eax_40e760;
                }
            }
        } else {
            g_43969c = sub_410068(*(uint32_t*)(esp + 4), v7);
            v3 = esp - 8;
        }
    }
    uint32_t v11 = v3 + 4;
    uint32_t v12 = g_43969c;
    if (g_4396a0 >= 0) return v12;
    *(uint32_t*)v11 = v12;
    *(uint32_t*)v3 = sub_418b3e(/* unknown arguments */);
    sub_418ac6(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418ac6 reads ebx at entry, outside the 32-bit conventions */
    g_4396a0 = unknown_eax_40e784;
    return g_43969c;
}

/* 0x40e7a0 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments
uint32_t sub_40e7a0(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_4, local_8;
    extern uint32_t g_439948, g_439940;
    extern int32_t g_439944;
    int32_t v1;
    if (g_439944 > 0) {
        v1 = g_439948 + 1;
        g_439948 = v1;
        if (v1 > g_439944) return v1;
    }
    local_4 = stack_8;
    local_8 = stack_4;
    g_439940 = g_439940 + 1;
    return sub_40fe9d(/* unknown arguments */);
}

/* 0x40e7e0 [partial] */
// assumes: i386_cdecl 6 (caller cleanup 4, callee ret 2) at 6 calls with inferred arguments; saves of edi not shown
uint32_t sub_40e7e0() {
    extern uint32_t g_439948;
    uint8_t v10;
    uint32_t v16, v19;
    g_439948 = 0;
    *(uint32_t*)(esp - 0x10) = 0x1000;
    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_40e7f3 + 4;
    if (unknown_eax_40e7f3 == 0) {
        *(uint32_t*)unknown_esp_40e7f3 = 0x41c578;
        sub_4100e7(/* unknown arguments */);
        *(uint32_t*)unknown_esp_40e7f3 = 4;
        sub_40f981(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f981's returns are not understood (depth-unknown) */
        v1 = unknown_esp_40e810;
    }
    *(uint32_t*)(v1 - 4) = unknown_ebx_40e7f3;
    uint32_t v2 = *(uint32_t*)(v1 + 0x10);
    *(uint32_t*)(v1 - 8) = unknown_ebp_40e7f3;
    uint32_t v3 = v1 - 0xc;
    *(uint32_t*)v3 = unknown_esi_40e7f3;
    uint32_t v4 = 0xff0;
    while (true) {
        uint32_t v5 = v2 + 4;
        uint32_t v6 = *(uint32_t*)v5 - 1;
        *(uint32_t*)v5 = v6;
        if ((int32_t)v6 < 0) {
            *(uint32_t*)(v3 - 4) = v2;
            *(uint32_t*)(v3 + 0x1c) = sub_410c48(/* unknown arguments */);
        } else {
            uint32_t v7 = *(uint32_t*)v2;
            *(uint32_t*)(v3 + 0x1c) = *(uint8_t*)v7;
            *(uint32_t*)v2 = v7 + 1;
        }
        if (*(uint32_t*)(v3 + 0x1c) == 0xffffffff) {
            *(uint32_t*)(v3 - 4) = unknown_edi_40e7f3;
            return sub_40fec1(/* unknown arguments */);
        }
        *(uint32_t*)(v3 + 0x14) = 1;
        do {
            if ((*(uint32_t*)(v3 + 0x1c) & *(uint32_t*)(v3 + 0x14)) == 0) {
                uint32_t v8 = v2 + 4;
                uint32_t v9 = *(uint32_t*)v8 - 1;
                *(uint32_t*)v8 = v9;
                if ((int32_t)v9 < 0) {
                    *(uint32_t*)(v3 - 4) = v2;
                    v10 = sub_410c48(/* unknown arguments */);
                } else {
                    uint32_t v11 = *(uint32_t*)v2;
                    v10 = *(uint8_t*)v11;
                    *(uint32_t*)v2 = v11 + 1;
                }
                uint8_t v12 = v10;
                uint32_t v13 = *(uint32_t*)(v3 + 0x20);
                *(uint8_t*)(v4 + unknown_edi_40e7f3) = v12;
                *(uint32_t*)(v3 - 4) = v13;
                *(uint32_t*)(v3 - 8) = (int8_t)v12;
                sub_40e7a0(/* unknown arguments */);
                v4 = (v4 + 1) & 0xfff;
            } else {
                *(uint32_t*)(v3 - 4) = v2;
                *(uint32_t*)(v3 - 8) = 1;
                uint32_t v14 = v3 + 0x10;
                *(uint32_t*)(v3 - 0xc) = 2;
                *(uint32_t*)(v3 - 0x10) = v14;
                *(uint32_t*)v14 = 0;
                sub_40fb5a(/* unknown arguments */);
                uint32_t v15 = *(uint32_t*)v14;
                v16 = (v4 - v15 - 1) & 0xfff;
                *(uint32_t*)v14 = v16;
                if (((uint32_t)((int32_t)v15 >> 12) & 0xf) != 0xfffffffd) {
                    do {
                        uint8_t v17 = *(uint8_t*)(v16 + unknown_edi_40e7f3);
                        *(uint32_t*)(v3 - 4) = *(uint32_t*)(v3 + 0x20);
                        *(uint32_t*)(v3 - 8) = (int8_t)v17;
                        *(uint8_t*)(v4 + unknown_edi_40e7f3) = v17;
                        sub_40e7a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e7a0's returns are not understood (depth-unknown) */
                        v3 = unknown_esp_40e8b5 + 8;
                        v16 = (*(uint32_t*)(unknown_esp_40e8b5 + 0x18) + 1) & 0xfff;
                        v4 = (unknown_esi_40e8b5 + 1) & 0xfff;
                        *(uint32_t*)(unknown_esp_40e8b5 + 0x18) = v16;
                    } while (unknown_ebp_40e8b5 != 1);
                    v2 = unknown_ebx_40e8b5;
                }
            }
            uint32_t v18 = v3 + 0x14;
            v19 = *(uint32_t*)v18 << 1;
            *(uint32_t*)v18 = v19;
        } while ((uint8_t)v19 != 0);
    }
}

/* 0x40e940 [partial] */
uint32_t sub_40e940() {
    extern uint32_t g_419160, g_419164, g_4399a8, g_423f78, g_4399ac;
    all3927_ordinal_896(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    int32_t v1 = *(uint32_t*)(g_419160);
    g_4399a8 = v1;
    g_4399ac = *(uint32_t*)(g_419164);
    if (v1 >= (int32_t)g_423f78) g_4399a8 = g_423f78 - 1;
    return v1;
}

/* 0x40e980 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40e980() {
    extern uint8_t g_4399a4, g_4399a5;
    extern uint32_t g_4399a8, g_4399b0, g_4399b4, g_4399ac, g_423f78, g_426070, g_426080, g_4399a0, g_4399b8, g_4399bc;
    *(uint32_t*)(esp - 4) = ecx;
    sub_40e940(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e940's returns are not understood (depth-unknown) */
    uint32_t v1 = g_4399a8 - g_4399b0;
    g_4399a8 = v1;
    uint32_t v2 = g_4399ac - g_4399b4;
    g_4399ac = v2;
    uint32_t v3 = g_426070;
    uint32_t v4 = g_426080;
    *(uint32_t*)(unknown_esp_40e9b4 - 4) = v3 - 1;
    *(uint32_t*)(unknown_esp_40e9b4 - 8) = g_423f78 - 1;
    *(uint32_t*)(unknown_esp_40e9b4 - 0xc) = *(uint32_t*)(unknown_esp_40e9b4 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_40e9b4 - 0x14) = v4;
    all3927_ordinal_971(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v5 = g_4399a4 == 0xff;
    *(uint32_t*)(unknown_esp_40ea16 + 0x24) = v5;
    if ((v5 & (uint8_t)(*(uint32_t*)(unknown_esp_40ea16 + 0x2c) == 0)) != 0) {
        if (((uint8_t)(g_4399ac != unknown_ebx_40ea16) | (uint32_t)(uint8_t)(g_4399a8 != unknown_edi_40ea16)) != 0) {
            uint32_t v6 = g_4399a0;
            *(uint32_t*)(unknown_esp_40ea16 + 0x10) = 0;
            *(uint32_t*)(unknown_esp_40ea16 + 0xc) = v6;
            *(uint32_t*)(unknown_esp_40ea16 + 8) = unknown_ebx_40ea16;
            *(uint32_t*)(unknown_esp_40ea16 + 4) = unknown_edi_40ea16;
            sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_40ea6f - 4) = g_4399a0;
            all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            uint32_t v7 = g_4399ac;
            *(uint32_t*)(unknown_esp_40ea7a - 4) = v7 + unknown_ebp_40ea7a;
            uint32_t v8 = g_4399a8;
            *(uint32_t*)(unknown_esp_40ea7a - 8) = v8 + unknown_esi_40ea7a;
            *(uint32_t*)(unknown_esp_40ea7a - 0xc) = v7;
            *(uint32_t*)(unknown_esp_40ea7a - 0x10) = v8;
            sub_401090(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401090's returns are not understood (depth-unknown) */
            g_4399a0 = unknown_eax_40ea95;
            uint32_t v9 = g_4399ac;
            uint32_t v10 = (int8_t)g_4399a5;
            *(uint32_t*)(unknown_esp_40ea95 - 4) = 1;
            uint32_t v11 = g_4399a8;
            *(uint32_t*)(unknown_esp_40ea95 - 8) = *(uint32_t*)(v10 * 4 + 0x439950);
            *(uint32_t*)(unknown_esp_40ea95 - 0xc) = v9;
            *(uint32_t*)(unknown_esp_40ea95 - 0x10) = v11;
            sub_401680(/* unknown arguments */);
        }
    } else if (((uint8_t)(*(uint32_t*)(unknown_esp_40ea16 + 0x2c) == 1) & (uint32_t)(uint8_t)(g_4399a4 == 0)) != 0) {
        uint32_t v12 = g_4399ac;
        *(uint32_t*)(unknown_esp_40ea16 + 0x10) = v12 + unknown_ebp_40ea16;
        uint32_t v13 = g_4399a8;
        *(uint32_t*)(unknown_esp_40ea16 + 0xc) = v13 + unknown_esi_40ea16;
        *(uint32_t*)(unknown_esp_40ea16 + 8) = v12;
        *(uint32_t*)(unknown_esp_40ea16 + 4) = v13;
        sub_401090(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401090's returns are not understood (depth-unknown) */
        g_4399a0 = unknown_eax_40eaf8;
        uint32_t v14 = g_4399ac;
        uint32_t v15 = (int8_t)g_4399a5;
        *(uint32_t*)(unknown_esp_40eaf8 - 4) = 1;
        uint32_t v16 = g_4399a8;
        *(uint32_t*)(unknown_esp_40eaf8 - 8) = *(uint32_t*)(v15 * 4 + 0x439950);
        *(uint32_t*)(unknown_esp_40eaf8 - 0xc) = v14;
        *(uint32_t*)(unknown_esp_40eaf8 - 0x10) = v16;
        sub_401680(/* unknown arguments */);
        g_4399a4 = 0xff;
    } else if ((*(uint32_t*)(unknown_esp_40ea16 + 0x24) & (uint8_t)(*(uint32_t*)(unknown_esp_40ea16 + 0x2c) == 2)) != 0) {
        uint32_t v17 = g_4399a0;
        *(uint32_t*)(unknown_esp_40ea16 + 0x10) = 0;
        *(uint32_t*)(unknown_esp_40ea16 + 0xc) = v17;
        *(uint32_t*)(unknown_esp_40ea16 + 8) = unknown_ebx_40ea16;
        *(uint32_t*)(unknown_esp_40ea16 + 4) = unknown_edi_40ea16;
        sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40eb4b - 4) = g_4399a0;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        g_4399a4 = 0;
    }
    g_4399a8 = g_4399a8 + g_4399b0;
    g_4399ac = g_4399ac + g_4399b4;
    g_4399b8 = g_4399b0;
    g_4399bc = g_4399b4;
    return g_4399b0;
}

/* 0x40eba0 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_40eba0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern int32_t g_4399a8, g_4399ac;
    uint32_t v1 = g_4399a8 <= (int32_t)stack_c;
    return 0 - (uint32_t)((((uint8_t)(g_4399a8 >= (int32_t)stack_4) & (uint32_t)(uint8_t)(g_4399ac >= (int32_t)stack_8) & v1) & (uint8_t)(g_4399ac <= (int32_t)stack_10)) > 0);
}

/* 0x40ebf0 [partial] */
// assumes: saves of esi, edi not shown
uint32_t sub_40ebf0() {
    extern uint32_t g_419158;
    extern int32_t g_4399c0;
    all3927_ordinal_896(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v1 = g_419158;
    if (((uint8_t)(g_4399c0 > 0) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)v1 > 0)) != 0) return 0xffffffff;
    g_4399c0 = *(uint32_t*)v1;
    return;
}

/* 0x40ec50 [partial] */
uint32_t sub_40ec50() {
    extern uint32_t g_419158;
    all3927_ordinal_896(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return 0 - (uint32_t)((*(uint32_t*)(*(uint32_t*)(unknown_esp_40ec50 + 4) * 4 + 0x419250) & *(uint32_t*)(g_419158)) > 0);
}

/* 0x40ecd0 [partial] */
void sub_40ecd0(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4);
    all3927_ordinal_906(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x40ecf0 [complete] */
uint32_t sub_40ecf0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_4399b0, g_4399b4;
    uint32_t v1 = stack_8;
    g_4399b0 = stack_4;
    g_4399b4 = v1;
    return stack_4;
}

/* 0x40edb0 [partial] */
uint32_t sub_40edb0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_4399c4, g_4399c8, g_43a33c, g_43a340;
    *(uint32_t*)(esp - 4) = 0x40ed60;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    uint32_t v2 = *(uint32_t*)(esp + 8);
    g_4399c4 = 0xffffffff;
    g_4399c8 = 0xffffffff;
    *(uint32_t*)(esp - 8) = 0;
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x10) = v1;
    *(uint32_t*)(esp - 0x14) = v2;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x1c) = g_43a33c;
    g_43a340 = 0;
    all3927_ordinal_560(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return g_43a340 == 0;
}

/* 0x40ee00 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 3, callee ret 1) at 4 calls with inferred arguments; saves of ebp, ebx, esi, edi not shown
uint32_t sub_40ee00(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_43a33c, g_4399cc, g_4399d0;
    uint32_t v8, v20, v26;
    uint32_t v1 = *(uint32_t*)(esp + 0x14);
    g_43a33c = v1;
    g_4399cc = 0xffffffff;
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(v1 + 4);
    *(uint32_t*)(esp - 0x20) = *(uint32_t*)v1;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v2 = g_43a33c;
    *(uint32_t*)(unknown_ebp_40ee22 + 0x18) = unknown_eax_40ee22;
    uint32_t v3 = *(uint32_t*)unknown_eax_40ee22;
    *(uint32_t*)(unknown_esp_40ee22 - 4) = *(uint32_t*)(unknown_eax_40ee22 + 4);
    *(uint32_t*)(unknown_esp_40ee22 - 8) = v3;
    *(uint32_t*)(unknown_esp_40ee22 - 0xc) = *(uint32_t*)(unknown_esp_40ee22 - 0x10) = *(uint32_t*)(unknown_esp_40ee22 - 0x14) = *(uint32_t*)(unknown_esp_40ee22 - 0x18) = 0;
    *(uint32_t*)(unknown_esp_40ee22 - 0x1c) = unknown_eax_40ee22;
    *(uint32_t*)(unknown_esp_40ee22 - 0x20) = v2;
    all3927_ordinal_469(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_40ee44 + 8);
    uint32_t v5 = *(uint32_t*)(unknown_edi_40ee44 + 0x1c);
    *(uint32_t*)(unknown_esp_40ee44 - 4) = *(uint32_t*)(unknown_ebp_40ee44 + 0xc);
    *(uint32_t*)(unknown_esp_40ee44 - 8) = v4;
    *(uint32_t*)(unknown_esp_40ee44 - 0xc) = unknown_edi_40ee44;
    uint32_t v6 = ((uint32_t (*)())*(uint32_t*)(v5 + 0x20))(/* unknown arguments */);
    uint32_t v7 = unknown_esp_40ee44 + 0x28;
    if (v6 == 0) {
        *(uint32_t*)(unknown_esp_40ee44 + 0x24) = unknown_edi_40ee44;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return 0;
    }
    if ((int32_t)*(uint32_t*)unknown_edi_40ee44 > 0) {
        v8 = 0;
        do {
            int32_t v9 = *(uint32_t*)(unknown_edi_40ee44 + 4);
            *(uint32_t*)(unknown_ebp_40ee44 - 4) = 0;
            if (v9 > 0) {
                while (true) {
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40ee44 + 0x18) + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_40ee92 + 0x18) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_ebx_40eea2 > 0) {
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40eea2 + 0x18) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        *(uint8_t*)(unknown_eax_40eeb1 + unknown_esi_40eeb1) = 1;
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_40eeb1 + 0x18) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    }
                    int32_t v10 = *(uint32_t*)(unknown_ebp_40eea2 - 4) + 1;
                    int32_t v11 = *(uint32_t*)(unknown_edi_40eea2 + 4);
                    *(uint32_t*)(unknown_ebp_40eea2 - 4) = v10;
                    if (v10 >= v11) {
                        v7 = unknown_esp_40eea2;
                        v8 = unknown_esi_40eea2;
                        break;
                    }
                }
            }
            v8 = v8 + 1;
        } while ((int32_t)v8 < (int32_t)*(uint32_t*)unknown_edi_40ee44);
    }
    uint32_t v12 = *(uint32_t*)(unknown_ebp_40ee44 + 0xc);
    uint32_t v13 = *(uint32_t*)(unknown_ebp_40ee44 + 8);
    *(uint32_t*)(v7 - 4) = 0xe8;
    *(uint32_t*)(v7 - 8) = v12;
    *(uint32_t*)(v7 - 0xc) = v13;
    *(uint32_t*)(v7 - 0x10) = unknown_edi_40ee44;
    all3927_ordinal_619(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v14 = *(uint32_t*)(unknown_ebp_40eee5 + 0x10);
    uint32_t v15 = *(uint32_t*)(unknown_edi_40eee5 + 0x1c);
    *(uint32_t*)(unknown_esp_40eee5 - 4) = *(uint32_t*)(unknown_ebp_40eee5 + 0x14);
    *(uint32_t*)(unknown_esp_40eee5 - 8) = v14;
    *(uint32_t*)(unknown_esp_40eee5 - 0xc) = unknown_edi_40eee5;
    uint32_t v16 = ((uint32_t (*)())*(uint32_t*)(v15 + 0x20))(/* unknown arguments */);
    uint32_t v17 = unknown_esp_40eee5 + 0x10;
    if (v16 == 0xe8) {
        *(uint32_t*)(unknown_esp_40eee5 + 0xc) = unknown_edi_40eee5;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return 1;
    }
    int32_t v18 = *(uint32_t*)unknown_edi_40eee5;
    *(uint32_t*)(unknown_ebp_40eee5 + 0xc) = 0x1869f;
    if (v18 <= 0) {
        *(uint32_t*)(v17 - 4) = unknown_edi_40eee5;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return 0;
    }
    uint32_t v19 = 0;
    do {
        if ((int32_t)*(uint32_t*)(unknown_edi_40eee5 + 4) > 0xe) {
            v20 = 0xe;
            do {
                uint32_t v21 = v17 - 4;
                uint32_t v22 = *(uint32_t*)(unknown_edi_40eee5 + 0x1c);
                *(uint32_t*)v21 = v20;
                *(uint32_t*)(v17 - 8) = v19;
                *(uint32_t*)(v17 - 0xc) = unknown_edi_40eee5;
                if (((uint32_t (*)())*(uint32_t*)(v22 + 0x20))(/* unknown arguments */) == 0xe8) {
                    uint32_t v23 = v19 - *(uint32_t*)(unknown_ebp_40eee5 + 0x10);
                    uint32_t v24 = v20 - *(uint32_t*)(unknown_ebp_40eee5 + 0x14);
                    uint32_t v25 = v23 * v23;
                    *(uint32_t*)v21 = v25;
                    *(uint32_t*)(unknown_ebp_40eee5 + 8) = v24 * v24 + v25;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_ebp_40ef60 + 8) = unknown_esp_40ef60;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    if (((uint8_t)(unknown_eax_40ef6c >> 8) & 0x41) != 0) {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        if (((uint8_t)(unknown_eax_40ef90 >> 8) & 1) == 0) {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            if (((uint8_t)(unknown_eax_40efb4 >> 8) & 1) == 0) {
                                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            } else {
                                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            }
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            sub_410460();
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            v26 = unknown_eax_40efd8;
                        } else {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            *(uint32_t*)(*(uint32_t*)unknown_ecx_40efa2) = 0x22;
                            v26 = unknown_eax_40efa2;
                        }
                    } else {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        *(uint32_t*)(*(uint32_t*)unknown_edx_40ef79) = 0x22;
                        v26 = 0x7fffffff;
                    }
                    uint32_t v27 = *(uint32_t*)(unknown_ebp_40ef79 + 8);
                    *(uint32_t*)(unknown_esp_40ef79 - 4) = unknown_ebp_40ef79 - 8;
                    *(uint32_t*)v27 = v26;
                    sub_40f070(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f070's returns are not understood (depth-unknown) */
                    v17 = unknown_esp_40efe3 + 8;
                    int32_t v28 = ((uint32_t)((int32_t)*(uint32_t*)unknown_eax_40efe3 >> 15) & 1) + (uint32_t)((int32_t)*(uint32_t*)unknown_eax_40efe3 >> 16);
                    if (v28 < (int32_t)*(uint32_t*)(unknown_ebp_40efe3 + 0xc)) {
                        *(uint32_t*)(unknown_ebp_40efe3 + 0xc) = v28;
                        *(uint32_t*)(unknown_ebp_40efe3 + 0x18) = unknown_ebx_40efe3;
                        *(uint32_t*)(unknown_ebp_40efe3 - 4) = unknown_esi_40efe3;
                    }
                    v19 = unknown_ebx_40efe3;
                    v20 = unknown_esi_40efe3;
                }
                v20 = v20 + 5;
            } while ((int32_t)v20 < (int32_t)*(uint32_t*)(unknown_edi_40eee5 + 4));
        }
        v19 = v19 + 5;
    } while ((int32_t)v19 < (int32_t)*(uint32_t*)unknown_edi_40eee5);
    if ((int32_t)*(uint32_t*)(unknown_ebp_40eee5 + 0xc) < 0x15f90) {
        uint32_t v29 = *(uint32_t*)(unknown_ebp_40eee5 - 4);
        g_4399cc = *(uint32_t*)(unknown_ebp_40eee5 + 0x18);
        g_4399d0 = v29;
    }
    *(uint32_t*)(v17 - 4) = unknown_edi_40eee5;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return 0;
}

/* 0x40f070 [partial] */
uint32_t sub_40f070(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 8);
    all3927_ordinal_626(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v1 = *(uint32_t*)(unknown_esp_40f075 + 8);
    *(uint32_t*)v1 = unknown_eax_40f075;
    return v1;
}

/* 0x40f090 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40f090(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_43a348, g_43a354, g_43a350, g_43a34c, g_43a33c, g_43a334, g_43a338, g_43a344;
    uint8_t v17;
    uint32_t v7, v8, v15, v16;
    int32_t v9;
    int32_t v10;
    *(uint32_t*)(esp - 4) = ecx;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if ((*(uint8_t*)(*(uint32_t*)(*(uint32_t*)(esp + 8) * 4 + 0x4399d4) + v1) & 0x80) != 0) return 0;
    if ((int32_t)g_43a348 > 0x4e20) return 0;
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    g_43a348 = g_43a348 + 1;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x1c) = v2;
    *(uint32_t*)(esp - 0x20) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x24) = v1;
    sub_40edb0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40edb0 reads eax at entry, outside the 32-bit conventions */
    if (unknown_eax_40f0df != 0) {
        g_43a354 = unknown_edi_40f0df;
        g_43a350 = unknown_ebx_40f0df;
        g_43a348 = g_43a348 - 1;
        g_43a34c = 0;
        return 2;
    }
    uint32_t v3 = unknown_ebx_40f0df - *(uint32_t*)(unknown_esp_40f0df + 0x30);
    uint32_t v4 = (uint32_t)((int32_t)v3 >> 31);
    uint32_t v5 = unknown_edi_40f0df - unknown_ebp_40f0df;
    uint32_t v6 = (uint32_t)((int32_t)v5 >> 31);
    if ((int32_t)((v5 ^ v6) - v6) <= (int32_t)((v3 ^ v4) - v4)) {
        if ((int32_t)unknown_ebx_40f0df <= (int32_t)*(uint32_t*)(unknown_esp_40f0df + 0x30)) {
            v7 = ((int32_t)unknown_ebx_40f0df >= (int32_t)*(uint32_t*)(unknown_esp_40f0df + 0x30)) ? 1 : 2;
        } else {
            v7 = 0;
        }
    } else {
        v7 = ((((int32_t)unknown_edi_40f0df <= (int32_t)unknown_ebp_40f0df) + 0xffffffff) & 0xfffffffe) + 3;
    }
    *(uint32_t*)(unknown_esp_40f0df + 0x20) = 0;
    while (true) {
        v8 = g_43a33c;
        while (true) {
            *(uint32_t*)(unknown_esp_40f0df + 0x28) = unknown_ebx_40f0df;
            *(uint32_t*)(unknown_esp_40f0df + 0x2c) = unknown_edi_40f0df;
            if (v7 != 0) {
                if (v7 != 2) {
                    if (v7 != 3) {
                        if (v7 != 1) {
                            v9 = unknown_ebx_40f0df;
                            v10 = unknown_edi_40f0df;
                        } else {
                            v10 = unknown_edi_40f0df - 1;
                            *(uint32_t*)(unknown_esp_40f0df + 0x2c) = v10;
                            v9 = unknown_ebx_40f0df;
                        }
                    } else {
                        v10 = unknown_edi_40f0df + 1;
                        *(uint32_t*)(unknown_esp_40f0df + 0x2c) = v10;
                        v9 = unknown_ebx_40f0df;
                    }
                } else {
                    v9 = unknown_ebx_40f0df + 1;
                    *(uint32_t*)(unknown_esp_40f0df + 0x28) = v9;
                    v10 = unknown_edi_40f0df;
                }
            } else {
                v9 = unknown_ebx_40f0df - 1;
                *(uint32_t*)(unknown_esp_40f0df + 0x28) = v9;
                v10 = unknown_edi_40f0df;
            }
            int32_t v11 = *(uint32_t*)(unknown_esp_40f0df + 0x20) + 1;
            *(uint32_t*)(unknown_esp_40f0df + 0x20) = v11;
            if (v11 > 5) {
                g_43a348 = g_43a348 - 1;
                return 0;
            }
            uint32_t v12 = (int32_t)*(uint32_t*)(unknown_esp_40f0df + 0x2c) < 0;
            uint32_t v13 = v9 < 0;
            if (((uint8_t)(v10 >= (int32_t)*(uint32_t*)(v8 + 4)) | (uint32_t)(uint8_t)(v9 >= (int32_t)*(uint32_t*)v8) | v12 | v13) == 0) {
                uint32_t v14 = *(uint32_t*)(v8 + 0x1c);
                *(uint32_t*)(unknown_esp_40f0df + 0xc) = *(uint32_t*)(unknown_esp_40f0df + 0x2c);
                *(uint32_t*)(unknown_esp_40f0df + 8) = v9;
                *(uint32_t*)(unknown_esp_40f0df + 4) = v8;
                if (((uint32_t (*)())*(uint32_t*)(v14 + 0x20))(/* unknown arguments */) != 0) {
                    v15 = unknown_edi_40f0df * 4 + 0x4399d4;
                    v16 = *(uint32_t*)v15 + unknown_ebx_40f0df;
                    v17 = v7;
                    if ((uint8_t)(*(uint8_t*)v16 & (uint8_t)((uint32_t)1 << (v17 & 0x1f))) == 0) break;
                }
                v8 = g_43a33c;
            }
            if (g_43a344 != 0) {
                v7 = v7 - 1;
                if ((int32_t)v7 < 0) v7 = 3;
            } else {
                v7 = v7 + 1;
                if ((int32_t)v7 > 3) v7 = 0;
            }
        }
        *(uint8_t*)v16 = (uint8_t)(__x86_shift_left8(1, v17) | *(uint8_t*)v16);
        uint32_t v18 = *(uint32_t*)v15 + unknown_ebx_40f0df;
        uint32_t v19 = *(uint32_t*)(unknown_esp_40f0df + 0x30);
        *(uint8_t*)v18 = *(uint8_t*)v18 | 0x80;
        *(uint32_t*)(unknown_esp_40f0df + 0xc) = *(uint32_t*)(unknown_esp_40f0df + 0x34);
        *(uint32_t*)(unknown_esp_40f0df + 8) = v19;
        *(uint32_t*)(unknown_esp_40f0df + 4) = *(uint32_t*)(unknown_esp_40f0df + 0x2c);
        *(uint32_t*)unknown_esp_40f0df = *(uint32_t*)(unknown_esp_40f0df + 0x28);
        uint32_t v20 = sub_40f090(/* unknown arguments */);
        if (v20 != 0) {
            uint32_t v21 = *(uint32_t*)v15 + unknown_ebx_40f0df;
            g_43a348 = g_43a348 - 1;
            *(uint8_t*)v21 = *(uint8_t*)v21 & 0x7f;
            if (v20 != 2) return 1;
            *(uint32_t*)(g_43a334 + g_43a34c * 4) = unknown_ebx_40f0df;
            *(uint32_t*)(g_43a338 + g_43a34c * 4) = unknown_edi_40f0df;
            int32_t v22 = g_43a34c + 1;
            g_43a34c = v22;
            return (((v22 < 0x3e7) + 0xffffffff) & 0xfffffffe) + 2;
        }
    }
}

/* 0x40f310 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 2, callee ret 2) at 4 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
uint32_t sub_40f310(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_43a33c, g_43a344, g_43a34c, g_41c5bc, g_4399d0;
    extern int32_t g_4399cc;
    uint32_t v4, v5, v6;
    *(uint32_t*)(esp - 0x10) = edi;
    if (*(uint32_t*)(esp + 0x14) == 0) {
        uint32_t v1 = *(uint32_t*)(*(uint32_t*)(esp + 0x10));
        uint32_t v2 = *(uint32_t*)(*(uint32_t*)(esp + 0xc));
        uint32_t v3 = ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_43a33c + 0x1c) + 0x20))(g_43a33c, v2, v1);
        if (v3 == 0) return 0;
    }
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    g_43a34c = 0;
    if (g_43a344 != 0) {
        v4 = g_41c5bc;
        v5 = *(uint32_t*)(unknown_esp_40f367 + 0x14);
    L_40f3e6:
        if (g_43a344 != 1) {
            v6 = unknown_esp_40f367;
        } else {
            if (v4 == 0) return v4;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            v5 = *(uint32_t*)(unknown_esp_40f417 + 0x14);
            v6 = unknown_esp_40f417;
        }
        uint32_t v7 = *(uint32_t*)unknown_ebx_40f367;
        *(uint32_t*)(v6 - 4) = *(uint32_t*)unknown_esi_40f367;
        *(uint32_t*)(v6 - 8) = v7;
        *(uint32_t*)(v6 - 0xc) = unknown_ebp_40f367;
        *(uint32_t*)(v6 - 0x10) = v5;
        return sub_40f090(/* unknown arguments */) > 0;
    }
    v5 = *(uint32_t*)(unknown_esp_40f367 + 0x14);
    g_41c5bc = 1;
    uint32_t v8 = *(uint32_t*)unknown_esi_40f367;
    uint32_t v9 = *(uint32_t*)unknown_ebx_40f367;
    *(uint32_t*)(unknown_esp_40f367 - 4) = g_43a33c;
    *(uint32_t*)(unknown_esp_40f367 - 8) = v8;
    *(uint32_t*)(unknown_esp_40f367 - 0xc) = v9;
    *(uint32_t*)(unknown_esp_40f367 - 0x10) = unknown_ebp_40f367;
    *(uint32_t*)(unknown_esp_40f367 - 0x14) = v5;
    v4 = sub_40ee00(/* unknown arguments */);
    g_41c5bc = v4;
    if (v4 != 0) goto L_40f3e6;
    while (g_4399cc >= 0) {
        *(uint32_t*)unknown_ebx_40f367 = g_4399cc;
        uint32_t v10 = g_4399d0;
        *(uint32_t*)unknown_esi_40f367 = v10;
        uint32_t v11 = *(uint32_t*)unknown_ebx_40f367;
        *(uint32_t*)(unknown_esp_40f367 - 4) = g_43a33c;
        *(uint32_t*)(unknown_esp_40f367 - 8) = v10;
        *(uint32_t*)(unknown_esp_40f367 - 0xc) = v11;
        *(uint32_t*)(unknown_esp_40f367 - 0x10) = unknown_ebp_40f367;
        *(uint32_t*)(unknown_esp_40f367 - 0x14) = v5;
        v4 = sub_40ee00(/* unknown arguments */);
        g_41c5bc = v4;
        if (v4 != 0) goto L_40f3e6;
    }
    return 0;
}

/* 0x40f440 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 2, callee ret 1) at 3 calls with inferred arguments; saves of ebp, ebx, esi, edi not shown
uint32_t sub_40f440(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_43a33c, g_43a344, g_4399d4, g_43a350, g_43a34c, g_43a338, g_43a334, g_43a354, g_419144, g_41913c, g_41a0e0;
    uint32_t v4, v5, v14, v18, v26, v27, v29, v30, v31, v38, v39, v40, v41, v42, v43;
    uint32_t v1 = *(uint32_t*)(esp + 0x14);
    g_43a33c = v1;
    g_43a344 = 0;
    *(uint32_t*)(esp - 0x74) = *(uint32_t*)(v1 + 4) * *(uint32_t*)v1;
    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
    uint32_t v2 = g_43a33c;
    g_4399d4 = unknown_eax_40f460;
    uint32_t v3 = unknown_esp_40f460 + 4;
    if ((int32_t)*(uint32_t*)(v2 + 4) > 1) {
        v4 = 1;
        v5 = 0x4399d8;
        do {
            uint32_t v6 = v4 * *(uint32_t*)v2 + g_4399d4;
            v4 = v4 + 1;
            *(uint32_t*)v5 = v6;
            v5 = v5 + 4;
        } while ((int32_t)v4 < (int32_t)*(uint32_t*)(v2 + 4));
    }
    uint32_t v7 = *(uint32_t*)(unknown_ebp_40f460 + 8);
    uint32_t v8 = *(uint32_t*)(unknown_ebp_40f460 + 0xc);
    *(uint32_t*)(unknown_ebp_40f460 - 0xc) = v7;
    *(uint32_t*)(unknown_ebp_40f460 - 0x10) = v8;
    uint32_t v9 = *(uint32_t*)(unknown_ebp_40f460 + 0x24);
    g_43a350 = 0xffffffff;
    if (v9 == unknown_edi_40f460) {
        uint32_t v10 = *(uint32_t*)(unknown_ebp_40f460 + 0x20);
        *(uint32_t*)unknown_esp_40f460 = v10;
        *(uint32_t*)(unknown_esp_40f460 - 4) = unknown_ebp_40f460 + 0x14;
        *(uint32_t*)(unknown_esp_40f460 - 8) = unknown_ebp_40f460 + 0x10;
        *(uint32_t*)(unknown_esp_40f460 - 0xc) = v8;
        *(uint32_t*)(unknown_esp_40f460 - 0x10) = v7;
        if (sub_40f310(/* unknown arguments */) == 0) {
            *(uint32_t*)unknown_esp_40f460 = v10;
            *(uint32_t*)(unknown_esp_40f460 - 4) = unknown_ebp_40f460 + 0x14;
            *(uint32_t*)(unknown_esp_40f460 - 8) = unknown_ebp_40f460 + 0x10;
            *(uint32_t*)(unknown_esp_40f460 - 0xc) = v8;
            *(uint32_t*)(unknown_esp_40f460 - 0x10) = v7;
            g_43a344 = 1;
            if (sub_40f310(/* unknown arguments */) == 0) g_43a34c = 0xffffffff;
        }
    } else {
        g_43a34c = unknown_edi_40f460;
    }
    *(uint32_t*)unknown_esp_40f460 = g_4399d4;
    sub_40fec1(/* unknown arguments */);
    uint32_t v11 = g_43a34c;
    if ((int32_t)v11 < 0) return 0;
    *(uint32_t*)(unknown_ebp_40f460 + 0x18) = 1;
    *(uint32_t*)(unknown_ebp_40f460 - 0x60) = (v7 << 0x10) + v8;
    *(uint32_t*)(unknown_ebp_40f460 + 8) = unknown_ebp_40f460 - 0x5c;
    uint32_t v12 = g_43a338;
    uint32_t v13 = 1;
    while (true) {
        v14 = v11 - 1;
        *(uint32_t*)(unknown_ebp_40f460 + 0x24) = 0xffffffff;
        if ((int32_t)v14 < 0) break;
        while (true) {
            uint32_t v15 = v14 * 4;
            uint32_t v16 = g_43a334;
            *(uint32_t*)(v3 - 4) = *(uint32_t*)(v12 + v15);
            uint32_t v17 = *(uint32_t*)(unknown_ebp_40f460 + 0xc);
            *(uint32_t*)(v3 - 8) = *(uint32_t*)(v16 + v15);
            *(uint32_t*)(v3 - 0xc) = v17;
            *(uint32_t*)(v3 - 0x10) = v7;
            sub_40edb0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40edb0 reads eax at entry, outside the 32-bit conventions */
            v12 = g_43a338;
            v3 = unknown_esp_40f567 + 0x10;
            if (unknown_eax_40f567 == 0) {
                v18 = unknown_esi_40f567;
            } else {
                uint32_t v19 = unknown_edi_40f567 * 4;
                uint32_t v20 = g_43a334;
                uint32_t v21 = *(uint32_t*)(v12 + v19);
                *(uint32_t*)(unknown_ebp_40f567 + 0x24) = unknown_edi_40f567;
                v18 = (*(uint32_t*)(v20 + v19) << 0x10) + v21;
            }
            v14 = unknown_edi_40f567 - 1;
            if ((int32_t)v14 < 0) break;
            v7 = unknown_ebx_40f567;
        }
        if ((int32_t)v18 <= 0) {
            v13 = *(uint32_t*)(unknown_ebp_40f567 + 0x18);
            break;
        }
        uint32_t v22 = *(uint32_t*)(unknown_ebp_40f567 + 8);
        int32_t v23 = *(uint32_t*)(unknown_ebp_40f567 + 0x18) + 1;
        *(uint32_t*)v22 = v18;
        *(uint32_t*)(unknown_ebp_40f567 + 0x18) = v23;
        *(uint32_t*)(unknown_ebp_40f567 + 8) = v22 + 4;
        if (v23 >= 0x13) {
            *(uint32_t*)(unknown_esp_40f567 + 0xc) = 0x41c5fc;
            sub_405e70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405e70's returns are not understood (depth-unknown) */
            v12 = g_43a338;
            v3 = unknown_esp_40f5b0 + 4;
            v18 = unknown_esi_40f5b0;
        }
        v11 = *(uint32_t*)(unknown_ebp_40f567 + 0x24);
        v13 = *(uint32_t*)(unknown_ebp_40f567 + 0x18);
        g_43a34c = v11;
        v7 = (uint32_t)((int32_t)v18 >> 16) & 0xffff;
        *(uint32_t*)(unknown_ebp_40f567 + 0xc) = v18 & 0xffff;
    }
    if ((int32_t)g_43a350 >= 0) {
        *(uint32_t*)(unknown_ebp_40f460 + v13 * 4 - 0x60) = (g_43a350 << 0x10) + g_43a354;
        v13 = v13 + 1;
    }
    uint32_t v24 = *(uint32_t*)(unknown_ebp_40f460 + 0x1c);
    *(uint32_t*)(unknown_ebp_40f460 + v13 * 4 - 0x60) = (*(uint32_t*)(unknown_ebp_40f460 + 0x10) << 0x10) + *(uint32_t*)(unknown_ebp_40f460 + 0x14);
    uint32_t v25 = ((v24 << 4) + v24) << 4;
    *(uint32_t*)(v25 + 0x41ffb8) = v13 + 1;
    *(uint32_t*)(unknown_ebp_40f460 + 8) = v25;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (!__x86_cond_le(unknown_flags_40f635)) {
        v26 = unknown_edx_40f635;
        v27 = unknown_eax_40f635;
        while (true) {
            uint32_t v28 = *(uint32_t*)v26;
            *(uint32_t*)v26 = (v28 & 0xffff) | (((uint32_t)((int32_t)v28 >> 16) & 0xffff) << 0x10);
            if (v27 == 1) break;
            v26 = v26 + 4;
            v27 = v27 - 1;
        }
    }
    if ((int32_t)(unknown_eax_40f635 - 1) <= 0) {
        v29 = unknown_ebx_40f635;
    } else {
        v30 = unknown_ebx_40f635 + 0x41ff6c;
        *(uint32_t*)(unknown_ebp_40f635 + 0x18) = unknown_eax_40f635 - 1;
        *(uint32_t*)(unknown_ebp_40f635 + 0xc) = v30;
        v31 = unknown_esp_40f635;
        while (true) {
            uint32_t v32 = *(uint32_t*)(v30 - 4);
            uint32_t v33 = *(uint32_t*)v30;
            uint32_t v34 = ((uint32_t)((int32_t)v32 >> 16) & 0xffff) - ((uint32_t)((int32_t)v33 >> 16) & 0xffff);
            *(uint32_t*)(unknown_ebp_40f635 - 4) = v32 & 0xffff;
            uint32_t v35 = (uint32_t)((int32_t)v34 >> 31);
            *(uint32_t*)(unknown_ebp_40f635 - 8) = v33 & 0xffff;
            *(uint32_t*)(unknown_ebp_40f635 + 0x20) = ((v34 ^ v35) - v35) << 0x10;
            uint32_t v36 = (v32 & 0xffff) - (v33 & 0xffff);
            uint32_t v37 = (uint32_t)((int32_t)v36 >> 31);
            *(uint32_t*)(unknown_ebp_40f635 + 0x24) = ((v36 ^ v37) - v37) << 0x10;
            v38 = *(uint32_t*)(unknown_ebp_40f635 + 0x20);
            v39 = *(uint32_t*)(unknown_ebp_40f635 + 0x24);
            if ((int32_t)v39 >= 0) {
                v40 = 0;
            } else {
                v39 = 0 - v39;
                v40 = 1;
            }
            if ((int32_t)v38 < 0) {
                v38 = 0 - v38;
                v40 = v40 + 1;
            }
            if ((v39 >> 0x10) >= v38) {
                *(uint32_t*)(g_419144) = 0x22;
                v41 = 0x7fffffff;
            } else {
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                if ((int32_t)unknown_eax_40f6e6 >= 0) {
                    v31 = unknown_esp_40f6e6;
                    v41 = unknown_eax_40f6e6;
                    v40 = unknown_ebx_40f6e6;
                } else {
                    v31 = unknown_esp_40f6e6;
                    v40 = unknown_ebx_40f6e6;
                    *(uint32_t*)(g_419144) = 0x22;
                    v41 = 0x7fffffff;
                }
            }
            if ((v40 & 1) != 0) v41 = 0 - v41;
            *(uint32_t*)(v31 - 4) = v41;
            all3927_ordinal_595(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            v31 = unknown_esp_40f707 + 4;
            v42 = *(uint32_t*)(g_41913c + ((uint32_t)((int32_t)(unknown_eax_40f707 - 0x3fc000) >> 15) & 0x1ff) * 4) * g_41a0e0;
            v43 = *(uint32_t*)(g_41913c + ((uint32_t)((int32_t)(unknown_eax_40f707 + 0x4000) >> 15) & 0x1ff) * 4) * g_41a0e0;
            if ((int32_t)unknown_edi_40f707 < (int32_t)unknown_esi_40f707) v43 = 0 - v43;
            if ((int32_t)*(uint32_t*)(unknown_ebp_40f707 - 8) < (int32_t)*(uint32_t*)(unknown_ebp_40f707 - 4)) v42 = 0 - v42;
            uint32_t v44 = *(uint32_t*)(unknown_ebp_40f707 + 0xc);
            *(uint32_t*)(v44 + 0x50) = v43;
            uint32_t v45 = *(uint32_t*)(unknown_ebp_40f707 + 8);
            *(uint32_t*)(v44 + 0xa0) = v42;
            *(uint32_t*)(v45 + 0x42005c) = *(uint32_t*)(unknown_ebp_40f707 - 0xc);
            *(uint32_t*)(v45 + 0x420060) = *(uint32_t*)(unknown_ebp_40f707 - 0x10);
            uint32_t v46 = *(uint32_t*)(unknown_ebp_40f707 + 0x18);
            *(uint32_t*)(unknown_ebp_40f707 + 0xc) = v44 + 4;
            *(uint32_t*)(unknown_ebp_40f707 + 0x18) = v46 - 1;
            if (v46 == 1) break;
            v30 = *(uint32_t*)(unknown_ebp_40f707 + 0xc);
        }
        v29 = *(uint32_t*)(unknown_ebp_40f707 + 8);
    }
    *(uint32_t*)(v29 + 0x420064) = 0;
    *(uint32_t*)(v29 + 0x420068) = 0;
    *(uint8_t*)(v29 + 0x420074) = 0;
    *(uint32_t*)(v29 + 0x42006c) = 0xffffffff;
    *(uint32_t*)(v29 + 0x420070) = 0xffffffff;
    return *(uint32_t*)(unknown_ebp_40f635 + 0x1c);
}

/* 0x40f7d0 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; 4 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_40f7d0(uint32_t stack_4) {
    sub_40fb5a(esp + 4, 4, 1, *(uint32_t*)(esp + 4));
    return *(uint32_t*)(esp + 4);
}

/* 0x40f7f0 [complete] */
// assumes: i386_cdecl 5 (callee ret 3, caller cleanup 2) at 5 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_40f7f0(uint32_t stack_4) {
    uint32_t local_8;
    uint32_t v4, v6;
    uint32_t v1 = stack_4;
    local_8 = v1;
    if (sub_40f7d0(/* unknown arguments */) != 1) sub_405e70(0x41c66c);
    local_8 = v1;
    uint32_t v2 = sub_40f7d0(/* unknown arguments */);
    if ((int32_t)v2 <= 0) return v2;
    while (true) {
        uint32_t v3 = *(uint32_t*)(v1 + 4) - 1;
        *(uint32_t*)(v1 + 4) = v3;
        if ((int32_t)v3 < 0) {
            v4 = sub_410c48(v1);
        } else {
            uint32_t v5 = *(uint32_t*)v1;
            v4 = *(uint8_t*)v5;
            *(uint32_t*)v1 = v5 + 1;
        }
        v6 = sub_40fc42(v1, v4, 1);
        if (v2 == 1) break;
        v2 = v2 - 1;
    }
    return v6;
}

/* 0x40f850 [partial] */
// assumes: i386_cdecl 5 (callee ret 5) at 5 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_40f850(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41c620;
    uint32_t v9;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x24) = edi;
    uint32_t v3 = esp - 0x24;
    while (true) {
        uint32_t v4 = v3 - 4;
        *(uint32_t*)v4 = v1;
        uint32_t v5 = v3 - 8;
        *(uint32_t*)v5 = 1;
        uint32_t v6 = v3 + 0x28;
        uint32_t v7 = v3 - 0xc;
        *(uint32_t*)v7 = 4;
        uint32_t v8 = v3 - 0x10;
        *(uint32_t*)v8 = v6;
        v9 = sub_40fb5a(/* unknown arguments */);
        if ((((*(uint32_t*)(v1 + 0xc) >> 4) & 1) | (uint8_t)(*(uint32_t*)v6 == 0xffffffff)) != 0) break;
        if (((uint8_t)((int32_t)*(uint32_t*)v6 >= 5) & (uint32_t)(uint8_t)((int16_t)*(uint16_t*)(v2 + 0xa3c) < 7)) != 0) *(uint32_t*)v6 = *(uint32_t*)v6 + 2;
        *(uint32_t*)v4 = v1;
        *(uint32_t*)v5 = 1;
        *(uint32_t*)v7 = 4;
        *(uint32_t*)v8 = v3 + 0x2c;
        sub_40fb5a(/* unknown arguments */);
        uint32_t v10 = g_41c620;
        *(uint32_t*)(v3 - 0x14) = *(uint32_t*)v6;
        uint32_t v11 = v3 + 0x10;
        *(uint32_t*)(v3 - 0x18) = v10;
        *(uint32_t*)(v3 - 0x1c) = v11;
        sub_410095(/* unknown arguments */);
        *(uint32_t*)(v3 - 0x20) = 0x41a274;
        *(uint32_t*)(v3 - 0x24) = v11;
        sub_410068(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410068's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40f8dd - 4) = *(uint32_t*)(unknown_esp_40f8dd + 0x50);
        sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40f8e9 - 4) = unknown_ebx_40f8e9;
        *(uint32_t*)(unknown_esp_40f8e9 - 8) = 1;
        *(uint32_t*)(unknown_esp_40f8e9 - 0xc) = *(uint32_t*)(unknown_esp_40f8e9 + 0x54);
        *(uint32_t*)(unknown_esp_40f8e9 - 0x10) = unknown_eax_40f8e9;
        sub_40fb5a(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_40f8e9 - 0x14) = unknown_esi_40f8e9;
        *(uint32_t*)(unknown_esp_40f8e9 - 0x18) = 1;
        *(uint32_t*)(unknown_esp_40f8e9 - 0x1c) = *(uint32_t*)(unknown_esp_40f8e9 + 0x54);
        *(uint32_t*)(unknown_esp_40f8e9 - 0x20) = unknown_eax_40f8e9;
        sub_40fcce(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_40f8e9 + 0x24) = unknown_esi_40f8e9;
        sub_40fb04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fb04 reads edi at entry, outside the 32-bit conventions */
        v3 = unknown_esp_40f910 + 4;
        v1 = unknown_ebx_40f910;
        v2 = unknown_ebp_40f910;
    }
    return v9;
}

/* 0x40f930 [partial] */
void sub_40f930() {
    extern uint32_t g_419124;
    __jump_indirect(g_419124);
}

/* 0x40f936 [partial] */
void sub_40f936() {
    extern uint32_t g_419118;
    __jump_indirect(g_419118);
}

/* 0x40f93c [partial] */
void sub_40f93c() {
    extern uint32_t g_419114;
    __jump_indirect(g_419114);
}

/* 0x40f942 [partial] */
void sub_40f942() {
    extern uint32_t g_419110;
    __jump_indirect(g_419110);
}

/* 0x40f954 [partial] */
// assumes: i386_cdecl 2 (callee ret, depth unproven 1, caller cleanup 1) at 2 calls with inferred arguments
uint32_t sub_40f954() {
    extern uint32_t g_41c698;
    uint32_t v2;
    uint32_t v1 = g_41c698;
    if (v1 == 0) {
        v2 = esp;
    } else {
        ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        v2 = unknown_esp_40f95d;
    }
    *(uint32_t*)(v2 - 4) = 0x41a02c;
    *(uint32_t*)(v2 - 8) = 0x41a01c;
    sub_40fa3c(/* unknown arguments */);
    *(uint32_t*)(v2 - 0xc) = 0x41a018;
    *(uint32_t*)(v2 - 0x10) = 0x41a000;
    return sub_40fa3c(/* unknown arguments */);
}

/* 0x40f981 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_40f981(uint32_t stack_4) {
    return sub_40f9a3(stack_4, 0, 0);
}

/* 0x40f992 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_40f992(uint32_t stack_4) {
    return sub_40f9a3(stack_4, 1, 0);
}

/* 0x40f9a3 [partial] */
// assumes: i386_stdcall 3 (import prototype 3), i386_cdecl 2 (caller cleanup 2) at 5 calls with inferred arguments; saves of edi not shown
uint32_t sub_40f9a3(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint8_t g_43a398;
    extern uint32_t g_43a3a0, g_43a39c, g_43b9d0, g_43b9cc;
    uint32_t v5, v7, v8;
    *(uint32_t*)(esp - 8) = 1;
    uint32_t v1 = *(uint32_t*)(esp - 8);
    if (g_43a3a0 == v1) {
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4);
        uint32_t v2 = GetCurrentProcess();
        *(uint32_t*)(esp - 0xc) = v2;
        TerminateProcess(v2 /* , more arguments unknown */);
    }
    *(uint32_t*)(esp - 8) = ebx;
    uint32_t v3 = *(uint32_t*)(esp + 0xc);
    uint32_t v4 = *(uint32_t*)(esp + 8);
    g_43a39c = v1;
    g_43a398 = v3;
    if (v4 != 0) {
        v5 = esp - 8;
    } else {
        if (g_43b9d0 == 0) {
            v5 = esp - 8;
        } else {
            uint32_t v6 = g_43b9cc;
            *(uint32_t*)(esp - 0xc) = esi;
            v7 = v6 - 4;
            if (v7 < g_43b9d0) {
                v8 = esp - 0xc;
            } else {
                v8 = esp - 0xc;
                do {
                    uint32_t v9 = *(uint32_t*)v7;
                    if (v9 != 0) {
                        ((uint32_t (*)())v9)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        v1 = unknown_edi_40f9f5;
                        v8 = unknown_esp_40f9f5;
                        v3 = unknown_ebx_40f9f5;
                        v7 = unknown_esi_40f9f5;
                    }
                    v7 = v7 - 4;
                } while (v7 >= g_43b9d0);
            }
            v5 = v8 + 4;
        }
        *(uint32_t*)(v5 - 4) = 0x41a03c;
        *(uint32_t*)(v5 - 8) = 0x41a030;
        sub_40fa3c(/* unknown arguments */);
    }
    *(uint32_t*)(v5 - 4) = 0x41a044;
    *(uint32_t*)(v5 - 8) = 0x41a040;
    uint32_t v10 = sub_40fa3c(/* unknown arguments */);
    if (v3 != 0) return v10;
    *(uint32_t*)v5 = *(uint32_t*)(v5 + 0xc);
    g_43a3a0 = v1;
    return ExitProcess(/* unknown arguments */);
}

/* 0x40fa3c [partial] */
void sub_40fa3c(uint32_t stack_4) {
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = esp - 4;
    while (v1 < *(uint32_t*)(v2 + 0xc)) {
        uint32_t v3 = *(uint32_t*)v1;
        if (v3 != 0) {
            ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v1 = unknown_esi_40fa4d;
            v2 = unknown_esp_40fa4d;
        }
        v1 = v1 + 4;
    }
}

/* 0x40fb04 [partial] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
void sub_40fb04(uint32_t stack_4) {
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 8) = edi;
    uint8_t v2 = *(uint32_t*)(v1 + 0xc);
    if ((v2 & 0x40) == 0 && (v2 & 0x83) != 0) {
        sub_4110c2(v1);
        sub_41105c(v1);
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(v1 + 0x10);
        sub_410fa9(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410fa9 reads eax at entry, outside the 32-bit conventions */
        if ((int32_t)unknown_eax_40fb2e >= 0 && *(uint32_t*)(unknown_esi_40fb2e + 0x1c) != 0) {
            *(uint32_t*)(unknown_esp_40fb2e + 8) = *(uint32_t*)(unknown_esi_40fb2e + 0x1c);
            sub_40fec1(/* unknown arguments */);
            *(uint32_t*)(unknown_esi_40fb2e + 0x1c) = 0;
        }
        v1 = unknown_esi_40fb2e;
    }
    *(uint32_t*)(v1 + 0xc) = 0;
}

/* 0x40fb5a [partial] */
// assumes: saves of ebx, esi not shown
void sub_40fb5a(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t v6, v7;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = ecx;
    *(uint32_t*)(esp - 0x14) = edi;
    uint32_t v1 = *(uint32_t*)(esp + 8) * *(uint32_t*)(esp + 0xc);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4) = v1;
    if (v1 == 0) return;
    uint32_t v3 = *(uint32_t*)(esp + 0x10);
    if ((*(uint16_t*)(v3 + 0xc) & 0x10c) == 0) {
        *(uint32_t*)(esp + 0x10) = 0x1000;
    } else {
        *(uint32_t*)(esp + 0x10) = *(uint32_t*)(v3 + 0x18);
    }
    uint32_t v4 = esp - 4;
    uint32_t v5 = esp - 0x14;
    while (true) {
        if ((*(uint16_t*)(v3 + 0xc) & 0x10c) == 0) {
            v6 = v4 + 0x14;
            if (v1 < *(uint32_t*)v6) {
                *(uint32_t*)(v5 - 4) = v3;
                sub_410c48(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410c48's returns are not understood (depth-unknown) */
                v5 = unknown_esp_40fc03 + 4;
                if (unknown_eax_40fc03 == 0xffffffff) {
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                *(uint8_t*)unknown_ebx_40fc03 = (uint8_t)unknown_eax_40fc03;
                v2 = unknown_ebx_40fc03 + 1;
                v7 = *(uint32_t*)(unknown_esi_40fc03 + 0x18);
                *(uint32_t*)(unknown_ebp_40fc03 + 8) = *(uint32_t*)(unknown_ebp_40fc03 + 8) - 1;
                *(uint32_t*)(unknown_ebp_40fc03 + 0x14) = v7;
            } else {
                if (*(uint32_t*)v6 != 0) {
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    v1 = unknown_ecx_40fbde - unknown_edx_40fbde;
                    v5 = unknown_esp_40fbde;
                    v2 = unknown_ebx_40fbde;
                    v3 = unknown_esi_40fbde;
                }
                *(uint32_t*)(v5 - 4) = v1;
                *(uint32_t*)(v5 - 8) = v2;
                *(uint32_t*)(v5 - 0xc) = *(uint32_t*)(v3 + 0x10);
                sub_411194(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411194 reads eax at entry, outside the 32-bit conventions */
                v5 = unknown_esp_40fbea + 0xc;
                if (unknown_eax_40fbea == 0) {
                    *(uint32_t*)(unknown_esi_40fbea + 0xc) = *(uint32_t*)(unknown_esi_40fbea + 0xc) | 0x10;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                if (unknown_eax_40fbea == 0xffffffff) {
                    *(uint32_t*)(unknown_esi_40fbea + 0xc) = *(uint32_t*)(unknown_esi_40fbea + 0xc) | 0x20;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                *(uint32_t*)(unknown_ebp_40fbea + 8) = *(uint32_t*)(unknown_ebp_40fbea + 8) - unknown_eax_40fbea;
                v2 = unknown_ebx_40fbea + unknown_eax_40fbea;
            }
        } else {
            uint32_t v8 = *(uint32_t*)(v3 + 4);
            if (v8 == 0) {
                v6 = v4 + 0x14;
                if (v1 < *(uint32_t*)v6) {
                    *(uint32_t*)(v5 - 4) = v3;
                    sub_410c48(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410c48's returns are not understood (depth-unknown) */
                    v5 = unknown_esp_40fc03 + 4;
                    if (unknown_eax_40fc03 == 0xffffffff) {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        return;
                    }
                    *(uint8_t*)unknown_ebx_40fc03 = (uint8_t)unknown_eax_40fc03;
                    v7 = *(uint32_t*)(unknown_esi_40fc03 + 0x18);
                    v2 = unknown_ebx_40fc03 + 1;
                    *(uint32_t*)(unknown_ebp_40fc03 + 8) = *(uint32_t*)(unknown_ebp_40fc03 + 8) - 1;
                    *(uint32_t*)(unknown_ebp_40fc03 + 0x14) = v7;
                } else {
                    if (*(uint32_t*)v6 != 0) {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        v1 = unknown_ecx_40fbde - unknown_edx_40fbde;
                        v5 = unknown_esp_40fbde;
                        v2 = unknown_ebx_40fbde;
                        v3 = unknown_esi_40fbde;
                    }
                    *(uint32_t*)(v5 - 4) = v1;
                    *(uint32_t*)(v5 - 8) = v2;
                    *(uint32_t*)(v5 - 0xc) = *(uint32_t*)(v3 + 0x10);
                    sub_411194(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411194 reads eax at entry, outside the 32-bit conventions */
                    v5 = unknown_esp_40fbea + 0xc;
                    if (unknown_eax_40fbea == 0) {
                        *(uint32_t*)(unknown_esi_40fbea + 0xc) = *(uint32_t*)(unknown_esi_40fbea + 0xc) | 0x10;
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        return;
                    }
                    if (unknown_eax_40fbea == 0xffffffff) {
                        *(uint32_t*)(unknown_esi_40fbea + 0xc) = *(uint32_t*)(unknown_esi_40fbea + 0xc) | 0x20;
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        return;
                    }
                    *(uint32_t*)(unknown_ebp_40fbea + 8) = *(uint32_t*)(unknown_ebp_40fbea + 8) - unknown_eax_40fbea;
                    v2 = unknown_ebx_40fbea + unknown_eax_40fbea;
                }
            } else {
                if (v1 >= v8) v1 = v8;
                *(uint32_t*)(v5 - 4) = v1;
                *(uint32_t*)(v5 - 8) = *(uint32_t*)v3;
                *(uint32_t*)(v5 - 0xc) = v2;
                sub_411390(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411390's returns are not understood (tail) */
                *(uint32_t*)(unknown_ebp_40fbb8 + 8) = *(uint32_t*)(unknown_ebp_40fbb8 + 8) - unknown_edi_40fbb8;
                *(uint32_t*)(unknown_esi_40fbb8 + 4) = *(uint32_t*)(unknown_esi_40fbb8 + 4) - unknown_edi_40fbb8;
                *(uint32_t*)unknown_esi_40fbb8 = *(uint32_t*)unknown_esi_40fbb8 + unknown_edi_40fbb8;
                v5 = unknown_esp_40fbb8 + 0xc;
                v2 = unknown_ebx_40fbb8 + unknown_edi_40fbb8;
            }
        }
        if (*(uint32_t*)(unknown_ebp_40fbb8 + 8) == 0) return;
        v1 = *(uint32_t*)(unknown_ebp_40fbb8 + 8);
        v4 = unknown_ebp_40fbb8;
        v3 = unknown_esi_40fbb8;
    }
}

/* 0x40fc42 [complete] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_40fc42(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_43a358;
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0xc);
    if ((v2 & 0x83) == 0) {
        g_43a358 = 0x16;
        return 0xffffffff;
    }
    uint32_t v3 = stack_c;
    if (v3 != 0 && v3 != 1 && v3 != 2) {
        g_43a358 = 0x16;
        return 0xffffffff;
    }
    *(uint32_t*)(v1 + 0xc) = (v2 & 0xffffff00) | (uint8_t)(v2 & 0xef);
    if (v3 == 1) {
        uint32_t v4 = sub_40fef0(v1);
        stack_8 = stack_8 + v4;
        v3 = 0;
    }
    sub_4110c2(v1);
    uint32_t v5 = *(uint32_t*)(v1 + 0xc);
    if ((v5 & 0x80) != 0) {
        *(uint32_t*)(v1 + 0xc) = (v5 & 0xffffff00) | (uint8_t)(v5 & 0xfc);
    } else if ((v5 & 1) != 0) {
        if ((v5 & 8) != 0 && ((uint8_t)(v5 >> 8) & 4) == 0) *(uint32_t*)(v1 + 0x18) = 0x200;
    }
    uint32_t v6 = sub_4116c5(*(uint32_t*)(v1 + 0x10), stack_8, v3);
    return (v6 != 0xffffffff) + 0xffffffff;
}

/* 0x40fcce [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; saves of ebx, esi not shown
void sub_40fcce(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = ecx;
    *(uint32_t*)(esp - 0x14) = edi;
    uint32_t v1 = *(uint32_t*)(esp + 8) * *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 8) = v1;
    *(uint32_t*)(esp + 4) = *(uint32_t*)(esp + 4);
    if (v1 == 0) return;
    uint32_t v2 = *(uint32_t*)(esp + 0x10);
    if ((*(uint16_t*)(v2 + 0xc) & 0x10c) == 0) {
        *(uint32_t*)(esp + 0x10) = 0x1000;
    } else {
        *(uint32_t*)(esp + 0x10) = *(uint32_t*)(v2 + 0x18);
    }
    uint32_t v3 = esp - 4;
    uint32_t v4 = esp - 0x14;
    do {
        bool v5 = (*(uint32_t*)(v2 + 0xc) & 0x108) == 0;
        if (v5) {
        L_40fd40:
            uint32_t v6 = v3 + 0x14;
            if (v1 < *(uint32_t*)v6) {
                uint32_t v7 = v3 + 8;
                uint32_t v8 = *(uint32_t*)v7;
                *(uint32_t*)(v4 - 4) = v2;
                *(uint32_t*)(v4 - 8) = (int8_t)*(uint8_t*)v8;
                if (sub_41175f(/* unknown arguments */) == 0xffffffff) {
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                *(uint32_t*)v7 = *(uint32_t*)v7 + 1;
                uint32_t v9 = *(uint32_t*)(v2 + 0x18);
                v1 = v1 - 1;
                *(uint32_t*)v6 = v9;
                if ((int32_t)v9 <= 0) *(uint32_t*)v6 = 1;
            } else {
                if (!v5) {
                    *(uint32_t*)(v4 - 4) = v2;
                    if (sub_4110c2(/* unknown arguments */) != 0) {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        return;
                    }
                }
                if (*(uint32_t*)v6 != 0) {
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    v1 = unknown_ebx_40fd5e - unknown_edx_40fd5e;
                    v3 = unknown_ebp_40fd5e;
                    v4 = unknown_esp_40fd5e;
                    v2 = unknown_esi_40fd5e;
                }
                *(uint32_t*)(v4 - 4) = v1;
                *(uint32_t*)(v4 - 8) = *(uint32_t*)(v3 + 8);
                *(uint32_t*)(v4 - 0xc) = *(uint32_t*)(v2 + 0x10);
                sub_411874(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411874 reads eax at entry, outside the 32-bit conventions */
                v4 = unknown_esp_40fd70 + 0xc;
                if (unknown_eax_40fd70 == 0xffffffff) {
                    *(uint32_t*)(unknown_esi_40fd70 + 0xc) = *(uint32_t*)(unknown_esi_40fd70 + 0xc) | 0x20;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                *(uint32_t*)(unknown_ebp_40fd70 + 8) = *(uint32_t*)(unknown_ebp_40fd70 + 8) + unknown_eax_40fd70;
                v1 = unknown_ebx_40fd70 - unknown_eax_40fd70;
                if (unknown_eax_40fd70 < unknown_edi_40fd70) {
                    *(uint32_t*)(unknown_esi_40fd70 + 0xc) = *(uint32_t*)(unknown_esi_40fd70 + 0xc) | 0x20;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                v3 = unknown_ebp_40fd2c;
                v2 = unknown_esi_40fd2c;
            }
        } else {
            uint32_t v10 = *(uint32_t*)(v2 + 4);
            if (v10 == 0) goto L_40fd40;
            if (v1 >= v10) v1 = v10;
            *(uint32_t*)(v4 - 4) = v1;
            *(uint32_t*)(v4 - 8) = *(uint32_t*)(v3 + 8);
            *(uint32_t*)(v4 - 0xc) = *(uint32_t*)v2;
            sub_411390(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411390's returns are not understood (tail) */
            *(uint32_t*)(unknown_esi_40fd2c + 4) = *(uint32_t*)(unknown_esi_40fd2c + 4) - unknown_edi_40fd2c;
            *(uint32_t*)unknown_esi_40fd2c = *(uint32_t*)unknown_esi_40fd2c + unknown_edi_40fd2c;
            v4 = unknown_esp_40fd2c + 0xc;
            v1 = unknown_ebx_40fd2c - unknown_edi_40fd2c;
            *(uint32_t*)(unknown_ebp_40fd2c + 8) = *(uint32_t*)(unknown_ebp_40fd2c + 8) + unknown_edi_40fd2c;
            v3 = unknown_ebp_40fd2c;
            v2 = unknown_esi_40fd2c;
        }
    } while (v1 != 0);
}

/* 0x40fdd8 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_40fdd8(uint32_t stack_4) {
    extern uint32_t g_43a3d4;
    return sub_40fdea(stack_4, g_43a3d4);
}

/* 0x40fdea [partial] */
// assumes: i386_cdecl 2 (callee ret 1, callee ret, depth unproven 1) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_40fdea(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v1, v2;
    if (stack_4 > 0xffffffe0) return 0;
    do {
        v1 = sub_40fe16(stack_4);
        if (v1 != 0 || stack_8 == v1) return v1;
        v2 = sub_411a21(/*?*/ stack_4);
    } while (v2 != 0);
    return 0;
}

/* 0x40fe16 [partial] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments
void sub_40fe16(uint32_t stack_4) {
    extern uint32_t g_41c6c4, g_43b9bc;
    uint32_t v2;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 > g_41c6c4) {
        v2 = esp - 4;
    } else {
        *(uint32_t*)(esp - 8) = v1;
        sub_411e0c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411e0c reads esi at entry, outside the 32-bit conventions */
        v2 = unknown_esp_40fe24 + 4;
        if (unknown_eax_40fe24 != 0) return;
        v1 = unknown_esi_40fe24;
    }
    if (v1 == 0) {
        uint32_t v3 = v2 - 4;
        *(uint32_t*)v3 = 1;
        v1 = *(uint32_t*)v3;
    }
    *(uint32_t*)(v2 - 4) = (v1 + 0xf) & 0xfffffff0;
    *(uint32_t*)(v2 - 8) = 0;
    *(uint32_t*)(v2 - 0xc) = g_43b9bc;
    HeapAlloc(/* unknown arguments */);
}

/* 0x40fe4c [complete] */
struct s_40fe4c_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint32_t field_8;
    uint32_t field_c;
    uint8_t pad_10[0x14];
};
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_40fe4c(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    struct s_40fe4c_1 local_24;
    local_24.field_8 = stack_4;
    local_24.field_0 = stack_4;
    local_24.field_c = 0x42;
    local_24.field_4 = 0x7fffffff;
    uint32_t v1 = sub_4125b7(&local_24, stack_8, stack_c);
    int32_t v2 = local_24.field_4 - 1;
    local_24.field_4 = v2;
    if (v2 < 0) {
        sub_41175f(0, &local_24);
    } else {
        *(uint8_t*)(local_24.field_0) = 0;
    }
    return v1;
}

/* 0x40fe9d [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_40fe9d(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v1 = stack_8;
    int32_t v2 = *(uint32_t*)(v1 + 4) - 1;
    *(uint32_t*)(v1 + 4) = v2;
    if (v2 < 0) {
        return sub_41175f(stack_4, v1);
    }
    uint8_t v3 = (uint8_t)stack_4;
    *(uint8_t*)(*(uint32_t*)v1) = v3;
    *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
    return v3;
}

/* 0x40fec1 [complete] */
// assumes: i386_cdecl 2 (callee ret 2), i386_stdcall 1 (import prototype 1) at 3 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_40fec1(uint32_t stack_4) {
    uint32_t local_8;
    extern uint32_t g_43b9bc;
    uint32_t v1 = stack_4;
    if (v1 == 0) return;
    uint32_t v2 = sub_411ab6(v1);
    local_8 = v1;
    if (v2 == 0) {
        HeapFree(g_43b9bc, 0, v1);
        return;
    }
    return sub_411ae1(v2, v1);
}

/* 0x40fef0 [complete] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; 9 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi, edi not shown
uint32_t sub_40fef0(uint32_t stack_4) {
    uint32_t local_10, local_8, local_c;
    extern uint32_t g_43a358;
    uint32_t v11, v13;
    flags_t v12;
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0x10);
    local_10 = v2;
    if ((int32_t)*(uint32_t*)(v1 + 4) < 0) *(uint32_t*)(v1 + 4) = 0;
    uint32_t v3 = sub_4116c5(v2, 0, 1);
    local_8 = v3;
    if ((int32_t)v3 < 0) return 0xffffffff;
    uint16_t v4 = *(uint32_t*)(v1 + 0xc);
    if ((v4 & 0x108) == 0) return v3 - *(uint32_t*)(v1 + 4);
    uint32_t v5 = *(uint32_t*)v1;
    uint32_t v6 = *(uint32_t*)(v1 + 8);
    uint32_t v7 = v5 - v6;
    local_c = v7;
    if ((v4 & 3) == 0) {
        if ((v4 & 0x80) == 0) {
            g_43a358 = 0x16;
            return 0xffffffff;
        }
    } else if ((*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v2 >> 5) * 4 + 0x43b8a0) + (v2 & 0x1f) * 8 + 4) & 0x80) != 0) {
        while (v6 < v5) {
            if (*(uint8_t*)v6 == 0xa) local_c = local_c + 1;
            v6 = v6 + 1;
        }
    }
    if (local_8 == 0) return local_c;
    if ((*(uint8_t*)(v1 + 0xc) & 1) != 0) {
        if (*(uint32_t*)(v1 + 4) == 0) {
            local_c = local_c & *(uint32_t*)(v1 + 4);
        } else {
            stack_4 = v7 + *(uint32_t*)(v1 + 4);
            uint32_t v8 = (uint32_t)((int32_t)v2 >> 5) * 4 + 0x43b8a0;
            uint32_t v9 = (v2 & 0x1f) << 3;
            if ((*(uint8_t*)(v9 + *(uint32_t*)v8 + 4) & 0x80) != 0) {
                uint32_t v10 = sub_4116c5(local_10, 0, 2);
                if (v10 != local_8) {
                    sub_4116c5(local_10, local_8, 0);
                    v11 = (stack_4 > 0x200 || (*(uint32_t*)(v1 + 0xc) & 8) == 0 || ((uint8_t)(*(uint32_t*)(v1 + 0xc) >> 8) & 4) != 0) ? *(uint32_t*)(v1 + 0x18) : 0x200;
                    stack_4 = v11;
                    v12 = __flags_x86_logic_and8(*(uint8_t*)(v9 + *(uint32_t*)v8 + 4), 4);
                } else {
                    v13 = *(uint32_t*)(v1 + 8);
                    uint32_t v14 = stack_4 + v13;
                    while (v13 < v14) {
                        if (*(uint8_t*)v13 == 0xa) stack_4 = stack_4 + 1;
                        v13 = v13 + 1;
                    }
                    v12 = __flags_x86_logic_and8(*(uint8_t*)(v1 + 0xd), 0x20);
                }
                if (!__x86_cond_e(v12)) stack_4 = stack_4 + 1;
            }
            local_8 = local_8 - stack_4;
        }
    }
    return local_c + local_8;
}

/* 0x410048 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_410048() {
    sub_4130dc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4130dc's returns are not understood (depth-unknown) */
    if (unknown_eax_410048 == 0) return;
    *(uint32_t*)(unknown_esp_410048 - 4) = unknown_eax_410048;
    *(uint32_t*)(unknown_esp_410048 - 8) = *(uint32_t*)(unknown_esp_410048 + 0xc);
    *(uint32_t*)(unknown_esp_410048 - 0xc) = *(uint32_t*)(unknown_esp_410048 + 8);
    *(uint32_t*)(unknown_esp_410048 - 0x10) = *(uint32_t*)(unknown_esp_410048 + 4);
    return sub_412f6c(/* unknown arguments */);
}

/* 0x410068 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_410068(uint32_t stack_4, uint32_t stack_8) {
    return sub_410048(stack_4, stack_8, 0x40);
}

/* 0x41007b [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_41007b(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    int32_t v2 = *(uint32_t*)(v1 + 4) - 1;
    *(uint32_t*)(v1 + 4) = v2;
    if (v2 < 0) {
        return sub_410c48(v1);
    }
    uint32_t v3 = *(uint32_t*)v1;
    uint32_t v4 = *(uint8_t*)v3;
    *(uint32_t*)v1 = v3 + 1;
    return v4;
}

/* 0x410095 [complete] */
struct s_410095_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint32_t field_8;
    uint32_t field_c;
    uint8_t pad_10[0x14];
};
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_410095(uint32_t stack_4, uint32_t stack_8) {
    struct s_410095_1 local_24;
    local_24.field_8 = stack_4;
    local_24.field_0 = stack_4;
    local_24.field_c = 0x42;
    local_24.field_4 = 0x7fffffff;
    uint32_t v1 = sub_4125b7(&local_24, stack_8, esp + 0xc);
    int32_t v2 = local_24.field_4 - 1;
    local_24.field_4 = v2;
    if (v2 < 0) {
        sub_41175f(0, &local_24);
    } else {
        *(uint8_t*)(local_24.field_0) = 0;
    }
    return v1;
}

/* 0x4100e7 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebx, esi, edi not shown
void sub_4100e7() {
    *(uint32_t*)(esp - 0x10) = 0x41c6f8;
    sub_413154(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x413154's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4100f0 - 4) = unknown_esp_4100f0 + 0x18;
    *(uint32_t*)(unknown_esp_4100f0 - 8) = *(uint32_t*)(unknown_esp_4100f0 + 0x14);
    *(uint32_t*)(unknown_esp_4100f0 - 0xc) = unknown_esi_4100f0;
    sub_4125b7(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4125b7's returns are not understood (tail) */
    *(uint32_t*)(unknown_esp_410101 - 4) = unknown_esi_410101;
    *(uint32_t*)(unknown_esp_410101 - 8) = unknown_edi_410101;
    sub_4131e1(/* unknown arguments */);
}

/* 0x410118 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_410118(uint8_t *stack_4) {
    extern uint32_t g_41c958;
    extern int32_t g_41cb64;
    uint32_t v3, v7, v9;
    uint8_t *v1 = stack_4;
    while (true) {
        if (g_41cb64 <= 1) {
            uint32_t v2 = *v1;
            v3 = ((v2 & 0xffffff00) | *(uint8_t*)(g_41c958 + v2 * 2)) & 8;
        } else {
            uint32_t v4 = *v1;
            v3 = sub_4132d7(/*?*/ v4, /*?*/ 8);
        }
        if (v3 == 0) break;
        v1 = v1 + 1;
    }
    uint32_t v5 = *v1;
    uint8_t *v6 = v1 + 1;
    if (v5 == 0x2d || v5 == 0x2b) {
        v7 = *v6;
        v6 = v1 + 2;
    } else {
        v7 = v5;
    }
    uint32_t v8 = 0;
    while (true) {
        if (g_41cb64 <= 1) {
            v9 = ((g_41c958 & 0xffffff00) | *(uint8_t*)(g_41c958 + v7 * 2)) & 4;
        } else {
            v9 = sub_4132d7(/*?*/ v7, /*?*/ 4);
        }
        if (v9 == 0) {
            if (v5 != 0x2d) return v8;
            return 0 - v8;
        }
        v8 = v7 + (v8 + v8 * 4) * 2 - 0x30;
        v7 = *v6;
        v6 = v6 + 1;
    }
}

/* 0x4101a3 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_4101a3(uint32_t stack_4) {
    return sub_410118(stack_4);
}

/* 0x4101ae [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 8 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_4101ae(uint32_t stack_4) {
    uint32_t local_18;
    extern uint32_t g_43a3f4, g_41c958;
    extern int32_t g_41cb64;
    uint32_t v1, v3, v5;
    *(uint32_t*)(esp - 8) = ecx;
    if (g_43a3f4 == 0) {
        v1 = *(uint32_t*)(esp + 4);
        if ((int32_t)v1 < 0x41 || (int32_t)v1 > 0x5a) return v1;
        return v1 + 0x20;
    }
    v1 = *(uint32_t*)(esp + 4);
    local_18 = 1;
    uint32_t v2 = local_18;
    if ((int32_t)v1 < 0x100) {
        if (g_41cb64 <= (int32_t)v2) {
            v3 = ((g_41c958 & 0xffffff00) | *(uint8_t*)(g_41c958 + v1 * 2)) & v2;
        } else {
            local_18 = v2;
            v3 = sub_4132d7(/*?*/ v1);
        }
        if (v3 == 0) return v1;
    }
    uint8_t v4 = (uint32_t)((int32_t)v1 >> 8);
    if ((*(uint8_t*)(g_41c958 + (uint32_t)v4 * 2 + 1) & 0x80) == 0) {
        *(uint8_t*)(esp + 5) = 0;
        *(uint8_t*)(esp + 4) = v1;
        v5 = v2;
    } else {
        *(uint8_t*)(esp + 6) = 0;
        local_18 = 2;
        *(uint8_t*)(esp + 4) = v4;
        *(uint8_t*)(esp + 5) = v1;
        v5 = local_18;
    }
    local_18 = v2;
    uint32_t v6 = sub_413384(/*?*/ g_43a3f4, /*?*/ 0x100, /*?*/ esp + 4, /*?*/ v5, /*?*/ esp - 8, /*?*/ 3, /*?*/ 0);
    if (v6 == 0) return v1;
    if (v6 != v2) return ((uint32_t)*(uint8_t*)(esp - 7) << 8) | *(uint8_t*)(esp - 8);
    return *(uint8_t*)(esp - 8);
}

/* 0x410279 [complete] */
struct s_410279_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint32_t field_8;
    uint32_t field_c;
    uint8_t pad_10[4];
};
// assumes: i386_cdecl 3 (caller cleanup 1, callee ret 2), i386_thiscall 1 (callee ret 1) at 4 calls with inferred arguments; a callee given a frame address touches only the object there; 11 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_410279(uint32_t stack_4) {
    extern uint8_t g_43a365;
    extern uint32_t g_43a358;
    struct s_410279_1 local_14;
    uint32_t v3;
    uint32_t v1 = sub_410b89("COMSPEC" /* 0x4192a8 */);
    local_14.field_0 = v1;
    if (stack_4 == 0) {
        if (v1 != 0) {
            uint32_t v2 = sub_4138d0(v1, 0);
            return 0 - (uint32_t)(v2 > 0) + 1;
        }
        return 0;
    }
    local_14.field_4 = 0x4192a4;
    local_14.field_8 = stack_4;
    local_14.field_c = 0;
    if (v1 != 0) {
        v3 = sub_413736(&local_14, 0, v1, &local_14, 0);
        if (v3 != 0xffffffff) return v3;
        if (g_43a358 != 2 && g_43a358 != 0xd) return v3;
    }
    uint8_t v4 = g_43a365;
    local_14.field_0 = 0x419298;
    if ((v4 & 0x80) == 0) local_14.field_0 = 0x419290;
    return sub_4135d3(0, local_14.field_0, &local_14, 0);
}

/* 0x41030f [partial] */
// assumes: i386_cdecl 2 (callee ret 1, callee ret, depth unproven 1), i386_stdcall 1 (import prototype 1) at 3 calls with inferred arguments; saves of ebx, esi not shown
void sub_41030f(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41c6c4, g_43b9bc, g_43a3d4;
    uint32_t v2, v3, v4;
    *(uint32_t*)(esp - 0xc) = edi;
    uint32_t v1 = *(uint32_t*)(esp + 4) * *(uint32_t*)(esp + 8);
    if (v1 > 0xffffffe0) {
        v2 = esp - 0xc;
        v3 = v1;
    } else {
        if (v1 != 0) {
            v4 = v1;
        } else {
            *(uint32_t*)(esp - 0x10) = 1;
            v4 = *(uint32_t*)(esp - 0x10);
        }
        v3 = (v4 + 0xf) & 0xfffffff0;
        v2 = esp - 0xc;
    }
    while (true) {
        if (v3 <= 0xffffffe0) {
            if (v1 <= g_41c6c4) {
                *(uint32_t*)(v2 - 4) = v1;
                sub_411e0c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411e0c reads esi at entry, outside the 32-bit conventions */
                v2 = unknown_esp_41033f + 4;
                if (unknown_eax_41033f != 0) {
                    *(uint32_t*)unknown_esp_41033f = unknown_ebx_41033f;
                    *(uint32_t*)(unknown_esp_41033f - 4) = 0;
                    *(uint32_t*)(unknown_esp_41033f - 8) = unknown_eax_41033f;
                    sub_413920(/* unknown arguments */);
                    return;
                }
                v1 = unknown_ebx_41033f;
                v3 = unknown_esi_41033f;
            }
            *(uint32_t*)(v2 - 4) = v3;
            *(uint32_t*)(v2 - 8) = 8;
            *(uint32_t*)(v2 - 0xc) = g_43b9bc;
            uint32_t v5 = HeapAlloc(/* unknown arguments */);
            if (v5 != 0) return;
        }
        if (g_43a3d4 == 0) return;
        *(uint32_t*)(v2 - 4) = v3;
        if (sub_411a21(/* unknown arguments */) == 0) return;
    }
}

/* 0x410390 [complete] */
uint32_t sub_410390(uint32_t stack_4, uint8_t *stack_8) {
    uint32_t local_4, local_8, local_c;
    uint32_t v5, v9;
    uint8_t *v6;
    uint8_t *v1 = stack_8;
    local_4 = edi;
    local_8 = ebx;
    local_c = esi;
    uint8_t v2 = *v1;
    uint32_t v3 = stack_4;
    if (v2 == 0) return v3;
    uint8_t v4 = v1[1];
    if (v4 != 0) {
        v5 = eax;
        while (true) {
            v6 = stack_8;
            uint8_t v7 = *(uint8_t*)v3;
            v5 = (v5 & 0xffffff00) | v7;
            v3 = v3 + 1;
            if (v7 != v2) {
                if (v7 == 0) return 0;
                goto L_4103b9;
            }
        L_4103ca:
            uint8_t v8 = *(uint8_t*)v3;
            v5 = (v5 & 0xffffff00) | v8;
            v9 = v3 + 1;
            if (v8 != v4) {
                v3 = v9;
                goto L_4103bc;
            }
            while (true) {
                uint8_t *v10 = v6 + 2;
                uint32_t v11 = (v5 & 0xffff00ff) | ((uint32_t)*v10 << 8);
                if (*v10 == 0) return v3 - 1;
                uint8_t v12 = *(uint8_t*)v9;
                v5 = (v11 & 0xffffff00) | v12;
                uint32_t v13 = v9 + 2;
                if (v12 != *v10) break;
                uint8_t v14 = v6[3];
                if (v14 == 0) return v3 - 1;
                uint8_t v15 = *(uint8_t*)(v9 + 1);
                v5 = (((v11 & 0xffffff00) | v14) & 0xffff00ff) | ((uint32_t)v15 << 8);
                if (v14 != v15) break;
                v6 = v10;
                v9 = v13;
            }
        }
    }
    uint32_t v16 = local_c;
    uint32_t v17 = local_4;
    uint32_t v18 = v2;
    local_4 = local_8;
    uint32_t v19 = stack_4;
    if ((v19 & 3) != 0) {
        while (true) {
            uint8_t v20 = *(uint8_t*)v19;
            uint32_t v21 = v19 + 1;
            if (v20 == v2) return v19;
            if (v20 == 0) return 0;
            if ((v21 & 3) == 0) {
                v19 = v21;
                break;
            }
            v19 = v21;
        }
    }
    uint32_t v22 = v18 | (v18 << 8);
    local_8 = v17;
    local_c = v16;
    uint32_t v23 = (v22 << 0x10) | v22;
    while (true) {
        uint32_t v24 = *(uint32_t*)v19;
        uint32_t v25 = v24 ^ v23;
        uint32_t v26 = v19 + 4;
        if (((v25 ^ 0xffffffff ^ (v25 + 0x7efefeff)) & 0x81010100) == 0) {
            if (((v24 ^ 0xffffffff ^ (v24 + 0x7efefeff)) & 0x81010100) == 0) {
                v19 = v26;
                continue;
            }
            if ((((v24 ^ 0xffffffff ^ (v24 + 0x7efefeff)) & 0x81010100) & 0x1010100) != 0 || ((v24 + 0x7efefeff) & 0x80000000) == 0) return 0;
            v19 = v26;
            continue;
        }
        uint32_t v27 = *(uint32_t*)v19;
        if ((uint8_t)v27 == (uint8_t)v23) return v19;
        if ((uint8_t)v27 == 0) return 0;
        if ((uint8_t)(v27 >> 8) == (uint8_t)v23) return v19 + 1;
        if ((uint8_t)(v27 >> 8) == 0) return 0;
        if ((uint8_t)(v27 >> 0x10) == (uint8_t)v23) return v19 + 2;
        if ((uint8_t)(v27 >> 0x10) == 0) return 0;
        if ((uint8_t)((v27 >> 0x10) >> 8) == (uint8_t)v23) return v19 + 3;
        if ((uint8_t)((v27 >> 0x10) >> 8) == 0) return 0;
        v19 = v26;
    }
L_4103bc:
    uint8_t v28 = v5;
    if (v28 == v2) goto L_4103ca;
    if (v28 == 0) return 0;
L_4103b9:
    v5 = (v5 & 0xffffff00) | *(uint8_t*)v3;
    v3 = v3 + 1;
    goto L_4103bc;
}

/* 0x410460 [partial] */
// assumes: saves of ebp not shown
uint32_t sub_410460() {
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint16_t*)(unknown_ebp_41046a - 4) = (uint16_t)(((uint32_t)*(uint16_t*)(unknown_ebp_41046a - 2) & 0xffff00ff) | ((uint32_t)(uint8_t)(__extract16_8_at8(*(uint16_t*)(unknown_ebp_41046a - 2)) | 0xc) << 8));
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    return *(uint32_t*)(unknown_ebp_41047c - 0xc);
}

/* 0x4104b0 [complete] */
// assumes: saves of edi, esi, ebx not shown
uint32_t sub_4104b0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v4, v6, v8, v9;
    uint32_t v1 = stack_c;
    if (v1 == 0) return stack_4;
    uint32_t v2 = stack_8;
    uint32_t v3 = stack_4;
    if ((v2 & 3) == 0) {
        v9 = v1 >> 2;
        if (v9 != 0) goto L_410541;
        v4 = eax;
        goto L_4104f5;
    }
    v4 = eax;
    while (true) {
        uint8_t v5 = *(uint8_t*)v2;
        v4 = (v4 & 0xffffff00) | v5;
        v2 = v2 + 1;
        *(uint8_t*)v3 = v5;
        v3 = v3 + 1;
        v6 = v1 - 1;
        if (v1 == 1) return stack_4;
        if (v5 == 0) {
            if ((v3 & 3) != 0) {
                while (true) {
                    *(uint8_t*)v3 = v5;
                    v3 = v3 + 1;
                    uint32_t v7 = v6 - 1;
                    if (v6 == 1) return stack_4;
                    if ((v3 & 3) == 0) {
                        v6 = v7;
                        break;
                    }
                    v6 = v7;
                }
            }
            v8 = v6 >> 2;
            if (v8 == 0) break;
            v1 = v6;
            goto L_410599;
        }
        if ((v2 & 3) == 0) {
            v9 = v6 >> 2;
            if (v9 == 0) goto L_4104f0;
            v1 = v6;
            goto L_410541;
        }
        v1 = v6;
    }
    do {
    L_41052b:
        *(uint8_t*)v3 = v4;
        v3 = v3 + 1;
        v1 = v6;
    L_41052e:
        v6 = v1 - 1;
    } while (v1 != 1);
    return stack_4;
    while (true) {
    L_410541:
        uint32_t v10 = *(uint32_t*)v2;
        v4 = v10 ^ 0xffffffff ^ (v10 + 0x7efefeff);
        uint32_t v11 = *(uint32_t*)v2;
        v2 = v2 + 4;
        if ((v4 & 0x81010100) != 0) {
            if ((uint8_t)v11 == 0) {
                *(uint32_t*)v3 = 0;
                goto L_41058f;
            }
            if ((uint8_t)(v11 >> 8) == 0) {
                *(uint32_t*)v3 = v11 & 0xff;
                goto L_41058f;
            }
            if ((v11 & 0xff0000) == 0) {
                *(uint32_t*)v3 = v11 & 0xffff;
                goto L_41058f;
            }
            if ((v11 & 0xff000000) == 0) {
                *(uint32_t*)v3 = v11;
                goto L_41058f;
            }
        }
        *(uint32_t*)v3 = v11;
        v3 = v3 + 4;
        if (v9 == 1) {
            v6 = v1;
            goto L_4104f0;
        }
        v9 = v9 - 1;
    }
    goto L_41052b;
L_41058f:
    v3 = v3 + 4;
    v8 = v9 - 1;
    if (v9 != 1) goto L_410599;
    goto L_4105a1;
L_4104f0:
    v1 = v6 & 3;
    if (v1 == 0) return stack_4;
    goto L_4104f5;
    while (true) {
    L_4104f5:
        uint8_t v12 = *(uint8_t*)v2;
        v4 = (v4 & 0xffffff00) | v12;
        v2 = v2 + 1;
        *(uint8_t*)v3 = v12;
        v3 = v3 + 1;
        if (v12 == 0) break;
        if (v1 == 1) return stack_4;
        v1 = v1 - 1;
    }
    goto L_41052e;
    while (true) {
    L_410599:
        *(uint32_t*)v3 = 0;
        v3 = v3 + 4;
        if (v8 == 1) break;
        v8 = v8 - 1;
    }
    goto L_4105a1;
L_4105a1:
    v6 = v1 & 3;
    if (v6 == 0) return stack_4;
    v4 = 0;
    goto L_41052b;
}

/* 0x4105b0 [complete] */
uint32_t sub_4105b0(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    while ((v1 & 3) != 0) {
        uint8_t v2 = *(uint8_t*)v1;
        v1 = v1 + 1;
        if (v2 == 0) return v1 - 1 - stack_4;
    }
    while (true) {
        uint32_t v3 = *(uint32_t*)v1;
        uint32_t v4 = v1 + 4;
        if (((v3 ^ 0xffffffff ^ (v3 + 0x7efefeff)) & 0x81010100) != 0) {
            uint32_t v5 = *(uint32_t*)v1;
            if ((uint8_t)v5 == 0) return v1 - stack_4;
            if ((uint8_t)(v5 >> 8) == 0) return v1 + 1 - stack_4;
            if ((v5 & 0xff0000) == 0) return v1 + 2 - stack_4;
            if ((v5 & 0xff000000) == 0) return v4 - 1 - stack_4;
        }
        v1 = v4;
    }
}

/* 0x410630 [complete] */
// assumes: saves of edi not shown
uint32_t sub_410630(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v3;
    uint32_t v1 = stack_4;
    uint32_t v2 = stack_8;
    if ((v2 & 3) != 0) {
        v3 = edx;
        do {
            uint8_t v4 = *(uint8_t*)v2;
            v3 = (v3 & 0xffffff00) | v4;
            v2 = v2 + 1;
            if (v4 == 0) {
                *(uint8_t*)v1 = v3;
                return stack_4;
            }
            *(uint8_t*)v1 = v4;
            v1 = v1 + 1;
        } while ((v2 & 3) != 0);
    }
    while (true) {
        uint32_t v5 = *(uint32_t*)v2;
        v3 = *(uint32_t*)v2;
        v2 = v2 + 4;
        if (((v5 ^ 0xffffffff ^ (v5 + 0x7efefeff)) & 0x81010100) != 0) {
            if ((uint8_t)v3 == 0) {
                *(uint8_t*)v1 = v3;
                return stack_4;
            }
            if ((uint8_t)(v3 >> 8) == 0) {
                *(uint16_t*)v1 = v3;
                return stack_4;
            }
            if ((v3 & 0xff0000) == 0) {
                *(uint16_t*)v1 = v3;
                uint32_t v6 = stack_4;
                *(uint8_t*)(v1 + 2) = 0;
                return v6;
            }
            if ((v3 & 0xff000000) == 0) {
                *(uint32_t*)v1 = v3;
                return stack_4;
            }
        }
        *(uint32_t*)v1 = v3;
        v1 = v1 + 4;
    }
}

/* 0x410640 [complete] */
// assumes: saves of edi not shown
uint32_t sub_410640(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v3;
    uint32_t v1 = stack_4;
    if ((v1 & 3) == 0) {
        while (true) {
        L_41065c:
            uint32_t v2 = *(uint32_t*)v1;
            v3 = v2 + 0x7efefeff;
            uint32_t v4 = v1 + 4;
            if (((v2 ^ 0xffffffff ^ v3) & 0x81010100) != 0) {
                uint32_t v5 = *(uint32_t*)v1;
                if ((uint8_t)v5 == 0) break;
                if ((uint8_t)(v5 >> 8) == 0) {
                    v1 = v1 + 1;
                    break;
                }
                if ((v5 & 0xff0000) == 0) {
                    v1 = v1 + 2;
                    break;
                }
                if ((v5 & 0xff000000) == 0) {
                    v1 = v4;
                    v1 = v1 - 1;
                    break;
                }
            }
            v1 = v4;
        }
    } else {
        while (true) {
            uint8_t v6 = *(uint8_t*)v1;
            v1 = v1 + 1;
            if (v6 == 0) {
                v3 = edx;
                v1 = v1 - 1;
                break;
            }
            if ((v1 & 3) == 0) goto L_41065c;
        }
    }
    uint32_t v7 = stack_8;
    while ((v7 & 3) != 0) {
        uint8_t v8 = *(uint8_t*)v7;
        v3 = (v3 & 0xffffff00) | v8;
        v7 = v7 + 1;
        if (v8 == 0) {
            *(uint8_t*)v1 = v3;
            return stack_4;
        }
        *(uint8_t*)v1 = v8;
        v1 = v1 + 1;
    }
    while (true) {
        uint32_t v9 = *(uint32_t*)v7;
        v3 = *(uint32_t*)v7;
        v7 = v7 + 4;
        if (((v9 ^ 0xffffffff ^ (v9 + 0x7efefeff)) & 0x81010100) != 0) {
            if ((uint8_t)v3 == 0) {
                *(uint8_t*)v1 = v3;
                return stack_4;
            }
            if ((uint8_t)(v3 >> 8) == 0) {
                *(uint16_t*)v1 = v3;
                return stack_4;
            }
            if ((v3 & 0xff0000) == 0) {
                *(uint16_t*)v1 = v3;
                uint32_t v10 = stack_4;
                *(uint8_t*)(v1 + 2) = 0;
                return v10;
            }
            if ((v3 & 0xff000000) == 0) {
                *(uint32_t*)v1 = v3;
                return stack_4;
            }
        }
        *(uint32_t*)v1 = v3;
        v1 = v1 + 4;
    }
}

/* 0x410720 [complete] */
uint32_t sub_410720(uint32_t stack_4, uint8_t *stack_8) {
    uint8_t v4, v5;
    uint16_t v3;
    uint32_t v8;
    uint32_t v1 = stack_4;
    uint8_t *v2 = stack_8;
    if ((v1 & 3) != 0) {
        if ((v1 & 1) == 0) {
            v3 = *(uint16_t*)v1;
            v1 = v1 + 2;
            v4 = *v2;
            if ((uint8_t)v3 != v4) return ((0 - (uint32_t)__x86_cond_b((__flags_x86_subtract_subtract8((uint8_t)v3, v4)))) << 1) + 1;
            if ((uint8_t)v3 == 0) return 0;
            v5 = v2[1];
            if (__extract16_8_at8(v3) != v5) return ((0 - (uint32_t)__x86_cond_b((__flags_x86_subtract_subtract8(__extract16_8_at8(v3), v5)))) << 1) + 1;
            if (__extract16_8_at8(v3) == 0) return 0;
            v2 = v2 + 2;
        } else {
            uint8_t v6 = *(uint8_t*)v1;
            v1 = v1 + 1;
            uint8_t v7 = *v2;
            if (v6 != v7) return ((0 - (uint32_t)__x86_cond_b((__flags_x86_subtract_subtract8(v6, v7)))) << 1) + 1;
            v2 = v2 + 1;
            if (v6 == 0) return 0;
            if ((v1 & 2) != 0) {
                v3 = *(uint16_t*)v1;
                v1 = v1 + 2;
                v4 = *v2;
                if ((uint8_t)v3 != v4) return ((0 - (uint32_t)__x86_cond_b((__flags_x86_subtract_subtract8((uint8_t)v3, v4)))) << 1) + 1;
                if ((uint8_t)v3 == 0) return 0;
                v5 = v2[1];
                if (__extract16_8_at8(v3) != v5) return ((0 - (uint32_t)__x86_cond_b((__flags_x86_subtract_subtract8(__extract16_8_at8(v3), v5)))) << 1) + 1;
                if (__extract16_8_at8(v3) == 0) return 0;
                v2 = v2 + 2;
            }
        }
    }
    do {
        v8 = *(uint32_t*)v1;
        uint8_t v9 = *v2;
        if ((uint8_t)v8 != v9) return ((0 - (uint32_t)__x86_cond_b((__flags_x86_subtract_subtract8((uint8_t)v8, v9)))) << 1) + 1;
        if ((uint8_t)v8 == 0) break;
        uint8_t v10 = v2[1];
        if ((uint8_t)(v8 >> 8) != v10) return ((0 - (uint32_t)__x86_cond_b((__flags_x86_subtract_subtract8((uint8_t)(v8 >> 8), v10)))) << 1) + 1;
        if ((uint8_t)(v8 >> 8) == 0) break;
        uint8_t v11 = v2[2];
        if ((uint8_t)(v8 >> 0x10) != v11) return ((0 - (uint32_t)__x86_cond_b((__flags_x86_subtract_subtract8((uint8_t)(v8 >> 0x10), v11)))) << 1) + 1;
        if ((uint8_t)(v8 >> 0x10) == 0) break;
        uint8_t v12 = v2[3];
        if ((uint8_t)((v8 >> 0x10) >> 8) != v12) return ((0 - (uint32_t)__x86_cond_b((__flags_x86_subtract_subtract8((uint8_t)((v8 >> 0x10) >> 8), v12)))) << 1) + 1;
        v2 = v2 + 4;
        v1 = v1 + 4;
    } while ((uint8_t)((v8 >> 0x10) >> 8) != 0);
    return 0;
}

/* 0x4107a4 [complete] */
// assumes: i386_stdcall 2 (import prototype 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 4 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_4107a4(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_8;
    uint32_t v2, v3, v4;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 == 0) {
        v2 = 0;
        v3 = *(uint32_t*)(esp + 8);
        local_8 = v3;
        v4 = GetDiskFreeSpaceA(v2, v3 + 8, v3 + 0xc, v3 + 4, v3);
        if (v4 != 0) return 0;
        return GetLastError();
    }
    if (v1 <= 0x1a) {
        *(uint8_t*)(esp + 7) = 0;
        *(uint8_t*)(esp + 4) = v1 + 0x40;
        *(uint8_t*)(esp + 5) = 0x3a;
        *(uint8_t*)(esp + 6) = 0x5c;
        v2 = esp + 4;
        v3 = *(uint32_t*)(esp + 8);
        local_8 = v3;
        v4 = GetDiskFreeSpaceA(v2, v3 + 8, v3 + 0xc, v3 + 4, v3);
        if (v4 != 0) return 0;
        return GetLastError();
    }
    local_8 = 0x57;
    return local_8;
}

/* 0x4107f7 [partial] */
// assumes: i386_stdcall 3 (import prototype 3) at 3 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of edi not shown
void sub_4107f7() {
    typedef struct _TIME_ZONE_INFORMATION {
        int32_t Bias;
        uint16_t StandardName[0x20];
        struct { uint16_t wYear; uint16_t wMonth; uint16_t wDayOfWeek; uint16_t wDay; uint16_t wHour; uint16_t wMinute; uint16_t wSecond; uint16_t wMilliseconds; } StandardDate;
        int32_t StandardBias;
        uint16_t DaylightName[0x20];
        struct { uint16_t wYear; uint16_t wMonth; uint16_t wDayOfWeek; uint16_t wDay; uint16_t wHour; uint16_t wMinute; uint16_t wSecond; uint16_t wMilliseconds; } DaylightDate;
        int32_t DaylightBias;
    } TIME_ZONE_INFORMATION;
    typedef struct _SYSTEMTIME {
        uint16_t wYear;
        uint16_t wMonth;
        uint16_t wDayOfWeek;
        uint16_t wDay;
        uint16_t wHour;
        uint16_t wMinute;
        uint16_t wSecond;
        uint16_t wMilliseconds;
    } SYSTEMTIME;
    extern uint16_t g_43a3c2, g_43a3c0, g_43a3be, g_43a3ba, g_43a3b8;
    extern uint32_t g_43a3b0;
    TIME_ZONE_INFORMATION local_d0;
    SYSTEMTIME local_24;
    SYSTEMTIME local_14;
    uint32_t v1, v2, v3, v4;
    *(uint32_t*)(esp - 4) = ebp;
    GetLocalTime(&local_14);
    GetSystemTime(&local_24);
    if (local_24.wMinute != g_43a3c2) {
    L_41085c:
        v1 = GetTimeZoneInformation(&local_d0);
        if (v1 != 0xffffffff && v1 == 2 && local_d0.DaylightDate.wMonth != 0 && local_d0.DaylightBias != 0) *(uint32_t*)(esp - 0xd4) = 1;
        *(uint32_t*)(esp - 0xd4) = esi;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        g_43a3b0 = unknown_eax_410899;
        v2 = unknown_esp_410899 + 8;
        v3 = unknown_ebp_410899;
        v4 = unknown_eax_410899;
    } else if (local_24.wHour != g_43a3c0) {
        v1 = GetTimeZoneInformation(&local_d0);
        if (v1 != 0xffffffff && v1 == 2 && local_d0.DaylightDate.wMonth != 0 && local_d0.DaylightBias != 0) *(uint32_t*)(esp - 0xd4) = 1;
        *(uint32_t*)(esp - 0xd4) = esi;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        g_43a3b0 = unknown_eax_410899;
        v2 = unknown_esp_410899 + 8;
        v3 = unknown_ebp_410899;
        v4 = unknown_eax_410899;
    } else if (local_24.wDay != g_43a3be) {
        goto L_41085c;
    } else if (local_24.wMonth != g_43a3ba) {
        goto L_41085c;
    } else if (local_24.wYear != g_43a3b8) {
        goto L_41085c;
    } else {
        v4 = g_43a3b0;
        v3 = esp - 4;
        v2 = (uint32_t)&local_d0;
    }
    *(uint32_t*)(v2 - 4) = v4;
    *(uint32_t*)(v2 - 8) = *(uint16_t*)(v3 - 4);
    *(uint32_t*)(v2 - 0xc) = *(uint16_t*)(v3 - 6);
    *(uint32_t*)(v2 - 0x10) = *(uint16_t*)(v3 - 8);
    *(uint32_t*)(v2 - 0x14) = *(uint16_t*)(v3 - 0xa);
    *(uint32_t*)(v2 - 0x18) = *(uint16_t*)(v3 - 0xe);
    *(uint32_t*)(v2 - 0x1c) = *(uint16_t*)(v3 - 0x10);
    sub_413f00(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x413f00 reads eax at entry, outside the 32-bit conventions */
    if (*(uint32_t*)(unknown_ebp_4108c0 + 8) != 0) *(uint32_t*)(*(uint32_t*)(unknown_ebp_4108c0 + 8)) = unknown_eax_4108c0;
}

/* 0x4108d3 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4108d3(uint32_t stack_4) {
    return sub_40fdea(stack_4, 1);
}

/* 0x4108e1 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_4108e1(uint32_t stack_4) {
    return sub_40fec1(stack_4);
}

/* 0x4108ec [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 4 (callee ret 4) at 6 calls with inferred arguments; a callee given a frame address touches only the object there; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_4108ec(uint32_t stack_4, uint32_t *stack_8) {
    typedef struct _WIN32_FIND_DATAA {
        uint32_t dwFileAttributes;
        struct { uint32_t dwLowDateTime; uint32_t dwHighDateTime; } ftCreationTime;
        struct { uint32_t dwLowDateTime; uint32_t dwHighDateTime; } ftLastAccessTime;
        struct { uint32_t dwLowDateTime; uint32_t dwHighDateTime; } ftLastWriteTime;
        uint32_t nFileSizeHigh;
        uint32_t nFileSizeLow;
        uint32_t dwReserved0;
        uint32_t dwReserved1;
        uint8_t cFileName[0x104];
        uint8_t cAlternateFileName[0xe];
        uint8_t pad_13e[2];
    } WIN32_FIND_DATAA;
    uint32_t local_14c;
    extern uint32_t g_43a358;
    WIN32_FIND_DATAA local_144;
    local_14c = (uint32_t)&local_144;
    uint32_t v1 = FindFirstFileA(stack_4, &local_144);
    if (v1 != 0xffffffff) {
        local_14c = esi;
        uint32_t *v2 = stack_8;
        *v2 = (0 - (uint32_t)(local_144.dwFileAttributes - 0x80 > 0)) & local_144.dwFileAttributes;
        v2[1] = sub_410a9a(&local_144.ftCreationTime);
        v2[2] = sub_410a9a(&local_144.ftLastAccessTime);
        v2[3] = sub_410a9a(&local_144.ftLastWriteTime);
        v2[4] = local_144.nFileSizeLow;
        sub_410630(v2 + 5 /* 0x14 bytes */, local_144.cFileName);
        return v1;
    }
    uint32_t v3 = GetLastError();
    local_14c = 2;
    uint32_t v4 = local_14c;
    if (v3 >= v4) {
        if (v3 <= 3) {
            g_43a358 = v4;
            return 0xffffffff;
        }
        if (v3 == 8) {
            g_43a358 = 0xc;
            return 0xffffffff;
        }
        if (v3 == 0x12) {
            g_43a358 = v4;
            return 0xffffffff;
        }
    }
    g_43a358 = 0x16;
    return 0xffffffff;
}

/* 0x4109b6 [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 4 (callee ret 4) at 6 calls with inferred arguments; a callee given a frame address touches only the object there; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_4109b6(uint32_t stack_4, uint32_t *stack_8) {
    typedef struct _WIN32_FIND_DATAA {
        uint32_t dwFileAttributes;
        struct { uint32_t dwLowDateTime; uint32_t dwHighDateTime; } ftCreationTime;
        struct { uint32_t dwLowDateTime; uint32_t dwHighDateTime; } ftLastAccessTime;
        struct { uint32_t dwLowDateTime; uint32_t dwHighDateTime; } ftLastWriteTime;
        uint32_t nFileSizeHigh;
        uint32_t nFileSizeLow;
        uint32_t dwReserved0;
        uint32_t dwReserved1;
        uint8_t cFileName[0x104];
        uint8_t cAlternateFileName[0xe];
        uint8_t pad_13e[2];
    } WIN32_FIND_DATAA;
    uint32_t local_148;
    extern uint32_t g_43a358;
    WIN32_FIND_DATAA local_144;
    local_148 = (uint32_t)&local_144;
    if (FindNextFileA(stack_4, &local_144) != 0) {
        local_148 = esi;
        uint32_t *v1 = stack_8;
        *v1 = (0 - (uint32_t)(local_144.dwFileAttributes - 0x80 > 0)) & local_144.dwFileAttributes;
        v1[1] = sub_410a9a(&local_144.ftCreationTime);
        v1[2] = sub_410a9a(&local_144.ftLastAccessTime);
        v1[3] = sub_410a9a(&local_144.ftLastWriteTime);
        v1[4] = local_144.nFileSizeLow;
        sub_410630(v1 + 5 /* 0x14 bytes */, local_144.cFileName);
        return 0;
    }
    uint32_t v2 = GetLastError();
    local_148 = 2;
    uint32_t v3 = local_148;
    if (v2 >= v3) {
        if (v2 <= 3) {
            g_43a358 = v3;
            return 0xffffffff;
        }
        if (v2 == 8) {
            g_43a358 = 0xc;
            return 0xffffffff;
        }
        if (v2 == 0x12) {
            g_43a358 = v3;
            return 0xffffffff;
        }
    }
    g_43a358 = 0x16;
    return 0xffffffff;
}

/* 0x410a7b [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_410a7b(uint32_t stack_4) {
    extern uint32_t g_43a358;
    uint32_t v1 = FindClose(stack_4);
    if (v1 != 0) return 0;
    g_43a358 = 0x16;
    return 0xffffffff;
}

/* 0x410a9a [partial] */
// assumes: i386_stdcall 2 (import prototype 2) at 2 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_410a9a(uint32_t stack_4) {
    typedef struct _SYSTEMTIME {
        uint16_t wYear;
        uint16_t wMonth;
        uint16_t wDayOfWeek;
        uint16_t wDay;
        uint16_t wHour;
        uint16_t wMinute;
        uint16_t wSecond;
        uint16_t wMilliseconds;
    } SYSTEMTIME;
    typedef struct _FILETIME {
        uint32_t dwLowDateTime;
        uint32_t dwHighDateTime;
    } FILETIME;
    SYSTEMTIME local_1c;
    FILETIME local_c;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (*(uint32_t*)v1 == 0 && *(uint32_t*)(v1 + 4) == 0) return 0xffffffff;
    uint32_t v2 = FileTimeToLocalFileTime(v1, &local_c);
    if (v2 == 0) return 0xffffffff;
    if (FileTimeToSystemTime(&local_c, &local_1c) == 0) return 0xffffffff;
    *(uint32_t*)(esp - 0x20) = 0xffffffff;
    *(uint32_t*)(esp - 0x24) = local_1c.wSecond;
    *(uint32_t*)(esp - 0x28) = local_1c.wMinute;
    *(uint32_t*)(esp - 0x2c) = local_1c.wHour;
    *(uint32_t*)(esp - 0x30) = local_1c.wDay;
    *(uint32_t*)(esp - 0x34) = local_1c.wMonth;
    *(uint32_t*)(esp - 0x38) = local_1c.wYear;
    sub_413f00(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x413f00 reads eax at entry, outside the 32-bit conventions */
    return;
}

/* 0x410afe [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebp not shown
uint32_t sub_410afe(uint32_t stack_4) {
    *(uint32_t*)(esp - 0x18) = 0x49;
    *(uint32_t*)(esp - 0x28) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 4);
    sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_ebp_410b15 - 0x1c) = unknown_eax_410b15;
    *(uint32_t*)(unknown_esp_410b15 - 4) = unknown_ebp_410b15 + 0x10;
    *(uint32_t*)(unknown_esp_410b15 - 8) = *(uint32_t*)(unknown_ebp_410b15 + 0xc);
    *(uint32_t*)(unknown_esp_410b15 - 0xc) = unknown_ebp_410b15 - 0x20;
    return sub_413fc2(/* unknown arguments */);
}

/* 0x410b32 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, edi, esi not shown
uint32_t sub_410b32(uint8_t *stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v6, v9;
    uint8_t *v3;
    uint8_t *v1 = stack_4;
    if ((int32_t)stack_8 <= 0) return 0;
    uint32_t v2 = stack_8;
    stack_8 = v2 - 1;
    if (v2 == 1) {
        v3 = v1;
    } else {
        uint32_t v4 = stack_c;
        v3 = v1;
        do {
            int32_t v5 = *(uint32_t*)(v4 + 4) - 1;
            *(uint32_t*)(v4 + 4) = v5;
            if (v5 < 0) {
                v6 = sub_410c48(v4);
            } else {
                uint32_t v7 = *(uint32_t*)v4;
                v6 = *(uint8_t*)v7;
                *(uint32_t*)v4 = v7 + 1;
            }
            if (v6 == 0xffffffff) {
                if ((uint32_t)v3 != (uint32_t)stack_4) break;
                return 0;
            }
            uint8_t v8 = v6;
            *v3 = v8;
            v3 = v3 + 1;
            if (v8 == 0xa) break;
            v9 = stack_8;
            stack_8 = v9 - 1;
        } while (v9 != 1);
    }
    *v3 = 0;
    return (uint32_t)v1;
}

/* 0x410b89 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebx, esi not shown
uint32_t sub_410b89() {
    extern uint32_t g_43b9c4, g_43a380, g_43a388;
    uint32_t v2;
    uint32_t v1 = g_43b9c4;
    *(uint32_t*)(esp - 0xc) = edi;
    if (v1 == 0) return 0;
    if (g_43a380 != 0) {
        v2 = esp - 0xc;
    } else {
        if (g_43a388 == g_43a380) return 0;
        sub_414ab2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab2's returns are not understood (depth-unknown) */
        if (unknown_eax_410ba7 != 0 || g_43a380 == 0) return 0;
        v2 = unknown_esp_410ba7;
    }
    uint32_t v3 = *(uint32_t*)(v2 + 0x10);
    if (v3 == 0) return 0;
    *(uint32_t*)(v2 - 4) = v3;
    sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
    uint32_t v4 = unknown_esp_410bc3 + 4;
    uint32_t v5 = unknown_esi_410bc3;
    while (true) {
        uint32_t v6 = *(uint32_t*)v5;
        if (v6 == 0) break;
        *(uint32_t*)(v4 - 4) = v6;
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_410bd2 + 4;
        if (unknown_eax_410bd2 > unknown_edi_410bd2) {
            uint32_t v7 = *(uint32_t*)unknown_esi_410bd2;
            if (*(uint8_t*)(v7 + unknown_edi_410bd2) == 0x3d) {
                *(uint32_t*)unknown_esp_410bd2 = unknown_edi_410bd2;
                *(uint32_t*)(unknown_esp_410bd2 - 4) = unknown_ebx_410bd2;
                *(uint32_t*)(unknown_esp_410bd2 - 8) = v7;
                if (sub_414a73(/* unknown arguments */) == 0) return *(uint32_t*)unknown_esi_410bd2 + unknown_edi_410bd2 + 1;
            }
        }
        v5 = unknown_esi_410bd2 + 4;
    }
    return 0;
}

/* 0x410c10 [partial] */
// assumes: saves of ebp, edi, esi, ebx not shown
void sub_410c10() {
    __unknown_continuation(L_410c1b, L_410c41); /* opaque memory: control flow form is not modeled for 32-bit x86 */
L_410c1b:
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (*(uint8_t*)(unknown_esi_410c2f - 1) > *(uint8_t*)(unknown_edi_410c2f - 1) || *(uint8_t*)(unknown_esi_410c2f - 1) == *(uint8_t*)(unknown_edi_410c2f - 1)) return;
    return;
L_410c41:
    return;
}

/* 0x410c48 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_410c48(uint32_t stack_4) {
    uint32_t v6;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = *(uint32_t*)(v1 + 0xc);
    if ((v2 & 0x83) == 0 || (v2 & 0x40) != 0) return 0xffffffff;
    if ((v2 & 2) != 0) {
        *(uint32_t*)(v1 + 0xc) = (v2 & 0xffffff00) | (uint8_t)(v2 | 0x20);
        return 0xffffffff;
    }
    uint32_t v3 = (v2 & 0xffffff00) | (uint8_t)(v2 | 1);
    *(uint32_t*)(v1 + 0xc) = v3;
    if ((v3 & 0x10c) != 0) {
        *(uint32_t*)v1 = *(uint32_t*)(v1 + 8);
    } else {
        sub_414b20(v1);
    }
    *(uint32_t*)(esp - 8) = *(uint32_t*)(v1 + 0x18);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(v1 + 8);
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(v1 + 0x10);
    sub_411194(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411194 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esi_410c90 + 4) = unknown_eax_410c90;
    if (unknown_eax_410c90 == 0 || unknown_eax_410c90 == 0xffffffff) {
        *(uint32_t*)(unknown_esi_410c90 + 0xc) = *(uint32_t*)(unknown_esi_410c90 + 0xc) | (((0 - (uint32_t)(unknown_eax_410c90 > 0)) & 0x10) + 0x10);
        *(uint32_t*)(unknown_esi_410c90 + 4) = 0;
        return 0xffffffff;
    }
    uint32_t v4 = *(uint32_t*)(unknown_esi_410c90 + 0xc);
    if ((v4 & 0x82) == 0) {
        uint32_t v5 = *(uint32_t*)(unknown_esi_410c90 + 0x10);
        *(uint32_t*)(unknown_esp_410c90 + 8) = unknown_edi_410c90;
        v6 = (v5 == 0xffffffff) ? 0x41c6d0 : *(uint32_t*)((uint32_t)((int32_t)v5 >> 5) * 4 + 0x43b8a0) + (v5 & 0x1f) * 8;
        if ((*(uint8_t*)(v6 + 4) & 0x82) == 0x82) *(uint32_t*)(unknown_esi_410c90 + 0xc) = (v4 & 0xffff00ff) | ((uint32_t)(uint8_t)((uint8_t)(v4 >> 8) | 0x20) << 8);
    }
    if (*(uint32_t*)(unknown_esi_410c90 + 0x18) == 0x200 && (*(uint32_t*)(unknown_esi_410c90 + 0xc) & 8) != 0 && ((uint8_t)(*(uint32_t*)(unknown_esi_410c90 + 0xc) >> 8) & 4) == 0) *(uint32_t*)(unknown_esi_410c90 + 0x18) = 0x1000;
    uint32_t v7 = *(uint32_t*)unknown_esi_410c90;
    *(uint32_t*)(unknown_esi_410c90 + 4) = unknown_eax_410c90 - 1;
    uint32_t v8 = *(uint8_t*)v7;
    *(uint32_t*)unknown_esi_410c90 = v7 + 1;
    return v8;
}

/* 0x410d21 [partial] */
// assumes: i386_stdcall 4 (import prototype 4), i386_cdecl 6 (callee ret 3, caller cleanup 2, callee ret, depth unproven 1) at 10 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi not shown
uint32_t sub_410d21() {
    extern uint32_t g_43a370, g_43a36c, g_43a368, g_43a364, g_43b9c0, g_43a3c8;
    uint32_t v3;
    *(uint32_t*)(esp - 8) = 0xffffffff;
    *(uint32_t*)(esp - 0xc) = 0x4192b0;
    *(uint32_t*)(esp - 0x10) = 0x415270;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x14;
    *(uint32_t*)(esp - 0x78) = edi;
    *(uint32_t*)(esp - 0x1c) = esp - 0x78;
    uint32_t v1 = GetVersion();
    uint32_t v2 = (uint8_t)(v1 >> 8);
    g_43a370 = v2;
    g_43a36c = v1 & 0xff;
    g_43a368 = ((v1 & 0xff) << 8) + v2;
    g_43a364 = v1 >> 0x10;
    if (sub_411a3c(0) == 0) sub_410e3c(0x1c);
    *(uint32_t*)(esp - 8) = 0;
    sub_412dc1(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412dc1's returns are not understood (depth-unknown) */
    g_43b9c0 = GetCommandLineA();
    sub_415046(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415046's returns are not understood (depth-unknown) */
    g_43a3c8 = unknown_eax_410da0;
    sub_414df9();
    sub_414d40(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414d40's returns are not understood (depth-unknown) */
    sub_40f954(/* unknown arguments */);
    *(uint32_t*)(unknown_ebp_410daf - 0x30) = unknown_esi_410daf;
    *(uint32_t*)(unknown_esp_410daf - 4) = unknown_ebp_410daf - 0x5c;
    GetStartupInfoA(/* unknown arguments */);
    *(uint32_t*)(unknown_ebp_410daf - 0x64) = sub_414ce8();
    if ((*(uint8_t*)(unknown_ebp_410daf - 0x30) & 1) == 0) {
        *(uint32_t*)(unknown_esp_410daf - 4) = 0xa;
        v3 = *(uint32_t*)(unknown_esp_410daf - 4);
    } else {
        v3 = *(uint16_t*)(unknown_ebp_410daf - 0x2c);
    }
    *(uint32_t*)(unknown_esp_410daf - 4) = v3;
    *(uint32_t*)(unknown_esp_410daf - 8) = *(uint32_t*)(unknown_ebp_410daf - 0x64);
    *(uint32_t*)(unknown_esp_410daf - 0xc) = *(uint32_t*)(unknown_esp_410daf - 0x10) = unknown_esi_410daf;
    *(uint32_t*)(unknown_esp_410daf - 0x10) = GetModuleHandleA(/* unknown arguments */);
    sub_40c110(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c110's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_ebp_410dea - 0x60) = unknown_eax_410dea;
    *(uint32_t*)(unknown_esp_410dea - 4) = unknown_eax_410dea;
    sub_40f981(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f981's returns are not understood (depth-unknown) */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_410df3 - 0x14);
    uint32_t v5 = *(uint32_t*)(*(uint32_t*)v4);
    *(uint32_t*)(unknown_ebp_410df3 - 0x68) = v5;
    *(uint32_t*)(unknown_esp_410df3 - 4) = v4;
    *(uint32_t*)(unknown_esp_410df3 - 8) = v5;
    return sub_414b64(/* unknown arguments */);
}

/* 0x410e17 [partial] */
// assumes: i386_cdecl 3 (callee ret, depth unproven 1, callee ret 1, caller cleanup 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_410e17(uint32_t stack_4) {
    extern uint32_t g_43a3d0, g_41c6b0;
    if (g_43a3d0 == 1) sub_415348(/* unknown arguments */);
    sub_415381(/*?*/ stack_4);
    return ((uint32_t (*)())g_41c6b0)(0xff /* , more arguments unknown */);
}

/* 0x410e3c [partial] */
// assumes: i386_cdecl 2 (callee ret, depth unproven 1, callee ret 1), i386_stdcall 1 (import prototype 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_410e3c(uint32_t stack_4) {
    extern uint32_t g_43a3d0;
    if (g_43a3d0 == 1) sub_415348(/* unknown arguments */);
    sub_415381(/*?*/ stack_4);
    return ExitProcess(0xff);
}

/* 0x410e60 [partial] */
// assumes: i386_cdecl 7 (caller cleanup 1, callee ret 5, callee ret, depth unproven 1), i386_stdcall 2 (import prototype 2) at 9 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
void sub_410e60(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41c6c4, g_43b9bc, g_43a3d4;
    uint32_t v6, v7, v8, v14, v15;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x10) = edi;
    if (v1 == 0) {
        sub_40fdd8(*(uint32_t*)(esp + 8));
        return;
    }
    uint32_t v2 = *(uint32_t*)(esp + 8);
    if (v2 == 0) {
        sub_40fec1(v1);
        return;
    }
    uint32_t v3 = esp - 0x10;
    do {
        if (v2 <= 0xffffffe0) {
            uint32_t v4 = v3 - 4;
            *(uint32_t*)v4 = v1;
            uint32_t v5 = sub_411ab6(/* unknown arguments */);
            if (v5 == 0) {
                if (v2 == 0) {
                    *(uint32_t*)v4 = 1;
                    v2 = *(uint32_t*)v4;
                }
                v2 = (v2 + 0xf) & 0xfffffff0;
                *(uint32_t*)v4 = v2;
                *(uint32_t*)(v3 - 8) = v1;
                *(uint32_t*)(v3 - 0xc) = 0;
                *(uint32_t*)(v3 - 0x10) = g_43b9bc;
                v6 = HeapReAlloc(/* unknown arguments */);
                if (v6 != 0) return;
            } else {
                if (v2 <= g_41c6c4) {
                    *(uint32_t*)v4 = v2;
                    *(uint32_t*)(v3 - 8) = v1;
                    *(uint32_t*)(v3 - 0xc) = v5;
                    if (sub_4122c1(/* unknown arguments */) == 0) {
                        *(uint32_t*)v4 = v2;
                        sub_411e0c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411e0c reads esi at entry, outside the 32-bit conventions */
                        v3 = unknown_esp_410ec9 + 4;
                        if (unknown_eax_410ec9 == 0) {
                            v1 = unknown_ebx_410ec9;
                            v2 = unknown_esi_410ec9;
                        } else {
                            v7 = *(uint32_t*)(unknown_ebx_410ec9 - 4) - 1;
                            if (v7 >= unknown_esi_410ec9) v7 = unknown_esi_410ec9;
                            *(uint32_t*)unknown_esp_410ec9 = v7;
                            *(uint32_t*)(unknown_esp_410ec9 - 4) = unknown_ebx_410ec9;
                            *(uint32_t*)(unknown_esp_410ec9 - 8) = unknown_eax_410ec9;
                            sub_411390(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411390's returns are not understood (tail) */
                            *(uint32_t*)(unknown_esp_410ee2 - 4) = unknown_ebx_410ee2;
                            *(uint32_t*)(unknown_esp_410ee2 - 8) = unknown_ebp_410ee2;
                            sub_411ae1(/* unknown arguments */);
                            v3 = unknown_esp_410ee2 + 0xc;
                            v1 = unknown_ebx_410ee2;
                            v2 = unknown_esi_410ee2;
                            v8 = unknown_edi_410ee2;
                            if (v8 != 0) return;
                        }
                    } else {
                        v8 = v1;
                        if (v8 != 0) return;
                    }
                }
                if (v2 == 0) {
                    uint32_t v9 = v3 - 4;
                    *(uint32_t*)v9 = 1;
                    v2 = *(uint32_t*)v9;
                }
                v2 = (v2 + 0xf) & 0xfffffff0;
                uint32_t v10 = v3 - 4;
                *(uint32_t*)v10 = v2;
                uint32_t v11 = v3 - 8;
                *(uint32_t*)v11 = 0;
                uint32_t v12 = v3 - 0xc;
                *(uint32_t*)v12 = g_43b9bc;
                uint32_t v13 = HeapAlloc(/* unknown arguments */);
                if (v13 != 0) {
                    v14 = *(uint32_t*)(v1 - 4) - 1;
                    if (v14 >= v2) v14 = v2;
                    *(uint32_t*)v10 = v14;
                    *(uint32_t*)v11 = v1;
                    *(uint32_t*)v12 = v13;
                    sub_411390(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411390's returns are not understood (tail) */
                    *(uint32_t*)(unknown_esp_410f28 - 4) = unknown_ebx_410f28;
                    *(uint32_t*)(unknown_esp_410f28 - 8) = unknown_ebp_410f28;
                    sub_411ae1(/* unknown arguments */);
                    v3 = unknown_esp_410f28 + 0xc;
                    v1 = unknown_ebx_410f28;
                    v2 = unknown_esi_410f28;
                    v6 = unknown_edi_410f28;
                    if (v6 != 0) return;
                }
            }
        }
        if (g_43a3d4 == 0) break;
        *(uint32_t*)(v3 - 4) = v2;
        v15 = sub_411a21(/* unknown arguments */);
    } while (v15 != 0);
}

/* 0x410fa9 [partial] */
// assumes: i386_cdecl 5 (callee ret 5), i386_stdcall 2 (import prototype 2) at 7 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
uint32_t sub_410fa9(uint32_t stack_4) {
    extern uint32_t g_43b9a0, g_43a35c, g_43a358;
    uint32_t v3;
    *(uint32_t*)(esp - 0x10) = edi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 >= g_43b9a0 || (*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x43b8a0) + ((v1 & 0x1f) << 3) + 4) & 1) == 0) {
        g_43a35c = 0;
        g_43a358 = 9;
        return 0xffffffff;
    }
    if (sub_4156c1(v1) != 0xffffffff) {
        if (v1 == 1 || v1 == 2) {
            uint32_t v2 = sub_4156c1(2);
            if (sub_4156c1(1) != v2) {
                v3 = sub_4156c1(v1);
                if (CloseHandle(v3) == 0) GetLastError();
            }
        } else {
            v3 = sub_4156c1(v1);
            if (CloseHandle(v3) == 0) GetLastError();
        }
    }
    *(uint32_t*)(esp - 0x14) = v1;
    sub_415647(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415647 reads eax at entry, outside the 32-bit conventions */
    *(uint8_t*)(*(uint32_t*)unknown_ebx_411025 + unknown_esi_411025 + 4) = 0;
    if (unknown_ebp_411025 == 0) return 0;
    *(uint32_t*)unknown_esp_411025 = unknown_ebp_411025;
    sub_4154d4(/* unknown arguments */);
    return 0xffffffff;
}

/* 0x41105c [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_41105c(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0xc);
    uint8_t v3 = v2;
    if ((v3 & 0x83) == 0 || (v3 & 8) == 0) return v2;
    sub_40fec1(*(uint32_t*)(v1 + 8));
    *(uint16_t*)(v1 + 0xc) = *(uint16_t*)(v1 + 0xc) & 0xfbf7;
    *(uint32_t*)v1 = *(uint32_t*)(v1 + 8) = *(uint32_t*)(v1 + 4) = 0;
    return 0;
}

/* 0x4110c2 [partial] */
// assumes: saves of ebx, esi not shown
void sub_4110c2(uint32_t stack_4) {
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0xc) = edi;
    uint32_t v2 = *(uint32_t*)(v1 + 0xc);
    if ((v2 & 3) == 2 && (v2 & 0x108) != 0) {
        uint32_t v3 = *(uint32_t*)(v1 + 8);
        int32_t v4 = *(uint32_t*)v1 - v3;
        if (v4 > 0) {
            *(uint32_t*)(esp - 0x10) = v4;
            *(uint32_t*)(esp - 0x14) = v3;
            *(uint32_t*)(esp - 0x18) = *(uint32_t*)(v1 + 0x10);
            sub_411874(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411874 reads eax at entry, outside the 32-bit conventions */
            if (unknown_eax_4110ee != unknown_edi_4110ee) {
                *(uint32_t*)(unknown_esi_4110ee + 0xc) = *(uint32_t*)(unknown_esi_4110ee + 0xc) | 0x20;
            } else {
                uint32_t v5 = *(uint32_t*)(unknown_esi_4110ee + 0xc);
                if ((v5 & 0x80) != 0) *(uint32_t*)(unknown_esi_4110ee + 0xc) = (v5 & 0xffffff00) | (uint8_t)(v5 & 0xfd);
            }
            v1 = unknown_esi_4110ee;
        }
    }
    *(uint32_t*)(v1 + 4) = 0;
    *(uint32_t*)v1 = *(uint32_t*)(v1 + 8);
}

/* 0x411194 [complete] */
struct s_411194_1 {
    uint32_t field_0 __attribute__((packed));
    uint32_t field_4 __attribute__((packed));
    uint8_t pad_8[3];
};
struct s_411194_2 {
    uint8_t field_0;
    uint8_t pad_1[4];
};
// assumes: i386_stdcall 4 (import prototype 4), i386_cdecl 2 (callee ret 2) at 6 calls with inferred arguments; a callee given a frame address touches only the object there; 10 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_411194(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t local_20;
    extern uint32_t g_43b9a0, g_43a358, g_43a35c;
    struct s_411194_1 local_10;
    struct s_411194_2 local_5;
    uint8_t v7, v15;
    uint32_t v6, v16;
    if (stack_4 >= g_43b9a0) {
        g_43a35c = 0;
        g_43a358 = 9;
        return 0xffffffff;
    }
    uint32_t v1 = (stack_4 & 0x1f) << 3;
    uint32_t v2 = (uint32_t)((int32_t)stack_4 >> 5) * 4 + 0x43b8a0;
    uint32_t v3 = *(uint32_t*)v2 + v1;
    uint8_t v4 = *(uint8_t*)(v3 + 4);
    if ((v4 & 1) == 0) {
        g_43a35c = 0;
        g_43a358 = 9;
        return 0xffffffff;
    }
    local_10.field_4 = 0;
    uint32_t v5 = stack_8;
    if (stack_c == 0 || (v4 & 2) != 0) return 0;
    if ((v4 & 0x48) == 0 || (v7 = *(uint8_t*)(v3 + 5)) == 0xa) {
        v6 = v5;
    } else {
        stack_c = stack_c - 1;
        *(uint8_t*)v5 = v7;
        v6 = v5 + 1;
        uint32_t v8 = *(uint32_t*)v2;
        local_10.field_4 = 1;
        *(uint8_t*)(v8 + v1 + 5) = 0xa;
    }
    local_20 = 0;
    uint32_t v9 = *(uint32_t*)(*(uint32_t*)v2 + v1);
    if (ReadFile(v9, v6, stack_c, &local_10, 0) == 0) {
        uint32_t v10 = GetLastError();
        local_20 = 5;
        if (v10 == local_20) {
            g_43a358 = 9;
            g_43a35c = local_20;
            return 0xffffffff;
        }
        if (v10 == 0x6d) return 0;
        local_20 = v10;
        sub_4154d4(v10);
        return 0xffffffff;
    }
    uint32_t v11 = *(uint32_t*)v2;
    uint32_t v12 = local_10.field_0;
    local_10.field_4 = local_10.field_4 + v12;
    uint32_t v13 = v11 + v1 + 4;
    uint8_t v14 = *(uint8_t*)v13;
    if ((v14 & 0x80) != 0) {
        v15 = (v12 == 0 || *(uint8_t*)v5 != 0xa) ? (v11 & 0xffffff00) | (uint8_t)(v14 & 0xfb) : (v11 & 0xffffff00) | (uint8_t)(v14 | 4);
        *(uint8_t*)v13 = v15;
        stack_c = stack_8;
        v16 = local_10.field_4 + stack_8;
        local_10.field_4 = v16;
        if (stack_8 < v16) {
            do {
                uint8_t v17 = *(uint8_t*)(stack_c);
                if (v17 == 0x1a) {
                    uint32_t v18 = *(uint32_t*)v2 + v1 + 4;
                    if ((*(uint8_t*)v18 & 0x40) != 0) break;
                    *(uint8_t*)v18 = *(uint8_t*)v18 | 2;
                    break;
                }
                if (v17 == 0xd) {
                    if (stack_c >= v16 - 1) {
                        local_20 = 0;
                        stack_c = stack_c + 1;
                        uint32_t v19 = *(uint32_t*)(*(uint32_t*)v2 + v1);
                        if (ReadFile(v19, &local_5, 1, &local_10, 0) != 0 || GetLastError() == 0) {
                            if (local_10.field_0 == 0) {
                                *(uint8_t*)v5 = 0xd;
                                v5 = v5 + 1;
                            } else if ((*(uint8_t*)(*(uint32_t*)v2 + v1 + 4) & 0x48) == 0) {
                                if (v5 != stack_8 || local_5.field_0 != 0xa) {
                                    local_20 = 1;
                                    sub_4116c5(stack_4, 0xffffffff, 1);
                                    if (local_5.field_0 != 0xa) {
                                        *(uint8_t*)v5 = 0xd;
                                        v5 = v5 + 1;
                                    }
                                } else {
                                    *(uint8_t*)v5 = 0xa;
                                    v5 = v5 + 1;
                                }
                            } else {
                                uint8_t v20 = local_5.field_0;
                                if (v20 == 0xa) {
                                    *(uint8_t*)v5 = 0xa;
                                    v5 = v5 + 1;
                                } else {
                                    *(uint8_t*)v5 = 0xd;
                                    v5 = v5 + 1;
                                    *(uint8_t*)(*(uint32_t*)v2 + v1 + 5) = v20;
                                }
                            }
                        } else {
                            *(uint8_t*)v5 = 0xd;
                            v5 = v5 + 1;
                        }
                    } else {
                        uint32_t v21 = stack_c + 1;
                        if (*(uint8_t*)v21 != 0xa) {
                            *(uint8_t*)v5 = 0xd;
                            v5 = v5 + 1;
                            stack_c = v21;
                        } else {
                            stack_c = stack_c + 2;
                            *(uint8_t*)v5 = 0xa;
                            v5 = v5 + 1;
                        }
                    }
                } else {
                    *(uint8_t*)v5 = v17;
                    v5 = v5 + 1;
                    stack_c = stack_c + 1;
                }
                v16 = local_10.field_4;
            } while (stack_c < v16);
        }
        local_10.field_4 = v5 - stack_8;
    }
    return local_10.field_4;
}

/* 0x411390 [partial] */
// assumes: saves of ebp, edi, esi not shown
void sub_411390(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    uint32_t v3 = *(uint32_t*)(esp + 4);
    if (v3 <= v1 || v3 >= v2 + v1) {
        if ((v3 & 3) != 0) {
            if (v2 < 4) {
                __jump_indirect(*(uint32_t*)((v2 - 4) * 4 + 0x4114e8));
            }
            __jump_indirect(*(uint32_t*)((v3 & 3) * 4 + 0x4113f0));
        }
        if ((v2 >> 2) < 8) {
            __jump_indirect(*(uint32_t*)((v2 >> 2) * 4 + 0x41146c));
        }
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __jump_indirect(*(uint32_t*)(unknown_edx_4113c3 * 4 + 0x4114d8));
    }
    uint32_t v4 = (v2 + v3 - 4) & 3;
    if (v4 != 0) {
        if (v2 < 4) {
            __jump_indirect(*(uint32_t*)(v2 * 4 + 0x411670));
        }
        __jump_indirect(*(uint32_t*)(v4 * 4 + 0x411578));
    }
    if ((v2 >> 2) < 8) {
        __jump_indirect(*(uint32_t*)((0 - (v2 >> 2)) * 4 + 0x411620));
    }
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __jump_indirect(*(uint32_t*)(unknown_edx_411546 * 4 + 0x411670));
}

/* 0x4116c5 [complete] */
// assumes: i386_cdecl 2 (callee ret 2), i386_stdcall 2 (import prototype 2) at 4 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi, edi not shown
uint32_t sub_4116c5(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_43b9a0, g_43a358, g_43a35c;
    uint32_t v6;
    uint32_t v1 = stack_4;
    if (v1 >= g_43b9a0) {
        g_43a35c = 0;
        g_43a358 = 9;
        return 0xffffffff;
    }
    uint32_t v2 = (uint32_t)((int32_t)v1 >> 5) * 4 + 0x43b8a0;
    uint32_t v3 = (v1 & 0x1f) << 3;
    if ((*(uint8_t*)(*(uint32_t*)v2 + v3 + 4) & 1) == 0) {
        g_43a35c = 0;
        g_43a358 = 9;
        return 0xffffffff;
    }
    uint32_t v4 = sub_4156c1(v1);
    if (v4 == 0xffffffff) {
        g_43a358 = 9;
        return 0xffffffff;
    }
    uint32_t v5 = SetFilePointer(v4, stack_8, 0, stack_c);
    if (v5 != 0xffffffff) {
        v6 = 0;
    } else {
        v6 = GetLastError();
    }
    if (v6 == 0) {
        uint32_t v7 = *(uint32_t*)v2 + v3 + 4;
        *(uint8_t*)v7 = *(uint8_t*)v7 & 0xfd;
        return v5;
    }
    sub_4154d4(v6);
    return 0xffffffff;
}

/* 0x41175f [partial] */
// assumes: i386_cdecl 3 (callee ret 2, caller cleanup 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_41175f(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v9, v12;
    int32_t v10;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = ebx;
    *(uint32_t*)(esp - 0xc) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = v1 + 0xc;
    uint32_t v3 = *(uint32_t*)v2;
    uint32_t v4 = *(uint32_t*)(v1 + 0x10);
    if ((v3 & 0x82) == 0 || (v3 & 0x40) != 0) {
        *(uint32_t*)v2 = (v3 & 0xffffff00) | (uint8_t)(v3 | 0x20);
        return 0xffffffff;
    }
    if ((v3 & 1) != 0) {
        *(uint32_t*)(v1 + 4) = 0;
        if ((v3 & 0x10) == 0) {
            *(uint32_t*)v2 = (v3 & 0xffffff00) | (uint8_t)(v3 | 0x20);
            return 0xffffffff;
        }
        *(uint32_t*)v1 = *(uint32_t*)(v1 + 8);
        *(uint32_t*)v2 = (v3 & 0xffffff00) | (uint8_t)(v3 & 0xfe);
    }
    uint32_t v5 = *(uint32_t*)v2;
    uint32_t v6 = v1 + 4;
    *(uint32_t*)v6 = 0;
    *(uint32_t*)(esp + 8) = 0;
    uint32_t v7 = (v5 & 0xffffff00) | (uint8_t)((v5 & 0xef) | 2);
    *(uint32_t*)v2 = v7;
    if ((v7 & 0x10c) == 0) {
        if (v1 == 0x41c6f8 || v1 == 0x41c718) {
            *(uint32_t*)(esp - 0x10) = v4;
            if (sub_415755(v4) == 0) {
                *(uint32_t*)(esp - 0x10) = v1;
                sub_414b20(v1);
            }
        } else {
            *(uint32_t*)(esp - 0x10) = v1;
            sub_414b20(v1);
        }
    }
    uint16_t v8 = *(uint16_t*)v2;
    *(uint32_t*)(esp - 0x10) = edi;
    if ((v8 & 0x108) == 0) {
        *(uint32_t*)(esp - 0x14) = 1;
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x14);
        *(uint32_t*)(esp - 0x18) = esp + 4;
        *(uint32_t*)(esp - 0x1c) = v4;
        sub_411874(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411874 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_ebp_411847 + 0xc) = unknown_eax_411847;
        v9 = unknown_ebp_411847;
        v1 = unknown_esi_411847;
        v10 = unknown_edi_411847;
    } else {
        uint32_t v11 = *(uint32_t*)(v1 + 8);
        v10 = *(uint32_t*)v1 - v11;
        *(uint32_t*)v1 = v11 + 1;
        *(uint32_t*)v6 = *(uint32_t*)(v1 + 0x18) - 1;
        if (v10 <= 0) {
            v12 = (v4 == 0xffffffff) ? 0x41c6d0 : *(uint32_t*)((uint32_t)((int32_t)v4 >> 5) * 4 + 0x43b8a0) + (v4 & 0x1f) * 8;
            if ((*(uint8_t*)(v12 + 4) & 0x20) != 0) {
                *(uint32_t*)(esp - 0x14) = 2;
                sub_4116c5(v4, 0, 2);
            }
            v9 = esp - 4;
        } else {
            *(uint32_t*)(esp - 0x14) = v10;
            *(uint32_t*)(esp - 0x18) = v11;
            *(uint32_t*)(esp - 0x1c) = v4;
            sub_411874(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411874 reads eax at entry, outside the 32-bit conventions */
            *(uint32_t*)(unknown_ebp_4117f4 + 0xc) = unknown_eax_4117f4;
            v9 = unknown_ebp_4117f4;
            v1 = unknown_esi_4117f4;
            v10 = unknown_edi_4117f4;
        }
        *(uint8_t*)(*(uint32_t*)(v1 + 8)) = *(uint8_t*)(v9 + 8);
    }
    if (*(uint32_t*)(v9 + 0xc) == v10) return *(uint32_t*)(v9 + 8) & 0xff;
    uint32_t v13 = v1 + 0xc;
    *(uint32_t*)v13 = *(uint32_t*)v13 | 0x20;
    return 0xffffffff;
}

/* 0x411874 [complete] */
// assumes: i386_cdecl 2 (callee ret 2), i386_stdcall 4 (import prototype 4) at 6 calls with inferred arguments; 10 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_411874(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_43b9a0, g_43a358, g_43a35c;
    uint32_t v6;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x41c) = ebx;
    if (v1 >= g_43b9a0) {
        g_43a35c = 0;
        g_43a358 = 9;
        return 0xffffffff;
    }
    uint32_t v2 = (uint32_t)((int32_t)v1 >> 5) * 4 + 0x43b8a0;
    uint32_t v3 = (v1 & 0x1f) << 3;
    uint8_t v4 = *(uint8_t*)(*(uint32_t*)v2 + v3 + 4);
    if ((v4 & 1) == 0) {
        g_43a35c = 0;
        g_43a358 = 9;
        return 0xffffffff;
    }
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp - 0x14) = 0;
    if (*(uint32_t*)(esp + 0xc) == 0) return 0;
    if ((v4 & 0x20) != 0) {
        *(uint32_t*)(esp - 0x428) = 2;
        sub_4116c5(v1, 0, 2);
    }
    uint32_t v5 = *(uint32_t*)v2 + v3;
    if ((*(uint8_t*)(v5 + 4) & 0x80) == 0) {
        *(uint32_t*)(esp - 0x428) = 0;
        if (WriteFile(*(uint32_t*)v5, *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0xc), esp - 0x10, 0) == 0) {
            *(uint32_t*)(esp + 4) = GetLastError();
        } else {
            *(uint32_t*)(esp + 4) = 0;
            *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp - 0x10);
        }
    } else {
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp + 4) = 0;
        if (*(uint32_t*)(esp + 0xc) <= 0) {
            if ((*(uint8_t*)(*(uint32_t*)v2 + v3 + 4) & 0x40) != 0 && *(uint8_t*)(*(uint32_t*)(esp + 8)) == 0x1a) return 0;
            g_43a358 = 0x1c;
            g_43a35c = 0;
            return 0xffffffff;
        }
        do {
            v6 = esp - 0x418;
            while (*(uint32_t*)(esp - 8) - *(uint32_t*)(esp + 8) < *(uint32_t*)(esp + 0xc)) {
                uint32_t v7 = *(uint32_t*)(esp - 8);
                *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 8) + 1;
                uint8_t v8 = *(uint8_t*)v7;
                if (v8 == 0xa) {
                    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x14) + 1;
                    *(uint8_t*)v6 = 0xd;
                    v6 = v6 + 1;
                }
                *(uint8_t*)v6 = v8;
                v6 = v6 + 1;
                if ((int32_t)(v6 - (esp - 0x418)) >= 0x400) break;
            }
            uint32_t v9 = v6 - (esp - 0x418);
            *(uint32_t*)(esp - 0x428) = 0;
            uint32_t v10 = *(uint32_t*)(*(uint32_t*)v2 + v3);
            if (WriteFile(v10, esp - 0x418, v9, esp - 0x10, 0) == 0) {
                *(uint32_t*)(esp + 4) = GetLastError();
                break;
            }
            uint32_t v11 = *(uint32_t*)(esp - 0x10);
            *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp - 0xc) + v11;
            if ((int32_t)v11 < (int32_t)v9) break;
        } while (*(uint32_t*)(esp - 8) - *(uint32_t*)(esp + 8) < *(uint32_t*)(esp + 0xc));
    }
    if (*(uint32_t*)(esp - 0xc) != 0) return *(uint32_t*)(esp - 0xc) - *(uint32_t*)(esp - 0x14);
    if (*(uint32_t*)(esp + 4) == 0) {
        if ((*(uint8_t*)(*(uint32_t*)v2 + v3 + 4) & 0x40) != 0 && *(uint8_t*)(*(uint32_t*)(esp + 8)) == 0x1a) return 0;
        g_43a358 = 0x1c;
        g_43a35c = 0;
        return 0xffffffff;
    }
    *(uint32_t*)(esp - 0x428) = 5;
    if (*(uint32_t*)(esp + 4) != *(uint32_t*)(esp - 0x428)) {
        *(uint32_t*)(esp - 0x428) = *(uint32_t*)(esp + 4);
        sub_4154d4(*(uint32_t*)(esp + 4));
        return 0xffffffff;
    }
    g_43a358 = 9;
    g_43a35c = *(uint32_t*)(esp - 0x428);
    return 0xffffffff;
}

/* 0x411a21 [partial] */
uint32_t sub_411a21(uint32_t stack_4) {
    extern uint32_t g_43a3d8;
    uint32_t v1 = g_43a3d8;
    if (v1 == 0) return 0;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 4);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if (unknown_eax_411a2e == 0) return 0;
    *(uint32_t*)unknown_esp_411a2e = 1;
    return *(uint32_t*)unknown_esp_411a2e;
}

/* 0x411a3c [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 1 (callee ret 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_411a3c(uint32_t stack_4) {
    uint32_t local_4;
    extern uint32_t g_43b9bc;
    local_4 = 0;
    uint32_t v1 = stack_4 == 0;
    uint32_t v2 = HeapCreate(v1, 0x1000, 0);
    g_43b9bc = v2;
    if (v2 == 0) return 0;
    if (sub_411a78() != 0) {
        local_4 = 1;
        return local_4;
    }
    local_4 = g_43b9bc;
    HeapDestroy(g_43b9bc);
    return 0;
}

/* 0x411a78 [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_411a78() {
    uint32_t local_4;
    extern uint32_t g_43b9bc, g_43b9b8, g_43b9b0, g_43b9b4, g_43b9ac, g_43b9a4;
    local_4 = 0x140;
    uint32_t v1 = HeapAlloc(g_43b9bc, 0, 0x140);
    g_43b9b8 = v1;
    if (v1 == 0) return v1;
    g_43b9b0 = 0;
    g_43b9b4 = 0;
    local_4 = 1;
    g_43b9ac = v1;
    g_43b9a4 = 0x10;
    return local_4;
}

/* 0x411ab6 [complete] */
uint32_t sub_411ab6(uint32_t stack_4) {
    extern uint32_t g_43b9b4, g_43b9b8;
    uint32_t v1 = g_43b9b8;
    uint32_t v2 = v1 + (g_43b9b4 + g_43b9b4 * 4) * 4;
    while (v1 < v2) {
        if (stack_4 - *(uint32_t*)(v1 + 0xc) < 0x100000) return v1;
        v1 = v1 + 0x14;
    }
    return 0;
}

/* 0x411ae1 [partial] */
// assumes: i386_stdcall 3 (import prototype 3) at 3 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_411ae1(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43b9b0, g_43b9a8, g_43b9bc, g_43b9b4, g_43b9b8, g_43b9ac;
    uint32_t v25, v56;
    *(uint32_t*)(esp - 4) = ebp;
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    uint32_t v3 = *(uint32_t*)(v2 + 0x10);
    uint32_t v4 = v1 - 4;
    uint32_t v5 = v1 - *(uint32_t*)(v2 + 0xc);
    uint32_t v6 = *(uint32_t*)v4;
    *(uint32_t*)(esp - 0x24) = edi;
    uint32_t v7 = v5 >> 0xf;
    uint32_t v8 = v6 - 1;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(v1 - 8);
    *(uint32_t*)(esp - 0x10) = v8;
    *(uint32_t*)(esp - 0x14) = v7 * 0x204 + v3 + 0x144;
    uint32_t v9 = v8 + v4;
    int32_t v10 = *(uint32_t*)v9;
    *(uint32_t*)(esp - 0xc) = v10;
    if ((v10 & 1) == 0) {
        *(uint32_t*)(esp - 0x28) = 0x3f;
        uint32_t v11 = (uint32_t)(v10 >> 4) - 1;
        *(uint32_t*)(esp + 8) = v11;
        if (v11 > *(uint32_t*)(esp - 0x28)) *(uint32_t*)(esp + 8) = *(uint32_t*)(esp - 0x28);
        if (*(uint32_t*)(v9 + 4) == *(uint32_t*)(v9 + 8)) {
            uint32_t v12 = *(uint32_t*)(esp + 8);
            if (v12 >= 0x20) {
                uint32_t v13 = *(uint32_t*)(esp + 8) + v3 + 4;
                uint32_t v14 = ((uint32_t)0x80000000 >> ((uint8_t)(v12 - 0x20) & 0x1f)) ^ 0xffffffff;
                uint32_t v15 = v3 + v7 * 4 + 0xc4;
                *(uint32_t*)v15 = *(uint32_t*)v15 & v14;
                uint8_t v16 = *(uint8_t*)v13;
                *(uint8_t*)v13 = (uint8_t)(v16 - 1);
                if (v16 == 1) {
                    uint32_t v17 = *(uint32_t*)(esp + 4) + 4;
                    *(uint32_t*)v17 = *(uint32_t*)v17 & v14;
                }
            } else {
                uint32_t v18 = v12 + v3 + 4;
                uint32_t v19 = ((uint32_t)0x80000000 >> ((uint8_t)v12 & 0x1f)) ^ 0xffffffff;
                uint32_t v20 = v3 + v7 * 4 + 0x44;
                *(uint32_t*)v20 = *(uint32_t*)v20 & v19;
                uint8_t v21 = *(uint8_t*)v18;
                *(uint8_t*)v18 = (uint8_t)(v21 - 1);
                if (v21 == 1) {
                    uint32_t v22 = *(uint32_t*)(esp + 4);
                    *(uint32_t*)v22 = *(uint32_t*)v22 & v19;
                }
            }
        }
        *(uint32_t*)(*(uint32_t*)(v9 + 8) + 4) = *(uint32_t*)(v9 + 4);
        v8 = v8 + *(uint32_t*)(esp - 0xc);
        *(uint32_t*)(*(uint32_t*)(v9 + 4) + 8) = *(uint32_t*)(v9 + 8);
        *(uint32_t*)(esp - 0x10) = v8;
    }
    uint32_t v23 = (uint32_t)((int32_t)v8 >> 4) - 1;
    if (v23 > 0x3f) {
        *(uint32_t*)(esp - 0x28) = 0x3f;
        v23 = *(uint32_t*)(esp - 0x28);
    }
    bool v24 = *(uint32_t*)(esp - 8) & 1;
    *(uint32_t*)(esp - 0x18) = v24;
    if (v24 == 0) {
        *(uint32_t*)(esp - 0x28) = 0x3f;
        *(uint32_t*)(esp - 0xc) = v4 - *(uint32_t*)(esp - 8);
        v25 = (uint32_t)((int32_t)*(uint32_t*)(esp - 8) >> 4) - 1;
        uint32_t v26 = *(uint32_t*)(esp - 0x28);
        *(uint32_t*)(esp + 8) = v25;
        if (v25 > v26) {
            *(uint32_t*)(esp + 8) = v26;
            v25 = v26;
        }
        v8 = v8 + *(uint32_t*)(esp - 8);
        *(uint32_t*)(esp - 0x10) = v8;
        v23 = (uint32_t)((int32_t)v8 >> 4) - 1;
        if (v23 > v26) v23 = v26;
        if (v25 != v23) {
            uint32_t v27 = *(uint32_t*)(esp - 0xc);
            if (*(uint32_t*)(v27 + 4) == *(uint32_t*)(v27 + 8)) {
                uint32_t v28 = *(uint32_t*)(esp + 8);
                if (v28 >= 0x20) {
                    uint32_t v29 = *(uint32_t*)(esp + 8) + v3 + 4;
                    uint32_t v30 = ((uint32_t)0x80000000 >> ((uint8_t)(v28 - 0x20) & 0x1f)) ^ 0xffffffff;
                    uint32_t v31 = v3 + v7 * 4 + 0xc4;
                    *(uint32_t*)v31 = *(uint32_t*)v31 & v30;
                    uint8_t v32 = *(uint8_t*)v29;
                    *(uint8_t*)v29 = (uint8_t)(v32 - 1);
                    if (v32 == 1) {
                        uint32_t v33 = *(uint32_t*)(esp + 4) + 4;
                        *(uint32_t*)v33 = *(uint32_t*)v33 & v30;
                    }
                } else {
                    uint32_t v34 = v28 + v3 + 4;
                    uint32_t v35 = ((uint32_t)0x80000000 >> ((uint8_t)v28 & 0x1f)) ^ 0xffffffff;
                    uint32_t v36 = v3 + v7 * 4 + 0x44;
                    *(uint32_t*)v36 = *(uint32_t*)v36 & v35;
                    uint8_t v37 = *(uint8_t*)v34;
                    *(uint8_t*)v34 = (uint8_t)(v37 - 1);
                    if (v37 == 1) {
                        uint32_t v38 = *(uint32_t*)(esp + 4);
                        *(uint32_t*)v38 = *(uint32_t*)v38 & v35;
                    }
                }
            }
            uint32_t v39 = *(uint32_t*)(esp - 0xc);
            *(uint32_t*)(*(uint32_t*)(v39 + 8) + 4) = *(uint32_t*)(v39 + 4);
            uint32_t v40 = *(uint32_t*)(esp - 0xc);
            *(uint32_t*)(*(uint32_t*)(v40 + 4) + 8) = *(uint32_t*)(v40 + 8);
        }
        v4 = *(uint32_t*)(esp - 0xc);
    }
    if (*(uint32_t*)(esp - 0x18) != 0 || *(uint32_t*)(esp + 8) != v23) {
        uint32_t v41 = v23 * 8;
        uint32_t v42 = v4 + 4;
        *(uint32_t*)v42 = *(uint32_t*)(*(uint32_t*)(esp - 0x14) + v41 + 4);
        uint32_t v43 = *(uint32_t*)(esp - 0x14) + v41;
        uint32_t v44 = v4 + 8;
        *(uint32_t*)v44 = v43;
        *(uint32_t*)(v43 + 4) = v4;
        *(uint32_t*)(*(uint32_t*)v42 + 8) = v4;
        if (*(uint32_t*)v42 == *(uint32_t*)v44) {
            uint32_t v45 = v23 + v3 + 4;
            uint8_t v46 = *(uint8_t*)v45;
            *(uint8_t*)(esp + 0xb) = v46;
            *(uint8_t*)v45 = (uint8_t)(v46 + 1);
            if (v23 >= 0x20) {
                if (*(uint8_t*)(esp + 0xb) == 0) {
                    uint32_t v47 = *(uint32_t*)(esp + 4) + 4;
                    *(uint32_t*)v47 = *(uint32_t*)v47 | ((uint32_t)0x80000000 >> ((uint8_t)(v23 - 0x20) & 0x1f));
                }
                uint32_t v48 = v3 + v7 * 4 + 0xc4;
                *(uint32_t*)v48 = *(uint32_t*)v48 | ((uint32_t)0x80000000 >> ((uint8_t)(v23 - 0x20) & 0x1f));
            } else {
                if (*(uint8_t*)(esp + 0xb) == 0) {
                    uint32_t v49 = *(uint32_t*)(esp + 4);
                    *(uint32_t*)v49 = *(uint32_t*)v49 | ((uint32_t)0x80000000 >> ((uint8_t)v23 & 0x1f));
                }
                uint32_t v50 = v3 + v7 * 4 + 0x44;
                *(uint32_t*)v50 = *(uint32_t*)v50 | ((uint32_t)0x80000000 >> ((uint8_t)v23 & 0x1f));
            }
            v8 = *(uint32_t*)(esp - 0x10);
        }
    }
    uint32_t v51 = *(uint32_t*)(esp - 0x14);
    *(uint32_t*)v4 = v8;
    *(uint32_t*)(v8 + v4 - 4) = v8;
    uint32_t v52 = *(uint32_t*)v51;
    *(uint32_t*)v51 = v52 - 1;
    if (v52 != 1) return v51;
    if (g_43b9b0 == 0) {
        v51 = *(uint32_t*)(esp + 4);
    } else {
        uint32_t v53 = (g_43b9a8 << 0xf) + *(uint32_t*)(g_43b9b0 + 0xc);
        *(uint32_t*)(esp - 0x28) = 0x4000;
        VirtualFree(v53, 0x8000, 0x4000);
        uint32_t v54 = g_43b9b0 + 8;
        *(uint32_t*)v54 = *(uint32_t*)v54 | ((uint32_t)0x80000000 >> ((uint8_t)g_43b9a8 & 0x1f));
        *(uint32_t*)(*(uint32_t*)(g_43b9b0 + 0x10) + g_43b9a8 * 4 + 0xc4) = 0;
        uint32_t v55 = *(uint32_t*)(g_43b9b0 + 0x10) + 0x43;
        *(uint8_t*)v55 = (uint8_t)(*(uint8_t*)v55 - 1);
        v56 = g_43b9b0;
        if (*(uint8_t*)(*(uint32_t*)(v56 + 0x10) + 0x43) == 0) {
            uint32_t v57 = v56 + 4;
            *(uint32_t*)v57 = *(uint32_t*)v57 & 0xfffffffe;
            v56 = g_43b9b0;
        }
        if (*(uint32_t*)(v56 + 8) != 0xffffffff) {
            v51 = *(uint32_t*)(esp + 4);
        } else {
            *(uint32_t*)(esp - 0x28) = 0x8000;
            uint32_t v58 = *(uint32_t*)(v56 + 0xc);
            VirtualFree(v58, 0, 0x8000);
            uint32_t v59 = *(uint32_t*)(g_43b9b0 + 0x10);
            *(uint32_t*)(esp - 0x28) = v59;
            HeapFree(g_43b9bc, 0, v59);
            *(uint32_t*)(esp - 0x28) = ((g_43b9b4 + g_43b9b4 * 4) << 2) - g_43b9b0 + g_43b9b8 - 0x14;
            *(uint32_t*)(esp - 0x2c) = g_43b9b0 + 0x14;
            *(uint32_t*)(esp - 0x30) = g_43b9b0;
            sub_415780(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415780's returns are not understood (tail) */
            v51 = *(uint32_t*)(unknown_ebp_411dcf + 8);
            g_43b9b4 = g_43b9b4 - 1;
            if (v51 > g_43b9b0) v51 = v51 - 0x14;
            g_43b9ac = g_43b9b8;
            v7 = unknown_esi_411dcf;
        }
    }
    g_43b9b0 = v51;
    g_43b9a8 = v7;
    return v51;
}

/* 0x411e0c [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; saves of ebp, ebx, esi, edi not shown
uint32_t sub_411e0c(uint32_t stack_4) {
    uint32_t local_18, local_8, local_14, local_c, local_10, local_28;
    extern uint32_t g_43b9b4, g_43b9b8, g_43b9ac, g_43b9b0, g_43b9a8;
    uint32_t v5, v7, v13, v14, v18;
    flags_t v8;
    uint32_t v1 = g_43b9b8;
    uint32_t v2 = v1 + (g_43b9b4 + g_43b9b4 * 4) * 4;
    local_8 = v2;
    int32_t v3 = (*(uint32_t*)(esp + 4) + 0x17) & 0xfffffff0;
    local_14 = v3;
    uint32_t v4 = (uint32_t)(v3 >> 4);
    if ((int32_t)(v4 - 1) >= 0x20) {
        local_10 = 0;
        local_c = (uint32_t)0xffffffff >> ((uint8_t)(v4 - 0x21) & 0x1f);
        v5 = 0;
    } else {
        v5 = (uint32_t)0xffffffff >> ((uint8_t)(v4 - 1) & 0x1f);
        local_c = 0xffffffff;
        local_10 = v5;
    }
    uint32_t v6 = g_43b9ac;
    *(uint32_t*)(esp + 4) = v6;
    if (v6 >= v2) {
        v7 = v6;
    } else {
        v7 = v6;
        while (((*(uint32_t*)(v7 + 4) & local_c) | (*(uint32_t*)v7 & v5)) == 0) {
            v7 = v7 + 0x14;
            *(uint32_t*)(esp + 4) = v7;
            if (v7 >= local_8) break;
        }
    }
    if (v7 == local_8) {
        v7 = v1;
        while (true) {
            *(uint32_t*)(esp + 4) = v7;
            if (v7 >= v6 || ((*(uint32_t*)(v7 + 4) & local_c) | (*(uint32_t*)v7 & v5)) != 0) break;
            v7 = v7 + 0x14;
        }
        if (v7 == v6) {
            while (true) {
                if (v7 >= local_8) {
                    v8 = __flags_x86_subtract_subtract32(v7, local_8);
                    break;
                }
                if (*(uint32_t*)(v7 + 8) != 0) {
                    v8 = __flags_x86_subtract_subtract32(v7, local_8);
                    break;
                }
                v7 = v7 + 0x14;
                *(uint32_t*)(esp + 4) = v7;
            }
            if (!__x86_cond_ne(v8)) {
                while (true) {
                    *(uint32_t*)(esp + 4) = v1;
                    if (v1 >= v6 || *(uint32_t*)(v1 + 8) != 0) break;
                    v1 = v1 + 0x14;
                }
                if (v1 != v6) {
                    v7 = v1;
                } else {
                    v7 = sub_412115();
                    *(uint32_t*)(esp + 4) = v7;
                    if (v7 == 0) return 0;
                }
            }
            local_28 = v7;
            uint32_t v9 = sub_4121c6(v7);
            uint32_t v10 = v7 + 0x10;
            *(uint32_t*)(*(uint32_t*)v10) = v9;
            if (*(uint32_t*)(*(uint32_t*)v10) == 0xffffffff) return 0;
        }
    }
    g_43b9ac = v7;
    uint32_t v11 = *(uint32_t*)(v7 + 0x10);
    uint32_t v12 = *(uint32_t*)v11;
    local_8 = v12;
    if (v12 == 0xffffffff) {
    L_411f28:
        v13 = v11 + 0x44;
        local_8 = 0;
        v5 = local_10;
        if (((*(uint32_t*)(v11 + 0xc4) & local_c) | (*(uint32_t*)v13 & local_10)) == 0) {
            do {
                v14 = *(uint32_t*)(v13 + 0x84);
                local_8 = local_8 + 1;
                v13 = v13 + 4;
            } while (((v14 & local_c) | (v5 & *(uint32_t*)v13)) == 0);
        }
        v12 = local_8;
    } else {
        uint32_t v15 = v11 + v12 * 4;
        if (((*(uint32_t*)(v15 + 0xc4) & local_c) | (*(uint32_t*)(v15 + 0x44) & v5)) == 0) goto L_411f28;
    }
    local_10 = v12 * 0x204 + v11 + 0x144;
    uint32_t v16 = v11 + v12 * 4;
    uint32_t v17 = *(uint32_t*)(v16 + 0x44) & v5;
    if (v17 != 0) {
        v18 = 0;
    } else {
        local_28 = 0x20;
        v17 = *(uint32_t*)(v16 + 0xc4) & local_c;
        v18 = local_28;
    }
    while ((int32_t)v17 >= 0) {
        v17 = v17 << 1;
        v18 = v18 + 1;
    }
    uint32_t v19 = *(uint32_t*)(local_10 + v18 * 8 + 4);
    uint32_t v20 = *(uint32_t*)v19 - local_14;
    local_c = v20;
    uint32_t v21 = (uint32_t)((int32_t)v20 >> 4) - 1;
    if ((int32_t)v21 > 0x3f) {
        local_28 = 0x3f;
        v21 = local_28;
    }
    if (v21 == v18) {
        if (v20 != 0) {
            *(uint32_t*)v19 = v20;
            *(uint32_t*)(v20 + v19 - 4) = v20;
        }
    } else {
        if (*(uint32_t*)(v19 + 4) == *(uint32_t*)(v19 + 8)) {
            if ((int32_t)v18 >= 0x20) {
                uint32_t v22 = v11 + v18 + 4;
                uint32_t v23 = v11 + local_8 * 4 + 0xc4;
                uint32_t v24 = ((uint32_t)0x80000000 >> ((uint8_t)(v18 - 0x20) & 0x1f)) ^ 0xffffffff;
                *(uint32_t*)v23 = *(uint32_t*)v23 & v24;
                uint8_t v25 = *(uint8_t*)v22;
                *(uint8_t*)v22 = (uint8_t)(v25 - 1);
                local_18 = v24;
                if (v25 != 1) {
                    v7 = *(uint32_t*)(esp + 4);
                } else {
                    v7 = *(uint32_t*)(esp + 4);
                    uint32_t v26 = v7 + 4;
                    *(uint32_t*)v26 = *(uint32_t*)v26 & local_18;
                }
            } else {
                uint32_t v27 = v11 + v18 + 4;
                uint32_t v28 = ((uint32_t)0x80000000 >> ((uint8_t)v18 & 0x1f)) ^ 0xffffffff;
                local_18 = v28;
                uint32_t v29 = v11 + local_8 * 4 + 0x44;
                *(uint32_t*)v29 = v28 & *(uint32_t*)v29;
                uint8_t v30 = *(uint8_t*)v27;
                *(uint8_t*)v27 = (uint8_t)(v30 - 1);
                if (v30 != 1) {
                    v7 = *(uint32_t*)(esp + 4);
                } else {
                    v7 = *(uint32_t*)(esp + 4);
                    *(uint32_t*)v7 = *(uint32_t*)v7 & local_18;
                }
            }
        }
        *(uint32_t*)(*(uint32_t*)(v19 + 8) + 4) = *(uint32_t*)(v19 + 4);
        *(uint32_t*)(*(uint32_t*)(v19 + 4) + 8) = *(uint32_t*)(v19 + 8);
        if (local_c == 0) {
            v20 = local_c;
        } else {
            uint32_t v31 = local_10 + v21 * 8;
            *(uint32_t*)(v19 + 4) = *(uint32_t*)(v31 + 4);
            *(uint32_t*)(v19 + 8) = v31;
            *(uint32_t*)(v31 + 4) = v19;
            *(uint32_t*)(*(uint32_t*)(v19 + 4) + 8) = v19;
            if (*(uint32_t*)(v19 + 4) == *(uint32_t*)(v19 + 8)) {
                uint32_t v32 = v21 + v11 + 4;
                uint8_t v33 = *(uint8_t*)v32;
                *(uint8_t*)(esp + 7) = v33;
                if ((int32_t)v21 >= 0x20) {
                    uint8_t v34 = *(uint8_t*)(esp + 7);
                    *(uint8_t*)v32 = (uint8_t)(v33 + 1);
                    if (v34 == 0) {
                        uint32_t v35 = v7 + 4;
                        *(uint32_t*)v35 = *(uint32_t*)v35 | ((uint32_t)0x80000000 >> ((uint8_t)(v21 - 0x20) & 0x1f));
                    }
                    uint32_t v36 = v11 + local_8 * 4 + 0xc4;
                    *(uint32_t*)v36 = *(uint32_t*)v36 | ((uint32_t)0x80000000 >> ((uint8_t)(v21 - 0x20) & 0x1f));
                } else {
                    uint8_t v37 = *(uint8_t*)(esp + 7);
                    *(uint8_t*)v32 = (uint8_t)(v33 + 1);
                    if (v37 == 0) *(uint32_t*)v7 = *(uint32_t*)v7 | ((uint32_t)0x80000000 >> ((uint8_t)v21 & 0x1f));
                    uint32_t v38 = v11 + local_8 * 4 + 0x44;
                    *(uint32_t*)v38 = *(uint32_t*)v38 | ((uint32_t)0x80000000 >> ((uint8_t)v21 & 0x1f));
                }
            }
            v20 = local_c;
            if (v20 != 0) {
                *(uint32_t*)v19 = v20;
                *(uint32_t*)(v20 + v19 - 4) = v20;
            }
        }
    }
    uint32_t v39 = local_14;
    uint32_t v40 = v19 + v20;
    *(uint32_t*)v40 = v39 + 1;
    *(uint32_t*)(v40 + v39 - 4) = v39 + 1;
    uint32_t v41 = *(uint32_t*)(local_10);
    *(uint32_t*)(local_10) = v41 + 1;
    if (v41 == 0 && v7 == g_43b9b0 && local_8 == g_43b9a8) g_43b9b0 = 0;
    *(uint32_t*)v11 = local_8;
    return v40 + 4;
}

/* 0x412115 [complete] */
// assumes: i386_stdcall 4 (import prototype 4) at 4 calls with inferred arguments; 14 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_412115() {
    extern uint32_t g_43b9b4, g_43b9a4, g_43b9b8, g_43b9bc;
    uint32_t v1 = g_43b9b4;
    if (v1 == g_43b9a4) {
        uint32_t v2 = (g_43b9a4 + g_43b9a4 * 4 + 0x50) << 2;
        uint32_t v3 = HeapReAlloc(g_43b9bc, 0, g_43b9b8, v2);
        if (v3 == 0) return 0;
        g_43b9a4 = g_43b9a4 + 0x10;
        g_43b9b8 = v3;
        v1 = g_43b9b4;
    }
    uint32_t v4 = g_43b9b8 + (v1 + v1 * 4) * 4;
    uint32_t v5 = HeapAlloc(g_43b9bc, 8, 0x41c4);
    uint32_t v6 = v4 + 0x10;
    *(uint32_t*)v6 = v5;
    if (v5 == 0) return 0;
    uint32_t v7 = VirtualAlloc(0, 0x100000, 0x2000, 4);
    *(uint32_t*)(v4 + 0xc) = v7;
    if (v7 != 0) {
        *(uint32_t*)(v4 + 8) = 0xffffffff;
        *(uint32_t*)v4 = 0;
        *(uint32_t*)(v4 + 4) = 0;
        g_43b9b4 = g_43b9b4 + 1;
        *(uint32_t*)(*(uint32_t*)v6) = 0xffffffff;
        return v4;
    }
    HeapFree(g_43b9bc, 0, *(uint32_t*)v6);
    return 0;
}

/* 0x4121c6 [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi, edi not shown
uint32_t sub_4121c6(uint32_t stack_4) {
    uint32_t local_8, local_18;
    uint32_t v10;
    local_8 = ecx;
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0x10);
    uint32_t v3 = *(uint32_t*)(v1 + 8);
    uint32_t v4 = 0;
    while ((int32_t)v3 >= 0) {
        v3 = v3 << 1;
        v4 = v4 + 1;
    }
    local_18 = 0x3f;
    uint32_t v5 = local_18;
    uint32_t v6 = v4 * 0x204 + v2 + 0x144;
    local_8 = v6;
    while (true) {
        uint32_t v7 = v6 + 8;
        *(uint32_t*)v7 = v6;
        *(uint32_t*)(v6 + 4) = v6;
        if (v5 == 1) break;
        v6 = v7;
        v5 = v5 - 1;
    }
    local_18 = 4;
    uint32_t v8 = (v4 << 0xf) + *(uint32_t*)(v1 + 0xc);
    uint32_t v9 = VirtualAlloc(v8, 0x8000, 0x1000, 4);
    if (v9 == 0) return 0xffffffff;
    if (v8 <= v8 + 0x7000) {
        v10 = v8 + 0x10;
        while (true) {
            *(uint32_t*)(v10 - 8) = 0xffffffff;
            *(uint32_t*)(v10 + 0xfec) = 0xffffffff;
            *(uint32_t*)(v10 - 4) = 0xff0;
            *(uint32_t*)v10 = v10 + 0xffc;
            *(uint32_t*)(v10 + 4) = v10 - 0x1004;
            *(uint32_t*)(v10 + 0xfe8) = 0xff0;
            if (v10 + 0xff0 > v8 + 0x7000) break;
            v10 = v10 + 0x1000;
        }
    }
    uint32_t v11 = local_8;
    local_18 = 1;
    *(uint32_t*)(v11 + 0x1fc) = v8 + 0xc;
    *(uint32_t*)(v8 + 0x14) = v11 + 0x1f8;
    *(uint32_t*)(v11 + 0x200) = v8 + 0x700c;
    *(uint32_t*)(v8 + 0x7010) = v11 + 0x1f8;
    uint32_t v12 = v2 + v4 * 4;
    *(uint32_t*)(v12 + 0x44) = 0;
    *(uint32_t*)(v12 + 0xc4) = local_18;
    uint8_t v13 = *(uint8_t*)(v2 + 0x43);
    uint32_t v14 = stack_4;
    *(uint8_t*)(v2 + 0x43) = (uint8_t)(v13 + 1);
    if (v13 == 0) *(uint32_t*)(v14 + 4) = *(uint32_t*)(v14 + 4) | local_18;
    *(uint32_t*)(v14 + 8) = *(uint32_t*)(v14 + 8) & (((uint32_t)0x80000000 >> ((uint8_t)v4 & 0x1f)) ^ 0xffffffff);
    return v4;
}

/* 0x4122c1 [complete] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_4122c1(uint32_t *stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t local_10, local_8, local_c, local_20;
    uint32_t v10, v11, v12, v28, v31, v42, v43, v50;
    uint32_t *v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(esp + 8);
    uint32_t v3 = v1[4];
    uint32_t v4 = (*(uint32_t*)(esp + 0xc) + 0x17) & 0xfffffff0;
    uint32_t v5 = (v2 - v1[3]) >> 0xf;
    local_10 = v5 * 0x204 + v3 + 0x144;
    uint32_t v6 = *(uint32_t*)(v2 - 4) - 1;
    *(uint32_t*)(esp + 0xc) = v6;
    uint32_t v7 = v6 + v2;
    local_8 = *(uint32_t*)(v7 - 4);
    if ((int32_t)v4 <= (int32_t)v6) {
        if ((int32_t)v4 < (int32_t)v6) {
            uint32_t v8 = *(uint32_t*)(esp + 8);
            *(uint32_t*)(esp + 0xc) = *(uint32_t*)(esp + 0xc) - v4;
            *(uint32_t*)(v8 - 4) = v4 + 1;
            uint32_t v9 = v8 + v4;
            v10 = v9 - 4;
            *(uint32_t*)(esp + 8) = v10;
            v11 = (uint32_t)((int32_t)*(uint32_t*)(esp + 0xc) >> 4) - 1;
            *(uint32_t*)(v9 - 8) = v4 + 1;
            if (v11 > 0x3f) {
                local_20 = 0x3f;
                v11 = local_20;
            }
            if (((uint8_t)local_8 & 1) == 0) {
                v12 = (uint32_t)((int32_t)local_8 >> 4) - 1;
                if (v12 > 0x3f) {
                    local_20 = 0x3f;
                    v12 = local_20;
                }
                if (*(uint32_t*)v7 == *(uint32_t*)(v7 + 4)) {
                    if (v12 >= 0x20) {
                        uint32_t v13 = v12 + v3 + 4;
                        uint32_t v14 = ((uint32_t)0x80000000 >> ((uint8_t)(v12 - 0x20) & 0x1f)) ^ 0xffffffff;
                        *(uint32_t*)(v3 + v5 * 4 + 0xc4) = *(uint32_t*)(v3 + v5 * 4 + 0xc4) & v14;
                        uint8_t v15 = *(uint8_t*)v13;
                        *(uint8_t*)v13 = (uint8_t)(v15 - 1);
                        if (v15 == 1) {
                            uint32_t *v16 = stack_4 + 1 /* 4 bytes */;
                            *v16 = *v16 & v14;
                        }
                    } else {
                        uint32_t v17 = v12 + v3 + 4;
                        uint32_t v18 = ((uint32_t)0x80000000 >> ((uint8_t)v12 & 0x1f)) ^ 0xffffffff;
                        *(uint32_t*)(v3 + v5 * 4 + 0x44) = *(uint32_t*)(v3 + v5 * 4 + 0x44) & v18;
                        uint8_t v19 = *(uint8_t*)v17;
                        *(uint8_t*)v17 = (uint8_t)(v19 - 1);
                        if (v19 == 1) {
                            uint32_t *v20 = stack_4;
                            *v20 = *v20 & v18;
                        }
                    }
                    v10 = *(uint32_t*)(esp + 8);
                }
                *(uint32_t*)(*(uint32_t*)(v7 + 4) + 4) = *(uint32_t*)v7;
                *(uint32_t*)(*(uint32_t*)v7 + 8) = *(uint32_t*)(v7 + 4);
                int32_t v21 = *(uint32_t*)(esp + 0xc) + local_8;
                *(uint32_t*)(esp + 0xc) = v21;
                v11 = (uint32_t)(v21 >> 4) - 1;
                if (v11 > 0x3f) {
                    local_20 = 0x3f;
                    v11 = local_20;
                }
            }
            uint32_t v22 = local_10 + v11 * 8;
            uint32_t v23 = v10 + 4;
            *(uint32_t*)v23 = *(uint32_t*)(v22 + 4);
            uint32_t v24 = v10 + 8;
            *(uint32_t*)v24 = v22;
            *(uint32_t*)(v22 + 4) = v10;
            *(uint32_t*)(*(uint32_t*)v23 + 8) = v10;
            if (*(uint32_t*)v23 == *(uint32_t*)v24) {
                uint32_t v25 = v11 + v3 + 4;
                uint8_t v26 = *(uint8_t*)v25;
                *(uint8_t*)(esp + 0xb) = v26;
                *(uint8_t*)v25 = (uint8_t)(v26 + 1);
                if (v11 >= 0x20) {
                    if (*(uint8_t*)(esp + 0xb) == 0) {
                        uint32_t *v27 = stack_4 + 1 /* 4 bytes */;
                        *v27 = *v27 | ((uint32_t)0x80000000 >> ((uint8_t)(v11 - 0x20) & 0x1f));
                    }
                    v28 = v3 + v5 * 4 + 0xc4;
                    v11 = v11 - 0x20;
                } else {
                    if (*(uint8_t*)(esp + 0xb) == 0) {
                        uint32_t *v29 = stack_4;
                        *v29 = *v29 | ((uint32_t)0x80000000 >> ((uint8_t)v11 & 0x1f));
                    }
                    v28 = v3 + v5 * 4 + 0x44;
                }
                *(uint32_t*)v28 = *(uint32_t*)v28 | ((uint32_t)0x80000000 >> ((uint8_t)v11 & 0x1f));
            }
            uint32_t v30 = *(uint32_t*)(esp + 0xc);
            *(uint32_t*)v10 = v30;
            *(uint32_t*)(v30 + v10 - 4) = v30;
        }
    } else {
        if ((*(uint32_t*)(v7 - 4) & 1) != 0 || (int32_t)v4 > (int32_t)(*(uint32_t*)(v7 - 4) + v6)) return 0;
        v31 = (uint32_t)((int32_t)local_8 >> 4) - 1;
        local_c = v31;
        if (v31 > 0x3f) {
            local_20 = 0x3f;
            v31 = local_20;
            local_c = v31;
        }
        if (*(uint32_t*)v7 == *(uint32_t*)(v7 + 4)) {
            if (v31 >= 0x20) {
                uint32_t v32 = local_c + v3 + 4;
                uint32_t v33 = ((uint32_t)0x80000000 >> ((uint8_t)(v31 - 0x20) & 0x1f)) ^ 0xffffffff;
                uint32_t v34 = v3 + v5 * 4 + 0xc4;
                *(uint32_t*)v34 = *(uint32_t*)v34 & v33;
                uint8_t v35 = *(uint8_t*)v32;
                *(uint8_t*)v32 = (uint8_t)(v35 - 1);
                if (v35 == 1) {
                    uint32_t *v36 = stack_4 + 1 /* 4 bytes */;
                    *v36 = *v36 & v33;
                }
            } else {
                uint32_t v37 = local_c + v3 + 4;
                uint32_t v38 = ((uint32_t)0x80000000 >> ((uint8_t)v31 & 0x1f)) ^ 0xffffffff;
                uint32_t v39 = v3 + v5 * 4 + 0x44;
                *(uint32_t*)v39 = *(uint32_t*)v39 & v38;
                uint8_t v40 = *(uint8_t*)v37;
                *(uint8_t*)v37 = (uint8_t)(v40 - 1);
                if (v40 == 1) {
                    uint32_t *v41 = stack_4;
                    *v41 = *v41 & v38;
                }
            }
        }
        *(uint32_t*)(*(uint32_t*)(v7 + 4) + 4) = *(uint32_t*)v7;
        *(uint32_t*)(*(uint32_t*)v7 + 8) = *(uint32_t*)(v7 + 4);
        local_8 = local_8 + (*(uint32_t*)(esp + 0xc) - v4);
        if ((int32_t)local_8 <= 0) {
            v42 = *(uint32_t*)(esp + 8);
        } else {
            v43 = (uint32_t)((int32_t)local_8 >> 4) - 1;
            uint32_t v44 = *(uint32_t*)(esp + 8) + v4;
            if (v43 > 0x3f) {
                local_20 = 0x3f;
                v43 = local_20;
            }
            uint32_t v45 = local_10 + v43 * 8;
            *(uint32_t*)(esp + 0xc) = v45;
            *(uint32_t*)v44 = *(uint32_t*)(v45 + 4);
            uint32_t v46 = *(uint32_t*)(esp + 0xc);
            *(uint32_t*)(v44 + 4) = v46;
            *(uint32_t*)(v46 + 4) = v44 - 4;
            *(uint32_t*)(*(uint32_t*)v44 + 8) = v44 - 4;
            if (*(uint32_t*)v44 == *(uint32_t*)(v44 + 4)) {
                uint32_t v47 = v43 + v3 + 4;
                uint8_t v48 = *(uint8_t*)v47;
                *(uint8_t*)(esp + 0xf) = v48;
                *(uint8_t*)v47 = (uint8_t)(v48 + 1);
                if (v43 >= 0x20) {
                    if (*(uint8_t*)(esp + 0xf) == 0) {
                        uint32_t *v49 = stack_4 + 1 /* 4 bytes */;
                        *v49 = *v49 | ((uint32_t)0x80000000 >> ((uint8_t)(v43 - 0x20) & 0x1f));
                    }
                    v50 = v3 + v5 * 4 + 0xc4;
                    v43 = v43 - 0x20;
                } else {
                    if (*(uint8_t*)(esp + 0xf) == 0) {
                        uint32_t *v51 = stack_4;
                        *v51 = *v51 | ((uint32_t)0x80000000 >> ((uint8_t)v43 & 0x1f));
                    }
                    v50 = v3 + v5 * 4 + 0x44;
                }
                *(uint32_t*)v50 = *(uint32_t*)v50 | ((uint32_t)0x80000000 >> ((uint8_t)v43 & 0x1f));
            }
            v42 = *(uint32_t*)(esp + 8);
            uint32_t v52 = v42 + v4 - 4;
            *(uint32_t*)v52 = local_8;
            *(uint32_t*)(local_8 + v52 - 4) = local_8;
        }
        *(uint32_t*)(v42 - 4) = v4 + 1;
        *(uint32_t*)(v42 + v4 - 8) = v4 + 1;
    }
    local_20 = 1;
    return local_20;
}

/* 0x4125b7 [partial] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_4125b7(uint32_t stack_4, uint8_t *stack_8) {
    uint32_t local_10, local_18, local_34;
    uint32_t v5, v6;
    uint8_t v1 = *stack_8;
    uint32_t v2 = (ebx & 0xffffff00) | v1;
    local_10 = local_18 = 0;
    stack_8 = stack_8 + 1;
    if (v1 == 0) return local_18;
    uint32_t v3 = 0;
    while (true) {
        if ((int32_t)local_18 < 0) return local_18;
        uint8_t v4 = v2;
        v5 = ((int8_t)v4 < 0x20 || (int8_t)v4 > 0x78) ? 0 : (((uint32_t)(int8_t)v4 & 0xffffff00) | *(uint8_t*)((uint32_t)(int8_t)v4 + 0x41929c)) & 0xf;
        v6 = (uint32_t)((int32_t)(uint32_t)(int8_t)*(uint8_t*)(v3 + v5 * 8 + 0x4192bc) >> 4);
        local_34 = v6;
        if (v6 <= 7) break;
        uint8_t v7 = *stack_8;
        v2 = (v2 & 0xffffff00) | v7;
        stack_8 = stack_8 + 1;
        if (v7 == 0) return local_18;
        v3 = local_34;
    }
    __jump_indirect(*(uint32_t*)(v6 * 4 + 0x412cd8));
}

/* 0x412cf8 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_412cf8(uint32_t stack_4, uint32_t stack_8, uint32_t *stack_c) {
    uint32_t v3;
    uint32_t v1 = stack_8;
    int32_t v2 = *(uint32_t*)(v1 + 4) - 1;
    *(uint32_t*)(v1 + 4) = v2;
    if (v2 < 0) {
        v3 = sub_41175f(stack_4, v1);
    } else {
        uint8_t v4 = (uint8_t)stack_4;
        *(uint8_t*)(*(uint32_t*)v1) = v4;
        *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
        v3 = v4;
    }
    uint32_t *v5 = stack_c;
    if (v3 != 0xffffffff) {
        *v5 = *v5 + 1;
        return (uint32_t)v5;
    }
    *v5 = 0xffffffff;
    return (uint32_t)v5;
}

/* 0x412dc1 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1), i386_stdcall 5 (import prototype 5) at 6 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_412dc1() {
    extern uint32_t g_43b8a0, g_43b9a0;
    uint32_t v4, v5, v6, v7, v8, v9, v15, v19;
    *(uint32_t*)(esp - 0x58) = 0x100;
    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_412dcd + 4;
    if (unknown_eax_412dcd == 0) {
        *(uint32_t*)unknown_esp_412dcd = 0x1b;
        sub_410e17(/* unknown arguments */);
    }
    g_43b8a0 = unknown_eax_412dcd;
    g_43b9a0 = 0x20;
    uint32_t v2 = unknown_eax_412dcd + 0x100;
    uint32_t v3 = unknown_eax_412dcd;
    while (v3 < v2) {
        *(uint8_t*)(v3 + 4) = 0;
        *(uint32_t*)v3 = 0xffffffff;
        *(uint8_t*)(v3 + 5) = 0xa;
        v3 = v3 + 8;
        v2 = g_43b8a0 + 0x100;
    }
    *(uint32_t*)unknown_esp_412dcd = unknown_esp_412dcd + 0x14;
    GetStartupInfoA(/* unknown arguments */);
    if (*(uint16_t*)(unknown_esp_412dcd + 0x46) != 0 && *(uint32_t*)(unknown_esp_412dcd + 0x48) != 0) {
        v4 = *(uint32_t*)(*(uint32_t*)(unknown_esp_412dcd + 0x48));
        v5 = *(uint32_t*)(unknown_esp_412dcd + 0x48) + 4;
        v6 = v4 + v5;
        if ((int32_t)v4 >= 0x800) v4 = 0x800;
        if ((int32_t)g_43b9a0 < (int32_t)v4) {
            while (true) {
                *(uint32_t*)(v1 - 4) = 0x100;
                sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
                v1 = unknown_esp_412e5d + 4;
                if (unknown_eax_412e5d == 0) {
                    v4 = g_43b9a0;
                    v6 = unknown_ebx_412e5d;
                    v5 = unknown_ebp_412e5d;
                    break;
                }
                g_43b9a0 = g_43b9a0 + 0x20;
                *(uint32_t*)unknown_edi_412e5d = unknown_eax_412e5d;
                v7 = unknown_eax_412e5d + 0x100;
                v8 = unknown_eax_412e5d;
                while (v8 < v7) {
                    *(uint8_t*)(v8 + 4) = 0;
                    *(uint32_t*)v8 = 0xffffffff;
                    *(uint8_t*)(v8 + 5) = 0xa;
                    v8 = v8 + 8;
                    v7 = *(uint32_t*)unknown_edi_412e5d + 0x100;
                }
                if ((int32_t)g_43b9a0 >= (int32_t)unknown_esi_412e5d) {
                    v6 = unknown_ebx_412e5d;
                    v5 = unknown_ebp_412e5d;
                    v4 = unknown_esi_412e5d;
                    break;
                }
            }
        }
        if ((int32_t)v4 > 0) {
            v9 = 0;
            do {
                uint32_t v10 = *(uint32_t*)v6;
                if (v10 != 0xffffffff) {
                    uint8_t v11 = *(uint8_t*)v5;
                    if ((v11 & 1) != 0) {
                        if ((v11 & 8) != 0 || (*(uint32_t*)(v1 - 4) = v10, GetFileType(/* unknown arguments */) != 0)) {
                            uint32_t v12 = *(uint32_t*)((uint32_t)((int32_t)v9 >> 5) * 4 + 0x43b8a0) + (v9 & 0x1f) * 8;
                            *(uint32_t*)v12 = *(uint32_t*)v6;
                            *(uint8_t*)(v12 + 4) = *(uint8_t*)v5;
                        }
                    }
                }
                v9 = v9 + 1;
                v5 = v5 + 1;
                v6 = v6 + 4;
            } while ((int32_t)v9 < (int32_t)v4);
        }
    }
    uint32_t v13 = 0;
    while ((int32_t)v13 < 3) {
        uint32_t v14 = g_43b8a0 + v13 * 8;
        if (*(uint32_t*)v14 != 0xffffffff) {
            *(uint8_t*)(v14 + 4) = *(uint8_t*)(v14 + 4) | 0x80;
        } else {
            *(uint8_t*)(v14 + 4) = 0x81;
            if (v13 != 0) {
                v15 = 0 - (uint32_t)(v13 - 1 > 0) - 0xb;
            } else {
                uint32_t v16 = v1 - 4;
                *(uint32_t*)v16 = 0xfffffff6;
                v15 = *(uint32_t*)v16;
            }
            uint32_t v17 = v1 - 4;
            *(uint32_t*)v17 = v15;
            uint32_t v18 = GetStdHandle(/* unknown arguments */);
            if (v18 == 0xffffffff || (*(uint32_t*)v17 = v18, v19 = GetFileType(/* unknown arguments */), v19 == 0) || (*(uint32_t*)v14 = v18, (v19 & 0xff) == 2)) {
                *(uint8_t*)(v14 + 4) = *(uint8_t*)(v14 + 4) | 0x40;
            } else if ((v19 & 0xff) == 3) {
                *(uint8_t*)(v14 + 4) = *(uint8_t*)(v14 + 4) | 8;
            }
        }
        v13 = v13 + 1;
    }
    *(uint32_t*)(v1 - 4) = g_43b9a0;
    return SetHandleCount(/* unknown arguments */);
}

/* 0x412f6c [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi, edi not shown
uint32_t sub_412f6c(uint32_t stack_4, uint8_t *stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t local_8, local_c, local_1c;
    extern uint32_t g_43a52c, g_43a3e4;
    uint32_t v4, v5;
    local_8 = local_c = ecx;
    uint32_t v1 = g_43a52c;
    uint8_t *v2 = stack_8;
    local_c = local_8 = 0;
    uint8_t v3 = *v2;
    if (v3 == 0x61) {
        v4 = 0x109;
        v5 = v1 | 2;
    } else if (v3 == 0x72) {
        v5 = v1 | 1;
        v4 = 0;
    } else {
        if (v3 != 0x77) return 0;
        v4 = 0x301;
        v5 = v1 | 2;
    }
    local_1c = 1;
    uint32_t v6 = local_1c;
    while (true) {
        v2 = v2 + 1;
        uint8_t v7 = *v2;
        if (v7 == 0 || v6 == 0) break;
        if ((int32_t)(uint32_t)(int8_t)v7 > 0x54) {
            if ((uint32_t)(int8_t)v7 == 0x62) {
                uint8_t v8 = (uint8_t)(v4 >> 8);
                if ((v8 & 0xc0) == 0) {
                    v4 = (v4 & 0xffff00ff) | ((uint32_t)(uint8_t)(v8 | 0x80) << 8);
                } else {
                    v6 = 0;
                }
            } else if ((uint32_t)(int8_t)v7 == 0x63) {
                if (local_c != 0) {
                    v6 = 0;
                } else {
                    local_c = 1;
                    v5 = v5 | 0x4000;
                }
            } else if ((uint32_t)(int8_t)v7 == 0x6e) {
                if (local_c != 0) {
                    v6 = 0;
                } else {
                    local_c = 1;
                    v5 = v5 & 0xffffbfff;
                }
            } else if ((uint32_t)(int8_t)v7 != 0x74) {
                v6 = 0;
            } else {
                uint8_t v9 = (uint8_t)(v4 >> 8);
                if ((v9 & 0xc0) != 0) {
                    v6 = 0;
                } else {
                    v4 = (v4 & 0xffff00ff) | ((uint32_t)(uint8_t)(v9 | 0x40) << 8);
                }
            }
        } else if ((uint32_t)(int8_t)v7 == 0x54) {
            if ((v4 & 0x1000) != 0) {
                v6 = 0;
            } else {
                v4 = v4 | 0x1000;
            }
        } else if ((uint32_t)(int8_t)v7 == 0x2b) {
            if ((v4 & 2) != 0) {
                v6 = 0;
            } else {
                v4 = (v4 & 0xfffffffe) | 2;
                v5 = (v5 & 0xfffffffc) | 0x80;
            }
        } else if ((uint32_t)(int8_t)v7 == 0x44) {
            if ((v4 & 0x40) != 0) {
                v6 = 0;
            } else {
                v4 = v4 | 0x40;
            }
        } else if ((uint32_t)(int8_t)v7 == 0x52) {
            if (local_8 != 0) {
                v6 = 0;
            } else {
                local_8 = 1;
                v4 = v4 | 0x10;
            }
        } else {
            if ((uint32_t)(int8_t)v7 != 0x53 || local_8 != 0) {
                v6 = 0;
            } else {
                local_8 = 1;
                v4 = v4 | 0x20;
            }
        }
    }
    local_1c = 0x1a4;
    int32_t v10 = sub_415c05(/*?*/ stack_4, /*?*/ v4, /*?*/ stack_c);
    if (v10 < 0) return 0;
    uint32_t v11 = stack_10;
    g_43a3e4 = g_43a3e4 + 1;
    *(uint32_t*)(v11 + 0xc) = v5;
    *(uint32_t*)(v11 + 4) = 0;
    *(uint32_t*)v11 = 0;
    *(uint32_t*)(v11 + 8) = 0;
    *(uint32_t*)(v11 + 0x1c) = 0;
    *(uint32_t*)(v11 + 0x10) = v10;
    return v11;
}

/* 0x4130dc [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_4130dc() {
    extern uint32_t g_43b880, g_43a868;
    uint32_t v8;
    int32_t v1 = g_43b880;
    if (v1 <= 0) return 0;
    uint32_t v2 = g_43a868;
    uint32_t v3 = 0;
    uint32_t v4 = v2;
    do {
        uint32_t v5 = *(uint32_t*)v4;
        if (v5 == 0) {
            uint32_t v6 = v3 << 2;
            uint32_t v7 = sub_40fdd8(0x20);
            *(uint32_t*)(v6 + g_43a868) = v7;
            v8 = *(uint32_t*)(v6 + g_43a868);
            if (v8 == 0) return 0;
            if (v8 == 0) return v8;
            *(uint32_t*)(v8 + 0x10) = 0xffffffff;
            *(uint32_t*)(v8 + 4) = 0;
            *(uint32_t*)(v8 + 0xc) = 0;
            *(uint32_t*)(v8 + 8) = 0;
            *(uint32_t*)v8 = 0;
            *(uint32_t*)(v8 + 0x1c) = 0;
            return v8;
        }
        if ((*(uint8_t*)(v5 + 0xc) & 0x83) == 0) {
            v8 = *(uint32_t*)(v2 + v3 * 4);
            if (v8 == 0) return v8;
            *(uint32_t*)(v8 + 0x10) = 0xffffffff;
            *(uint32_t*)(v8 + 4) = 0;
            *(uint32_t*)(v8 + 0xc) = 0;
            *(uint32_t*)(v8 + 8) = 0;
            *(uint32_t*)v8 = 0;
            *(uint32_t*)(v8 + 0x1c) = 0;
            return v8;
        }
        v3 = v3 + 1;
        v4 = v4 + 4;
    } while ((int32_t)v3 < v1);
    return 0;
}

/* 0x413154 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of esi not shown
uint32_t sub_413154(uint32_t stack_4) {
    extern uint32_t g_43a3e4;
    uint32_t v4, v7, v8, v9;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = *(uint32_t*)(v1 + 0x10);
    *(uint32_t*)(esp - 8) = v2;
    uint32_t v3 = sub_415755(v2);
    if (v3 == 0) return 0;
    if (v1 != 0x41c6f8) {
        if (v1 != 0x41c718) return 0;
        *(uint32_t*)(esp - 8) = 1;
        v4 = *(uint32_t*)(esp - 8);
    } else {
        v4 = 0;
    }
    g_43a3e4 = g_43a3e4 + 1;
    if ((*(uint16_t*)(v1 + 0xc) & 0x10c) != 0) return 0;
    uint32_t v5 = v4 * 4 + 0x43a3dc;
    uint32_t v6 = *(uint32_t*)v5;
    *(uint32_t*)(esp - 8) = ebx;
    *(uint32_t*)(esp - 0xc) = edi;
    if (v6 != 0) {
        v7 = esp - 0xc;
        v8 = 0x1000;
        v9 = *(uint32_t*)v5;
        *(uint32_t*)(v1 + 0x18) = v8;
        *(uint32_t*)(v1 + 8) = v9;
        *(uint32_t*)v1 = v9;
        *(uint32_t*)(v1 + 4) = v8;
    } else {
        *(uint32_t*)(esp - 0x10) = 0x1000;
        sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
        v7 = unknown_esp_4131a4 + 4;
        *(uint32_t*)unknown_edi_4131a4 = unknown_eax_4131a4;
        if (unknown_eax_4131a4 != 0) {
            v1 = unknown_esi_4131a4;
            v8 = unknown_ebx_4131a4;
            v5 = unknown_edi_4131a4;
            v9 = *(uint32_t*)v5;
            *(uint32_t*)(v1 + 0x18) = v8;
            *(uint32_t*)(v1 + 8) = v9;
            *(uint32_t*)v1 = v9;
            *(uint32_t*)(v1 + 4) = v8;
        } else {
            *(uint32_t*)unknown_esp_4131a4 = 2;
            *(uint32_t*)(unknown_esi_4131a4 + 8) = unknown_esi_4131a4 + 0x14;
            *(uint32_t*)unknown_esi_4131a4 = unknown_esi_4131a4 + 0x14;
            uint32_t v10 = *(uint32_t*)unknown_esp_4131a4;
            *(uint32_t*)(unknown_esi_4131a4 + 0x18) = *(uint32_t*)(unknown_esi_4131a4 + 4) = v10;
            v1 = unknown_esi_4131a4;
        }
    }
    uint32_t v11 = v1 + 0xc;
    *(uint16_t*)v11 = *(uint16_t*)v11 | 0x1102;
    uint32_t v12 = v7 - 4;
    *(uint32_t*)v12 = 1;
    return *(uint32_t*)v12;
}

/* 0x4131e1 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_4131e1(uint32_t stack_4, uint32_t stack_8) {
    if (stack_4 == 0) {
        uint32_t v1 = stack_8;
        if ((*(uint8_t*)(v1 + 0xd) & 0x10) == 0) return;
        sub_4110c2(v1);
        return;
    }
    uint32_t v2 = stack_8;
    if ((*(uint8_t*)(v2 + 0xd) & 0x10) == 0) return;
    uint32_t v3 = sub_4110c2(v2);
    *(uint8_t*)(v2 + 0xd) = *(uint8_t*)(v2 + 0xd) & 0xee;
    *(uint32_t*)(v2 + 0x18) = *(uint32_t*)v2 = *(uint32_t*)(v2 + 8) = 0;
    return v3;
}

/* 0x4132d7 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_4132d7(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_c;
    extern uint32_t g_41c958;
    *(uint32_t*)(esp - 8) = ecx;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 + 1 <= 0x100) return ((uint32_t)*(uint16_t*)(g_41c958 + v1 * 2)) & *(uint32_t*)(esp + 8);
    local_c = esi;
    uint8_t v2 = (uint32_t)((int32_t)v1 >> 8);
    if ((*(uint8_t*)(g_41c958 + (uint32_t)v2 * 2 + 1) & 0x80) == 0) {
        *(uint8_t*)(esp - 7) = 0;
        *(uint8_t*)(esp - 8) = v1;
        local_c = 1;
    } else {
        *(uint8_t*)(esp - 6) = 0;
        *(uint8_t*)(esp - 8) = v2;
        *(uint8_t*)(esp - 7) = v1;
        local_c = 2;
    }
    uint32_t v3 = local_c;
    local_c = 1;
    uint32_t v4 = sub_415f16(/*?*/ 1, /*?*/ esp - 8, /*?*/ v3, /*?*/ esp + 6, /*?*/ 0, /*?*/ 0);
    if (v4 == 0) return v4;
    return ((uint32_t)*(uint16_t*)(esp + 6)) & *(uint32_t*)(esp + 8);
}

/* 0x413350 [partial] */
// assumes: saves of ebx not shown
void sub_413350(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    if ((*(uint32_t*)(esp + 0x10) | *(uint32_t*)(esp + 8)) == 0) {
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        return;
    }
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x413384 [partial] */
// assumes: i386_stdcall 9 (import prototype 9), i386_cdecl 1 (callee ret 1) at 10 calls with inferred arguments; 22 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_413384(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20) {
    extern uint32_t g_43a3e8, g_43a404;
    uint32_t v2, v3, v4;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = 0xffffffff;
    *(uint32_t*)(esp - 0xc) = 0x419338;
    *(uint32_t*)(esp - 0x10) = 0x415270;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x14;
    *(uint32_t*)(esp - 0x3c) = edi;
    *(uint32_t*)(esp - 0x1c) = esp - 0x3c;
    if (g_43a3e8 == 0) {
        *(uint32_t*)(esp - 0x48) = 1;
        uint32_t v1 = *(uint32_t*)(esp - 0x48);
        *(uint32_t*)(esp - 0x48) = v1;
        if (LCMapStringW(0, 0x100, 0x419334, v1, 0, 0) == 0) {
            *(uint32_t*)(esp - 0x48) = v1;
            if (LCMapStringA(0, 0x100, 0x419330, v1, 0, 0) == 0) {
                v2 = esp - 4;
                v3 = fs_base;
                v4 = 0;
                *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
                return v4;
            }
            g_43a3e8 = 2;
        } else {
            g_43a3e8 = v1;
        }
    }
    if ((int32_t)*(uint32_t*)(esp + 0x10) > 0) {
        *(uint32_t*)(esp + 0x10) = sub_4135a8(*(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10));
    }
    if (g_43a3e8 == 2) {
        *(uint32_t*)(esp - 0x48) = *(uint32_t*)(esp + 0x10);
        v4 = LCMapStringA(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10), *(uint32_t*)(esp + 0x14), *(uint32_t*)(esp + 0x18));
        v2 = esp - 4;
        v3 = fs_base;
    } else if (g_43a3e8 != 1) {
        v2 = esp - 4;
        v3 = fs_base;
        v4 = 0;
    } else {
        if (*(uint32_t*)(esp + 0x1c) == 0) *(uint32_t*)(esp + 0x1c) = g_43a404;
        *(uint32_t*)(esp - 0x48) = *(uint32_t*)(esp + 0x10);
        uint32_t v5 = ((0 - (uint32_t)(*(uint32_t*)(esp + 0x20) > 0)) & 8) + 1;
        uint32_t v6 = MultiByteToWideChar(*(uint32_t*)(esp + 0x1c), v5, *(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10), 0, 0);
        *(uint32_t*)(esp - 0x20) = v6;
        if (v6 == 0) {
            v2 = esp - 4;
            v3 = fs_base;
            v4 = 0;
        } else {
            *(uint32_t*)(esp - 8) = 0;
            sub_416060(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416060 reads eax at entry, outside the 32-bit conventions */
            *(uint32_t*)(unknown_ebp_413481 - 0x18) = *(uint32_t*)(unknown_ebp_413481 - 0x24) = unknown_esp_413481;
            *(uint32_t*)(unknown_ebp_413481 - 4) = 0xffffffff;
            if (*(uint32_t*)(unknown_ebp_413481 - 0x24) == unknown_edi_413481) {
                v2 = unknown_ebp_413481;
                v3 = unknown_fs_base_413481;
                v4 = 0;
            } else {
                *(uint32_t*)(unknown_esp_413481 - 4) = unknown_ebx_413481;
                *(uint32_t*)(unknown_esp_413481 - 8) = *(uint32_t*)(unknown_ebp_413481 - 0x24);
                *(uint32_t*)(unknown_esp_413481 - 0xc) = *(uint32_t*)(unknown_ebp_413481 + 0x14);
                *(uint32_t*)(unknown_esp_413481 - 0x10) = *(uint32_t*)(unknown_ebp_413481 + 0x10);
                *(uint32_t*)(unknown_esp_413481 - 0x14) = 1;
                *(uint32_t*)(unknown_esp_413481 - 0x18) = *(uint32_t*)(unknown_ebp_413481 + 0x20);
                if (MultiByteToWideChar(/* unknown arguments */) == 0) {
                    v2 = unknown_ebp_413481;
                    v3 = unknown_fs_base_413481;
                    v4 = 0;
                } else {
                    *(uint32_t*)(unknown_esp_413481 - 4) = *(uint32_t*)(unknown_esp_413481 - 8) = unknown_edi_413481;
                    *(uint32_t*)(unknown_esp_413481 - 0xc) = unknown_ebx_413481;
                    *(uint32_t*)(unknown_esp_413481 - 0x10) = *(uint32_t*)(unknown_ebp_413481 - 0x24);
                    *(uint32_t*)(unknown_esp_413481 - 0x14) = *(uint32_t*)(unknown_ebp_413481 + 0xc);
                    *(uint32_t*)(unknown_esp_413481 - 0x18) = *(uint32_t*)(unknown_ebp_413481 + 8);
                    v4 = LCMapStringW(/* unknown arguments */);
                    *(uint32_t*)(unknown_ebp_413481 - 0x28) = v4;
                    if (v4 == unknown_edi_413481) {
                        v2 = unknown_ebp_413481;
                        v3 = unknown_fs_base_413481;
                        v4 = 0;
                    } else if ((*(uint8_t*)(unknown_ebp_413481 + 0xd) & 4) != 0) {
                        if (*(uint32_t*)(unknown_ebp_413481 + 0x1c) == unknown_edi_413481) {
                            v2 = unknown_ebp_413481;
                            v3 = unknown_fs_base_413481;
                        } else if ((int32_t)v4 > (int32_t)*(uint32_t*)(unknown_ebp_413481 + 0x1c)) {
                            v2 = unknown_ebp_413481;
                            v3 = unknown_fs_base_413481;
                            v4 = 0;
                        } else {
                            *(uint32_t*)(unknown_esp_413481 - 4) = *(uint32_t*)(unknown_ebp_413481 + 0x1c);
                            *(uint32_t*)(unknown_esp_413481 - 8) = *(uint32_t*)(unknown_ebp_413481 + 0x18);
                            *(uint32_t*)(unknown_esp_413481 - 0xc) = unknown_ebx_413481;
                            *(uint32_t*)(unknown_esp_413481 - 0x10) = *(uint32_t*)(unknown_ebp_413481 - 0x24);
                            *(uint32_t*)(unknown_esp_413481 - 0x14) = *(uint32_t*)(unknown_ebp_413481 + 0xc);
                            *(uint32_t*)(unknown_esp_413481 - 0x18) = *(uint32_t*)(unknown_ebp_413481 + 8);
                            if (LCMapStringW(/* unknown arguments */) != 0) {
                                v2 = unknown_ebp_413481;
                                v3 = unknown_fs_base_413481;
                            } else {
                                v2 = unknown_ebp_413481;
                                v3 = unknown_fs_base_413481;
                                v4 = 0;
                            }
                        }
                    } else {
                        *(uint32_t*)(unknown_ebp_413481 - 4) = 1;
                        sub_416060(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416060 reads eax at entry, outside the 32-bit conventions */
                        *(uint32_t*)(unknown_ebp_413535 - 0x18) = *(uint32_t*)(unknown_ebp_413535 - 0x20) = unknown_esp_413535;
                        *(uint32_t*)(unknown_ebp_413535 - 4) = 0xffffffff;
                        if (unknown_esp_413535 == unknown_edi_413535) {
                            v2 = unknown_ebp_413535;
                            v3 = unknown_fs_base_413535;
                            v4 = 0;
                        } else {
                            *(uint32_t*)(unknown_esp_413535 - 4) = unknown_esi_413535;
                            *(uint32_t*)(unknown_esp_413535 - 8) = unknown_esp_413535;
                            *(uint32_t*)(unknown_esp_413535 - 0xc) = *(uint32_t*)(unknown_ebp_413535 - 0x1c);
                            *(uint32_t*)(unknown_esp_413535 - 0x10) = *(uint32_t*)(unknown_ebp_413535 - 0x24);
                            *(uint32_t*)(unknown_esp_413535 - 0x14) = *(uint32_t*)(unknown_ebp_413535 + 0xc);
                            *(uint32_t*)(unknown_esp_413535 - 0x18) = *(uint32_t*)(unknown_ebp_413535 + 8);
                            if (LCMapStringW(/* unknown arguments */) == 0) {
                                v2 = unknown_ebp_413535;
                                v3 = unknown_fs_base_413535;
                                v4 = 0;
                            } else {
                                uint32_t v7 = *(uint32_t*)(unknown_ebp_413535 + 0x1c);
                                *(uint32_t*)(unknown_esp_413535 - 4) = *(uint32_t*)(unknown_esp_413535 - 8) = unknown_edi_413535;
                                if (v7 != unknown_edi_413535) {
                                    *(uint32_t*)(unknown_esp_413535 - 0xc) = *(uint32_t*)(unknown_ebp_413535 + 0x1c);
                                    *(uint32_t*)(unknown_esp_413535 - 0x10) = *(uint32_t*)(unknown_ebp_413535 + 0x18);
                                } else {
                                    *(uint32_t*)(unknown_esp_413535 - 0xc) = *(uint32_t*)(unknown_esp_413535 - 0x10) = unknown_edi_413535;
                                }
                                *(uint32_t*)(unknown_esp_413535 - 0x14) = unknown_esi_413535;
                                *(uint32_t*)(unknown_esp_413535 - 0x18) = unknown_esp_413535;
                                *(uint32_t*)(unknown_esp_413535 - 0x1c) = 0x220;
                                *(uint32_t*)(unknown_esp_413535 - 0x20) = *(uint32_t*)(unknown_ebp_413535 + 0x20);
                                v4 = WideCharToMultiByte(/* unknown arguments */);
                                if (v4 == unknown_edi_413535) {
                                    v2 = unknown_ebp_413535;
                                    v3 = unknown_fs_base_413535;
                                    v4 = 0;
                                } else {
                                    v2 = unknown_ebp_413481;
                                    v3 = unknown_fs_base_413481;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
    return v4;
}

/* 0x4135a8 [complete] */
// assumes: saves of esi not shown
uint32_t sub_4135a8(uint8_t *stack_4, uint32_t stack_8) {
    uint32_t v1 = stack_8;
    uint8_t *v2 = stack_4;
    uint32_t v3 = v1 - 1;
    if (v1 != 0) {
        while (*v2 != 0) {
            v2 = v2 + 1;
            if (v3 == 0) break;
            v3 = v3 - 1;
        }
    }
    if (*v2 != 0) return v1;
    return (uint32_t)v2 - (uint32_t)stack_4;
}

/* 0x4135d3 [partial] */
// assumes: i386_thiscall 3 (callee ret 3), i386_cdecl 9 (callee ret 9) at 12 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_4135d3(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_43a358;
    uint32_t v4;
    flags_t v7;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 0xc) = ecx;
    *(uint32_t*)(esp - 0x14) = edi;
    uint32_t v1 = sub_413736(ecx, *(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10));
    *(uint32_t*)(esp - 0xc) = v1;
    if (v1 != 0xffffffff || g_43a358 != 2) return *(uint32_t*)((esp - 4) - 8);
    if (sub_416163(*(uint32_t*)(esp + 8), 0x2f) != 0) return *(uint32_t*)((esp - 4) - 8);
    *(uint32_t*)(esp - 0x18) = 0x419354;
    sub_410b89(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b89's returns are not understood (depth-unknown) */
    if (unknown_eax_413620 == 0) return *(uint32_t*)(unknown_ebp_413620 - 8);
    *(uint32_t*)unknown_esp_413620 = 0x104;
    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
    if (unknown_eax_413635 == 0) return *(uint32_t*)(unknown_ebp_413635 - 8);
    *(uint32_t*)unknown_esp_413635 = unknown_ebx_413635;
    *(uint32_t*)(unknown_esp_413635 - 4) = 0x103;
    *(uint32_t*)(unknown_esp_413635 - 8) = unknown_eax_413635;
    uint32_t v2 = unknown_esp_413635 - 0xc;
    *(uint32_t*)v2 = unknown_edi_413635;
    while (true) {
        uint32_t v3 = sub_4160ef(/* unknown arguments */);
        v4 = v2 + 0xc;
        *(uint32_t*)(unknown_ebp_413635 - 4) = v3;
        if (v3 == 0 || *(uint8_t*)unknown_esi_413635 == 0) break;
        *(uint32_t*)(v2 + 8) = unknown_esi_413635;
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        uint32_t v5 = unknown_eax_41366b + unknown_esi_41366b - 1;
        uint32_t v6 = *(uint32_t*)unknown_esp_41366b;
        if (*(uint8_t*)v5 != 0x5c) {
            v7 = __flags_x86_subtract_subtract8(*(uint8_t*)v5, 0x2f);
        } else {
            *(uint32_t*)unknown_esp_41366b = 0x5c;
            *(uint32_t*)(unknown_esp_41366b - 4) = unknown_esi_41366b;
            uint32_t v8 = sub_41608f(v6 /* , more arguments unknown */);
            v7 = __flags_x86_subtract_subtract32(v5, v8);
        }
        if (!__x86_cond_e(v7)) {
            *(uint32_t*)unknown_esp_41366b = 0x419350;
            *(uint32_t*)(unknown_esp_41366b - 4) = unknown_esi_41366b;
            sub_410640(/* unknown arguments */);
        }
        *(uint32_t*)unknown_esp_41366b = unknown_esi_41366b;
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_41369b - 4) = *(uint32_t*)(unknown_ebp_41369b + 0xc);
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_4136a5 + 8;
        if (unknown_edi_4136a5 + unknown_eax_4136a5 >= 0x104) break;
        *(uint32_t*)(unknown_esp_4136a5 + 4) = *(uint32_t*)(unknown_ebp_4136a5 + 0xc);
        *(uint32_t*)unknown_esp_4136a5 = unknown_esi_4136a5;
        sub_410640(/* unknown arguments */);
        v2 = unknown_esp_4136a5 - 4;
        *(uint32_t*)v2 = *(uint32_t*)(unknown_ebp_4136a5 + 0x14);
        *(uint32_t*)(unknown_esp_4136a5 - 8) = *(uint32_t*)(unknown_ebp_4136a5 + 0x10);
        *(uint32_t*)(unknown_esp_4136a5 - 0xc) = unknown_esi_4136a5;
        *(uint32_t*)(unknown_esp_4136a5 - 0x10) = *(uint32_t*)(unknown_ebp_4136a5 + 8);
        uint32_t v9 = sub_413736(/* unknown arguments */);
        *(uint32_t*)(unknown_ebp_4136a5 - 8) = v9;
        if (v9 != 0xffffffff) break;
        if (g_43a358 != 2) {
            *(uint32_t*)(unknown_esp_4136a5 + 4) = 0x5c;
            *(uint32_t*)unknown_esp_4136a5 = unknown_esi_4136a5;
            if (unknown_esi_4136a5 != sub_416163(/* unknown arguments */)) {
                *(uint32_t*)(unknown_esp_4136a5 + 4) = 0x2f;
                *(uint32_t*)unknown_esp_4136a5 = unknown_esi_4136a5;
                if (unknown_esi_4136a5 != sub_416163(/* unknown arguments */)) break;
            }
            *(uint32_t*)(unknown_esp_4136a5 + 4) = 0x5c;
            *(uint32_t*)unknown_esp_4136a5 = unknown_esi_4136a5 + 1;
            if (unknown_esi_4136a5 + 1 != sub_416163(/* unknown arguments */)) {
                *(uint32_t*)(unknown_esp_4136a5 + 4) = 0x2f;
                *(uint32_t*)unknown_esp_4136a5 = unknown_esi_4136a5 + 1;
                if (unknown_esi_4136a5 + 1 != sub_416163(/* unknown arguments */)) break;
            }
        }
        *(uint32_t*)(unknown_esp_4136a5 + 4) = unknown_ebx_4136a5;
        *(uint32_t*)unknown_esp_4136a5 = unknown_esi_4136a5;
        *(uint32_t*)v2 = *(uint32_t*)(unknown_ebp_4136a5 - 4);
    }
    *(uint32_t*)(v4 - 4) = unknown_esi_413635;
    sub_40fec1(/* unknown arguments */);
    return *(uint32_t*)(unknown_ebp_413635 - 8);
}

/* 0x413736 [partial] */
// assumes: i386_thiscall 3 (callee ret 3), i386_cdecl 11 (callee ret 9, caller cleanup 2) at 14 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_413736(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v4, v5, v6, v7, v11;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 0xc) = ecx;
    uint32_t v1 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x18) = edi;
    *(uint32_t*)(esp - 0x1c) = 0x5c;
    uint32_t v2 = sub_41608f(ecx, v1, 0x5c);
    *(uint32_t*)(esp - 0x24) = 0x2f;
    *(uint32_t*)(esp - 0x28) = v1;
    uint32_t v3 = sub_41608f(/* unknown arguments */);
    if (v3 != 0) {
        if (v2 == 0 || v3 > v2) {
            v4 = esp - 4;
            v5 = esp - 0x18;
            v6 = unknown_ecx_413750;
            v2 = v3;
        } else {
            v4 = esp - 4;
            v5 = esp - 0x18;
            v6 = unknown_ecx_413750;
        }
        v7 = v1;
    } else if (v2 != 0) {
        v4 = esp - 4;
        v5 = esp - 0x18;
        v6 = unknown_ecx_413750;
        v7 = v1;
    } else {
        *(uint32_t*)(esp - 0x1c) = 0x3a;
        v2 = sub_416163(v1, 0x3a);
        v6 = *(uint32_t*)(esp - 0x1c);
        if (v2 != 0) {
            v4 = esp - 4;
            v5 = esp - 0x18;
            v7 = v1;
        } else {
            *(uint32_t*)(esp - 0x1c) = v1;
            sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
            *(uint32_t*)(unknown_esp_413771 - 4) = unknown_eax_413771 + 3;
            sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
            v5 = unknown_esp_41377a + 8;
            if (unknown_eax_41377a == 0) return 0xffffffff;
            *(uint32_t*)(unknown_esp_41377a + 4) = 0x41937c;
            *(uint32_t*)unknown_esp_41377a = unknown_eax_41377a;
            sub_410630(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_41377a - 4) = unknown_ebx_41377a;
            *(uint32_t*)(unknown_esp_41377a - 8) = unknown_eax_41377a;
            sub_410640(/* unknown arguments */);
            v2 = unknown_eax_41377a + 2;
            v4 = unknown_ebp_41377a;
            v6 = unknown_ecx_413794;
            v1 = unknown_ebx_41377a;
            v7 = unknown_eax_41377a;
        }
    }
    uint32_t v8 = v4 - 8;
    *(uint32_t*)v8 = 0xffffffff;
    uint32_t v9 = v5 - 4;
    *(uint32_t*)v9 = 0x2e;
    uint32_t v10 = v5 - 8;
    *(uint32_t*)v10 = v2;
    if (sub_41608f(v6 /* , more arguments unknown */) == 0) {
        *(uint32_t*)v9 = v7;
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_4137eb - 4) = unknown_eax_4137eb + 5;
        sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_ebp_4137f4 - 4) = unknown_eax_4137f4;
        if (unknown_eax_4137f4 == 0) return 0xffffffff;
        *(uint32_t*)(unknown_esp_4137f4 + 4) = unknown_edi_4137f4;
        *(uint32_t*)unknown_esp_4137f4 = unknown_eax_4137f4;
        sub_410630(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_4137f4 - 4) = unknown_edi_4137f4;
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        v5 = unknown_esp_413811 + 0xc;
        v11 = 0x41cb7c;
        while (true) {
            *(uint32_t*)(unknown_esp_413811 + 8) = *(uint32_t*)v11;
            *(uint32_t*)(unknown_esp_413811 + 4) = unknown_eax_413811 + unknown_ebx_413811;
            sub_410630(/* unknown arguments */);
            *(uint32_t*)unknown_esp_413811 = 0;
            *(uint32_t*)(unknown_esp_413811 - 4) = *(uint32_t*)(unknown_ebp_413811 - 4);
            if (sub_4138d0(/* unknown arguments */) != 0xffffffff) {
                *(uint32_t*)(unknown_esp_413811 + 8) = *(uint32_t*)(unknown_ebp_413811 + 0x14);
                *(uint32_t*)(unknown_esp_413811 + 4) = *(uint32_t*)(unknown_ebp_413811 + 0x10);
                *(uint32_t*)unknown_esp_413811 = *(uint32_t*)(unknown_ebp_413811 - 4);
                *(uint32_t*)(unknown_esp_413811 - 4) = *(uint32_t*)(unknown_ebp_413811 + 8);
                *(uint32_t*)(unknown_ebp_413811 - 8) = sub_41387f(/* unknown arguments */);
                break;
            }
            v11 = v11 - 4;
            if ((int32_t)v11 < 0x41cb70) break;
        }
        *(uint32_t*)(unknown_esp_413811 + 8) = *(uint32_t*)(unknown_ebp_413811 - 4);
        sub_40fec1(/* unknown arguments */);
        v1 = *(uint32_t*)(unknown_ebp_413811 + 0xc);
        v4 = unknown_ebp_413811;
        v7 = unknown_edi_413811;
    } else {
        *(uint32_t*)v9 = 0;
        *(uint32_t*)v10 = v7;
        if (sub_4138d0(/* unknown arguments */) != 0xffffffff) {
            *(uint32_t*)v9 = *(uint32_t*)(v4 + 0x14);
            *(uint32_t*)v10 = *(uint32_t*)(v4 + 0x10);
            *(uint32_t*)(v5 - 0xc) = v7;
            *(uint32_t*)(v5 - 0x10) = *(uint32_t*)(v4 + 8);
            *(uint32_t*)v8 = sub_41387f(/* unknown arguments */);
        }
    }
    if (v7 != v1) {
        *(uint32_t*)(v5 - 4) = v7;
        sub_40fec1(/* unknown arguments */);
    }
    return *(uint32_t*)(v4 - 8);
}

/* 0x41387f [complete] */
// assumes: i386_cdecl 4 (caller cleanup 1, callee ret 3) at 4 calls with inferred arguments; a callee given a frame address touches only the object there; 11 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi not shown
uint32_t sub_41387f(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t v1 = sub_4163b5(*(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10), esp + 0x10, esp + 0xc, stack_8);
    if (v1 == 0xffffffff) return v1;
    uint32_t v2 = sub_4161d6(/*?*/ stack_4, /*?*/ stack_8, /*?*/ *(uint32_t*)(esp + 0x10), /*?*/ *(uint32_t*)(esp + 0xc));
    sub_40fec1(*(uint32_t*)(esp + 0x10));
    sub_40fec1(*(uint32_t*)(esp + 0xc));
    return v2;
}

/* 0x4138d0 [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 1 (callee ret 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4138d0(uint32_t stack_4, uint8_t stack_8) {
    extern uint32_t g_43a358, g_43a35c;
    uint32_t v1 = GetFileAttributesA(stack_4);
    if (v1 == 0xffffffff) {
        uint32_t v2 = GetLastError();
        sub_4154d4(v2);
        return 0xffffffff;
    }
    if ((v1 & 1) == 0 || (stack_8 & 2) == 0) return 0;
    g_43a358 = 0xd;
    g_43a35c = 5;
    return 0xffffffff;
}

/* 0x413920 [partial] */
uint32_t sub_413920(uint32_t stack_4, uint8_t stack_8, uint32_t stack_c) {
    uint32_t v5, v6;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    if (v1 == 0) return *(uint32_t*)(esp + 4);
    uint8_t v3 = *(uint8_t*)(esp + 8);
    uint32_t v4 = v3;
    *(uint32_t*)(esp - 4) = edi;
    if (v1 < 4) {
        v5 = esp - 4;
    } else {
        v6 = (0 - v2) & 3;
        if (v6 != 0) {
            v1 = v1 - v6;
            while (true) {
                *(uint8_t*)v2 = v3;
                v2 = v2 + 1;
                if (v6 == 1) break;
                v6 = v6 - 1;
            }
        }
        uint32_t v7 = (v4 << 8) + v4;
        v4 = (v7 << 0x10) + v7;
        if ((v1 >> 2) == 0) {
            v5 = esp - 4;
            v1 = v1 & 3;
        } else {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            if (unknown_edx_413961 == 0) return *(uint32_t*)(unknown_esp_413961 + 8);
            v5 = unknown_esp_413961;
            v1 = unknown_edx_413961;
            v4 = unknown_eax_413961;
            v2 = unknown_edi_413961;
        }
    }
    while (true) {
        *(uint8_t*)v2 = v4;
        v2 = v2 + 1;
        if (v1 == 1) break;
        v1 = v1 - 1;
    }
    return *(uint32_t*)(v5 + 8);
}

/* 0x413990 [complete] */
// assumes: saves of ebx, edi, esi not shown
uint32_t sub_413990(uint32_t stack_4, uint8_t stack_8) {
    uint8_t v1 = stack_8;
    uint32_t v2 = v1;
    uint32_t v3 = stack_4;
    if ((v3 & 3) != 0) {
        while (true) {
            uint8_t v4 = *(uint8_t*)v3;
            uint32_t v5 = v3 + 1;
            if (v4 == v1) return v3;
            if (v4 == 0) return 0;
            if ((v5 & 3) == 0) {
                v3 = v5;
                break;
            }
            v3 = v5;
        }
    }
    uint32_t v6 = v2 | (v2 << 8);
    uint32_t v7 = (v6 << 0x10) | v6;
    while (true) {
        uint32_t v8 = *(uint32_t*)v3;
        uint32_t v9 = v8 ^ v7;
        uint32_t v10 = v3 + 4;
        if (((v9 ^ 0xffffffff ^ (v9 + 0x7efefeff)) & 0x81010100) == 0) {
            if (((v8 ^ 0xffffffff ^ (v8 + 0x7efefeff)) & 0x81010100) == 0) {
                v3 = v10;
                continue;
            }
            if ((((v8 ^ 0xffffffff ^ (v8 + 0x7efefeff)) & 0x81010100) & 0x1010100) != 0 || ((v8 + 0x7efefeff) & 0x80000000) == 0) return 0;
            v3 = v10;
            continue;
        }
        uint32_t v11 = *(uint32_t*)v3;
        if ((uint8_t)v11 == (uint8_t)v7) return v3;
        if ((uint8_t)v11 == 0) return 0;
        if ((uint8_t)(v11 >> 8) == (uint8_t)v7) return v3 + 1;
        if ((uint8_t)(v11 >> 8) == 0) return 0;
        if ((uint8_t)(v11 >> 0x10) == (uint8_t)v7) return v3 + 2;
        if ((uint8_t)(v11 >> 0x10) == 0) return 0;
        if ((uint8_t)((v11 >> 0x10) >> 8) == (uint8_t)v7) return v3 + 3;
        if ((uint8_t)((v11 >> 0x10) >> 8) == 0) return 0;
        v3 = v10;
    }
}

/* 0x413a5e [partial] */
// assumes: saves of ebp not shown
uint32_t sub_413a5e() {
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    if (__x86_cond_be(unknown_flags_413a90)) return 0;
    *(uint32_t*)(unknown_esp_413a90 - 4) = 1;
    return *(uint32_t*)(unknown_esp_413a90 - 4);
}

/* 0x413b85 [complete] */
struct s_413b85_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint8_t pad_8[4];
};
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_413b85(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t local_10;
    struct s_413b85_1 local_c;
    local_c.field_4 = local_c.field_0 = ecx;
    local_10 = *(uint32_t*)(esp + 0xc);
    if (stack_4 == 0) {
        sub_416ade(/*?*/ esp + 0xc, /*?*/ *(uint32_t*)(esp + 0xc));
        uint32_t v1 = stack_8;
        *(uint32_t*)v1 = *(uint32_t*)(esp + 0xc);
        return v1;
    }
    sub_416ab1(/*?*/ &local_c, /*?*/ *(uint32_t*)(esp + 0xc));
    uint32_t v2 = stack_8;
    *(uint32_t*)v2 = local_c.field_0;
    *(uint32_t*)(v2 + 4) = local_c.field_4;
    return v2;
}

/* 0x413bc3 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 2, callee ret 2) at 4 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_413bc3(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint8_t g_43a410, g_41cb68;
    extern uint32_t g_43a40c;
    uint32_t v2, v3, v5, v6, v7;
    *(uint32_t*)(esp - 4) = ebp;
    uint8_t v1 = g_43a410;
    *(uint32_t*)(esp - 8) = ebx;
    *(uint32_t*)(esp - 0xc) = esi;
    if (v1 == 0) {
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp - 0x14) = ecx;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v2 = sub_416b82(/* unknown arguments */);
        v3 = *(uint32_t*)(unknown_ebp_413bff + 0x10);
        *(uint32_t*)(unknown_esp_413bff - 4) = v2;
        uint32_t v4 = *(uint32_t*)(unknown_ebp_413bff + 0xc);
        *(uint32_t*)(unknown_esp_413bff - 8) = v3 + 1;
        *(uint32_t*)(unknown_esp_413bff - 0xc) = ((int32_t)v3 > 0) + (v4 + (*(uint32_t*)v2 == 0x2d));
        sub_416b0b(/* unknown arguments */);
        v5 = unknown_esp_413bff + 8;
        v6 = unknown_ebp_413bff;
        v7 = unknown_edi_413bff;
    } else {
        v3 = *(uint32_t*)(esp + 0xc);
        v2 = g_43a40c;
        uint32_t v8 = (int32_t)v3 > 0;
        uint32_t v9 = (*(uint32_t*)v2 == 0x2d) + *(uint32_t*)(esp + 8);
        sub_413edb(v9, v8);
        v6 = esp - 4;
        v5 = esp - 0xc;
        v7 = edi;
    }
    uint32_t v10 = *(uint32_t*)(v6 + 0xc);
    if (*(uint32_t*)v2 == 0x2d) {
        *(uint8_t*)v10 = 0x2d;
        v10 = v10 + 1;
    }
    if ((int32_t)v3 > 0) {
        uint32_t v11 = v10 + 1;
        uint8_t v12 = *(uint8_t*)v11;
        *(uint32_t*)(v5 - 4) = v7;
        *(uint8_t*)v10 = v12;
        *(uint8_t*)v11 = g_41cb68;
        v10 = v11;
    }
    uint32_t v13 = v5 - 4;
    *(uint32_t*)v13 = 0x4193c0;
    *(uint32_t*)(v5 - 8) = (g_43a410 == 0) + v10 + v3;
    uint32_t v14 = sub_410630(/* unknown arguments */);
    if (*(uint32_t*)(v6 + 0x14) != 0) *(uint8_t*)v14 = 0x45;
    if (*(uint8_t*)(*(uint32_t*)(v2 + 0xc)) == 0x30) return *(uint32_t*)(v6 + 0xc);
    uint32_t v15 = *(uint32_t*)(v2 + 4) - 1;
    if ((int32_t)v15 < 0) {
        v15 = 0 - v15;
        *(uint8_t*)(v14 + 1) = 0x2d;
    }
    uint32_t v16 = v14 + 2;
    if ((int32_t)v15 >= 0x64) {
        *(uint32_t*)v13 = 0x64;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        *(uint8_t*)unknown_ecx_413c9b = (uint8_t)(*(uint8_t*)unknown_ecx_413c9b + (uint8_t)unknown_eax_413c9b);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v6 = unknown_ebp_413ca2;
        v5 = unknown_esp_413ca2;
        v15 = unknown_edx_413ca2;
        v16 = unknown_ecx_413ca2;
    }
    uint32_t v17 = v16 + 1;
    if ((int32_t)v15 >= 0xa) {
        *(uint32_t*)(v5 - 4) = 0xa;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        *(uint8_t*)unknown_ecx_413cb2 = (uint8_t)(*(uint8_t*)unknown_ecx_413cb2 + (uint8_t)unknown_eax_413cb2);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v6 = unknown_ebp_413cb9;
        v15 = unknown_edx_413cb9;
        v17 = unknown_ecx_413cb9;
    }
    uint32_t v18 = v17 + 1;
    *(uint8_t*)v18 = *(uint8_t*)v18 + v15;
    return *(uint32_t*)(v6 + 0xc);
}

/* 0x413cc7 [partial] */
// assumes: i386_cdecl 4 (callee ret 2, caller cleanup 2) at 4 calls with inferred arguments; saves of ebx, ebp, esi not shown
void sub_413cc7(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint8_t g_43a410, g_41cb68;
    extern uint32_t g_43a414, g_43a40c;
    uint32_t v3, v4, v5, v7, v9;
    int32_t v10;
    uint8_t v1 = g_43a410;
    uint32_t v2 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x10) = edi;
    if (v1 == 0) {
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x18) = ecx;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v3 = sub_416b82(/* unknown arguments */);
        v4 = *(uint32_t*)(unknown_esp_413d0a + 0x24);
        *(uint32_t*)(unknown_esp_413d0a - 4) = v3;
        *(uint32_t*)(unknown_esp_413d0a - 8) = *(uint32_t*)(v3 + 4) + v4;
        *(uint32_t*)(unknown_esp_413d0a - 0xc) = (uint32_t)(uint8_t)(*(uint32_t*)v3 == 0x2d) + unknown_ebp_413d0a;
        sub_416b0b(/* unknown arguments */);
        v5 = unknown_esp_413d0a + 8;
        v2 = unknown_ebp_413d0a;
    } else {
        v4 = *(uint32_t*)(esp + 0xc);
        v3 = g_43a40c;
        if (g_43a414 == v4) {
            uint32_t v6 = (*(uint32_t*)v3 == 0x2d) + g_43a414 + v2;
            *(uint8_t*)v6 = 0x30;
            *(uint8_t*)(v6 + 1) = 0;
        }
        v5 = esp - 0x10;
    }
    if (*(uint32_t*)v3 != 0x2d) {
        v7 = v2;
    } else {
        *(uint8_t*)v2 = 0x2d;
        v7 = v2 + 1;
    }
    uint32_t v8 = *(uint32_t*)(v3 + 4);
    if ((int32_t)v8 > 0) {
        v9 = v7 + v8;
    } else {
        *(uint32_t*)(v5 - 4) = 1;
        *(uint32_t*)(v5 - 8) = v7;
        sub_413edb(/* unknown arguments */);
        *(uint8_t*)v7 = 0x30;
        v9 = v7 + 1;
    }
    if ((int32_t)v4 <= 0) return;
    *(uint32_t*)(v5 - 4) = 1;
    *(uint32_t*)(v5 - 8) = v9;
    sub_413edb(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x413edb's returns are not understood (depth-unknown) */
    *(uint8_t*)unknown_edi_413d60 = g_41cb68;
    if ((int32_t)*(uint32_t*)(unknown_esi_413d60 + 4) >= 0) return;
    if (g_43a410 == 0) {
        v10 = 0 - *(uint32_t*)(unknown_esi_413d60 + 4);
        if ((int32_t)unknown_ebx_413d60 < v10) v10 = unknown_ebx_413d60;
    } else {
        v10 = 0 - *(uint32_t*)(unknown_esi_413d60 + 4);
    }
    *(uint32_t*)(unknown_esp_413d60 + 4) = v10;
    *(uint32_t*)unknown_esp_413d60 = unknown_edi_413d60 + 1;
    sub_413edb(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x413edb's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_413d8d - 4) = unknown_ebx_413d8d;
    *(uint32_t*)(unknown_esp_413d8d - 8) = 0x30;
    *(uint32_t*)(unknown_esp_413d8d - 0xc) = unknown_edi_413d8d;
    sub_413920(/* unknown arguments */);
}

/* 0x413da5 [partial] */
// assumes: i386_cdecl 3 (callee ret 1, caller cleanup 2) at 3 calls with inferred arguments; saves of ebp, ebx, esi, edi not shown
uint32_t sub_413da5() {
    extern uint8_t g_43a418;
    extern uint32_t g_43a40c, g_43a414;
    uint8_t v9;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x18) = ecx;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = sub_416b82(/* unknown arguments */);
    g_43a40c = v1;
    uint32_t v2 = *(uint32_t*)(unknown_ebp_413db2 + 0x10);
    g_43a414 = *(uint32_t*)(v1 + 4) - 1;
    uint32_t v3 = *(uint32_t*)v1;
    *(uint32_t*)(unknown_esp_413db2 - 4) = v1;
    *(uint32_t*)(unknown_esp_413db2 - 8) = v2;
    *(uint32_t*)(unknown_esp_413db2 - 0xc) = (v3 == 0x2d) + *(uint32_t*)(unknown_ebp_413db2 + 0xc);
    sub_416b0b(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416b0b's returns are not understood (depth-unknown) */
    uint32_t v4 = g_43a40c + 4;
    int32_t v5 = *(uint32_t*)v4 - 1;
    int32_t v6 = g_43a414;
    g_43a418 = v6 < v5;
    uint32_t v7 = *(uint32_t*)v4 - 1;
    g_43a414 = v7;
    if ((int32_t)v7 < -4 || (int32_t)v7 >= (int32_t)unknown_ebx_413ddc) {
        *(uint32_t*)(unknown_esp_413ddc + 0x10) = *(uint32_t*)(unknown_ebp_413ddc + 0x14);
        *(uint32_t*)(unknown_esp_413ddc + 0xc) = unknown_ebx_413ddc;
        *(uint32_t*)(unknown_esp_413ddc + 8) = *(uint32_t*)(unknown_ebp_413ddc + 0xc);
        *(uint32_t*)(unknown_esp_413ddc + 4) = unknown_edi_413ddc;
        return sub_413e40(/* unknown arguments */);
    }
    if (v6 >= v5) {
        *(uint32_t*)(unknown_esp_413ddc + 0x10) = unknown_ebx_413ddc;
        *(uint32_t*)(unknown_esp_413ddc + 0xc) = *(uint32_t*)(unknown_ebp_413ddc + 0xc);
        *(uint32_t*)(unknown_esp_413ddc + 8) = unknown_edi_413ddc;
        return sub_413e67(/* unknown arguments */);
    }
    uint32_t v8 = unknown_esi_413ddc;
    while (true) {
        v9 = *(uint8_t*)v8;
        if (v9 == 0) break;
        v8 = v8 + 1;
    }
    uint32_t v10 = v8 - 1;
    *(uint8_t*)v10 = *(uint8_t*)v10 & v9;
    *(uint32_t*)(unknown_esp_413ddc + 0x10) = unknown_ebx_413ddc;
    *(uint32_t*)(unknown_esp_413ddc + 0xc) = *(uint32_t*)(unknown_ebp_413ddc + 0xc);
    *(uint32_t*)(unknown_esp_413ddc + 8) = unknown_edi_413ddc;
    return sub_413e67(/* unknown arguments */);
}

/* 0x413e40 [partial] */
void sub_413e40(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint8_t g_43a410;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 0x10);
    g_43a410 = 1;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
    sub_413bc3(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x413bc3's returns are not understood (depth-unknown) */
    g_43a410 = 0;
}

/* 0x413e67 [partial] */
void sub_413e67(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint8_t g_43a410;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 0xc);
    g_43a410 = 1;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 4);
    sub_413cc7(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x413cc7's returns are not understood (depth-unknown) */
    g_43a410 = 0;
}

/* 0x413e8a [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebp not shown
uint32_t sub_413e8a(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    if (*(uint32_t*)(esp + 0xc) == 0x65 || *(uint32_t*)(esp + 0xc) == 0x45) {
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0x14);
        *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 0x10);
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp + 4);
        sub_413bc3(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0x10), *(uint32_t*)(esp + 0x14));
        return;
    }
    if (*(uint32_t*)(esp + 0xc) != 0x66) {
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0x14);
        *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 0x10);
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp + 4);
        sub_413da5(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x413da5's returns are not understood (depth-unknown) */
        return;
    }
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
    return sub_413cc7(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0x10));
}

/* 0x413edb [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments
void sub_413edb(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 4) = edi;
    if (*(uint32_t*)(esp + 8) != 0) {
        *(uint32_t*)(esp - 8) = esi;
        *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 4);
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_413eea - 4) = unknown_eax_413eea + 1;
        *(uint32_t*)(unknown_esp_413eea - 8) = unknown_esi_413eea;
        *(uint32_t*)(unknown_esp_413eea - 0xc) = unknown_esi_413eea + unknown_edi_413eea;
        sub_415780(/* unknown arguments */);
    }
}

/* 0x413f00 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of edi not shown
uint32_t sub_413f00(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41ce78, g_41ce7c, g_41ce80;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x2c) = ebx;
    int32_t v1 = *(uint32_t*)(esp + 4) - 0x76c;
    if (v1 < 0x46 || v1 > 0x8a) return 0xffffffff;
    *(uint32_t*)(esp - 0x30) = esi;
    sub_416ca5(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416ca5's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_ebp_413f3f - 8) = unknown_esi_413f3f;
    *(uint32_t*)(unknown_ebp_413f3f - 0x10) = unknown_ebx_413f3f;
    uint32_t v2 = unknown_ebx_413f3f * 0x16d + (unknown_esi_413f3f + (uint32_t)((int32_t)(unknown_ebx_413f3f - 1) >> 2));
    *(uint32_t*)(unknown_ebp_413f3f - 0x1c) = *(uint32_t*)(unknown_ebp_413f3f + 0x14);
    uint32_t v3 = ((*(uint32_t*)(unknown_ebp_413f3f + 0x14) + (v2 + v2 * 2) * 8) * 0x3c + *(uint32_t*)(unknown_ebp_413f3f + 0x18)) * 0x3c + g_41ce78;
    *(uint32_t*)(unknown_ebp_413f3f - 0x14) = unknown_edi_413f3f - 1;
    uint32_t v4 = v3 + *(uint32_t*)(unknown_ebp_413f3f + 0x1c) + 0x7c558180;
    *(uint32_t*)(unknown_ebp_413f3f + 8) = v4;
    if (*(uint32_t*)(unknown_ebp_413f3f + 0x20) == 1) return v4 + g_41ce80;
    if (*(uint32_t*)(unknown_ebp_413f3f + 0x20) != 0xffffffff || g_41ce7c == 0) return v4;
    *(uint32_t*)(unknown_esp_413f3f + 4) = unknown_ebp_413f3f - 0x24;
    uint32_t v5 = sub_416f18(/* unknown arguments */);
    v4 = *(uint32_t*)(unknown_ebp_413f3f + 8);
    if (v5 != 0) v4 = v4 + g_41ce80;
    return v4;
}

/* 0x413fc2 [partial] */
// assumes: i386_cdecl 30 (callee ret 15, caller cleanup 15), i386_stdcall 1 (callee ret 1) at 31 calls with inferred arguments; saves of ebx, esi not shown
uint32_t sub_413fc2(uint32_t stack_4, uint32_t stack_8) {
    extern uint8_t g_41cb68;
    extern uint32_t g_41c958, g_41cb88;
    extern int32_t g_41cb64;
    uint8_t v80, v81;
    uint32_t v4, v5, v9, v10, v13, v16, v32, v39, v41, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v61, v66, v67, v68, v69, v70, v71, v72, v75, v77, v84, v85, v86, v92, v93, v94, v95, v100, v101, v102, v103, v121;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint8_t*)(esp - 0x19) = 0;
    uint32_t v1 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x1d4) = edi;
    uint8_t v2 = *(uint8_t*)v1;
    uint8_t v3 = (eax & 0xffffff00) | v2;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 0x38) = 0;
    if (v2 == 0) {
        v4 = esp - 4;
        if (*(uint32_t*)(v4 - 0x14) == 0xffffffff) {
            v5 = *(uint32_t*)(v4 - 0x34);
            if (v5 != 0) return v5;
            if (*(uint8_t*)(v4 - 0x15) == (uint8_t)v5) v5 = 0xffffffff;
            return v5;
        }
        return *(uint32_t*)(v4 - 0x34);
    }
    uint32_t v6 = *(uint32_t*)(esp + 4);
    v4 = esp - 4;
    uint32_t v7 = esp - 0x1d4;
    while (true) {
        if (g_41cb64 <= 1) {
            uint32_t v8 = v3;
            v9 = ((v8 & 0xffffff00) | *(uint8_t*)(g_41c958 + v8 * 2)) & 8;
        } else {
            *(uint32_t*)(v7 - 4) = 8;
            *(uint32_t*)(v7 - 8) = v3;
            v9 = sub_4132d7(/* unknown arguments */);
        }
        if (v9 == 0) {
            v10 = 0;
        } else {
            uint32_t v11 = v4 - 4;
            *(uint32_t*)v11 = *(uint32_t*)v11 - 1;
            *(uint32_t*)(v7 - 4) = v6;
            uint32_t v12 = v7 - 8;
            *(uint32_t*)v12 = v6;
            *(uint32_t*)(v7 - 0xc) = v11;
            *(uint32_t*)v12 = sub_414a4f(/* unknown arguments */);
            sub_414a38(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a38's returns are not understood (depth-unknown) */
            v1 = unknown_esi_41402d + 1;
            *(uint32_t*)(unknown_esp_41402d - 4) = *(uint8_t*)v1;
            v13 = sub_4172cc(/* unknown arguments */);
            v7 = unknown_esp_41402d + 8;
            while (true) {
                if (v13 == 0) {
                    v4 = unknown_ebp_41402d;
                    v10 = unknown_ebx_41402d;
                    v6 = unknown_edi_41402d;
                    break;
                }
                v1 = v1 + 1;
                *(uint32_t*)(unknown_esp_41402d + 4) = *(uint8_t*)v1;
                v13 = sub_4172cc(/* unknown arguments */);
            }
        }
        if (*(uint8_t*)v1 != 0x25) {
            *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) + 1;
            *(uint32_t*)(v7 - 4) = v6;
            sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
            v1 = unknown_esi_414938 + 1;
            uint32_t v14 = *(uint8_t*)unknown_esi_414938;
            *(uint32_t*)(unknown_ebp_414938 - 0x14) = unknown_eax_414938;
            *(uint32_t*)(unknown_ebp_414938 + 0xc) = v1;
            if (v14 != unknown_eax_414938) {
                *(uint32_t*)(unknown_ebp_414938 - 4) = *(uint32_t*)(unknown_ebp_414938 - 4) - 1;
                *(uint32_t*)unknown_esp_414938 = unknown_edi_414938;
                *(uint32_t*)(unknown_esp_414938 - 4) = unknown_eax_414938;
                v4 = unknown_ebp_414938;
                sub_414a38(/* unknown arguments */);
                goto L_4149c8;
            }
            uint32_t v15 = (uint8_t)unknown_eax_414938;
            if ((*(uint8_t*)(g_41c958 + v15 * 2 + 1) & 0x80) == 0) {
                v4 = unknown_ebp_414938;
                v7 = unknown_esp_414938 + 4;
                v16 = v15;
            } else {
                *(uint32_t*)(unknown_ebp_414938 - 4) = *(uint32_t*)(unknown_ebp_414938 - 4) + 1;
                *(uint32_t*)unknown_esp_414938 = unknown_edi_414938;
                uint32_t v17 = sub_414a1e(/* unknown arguments */);
                uint32_t v18 = *(uint8_t*)v1;
                v1 = unknown_esi_414938 + 2;
                *(uint32_t*)(unknown_ebp_414938 + 0xc) = v1;
                if (v18 != v17) {
                    *(uint32_t*)(unknown_ebp_414938 - 4) = *(uint32_t*)(unknown_ebp_414938 - 4) - 1;
                    *(uint32_t*)unknown_esp_414938 = unknown_edi_414938;
                    *(uint32_t*)(unknown_esp_414938 - 4) = v17;
                    sub_414a38(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a38's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_ebp_4149b6 - 4) = *(uint32_t*)(unknown_ebp_4149b6 - 4) - 1;
                    *(uint32_t*)(unknown_esp_4149b6 - 4) = unknown_edi_4149b6;
                    *(uint32_t*)(unknown_esp_4149b6 - 8) = unknown_ebx_4149b6;
                    sub_414a38(/* unknown arguments */);
                    v4 = unknown_ebp_4149b6;
                    goto L_4149c8;
                }
                *(uint32_t*)(unknown_ebp_414938 - 4) = *(uint32_t*)(unknown_ebp_414938 - 4) - 1;
                v4 = unknown_ebp_414938;
                v7 = unknown_esp_414938 + 4;
                v16 = v17;
            }
        } else {
            uint32_t v19 = v4 - 0x35;
            *(uint8_t*)v19 = 0;
            uint32_t v20 = v4 - 0x18;
            *(uint8_t*)v20 = 0;
            uint32_t v21 = v4 - 0x17;
            *(uint8_t*)v21 = 0;
            uint32_t v22 = v4 - 0xe;
            *(uint8_t*)v22 = 0;
            uint32_t v23 = v4 - 0xf;
            *(uint8_t*)v23 = 0;
            uint32_t v24 = v4 - 0x16;
            *(uint8_t*)v24 = 0;
            uint32_t v25 = v4 - 5;
            *(uint8_t*)v25 = 0;
            *(uint32_t*)(v4 - 0x1c) = v10;
            uint32_t v26 = v4 - 0x20;
            *(uint32_t*)v26 = v10;
            uint32_t v27 = v4 - 0xc;
            *(uint32_t*)v27 = v10;
            uint32_t v28 = v4 - 0xd;
            *(uint8_t*)v28 = 1;
            uint32_t v29 = v4 - 0x30;
            *(uint32_t*)v29 = v10;
            do {
                uint32_t v30 = v1 + 1;
                uint32_t v31 = *(uint8_t*)v30;
                if (g_41cb64 <= 1) {
                    v32 = ((v31 & 0xffffff00) | *(uint8_t*)(g_41c958 + v31 * 2)) & 4;
                } else {
                    *(uint32_t*)(v7 - 4) = 4;
                    *(uint32_t*)(v7 - 8) = v31;
                    v32 = sub_4132d7(/* unknown arguments */);
                }
                if (v32 == 0) {
                    if ((int32_t)v31 > 0x4e) {
                        if (v31 == 0x68) {
                            *(uint8_t*)v28 = (uint8_t)(*(uint8_t*)v28 - 1);
                            *(uint8_t*)v25 = (uint8_t)(*(uint8_t*)v25 - 1);
                        } else if (v31 == 0x6c) {
                            *(uint8_t*)v28 = (uint8_t)(*(uint8_t*)v28 + 1);
                            *(uint8_t*)v25 = (uint8_t)(*(uint8_t*)v25 + 1);
                        } else if (v31 == 0x77) {
                            *(uint8_t*)v25 = (uint8_t)(*(uint8_t*)v25 + 1);
                        } else {
                            *(uint8_t*)v23 = (uint8_t)(*(uint8_t*)v23 + 1);
                        }
                        v1 = v30;
                    } else if (v31 == 0x4e) {
                        v1 = v30;
                    } else if (v31 == 0x2a) {
                        *(uint8_t*)v22 = (uint8_t)(*(uint8_t*)v22 + 1);
                        v1 = v30;
                    } else if (v31 == 0x46) {
                        v1 = v30;
                    } else if (v31 == 0x49) {
                        if (*(uint8_t*)(v1 + 2) != 0x36 || *(uint8_t*)(v1 = v1 + 3) != 0x34) {
                            *(uint8_t*)v23 = (uint8_t)(*(uint8_t*)v23 + 1);
                            v1 = v30;
                        } else {
                            *(uint32_t*)v29 = *(uint32_t*)v29 + 1;
                            *(uint32_t*)(v4 - 0x28) = 0;
                            *(uint32_t*)(v4 - 0x24) = 0;
                        }
                    } else {
                        if (v31 != 0x4c) {
                            *(uint8_t*)v23 = (uint8_t)(*(uint8_t*)v23 + 1);
                        } else {
                            *(uint8_t*)v28 = (uint8_t)(*(uint8_t*)v28 + 1);
                        }
                        v1 = v30;
                    }
                } else {
                    uint32_t v33 = *(uint32_t*)v27;
                    *(uint32_t*)v26 = *(uint32_t*)v26 + 1;
                    *(uint32_t*)v27 = v31 + (v33 + v33 * 4) * 2 - 0x30;
                    v1 = v30;
                }
            } while (*(uint8_t*)v23 == 0);
            uint32_t v34 = v4 + 0xc;
            *(uint32_t*)v34 = v1;
            if (*(uint8_t*)v22 == 0) {
                uint32_t v35 = v4 + 0x10;
                uint32_t v36 = *(uint32_t*)v35;
                *(uint32_t*)(v4 - 0x44) = v36;
                *(uint32_t*)v35 = v36 + 4;
                *(uint32_t*)(v4 - 0x2c) = *(uint32_t*)v36;
            }
            *(uint8_t*)v23 = 0;
            if (*(uint8_t*)v25 == 0) {
                uint8_t v37 = *(uint8_t*)v1;
                if (v37 == 0x53 || v37 == 0x43) {
                    *(uint8_t*)v25 = 1;
                } else {
                    *(uint8_t*)v25 = 0xff;
                }
            }
            uint32_t v38 = *(uint32_t*)v34;
            v39 = *(uint8_t*)v38 | 0x20;
            uint32_t v40 = v4 - 0x3c;
            *(uint32_t*)v40 = v39;
            if (v39 != 0x6e) {
                if (v39 == 0x63 || v39 == 0x7b) {
                    v41 = v7 - 4;
                    *(uint32_t*)v41 = *(uint32_t*)(v4 + 8);
                    uint32_t v42 = v4 - 4;
                    *(uint32_t*)v42 = *(uint32_t*)v42 + 1;
                    v43 = sub_414a1e(/* unknown arguments */);
                } else {
                    v41 = v7 - 4;
                    *(uint32_t*)v41 = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)(v7 - 8) = v4 - 4;
                    v43 = sub_414a4f(/* unknown arguments */);
                }
                v7 = v41 + 4;
                *(uint32_t*)(v4 - 0x14) = v43;
            }
            if (*(uint32_t*)v26 != 0 && *(uint32_t*)v27 == 0) {
                *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) - 1;
                *(uint32_t*)(v7 - 8) = *(uint32_t*)(v4 - 0x14);
                sub_414a38(/* unknown arguments */);
                goto L_4149c8;
            }
            if ((int32_t)v39 > 0x6f) {
                v16 = v39 - 0x70;
                if (v39 == 0x70) {
                    *(uint8_t*)v28 = 1;
                    goto L_4146d5;
                }
                if (v39 == 0x73) {
                    if ((int8_t)*(uint8_t*)v25 > 0) *(uint8_t*)v24 = 1;
                    v44 = 0x41cb98;
                    *(uint8_t*)v20 = 0xff;
                    goto L_414532;
                }
                v16 = v39 - 0x75;
                if (v39 == 0x75) goto L_4146d5;
                v16 = v39 - 0x78;
                if (v39 == 0x78) goto L_41420b;
                if (v39 == 0x7b) {
                    if ((int8_t)*(uint8_t*)v25 > 0) *(uint8_t*)v24 = 1;
                    uint32_t v45 = *(uint32_t*)v34;
                    v44 = v45 + 1;
                    *(uint32_t*)v34 = v44;
                    if (*(uint8_t*)v44 == 0x5e) {
                        v44 = v45 + 2;
                        *(uint8_t*)v20 = 0xff;
                    }
                    goto L_414532;
                }
                v16 = *(uint8_t*)v38;
                if (v16 != *(uint32_t*)(v4 - 0x14)) {
                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) - 1;
                    *(uint32_t*)(v7 - 8) = *(uint32_t*)(v4 - 0x14);
                    sub_414a38(/* unknown arguments */);
                    goto L_4149c8;
                }
                v46 = v4 - 0x15;
                *(uint8_t*)v46 = (uint8_t)(*(uint8_t*)v46 - 1);
                if (*(uint8_t*)v22 == 0) {
                    v16 = *(uint32_t*)(v4 - 0x44);
                    *(uint32_t*)(v4 + 0x10) = v16;
                }
                v47 = v7;
            } else if (v39 == 0x6f) {
                v16 = 0;
                goto L_4146d5;
            } else if (v39 == 0x63) {
                if (*(uint32_t*)v26 == 0) {
                    *(uint32_t*)v27 = *(uint32_t*)v27 + 1;
                    *(uint32_t*)v26 = 1;
                }
                if ((int8_t)*(uint8_t*)v25 > 0) *(uint8_t*)v24 = 1;
                v44 = 0x41cba0;
                *(uint8_t*)v20 = 0xff;
                goto L_414532;
            } else if (v39 == 0x64) {
                v16 = 0;
                goto L_4146d5;
            } else if ((int32_t)v39 <= 0x64) {
                v16 = *(uint8_t*)v38;
                if (v16 != *(uint32_t*)(v4 - 0x14)) {
                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) - 1;
                    *(uint32_t*)(v7 - 8) = *(uint32_t*)(v4 - 0x14);
                    sub_414a38(/* unknown arguments */);
                    goto L_4149c8;
                }
                v46 = v4 - 0x15;
                *(uint8_t*)v46 = (uint8_t)(*(uint8_t*)v46 - 1);
                if (*(uint8_t*)v22 == 0) {
                    v16 = *(uint32_t*)(v4 - 0x44);
                    *(uint32_t*)(v4 + 0x10) = v16;
                }
                v47 = v7;
            } else if ((int32_t)v39 <= 0x67) {
                v48 = *(uint32_t*)(v4 - 0x14);
                v49 = v4 - 0x1c4;
                if (v48 != 0x2d) {
                    if (v48 != 0x2b) {
                        v50 = *(uint32_t*)(v4 + 8);
                    } else {
                        v51 = *(uint32_t*)(v4 + 8);
                        *(uint32_t*)v27 = *(uint32_t*)v27 - 1;
                        v52 = v4 - 4;
                        *(uint32_t*)v52 = *(uint32_t*)v52 + 1;
                        *(uint32_t*)(v7 - 4) = v51;
                        sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                        v7 = unknown_esp_41424b + 4;
                        *(uint32_t*)(unknown_ebp_41424b - 0x14) = unknown_eax_41424b;
                        v4 = unknown_ebp_41424b;
                        v48 = unknown_eax_41424b;
                        v49 = unknown_esi_41424b;
                        v50 = unknown_edi_41424b;
                    }
                } else {
                    *(uint8_t*)v49 = v48;
                    v51 = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)v27 = *(uint32_t*)v27 - 1;
                    v52 = v4 - 4;
                    *(uint32_t*)v52 = *(uint32_t*)v52 + 1;
                    *(uint32_t*)(v7 - 4) = v51;
                    sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                    v7 = unknown_esp_41424b + 4;
                    *(uint32_t*)(unknown_ebp_41424b - 0x14) = unknown_eax_41424b;
                    v4 = unknown_ebp_41424b;
                    v48 = unknown_eax_41424b;
                    v49 = unknown_esi_41424b;
                    v50 = unknown_edi_41424b;
                }
                if (*(uint32_t*)(v4 - 0x20) == 0 || (int32_t)*(uint32_t*)(v4 - 0xc) > 0x15d) *(uint32_t*)(v4 - 0xc) = 0x15d;
                while (true) {
                    if (g_41cb64 <= 1) {
                        v53 = ((g_41c958 & 0xffffff00) | *(uint8_t*)(g_41c958 + v48 * 2)) & 4;
                    } else {
                        *(uint32_t*)(v7 - 4) = 4;
                        *(uint32_t*)(v7 - 8) = v48;
                        v53 = sub_4132d7(/* unknown arguments */);
                    }
                    if (v53 == 0) break;
                    uint32_t v54 = v4 - 0xc;
                    uint32_t v55 = *(uint32_t*)v54;
                    *(uint32_t*)v54 = *(uint32_t*)v54 - 1;
                    if (v55 == 0) break;
                    uint32_t v56 = v4 - 0x1c;
                    *(uint32_t*)v56 = *(uint32_t*)v56 + 1;
                    *(uint8_t*)v49 = v48;
                    uint32_t v57 = v4 - 4;
                    *(uint32_t*)v57 = *(uint32_t*)v57 + 1;
                    *(uint32_t*)(v7 - 4) = v50;
                    sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                    v7 = unknown_esp_4142a9 + 4;
                    *(uint32_t*)(unknown_ebp_4142a9 - 0x14) = unknown_eax_4142a9;
                    v4 = unknown_ebp_4142a9;
                    v48 = unknown_eax_4142a9;
                    v49 = unknown_esi_4142a9;
                    v50 = unknown_edi_4142a9;
                }
                if (g_41cb68 == (uint8_t)v48) {
                    uint32_t v58 = v4 - 0xc;
                    uint32_t v59 = *(uint32_t*)v58;
                    *(uint32_t*)v58 = *(uint32_t*)v58 - 1;
                    if (v59 != 0) {
                        uint32_t v60 = v4 - 4;
                        *(uint32_t*)v60 = *(uint32_t*)v60 + 1;
                        *(uint32_t*)(v7 - 4) = v50;
                        sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                        *(uint8_t*)unknown_esi_4142cc = g_41cb68;
                        v7 = unknown_esp_4142cc + 4;
                        *(uint32_t*)(unknown_ebp_4142cc - 0x14) = unknown_eax_4142cc;
                        v49 = unknown_esi_4142cc + 1;
                        while (true) {
                            if (g_41cb64 <= 1) {
                                v61 = ((g_41c958 & 0xffffff00) | *(uint8_t*)(g_41c958 + unknown_ebx_4142cc * 2)) & 4;
                            } else {
                                *(uint32_t*)(v7 - 4) = 4;
                                *(uint32_t*)(v7 - 8) = unknown_ebx_4142cc;
                                v61 = sub_4132d7(/* unknown arguments */);
                            }
                            if (v61 == 0) {
                                v4 = unknown_ebp_4142cc;
                                v48 = unknown_ebx_4142cc;
                                v50 = unknown_edi_4142cc;
                                break;
                            }
                            uint32_t v62 = *(uint32_t*)(unknown_ebp_4142cc - 0xc);
                            *(uint32_t*)(unknown_ebp_4142cc - 0xc) = *(uint32_t*)(unknown_ebp_4142cc - 0xc) - 1;
                            if (v62 == 0) {
                                v4 = unknown_ebp_4142cc;
                                v48 = unknown_ebx_4142cc;
                                v50 = unknown_edi_4142cc;
                                break;
                            }
                            *(uint32_t*)(unknown_ebp_4142cc - 0x1c) = *(uint32_t*)(unknown_ebp_4142cc - 0x1c) + 1;
                            *(uint8_t*)v49 = (uint8_t)unknown_ebx_4142cc;
                            *(uint32_t*)(unknown_ebp_4142cc - 4) = *(uint32_t*)(unknown_ebp_4142cc - 4) + 1;
                            *(uint32_t*)(v7 - 4) = unknown_edi_4142cc;
                            sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                            v7 = unknown_esp_414317 + 4;
                            *(uint32_t*)(unknown_ebp_414317 - 0x14) = unknown_eax_414317;
                            v49 = unknown_esi_414317;
                        }
                    }
                }
                if (*(uint32_t*)(v4 - 0x1c) != 0) {
                    if (v48 == 0x65) {
                    L_41433c:
                        uint32_t v63 = v4 - 0xc;
                        uint32_t v64 = *(uint32_t*)v63;
                        *(uint32_t*)v63 = *(uint32_t*)v63 - 1;
                        if (v64 != 0) {
                            *(uint8_t*)v49 = 0x65;
                            uint32_t v65 = v4 - 4;
                            *(uint32_t*)v65 = *(uint32_t*)v65 + 1;
                            *(uint32_t*)(v7 - 4) = v50;
                            sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                            v7 = unknown_esp_41434e + 4;
                            *(uint32_t*)(unknown_ebp_41434e - 0x14) = unknown_eax_41434e;
                            if (unknown_eax_41434e != 0x2d) {
                                if (unknown_eax_41434e != 0x2b) {
                                    v66 = unknown_esi_41434e;
                                } else {
                                    v66 = unknown_esi_41434e;
                                    v67 = *(uint32_t*)(unknown_ebp_41434e - 0xc);
                                    *(uint32_t*)(unknown_ebp_41434e - 0xc) = *(uint32_t*)(unknown_ebp_41434e - 0xc) - 1;
                                    if (v67 != 0) {
                                        *(uint32_t*)(unknown_ebp_41434e - 4) = *(uint32_t*)(unknown_ebp_41434e - 4) + 1;
                                        *(uint32_t*)(v7 - 4) = unknown_edi_41434e;
                                        sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                                        v7 = unknown_esp_41437b + 4;
                                        *(uint32_t*)(unknown_ebp_41437b - 0x14) = unknown_eax_41437b;
                                        v66 = unknown_esi_41437b;
                                    } else {
                                        *(uint32_t*)(unknown_ebp_41434e - 0xc) = *(uint32_t*)(unknown_ebp_41434e - 0xc) & v67;
                                    }
                                }
                            } else {
                                *(uint8_t*)unknown_esi_41434e = (uint8_t)unknown_eax_41434e;
                                v66 = unknown_esi_41434e + 1;
                                v67 = *(uint32_t*)(unknown_ebp_41434e - 0xc);
                                *(uint32_t*)(unknown_ebp_41434e - 0xc) = *(uint32_t*)(unknown_ebp_41434e - 0xc) - 1;
                                if (v67 != 0) {
                                    *(uint32_t*)(unknown_ebp_41434e - 4) = *(uint32_t*)(unknown_ebp_41434e - 4) + 1;
                                    *(uint32_t*)(v7 - 4) = unknown_edi_41434e;
                                    sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                                    v7 = unknown_esp_41437b + 4;
                                    *(uint32_t*)(unknown_ebp_41437b - 0x14) = unknown_eax_41437b;
                                    v66 = unknown_esi_41437b;
                                } else {
                                    *(uint32_t*)(unknown_ebp_41434e - 0xc) = *(uint32_t*)(unknown_ebp_41434e - 0xc) & v67;
                                }
                            }
                        L_414386:
                            if (g_41cb64 <= 1) {
                                v68 = ((g_41c958 & 0xffffff00) | *(uint8_t*)(g_41c958 + unknown_ebx_41434e * 2)) & 4;
                            } else {
                                *(uint32_t*)(v7 - 4) = 4;
                                *(uint32_t*)(v7 - 8) = unknown_ebx_41434e;
                                v68 = sub_4132d7(/* unknown arguments */);
                            }
                            if (v68 == 0 || (v69 = *(uint32_t*)(unknown_ebp_41434e - 0xc), *(uint32_t*)(unknown_ebp_41434e - 0xc) = *(uint32_t*)(unknown_ebp_41434e - 0xc) - 1, v69 == 0)) {
                                v4 = unknown_ebp_41434e;
                                v48 = unknown_ebx_41434e;
                                v50 = unknown_edi_41434e;
                            } else {
                                *(uint32_t*)(unknown_ebp_41434e - 0x1c) = *(uint32_t*)(unknown_ebp_41434e - 0x1c) + 1;
                                *(uint8_t*)v66 = (uint8_t)unknown_ebx_41434e;
                                *(uint32_t*)(unknown_ebp_41434e - 4) = *(uint32_t*)(unknown_ebp_41434e - 4) + 1;
                                *(uint32_t*)(v7 - 4) = unknown_edi_41434e;
                                sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                                v7 = unknown_esp_41437b + 4;
                                *(uint32_t*)(unknown_ebp_41437b - 0x14) = unknown_eax_41437b;
                                v66 = unknown_esi_41437b;
                                goto L_414386;
                            L_41420b:
                                v70 = *(uint32_t*)(v4 - 0x14);
                                if (v70 != 0x2d) {
                                    if (v70 != 0x2b) {
                                        v71 = 0;
                                    } else {
                                        v72 = *(uint32_t*)v27;
                                        *(uint32_t*)v27 = v72 - 1;
                                        if (v72 != 1 || *(uint32_t*)v26 == 0) {
                                            *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                            *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) + 1;
                                            sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                                            v7 = unknown_esp_4144b1 + 4;
                                            *(uint32_t*)(unknown_ebp_4144b1 - 0x14) = unknown_eax_4144b1;
                                            v4 = unknown_ebp_4144b1;
                                            v70 = unknown_eax_4144b1;
                                            v39 = unknown_esi_4144b1;
                                            v71 = unknown_edi_4144b1;
                                            v16 = unknown_eax_4144b1;
                                        } else {
                                            *(uint8_t*)v23 = 1;
                                            v71 = 0;
                                        }
                                    }
                                } else {
                                    *(uint8_t*)v21 = 1;
                                    v72 = *(uint32_t*)v27;
                                    *(uint32_t*)v27 = v72 - 1;
                                    if (v72 != 1 || *(uint32_t*)v26 == 0) {
                                        *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                        *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) + 1;
                                        sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                                        v7 = unknown_esp_4144b1 + 4;
                                        *(uint32_t*)(unknown_ebp_4144b1 - 0x14) = unknown_eax_4144b1;
                                        v4 = unknown_ebp_4144b1;
                                        v70 = unknown_eax_4144b1;
                                        v39 = unknown_esi_4144b1;
                                        v71 = unknown_edi_4144b1;
                                        v16 = unknown_eax_4144b1;
                                    } else {
                                        *(uint8_t*)v23 = 1;
                                        v71 = 0;
                                    }
                                }
                                if (v70 == 0x30) {
                                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                    uint32_t v73 = v4 - 4;
                                    *(uint32_t*)v73 = *(uint32_t*)v73 + 1;
                                    sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                                    v7 = unknown_esp_4144cb + 4;
                                    *(uint32_t*)(unknown_ebp_4144cb - 0x14) = unknown_eax_4144cb;
                                    if ((uint8_t)unknown_eax_4144cb == 0x78 || (uint8_t)unknown_eax_4144cb == 0x58) {
                                        *(uint32_t*)unknown_esp_4144cb = *(uint32_t*)(unknown_ebp_4144cb + 8);
                                        *(uint32_t*)(unknown_ebp_4144cb - 4) = *(uint32_t*)(unknown_ebp_4144cb - 4) + 1;
                                        v70 = sub_414a1e(/* unknown arguments */);
                                        *(uint32_t*)(unknown_ebp_4144cb - 0x14) = v70;
                                        *(uint32_t*)unknown_esp_4144cb = 0x78;
                                        v16 = v70;
                                        v39 = *(uint32_t*)unknown_esp_4144cb;
                                        v4 = unknown_ebp_4144cb;
                                        v71 = unknown_edi_4144cb;
                                    } else {
                                        *(uint32_t*)(unknown_ebp_4144cb - 0x1c) = 1;
                                        if (unknown_esi_4144cb == 0x78) {
                                            *(uint32_t*)unknown_esp_4144cb = *(uint32_t*)(unknown_ebp_4144cb + 8);
                                            *(uint32_t*)(unknown_ebp_4144cb - 4) = *(uint32_t*)(unknown_ebp_4144cb - 4) - 1;
                                            *(uint32_t*)(unknown_esp_4144cb - 4) = unknown_eax_4144cb;
                                            v16 = sub_414a38(/* unknown arguments */);
                                            *(uint32_t*)unknown_esp_4144cb = 0x30;
                                            v70 = *(uint32_t*)unknown_esp_4144cb;
                                            v4 = unknown_ebp_4144cb;
                                            v39 = unknown_esi_4144cb;
                                            v71 = unknown_edi_4144cb;
                                            *(uint32_t*)(v4 - 0x14) = v70;
                                        } else {
                                            *(uint32_t*)unknown_esp_4144cb = 0x6f;
                                            v70 = unknown_eax_4144cb;
                                            v16 = unknown_eax_4144cb;
                                            v39 = *(uint32_t*)unknown_esp_4144cb;
                                            v4 = unknown_ebp_4144cb;
                                            v71 = unknown_edi_4144cb;
                                        }
                                    }
                                }
                                goto L_41470a;
                            L_414532:
                                *(uint32_t*)(v7 - 4) = 0x20;
                                uint32_t v74 = v7 - 8;
                                *(uint32_t*)v74 = 0;
                                *(uint32_t*)(v7 - 0xc) = v4 - 0x64;
                                v75 = sub_413920(/* unknown arguments */);
                                uint32_t v76 = __result_edx();
                                if (*(uint32_t*)v40 != 0x7b || *(uint8_t*)v44 != 0x5d) {
                                    v77 = (v76 & 0xffffff00) | *(uint8_t*)v19;
                                } else {
                                    v77 = (v76 & 0xffffff00) | 0x5d;
                                    v44 = v44 + 1;
                                    *(uint8_t*)(v4 - 0x59) = 0x20;
                                }
                                while (true) {
                                    uint8_t v78 = *(uint8_t*)v44;
                                    if (v78 == 0x5d) break;
                                    uint32_t v79 = v44 + 1;
                                    if (v78 != 0x2d || (v80 = v77) == 0 || (v81 = *(uint8_t*)v79) == 0x5d) {
                                        v77 = (v77 & 0xffffff00) | v78;
                                        v75 = v4 + ((uint32_t)v78 >> 3) - 0x64;
                                        *(uint8_t*)v75 = (uint8_t)(*(uint8_t*)v75 | __x86_shift_left8(1, (uint8_t)(v78 & 7)));
                                        v44 = v79;
                                    } else {
                                        v44 = v44 + 2;
                                        if (v80 >= v81) {
                                            v75 = (v75 & 0xffffff00) | v80;
                                            v77 = (v77 & 0xffffff00) | v81;
                                        } else {
                                            v75 = (v75 & 0xffffff00) | v81;
                                        }
                                        uint8_t v82 = v77;
                                        uint8_t v83 = v75;
                                        if (v82 <= v83) {
                                            v77 = v82;
                                            v84 = v83 - v77 + 1;
                                            while (true) {
                                                v75 = v4 + (v77 >> 3) - 0x64;
                                                *(uint8_t*)v75 = (uint8_t)(*(uint8_t*)v75 | __x86_shift_left8(1, (uint8_t)(v77 & 7)));
                                                v77 = v77 + 1;
                                                if (v84 == 1) break;
                                                v84 = v84 - 1;
                                            }
                                        }
                                        v77 = (v77 & 0xffffff00) | 0;
                                    }
                                }
                                if (*(uint8_t*)v44 == 0) {
                                L_4149c8:
                                    if (*(uint32_t*)(v4 - 0x14) != 0xffffffff) return *(uint32_t*)(v4 - 0x34);
                                    v5 = *(uint32_t*)(v4 - 0x34);
                                    if (v5 != 0) return v5;
                                    if (*(uint8_t*)(v4 - 0x15) == (uint8_t)v5) v5 = 0xffffffff;
                                    return v5;
                                }
                                if (*(uint32_t*)v40 == 0x7b) *(uint32_t*)v34 = v44;
                                v85 = *(uint32_t*)(v4 + 8);
                                v86 = *(uint32_t*)(v4 - 0x2c);
                                *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) - 1;
                                *(uint32_t*)(v7 - 4) = v85;
                                *(uint32_t*)v74 = *(uint32_t*)(v4 - 0x14);
                                *(uint32_t*)v29 = v86;
                                sub_414a38(/* unknown arguments */);
                                while (true) {
                                    if (*(uint32_t*)(v4 - 0x20) != 0) {
                                        uint32_t v87 = v4 - 0xc;
                                        v16 = *(uint32_t*)v87;
                                        *(uint32_t*)v87 = *(uint32_t*)v87 - 1;
                                        if (v16 == 0) break;
                                    }
                                    uint32_t v88 = v4 - 4;
                                    *(uint32_t*)v88 = *(uint32_t*)v88 + 1;
                                    *(uint32_t*)(v7 - 4) = v85;
                                    sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                                    v7 = unknown_esp_4145ff + 4;
                                    *(uint32_t*)(unknown_ebp_4145ff - 0x14) = unknown_eax_4145ff;
                                    if (unknown_eax_4145ff == 0xffffffff) {
                                        *(uint32_t*)(unknown_ebp_4145ff - 4) = *(uint32_t*)(unknown_ebp_4145ff - 4) - 1;
                                        *(uint32_t*)unknown_esp_4145ff = unknown_edi_4145ff;
                                        *(uint32_t*)(unknown_esp_4145ff - 4) = unknown_eax_4145ff;
                                        v16 = sub_414a38(/* unknown arguments */);
                                        v4 = unknown_ebp_4145ff;
                                        v86 = unknown_esi_4145ff;
                                        break;
                                    }
                                    *(uint32_t*)unknown_esp_4145ff = 1;
                                    uint32_t v89 = ((int8_t)*(uint8_t*)(unknown_ebp_4145ff + (uint32_t)((int32_t)unknown_eax_4145ff >> 3) - 0x64) ^ (uint32_t)(int8_t)*(uint8_t*)(unknown_ebp_4145ff - 0x18)) & ((uint32_t)*(uint32_t*)unknown_esp_4145ff << ((uint8_t)(unknown_eax_4145ff & 7) & 0x1f));
                                    if (v89 == 0) {
                                        *(uint32_t*)(unknown_ebp_4145ff - 4) = *(uint32_t*)(unknown_ebp_4145ff - 4) - 1;
                                        *(uint32_t*)unknown_esp_4145ff = unknown_edi_4145ff;
                                        *(uint32_t*)(unknown_esp_4145ff - 4) = unknown_eax_4145ff;
                                        v16 = sub_414a38(/* unknown arguments */);
                                        v4 = unknown_ebp_4145ff;
                                        v86 = unknown_esi_4145ff;
                                        break;
                                    }
                                    if (*(uint8_t*)(unknown_ebp_4145ff - 0xe) != 0) {
                                        *(uint32_t*)(unknown_ebp_4145ff - 0x30) = *(uint32_t*)(unknown_ebp_4145ff - 0x30) + 1;
                                        v4 = unknown_ebp_4145ff;
                                        v86 = unknown_esi_4145ff;
                                    } else {
                                        if (*(uint8_t*)(unknown_ebp_4145ff - 0x16) == 0) {
                                            *(uint8_t*)unknown_esi_4145ff = (uint8_t)unknown_eax_4145ff;
                                            v86 = unknown_esi_4145ff + 1;
                                        } else {
                                            uint32_t v90 = g_41c958;
                                            *(uint8_t*)(unknown_ebp_4145ff - 0x38) = (uint8_t)unknown_eax_4145ff;
                                            if ((*(uint8_t*)(v90 + (uint32_t)(uint8_t)unknown_eax_4145ff * 2 + 1) & 0x80) != 0) {
                                                *(uint32_t*)(unknown_ebp_4145ff - 4) = *(uint32_t*)(unknown_ebp_4145ff - 4) + 1;
                                                *(uint32_t*)unknown_esp_4145ff = unknown_edi_4145ff;
                                                *(uint8_t*)(unknown_ebp_4145ff - 0x37) = sub_414a1e(/* unknown arguments */);
                                            }
                                            *(uint32_t*)unknown_esp_4145ff = g_41cb64;
                                            *(uint32_t*)(unknown_esp_4145ff - 4) = unknown_ebp_4145ff - 0x38;
                                            *(uint32_t*)(unknown_esp_4145ff - 8) = unknown_ebp_4145ff - 0x3e;
                                            sub_417204(/* unknown arguments */);
                                            *(uint16_t*)unknown_esi_4145ff = *(uint16_t*)(unknown_ebp_4145ff - 0x3e);
                                            v86 = unknown_esi_4145ff + 2;
                                        }
                                        *(uint32_t*)(unknown_ebp_4145ff - 0x2c) = v86;
                                        v4 = unknown_ebp_4145ff;
                                    }
                                    v85 = unknown_edi_4145ff;
                                }
                                if (*(uint32_t*)(v4 - 0x30) == v86) goto L_4149c8;
                                if (*(uint8_t*)(v4 - 0xe) == 0) {
                                    uint32_t v91 = v4 - 0x34;
                                    *(uint32_t*)v91 = *(uint32_t*)v91 + 1;
                                    if (*(uint32_t*)(v4 - 0x3c) != 0x63) {
                                        v16 = *(uint32_t*)(v4 - 0x2c);
                                        if (*(uint8_t*)(v4 - 0x16) == 0) {
                                            *(uint8_t*)v16 = 0;
                                        } else {
                                            *(uint16_t*)v16 = 0;
                                        }
                                    }
                                }
                                v47 = v7;
                                goto L_414929;
                            L_4146d5:
                                v70 = *(uint32_t*)(v4 - 0x14);
                                if (v70 != 0x2d) {
                                    if (v70 != 0x2b) {
                                        v71 = 0;
                                    } else {
                                        v92 = *(uint32_t*)v27;
                                        *(uint32_t*)v27 = v92 - 1;
                                        if (v92 != 1 || *(uint32_t*)v26 == 0) {
                                            *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                            *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) + 1;
                                            v70 = sub_414a1e(/* unknown arguments */);
                                            v71 = 0;
                                            v16 = v70;
                                            *(uint32_t*)(v4 - 0x14) = v70;
                                        } else {
                                            *(uint8_t*)v23 = 1;
                                            v71 = 0;
                                        }
                                    }
                                } else {
                                    *(uint8_t*)v21 = 1;
                                    v92 = *(uint32_t*)v27;
                                    *(uint32_t*)v27 = v92 - 1;
                                    if (v92 != 1 || *(uint32_t*)v26 == 0) {
                                        *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                        *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) + 1;
                                        v70 = sub_414a1e(/* unknown arguments */);
                                        v71 = 0;
                                        v16 = v70;
                                        *(uint32_t*)(v4 - 0x14) = v70;
                                    } else {
                                        *(uint8_t*)v23 = 1;
                                        v71 = 0;
                                    }
                                }
                                goto L_41470a;
                            L_41470a:
                                if (*(uint32_t*)(v4 - 0x30) == 0) {
                                    if (*(uint8_t*)(v4 - 0xf) != 0) {
                                        v47 = v7;
                                    } else {
                                        v47 = v7;
                                        while (true) {
                                            if (v39 == 0x78) {
                                                if (g_41cb64 <= 1) {
                                                    v93 = ((g_41c958 & 0xffffff00) | *(uint8_t*)(g_41c958 + v70 * 2)) & 0x80;
                                                } else {
                                                    *(uint32_t*)(v47 - 4) = 0x80;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v93 = sub_4132d7(/* unknown arguments */);
                                                }
                                                if (v93 == 0) {
                                                    *(uint32_t*)(v47 - 4) = *(uint32_t*)(v4 + 8);
                                                    v94 = v4 - 4;
                                                    *(uint32_t*)v94 = *(uint32_t*)v94 - 1;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v16 = sub_414a38(/* unknown arguments */);
                                                    break;
                                                }
                                                *(uint32_t*)(v47 - 4) = v70;
                                                v95 = v71 << 4;
                                                v70 = sub_4149e7(/* unknown arguments */);
                                                *(uint32_t*)(v4 - 0x14) = v70;
                                                v16 = v70;
                                            } else if (v39 == 0x70) {
                                                if (g_41cb64 <= 1) {
                                                    v93 = ((g_41c958 & 0xffffff00) | *(uint8_t*)(g_41c958 + v70 * 2)) & 0x80;
                                                } else {
                                                    *(uint32_t*)(v47 - 4) = 0x80;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v93 = sub_4132d7(/* unknown arguments */);
                                                }
                                                if (v93 == 0) {
                                                    *(uint32_t*)(v47 - 4) = *(uint32_t*)(v4 + 8);
                                                    v94 = v4 - 4;
                                                    *(uint32_t*)v94 = *(uint32_t*)v94 - 1;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v16 = sub_414a38(/* unknown arguments */);
                                                    break;
                                                }
                                                *(uint32_t*)(v47 - 4) = v70;
                                                v95 = v71 << 4;
                                                v70 = sub_4149e7(/* unknown arguments */);
                                                *(uint32_t*)(v4 - 0x14) = v70;
                                                v16 = v70;
                                            } else {
                                                if (g_41cb64 <= 1) {
                                                    v16 = ((g_41c958 & 0xffffff00) | *(uint8_t*)(g_41c958 + v70 * 2)) & 4;
                                                } else {
                                                    *(uint32_t*)(v47 - 4) = 4;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v16 = sub_4132d7(/* unknown arguments */);
                                                }
                                                if (v16 == 0) {
                                                    *(uint32_t*)(v47 - 4) = *(uint32_t*)(v4 + 8);
                                                    v94 = v4 - 4;
                                                    *(uint32_t*)v94 = *(uint32_t*)v94 - 1;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v16 = sub_414a38(/* unknown arguments */);
                                                    break;
                                                }
                                                if (v39 != 0x6f) {
                                                    v95 = (v71 + v71 * 4) << 1;
                                                } else {
                                                    if ((int32_t)v70 >= 0x38) {
                                                        *(uint32_t*)(v47 - 4) = *(uint32_t*)(v4 + 8);
                                                        v94 = v4 - 4;
                                                        *(uint32_t*)v94 = *(uint32_t*)v94 - 1;
                                                        *(uint32_t*)(v47 - 8) = v70;
                                                        v16 = sub_414a38(/* unknown arguments */);
                                                        break;
                                                    }
                                                    v95 = v71 << 3;
                                                }
                                            }
                                            uint32_t v96 = v4 - 0x1c;
                                            *(uint32_t*)v96 = *(uint32_t*)v96 + 1;
                                            v71 = v95 + v70 - 0x30;
                                            if (*(uint32_t*)(v4 - 0x20) != 0) {
                                                uint32_t v97 = v4 - 0xc;
                                                uint32_t v98 = *(uint32_t*)v97;
                                                *(uint32_t*)v97 = v98 - 1;
                                                if (v98 == 1) break;
                                            }
                                            *(uint32_t*)(v47 - 4) = *(uint32_t*)(v4 + 8);
                                            uint32_t v99 = v4 - 4;
                                            *(uint32_t*)v99 = *(uint32_t*)v99 + 1;
                                            sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                                            v47 = unknown_esp_4148c1 + 4;
                                            *(uint32_t*)(unknown_ebp_4148c1 - 0x14) = unknown_eax_4148c1;
                                            v4 = unknown_ebp_4148c1;
                                            v70 = unknown_eax_4148c1;
                                            v39 = unknown_esi_4148c1;
                                            v71 = unknown_edi_4148c1;
                                        }
                                    }
                                    if (*(uint8_t*)(v4 - 0x17) != 0) v71 = 0 - v71;
                                } else {
                                    if (*(uint8_t*)(v4 - 0xf) == 0) {
                                        while (true) {
                                            if (v39 != 0x78) {
                                                if (g_41cb64 <= 1) {
                                                    v100 = ((g_41c958 & 0xffffff00) | *(uint8_t*)(g_41c958 + v70 * 2)) & 4;
                                                } else {
                                                    *(uint32_t*)(v7 - 4) = 4;
                                                    *(uint32_t*)(v7 - 8) = v70;
                                                    v100 = sub_4132d7(/* unknown arguments */);
                                                }
                                                if (v100 == 0) {
                                                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                                    v101 = v4 - 4;
                                                    *(uint32_t*)v101 = *(uint32_t*)v101 - 1;
                                                    *(uint32_t*)(v7 - 8) = v70;
                                                    v16 = sub_414a38(/* unknown arguments */);
                                                    break;
                                                }
                                                if (v39 != 0x6f) {
                                                    *(uint32_t*)(v7 - 4) = 0;
                                                    *(uint32_t*)(v7 - 8) = 0xa;
                                                    *(uint32_t*)(v7 - 0xc) = *(uint32_t*)(v4 - 0x24);
                                                    *(uint32_t*)(v7 - 0x10) = *(uint32_t*)(v4 - 0x28);
                                                    v102 = sub_413350(/* unknown arguments */);
                                                } else {
                                                    if ((int32_t)v70 >= 0x38) {
                                                        *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                                        v101 = v4 - 4;
                                                        *(uint32_t*)v101 = *(uint32_t*)v101 - 1;
                                                        *(uint32_t*)(v7 - 8) = v70;
                                                        v16 = sub_414a38(/* unknown arguments */);
                                                        break;
                                                    }
                                                    *(uint32_t*)(v7 - 4) = 3;
                                                    sub_417300(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x417300 reads eax at entry, outside the 32-bit conventions */
                                                    v4 = unknown_ebp_4147a9;
                                                    v7 = unknown_esp_4147a9;
                                                    v70 = unknown_ebx_4147a9;
                                                    v39 = unknown_esi_4147a9;
                                                    v71 = unknown_edi_4147a9;
                                                    v102 = unknown_eax_4147a9;
                                                }
                                                *(uint32_t*)(v4 - 0x28) = v102;
                                                *(uint32_t*)(v4 - 0x24) = unknown_edx_4147a9;
                                            } else {
                                                if (g_41cb64 <= 1) {
                                                    v103 = ((g_41c958 & 0xffffff00) | *(uint8_t*)(g_41c958 + v70 * 2)) & 0x80;
                                                } else {
                                                    *(uint32_t*)(v7 - 4) = 0x80;
                                                    *(uint32_t*)(v7 - 8) = v70;
                                                    v103 = sub_4132d7(/* unknown arguments */);
                                                }
                                                if (v103 == 0) {
                                                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                                    v101 = v4 - 4;
                                                    *(uint32_t*)v101 = *(uint32_t*)v101 - 1;
                                                    *(uint32_t*)(v7 - 8) = v70;
                                                    v16 = sub_414a38(/* unknown arguments */);
                                                    break;
                                                }
                                                *(uint32_t*)(v7 - 4) = 4;
                                                sub_417300(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x417300 reads eax at entry, outside the 32-bit conventions */
                                                *(uint32_t*)(unknown_esp_414759 - 4) = unknown_ebx_414759;
                                                *(uint32_t*)(unknown_ebp_414759 - 0x28) = unknown_eax_414759;
                                                *(uint32_t*)(unknown_ebp_414759 - 0x24) = unknown_edx_414759;
                                                v70 = sub_4149e7(/* unknown arguments */);
                                                *(uint32_t*)(unknown_ebp_414759 - 0x14) = v70;
                                                v4 = unknown_ebp_414759;
                                                v7 = unknown_esp_414759;
                                                v39 = unknown_esi_414759;
                                                v71 = unknown_edi_414759;
                                            }
                                            uint32_t v104 = v4 - 0x1c;
                                            *(uint32_t*)v104 = *(uint32_t*)v104 + 1;
                                            v16 = v70 - 0x30;
                                            uint32_t v105 = v4 - 0x28;
                                            uint32_t v106 = *(uint32_t*)v105;
                                            uint32_t v107 = v106 + v16;
                                            *(uint32_t*)v105 = v107;
                                            uint32_t v108 = v4 - 0x24;
                                            *(uint32_t*)v108 = *(uint32_t*)v108 + (uint32_t)((int32_t)v16 >> 31) + (v107 < v106);
                                            if (*(uint32_t*)(v4 - 0x20) != 0) {
                                                uint32_t v109 = v4 - 0xc;
                                                uint32_t v110 = *(uint32_t*)v109;
                                                *(uint32_t*)v109 = v110 - 1;
                                                if (v110 == 1) break;
                                            }
                                            *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                            uint32_t v111 = v4 - 4;
                                            *(uint32_t*)v111 = *(uint32_t*)v111 + 1;
                                            sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
                                            v7 = unknown_esp_4147e3 + 4;
                                            *(uint32_t*)(unknown_ebp_4147e3 - 0x14) = unknown_eax_4147e3;
                                            v4 = unknown_ebp_4147e3;
                                            v70 = unknown_eax_4147e3;
                                            v39 = unknown_esi_4147e3;
                                            v71 = unknown_edi_4147e3;
                                        }
                                    }
                                    if (*(uint8_t*)(v4 - 0x17) != 0) {
                                        uint32_t v112 = v4 - 0x28;
                                        uint32_t v113 = *(uint32_t*)v112;
                                        uint32_t v114 = v4 - 0x24;
                                        v16 = 0 - v113;
                                        *(uint32_t*)v112 = v16;
                                        *(uint32_t*)v114 = 0 - (*(uint32_t*)v114 + (v113 > 0));
                                    }
                                    v47 = v7;
                                }
                                if (v39 == 0x46) *(uint32_t*)(v4 - 0x1c) = 0;
                                if (*(uint32_t*)(v4 - 0x1c) == 0) goto L_4149c8;
                                if (*(uint8_t*)(v4 - 0xe) == 0) {
                                    uint32_t v115 = v4 - 0x34;
                                    *(uint32_t*)v115 = *(uint32_t*)v115 + 1;
                                    if (*(uint32_t*)(v4 - 0x30) == 0) {
                                        v16 = *(uint32_t*)(v4 - 0x2c);
                                        if (*(uint8_t*)(v4 - 0xd) == 0) {
                                            *(uint16_t*)v16 = v71;
                                        } else {
                                            *(uint32_t*)v16 = v71;
                                        }
                                    } else {
                                        v16 = *(uint32_t*)(v4 - 0x2c);
                                        *(uint32_t*)v16 = *(uint32_t*)(v4 - 0x28);
                                        *(uint32_t*)(v16 + 4) = *(uint32_t*)(v4 - 0x24);
                                    }
                                }
                                goto L_414929;
                            }
                        }
                    } else if (v48 == 0x45) {
                        goto L_41433c;
                    }
                }
                uint32_t v116 = v4 - 4;
                *(uint32_t*)v116 = *(uint32_t*)v116 - 1;
                *(uint32_t*)(v7 - 4) = v50;
                *(uint32_t*)(v7 - 8) = v48;
                sub_414a38(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a38's returns are not understood (depth-unknown) */
                v47 = unknown_esp_4143c1 + 8;
                if (*(uint32_t*)(unknown_ebp_4143c1 - 0x1c) == 0) {
                    v4 = unknown_ebp_4143c1;
                    goto L_4149c8;
                }
                if (*(uint8_t*)(unknown_ebp_4143c1 - 0xe) != 0) {
                    v4 = unknown_ebp_4143c1;
                    v16 = 0;
                } else {
                    *(uint32_t*)(unknown_ebp_4143c1 - 0x34) = *(uint32_t*)(unknown_ebp_4143c1 - 0x34) + 1;
                    *(uint8_t*)unknown_esi_4143c1 = 0;
                    *(uint32_t*)(unknown_esp_4143c1 + 4) = unknown_ebp_4143c1 - 0x1c4;
                    uint32_t v117 = (int8_t)*(uint8_t*)(unknown_ebp_4143c1 - 0xd);
                    *(uint32_t*)unknown_esp_4143c1 = *(uint32_t*)(unknown_ebp_4143c1 - 0x2c);
                    *(uint32_t*)(unknown_esp_4143c1 - 4) = v117 - 1;
                    v16 = ((uint32_t (*)())g_41cb88)(/* unknown arguments */);
                    v4 = unknown_ebp_4143c1;
                }
            } else if (v39 == 0x69) {
                uint32_t v118 = v7 - 4;
                *(uint32_t*)v118 = 0x64;
                v39 = *(uint32_t*)v118;
                v16 = 0;
                goto L_41420b;
            } else if (v39 != 0x6e) {
                v16 = *(uint8_t*)v38;
                if (v16 != *(uint32_t*)(v4 - 0x14)) {
                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) - 1;
                    *(uint32_t*)(v7 - 8) = *(uint32_t*)(v4 - 0x14);
                    sub_414a38(/* unknown arguments */);
                    goto L_4149c8;
                }
                v46 = v4 - 0x15;
                *(uint8_t*)v46 = (uint8_t)(*(uint8_t*)v46 - 1);
                if (*(uint8_t*)v22 == 0) {
                    v16 = *(uint32_t*)(v4 - 0x44);
                    *(uint32_t*)(v4 + 0x10) = v16;
                }
                v47 = v7;
            } else {
                v71 = *(uint32_t*)(v4 - 4);
                if (*(uint8_t*)v22 == 0) {
                    v47 = v7;
                    if (*(uint32_t*)(v4 - 0x30) == 0) {
                        v16 = *(uint32_t*)(v4 - 0x2c);
                        if (*(uint8_t*)(v4 - 0xd) == 0) {
                            *(uint16_t*)v16 = v71;
                        } else {
                            *(uint32_t*)v16 = v71;
                        }
                    } else {
                        v16 = *(uint32_t*)(v4 - 0x2c);
                        *(uint32_t*)v16 = *(uint32_t*)(v4 - 0x28);
                        *(uint32_t*)(v16 + 4) = *(uint32_t*)(v4 - 0x24);
                    }
                } else {
                    v47 = v7;
                    v16 = 0;
                }
            }
        L_414929:
            uint32_t v119 = v4 - 0x15;
            *(uint8_t*)v119 = (uint8_t)(*(uint8_t*)v119 + 1);
            uint32_t v120 = v4 + 0xc;
            *(uint32_t*)v120 = *(uint32_t*)v120 + 1;
            v1 = *(uint32_t*)v120;
            v7 = v47;
        }
        if (*(uint32_t*)(v4 - 0x14) != 0xffffffff) {
            v121 = v16;
        } else {
            if (*(uint8_t*)v1 != 0x25) {
                v5 = *(uint32_t*)(v4 - 0x34);
                if (v5 != 0) return v5;
                if (*(uint8_t*)(v4 - 0x15) == (uint8_t)v5) v5 = 0xffffffff;
                return v5;
            }
            v1 = *(uint32_t*)(v4 + 0xc);
            if (*(uint8_t*)(v1 + 1) != 0x6e) {
                v5 = *(uint32_t*)(v4 - 0x34);
                if (v5 != 0) return v5;
                if (*(uint8_t*)(v4 - 0x15) == (uint8_t)v5) v5 = 0xffffffff;
                return v5;
            }
            v121 = v1;
        }
        uint8_t v122 = *(uint8_t*)v1;
        v3 = (v121 & 0xffffff00) | v122;
        if (v122 == 0) goto L_4149c8;
        v6 = *(uint32_t*)(v4 + 8);
    }
}

/* 0x4149e7 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_4149e7(uint32_t stack_4) {
    extern uint32_t g_41c958;
    extern int32_t g_41cb64;
    uint32_t v1, v2;
    if (g_41cb64 <= 1) {
        v1 = stack_4;
        v2 = ((g_41c958 & 0xffffff00) | *(uint8_t*)(g_41c958 + v1 * 2)) & 4;
    } else {
        v1 = stack_4;
        v2 = sub_4132d7(/*?*/ v1, /*?*/ 4);
    }
    if (v2 != 0) return v1;
    return (v1 & 0xffffffdf) - 7;
}

/* 0x414a1e [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_414a1e(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    int32_t v2 = *(uint32_t*)(v1 + 4) - 1;
    *(uint32_t*)(v1 + 4) = v2;
    if (v2 < 0) {
        return sub_410c48(v1);
    }
    uint32_t v3 = *(uint32_t*)v1;
    uint32_t v4 = *(uint8_t*)v3;
    *(uint32_t*)v1 = v3 + 1;
    return v4;
}

/* 0x414a38 [partial] */
void sub_414a38(uint32_t stack_4, uint32_t stack_8) {
    if (*(uint32_t*)(esp + 4) != 0xffffffff) {
        *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4);
        sub_41731f(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41731f reads eax at entry, outside the 32-bit conventions */
    }
}

/* 0x414a4f [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of esi not shown
void sub_414a4f(uint32_t stack_4) {
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 8) = edi;
    uint32_t v2 = esp - 8;
    while (true) {
        *(uint32_t*)(v2 - 4) = *(uint32_t*)(v2 + 0x10);
        *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
        sub_414a1e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414a1e's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_414a5b - 4) = unknown_eax_414a5b;
        uint32_t v3 = sub_4172cc(/* unknown arguments */);
        v2 = unknown_esp_414a5b + 4;
        if (v3 == 0) break;
        v1 = unknown_esi_414a5b;
    }
}

/* 0x414a73 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 7 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_414a73(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_43a63c, g_43a864;
    if (stack_c == 0) return 0;
    uint32_t v1 = sub_41738d(/*?*/ g_43a864, /*?*/ 1, /*?*/ stack_4, /*?*/ stack_c, /*?*/ stack_8, /*?*/ stack_c, /*?*/ g_43a63c);
    if (v1 != 0) return v1 - 2;
    return 0x7fffffff;
}

/* 0x414ab2 [partial] */
// assumes: i386_stdcall 2 (import prototype 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_414ab2() {
    extern uint32_t g_43a388;
    *(uint32_t*)(esp - 4) = ecx;
    uint32_t v1 = g_43a388;
    *(uint32_t*)(esp - 0x14) = edi;
    uint32_t v2 = *(uint32_t*)v1;
    if (v2 == 0) return 0;
    uint32_t v3 = esp - 0x14;
    uint32_t v4 = 0;
    while (true) {
        uint32_t v5 = v3 - 4;
        *(uint32_t*)v5 = v4;
        *(uint32_t*)(v3 - 8) = v4;
        *(uint32_t*)(v3 - 0xc) = v4;
        *(uint32_t*)(v3 - 0x10) = v4;
        *(uint32_t*)(v3 - 0x14) = 0xffffffff;
        *(uint32_t*)(v3 - 0x18) = v2;
        *(uint32_t*)(v3 - 0x1c) = v4;
        *(uint32_t*)(v3 - 0x20) = 1;
        uint32_t v6 = WideCharToMultiByte(/* unknown arguments */);
        if (v6 == v4) return 0xffffffff;
        *(uint32_t*)v5 = v6;
        sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_414ade + 0x14) = unknown_eax_414ade;
        if (unknown_eax_414ade == unknown_edi_414ade) return 0xffffffff;
        *(uint32_t*)unknown_esp_414ade = *(uint32_t*)(unknown_esp_414ade - 4) = unknown_edi_414ade;
        *(uint32_t*)(unknown_esp_414ade - 8) = unknown_ebp_414ade;
        *(uint32_t*)(unknown_esp_414ade - 0xc) = unknown_eax_414ade;
        *(uint32_t*)(unknown_esp_414ade - 0x10) = 0xffffffff;
        *(uint32_t*)(unknown_esp_414ade - 0x14) = *(uint32_t*)unknown_esi_414ade;
        *(uint32_t*)(unknown_esp_414ade - 0x18) = unknown_edi_414ade;
        *(uint32_t*)(unknown_esp_414ade - 0x1c) = 1;
        if (WideCharToMultiByte(/* unknown arguments */) == 0) return 0xffffffff;
        *(uint32_t*)unknown_esp_414ade = unknown_edi_414ade;
        *(uint32_t*)(unknown_esp_414ade - 4) = *(uint32_t*)(unknown_esp_414ade + 0x14);
        sub_4179ea(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4179ea reads eax at entry, outside the 32-bit conventions */
        v2 = *(uint32_t*)(unknown_esi_414b02 + 4);
        v3 = unknown_esp_414b02 + 8;
        if (v2 == unknown_edi_414b02) break;
        v4 = unknown_edi_414b02;
    }
    return 0;
}

/* 0x414b20 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_414b20(uint32_t stack_4) {
    extern uint32_t g_43a3e4;
    g_43a3e4 = g_43a3e4 + 1;
    uint32_t v1 = sub_40fdd8(0x1000);
    uint32_t v2 = stack_4;
    *(uint32_t*)(v2 + 8) = v1;
    if (v1 == 0) {
        *(uint32_t*)(v2 + 0xc) = *(uint32_t*)(v2 + 0xc) | 4;
        *(uint32_t*)(v2 + 8) = v2 + 0x14;
        *(uint32_t*)(v2 + 0x18) = 2;
    } else {
        *(uint32_t*)(v2 + 0xc) = *(uint32_t*)(v2 + 0xc) | 8;
        *(uint32_t*)(v2 + 0x18) = 0x1000;
    }
    *(uint32_t*)(v2 + 4) = 0;
    *(uint32_t*)v2 = *(uint32_t*)(v2 + 8);
    return *(uint32_t*)(v2 + 8);
}

/* 0x414b64 [complete] */
// assumes: i386_cdecl 3 (callee ret 1, caller cleanup 2), i386_stdcall 1 (import prototype 1) at 4 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebp, ebx not shown
uint32_t sub_414b64(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_c, local_10;
    extern uint32_t g_43a41c, g_41cc20, g_41cc24, g_41cc2c;
    uint32_t v5, v6;
    local_c = stack_4;
    uint32_t v1 = sub_414ca5(stack_4);
    if (v1 == 0) {
        local_c = stack_8;
        return UnhandledExceptionFilter(stack_8);
    }
    uint32_t v2 = *(uint32_t*)(v1 + 8);
    if (v2 == 0) {
        local_c = stack_8;
        return UnhandledExceptionFilter(stack_8);
    }
    if (v2 == 5) {
        *(uint32_t*)(v1 + 8) = 0;
        local_c = 1;
        return local_c;
    }
    if (v2 == 1) return 0xffffffff;
    stack_4 = g_43a41c;
    g_43a41c = stack_8;
    if (*(uint32_t*)(v1 + 4) != 8) {
        *(uint32_t*)(v1 + 8) = 0;
        local_c = *(uint32_t*)(v1 + 4);
        ((uint32_t (*)())v2)(*(uint32_t*)(v1 + 4));
    } else {
        uint32_t v3 = g_41cc20;
        uint32_t v4 = g_41cc24 + v3;
        local_c = esi;
        if ((int32_t)v3 < (int32_t)v4) {
            v5 = v4 - v3;
            v6 = (v3 + v3 * 2) * 4 + 0x41cbb0;
            while (true) {
                *(uint32_t*)v6 = 0;
                v6 = v6 + 0xc;
                if (v5 == 1) break;
                v5 = v5 - 1;
            }
        }
        uint32_t v7 = *(uint32_t*)v1;
        uint32_t v8 = g_41cc2c;
        if (v7 != 0xc000008e) {
            if (v7 != 0xc0000090) {
                if (v7 != 0xc0000091) {
                    if (v7 != 0xc0000093) {
                        if (v7 != 0xc000008d) {
                            if (v7 != 0xc000008f) {
                                if (v7 == 0xc0000092) g_41cc2c = 0x8a;
                            } else {
                                g_41cc2c = 0x86;
                            }
                        } else {
                            g_41cc2c = 0x82;
                        }
                    } else {
                        g_41cc2c = 0x85;
                    }
                } else {
                    g_41cc2c = 0x84;
                }
            } else {
                g_41cc2c = 0x81;
            }
        } else {
            g_41cc2c = 0x83;
        }
        local_10 = g_41cc2c;
        ((uint32_t (*)())v2)(8);
        g_41cc2c = v8;
    }
    g_43a41c = stack_4;
    return 0xffffffff;
}

/* 0x414ca5 [complete] */
// assumes: saves of esi not shown
uint32_t sub_414ca5(uint32_t stack_4) {
    extern uint32_t g_41cc28, g_41cba8;
    uint32_t v3;
    uint32_t v1 = stack_4;
    uint32_t v2 = g_41cc28;
    if (g_41cba8 == v1) {
        v3 = 0x41cba8;
    } else {
        v3 = 0x41cba8;
        do {
            v3 = v3 + 0xc;
            if (v3 >= (v2 + v2 * 2) * 4 + 0x41cba8) break;
        } while (*(uint32_t*)v3 != v1);
    }
    if (v3 >= (v2 + v2 * 2) * 4 + 0x41cba8) return 0;
    if (*(uint32_t*)v3 != v1) v3 = 0;
    return v3;
}

/* 0x414ce8 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_414ce8() {
    uint32_t local_4;
    extern uint32_t g_43b9c8, g_43b9c0;
    uint32_t v3;
    if (g_43b9c8 == 0) sub_4179ce();
    local_4 = esi;
    uint32_t v1 = g_43b9c0;
    uint8_t v2 = *(uint8_t*)v1;
    if (v2 != 0x22) {
        if (v2 <= 0x20) {
            v3 = v1;
        } else {
            while (true) {
                v1 = v1 + 1;
                if (*(uint8_t*)v1 <= 0x20) {
                    v3 = v1;
                    break;
                }
            }
        }
    } else {
        while (true) {
            v3 = v1 + 1;
            uint8_t v4 = *(uint8_t*)v3;
            if (v4 == 0x22 || v4 == 0) break;
            uint32_t v5 = sub_417c30((uint32_t)v4);
            v1 = (v5 == 0) ? v3 : v1 + 2;
        }
        if (*(uint8_t*)v3 == 0x22) v3 = v3 + 1;
    }
    while (true) {
        uint8_t v6 = *(uint8_t*)v3;
        if (v6 == 0 || v6 > 0x20) break;
        v3 = v3 + 1;
    }
    return v3;
}

/* 0x414d40 [partial] */
// assumes: i386_cdecl 5 (callee ret 3, caller cleanup 2) at 5 calls with inferred arguments; saves of ebx, esi not shown
uint32_t sub_414d40() {
    extern uint32_t g_43b9c8, g_43a3c8, g_43a380, g_43b9c4;
    uint32_t v9, v10, v11;
    uint32_t v1 = g_43b9c8;
    *(uint32_t*)(esp - 0xc) = edi;
    if (v1 == 0) sub_4179ce();
    uint32_t v2 = g_43a3c8;
    uint8_t v3 = 0;
    uint32_t v4 = esp - 0xc;
    uint32_t v5 = 0;
    while (true) {
        uint8_t v6 = *(uint8_t*)v2;
        if (v6 == v3) break;
        *(uint32_t*)(v4 - 4) = v2;
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_414d66 + 4;
        v2 = unknown_esi_414d66 + unknown_eax_414d66 + 1;
        v3 = unknown_ebx_414d66;
        v5 = unknown_edi_414d66;
    }
    *(uint32_t*)(v4 - 4) = v5 * 4 + 4;
    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
    uint32_t v7 = unknown_esp_414d7a + 4;
    g_43a380 = unknown_eax_414d7a;
    if (unknown_eax_414d7a == unknown_ebx_414d7a) {
        *(uint32_t*)unknown_esp_414d7a = 9;
        sub_410e17(/* unknown arguments */);
    }
    uint32_t v8 = g_43a3c8;
    if (*(uint8_t*)v8 == (uint8_t)unknown_ebx_414d7a) {
        v9 = unknown_eax_414d7a;
    } else {
        *(uint32_t*)unknown_esp_414d7a = unknown_ebp_414d7a;
        v10 = unknown_esp_414d7a;
        do {
            *(uint32_t*)(v10 - 4) = v8;
            sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
            v10 = unknown_esp_414da0 + 4;
            v11 = unknown_eax_414da0 + 1;
            if (*(uint8_t*)unknown_edi_414da0 == 0x3d) {
                v9 = unknown_esi_414da0;
            } else {
                *(uint32_t*)unknown_esp_414da0 = v11;
                sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
                v10 = unknown_esp_414daf + 4;
                *(uint32_t*)unknown_esi_414daf = unknown_eax_414daf;
                if (unknown_eax_414daf == unknown_ebx_414daf) {
                    *(uint32_t*)unknown_esp_414daf = 9;
                    sub_410e17(/* unknown arguments */);
                }
                *(uint32_t*)unknown_esp_414daf = unknown_edi_414daf;
                *(uint32_t*)(unknown_esp_414daf - 4) = *(uint32_t*)unknown_esi_414daf;
                sub_410630(/* unknown arguments */);
                v9 = unknown_esi_414daf + 4;
                v11 = unknown_ebp_414daf;
            }
            v8 = unknown_edi_414da0 + v11;
        } while (*(uint8_t*)v8 != (uint8_t)unknown_ebx_414da0);
        v7 = v10 + 4;
    }
    *(uint32_t*)(v7 - 4) = g_43a3c8;
    uint32_t v12 = sub_40fec1(/* unknown arguments */);
    g_43a3c8 = unknown_ebx_414d7a;
    *(uint32_t*)v9 = unknown_ebx_414d7a;
    g_43b9c4 = 1;
    return v12;
}

/* 0x414df9 [partial] */
// assumes: i386_cdecl 4 (callee ret 3, caller cleanup 1), i386_stdcall 1 (import prototype 1) at 5 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_414df9() {
    extern uint32_t g_43b9c8, g_43b9c0, g_43a390, g_43a378, g_43a374;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 0xc) = ecx;
    *(uint32_t*)(esp - 0x10) = ebx;
    if (g_43b9c8 == 0) sub_4179ce();
    GetModuleFileNameA(0, 0x43a420, 0x104);
    uint32_t v1 = g_43b9c0;
    g_43a390 = 0x43a420;
    if (*(uint8_t*)v1 == 0) v1 = 0x43a420;
    sub_414e92(v1, 0, 0, esp - 8, esp - 0xc);
    *(uint32_t*)(esp - 0x30) = *(uint32_t*)(esp - 0xc) + *(uint32_t*)(esp - 8) * 4;
    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
    if (unknown_eax_414e4f == unknown_ebx_414e4f) {
        *(uint32_t*)(unknown_esp_414e4f + 0x14) = 8;
        sub_410e17(/* unknown arguments */);
    }
    *(uint32_t*)(unknown_esp_414e4f + 0x14) = unknown_ebp_414e4f - 8;
    *(uint32_t*)(unknown_esp_414e4f + 0x10) = unknown_ebp_414e4f - 4;
    *(uint32_t*)(unknown_esp_414e4f + 0xc) = unknown_eax_414e4f + *(uint32_t*)(unknown_ebp_414e4f - 4) * 4;
    *(uint32_t*)(unknown_esp_414e4f + 8) = unknown_eax_414e4f;
    *(uint32_t*)(unknown_esp_414e4f + 4) = unknown_edi_414e4f;
    sub_414e92(/* unknown arguments */);
    uint32_t v2 = *(uint32_t*)(unknown_ebp_414e4f - 4) - 1;
    g_43a378 = unknown_eax_414e4f;
    g_43a374 = v2;
    return v2;
}

/* 0x414e92 [complete] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_414e92(uint32_t stack_4, uint32_t *stack_8, uint8_t *stack_c, uint32_t *stack_10, uint32_t stack_14) {
    uint32_t v8, v12, v13;
    uint32_t v1 = stack_14;
    uint32_t *v2 = stack_10;
    *(uint32_t*)v1 = 0;
    uint8_t *v3 = stack_c;
    uint32_t *v4 = stack_8;
    *v2 = 1;
    uint32_t v5 = stack_4;
    if (v4 != 0) {
        *v4 = (uint32_t)v3;
        v4 = v4 + 1 /* 4 bytes */;
        stack_8 = v4;
    }
    if (*(uint8_t*)v5 != 0x22) {
        while (true) {
            *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
            if (v3 != 0) {
                *v3 = *(uint8_t*)v5;
                v3 = v3 + 1;
            }
            uint8_t v6 = *(uint8_t*)v5;
            uint32_t v7 = v5 + 1;
            if ((*(uint8_t*)((uint32_t)v6 + 0x43a761) & 4) == 0) {
                v5 = v7;
            } else {
                *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
                if (v3 != 0) {
                    *v3 = *(uint8_t*)v7;
                    v3 = v3 + 1;
                }
                v5 = v5 + 2;
            }
            if (v6 == 0x20) {
                if (v6 != 0) {
                    if (v3 != 0) {
                        v3[-1] = 0;
                        v8 = v5;
                        break;
                    }
                    v8 = v5;
                    break;
                }
                v8 = v5 - 1;
                break;
            }
            if (v6 == 0) {
                v8 = v5 - 1;
                break;
            }
            if (v6 == 9) {
                if (v6 != 0) {
                    if (v3 == 0) {
                        v8 = v5;
                        break;
                    }
                    v3[-1] = 0;
                    v8 = v5;
                    break;
                }
                v8 = v5 - 1;
                break;
            }
        }
    } else {
        while (true) {
            v8 = v5 + 1;
            uint8_t v9 = *(uint8_t*)v8;
            if (v9 == 0x22 || v9 == 0) break;
            if ((*(uint8_t*)((uint32_t)v9 + 0x43a761) & 4) == 0 || (*(uint32_t*)v1 = *(uint32_t*)v1 + 1, v3 == 0)) {
                v5 = v8;
            } else {
                *v3 = *(uint8_t*)v8;
                v3 = v3 + 1;
                v5 = v5 + 2;
            }
            *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
            if (v3 != 0) {
                *v3 = *(uint8_t*)v5;
                v3 = v3 + 1;
            }
        }
        *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
        if (v3 != 0) {
            *v3 = 0;
            v3 = v3 + 1;
        }
        if (*(uint8_t*)v8 == 0x22) v8 = v5 + 2;
    }
    stack_14 = 0;
    while (*(uint8_t*)v8 != 0) {
        while (true) {
            uint8_t v10 = *(uint8_t*)v8;
            if (v10 != 0x20 && v10 != 9) break;
            v8 = v8 + 1;
        }
        if (*(uint8_t*)v8 == 0) break;
        if (v4 != 0) {
            *v4 = (uint32_t)v3;
            v4 = v4 + 1 /* 4 bytes */;
            stack_8 = v4;
        }
        uint32_t *v11 = stack_10;
        *v11 = *v11 + 1;
        while (true) {
            stack_4 = 1;
            v12 = 0;
            while (*(uint8_t*)v8 == 0x5c) {
                v8 = v8 + 1;
                v12 = v12 + 1;
            }
            if (*(uint8_t*)v8 == 0x22) {
                if ((v12 & 1) == 0) {
                    if (stack_14 == 0 || *(uint8_t*)(v13 = v8 + 1) != 0x22) {
                        stack_4 = 0;
                        v13 = v8;
                    }
                    v4 = stack_8;
                    stack_14 = stack_14 == 0;
                    v8 = v13;
                }
                v12 = v12 >> 1;
            }
            if (v12 != 0) {
                while (true) {
                    if (v3 != 0) {
                        *v3 = 0x5c;
                        v3 = v3 + 1;
                    }
                    *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
                    if (v12 == 1) break;
                    v12 = v12 - 1;
                }
            }
            uint8_t v14 = *(uint8_t*)v8;
            if (v14 == 0) break;
            if (stack_14 == 0) {
                if (v14 == 0x20 || v14 == 9) break;
            }
            if (stack_4 != 0) {
                if (v3 == 0) {
                    if ((*(uint8_t*)((uint32_t)v14 + 0x43a761) & 4) != 0) {
                        v8 = v8 + 1;
                        *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
                    }
                } else {
                    if ((*(uint8_t*)((uint32_t)v14 + 0x43a761) & 4) != 0) {
                        *v3 = v14;
                        v3 = v3 + 1;
                        v8 = v8 + 1;
                        *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
                    }
                    *v3 = *(uint8_t*)v8;
                    v3 = v3 + 1;
                }
                *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
            }
            v8 = v8 + 1;
        }
        if (v3 != 0) {
            *v3 = 0;
            v3 = v3 + 1;
        }
        *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
    }
    if (v4 != 0) *v4 = 0;
    uint32_t *v15 = stack_10;
    *v15 = *v15 + 1;
    return (uint32_t)v15;
}

/* 0x415046 [partial] */
// assumes: i386_stdcall 8 (import prototype 8), i386_cdecl 2 (callee ret 1, caller cleanup 1) at 10 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
void sub_415046() {
    extern uint32_t g_43a524;
    uint32_t v1, v2, v3, v7, v8;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp - 8) = ecx;
    *(uint32_t*)(esp - 0x18) = edi;
    if (g_43a524 != 0) {
        if (g_43a524 != 1) {
            if (g_43a524 != 2) return;
            v1 = 0;
            goto L_415123;
        }
        v2 = 0;
    } else {
        v2 = GetEnvironmentStringsW();
        if (v2 == 0) {
            v1 = GetEnvironmentStrings();
            if (v1 == 0) return;
            g_43a524 = 2;
            goto L_415123;
        }
        g_43a524 = 1;
    }
    if (v2 == 0) {
        v2 = GetEnvironmentStringsW();
        if (v2 == 0) return;
    }
    if (*(uint16_t*)v2 == 0) {
        v3 = v2;
    } else {
        v3 = v2;
        while (true) {
            uint32_t v4 = v3 + 2;
            if (*(uint16_t*)v4 != 0) {
                v3 = v4;
            } else {
                v3 = v3 + 4;
                if (*(uint16_t*)v3 == 0) break;
            }
        }
    }
    uint32_t v5 = (uint32_t)((int32_t)(v3 - v2) >> 1) + 1;
    *(uint32_t*)(esp - 4) = v5;
    uint32_t v6 = WideCharToMultiByte(0, 0, v2, v5, 0, 0, 0, 0);
    if (v6 == 0) {
        v7 = esp - 0x18;
        *(uint32_t*)(v7 - 4) = v2;
        FreeEnvironmentStringsW(/* unknown arguments */);
        return;
    }
    *(uint32_t*)(esp - 0x1c) = v6;
    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
    v7 = unknown_esp_4150e2 + 4;
    *(uint32_t*)(unknown_esp_4150e2 + 0x14) = unknown_eax_4150e2;
    if (unknown_eax_4150e2 == unknown_ebx_4150e2) {
        v2 = unknown_esi_4150e2;
        *(uint32_t*)(v7 - 4) = v2;
        FreeEnvironmentStringsW(/* unknown arguments */);
        return;
    }
    *(uint32_t*)unknown_esp_4150e2 = *(uint32_t*)(unknown_esp_4150e2 - 4) = unknown_ebx_4150e2;
    *(uint32_t*)(unknown_esp_4150e2 - 8) = unknown_ebp_4150e2;
    *(uint32_t*)(unknown_esp_4150e2 - 0xc) = unknown_eax_4150e2;
    *(uint32_t*)(unknown_esp_4150e2 - 0x10) = *(uint32_t*)(unknown_esp_4150e2 + 0x18);
    *(uint32_t*)(unknown_esp_4150e2 - 0x14) = unknown_esi_4150e2;
    *(uint32_t*)(unknown_esp_4150e2 - 0x18) = *(uint32_t*)(unknown_esp_4150e2 - 0x1c) = unknown_ebx_4150e2;
    if (WideCharToMultiByte(/* unknown arguments */) == 0) {
        *(uint32_t*)unknown_esp_4150e2 = *(uint32_t*)(unknown_esp_4150e2 + 0x14);
        sub_40fec1(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_4150e2 + 0x14) = unknown_ebx_4150e2;
    }
    v2 = unknown_esi_4150e2;
    *(uint32_t*)(v7 - 4) = v2;
    FreeEnvironmentStringsW(/* unknown arguments */);
    return;
L_415123:
    if (v1 == 0) {
        v1 = GetEnvironmentStrings();
        if (v1 == 0) return;
    }
    if (*(uint8_t*)v1 == 0) {
        v8 = v1;
    } else {
        v8 = v1;
        while (true) {
            uint32_t v9 = v8 + 1;
            if (*(uint8_t*)v9 != 0) {
                v8 = v9;
            } else {
                v8 = v8 + 2;
                if (*(uint8_t*)v8 == 0) break;
            }
        }
    }
    *(uint32_t*)(esp - 0x1c) = v8 - v1 + 1;
    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
    if (unknown_eax_415149 != unknown_ebx_415149) {
        *(uint32_t*)unknown_esp_415149 = unknown_ebp_415149;
        *(uint32_t*)(unknown_esp_415149 - 4) = unknown_edi_415149;
        *(uint32_t*)(unknown_esp_415149 - 8) = unknown_eax_415149;
        sub_411390(/* unknown arguments */);
    }
    *(uint32_t*)unknown_esp_415149 = unknown_edi_415149;
    FreeEnvironmentStringsA(/* unknown arguments */);
}

/* 0x415178 [complete] */
// assumes: i386_stdcall 1 (callee ret 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; 4 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
void sub_415178(uint32_t stack_4) {
    uint32_t local_4, local_14;
    local_4 = ebp;
    local_14 = (uint32_t)&local_4;
    RtlUnwind(stack_4, 0x415190, 0, 0);
}

/* 0x4151ba [partial] */
// assumes: saves of ebx, esi, edi not shown
uint32_t sub_4151ba(uint32_t stack_4) {
    uint32_t v3;
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x14) = 0xfffffffe;
    *(uint32_t*)(esp - 0x18) = 0x415198;
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x1c;
    uint32_t v1 = esp - 0x1c;
    uint32_t v2 = fs_base;
    while (true) {
        v3 = *(uint32_t*)(v1 + 0x20);
        uint32_t v4 = *(uint32_t*)(v3 + 0xc);
        if (v4 == 0xffffffff || v4 == *(uint32_t*)(v1 + 0x24)) break;
        uint32_t v5 = *(uint32_t*)(v3 + 8) + (v4 + v4 * 2) * 4;
        uint32_t v6 = *(uint32_t*)v5;
        *(uint32_t*)(v1 + 8) = v6;
        *(uint32_t*)(v3 + 0xc) = v6;
        if (*(uint32_t*)(v5 + 4) == 0) {
            *(uint32_t*)(v1 - 4) = 0x101;
            sub_41524e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the frame helper 0x41524e cannot be composed: an address the helper computes is not on the stack */
            ((uint32_t (*)())*(uint32_t*)(unknown_ebx_415209 + unknown_esi_415209 * 4 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v1 = unknown_esp_41520e;
            v2 = unknown_fs_base_41520e;
        }
    }
    *(uint32_t*)(v2) = *(uint32_t*)v1;
    return v3;
}

/* 0x41524e [complete] */
// assumes: saves of ebx not shown
void sub_41524e(uint32_t stack_4) {
    uint32_t local_8;
    extern uint32_t g_41cc38, g_41cc34, g_41cc3c;
    local_8 = ecx;
    g_41cc38 = *(uint32_t*)(ebp + 8);
    g_41cc34 = eax;
    g_41cc3c = ebp;
}

/* 0x415270 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 3) at 3 calls with inferred arguments; saves of ebx, esi, edi not shown
uint32_t sub_415270() {
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x1c) = esp - 4;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = *(uint32_t*)(unknown_ebp_41527a + 0xc);
    uint32_t v2 = *(uint32_t*)(unknown_ebp_41527a + 8);
    if ((*(uint32_t*)(v2 + 4) & 6) != 0) {
        *(uint32_t*)(unknown_esp_41527a - 4) = unknown_ebp_41527a;
        *(uint32_t*)(unknown_esp_41527a - 8) = 0xffffffff;
        *(uint32_t*)(unknown_esp_41527a - 0xc) = v1;
        sub_4151ba(/* unknown arguments */);
        return 1;
    }
    *(uint32_t*)(unknown_ebp_41527a - 8) = v2;
    *(uint32_t*)(unknown_ebp_41527a - 4) = *(uint32_t*)(unknown_ebp_41527a + 0x10);
    *(uint32_t*)(v1 - 4) = unknown_ebp_41527a - 8;
    uint32_t v3 = *(uint32_t*)(v1 + 0xc);
    uint32_t v4 = *(uint32_t*)(v1 + 8);
    uint32_t v5 = unknown_ebp_41527a;
    uint32_t v6 = unknown_esp_41527a;
    while (v3 != 0xffffffff) {
        uint32_t v7 = v4 + (v3 + v3 * 2) * 4 + 4;
        if (*(uint32_t*)v7 != 0) {
            *(uint32_t*)(v6 - 4) = v3;
            *(uint32_t*)(v6 - 8) = v5;
            ((uint32_t (*)())*(uint32_t*)v7)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v5 = *(uint32_t*)unknown_esp_4152b7;
            v6 = unknown_esp_4152b7 + 8;
            v3 = *(uint32_t*)(unknown_esp_4152b7 + 4);
            v1 = *(uint32_t*)(v5 + 0xc);
            if (unknown_eax_4152b7 != 0) {
                if ((int32_t)unknown_eax_4152b7 < 0) return 0;
                *(uint32_t*)(unknown_esp_4152b7 + 4) = v1;
                sub_415178(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_4152b7 + 4) = v3;
                *(uint32_t*)unknown_esp_4152b7 = v1;
                sub_4151ba(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_4152b7 + 4) = 1;
                sub_41524e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the frame helper 0x41524e cannot be composed: an address the helper computes is not on the stack */
                uint32_t v8 = unknown_edi_4152e8 + unknown_ecx_4152e8 * 4;
                *(uint32_t*)(unknown_ebx_4152e8 + 0xc) = *(uint32_t*)v8;
                ((uint32_t (*)())*(uint32_t*)(v8 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v5 = unknown_ebp_4152f3;
                v6 = unknown_esp_4152f3;
                v1 = unknown_ebx_4152f3;
                v3 = unknown_esi_4152f3;
            }
        }
        v4 = *(uint32_t*)(v1 + 8);
        v3 = *(uint32_t*)(v4 + (v3 + v3 * 2) * 4);
    }
    return 1;
}

/* 0x415348 [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_415348() {
    extern uint32_t g_43a3d0, g_41c6b4, g_43a528;
    uint32_t v3;
    uint32_t v1 = g_43a3d0;
    if (v1 != 1) {
        if (v1 != 0 || g_41c6b4 != 1) return v1;
    }
    sub_415381(/*?*/ 0xfc);
    uint32_t v2 = g_43a528;
    if (v2 == 0) {
        v3 = esp;
    } else {
        ((uint32_t (*)())v2)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        v3 = unknown_esp_415373;
    }
    *(uint32_t*)(v3 - 4) = 0xff;
    return sub_415381(/* unknown arguments */);
}

/* 0x415381 [partial] */
// assumes: i386_stdcall 3 (import prototype 3), i386_cdecl 7 (callee ret 6, caller cleanup 1) at 10 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_415381(uint32_t stack_4) {
    extern uint32_t g_43a3d0, g_41c6b4;
    uint32_t v6;
    *(uint32_t*)(esp - 4) = ebp;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = 0;
    uint32_t v3 = 0x41cc40;
    while (v1 != *(uint32_t*)v3) {
        v3 = v3 + 8;
        v2 = v2 + 1;
        if ((int32_t)v3 >= 0x41ccd0) break;
    }
    *(uint32_t*)(esp - 0x1ac) = esi;
    uint32_t v4 = v2 << 3;
    if (v1 != *(uint32_t*)(v4 + 0x41cc40)) return v3;
    v3 = g_43a3d0;
    if (v3 == 1) {
        *(uint32_t*)(esp - 0x1b0) = 0;
        *(uint32_t*)(esp - 0x1b4) = esp + 4;
        *(uint32_t*)(esp - 0x1b8) = *(uint32_t*)(v4 + 0x41cc44);
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)unknown_esp_4154b9 = unknown_eax_4154b9;
        *(uint32_t*)(unknown_esp_4154b9 - 4) = *(uint32_t*)unknown_esi_4154b9;
        *(uint32_t*)(unknown_esp_4154b9 - 8) = 0xfffffff4;
        *(uint32_t*)(unknown_esp_4154b9 - 8) = GetStdHandle(/* unknown arguments */);
        return WriteFile(/* unknown arguments */);
    }
    if (v3 == 0 && g_41c6b4 == 1) {
        *(uint32_t*)(esp - 0x1b0) = 0;
        *(uint32_t*)(esp - 0x1b4) = esp + 4;
        *(uint32_t*)(esp - 0x1b8) = *(uint32_t*)(v4 + 0x41cc44);
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)unknown_esp_4154b9 = unknown_eax_4154b9;
        *(uint32_t*)(unknown_esp_4154b9 - 4) = *(uint32_t*)unknown_esi_4154b9;
        *(uint32_t*)(unknown_esp_4154b9 - 8) = 0xfffffff4;
        *(uint32_t*)(unknown_esp_4154b9 - 8) = GetStdHandle(/* unknown arguments */);
        return WriteFile(/* unknown arguments */);
    }
    if (v1 == 0xfc) return v3;
    if (GetModuleFileNameA(0, esp - 0x1a8, 0x104) == 0) sub_410630(esp - 0x1a8, "<program name unknown>" /* 0x4196a0 */);
    *(uint32_t*)(esp - 0x1b0) = edi;
    *(uint32_t*)(esp - 0x1b4) = esp - 0x1a8;
    sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
    uint32_t v5 = unknown_esp_415419 + 4;
    if (unknown_eax_415419 + 1 <= 0x3c) {
        v6 = unknown_edi_415419;
    } else {
        *(uint32_t*)unknown_esp_415419 = unknown_ebp_415419 - 0x1a4;
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_41542c - 4) = 3;
        v6 = unknown_eax_41542c + (unknown_ebp_41542c - 0x1df);
        *(uint32_t*)(unknown_esp_41542c - 8) = 0x41969c;
        *(uint32_t*)(unknown_esp_41542c - 0xc) = v6;
        sub_4104b0(/* unknown arguments */);
        v5 = unknown_esp_41542c + 4;
    }
    *(uint32_t*)(v5 - 4) = 0x419680;
    *(uint32_t*)(v5 - 8) = unknown_ebp_415419 - 0xa0;
    sub_410630(/* unknown arguments */);
    *(uint32_t*)(v5 - 0xc) = v6;
    *(uint32_t*)(v5 - 0x10) = unknown_ebp_415419 - 0xa0;
    sub_410640(/* unknown arguments */);
    *(uint32_t*)(v5 - 0x14) = 0x41967c;
    *(uint32_t*)(v5 - 0x18) = unknown_ebp_415419 - 0xa0;
    sub_410640(/* unknown arguments */);
    *(uint32_t*)(v5 - 0x1c) = *(uint32_t*)(unknown_esi_415419 + 0x41cc44);
    *(uint32_t*)(v5 - 0x20) = unknown_ebp_415419 - 0xa0;
    sub_410640(/* unknown arguments */);
    *(uint32_t*)(v5 - 0x24) = 0x12010;
    *(uint32_t*)(v5 - 0x28) = 0x419654;
    *(uint32_t*)(v5 - 0x2c) = unknown_ebp_415419 - 0xa0;
    return sub_417c72(/* unknown arguments */);
}

/* 0x4154d4 [complete] */
uint32_t sub_4154d4(uint32_t stack_4) {
    extern uint32_t g_43a35c, g_43a358;
    uint32_t v1 = stack_4;
    g_43a35c = v1;
    uint32_t v2 = 0;
    uint32_t v3 = 0x41ccd0;
    while (v1 != *(uint32_t*)v3) {
        v3 = v3 + 8;
        v2 = v2 + 1;
        if ((int32_t)v3 >= 0x41ce38) {
            if (v1 < 0x13) {
                if (v1 >= 0xbc) {
                    g_43a358 = 8;
                    if (v1 <= 0xca) return v3;
                }
                g_43a358 = 0x16;
                return v3;
            }
            if (v1 > 0x24) {
                if (v1 < 0xbc) {
                    g_43a358 = 0x16;
                    return v3;
                }
                g_43a358 = 8;
                if (v1 > 0xca) g_43a358 = 0x16;
                return v3;
            }
            g_43a358 = 0xd;
            return v3;
        }
    }
    uint32_t v4 = *(uint32_t*)(v2 * 8 + 0x41ccd4);
    g_43a358 = v4;
    return v4;
}

/* 0x41553b [partial] */
// assumes: saves of ebx, esi not shown
void sub_41553b() {
    extern uint32_t g_43b9a0;
    uint32_t v3;
    *(uint32_t*)(esp - 0xc) = edi;
    uint32_t v1 = 0;
    uint32_t v2 = 0x43b8a0;
    while (true) {
        v3 = *(uint32_t*)v2;
        if (v3 == 0) break;
        uint32_t v4 = v3 + 0x100;
        while (v3 < v4) {
            if ((*(uint8_t*)(v3 + 4) & 1) == 0) {
                *(uint32_t*)v3 = 0xffffffff;
                if ((uint32_t)((int32_t)(v3 - *(uint32_t*)v2) >> 3) + v1 != 0xffffffff) return;
                break;
            }
            v3 = v3 + 8;
        }
        v2 = v2 + 4;
        v1 = v1 + 0x20;
        if ((int32_t)v2 >= 0x43b9a0) return;
    }
    *(uint32_t*)(esp - 0x10) = 0x100;
    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
    if (unknown_eax_41558d == 0) return;
    g_43b9a0 = g_43b9a0 + 0x20;
    uint32_t v5 = unknown_edi_41558d * 4 + 0x43b8a0;
    uint32_t v6 = unknown_eax_41558d + 0x100;
    *(uint32_t*)v5 = unknown_eax_41558d;
    uint32_t v7 = unknown_eax_41558d;
    while (v7 < v6) {
        *(uint8_t*)(v7 + 4) = 0;
        *(uint32_t*)v7 = 0xffffffff;
        *(uint8_t*)(v7 + 5) = 0xa;
        v7 = v7 + 8;
        v6 = *(uint32_t*)v5 + unknown_esi_41558d;
    }
}

/* 0x4155d0 [partial] */
struct s_4155d0_1 {
    uint32_t field_0;
    uint32_t field_4;
};
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; saves of esi not shown
uint32_t sub_4155d0(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_c;
    extern uint32_t g_43b9a0, g_41c6b4, g_43a35c, g_43a358;
    struct s_4155d0_1 local_14;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = g_43b9a0;
    *(uint32_t*)(esp - 8) = edi;
    if (v1 >= v2) {
        g_43a35c = 0;
        g_43a358 = 9;
        return 0xffffffff;
    }
    uint32_t v3 = (uint32_t)((int32_t)v1 >> 5) * 4 + 0x43b8a0;
    uint32_t v4 = (v1 & 0x1f) << 3;
    if (*(uint32_t*)(*(uint32_t*)v3 + v4) != 0xffffffff) {
        g_43a35c = 0;
        g_43a358 = 9;
        return 0xffffffff;
    }
    uint32_t v5 = g_41c6b4;
    local_c = ebx;
    uint32_t v6 = *(uint32_t*)(esp + 8);
    if (v5 == 1) {
        if (v1 == 0) {
            local_14.field_4 = v6;
            local_14.field_0 = 0xfffffff6;
            SetStdHandle(/* unknown arguments */);
        } else if (v1 == 1) {
            local_14.field_4 = v6;
            local_14.field_0 = 0xfffffff5;
            SetStdHandle(/* unknown arguments */);
        } else if (v1 == 2) {
            local_14.field_4 = v6;
            local_14.field_0 = 0xfffffff4;
            SetStdHandle(/* unknown arguments */);
        }
    }
    *(uint32_t*)(*(uint32_t*)v3 + v4) = v6;
    return 0;
}

/* 0x415647 [partial] */
struct s_415647_1 {
    uint32_t field_0;
    uint32_t field_4;
};
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; saves of esi not shown
uint32_t sub_415647(uint32_t stack_4) {
    extern uint32_t g_43b9a0, g_41c6b4, g_43a35c, g_43a358;
    struct s_415647_1 local_10;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = g_43b9a0;
    *(uint32_t*)(esp - 8) = edi;
    if (v1 >= v2) {
        g_43a35c = 0;
        g_43a358 = 9;
        return 0xffffffff;
    }
    uint32_t v3 = (uint32_t)((int32_t)v1 >> 5) * 4 + 0x43b8a0;
    uint32_t v4 = (v1 & 0x1f) << 3;
    uint32_t v5 = *(uint32_t*)v3 + v4;
    if ((*(uint8_t*)(v5 + 4) & 1) == 0 || *(uint32_t*)v5 == 0xffffffff) {
        g_43a35c = 0;
        g_43a358 = 9;
        return 0xffffffff;
    }
    if (g_41c6b4 == 1) {
        if (v1 == 0) {
            local_10.field_4 = 0;
            local_10.field_0 = 0xfffffff6;
            SetStdHandle(/* unknown arguments */);
        } else if (v1 == 1) {
            local_10.field_4 = 0;
            local_10.field_0 = 0xfffffff5;
            SetStdHandle(/* unknown arguments */);
        } else if (v1 == 2) {
            local_10.field_4 = 0;
            local_10.field_0 = 0xfffffff4;
            SetStdHandle(/* unknown arguments */);
        }
    }
    *(uint32_t*)(*(uint32_t*)v3 + v4) = 0xffffffff;
    return 0;
}

/* 0x4156c1 [complete] */
uint32_t sub_4156c1(uint32_t stack_4) {
    extern uint32_t g_43b9a0, g_43a35c, g_43a358;
    if (stack_4 < g_43b9a0) {
        uint32_t v1 = *(uint32_t*)((uint32_t)((int32_t)stack_4 >> 5) * 4 + 0x43b8a0) + (stack_4 & 0x1f) * 8;
        if ((*(uint8_t*)(v1 + 4) & 1) != 0) return *(uint32_t*)v1;
    }
    g_43a35c = 0;
    g_43a358 = 9;
    return 0xffffffff;
}

/* 0x415755 [complete] */
uint32_t sub_415755(uint32_t stack_4) {
    extern uint32_t g_43b9a0;
    uint32_t v1 = stack_4;
    if (v1 < g_43b9a0) return (((v1 & 0x1f) & 0xffffff00) | *(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x43b8a0) + (v1 & 0x1f) * 8 + 4)) & 0x40;
    return 0;
}

/* 0x415780 [partial] */
// assumes: saves of ebp, edi, esi not shown
void sub_415780(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    uint32_t v3 = *(uint32_t*)(esp + 4);
    if (v3 <= v1 || v3 >= v2 + v1) {
        if ((v3 & 3) != 0) {
            if (v2 < 4) {
                __jump_indirect(*(uint32_t*)((v2 - 4) * 4 + 0x4158d8));
            }
            __jump_indirect(*(uint32_t*)((v3 & 3) * 4 + 0x4157e0));
        }
        if ((v2 >> 2) < 8) {
            __jump_indirect(*(uint32_t*)((v2 >> 2) * 4 + 0x41585c));
        }
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __jump_indirect(*(uint32_t*)(unknown_edx_4157b3 * 4 + 0x4158c8));
    }
    uint32_t v4 = (v2 + v3 - 4) & 3;
    if (v4 != 0) {
        if (v2 < 4) {
            __jump_indirect(*(uint32_t*)(v2 * 4 + 0x415a60));
        }
        __jump_indirect(*(uint32_t*)(v4 * 4 + 0x415968));
    }
    if ((v2 >> 2) < 8) {
        __jump_indirect(*(uint32_t*)((0 - (v2 >> 2)) * 4 + 0x415a10));
    }
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __jump_indirect(*(uint32_t*)(unknown_edx_415936 * 4 + 0x415a60));
}

/* 0x415ab5 [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; 7 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_415ab5(uint32_t stack_4, uint16_t stack_8) {
    uint32_t local_8;
    extern uint32_t g_43a3f4, g_41cb64, g_43a404, g_43a358;
    uint32_t v2;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 == 0) return v1;
    if (g_43a3f4 != 0) {
        *(uint32_t*)(esp + 4) = 0;
        local_8 = esp + 4;
        v2 = WideCharToMultiByte(g_43a404, 0x220, esp + 8, 1, v1, g_41cb64, 0, esp + 4);
        if (v2 != 0 && *(uint32_t*)(esp + 4) == 0) return v2;
        g_43a358 = 0x2a;
        return 0xffffffff;
    }
    if (*(uint16_t*)(esp + 8) > 0xff) {
        g_43a358 = 0x2a;
        return 0xffffffff;
    }
    local_8 = 1;
    *(uint8_t*)v1 = *(uint16_t*)(esp + 8);
    return local_8;
}

/* 0x415c05 [partial] */
// assumes: i386_stdcall 4 (import prototype 4), i386_cdecl 5 (callee ret 5) at 9 calls with inferred arguments; saves of ebx, esi not shown
void sub_415c05(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_43a638, g_43a358, g_43a35c, g_43a360;
    uint32_t v13, v15;
    *(uint32_t*)(esp - 4) = ebp;
    uint32_t v1 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x2c) = edi;
    *(uint32_t*)(esp - 0x20) = 0xc;
    *(uint32_t*)(esp - 0x1c) = 0;
    if ((v1 & 0x80) == 0) {
        *(uint8_t*)(esp - 5) = 0;
        *(uint32_t*)(esp - 0x18) = 1;
    } else {
        *(uint32_t*)(esp - 0x18) = 0;
        *(uint8_t*)(esp - 5) = 0x10;
    }
    if ((v1 & 0x8000) == 0) {
        if (((uint8_t)(v1 >> 8) & 0x40) != 0 || g_43a638 != 0x8000) *(uint8_t*)(esp - 5) = *(uint8_t*)(esp - 5) | 0x80;
    }
    *(uint32_t*)(esp - 0x30) = 3;
    uint32_t v2 = *(uint32_t*)(esp - 0x30);
    uint32_t v3 = v1 & v2;
    if (v3 == 0) {
        *(uint32_t*)(esp - 0x10) = 0x80000000;
    } else if (v3 == 1) {
        *(uint32_t*)(esp - 0x10) = 0x40000000;
    } else {
        if (v3 != 2) {
            g_43a358 = 0x16;
            g_43a35c = 0;
            return;
        }
        *(uint32_t*)(esp - 0x10) = 0xc0000000;
    }
    uint32_t v4 = *(uint32_t*)(esp + 0xc);
    if (v4 == 0x10) {
        *(uint32_t*)(esp - 0x14) = 0;
    } else if (v4 == 0x20) {
        *(uint32_t*)(esp - 0x14) = 1;
    } else if (v4 == 0x30) {
        *(uint32_t*)(esp - 0x14) = 2;
    } else {
        if (v4 != 0x40) {
            g_43a358 = 0x16;
            g_43a35c = 0;
            return;
        }
        *(uint32_t*)(esp - 0x14) = v2;
    }
    if ((int32_t)(v1 & 0x700) > 0x400) {
        if ((v1 & 0x700) == 0x500) {
            *(uint32_t*)(esp - 0xc) = 1;
        } else if ((v1 & 0x700) == 0x600) {
            *(uint32_t*)(esp - 0xc) = 5;
        } else {
            if ((v1 & 0x700) != 0x700) {
                g_43a358 = 0x16;
                g_43a35c = 0;
                return;
            }
            *(uint32_t*)(esp - 0xc) = 1;
        }
    } else {
        if ((v1 & 0x700) == 0x400 || (v1 & 0x700) == 0) {
            *(uint32_t*)(esp - 0xc) = v2;
        } else if ((v1 & 0x700) == 0x100) {
            *(uint32_t*)(esp - 0xc) = 4;
        } else if ((v1 & 0x700) == 0x200) {
            *(uint32_t*)(esp - 0xc) = 5;
        } else {
            if ((v1 & 0x700) != 0x300) {
                g_43a358 = 0x16;
                g_43a35c = 0;
                return;
            }
            *(uint32_t*)(esp - 0xc) = 2;
        }
    }
    uint32_t v5 = *(uint32_t*)(esp + 8);
    if ((v5 & 0x100) != 0 && (((g_43a360 ^ 0xff) & *(uint32_t*)(esp + 0x10)) & 0x80) == 0) *(uint32_t*)(esp - 0x30) = 1;
    if ((v5 & 0x40) != 0) *(uint8_t*)(esp - 0xe) = *(uint8_t*)(esp - 0xe) | 1;
    sub_41553b(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41553b reads ebx at entry, outside the 32-bit conventions */
    if (unknown_eax_415d7d == 0xffffffff) {
        g_43a35c = 0;
        g_43a358 = 0x18;
        return;
    }
    *(uint32_t*)(unknown_esp_415d7d - 4) = 0;
    *(uint32_t*)(unknown_esp_415d7d - 8) = unknown_esi_415d7d;
    *(uint32_t*)(unknown_esp_415d7d - 0xc) = *(uint32_t*)(unknown_ebp_415d7d - 8);
    *(uint32_t*)(unknown_esp_415d7d - 0x10) = unknown_ebp_415d7d - 0x1c;
    *(uint32_t*)(unknown_esp_415d7d - 0x14) = *(uint32_t*)(unknown_ebp_415d7d - 0x10);
    *(uint32_t*)(unknown_esp_415d7d - 0x18) = *(uint32_t*)(unknown_ebp_415d7d - 0xc);
    *(uint32_t*)(unknown_esp_415d7d - 0x1c) = *(uint32_t*)(unknown_ebp_415d7d + 8);
    uint32_t v6 = CreateFileA(/* unknown arguments */);
    if (v6 == 0xffffffff) {
        *(uint32_t*)(unknown_esp_415d7d - 4) = GetLastError();
        sub_4154d4(/* unknown arguments */);
        return;
    }
    *(uint32_t*)(unknown_esp_415d7d - 4) = v6;
    uint32_t v7 = GetFileType(/* unknown arguments */);
    if (v7 == 0) {
        *(uint32_t*)(unknown_esp_415d7d - 4) = v6;
        CloseHandle(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_415d7d - 4) = GetLastError();
        sub_4154d4(/* unknown arguments */);
        return;
    }
    if (v7 != 2) {
        if (v7 == 3) *(uint8_t*)(unknown_ebp_415d7d - 1) = *(uint8_t*)(unknown_ebp_415d7d - 1) | 8;
    } else {
        *(uint8_t*)(unknown_ebp_415d7d - 1) = *(uint8_t*)(unknown_ebp_415d7d - 1) | 0x40;
    }
    *(uint32_t*)(unknown_esp_415d7d - 4) = v6;
    *(uint32_t*)(unknown_esp_415d7d - 8) = unknown_eax_415d7d;
    sub_4155d0(/* unknown arguments */);
    uint8_t v8 = *(uint8_t*)(unknown_ebp_415d7d - 1) | 1;
    *(uint8_t*)(unknown_ebp_415d7d + 0xb) = v8;
    uint32_t v9 = (uint32_t)((int32_t)unknown_eax_415d7d >> 5) * 4 + 0x43b8a0;
    uint32_t v10 = (unknown_eax_415d7d & 0x1f) << 3;
    uint8_t v11 = *(uint8_t*)(unknown_ebp_415d7d + 0xb) & 0x48;
    uint32_t v12 = *(uint32_t*)v9;
    *(uint8_t*)(unknown_ebp_415d7d + 0xb) = v11;
    *(uint8_t*)(v12 + v10 + 4) = v8;
    if (v11 != 0) {
        if (*(uint8_t*)(unknown_ebp_415d7d + 0xb) != 0 || (*(uint8_t*)(unknown_ebp_415d7d + 0xc) & 8) == 0) return;
        v13 = *(uint32_t*)v9 + v10 + 4;
        *(uint8_t*)v13 = *(uint8_t*)v13 | 0x20;
        return;
    }
    if ((v8 & 0x80) == 0 || (*(uint8_t*)(unknown_ebp_415d7d + 0xc) & 2) == 0) {
        if (*(uint8_t*)(unknown_ebp_415d7d + 0xb) == 0 && (*(uint8_t*)(unknown_ebp_415d7d + 0xc) & 8) != 0) {
            v13 = *(uint32_t*)v9 + v10 + 4;
            *(uint8_t*)v13 = *(uint8_t*)v13 | 0x20;
        }
        return;
    }
    *(uint32_t*)(unknown_esp_415d7d - 4) = 2;
    *(uint32_t*)(unknown_esp_415d7d - 8) = 0xffffffff;
    *(uint32_t*)(unknown_esp_415d7d - 0xc) = unknown_eax_415d7d;
    uint32_t v14 = sub_4116c5(/* unknown arguments */);
    *(uint32_t*)(unknown_ebp_415d7d - 0x10) = v14;
    if (v14 == 0xffffffff) {
        if (g_43a35c == 0x83) {
            if (*(uint8_t*)(unknown_ebp_415d7d + 0xb) == 0 && (*(uint8_t*)(unknown_ebp_415d7d + 0xc) & 8) != 0) {
                v13 = *(uint32_t*)v9 + v10 + 4;
                *(uint8_t*)v13 = *(uint8_t*)v13 | 0x20;
            }
            return;
        }
        v15 = unknown_esp_415d7d;
    } else {
        *(uint8_t*)(unknown_ebp_415d7d + 0x13) = 0;
        *(uint32_t*)(unknown_esp_415d7d - 4) = 1;
        *(uint32_t*)(unknown_esp_415d7d - 8) = unknown_ebp_415d7d + 0x13;
        *(uint32_t*)(unknown_esp_415d7d - 0xc) = unknown_eax_415d7d;
        sub_411194(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411194 reads eax at entry, outside the 32-bit conventions */
        v15 = unknown_esp_415e60 + 0xc;
        if (unknown_eax_415e60 == 0 && *(uint8_t*)(unknown_ebp_415e60 + 0x13) == 0x1a) {
            *(uint32_t*)(unknown_esp_415e60 + 8) = *(uint32_t*)(unknown_ebp_415e60 - 0x10);
            *(uint32_t*)(unknown_esp_415e60 + 4) = unknown_ebx_415e60;
            if (sub_417cfb(/* unknown arguments */) == 0xffffffff) {
                *(uint32_t*)(v15 - 4) = unknown_ebx_415d7d;
                sub_410fa9(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410fa9 reads eax at entry, outside the 32-bit conventions */
                return;
            }
        }
        *(uint32_t*)(unknown_esp_415e60 + 8) = *(uint32_t*)(unknown_esp_415e60 + 4) = 0;
        *(uint32_t*)unknown_esp_415e60 = unknown_ebx_415e60;
        if (sub_4116c5(/* unknown arguments */) != 0xffffffff) {
            v10 = unknown_esi_415e60;
            v9 = unknown_edi_415e60;
            if (*(uint8_t*)(unknown_ebp_415d7d + 0xb) == 0 && (*(uint8_t*)(unknown_ebp_415d7d + 0xc) & 8) != 0) {
                v13 = *(uint32_t*)v9 + v10 + 4;
                *(uint8_t*)v13 = *(uint8_t*)v13 | 0x20;
            }
            return;
        }
    }
    *(uint32_t*)(v15 - 4) = unknown_ebx_415d7d;
    sub_410fa9(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410fa9 reads eax at entry, outside the 32-bit conventions */
}

/* 0x415f16 [partial] */
// assumes: i386_stdcall 6 (import prototype 6), i386_cdecl 1 (callee ret 1) at 7 calls with inferred arguments; 12 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_415f16(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint32_t g_43a530, g_43a3f4, g_43a404;
    uint32_t v2, v3, v4, v5;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = 0xffffffff;
    *(uint32_t*)(esp - 0xc) = 0x4196b8;
    *(uint32_t*)(esp - 0x10) = 0x415270;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x14;
    *(uint32_t*)(esp - 0x38) = edi;
    *(uint32_t*)(esp - 0x1c) = esp - 0x38;
    uint32_t v1 = g_43a530;
    if (v1 == 0) {
        *(uint32_t*)(esp - 0x3c) = esp - 0x20;
        *(uint32_t*)(esp - 0x40) = 1;
        v1 = *(uint32_t*)(esp - 0x40);
        *(uint32_t*)(esp - 0x40) = v1;
        if (GetStringTypeW(v1, 0x419334, v1, esp - 0x20) == 0) {
            *(uint32_t*)(esp - 0x3c) = esp - 0x20;
            *(uint32_t*)(esp - 0x40) = v1;
            if (GetStringTypeA(0, v1, 0x419330, v1, esp - 0x20) == 0) {
                v2 = esp - 4;
                v3 = fs_base;
                v4 = 0;
                *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
                return v4;
            }
            *(uint32_t*)(esp - 0x3c) = 2;
            v1 = *(uint32_t*)(esp - 0x3c);
        }
        g_43a530 = v1;
    }
    if (v1 == 2) {
        v5 = *(uint32_t*)(esp + 0x18);
        if (v5 == 0) v5 = g_43a3f4;
        *(uint32_t*)(esp - 0x3c) = *(uint32_t*)(esp + 0x10);
        *(uint32_t*)(esp - 0x40) = *(uint32_t*)(esp + 0xc);
        v4 = GetStringTypeA(v5, *(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10));
        v2 = esp - 4;
        v3 = fs_base;
    } else if (v1 != 1) {
        v2 = esp - 4;
        v3 = fs_base;
        v4 = 0;
    } else {
        if (*(uint32_t*)(esp + 0x14) == 0) *(uint32_t*)(esp + 0x14) = g_43a404;
        *(uint32_t*)(esp - 0x3c) = *(uint32_t*)(esp - 0x40) = 0;
        uint32_t v6 = ((0 - (uint32_t)(*(uint32_t*)(esp + 0x1c) > 0)) & 8) + 1;
        uint32_t v7 = MultiByteToWideChar(*(uint32_t*)(esp + 0x14), v6, *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0xc), 0, 0);
        *(uint32_t*)(esp - 0x24) = v7;
        if (v7 == 0) {
            v2 = esp - 4;
            v3 = fs_base;
            v4 = 0;
        } else {
            *(uint32_t*)(esp - 8) = 0;
            sub_416060(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416060 reads eax at entry, outside the 32-bit conventions */
            *(uint32_t*)(unknown_ebp_415ff5 - 0x18) = *(uint32_t*)(unknown_ebp_415ff5 - 0x24) = unknown_esp_415ff5;
            *(uint32_t*)(unknown_esp_415ff5 - 4) = unknown_edi_415ff5;
            *(uint32_t*)(unknown_esp_415ff5 - 8) = unknown_ebx_415ff5;
            *(uint32_t*)(unknown_esp_415ff5 - 0xc) = unknown_esp_415ff5;
            sub_413920(/* unknown arguments */);
            *(uint32_t*)(unknown_ebp_415ff5 - 4) = 0xffffffff;
            if (unknown_esp_415ff5 == unknown_ebx_415ff5) {
                v2 = unknown_ebp_415ff5;
                v3 = unknown_fs_base_415ff5;
                v4 = 0;
            } else {
                *(uint32_t*)(unknown_esp_415ff5 - 4) = *(uint32_t*)(unknown_ebp_415ff5 - 0x20);
                *(uint32_t*)(unknown_esp_415ff5 - 8) = unknown_esp_415ff5;
                *(uint32_t*)(unknown_esp_415ff5 - 0xc) = *(uint32_t*)(unknown_ebp_415ff5 + 0x10);
                *(uint32_t*)(unknown_esp_415ff5 - 0x10) = *(uint32_t*)(unknown_ebp_415ff5 + 0xc);
                *(uint32_t*)(unknown_esp_415ff5 - 0x14) = 1;
                *(uint32_t*)(unknown_esp_415ff5 - 0x18) = *(uint32_t*)(unknown_ebp_415ff5 + 0x18);
                uint32_t v8 = MultiByteToWideChar(/* unknown arguments */);
                if (v8 == unknown_ebx_415ff5) {
                    v2 = unknown_ebp_415ff5;
                    v3 = unknown_fs_base_415ff5;
                    v4 = 0;
                } else {
                    *(uint32_t*)(unknown_esp_415ff5 - 4) = *(uint32_t*)(unknown_ebp_415ff5 + 0x14);
                    *(uint32_t*)(unknown_esp_415ff5 - 8) = v8;
                    *(uint32_t*)(unknown_esp_415ff5 - 0xc) = unknown_esp_415ff5;
                    *(uint32_t*)(unknown_esp_415ff5 - 0x10) = *(uint32_t*)(unknown_ebp_415ff5 + 8);
                    v4 = GetStringTypeW(/* unknown arguments */);
                    v2 = unknown_ebp_415ff5;
                    v3 = unknown_fs_base_415ff5;
                }
            }
        }
    }
    *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
    return v4;
}

/* 0x416060 [complete] */
// assumes: a callee given a frame address touches only the object there
uint32_t sub_416060() {
    uint32_t local_4;
    uint32_t v1, v2;
    local_4 = ecx;
    if (eax < 0x1000) {
        v1 = esp + 4;
        v2 = eax;
    } else {
        v1 = esp + 4;
        v2 = eax;
        do {
            v1 = v1 - 0x1000;
            v2 = v2 - 0x1000;
        } while (v2 >= 0x1000);
    }
    uint32_t v3 = *(uint32_t*)esp;
    *(uint32_t*)(v1 - v2 - 4) = v3;
    return v3;
}

/* 0x41608f [complete] */
// assumes: i386_thiscall 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi not shown
uint32_t sub_41608f(uint8_t *stack_4, uint32_t stack_8) {
    extern uint32_t g_43a64c;
    uint32_t v5;
    flags_t v6;
    uint8_t *v7;
    if (g_43a64c == 0) {
        return sub_417e50(ecx, stack_4, stack_8);
    }
    uint8_t *v1 = stack_4;
    uint8_t *v2 = 0;
    uint32_t v3 = ebx;
    do {
        uint8_t v4 = *v1;
        v5 = (v3 & 0xffffff00) | v4;
        if ((*(uint8_t*)((uint32_t)v4 + 0x43a761) & 4) == 0) {
            v6 = __flags_x86_subtract_subtract32(stack_8, (uint32_t)v4);
            v7 = v1;
            if (!__x86_cond_ne(v6)) v2 = v7;
            v3 = v5;
        } else {
            v7 = v1 + 1;
            uint8_t v8 = *v7;
            v5 = (v3 & 0xffffff00) | v8;
            if (v8 == 0) {
                v6 = __flags_x86_logic_and32((uint32_t)v2, (uint32_t)v2);
                if (!__x86_cond_ne(v6)) v2 = v7;
                v3 = v5;
            } else {
                if (stack_8 == (((uint32_t)v4 << 8) | v8)) v2 = v1;
                v3 = v5;
            }
        }
        v1 = v7 + 1;
    } while ((uint8_t)v3 != 0);
    return (uint32_t)v2;
}

/* 0x4160ef [complete] */
// assumes: saves of ebp, esi not shown
uint32_t sub_4160ef(uint32_t stack_4, uint8_t *stack_8, uint32_t stack_c) {
    uint8_t v11;
    uint32_t v4, v6;
    uint8_t *v3;
    uint32_t v1 = stack_4;
    while (*(uint8_t*)v1 == 0x3b) {
        v1 = v1 + 1;
    }
    uint32_t v2 = stack_c;
    stack_c = v2 - 1;
    if (v2 == 1) {
        v3 = stack_8;
        v4 = v1;
    } else {
        uint8_t v5 = *(uint8_t*)v1;
        v6 = (edx & 0xffffff00) | v5;
        v3 = stack_8;
        if (v5 == 0) {
            v4 = v1;
        } else {
            v4 = v1;
            do {
                uint8_t v7 = v6;
                if (v7 == 0x3b) break;
                if (v7 == 0x22) {
                    v4 = v4 + 1;
                    while (true) {
                        uint8_t v8 = *(uint8_t*)v4;
                        v6 = (v6 & 0xffffff00) | v8;
                        if (v8 == 0 || v8 == 0x22) break;
                        *v3 = v8;
                        v3 = v3 + 1;
                        v4 = v4 + 1;
                        uint32_t v9 = stack_c;
                        stack_c = v9 - 1;
                        if (v9 == 1) {
                            v1 = v4;
                            *v3 = 0;
                            return (0 - (uint32_t)(v1 - v4 > 0)) & v4;
                        }
                    }
                    if (*(uint8_t*)v4 != 0) v4 = v4 + 1;
                } else {
                    *v3 = v7;
                    v3 = v3 + 1;
                    v4 = v4 + 1;
                    uint32_t v10 = stack_c;
                    stack_c = v10 - 1;
                    if (v10 == 1) {
                        v1 = v4;
                        *v3 = 0;
                        return (0 - (uint32_t)(v1 - v4 > 0)) & v4;
                    }
                }
                v11 = *(uint8_t*)v4;
                v6 = (v6 & 0xffffff00) | v11;
            } while (v11 != 0);
        }
        while (*(uint8_t*)v4 == 0x3b) {
            v4 = v4 + 1;
        }
    }
    *v3 = 0;
    return (0 - (uint32_t)(v1 - v4 > 0)) & v4;
}

/* 0x416163 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_416163(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43a64c;
    uint8_t v2;
    uint32_t v3;
    if (g_43a64c == 0) {
        return sub_413990(stack_4, stack_8);
    }
    uint32_t v1 = stack_4;
    while (true) {
        v2 = *(uint8_t*)v1;
        if (v2 == 0) break;
        if ((*(uint8_t*)((uint32_t)v2 + 0x43a761) & 4) == 0) {
            if (stack_8 == v2) break;
            v3 = v1;
        } else {
            v3 = v1 + 1;
            uint8_t v4 = *(uint8_t*)v3;
            if (v4 == 0) return 0;
            if (stack_8 == (((uint32_t)v2 << 8) | v4)) return v1;
        }
        v1 = v3 + 1;
    }
    return ((0 - (uint32_t)(stack_8 - v2 > 0)) ^ 0xffffffff) & v1;
}

/* 0x4161d6 [partial] */
// assumes: i386_cdecl 4 (callee ret 3, callee ret, depth unproven 1), i386_stdcall 7 (import prototype 7) at 11 calls with inferred arguments; 9 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_4161d6(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_43a358, g_43a35c, g_43b9a0;
    uint32_t v3, v7, v14, v16, v17, v18, v22, v23, v24;
    int32_t v19;
    *(uint32_t*)(esp - 4) = ebp;
    int32_t v1 = *(uint32_t*)(esp + 4);
    *(uint8_t*)(esp - 5) = 0;
    *(uint32_t*)(esp - 0x68) = ebx;
    *(uint32_t*)(esp - 0x70) = edi;
    *(uint32_t*)(esp - 0xc) = 0;
    if (v1 != 0 && v1 != 1) {
        if (v1 <= 1) {
            g_43a358 = 0x16;
            g_43a35c = 0;
            return 0xffffffff;
        }
        if (v1 > 3) {
            if (v1 != 4) {
                g_43a358 = 0x16;
                g_43a35c = 0;
                return 0xffffffff;
            }
            *(uint8_t*)(esp - 5) = 1;
        }
    }
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0x10) = v2;
    while (true) {
        if (*(uint8_t*)v2 == 0) break;
        v3 = v2;
        while (true) {
            v2 = v3 + 1;
            if (*(uint8_t*)v2 == 0) break;
            v3 = v2;
        }
        uint32_t v4 = v3 + 2;
        if (*(uint8_t*)v4 != 0) {
            *(uint8_t*)v2 = 0x20;
            v2 = v4;
        }
    }
    *(uint32_t*)(esp - 0x74) = 0x44;
    uint32_t v5 = *(uint32_t*)(esp - 0x74);
    *(uint32_t*)(esp - 0x74) = v5;
    sub_413920(esp - 0x64, 0, v5);
    *(uint32_t*)(esp - 0x64) = v5;
    uint32_t v6 = g_43b9a0;
    if (v6 != 0) {
        v7 = v6 - 1;
        while (*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v7 >> 5) * 4 + 0x43b8a0) + (v7 & 0x1f) * 8 + 4) == 0) {
            uint32_t v8 = v6 - 1;
            v7 = v7 - 1;
            if (v6 == 1) {
                v6 = v8;
                break;
            }
            v6 = v8;
        }
    }
    *(uint32_t*)(esp - 0x74) = 1;
    uint16_t v9 = v6 + v6 * 4 + 4;
    *(uint16_t*)(esp - 0x32) = v9;
    uint32_t v10 = sub_41030f(/*?*/ (uint32_t)v9);
    *(uint32_t*)(esp - 0x30) = v10;
    *(uint32_t*)v10 = v6;
    uint32_t v11 = *(uint32_t*)(esp - 0x30);
    uint32_t v12 = v11 + 4;
    uint32_t v13 = v11 + v6 + 4;
    if ((int32_t)v6 > 0) {
        v14 = 0;
        do {
            uint32_t v15 = *(uint32_t*)((uint32_t)((int32_t)v14 >> 5) * 4 + 0x43b8a0) + (v14 & 0x1f) * 8;
            if ((*(uint8_t*)(v15 + 4) & 0x10) != 0) {
                *(uint8_t*)v12 = 0;
                *(uint32_t*)v13 = 0xffffffff;
            } else {
                *(uint8_t*)v12 = *(uint8_t*)(v15 + 4);
                *(uint32_t*)v13 = *(uint32_t*)v15;
            }
            v14 = v14 + 1;
            v12 = v12 + 1;
            v13 = v13 + 4;
        } while ((int32_t)v14 < (int32_t)v6);
        v11 = *(uint32_t*)(esp - 0x30);
    }
    if (*(uint8_t*)(esp - 5) != 0) {
        v16 = v11 + 4;
        v17 = v11 + v6 + 4;
        v18 = 0;
        while (true) {
            if ((int32_t)v6 >= 3) {
                *(uint32_t*)(esp - 0x74) = 3;
                v19 = *(uint32_t*)(esp - 0x74);
            } else {
                v19 = v6;
            }
            if ((int32_t)v18 >= v19) break;
            *(uint8_t*)v16 = 0;
            *(uint32_t*)v17 = 0xffffffff;
            v18 = v18 + 1;
            v16 = v16 + 1;
            v17 = v17 + 4;
        }
        *(uint32_t*)(esp - 0xc) = 8;
    }
    g_43a358 = 0;
    *(uint32_t*)(esp - 0x74) = esp - 0x20;
    *(uint32_t*)(esp - 0x78) = esp - 0x64;
    *(uint32_t*)(esp - 0x7c) = 0;
    *(uint32_t*)(esp - 0x80) = *(uint32_t*)(esp + 0x10);
    g_43a35c = 0;
    uint32_t v20 = CreateProcessA(*(uint32_t*)(esp + 8), *(uint32_t*)(esp - 0x10), 0, 0, 1, *(uint32_t*)(esp - 0xc) /* , more arguments unknown */);
    uint32_t v21 = GetLastError();
    *(uint32_t*)(esp - 0x74) = *(uint32_t*)(esp - 0x30);
    sub_40fec1(*(uint32_t*)(esp - 0x30));
    if (v20 == 0) {
        *(uint32_t*)(esp - 0x74) = v21;
        sub_4154d4(v21);
        return 0xffffffff;
    }
    if (*(uint32_t*)(esp + 4) != 2) {
        v22 = esp - 4;
        v23 = esp - 0x70;
        v24 = 0;
    } else {
        *(uint32_t*)(esp - 0x74) = 0;
        sub_40f992(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f992's returns are not understood (depth-unknown) */
        v22 = unknown_ebp_416363;
        v23 = unknown_esp_416363;
        v24 = unknown_edi_416363;
    }
    uint32_t v25 = v22 + 8;
    if (*(uint32_t*)v25 == v24) {
        uint32_t v26 = v23 - 4;
        *(uint32_t*)v26 = 0xffffffff;
        uint32_t v27 = v22 - 0x1c;
        uint32_t v28 = v23 - 8;
        *(uint32_t*)v28 = *(uint32_t*)v27;
        WaitForSingleObject(/* unknown arguments */);
        *(uint32_t*)v26 = v22 + 0x10;
        *(uint32_t*)v28 = *(uint32_t*)v27;
        GetExitCodeProcess(/* unknown arguments */);
        *(uint32_t*)v26 = *(uint32_t*)v27;
        CloseHandle(/* unknown arguments */);
    } else if (*(uint32_t*)v25 != 4) {
        *(uint32_t*)(v22 + 0x10) = *(uint32_t*)(v22 - 0x1c);
    } else {
        *(uint32_t*)(v23 - 4) = *(uint32_t*)(v22 - 0x1c);
        CloseHandle(/* unknown arguments */);
        *(uint32_t*)(v22 + 0x10) = v24;
    }
    *(uint32_t*)(v23 - 4) = *(uint32_t*)(v22 - 0x18);
    CloseHandle(/* unknown arguments */);
    return *(uint32_t*)(v22 + 0x10);
}

/* 0x4163b5 [partial] */
// assumes: i386_cdecl 7 (caller cleanup 2, callee ret 5) at 7 calls with inferred arguments; saves of esi not shown
uint32_t sub_4163b5(uint32_t stack_4) {
    extern uint32_t g_43a3c8, g_43a358, g_43a35c;
    uint8_t v15;
    uint32_t v11, v12, v14, v16, v18, v27, v33;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = ebx;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x10) = edi;
    *(uint32_t*)(esp - 0x14) = 2;
    uint32_t v2 = *(uint32_t*)(esp - 0x14);
    uint32_t v3 = esp - 4;
    uint32_t v4 = esp - 0x10;
    uint32_t v5 = v2;
    while (true) {
        uint32_t v6 = *(uint32_t*)v1;
        if (v6 == 0) break;
        *(uint32_t*)(v4 - 4) = v6;
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_4163cd + 4;
        v5 = unknown_edi_4163cd + unknown_eax_4163cd + 1;
        v3 = unknown_ebp_4163cd;
        v1 = unknown_ebx_4163cd;
        v2 = unknown_esi_4163cd;
    }
    *(uint32_t*)(v4 - 4) = v5;
    uint32_t v7 = sub_40fdd8(/* unknown arguments */);
    uint32_t v8 = *(uint32_t*)(v3 + 0x10);
    *(uint32_t*)v8 = v7;
    if (v7 == 0) {
        *(uint32_t*)(*(uint32_t*)(v3 + 0x14)) = 0;
        g_43a358 = 0xc;
        g_43a35c = 8;
        return 0xffffffff;
    }
    uint32_t v9 = *(uint32_t*)(v3 + 0xc);
    if (v9 == 0) {
        uint32_t v10 = v3 + 0x14;
        v11 = *(uint32_t*)v10;
        v12 = *(uint32_t*)v10;
        *(uint32_t*)(*(uint32_t*)v10) = 0;
    } else {
        while (true) {
            uint32_t v13 = *(uint32_t*)v9;
            if (v13 == 0) break;
            *(uint32_t*)(v4 - 4) = v13;
            sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
            v4 = unknown_esp_416405 + 4;
            v8 = *(uint32_t*)unknown_esp_416405;
            v2 = unknown_esi_416405 + unknown_eax_416405 + 1;
            v3 = unknown_ebp_416405;
            v9 = unknown_edi_416405;
        }
        v14 = g_43a3c8;
        if (v14 == 0) {
            sub_415046(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415046's returns are not understood (depth-unknown) */
            g_43a3c8 = unknown_eax_416441;
            if (unknown_eax_416441 == 0) return 0xffffffff;
            v3 = unknown_ebp_416441;
            v4 = unknown_esp_416441;
            v2 = unknown_esi_416441;
            v14 = unknown_eax_416441;
            v8 = 0;
        }
        if (*(uint8_t*)v14 == 0) {
            v11 = 0;
        } else {
            v15 = (v8 & 0xffffff00) | *(uint8_t*)v14;
            v11 = 0;
            v16 = v14;
            while (true) {
                if (v15 == 0x3d) {
                    v14 = v16;
                    break;
                }
                *(uint32_t*)(v4 - 4) = v14;
                sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
                v11 = unknown_ebx_416463 + unknown_eax_416463 + 1;
                v16 = g_43a3c8;
                v4 = unknown_esp_416463 + 4;
                v14 = v16 + v11;
                uint8_t v17 = *(uint8_t*)v14;
                v15 = (*(uint32_t*)unknown_esp_416463 & 0xffffff00) | v17;
                if (v17 == 0) {
                    v3 = unknown_ebp_416463;
                    v2 = unknown_esi_416463;
                    v14 = v16;
                    break;
                }
                v3 = unknown_ebp_416463;
                v2 = unknown_esi_416463;
            }
        }
        v18 = v14 + v11;
        v12 = v11;
        while (*(uint8_t*)v18 == 0x3d) {
            if (*(uint8_t*)(v18 + 1) == 0 || *(uint8_t*)(v18 + 2) != 0x3a || *(uint8_t*)(v18 + 3) != 0x3d) break;
            *(uint32_t*)(v4 - 4) = v18 + 4;
            sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
            v12 = unknown_edi_41649b + unknown_eax_41649b + 5;
            v4 = unknown_esp_41649b + 4;
            v18 = g_43a3c8 + v12;
            v3 = unknown_ebp_41649b;
            v11 = unknown_ebx_41649b;
            v2 = unknown_esi_41649b;
        }
        uint32_t v19 = v4 - 4;
        *(uint32_t*)v19 = v12 - v11 + v2;
        uint32_t v20 = sub_40fdd8(/* unknown arguments */);
        *(uint32_t*)(*(uint32_t*)(v3 + 0x14)) = v20;
        if (v20 == 0) {
            uint32_t v21 = *(uint32_t*)(v3 + 0x10);
            *(uint32_t*)v19 = *(uint32_t*)v21;
            sub_40fec1(/* unknown arguments */);
            *(uint32_t*)v21 = 0;
            g_43a358 = 0xc;
            g_43a35c = 8;
            return 0xffffffff;
        }
    }
    uint32_t v22 = v3 + 0x10;
    uint32_t v23 = *(uint32_t*)(*(uint32_t*)v22);
    uint32_t v24 = v3 + 8;
    *(uint32_t*)v22 = *(uint32_t*)v24;
    uint32_t v25 = *(uint32_t*)(*(uint32_t*)v24);
    if (v25 != 0) {
        *(uint32_t*)(v4 - 4) = v25;
        *(uint32_t*)(v4 - 8) = v23;
        sub_410630(/* unknown arguments */);
        uint32_t v26 = *(uint32_t*)v24;
        *(uint32_t*)(v4 - 0xc) = *(uint32_t*)v26;
        *(uint32_t*)v22 = v26 + 4;
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_416505 + 0xc;
        v27 = unknown_esi_416505 + unknown_eax_416505 + 1;
        v3 = unknown_ebp_416505;
        v11 = unknown_ebx_416505;
        v12 = unknown_edi_416505;
    } else {
        v27 = v23 + 1;
    }
    while (true) {
        uint32_t v28 = v3 + 0x10;
        uint32_t v29 = *(uint32_t*)(*(uint32_t*)v28);
        if (v29 == 0) break;
        *(uint32_t*)(v4 - 4) = v29;
        *(uint32_t*)(v4 - 8) = v27;
        sub_410630(/* unknown arguments */);
        uint32_t v30 = *(uint32_t*)v28;
        *(uint32_t*)v28 = *(uint32_t*)v28 + 4;
        *(uint32_t*)(v4 - 0xc) = *(uint32_t*)v30;
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_41652b + 0xc;
        v23 = unknown_esi_41652b + unknown_eax_41652b;
        *(uint8_t*)v23 = 0x20;
        v3 = unknown_ebp_41652b;
        v11 = unknown_ebx_41652b;
        v12 = unknown_edi_41652b;
        v27 = v23 + 1;
    }
    uint32_t v31 = *(uint32_t*)(v3 + 0x14);
    *(uint8_t*)(v27 - 1) = 0;
    *(uint8_t*)v27 = 0;
    uint32_t v32 = *(uint32_t*)v31;
    if (*(uint32_t*)(v3 + 0xc) != 0) {
        *(uint32_t*)(v4 - 4) = v12 - v11;
        *(uint32_t*)(v4 - 8) = g_43a3c8 + v11;
        *(uint32_t*)(v4 - 0xc) = v32;
        sub_411390(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411390's returns are not understood (tail) */
        v4 = unknown_esp_41655d + 0xc;
        v32 = unknown_esi_41655d + (unknown_edi_41655d - unknown_ebx_41655d);
        v33 = *(uint32_t*)(unknown_ebp_41655d + 0xc);
        while (true) {
            uint32_t v34 = *(uint32_t*)v33;
            if (v34 == 0) {
                v3 = unknown_ebp_41655d;
                break;
            }
            *(uint32_t*)(v4 - 4) = v34;
            *(uint32_t*)(v4 - 8) = v32;
            sub_410630(/* unknown arguments */);
            *(uint32_t*)(v4 - 0xc) = *(uint32_t*)v33;
            sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
            v4 = unknown_esp_41657f + 0xc;
            v32 = unknown_esi_41657f + unknown_eax_41657f + 1;
            v33 = unknown_edi_41657f;
        }
    }
    if (v32 != 0) {
        if (v32 == *(uint32_t*)(*(uint32_t*)(v3 + 0x14))) {
            *(uint8_t*)v32 = 0;
            v32 = v32 + 1;
        }
        *(uint8_t*)v32 = 0;
    }
    *(uint32_t*)(v4 - 4) = g_43a3c8;
    sub_40fec1(/* unknown arguments */);
    g_43a3c8 = 0;
    return 0;
}

/* 0x4165b9 [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; saves of ebp, esi not shown
void sub_4165b9() {
    *(uint32_t*)(esp - 8) = ecx;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_4165bf - 4) = *(uint32_t*)(unknown_ebp_4165bf - 4);
    uint32_t v1 = sub_416604(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4165bf - 8) = (v1 & (*(uint32_t*)(unknown_ebp_4165bf + 0xc) ^ 0xffffffff)) | (*(uint32_t*)(unknown_ebp_4165bf + 8) & *(uint32_t*)(unknown_ebp_4165bf + 0xc));
    *(uint32_t*)(unknown_ebp_4165bf + 0xc) = sub_416696(/* unknown arguments */);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x416604 [complete] */
// assumes: saves of ebx, ebp, edi not shown
uint32_t sub_416604(uint32_t stack_4) {
    uint32_t local_10;
    uint32_t v2;
    uint32_t v1 = stack_4;
    if ((v1 & 1) == 0) {
        v2 = 0;
    } else {
        local_10 = 0x10;
        v2 = local_10;
    }
    if ((v1 & 4) != 0) v2 = (v2 & 0xffffff00) | (uint8_t)(v2 | 8);
    if ((v1 & 8) != 0) v2 = (v2 & 0xffffff00) | (uint8_t)(v2 | 4);
    if ((v1 & 0x10) != 0) v2 = (v2 & 0xffffff00) | (uint8_t)(v2 | 2);
    if ((v1 & 0x20) != 0) v2 = (v2 & 0xffffff00) | (uint8_t)(v2 | 1);
    if ((v1 & 2) != 0) v2 = v2 | 0x80000;
    uint32_t v3 = (uint16_t)v1;
    local_10 = esi;
    if ((v3 & 0xc00) != 0) {
        if ((v3 & 0xc00) == 0x400) {
            v2 = (v2 & 0xffff00ff) | ((uint32_t)(uint8_t)((uint8_t)(v2 >> 8) | 1) << 8);
        } else if ((v3 & 0xc00) == 0x800) {
            v2 = v2 | 0x200;
        } else if ((v3 & 0xc00) == 0xc00) {
            v2 = v2 | 0x300;
        }
    }
    if ((v3 & 0x300) == 0) {
        v2 = v2 | 0x20000;
    } else if ((v3 & 0x300) == 0x200) {
        v2 = v2 | 0x10000;
    }
    if (((uint8_t)(v1 >> 8) & 0x10) != 0) v2 = v2 | 0x40000;
    return v2;
}

/* 0x416696 [complete] */
// assumes: saves of ebx, esi not shown
uint32_t sub_416696(uint32_t stack_4) {
    uint32_t local_c;
    uint32_t v2;
    uint32_t v1 = stack_4;
    if ((v1 & 0x10) == 0) {
        v2 = 0;
    } else {
        local_c = 1;
        v2 = local_c;
    }
    if ((v1 & 8) != 0) v2 = (v2 & 0xffffff00) | (uint8_t)(v2 | 4);
    if ((v1 & 4) != 0) v2 = (v2 & 0xffffff00) | (uint8_t)(v2 | 8);
    if ((v1 & 2) != 0) v2 = (v2 & 0xffffff00) | (uint8_t)(v2 | 0x10);
    if ((v1 & 1) != 0) v2 = (v2 & 0xffffff00) | (uint8_t)(v2 | 0x20);
    if ((v1 & 0x80000) != 0) v2 = (v2 & 0xffffff00) | (uint8_t)(v2 | 2);
    if ((v1 & 0x300) != 0) {
        if ((v1 & 0x300) == 0x100) {
            v2 = (v2 & 0xffff00ff) | ((uint32_t)(uint8_t)((uint8_t)(v2 >> 8) | 4) << 8);
        } else if ((v1 & 0x300) == 0x200) {
            v2 = (v2 & 0xffff00ff) | ((uint32_t)(uint8_t)((uint8_t)(v2 >> 8) | 8) << 8);
        } else if ((v1 & 0x300) == 0x300) {
            v2 = (v2 & 0xffff00ff) | ((uint32_t)(uint8_t)((uint8_t)(v2 >> 8) | 0xc) << 8);
        }
    }
    if ((v1 & 0x30000) == 0) {
        v2 = v2 | 0x300;
    } else if ((v1 & 0x30000) == 0x10000) {
        v2 = v2 | 0x200;
    }
    if ((v1 & 0x40000) != 0) v2 = (v2 & 0xffff00ff) | ((uint32_t)(uint8_t)((uint8_t)(v2 >> 8) | 0x10) << 8);
    return v2;
}

/* 0x41671f [partial] */
// assumes: saves of esi not shown
uint32_t sub_41671f() {
    *(uint32_t*)(esp - 8) = 0x20;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_416728 - 4) = 0x1f;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = *(uint32_t*)(unknown_esp_416733 + 0xc);
    if ((*(uint32_t*)(v1 + unknown_esi_416733 * 4) & (((uint32_t)0xffffffff << ((uint8_t)(*(uint32_t*)unknown_esp_416733 - unknown_edx_416733) & 0x1f)) ^ 0xffffffff)) != 0) return 0;
    uint32_t v2 = unknown_esi_416733 + 1;
    if ((int32_t)v2 >= 3) {
        *(uint32_t*)unknown_esp_416733 = 1;
        return *(uint32_t*)unknown_esp_416733;
    }
    uint32_t v3 = v1 + v2 * 4;
    while (*(uint32_t*)v3 == 0) {
        v2 = v2 + 1;
        v3 = v3 + 4;
        if ((int32_t)v2 >= 3) {
            *(uint32_t*)unknown_esp_416733 = 1;
            return *(uint32_t*)unknown_esp_416733;
        }
    }
    return 0;
}

/* 0x416768 [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; saves of ebx, esi, edi not shown
uint32_t sub_416768() {
    *(uint32_t*)(esp - 0x10) = 0x20;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = unknown_ebx_416780 + unknown_esi_416780 * 4;
    *(uint32_t*)(unknown_esp_416780 - 4) = v1;
    *(uint32_t*)(unknown_esp_416780 - 8) = 0x1f;
    uint32_t v2 = *(uint32_t*)(unknown_esp_416780 - 8);
    *(uint32_t*)(unknown_esp_416780 - 8) = 1;
    *(uint32_t*)(unknown_esp_416780 - 8) = (uint32_t)*(uint32_t*)(unknown_esp_416780 - 8) << ((uint8_t)(v2 - unknown_edx_416780) & 0x1f);
    *(uint32_t*)(unknown_esp_416780 - 0xc) = *(uint32_t*)v1;
    uint32_t v3 = sub_417e77(/* unknown arguments */);
    uint32_t v4 = unknown_esi_416780 - 1;
    if ((int32_t)v4 < 0) return v3;
    uint32_t v5 = unknown_ebx_416780 + v4 * 4;
    while (v3 != 0) {
        *(uint32_t*)(unknown_esp_416780 - 4) = v5;
        *(uint32_t*)(unknown_esp_416780 - 8) = 1;
        *(uint32_t*)(unknown_esp_416780 - 0xc) = *(uint32_t*)v5;
        v3 = sub_417e77(/* unknown arguments */);
        v4 = v4 - 1;
        v5 = v5 - 4;
        if ((int32_t)v4 < 0) return v3;
    }
    return v3;
}

/* 0x4167be [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores overwritten before any read not shown; saves of ebp, ebx, esi, edi not shown
uint32_t sub_4167be() {
    *(uint32_t*)(esp - 0xc) = ecx;
    *(uint32_t*)(esp - 8) = 0;
    *(uint32_t*)(esp - 0x1c) = 0x20;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_4167dc - 4) = 0x1f;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = *(uint32_t*)(unknown_ebp_4167e5 + 8);
    uint32_t v2 = *(uint32_t*)unknown_esp_4167e5;
    *(uint32_t*)unknown_esp_4167e5 = 1;
    *(uint32_t*)(unknown_ebp_4167e5 - 8) = unknown_ecx_4167e5;
    uint32_t v3 = v1 + unknown_ecx_4167e5 * 4;
    *(uint32_t*)(unknown_ebp_4167e5 + 0xc) = v3;
    uint32_t v4 = (uint8_t)(v2 - unknown_edx_4167e5);
    if ((*(uint32_t*)v3 & ((uint32_t)*(uint32_t*)unknown_esp_4167e5 << (v4 & 0x1f))) != 0) {
        *(uint32_t*)unknown_esp_4167e5 = unknown_ebx_4167e5 + 1;
        *(uint32_t*)(unknown_esp_4167e5 - 4) = *(uint32_t*)(unknown_ebp_4167e5 + 8);
        if (sub_41671f(/* unknown arguments */) == 0) {
            *(uint32_t*)unknown_esp_4167e5 = unknown_edi_4167e5;
            *(uint32_t*)(unknown_esp_4167e5 - 4) = *(uint32_t*)(unknown_ebp_4167e5 + 8);
            *(uint32_t*)(unknown_ebp_4167e5 - 4) = sub_416768(/* unknown arguments */);
        }
        v3 = *(uint32_t*)(unknown_ebp_4167e5 + 0xc);
    }
    *(uint32_t*)unknown_esp_4167e5 = 3;
    int32_t v5 = *(uint32_t*)unknown_esp_4167e5;
    *(uint32_t*)v3 = *(uint32_t*)v3 & ((uint32_t)0xffffffff << (v4 & 0x1f));
    if ((int32_t)(*(uint32_t*)(unknown_ebp_4167e5 - 8) + 1) < v5) __opaque("atomic or repeat prefix semantics are not modeled", memory);
    return *(uint32_t*)(unknown_ebp_4167e5 - 4);
}

/* 0x41684a [complete] */
// assumes: saves of esi not shown
uint32_t sub_41684a(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_8;
    uint32_t v1 = stack_8;
    local_8 = 3;
    uint32_t v2 = stack_4 - v1;
    uint32_t v3 = local_8;
    while (true) {
        *(uint32_t*)(v2 + v1) = *(uint32_t*)v1;
        v1 = v1 + 4;
        if (v3 == 1) break;
        v3 = v3 - 1;
    }
    return v1;
}

/* 0x416865 [partial] */
// assumes: saves of edi not shown
void sub_416865() {
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x416871 [complete] */
uint32_t sub_416871(uint32_t *stack_4) {
    uint32_t local_4;
    uint32_t *v1 = stack_4;
    uint32_t v2 = 0;
    while (*v1 == 0) {
        v2 = v2 + 1;
        v1 = v1 + 1 /* 4 bytes */;
        if ((int32_t)v2 >= 3) {
            local_4 = 1;
            return local_4;
        }
    }
    return 0;
}

/* 0x41688c [partial] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_41688c() {
    uint32_t v4, v9;
    *(uint32_t*)(esp - 0x20) = 0x20;
    *(uint32_t*)(esp - 8) = 3;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_ebp_4168ab - 0xc) = unknown_eax_4168ab;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_ebp_4168b4 + 0xc) = 0;
    uint32_t v1 = (uint8_t)unknown_edx_4168b4;
    uint32_t v2 = unknown_edi_4168b4;
    do {
        uint32_t v3 = *(uint32_t*)v2;
        *(uint32_t*)(unknown_ebp_4168b4 - 8) = v3 & (((uint32_t)unknown_esi_4168b4 << (v1 & 0x1f)) ^ 0xffffffff);
        *(uint32_t*)v2 = ((uint32_t)v3 >> (v1 & 0x1f)) | *(uint32_t*)(unknown_ebp_4168b4 + 0xc);
        v2 = v2 + 4;
        v4 = *(uint32_t*)(unknown_ebp_4168b4 - 4);
        uint32_t v5 = (uint32_t)*(uint32_t*)(unknown_ebp_4168b4 - 8) << ((uint8_t)(unknown_ebx_4168b4 - unknown_edx_4168b4) & 0x1f);
        *(uint32_t*)(unknown_ebp_4168b4 - 4) = v4 - 1;
        *(uint32_t*)(unknown_ebp_4168b4 + 0xc) = v5;
    } while (v4 != 1);
    uint32_t v6 = *(uint32_t*)(unknown_ebp_4168b4 - 0xc);
    *(uint32_t*)(unknown_esp_4168b4 - 4) = 2;
    uint32_t v7 = *(uint32_t*)(unknown_esp_4168b4 - 4);
    *(uint32_t*)(unknown_esp_4168b4 - 4) = 8;
    uint32_t v8 = *(uint32_t*)(unknown_esp_4168b4 - 4);
    do {
        if ((int32_t)v7 < (int32_t)v6) {
            v9 = *(uint32_t*)(unknown_ebp_4168b4 + 8);
            *(uint32_t*)(v8 + v9) = 0;
        } else {
            uint32_t v10 = *(uint32_t*)(unknown_ebp_4168b4 + 8);
            v9 = *(uint32_t*)(v8 - (v6 << 2) + v10);
            *(uint32_t*)(v8 + v10) = v9;
        }
        v7 = v7 - 1;
        v8 = v8 - 4;
    } while ((int32_t)v8 >= 0);
    return v9;
}

/* 0x416919 [partial] */
// assumes: i386_cdecl 8 (callee ret 8) at 8 calls with inferred arguments; 10 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_416919(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v8, v9, v10, v11, v12, v13;
    *(uint32_t*)(esp - 4) = ebp;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x20) = ebx;
    *(uint32_t*)(esp - 0x28) = edi;
    uint32_t v2 = *(uint16_t*)(v1 + 0xa);
    *(uint32_t*)(esp + 4) = v2 & 0x8000;
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(v1 + 6);
    uint32_t v3 = *(uint32_t*)(esp + 0xc);
    uint32_t v4 = (v2 & 0x7fff) - 0x3fff;
    uint32_t v5 = *(uint16_t*)v1;
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(v1 + 2);
    *(uint32_t*)(esp - 8) = v5 << 0x10;
    if ((v2 & 0x7fff) != 0) {
        sub_41684a(esp - 0x1c, esp - 0x10);
        uint32_t v6 = v3 + 8;
        if (sub_4167be(esp - 0x10, *(uint32_t*)v6) != 0) v4 = (v2 & 0x7fff) - 0x3ffe;
        uint32_t v7 = *(uint32_t*)(v3 + 4);
        if ((int32_t)v4 >= (int32_t)(v7 - *(uint32_t*)v6)) {
            if ((int32_t)v4 > (int32_t)v7) {
                if ((int32_t)v4 < (int32_t)*(uint32_t*)v3) {
                    *(uint32_t*)(esp - 0x2c) = *(uint32_t*)(v3 + 0xc);
                    *(uint8_t*)(esp - 0xd) = *(uint8_t*)(esp - 0xd) & 0x7f;
                    *(uint32_t*)(esp - 0x30) = esp - 0x10;
                    sub_41688c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41688c reads esi at entry, outside the 32-bit conventions */
                    v8 = unknown_esp_416a3e + 8;
                    v9 = unknown_ebp_416a3e;
                    v10 = unknown_esi_416a3e;
                    v3 = unknown_edi_416a3e;
                    v11 = 0;
                } else {
                    sub_416865(esp - 0x10);
                    *(uint32_t*)(esp - 0x30) = *(uint32_t*)(v3 + 0xc);
                    *(uint8_t*)(esp - 0xd) = *(uint8_t*)(esp - 0xd) | 0x80;
                    *(uint32_t*)(esp - 0x34) = esp - 0x10;
                    sub_41688c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41688c reads esi at entry, outside the 32-bit conventions */
                    v10 = *(uint32_t*)(unknown_edi_416a1a + 0x14) + *(uint32_t*)unknown_edi_416a1a;
                    v12 = unknown_esp_416a1a + 8;
                    *(uint32_t*)v12 = 1;
                    v9 = unknown_ebp_416a1a;
                    v3 = unknown_edi_416a1a;
                    v8 = v12 + 4;
                    v11 = *(uint32_t*)v12;
                }
            } else {
                sub_41684a(esp - 0x10, esp - 0x1c);
                *(uint32_t*)(esp - 0x34) = v7 - v4;
                *(uint32_t*)(esp - 0x38) = esp - 0x10;
                sub_41688c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41688c reads esi at entry, outside the 32-bit conventions */
                *(uint32_t*)(unknown_esp_4169d9 - 4) = *(uint32_t*)(unknown_edi_4169d9 + 8);
                *(uint32_t*)(unknown_esp_4169d9 - 8) = unknown_ebp_4169d9 - 0xc;
                sub_4167be(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_4169d9 - 0xc) = *(uint32_t*)(unknown_edi_4169d9 + 0xc) + 1;
                *(uint32_t*)(unknown_esp_4169d9 - 0x10) = unknown_ebp_4169d9 - 0xc;
                sub_41688c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41688c reads esi at entry, outside the 32-bit conventions */
                v13 = unknown_esp_4169f3 + 0x20;
                v9 = unknown_ebp_4169f3;
                v3 = unknown_edi_4169f3;
                v12 = v13 - 4;
                *(uint32_t*)v12 = 2;
                v10 = 0;
                v8 = v12 + 4;
                v11 = *(uint32_t*)v12;
            }
        } else {
            sub_416865(esp - 0x10);
            v9 = esp - 4;
            v13 = esp - 0x28;
            v12 = v13 - 4;
            *(uint32_t*)v12 = 2;
            v10 = 0;
            v8 = v12 + 4;
            v11 = *(uint32_t*)v12;
        }
    } else {
        if (sub_416871(esp - 0x10) != 0) {
            v9 = esp - 4;
            v8 = esp - 0x28;
            v10 = 0;
            v11 = 0;
        } else {
            sub_416865(esp - 0x10);
            v9 = esp - 4;
            v13 = esp - 0x28;
            v12 = v13 - 4;
            *(uint32_t*)v12 = 2;
            v10 = 0;
            v8 = v12 + 4;
            v11 = *(uint32_t*)v12;
        }
    }
    uint32_t v14 = v8 - 4;
    *(uint32_t*)v14 = 0x1f;
    uint32_t v15 = *(uint32_t*)(v3 + 0x10);
    uint32_t v16 = *(uint32_t*)(v9 - 0xc);
    uint32_t v17 = (((uint32_t)v10 << ((uint8_t)(*(uint32_t*)v14 - *(uint32_t*)(v3 + 0xc)) & 0x1f)) | ((0 - (uint32_t)(*(uint32_t*)(v9 + 8) > 0)) & 0x80000000)) | v16;
    if (v15 == 0x40) {
        uint32_t v18 = *(uint32_t*)(v9 + 0xc);
        uint32_t v19 = *(uint32_t*)(v9 - 8);
        *(uint32_t*)(v18 + 4) = v17;
        *(uint32_t*)v18 = v19;
        return v11;
    }
    if (v15 != 0x20) return v11;
    *(uint32_t*)(*(uint32_t*)(v9 + 0xc)) = v17;
    return v11;
}

/* 0x416a85 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_416a85(uint32_t stack_4, uint32_t stack_8) {
    return sub_416919(stack_4, stack_8, 0x41ce48);
}

/* 0x416a9b [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_416a9b(uint32_t stack_4, uint32_t stack_8) {
    return sub_416919(stack_4, stack_8, 0x41ce60);
}

/* 0x416ab1 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebp not shown
uint32_t sub_416ab1(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp - 0x20) = 0;
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x28) = esp + 8;
    *(uint32_t*)(esp - 0x2c) = esp - 0x10;
    sub_418018(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418018's returns are not understood (tail) */
    *(uint32_t*)(unknown_esp_416ac8 - 4) = *(uint32_t*)(unknown_ebp_416ac8 + 8);
    *(uint32_t*)(unknown_esp_416ac8 - 8) = unknown_ebp_416ac8 - 0xc;
    return sub_416a85(/* unknown arguments */);
}

/* 0x416ade [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebp not shown
uint32_t sub_416ade(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp - 0x20) = 0;
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x28) = esp + 8;
    *(uint32_t*)(esp - 0x2c) = esp - 0x10;
    sub_418018(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418018's returns are not understood (tail) */
    *(uint32_t*)(unknown_esp_416af5 - 4) = *(uint32_t*)(unknown_ebp_416af5 + 8);
    *(uint32_t*)(unknown_esp_416af5 - 8) = unknown_ebp_416af5 - 0xc;
    return sub_416a9b(/* unknown arguments */);
}

/* 0x416b0b [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of ebp, ebx, esi not shown
uint32_t sub_416b0b(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint8_t v7;
    uint32_t v5, v8;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    int32_t v2 = *(uint32_t*)(esp + 8);
    uint32_t v3 = *(uint32_t*)(esp + 4);
    uint32_t v4 = *(uint32_t*)(v1 + 0xc);
    *(uint32_t*)(esp - 0x10) = edi;
    *(uint8_t*)v3 = 0x30;
    if (v2 <= 0) {
        v5 = v3 + 1;
    } else {
        *(uint32_t*)(esp + 4) = v2;
        v5 = v3 + 1;
        do {
            uint8_t v6 = *(uint8_t*)v4;
            if (v6 == 0) {
                *(uint32_t*)(esp - 0x14) = 0x30;
                v7 = *(uint32_t*)(esp - 0x14);
            } else {
                v7 = (uint32_t)(int8_t)v6;
                v4 = v4 + 1;
            }
            *(uint8_t*)v5 = v7;
            v5 = v5 + 1;
            v8 = *(uint32_t*)(esp + 4);
            *(uint32_t*)(esp + 4) = v8 - 1;
        } while (v8 != 1);
        v1 = *(uint32_t*)(esp + 0xc);
        v2 = 0;
    }
    *(uint8_t*)v5 = 0;
    if (v2 >= 0 && (int8_t)*(uint8_t*)v4 >= 0x35) {
        while (true) {
            v5 = v5 - 1;
            if (*(uint8_t*)v5 != 0x39) break;
            *(uint8_t*)v5 = 0x30;
        }
        *(uint8_t*)v5 = (uint8_t)(*(uint8_t*)v5 + 1);
    }
    if (*(uint8_t*)v3 != 0x31) {
        *(uint32_t*)(esp - 0x14) = v3 + 1;
        sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_416b6c - 4) = unknown_eax_416b6c + 1;
        *(uint32_t*)(unknown_esp_416b6c - 8) = unknown_edi_416b6c;
        *(uint32_t*)(unknown_esp_416b6c - 0xc) = unknown_esi_416b6c;
        return sub_415780(/* unknown arguments */);
    }
    uint32_t v9 = v1 + 4;
    *(uint32_t*)v9 = *(uint32_t*)v9 + 1;
    return v5;
}

/* 0x416b82 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebp, edi not shown
uint32_t sub_416b82() {
    extern uint8_t g_43a53a;
    extern uint16_t g_43a538;
    extern uint32_t g_43a560, g_43a558, g_43a55c, g_43a564;
    *(uint32_t*)(esp - 0x14) = esi;
    *(uint32_t*)(esp - 0x1c) = esp + 4;
    *(uint32_t*)(esp - 0x20) = esp - 0x10;
    sub_416be6(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416be6 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_416b92 + 4) = 0x43a538;
    *(uint32_t*)unknown_esp_416b92 = 0;
    *(uint32_t*)(unknown_esp_416b92 - 4) = 0x11;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_43a560 = sub_4184e9(/* unknown arguments */);
    g_43a558 = (int8_t)g_43a53a;
    g_43a55c = (int16_t)g_43a538;
    g_43a564 = 0x43a53c;
    return 0x43a558;
}

/* 0x416be6 [complete] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_416be6(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_8;
    uint32_t v6, v7;
    local_8 = ecx;
    uint32_t v1 = stack_8;
    uint32_t v2 = (eax & 0xffff0000) | *(uint16_t*)(v1 + 6);
    uint32_t v3 = (v2 >> 4) & 0x7ff;
    stack_8 = v2 & 0x8000;
    uint32_t v4 = *(uint32_t*)v1;
    uint32_t v5 = *(uint32_t*)(v1 + 4) & 0xfffff;
    local_8 = 0x80000000;
    if ((uint16_t)v3 == 0) {
        if (v5 == 0 && v4 == 0) {
            v6 = stack_4;
            *(uint32_t*)(v6 + 4) = 0;
            *(uint32_t*)v6 = 0;
            *(uint16_t*)(v6 + 8) = 0;
            return v6;
        }
        v7 = v3 + 0x3c01;
        local_8 = 0;
    } else if ((uint16_t)v3 == 0x7ff) {
        v7 = 0x7fff;
    } else {
        v7 = v3 + 0x3c00;
    }
    v6 = stack_4;
    uint32_t v8 = (v4 >> 0x15) | (v5 << 0xb) | local_8;
    uint32_t v9 = v6 + 4;
    *(uint32_t*)v9 = v8;
    *(uint32_t*)v6 = v4 << 0xb;
    while ((v8 & 0x80000000) == 0) {
        uint32_t v10 = *(uint32_t*)v6;
        v8 = (v10 >> 0x1f) | (v8 + v8);
        *(uint32_t*)v6 = v10 + v10;
        *(uint32_t*)v9 = v8;
        v7 = v7 + 0xffff;
    }
    *(uint16_t*)(v6 + 8) = stack_8 | v7;
    return v6;
}

/* 0x416ca5 [partial] */
void sub_416ca5() {
    extern uint32_t g_43a620;
    if (g_43a620 == 0) {
        sub_416cba(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416cba reads ebx at entry, outside the 32-bit conventions */
        g_43a620 = g_43a620 + 1;
    }
}

/* 0x416cba [partial] */
// assumes: i386_stdcall 3 (import prototype 3), i386_cdecl 9 (callee ret 8, caller cleanup 1) at 12 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
void sub_416cba() {
    extern uint16_t g_43a5b6, g_43a60a;
    extern uint32_t g_43a568, g_41cf20, g_41cf10, g_43a570, g_43a5c4, g_41ce78, g_43a618, g_41ce7c, g_41ce80, g_41cf04, g_43a404, g_41cf08, g_43a61c;
    uint32_t v8;
    *(uint32_t*)(esp - 4) = ecx;
    *(uint32_t*)(esp - 0x18) = 0x419704;
    g_43a568 = 0;
    g_41cf20 = 0xffffffff;
    g_41cf10 = 0xffffffff;
    sub_410b89(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b89's returns are not understood (depth-unknown) */
    if (unknown_eax_416cdd == unknown_ebp_416cdd) {
        *(uint32_t*)unknown_esp_416cdd = 0x43a570;
        uint32_t v1 = GetTimeZoneInformation(/* unknown arguments */);
        if (v1 == unknown_ebx_416cdd) return;
        uint32_t v2 = g_43a5c4;
        uint32_t v3 = g_43a570 * 0x3c;
        uint16_t v4 = g_43a5b6;
        *(uint32_t*)unknown_esp_416cdd = 1;
        uint32_t v5 = *(uint32_t*)unknown_esp_416cdd;
        g_41ce78 = v3;
        g_43a568 = v5;
        if (v4 != (uint16_t)unknown_ebp_416cdd) g_41ce78 = v3 + v2 * 0x3c;
        if (g_43a60a == (uint16_t)unknown_ebp_416cdd || g_43a618 == unknown_ebp_416cdd) {
            g_41ce7c = unknown_ebp_416cdd;
            g_41ce80 = unknown_ebp_416cdd;
        } else {
            g_41ce7c = v5;
            g_41ce80 = (g_43a618 - v2) * 0x3c;
        }
        *(uint32_t*)unknown_esp_416cdd = unknown_esp_416cdd + 0x14;
        *(uint32_t*)(unknown_esp_416cdd - 4) = unknown_ebp_416cdd;
        *(uint32_t*)(unknown_esp_416cdd - 8) = 0x3f;
        *(uint32_t*)(unknown_esp_416cdd - 0xc) = g_41cf04;
        *(uint32_t*)(unknown_esp_416cdd - 0x10) = unknown_ebx_416cdd;
        *(uint32_t*)(unknown_esp_416cdd - 0x14) = 0x43a574;
        *(uint32_t*)(unknown_esp_416cdd - 0x18) = 0x220;
        *(uint32_t*)(unknown_esp_416cdd - 0x1c) = g_43a404;
        if (WideCharToMultiByte(/* unknown arguments */) == 0 || *(uint32_t*)(unknown_esp_416cdd + 0x14) != unknown_ebp_416cdd) {
            *(uint8_t*)(g_41cf04) = 0;
        } else {
            *(uint8_t*)(g_41cf04 + 0x3f) = 0;
        }
        *(uint32_t*)unknown_esp_416cdd = unknown_esp_416cdd + 0x14;
        *(uint32_t*)(unknown_esp_416cdd - 4) = unknown_ebp_416cdd;
        *(uint32_t*)(unknown_esp_416cdd - 8) = 0x3f;
        *(uint32_t*)(unknown_esp_416cdd - 0xc) = g_41cf08;
        *(uint32_t*)(unknown_esp_416cdd - 0x10) = unknown_ebx_416cdd;
        *(uint32_t*)(unknown_esp_416cdd - 0x14) = 0x43a5c8;
        *(uint32_t*)(unknown_esp_416cdd - 0x18) = 0x220;
        *(uint32_t*)(unknown_esp_416cdd - 0x1c) = g_43a404;
        if (WideCharToMultiByte(/* unknown arguments */) == 0 || *(uint32_t*)(unknown_esp_416cdd + 0x14) != unknown_ebp_416cdd) {
            *(uint8_t*)(g_41cf08) = 0;
            return;
        }
        *(uint8_t*)(g_41cf08 + 0x3f) = 0;
        return;
    }
    if (*(uint8_t*)unknown_eax_416cdd == 0) return;
    if (g_43a61c != unknown_ebp_416cdd) {
        *(uint32_t*)unknown_esp_416cdd = g_43a61c;
        *(uint32_t*)(unknown_esp_416cdd - 4) = unknown_eax_416cdd;
        if (sub_410720(/* unknown arguments */) == 0) return;
    }
    *(uint32_t*)unknown_esp_416cdd = g_43a61c;
    sub_40fec1(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_416cdd - 4) = unknown_eax_416cdd;
    sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_416e12 - 4) = unknown_eax_416e12 + 1;
    uint32_t v6 = sub_40fdd8(/* unknown arguments */);
    g_43a61c = v6;
    if (v6 == unknown_ebp_416e12) return;
    *(uint32_t*)(unknown_esp_416e12 + 4) = unknown_esi_416e12;
    *(uint32_t*)unknown_esp_416e12 = v6;
    sub_410630(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_416e12 - 4) = 3;
    *(uint32_t*)(unknown_esp_416e12 - 8) = unknown_esi_416e12;
    *(uint32_t*)(unknown_esp_416e12 - 0xc) = g_41cf04;
    sub_4104b0(/* unknown arguments */);
    uint32_t v7 = unknown_esi_416e12 + 3;
    *(uint8_t*)(g_41cf04 + 3) = 0;
    if (*(uint8_t*)v7 != 0x2d) {
        v8 = unknown_edi_416e12;
    } else {
        *(uint32_t*)(unknown_esp_416e12 + 4) = 1;
        v7 = unknown_esi_416e12 + 4;
        v8 = *(uint32_t*)(unknown_esp_416e12 + 4);
    }
    *(uint32_t*)(unknown_esp_416e12 + 4) = v7;
    uint32_t v9 = sub_410118(/* unknown arguments */) * 0xe10;
    g_41ce78 = v9;
    while (true) {
        uint8_t v10 = *(uint8_t*)v7;
        if (v10 != 0x2b) {
            if ((int8_t)v10 < 0x30 || (int8_t)v10 > 0x39) break;
        }
        v7 = v7 + 1;
    }
    if (*(uint8_t*)v7 == 0x3a) {
        v7 = v7 + 1;
        *(uint32_t*)(unknown_esp_416e12 + 4) = v7;
        uint32_t v11 = sub_410118(/* unknown arguments */);
        v9 = g_41ce78 + v11 * 0x3c;
        g_41ce78 = v9;
        while (true) {
            uint8_t v12 = *(uint8_t*)v7;
            if ((int8_t)v12 < 0x30 || (int8_t)v12 > 0x39) break;
            v7 = v7 + 1;
        }
        if (*(uint8_t*)v7 == 0x3a) {
            v7 = v7 + 1;
            *(uint32_t*)(unknown_esp_416e12 + 4) = v7;
            uint32_t v13 = sub_410118(/* unknown arguments */);
            v9 = g_41ce78 + v13;
            g_41ce78 = v9;
            while (true) {
                uint8_t v14 = *(uint8_t*)v7;
                if ((int8_t)v14 < 0x30 || (int8_t)v14 > 0x39) break;
                v7 = v7 + 1;
            }
        }
    }
    if (v8 != unknown_ebp_416e12) g_41ce78 = 0 - v9;
    uint32_t v15 = (int8_t)*(uint8_t*)v7;
    g_41ce7c = v15;
    if (v15 == unknown_ebp_416e12) {
        *(uint8_t*)(g_41cf08) = 0;
        return;
    }
    *(uint32_t*)(unknown_esp_416e12 + 4) = 3;
    *(uint32_t*)unknown_esp_416e12 = v7;
    *(uint32_t*)(unknown_esp_416e12 - 4) = g_41cf08;
    sub_4104b0(/* unknown arguments */);
    *(uint8_t*)(g_41cf08 + 3) = 0;
}

/* 0x416f18 [partial] */
struct s_416f18_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint32_t field_8;
    uint32_t field_c;
    uint32_t field_10;
    uint32_t field_14;
    uint32_t field_18;
    uint32_t field_1c;
    uint32_t field_20;
    uint32_t field_24;
};
// assumes: i386_cdecl 4 (callee ret 4) at 4 calls with inferred arguments; a callee given a frame address touches only the object there; 12 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_416f18(uint32_t stack_4) {
    extern uint16_t g_43a616, g_43a608, g_43a614, g_43a612, g_43a610, g_43a60c, g_43a60e, g_43a60a, g_43a5c2, g_43a5b4, g_43a5c0, g_43a5be, g_43a5bc, g_43a5b8, g_43a5ba, g_43a5b6;
    extern uint32_t g_41ce7c, g_41cf10, g_41cf20, g_43a568, g_41cf14, g_41cf24;
    struct s_416f18_1 local_34;
    extern int32_t g_41cf18, g_41cf28;
    uint32_t v6;
    *(uint32_t*)(esp - 0xc) = edi;
    if (g_41ce7c == 0) return 0;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    local_34.field_24 = 1;
    uint32_t v2 = local_34.field_24;
    uint32_t v3 = *(uint32_t*)(v1 + 0x14);
    if (v3 != g_41cf10 || v3 != g_41cf20) {
        if (g_43a568 == 0) {
            local_34.field_24 = local_34.field_20 = local_34.field_1c = 0;
            local_34.field_18 = 2;
            local_34.field_14 = local_34.field_10 = 0;
            local_34.field_c = v2;
            local_34.field_8 = 4;
            local_34.field_4 = v3;
            local_34.field_0 = v2;
            sub_4170c4(v2, v2, v3, 4, v2, 0, 0, 2, 0, 0, 0);
            sub_4170c4(0, v2, *(uint32_t*)(v1 + 0x14), 0xa, 5, 0, 0, 2, 0, 0, 0);
        } else {
            local_34.field_24 = g_43a616;
            uint16_t v4 = g_43a608;
            local_34.field_20 = g_43a614;
            local_34.field_1c = g_43a612;
            local_34.field_18 = g_43a610;
            if (v4 != 0) {
                local_34.field_14 = g_43a60e;
                local_34.field_10 = 0;
                uint32_t v5 = g_43a60a;
                local_34.field_c = 0;
                local_34.field_8 = v5;
                local_34.field_4 = v3;
                local_34.field_0 = 0;
                v6 = (uint32_t)&local_34;
            } else {
                uint32_t v7 = g_43a60c;
                local_34.field_14 = 0;
                local_34.field_10 = v7;
                local_34.field_c = g_43a60e;
                local_34.field_8 = g_43a60a;
                local_34.field_4 = v3;
                local_34.field_0 = v2;
                v6 = (uint32_t)&local_34;
            }
            uint32_t v8 = v6 - 4;
            *(uint32_t*)v8 = v2;
            sub_4170c4(/* unknown arguments */);
            uint16_t v9 = g_43a5b4;
            *(uint32_t*)(v6 + 0x24) = g_43a5c2;
            *(uint32_t*)(v6 + 0x20) = g_43a5c0;
            *(uint32_t*)(v6 + 0x1c) = g_43a5be;
            *(uint32_t*)(v6 + 0x18) = g_43a5bc;
            if (v9 != 0) {
                *(uint32_t*)(v6 + 0x14) = g_43a5ba;
                *(uint32_t*)(v6 + 0x10) = 0;
                uint32_t v10 = g_43a5b6;
                *(uint32_t*)(v6 + 0xc) = 0;
                *(uint32_t*)(v6 + 8) = v10;
                *(uint32_t*)(v6 + 4) = *(uint32_t*)(v1 + 0x14);
                *(uint32_t*)v6 = 0;
            } else {
                uint32_t v11 = g_43a5b8;
                *(uint32_t*)(v6 + 0x14) = 0;
                *(uint32_t*)(v6 + 0x10) = v11;
                *(uint32_t*)(v6 + 0xc) = g_43a5ba;
                *(uint32_t*)(v6 + 8) = g_43a5b6;
                *(uint32_t*)(v6 + 4) = *(uint32_t*)(v1 + 0x14);
                *(uint32_t*)v6 = v2;
            }
            *(uint32_t*)v8 = 0;
            sub_4170c4(/* unknown arguments */);
        }
    }
    int32_t v12 = g_41cf14;
    int32_t v13 = g_41cf24;
    int32_t v14 = *(uint32_t*)(v1 + 0x1c);
    if (v12 >= v13) {
        if (v14 < v13 || v14 > v12) return v2;
        if (v14 > v13 && v14 < v12) return 0;
    } else {
        if (v14 < v12 || v14 > v13) return 0;
        if (v14 > v12 && v14 < v13) return v2;
    }
    int32_t v15 = ((*(uint32_t*)(v1 + 8) * 0x3c + *(uint32_t*)(v1 + 4)) * 0x3c + *(uint32_t*)v1) * 0x3e8;
    v2 = (v14 != v12) ? v15 < g_41cf28 : v15 >= g_41cf18;
    return v2;
}

/* 0x4170c4 [partial] */
uint32_t sub_4170c4(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint32_t g_41cf14, g_41cf10, g_41cf18, g_41cf24, g_41ce80, g_41cf28, g_41cf20;
    uint32_t v2, v3, v4, v9, v12;
    int32_t v6;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = ebx;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0xc) = esi;
    if (*(uint32_t*)(esp + 8) != 1) {
        v2 = ((v1 & 3) != 0) ? *(uint32_t*)(*(uint32_t*)(esp + 0x10) * 4 + 0x41cf5c) : *(uint32_t*)(*(uint32_t*)(esp + 0x10) * 4 + 0x41cf28);
        v3 = v2 + *(uint32_t*)(esp + 0x1c);
        v4 = esp - 4;
    } else {
        *(uint32_t*)(esp + 0xc) = v1;
        uint32_t v5 = *(uint32_t*)(esp + 0xc) & 3;
        *(uint32_t*)(esp + 0xc) = v5;
        *(uint32_t*)(esp - 0x10) = edi;
        *(uint32_t*)(esp - 0x14) = 7;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v3 = ((int32_t)unknown_edx_417119 >= (int32_t)*(uint32_t*)(unknown_ebp_417119 + 0x1c)) ? unknown_ecx_417119 + (*(uint32_t*)(unknown_ebp_417119 + 0x18) * 7 - unknown_edx_417119 + *(uint32_t*)(unknown_ebp_417119 + 0x1c)) : unknown_ecx_417119 + (*(uint32_t*)(unknown_ebp_417119 + 0x18) * 7 - unknown_edx_417119 + *(uint32_t*)(unknown_ebp_417119 + 0x1c)) - 7;
        if (*(uint32_t*)(unknown_ebp_417119 + 0x18) == 5) {
            v6 = (*(uint32_t*)(unknown_ebp_417119 + 0x10) != 0) ? *(uint32_t*)(unknown_esi_417119 + 0x41cf60) : *(uint32_t*)(unknown_esi_417119 + 0x41cf2c);
            if ((int32_t)v3 > v6) v3 = v3 - 7;
        }
        v4 = unknown_ebp_417119;
        v1 = unknown_ebx_417119;
    }
    if (*(uint32_t*)(v4 + 8) == 1) {
        uint32_t v7 = *(uint32_t*)(v4 + 0x24);
        g_41cf14 = v3;
        uint32_t v8 = v7 * 0x3c + *(uint32_t*)(v4 + 0x28);
        g_41cf10 = v1;
        v9 = (v8 * 0x3c + *(uint32_t*)(v4 + 0x2c)) * 0x3e8 + *(uint32_t*)(v4 + 0x30);
        g_41cf18 = v9;
        return v9;
    }
    uint32_t v10 = *(uint32_t*)(v4 + 0x24);
    g_41cf24 = v3;
    uint32_t v11 = *(uint32_t*)(v4 + 0x30);
    v9 = ((v10 * 0x3c + *(uint32_t*)(v4 + 0x28)) * 0x3c + g_41ce80 + *(uint32_t*)(v4 + 0x2c)) * 0x3e8 + v11;
    g_41cf28 = v9;
    if ((int32_t)v9 < 0) {
        v9 = v9 + 0x5265c00;
        v12 = v3 - 1;
        g_41cf28 = v9;
        g_41cf24 = v12;
    } else if ((int32_t)v9 >= 0x5265c00) {
        v9 = v9 - 0x5265c00;
        v12 = v3 + 1;
        g_41cf28 = v9;
        g_41cf24 = v12;
    }
    g_41cf20 = v1;
    return v9;
}

/* 0x417204 [complete] */
// assumes: i386_stdcall 2 (import prototype 2) at 2 calls with inferred arguments; 10 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi not shown
uint32_t sub_417204(uint16_t *stack_4, uint8_t *stack_8, uint32_t stack_c) {
    uint32_t local_10;
    extern uint32_t g_43a3f4, g_41c958, g_41cb64, g_43a404, g_43a358;
    uint32_t v3;
    uint8_t *v1 = stack_8;
    if (v1 == 0 || stack_c == 0) return 0;
    if (*v1 == 0) {
        if (stack_4 == 0) return 0;
        *stack_4 = 0;
        return 0;
    }
    if (g_43a3f4 == 0) {
        if (stack_4 != 0) *stack_4 = *v1;
        local_10 = 1;
        return local_10;
    }
    if ((*(uint8_t*)(g_41c958 + (uint32_t)*v1 * 2 + 1) & 0x80) == 0) {
        uint32_t v2 = stack_4 != 0;
        local_10 = v2;
        if (MultiByteToWideChar(g_43a404, 9, v1, 1, stack_4, v2) != 0) {
            local_10 = 1;
            return local_10;
        }
    } else {
        v3 = g_41cb64;
        if ((int32_t)v3 <= 1) {
            if (stack_c >= v3 && v1[1] != 0) return v3;
        } else if ((int32_t)stack_c >= (int32_t)v3) {
            uint32_t v4 = stack_4 != 0;
            local_10 = v4;
            uint32_t v5 = MultiByteToWideChar(g_43a404, 9, v1, v3, stack_4, v4);
            v3 = g_41cb64;
            if (v5 != 0) return v3;
            if (stack_c >= v3 && v1[1] != 0) return v3;
        }
    }
    g_43a358 = 0x2a;
    return 0xffffffff;
}

/* 0x4172cc [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4172cc(uint32_t stack_4) {
    extern uint32_t g_41c958;
    extern int32_t g_41cb64;
    if (g_41cb64 <= 1) return ((stack_4 & 0xffffff00) | *(uint8_t*)(g_41c958 + stack_4 * 2)) & 8;
    return sub_4132d7(/*?*/ stack_4, /*?*/ 8);
}

/* 0x417300 [partial] */
uint32_t sub_417300() {
    if ((uint8_t)ecx >= 0x40) return 0;
    if ((uint8_t)ecx >= 0x20) return 0;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    return (uint32_t)unknown_eax_41730a << ((uint8_t)unknown_ecx_41730a & 0x1f);
}

/* 0x41731f [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_41731f(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v4;
    uint32_t v1 = stack_4;
    if (v1 == 0xffffffff) return 0xffffffff;
    uint32_t v2 = stack_8;
    uint8_t v3 = *(uint32_t*)(v2 + 0xc);
    if ((v3 & 1) == 0) {
        if ((v3 & 0x80) == 0 || (v3 & 2) != 0) return 0xffffffff;
    }
    if (*(uint32_t*)(v2 + 8) == 0) sub_414b20(v2);
    if (*(uint32_t*)v2 == *(uint32_t*)(v2 + 8)) {
        if (*(uint32_t*)(v2 + 4) != 0) return 0xffffffff;
        *(uint32_t*)v2 = *(uint32_t*)v2 + 1;
    }
    if ((*(uint8_t*)(v2 + 0xc) & 0x40) == 0) {
        *(uint32_t*)v2 = *(uint32_t*)v2 - 1;
        *(uint8_t*)(*(uint32_t*)v2) = v1;
        v4 = *(uint32_t*)(v2 + 0xc);
        *(uint32_t*)(v2 + 4) = *(uint32_t*)(v2 + 4) + 1;
        *(uint32_t*)(v2 + 0xc) = (v4 & 0xffffff00) | (uint8_t)((v4 & 0xef) | 1);
        return v1 & 0xff;
    }
    *(uint32_t*)v2 = *(uint32_t*)v2 - 1;
    uint32_t v5 = *(uint32_t*)v2;
    if (*(uint8_t*)v5 == (uint8_t)v1) {
        v4 = *(uint32_t*)(v2 + 0xc);
        *(uint32_t*)(v2 + 4) = *(uint32_t*)(v2 + 4) + 1;
        *(uint32_t*)(v2 + 0xc) = (v4 & 0xffffff00) | (uint8_t)((v4 & 0xef) | 1);
        return v1 & 0xff;
    }
    *(uint32_t*)v2 = v5 + 1;
    return 0xffffffff;
}

/* 0x41738d [partial] */
// assumes: i386_stdcall 9 (import prototype 9), i386_cdecl 2 (callee ret 2) at 11 calls with inferred arguments; 23 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_41738d(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint32_t g_43a624, g_43a404;
    uint32_t v2, v3, v5, v8;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = 0xffffffff;
    *(uint32_t*)(esp - 0xc) = 0x419708;
    *(uint32_t*)(esp - 0x10) = 0x415270;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x14;
    *(uint32_t*)(esp - 0x50) = edi;
    *(uint32_t*)(esp - 0x1c) = esp - 0x50;
    *(uint32_t*)(esp - 0x54) = 1;
    uint32_t v1 = *(uint32_t*)(esp - 0x54);
    if (g_43a624 == 0) {
        *(uint32_t*)(esp - 0x54) = v1;
        if (CompareStringW(0, 0, 0x419334, v1, 0x419334, v1) == 0) {
            *(uint32_t*)(esp - 0x54) = v1;
            if (CompareStringA(0, 0, 0x419330, v1, 0x419330, v1) == 0) {
                v2 = esp - 4;
                v3 = fs_base;
                v1 = 0;
                *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
                return v1;
            }
            g_43a624 = 2;
        } else {
            g_43a624 = v1;
        }
    }
    uint32_t v4 = *(uint32_t*)(esp + 0x10);
    if ((int32_t)v4 > 0) {
        *(uint32_t*)(esp - 0x54) = v4;
        v4 = sub_4135a8(*(uint32_t*)(esp + 0xc), v4);
        *(uint32_t*)(esp + 0x10) = v4;
    }
    if ((int32_t)*(uint32_t*)(esp + 0x18) > 0) {
        *(uint32_t*)(esp - 0x54) = *(uint32_t*)(esp + 0x18);
        *(uint32_t*)(esp + 0x18) = sub_4135a8(*(uint32_t*)(esp + 0x14), *(uint32_t*)(esp + 0x18));
    }
    if (g_43a624 == 2) {
        *(uint32_t*)(esp - 0x54) = *(uint32_t*)(esp + 0x18);
        v1 = CompareStringA(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0xc), v4, *(uint32_t*)(esp + 0x14), *(uint32_t*)(esp + 0x18));
        v2 = esp - 4;
        v3 = fs_base;
        *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
        return v1;
    }
    if (g_43a624 != v1) {
        v2 = esp - 4;
        v3 = fs_base;
        v1 = 0;
        *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
        return v1;
    }
    if (*(uint32_t*)(esp + 0x1c) == 0) *(uint32_t*)(esp + 0x1c) = g_43a404;
    if (v4 == 0 || *(uint32_t*)(esp + 0x18) == 0) {
        if (v4 == *(uint32_t*)(esp + 0x18)) {
            *(uint32_t*)(esp - 0x54) = 2;
            v1 = *(uint32_t*)(esp - 0x54);
            v2 = esp - 4;
            v3 = fs_base;
            *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
            return v1;
        }
        if ((int32_t)*(uint32_t*)(esp + 0x18) > (int32_t)v1) {
            v2 = esp - 4;
            v3 = fs_base;
            *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
            return v1;
        }
        if ((int32_t)v4 > (int32_t)v1) {
            *(uint32_t*)(esp - 0x54) = 3;
            v1 = *(uint32_t*)(esp - 0x54);
            v2 = esp - 4;
            v3 = fs_base;
            *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
            return v1;
        }
        *(uint32_t*)(esp - 0x54) = esp - 0x40;
        if (GetCPInfo(*(uint32_t*)(esp + 0x1c), esp - 0x40) == 0) {
            v2 = esp - 4;
            v3 = fs_base;
            v1 = 0;
            *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
            return v1;
        }
        if ((int32_t)v4 > 0) {
            if (*(uint32_t*)(esp - 0x40) >= 2) {
                if (*(uint8_t*)(esp - 0x3a) == 0) {
                    *(uint32_t*)(esp - 0x54) = 3;
                    v1 = *(uint32_t*)(esp - 0x54);
                    v2 = esp - 4;
                    v3 = fs_base;
                    *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
                    return v1;
                }
                v5 = esp - 0x3a;
                do {
                    uint8_t v6 = *(uint8_t*)(v5 + 1);
                    if (v6 == 0) break;
                    uint8_t v7 = *(uint8_t*)(*(uint32_t*)(esp + 0xc));
                    if (v7 >= *(uint8_t*)v5 && v7 <= v6) {
                        *(uint32_t*)(esp - 0x54) = 2;
                        v1 = *(uint32_t*)(esp - 0x54);
                        v2 = esp - 4;
                        v3 = fs_base;
                        *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
                        return v1;
                    }
                    v5 = v5 + 2;
                } while (*(uint8_t*)v5 != 0);
            }
            *(uint32_t*)(esp - 0x54) = 3;
            v1 = *(uint32_t*)(esp - 0x54);
            v2 = esp - 4;
            v3 = fs_base;
            *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
            return v1;
        }
        if ((int32_t)*(uint32_t*)(esp + 0x18) > 0) {
            if (*(uint32_t*)(esp - 0x40) >= 2) {
                if (*(uint8_t*)(esp - 0x3a) == 0) {
                    v2 = esp - 4;
                    v3 = fs_base;
                    *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
                    return v1;
                }
                v8 = esp - 0x3a;
                do {
                    uint8_t v9 = *(uint8_t*)(v8 + 1);
                    if (v9 == 0) break;
                    uint8_t v10 = *(uint8_t*)(*(uint32_t*)(esp + 0x14));
                    if (v10 >= *(uint8_t*)v8 && v10 <= v9) {
                        *(uint32_t*)(esp - 0x54) = 2;
                        v1 = *(uint32_t*)(esp - 0x54);
                        v2 = esp - 4;
                        v3 = fs_base;
                        *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
                        return v1;
                    }
                    v8 = v8 + 2;
                } while (*(uint8_t*)v8 != 0);
            }
            v2 = esp - 4;
            v3 = fs_base;
            *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
            return v1;
        }
    } else {
        goto L_41750b;
    }
L_41750b:
    *(uint32_t*)(esp - 0x54) = 0;
    uint32_t v11 = MultiByteToWideChar(*(uint32_t*)(esp + 0x1c), 9, *(uint32_t*)(esp + 0xc), v4, 0, 0);
    *(uint32_t*)(esp - 0x20) = v11;
    if (v11 == 0) {
        v2 = esp - 4;
        v3 = fs_base;
        v1 = 0;
    } else {
        *(uint32_t*)(esp - 8) = 0;
        sub_416060(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416060 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_ebp_417531 - 0x18) = *(uint32_t*)(unknown_ebp_417531 - 0x24) = unknown_esp_417531;
        *(uint32_t*)(unknown_ebp_417531 - 4) = 0xffffffff;
        if (*(uint32_t*)(unknown_ebp_417531 - 0x24) == unknown_ebx_417531) {
            v2 = unknown_ebp_417531;
            v3 = unknown_fs_base_417531;
            v1 = 0;
        } else {
            *(uint32_t*)(unknown_esp_417531 - 4) = *(uint32_t*)(unknown_ebp_417531 - 0x1c);
            *(uint32_t*)(unknown_esp_417531 - 8) = *(uint32_t*)(unknown_ebp_417531 - 0x24);
            *(uint32_t*)(unknown_esp_417531 - 0xc) = unknown_esi_417531;
            *(uint32_t*)(unknown_esp_417531 - 0x10) = *(uint32_t*)(unknown_ebp_417531 + 0x10);
            *(uint32_t*)(unknown_esp_417531 - 0x14) = unknown_edi_417531;
            *(uint32_t*)(unknown_esp_417531 - 0x18) = *(uint32_t*)(unknown_ebp_417531 + 0x20);
            if (MultiByteToWideChar(/* unknown arguments */) == 0) {
                v2 = unknown_ebp_417531;
                v3 = unknown_fs_base_417531;
                v1 = 0;
            } else {
                *(uint32_t*)(unknown_esp_417531 - 4) = *(uint32_t*)(unknown_esp_417531 - 8) = unknown_ebx_417531;
                *(uint32_t*)(unknown_esp_417531 - 0xc) = *(uint32_t*)(unknown_ebp_417531 + 0x1c);
                *(uint32_t*)(unknown_esp_417531 - 0x10) = *(uint32_t*)(unknown_ebp_417531 + 0x18);
                *(uint32_t*)(unknown_esp_417531 - 0x14) = 9;
                *(uint32_t*)(unknown_esp_417531 - 0x18) = *(uint32_t*)(unknown_ebp_417531 + 0x20);
                uint32_t v12 = MultiByteToWideChar(/* unknown arguments */);
                *(uint32_t*)(unknown_ebp_417531 - 0x20) = v12;
                if (v12 == unknown_ebx_417531) {
                    v2 = unknown_ebp_417531;
                    v3 = unknown_fs_base_417531;
                    v1 = 0;
                } else {
                    *(uint32_t*)(unknown_ebp_417531 - 4) = unknown_edi_417531;
                    sub_416060(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416060 reads eax at entry, outside the 32-bit conventions */
                    *(uint32_t*)(unknown_ebp_4175a0 - 0x18) = *(uint32_t*)(unknown_ebp_4175a0 - 0x28) = unknown_esp_4175a0;
                    *(uint32_t*)(unknown_ebp_4175a0 - 4) = 0xffffffff;
                    if (unknown_esp_4175a0 == unknown_ebx_4175a0) {
                        v2 = unknown_ebp_4175a0;
                        v3 = unknown_fs_base_4175a0;
                        v1 = 0;
                    } else {
                        *(uint32_t*)(unknown_esp_4175a0 - 4) = unknown_esi_4175a0;
                        *(uint32_t*)(unknown_esp_4175a0 - 8) = unknown_esp_4175a0;
                        *(uint32_t*)(unknown_esp_4175a0 - 0xc) = *(uint32_t*)(unknown_ebp_4175a0 + 0x1c);
                        *(uint32_t*)(unknown_esp_4175a0 - 0x10) = *(uint32_t*)(unknown_ebp_4175a0 + 0x18);
                        *(uint32_t*)(unknown_esp_4175a0 - 0x14) = 1;
                        *(uint32_t*)(unknown_esp_4175a0 - 0x18) = *(uint32_t*)(unknown_ebp_4175a0 + 0x20);
                        if (MultiByteToWideChar(/* unknown arguments */) == 0) {
                            v2 = unknown_ebp_4175a0;
                            v3 = unknown_fs_base_4175a0;
                            v1 = 0;
                        } else {
                            *(uint32_t*)(unknown_esp_4175a0 - 4) = unknown_esi_4175a0;
                            *(uint32_t*)(unknown_esp_4175a0 - 8) = unknown_esp_4175a0;
                            *(uint32_t*)(unknown_esp_4175a0 - 0xc) = *(uint32_t*)(unknown_ebp_4175a0 - 0x1c);
                            *(uint32_t*)(unknown_esp_4175a0 - 0x10) = *(uint32_t*)(unknown_ebp_4175a0 - 0x24);
                            *(uint32_t*)(unknown_esp_4175a0 - 0x14) = *(uint32_t*)(unknown_ebp_4175a0 + 0xc);
                            *(uint32_t*)(unknown_esp_4175a0 - 0x18) = *(uint32_t*)(unknown_ebp_4175a0 + 8);
                            v1 = CompareStringW(/* unknown arguments */);
                            v2 = unknown_ebp_4175a0;
                            v3 = unknown_fs_base_4175a0;
                        }
                    }
                }
            }
        }
    }
    *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
    return v1;
}

/* 0x41760a [partial] */
// assumes: i386_cdecl 5 (callee ret 5), i386_stdcall 1 (import prototype 1) at 6 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_41760a(uint32_t stack_4) {
    extern uint32_t g_43a63c, g_43a864, g_43a64c, g_43a628;
    uint32_t v3, v5, v7, v9, v10, v12, v13, v15;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x20) = ebx;
    *(uint32_t*)(esp - 0x28) = edi;
    uint32_t v1 = sub_4177a3(/*?*/ *(uint32_t*)(esp + 4));
    uint32_t v2 = g_43a63c;
    *(uint32_t*)(esp + 4) = v1;
    if (v1 == v2) return 0;
    if (v1 == 0) {
        sub_417820();
    } else {
        v3 = 0x41cfa8;
        while (*(uint32_t*)v3 != v1) {
            v3 = v3 + 0x30;
            if ((int32_t)v3 >= 0x41d098) {
                uint32_t v4 = GetCPInfo(v1, esp - 0x1c);
                if (v4 != 1) {
                    if (g_43a628 != 0) {
                        sub_417820();
                        sub_417849();
                        return 0;
                    }
                    return 0xffffffff;
                }
                *(uint32_t*)(esp - 0x2c) = 0x40;
                g_43a63c = v1;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                g_43a864 = unknown_ebx_417677;
                if (__x86_cond_be(unknown_flags_417677)) {
                    g_43a64c = unknown_ebx_417677;
                } else {
                    if (*(uint8_t*)(unknown_ebp_417677 - 0x12) != 0) {
                        v5 = unknown_ebp_417677 - 0x11;
                        do {
                            uint8_t v6 = *(uint8_t*)v5;
                            if (v6 == 0) break;
                            v7 = *(uint8_t*)(v5 - 1);
                            while (v7 <= v6) {
                                uint32_t v8 = v7 + 0x43a761;
                                *(uint8_t*)v8 = *(uint8_t*)v8 | 4;
                                v7 = v7 + 1;
                            }
                            v9 = v5 + 1;
                            v5 = v5 + 2;
                        } while (*(uint8_t*)v9 != 0);
                    }
                    *(uint32_t*)(unknown_esp_417677 - 4) = 1;
                    v10 = *(uint32_t*)(unknown_esp_417677 - 4);
                    do {
                        uint32_t v11 = v10 + 0x43a761;
                        *(uint8_t*)v11 = *(uint8_t*)v11 | 8;
                        v10 = v10 + 1;
                    } while (v10 < 0xff);
                    *(uint32_t*)(unknown_esp_417677 - 4) = unknown_esi_417677;
                    g_43a864 = sub_4177ed(/* unknown arguments */);
                    g_43a64c = 1;
                }
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                sub_417849();
                return 0;
            }
        }
        *(uint32_t*)(esp - 0x2c) = 0x40;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        *(uint32_t*)(unknown_ebp_4176be - 4) = unknown_ebx_4176be;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v12 = unknown_esi_4176c9 + 0x41cfb8;
        do {
            if (*(uint8_t*)v12 != 0) {
                v13 = v12;
                do {
                    uint8_t v14 = *(uint8_t*)(v13 + 1);
                    if (v14 == 0) break;
                    v15 = *(uint8_t*)v13;
                    if (v15 <= v14) {
                        uint8_t v16 = *(uint8_t*)(*(uint32_t*)(unknown_ebp_4176c9 - 4) + 0x41cfa0);
                        do {
                            uint32_t v17 = v15 + 0x43a761;
                            *(uint8_t*)v17 = *(uint8_t*)v17 | v16;
                            v15 = v15 + 1;
                        } while (v15 <= v14);
                    }
                    v13 = v13 + 2;
                } while (*(uint8_t*)v13 != 0);
            }
            *(uint32_t*)(unknown_ebp_4176c9 - 4) = *(uint32_t*)(unknown_ebp_4176c9 - 4) + 1;
            v12 = v12 + 8;
        } while (*(uint32_t*)(unknown_ebp_4176c9 - 4) < 4);
        uint32_t v18 = *(uint32_t*)(unknown_ebp_4176c9 + 8);
        g_43a64c = 1;
        *(uint32_t*)(unknown_esp_4176c9 - 4) = v18;
        g_43a63c = v18;
        sub_4177ed(/* unknown arguments */);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        g_43a864 = unknown_eax_417733;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    }
    sub_417849();
    return 0;
}

/* 0x4177a3 [partial] */
uint32_t sub_4177a3(uint32_t stack_4) {
    extern uint32_t g_43a628, g_419048, g_41904c, g_43a404;
    uint32_t v1 = stack_4;
    g_43a628 = 0;
    if (v1 == 0xfffffffe) {
        g_43a628 = 1;
        __jump_indirect(g_419048);
    }
    if (v1 != 0xfffffffd) {
        if (v1 != 0xfffffffc) return v1;
        v1 = g_43a404;
        g_43a628 = 1;
        return v1;
    }
    g_43a628 = 1;
    __jump_indirect(g_41904c);
}

/* 0x4177ed [complete] */
uint32_t sub_4177ed(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    if (v1 == 0x3a4) return 0x411;
    if (v1 == 0x3a8) return 0x804;
    if (v1 == 0x3b5) return 0x412;
    if (v1 == 0x3b6) return 0x404;
    return 0;
}

/* 0x417820 [partial] */
// assumes: saves of edi not shown
void sub_417820() {
    extern uint32_t g_43a63c, g_43a64c, g_43a864;
    *(uint32_t*)(esp - 8) = 0x40;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_43a63c = 0;
    g_43a64c = 0;
    g_43a864 = 0;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x417849 [partial] */
// assumes: i386_stdcall 1 (import prototype 1), i386_cdecl 3 (callee ret 3) at 4 calls with inferred arguments
uint32_t sub_417849() {
    extern uint32_t g_43a63c, g_43a864;
    uint8_t v15;
    uint32_t v2, v3, v8, v9, v10, v11, v12, v13;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x51c) = esi;
    *(uint32_t*)(esp - 0x520) = esp - 0x18;
    *(uint32_t*)(esp - 0x524) = g_43a63c;
    uint32_t v1 = GetCPInfo(g_43a63c, esp - 0x18);
    if (v1 != 1) {
        v2 = 0;
        v3 = 0;
        while (v2 < 0x100) {
            if (v2 < 0x41 || v2 > 0x5a) {
                if (v2 < 0x61 || v2 > 0x7a) {
                    *(uint8_t*)(v2 + 0x43a660) = 0;
                } else {
                    uint32_t v4 = v2 + 0x43a761;
                    *(uint8_t*)v4 = *(uint8_t*)v4 | 0x20;
                    v3 = (v3 & 0xffffff00) | (uint8_t)(v2 - 0x20);
                    *(uint8_t*)(v2 + 0x43a660) = v3;
                }
            } else {
                uint32_t v5 = v2 + 0x43a761;
                *(uint8_t*)v5 = *(uint8_t*)v5 | 0x10;
                v3 = (v3 & 0xffffff00) | (uint8_t)(v2 + 0x20);
                *(uint8_t*)(v2 + 0x43a660) = v3;
            }
            v2 = v2 + 1;
        }
        return v2;
    }
    uint32_t v6 = 0;
    while (v6 < 0x100) {
        *(uint8_t*)(esp - 4 + v6 - 0x114) = v6;
        v6 = v6 + 1;
    }
    uint8_t v7 = (v6 & 0xffffff00) | *(uint8_t*)(esp - 0x12);
    *(uint8_t*)(esp - 0x118) = 0x20;
    if (*(uint8_t*)(esp - 0x12) == 0) {
        v8 = esp - 4;
        v9 = esp - 0x51c;
        v10 = 0x100;
    } else {
        *(uint32_t*)(esp - 0x520) = ebx;
        *(uint32_t*)(esp - 0x524) = edi;
        v8 = esp - 4;
        v11 = esp - 0x524;
        v10 = 0x100;
        v12 = esp - 0x11;
        do {
            v13 = v7;
            if (v13 <= *(uint8_t*)v12) {
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                v8 = unknown_ebp_4178b7;
                v11 = unknown_esp_4178b7;
                v13 = 0;
                v10 = unknown_esi_4178b7;
                v12 = unknown_edx_4178b7;
            }
            uint32_t v14 = v12 + 1;
            v12 = v12 + 2;
            v15 = *(uint8_t*)v14;
            v7 = (v13 & 0xffffff00) | v15;
        } while (v15 != 0);
        v9 = v11 + 8;
    }
    *(uint32_t*)(v9 - 4) = 0;
    uint32_t v16 = v8 - 0x514;
    *(uint32_t*)(v9 - 8) = g_43a864;
    *(uint32_t*)(v9 - 0xc) = g_43a63c;
    *(uint32_t*)(v9 - 0x10) = v16;
    uint32_t v17 = v8 - 0x114;
    *(uint32_t*)(v9 - 0x14) = v10;
    *(uint32_t*)(v9 - 0x18) = v17;
    *(uint32_t*)(v9 - 0x1c) = 1;
    sub_415f16(/* unknown arguments */);
    *(uint32_t*)(v9 - 0x20) = 0;
    *(uint32_t*)(v9 - 0x24) = g_43a63c;
    *(uint32_t*)(v9 - 0x28) = v10;
    *(uint32_t*)(v9 - 0x2c) = v8 - 0x214;
    *(uint32_t*)(v9 - 0x30) = v10;
    *(uint32_t*)(v9 - 0x34) = v17;
    *(uint32_t*)(v9 - 0x38) = v10;
    *(uint32_t*)(v9 - 0x3c) = g_43a864;
    sub_413384(/* unknown arguments */);
    *(uint32_t*)(v9 - 0x40) = 0;
    *(uint32_t*)(v9 - 0x44) = g_43a63c;
    *(uint32_t*)(v9 - 0x48) = v10;
    *(uint32_t*)(v9 - 0x4c) = v8 - 0x314;
    *(uint32_t*)(v9 - 0x50) = v10;
    *(uint32_t*)(v9 - 0x54) = v17;
    *(uint32_t*)(v9 - 0x58) = 0x200;
    *(uint32_t*)(v9 - 0x5c) = g_43a864;
    sub_413384(/* unknown arguments */);
    uint32_t v18 = __result_edx();
    v2 = 0;
    do {
        uint16_t v19 = *(uint16_t*)v16;
        v18 = (v18 & 0xffff0000) | v19;
        if ((v19 & 1) == 0) {
            if ((v19 & 2) == 0) {
                *(uint8_t*)(v2 + 0x43a660) = 0;
            } else {
                uint32_t v20 = v2 + 0x43a761;
                *(uint8_t*)v20 = *(uint8_t*)v20 | 0x20;
                v18 = (v18 & 0xffffff00) | *(uint8_t*)(v8 + v2 - 0x314);
                *(uint8_t*)(v2 + 0x43a660) = v18;
            }
        } else {
            uint32_t v21 = v2 + 0x43a761;
            *(uint8_t*)v21 = *(uint8_t*)v21 | 0x10;
            v18 = (v18 & 0xffffff00) | *(uint8_t*)(v8 + v2 - 0x214);
            *(uint8_t*)(v2 + 0x43a660) = v18;
        }
        v2 = v2 + 1;
        v16 = v16 + 2;
    } while (v2 < v10);
    return v2;
}

/* 0x4179ce [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
void sub_4179ce() {
    extern uint32_t g_43b9c8;
    if (g_43b9c8 == 0) {
        sub_41760a(0xfffffffd);
        g_43b9c8 = 1;
    }
}

/* 0x4179ea [partial] */
// assumes: i386_cdecl 8 (callee ret 5, caller cleanup 3), i386_stdcall 1 (import prototype 1) at 9 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_4179ea(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43a380, g_43a384, g_43a388;
    uint32_t v4, v5, v13, v15;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 0xc) = ecx;
    *(uint32_t*)(esp - 0x18) = edi;
    if (*(uint32_t*)(esp + 4) == 0) return 0xffffffff;
    uint32_t v1 = sub_416163(*(uint32_t*)(esp + 4), 0x3d);
    *(uint32_t*)(esp - 0xc) = v1;
    if (v1 == 0 || *(uint32_t*)(esp + 4) == v1) return 0xffffffff;
    uint32_t v2 = g_43a380;
    uint32_t v3 = *(uint8_t*)(v1 + 1) == 0;
    if (v2 == g_43a384) {
        v2 = sub_417bc9(v2);
        g_43a380 = v2;
    }
    if (v2 != 0) {
        v4 = esp - 4;
        v5 = esp - 0x18;
    } else {
        if (*(uint32_t*)(esp + 8) == 0 || g_43a388 == 0) {
            if (v3 != 0) return 0;
            *(uint32_t*)(esp - 0x1c) = 4;
            sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
            v5 = unknown_esp_417a60 + 4;
            g_43a380 = unknown_eax_417a60;
            if (unknown_eax_417a60 == unknown_edi_417a60) return 0xffffffff;
            *(uint32_t*)unknown_eax_417a60 = unknown_edi_417a60;
            if (g_43a388 != unknown_edi_417a60) {
                v4 = unknown_ebp_417a60;
                v3 = unknown_ebx_417a60;
                v1 = unknown_esi_417a60;
            } else {
                *(uint32_t*)unknown_esp_417a60 = 4;
                sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
                v5 = unknown_esp_417a7b + 4;
                g_43a388 = unknown_eax_417a7b;
                if (unknown_eax_417a7b == unknown_edi_417a7b) return 0xffffffff;
                *(uint32_t*)unknown_eax_417a7b = unknown_edi_417a7b;
                v4 = unknown_ebp_417a7b;
                v3 = unknown_ebx_417a7b;
                v1 = unknown_esi_417a7b;
            }
        } else {
            sub_414ab2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab2's returns are not understood (depth-unknown) */
            if (unknown_eax_417a45 != 0) return 0xffffffff;
            v4 = unknown_ebp_417a45;
            v5 = unknown_esp_417a45;
            v3 = unknown_ebx_417a45;
            v1 = unknown_esi_417a45;
        }
    }
    uint32_t v6 = v4 + 8;
    uint32_t v7 = g_43a380;
    uint32_t v8 = v4 - 4;
    *(uint32_t*)v8 = v7;
    uint32_t v9 = v5 - 4;
    *(uint32_t*)v9 = v1 - *(uint32_t*)v6;
    uint32_t v10 = v5 - 8;
    *(uint32_t*)v10 = *(uint32_t*)v6;
    uint32_t v11 = sub_417b71(/* unknown arguments */);
    if ((int32_t)v11 < 0 || *(uint32_t*)v7 == 0) {
        if (v3 != 0) return 0;
        if ((int32_t)v11 < 0) v11 = 0 - v11;
        uint32_t v12 = v11 * 4;
        *(uint32_t*)v9 = v12 + 8;
        *(uint32_t*)v10 = v7;
        v13 = sub_410e60(/* unknown arguments */);
        if (v13 == 0) return 0xffffffff;
        uint32_t v14 = v13 + v12;
        *(uint32_t*)v14 = *(uint32_t*)v6;
        *(uint32_t*)(v14 + 4) = 0;
        g_43a380 = v13;
    } else if (v3 == 0) {
        *(uint32_t*)(v7 + v11 * 4) = *(uint32_t*)v6;
    } else {
        v15 = v7 + v11 * 4;
        *(uint32_t*)v9 = *(uint32_t*)v15;
        sub_40fec1(/* unknown arguments */);
        while (*(uint32_t*)v15 != 0) {
            uint32_t v16 = v15 + 4;
            v11 = v11 + 1;
            *(uint32_t*)v15 = *(uint32_t*)v16;
            v15 = v16;
        }
        *(uint32_t*)v9 = v11 << 2;
        *(uint32_t*)v10 = *(uint32_t*)v8;
        v13 = sub_410e60(/* unknown arguments */);
        if (v13 != 0) g_43a380 = v13;
    }
    if (*(uint32_t*)(v4 + 0xc) == 0) return 0;
    *(uint32_t*)v9 = *(uint32_t*)v6;
    sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_417b27 - 4) = unknown_eax_417b27 + 2;
    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
    if (unknown_eax_417b2f == 0) return 0;
    *(uint32_t*)(unknown_esp_417b2f + 4) = *(uint32_t*)(unknown_ebp_417b2f + 8);
    *(uint32_t*)unknown_esp_417b2f = unknown_eax_417b2f;
    sub_410630(/* unknown arguments */);
    uint32_t v17 = unknown_eax_417b2f - *(uint32_t*)(unknown_ebp_417b2f + 8) + *(uint32_t*)(unknown_ebp_417b2f - 8);
    *(uint8_t*)v17 = 0;
    *(uint32_t*)(unknown_esp_417b2f + 4) = ((0 - (uint32_t)(unknown_ebx_417b2f > 0)) ^ 0xffffffff) & (v17 + 1);
    *(uint32_t*)unknown_esp_417b2f = unknown_eax_417b2f;
    SetEnvironmentVariableA(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_417b2f + 4) = unknown_eax_417b2f;
    sub_40fec1(/* unknown arguments */);
    return 0;
}

/* 0x417b71 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_417b71(uint32_t stack_4, uint8_t *stack_8) {
    extern uint32_t g_43a380;
    uint32_t v1 = g_43a380;
    uint32_t v2 = *(uint32_t*)v1;
    if (v2 != 0) {
        uint8_t *v3 = stack_8;
        do {
            uint32_t v4 = sub_414a73(stack_4, v2, v3);
            if (v4 == 0) {
                uint8_t v5 = v3[*(uint32_t*)v1];
                if (v5 == 0x3d || v5 == 0) return (uint32_t)((int32_t)(v1 - g_43a380) >> 2);
            }
            v1 = v1 + 4;
            v2 = *(uint32_t*)v1;
        } while (v2 != 0);
    }
    return 0 - (uint32_t)((int32_t)(v1 - g_43a380) >> 2);
}

/* 0x417bc9 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of edi, ebx, ebp, esi not shown
uint32_t sub_417bc9(uint32_t stack_4) {
    uint32_t v3, v4;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 == 0) return 0;
    uint32_t v2 = v1 + 4;
    if (*(uint32_t*)v1 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        do {
            v3 = v3 + 1;
            v4 = *(uint32_t*)v2;
            v2 = v2 + 4;
        } while (v4 != 0);
    }
    *(uint32_t*)(esp - 0x14) = v3 * 4 + 4;
    sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
    uint32_t v5 = unknown_esp_417bf5 + 4;
    if (unknown_eax_417bf5 == 0) {
        *(uint32_t*)unknown_esp_417bf5 = 9;
        sub_410e17(/* unknown arguments */);
    }
    uint32_t v6 = *(uint32_t*)unknown_edi_417bf5;
    uint32_t v7 = unknown_eax_417bf5;
    while (v6 != 0) {
        *(uint32_t*)(v5 - 4) = v6;
        sub_41877c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41877c's returns are not understood (depth-unknown) */
        *(uint32_t*)unknown_esi_417c17 = unknown_eax_417c17;
        v6 = *(uint32_t*)unknown_ebx_417c17;
        v5 = unknown_esp_417c17 + 4;
        v7 = unknown_esi_417c17 + 4;
    }
    *(uint32_t*)v7 = 0;
    return;
}

/* 0x417c30 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_417c30(uint32_t stack_4) {
    return sub_417c41(stack_4, 0, 4);
}

/* 0x417c41 [complete] */
uint32_t sub_417c41(uint8_t stack_4, uint32_t stack_8, uint8_t stack_c) {
    uint32_t local_4;
    uint32_t v2;
    uint32_t v1 = stack_4;
    if ((uint8_t)(*(uint8_t*)(v1 + 0x43a761) & stack_c) == 0) {
        v2 = (stack_8 == 0) ? 0 : *(uint16_t*)(v1 * 2 + 0x41c962) & stack_8;
        if (v2 == 0) return v2;
    }
    local_4 = 1;
    return local_4;
}

/* 0x417c72 [partial] */
// assumes: i386_stdcall 4 (import prototype 4) at 4 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
void sub_417c72() {
    extern uint32_t g_43a62c, g_43a630, g_43a634;
    uint32_t v6, v7, v8;
    uint32_t v1 = g_43a62c;
    *(uint32_t*)(esp - 0xc) = edi;
    if (v1 == 0) {
        uint32_t v2 = LoadLibraryA("user32.dll" /* 0x419750 */);
        if (v2 == 0) return;
        uint32_t v3 = GetProcAddress(v2, "MessageBoxA" /* 0x419744 */);
        g_43a62c = v3;
        if (v3 == 0) return;
        uint32_t v4 = GetProcAddress(v2, "GetActiveWindow" /* 0x419734 */);
        *(uint32_t*)(esp - 0x10) = 0x419720;
        *(uint32_t*)(esp - 0x14) = v2;
        g_43a630 = v4;
        g_43a634 = GetProcAddress(/* unknown arguments */);
    }
    uint32_t v5 = g_43a630;
    if (v5 == 0) {
        v6 = 0;
        v7 = esp - 0xc;
    } else {
        ((uint32_t (*)())v5)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if (unknown_eax_417cca == 0 || (v8 = g_43a634) == 0) {
            v6 = unknown_eax_417cca;
            v7 = unknown_esp_417cca;
        } else {
            *(uint32_t*)(unknown_esp_417cca - 4) = unknown_eax_417cca;
            ((uint32_t (*)())v8)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v6 = unknown_eax_417cdc;
            v7 = unknown_esp_417cdc;
        }
    }
    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v7 + 0x18);
    *(uint32_t*)(v7 - 8) = *(uint32_t*)(v7 + 0x14);
    *(uint32_t*)(v7 - 0xc) = *(uint32_t*)(v7 + 0x10);
    *(uint32_t*)(v7 - 0x10) = v6;
    ((uint32_t (*)())g_43a62c)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
}

/* 0x417cfb [partial] */
// assumes: i386_cdecl 8 (callee ret 8), i386_stdcall 2 (import prototype 2) at 10 calls with inferred arguments; saves of ebp not shown
void sub_417cfb() {
    extern uint32_t g_43b9a0, g_43a35c, g_43a358;
    sub_416060(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416060 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_417d03 - 4) = unknown_ebx_417d03;
    uint32_t v1 = *(uint32_t*)(unknown_ebp_417d03 + 8);
    *(uint32_t*)(unknown_esp_417d03 - 8) = unknown_esi_417d03;
    if (v1 >= g_43b9a0 || (*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x43b8a0) + (v1 & 0x1f) * 8 + 4) & 1) == 0) {
        g_43a358 = 9;
        return;
    }
    uint32_t v2 = unknown_esp_417d03 - 0xc;
    *(uint32_t*)v2 = 1;
    *(uint32_t*)(unknown_esp_417d03 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_417d03 - 0x14) = v1;
    uint32_t v3 = sub_4116c5(/* unknown arguments */);
    *(uint32_t*)(unknown_ebp_417d03 + 8) = v3;
    if (v3 == 0xffffffff) return;
    *(uint32_t*)v2 = 2;
    *(uint32_t*)(unknown_esp_417d03 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_417d03 - 0x14) = v1;
    uint32_t v4 = sub_4116c5(/* unknown arguments */);
    if (v4 == 0xffffffff) return;
    *(uint32_t*)v2 = unknown_edi_417d03;
    int32_t v5 = *(uint32_t*)(unknown_ebp_417d03 + 0xc) - v4;
    if (v5 <= 0) {
        if (v5 < 0) {
            *(uint32_t*)(unknown_esp_417d03 - 0x10) = 0;
            *(uint32_t*)(unknown_esp_417d03 - 0x14) = *(uint32_t*)(unknown_ebp_417d03 + 0xc);
            *(uint32_t*)(unknown_esp_417d03 - 0x18) = v1;
            sub_4116c5(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_417d03 - 0x1c) = v1;
            *(uint32_t*)(unknown_esp_417d03 - 0x10) = sub_4156c1(/* unknown arguments */);
            if (SetEndOfFile(/* unknown arguments */) <= 0) {
                g_43a358 = 0xd;
                g_43a35c = GetLastError();
            }
        }
    } else {
        *(uint32_t*)(unknown_esp_417d03 - 0x10) = 0x1000;
        *(uint32_t*)(unknown_esp_417d03 - 0x14) = 0;
        *(uint32_t*)(unknown_esp_417d03 - 0x18) = unknown_ebp_417d03 - 0x1000;
        sub_413920(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_417d03 - 0x1c) = 0x8000;
        *(uint32_t*)(unknown_esp_417d03 - 0x20) = v1;
        *(uint32_t*)(unknown_ebp_417d03 + 0xc) = sub_4187a7(/* unknown arguments */);
        while (true) {
            if (v5 >= 0x1000) v5 = 0x1000;
            *(uint32_t*)(v2 - 4) = v5;
            *(uint32_t*)(v2 - 8) = unknown_ebp_417d03 - 0x1000;
            *(uint32_t*)(v2 - 0xc) = v1;
            sub_411874(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411874 reads eax at entry, outside the 32-bit conventions */
            v2 = unknown_esp_417da5 + 0xc;
            if (unknown_eax_417da5 == 0xffffffff) {
                if (g_43a35c != 5) break;
                g_43a358 = 0xd;
                break;
            }
            v5 = unknown_edi_417da5 - unknown_eax_417da5;
            if (v5 <= 0) break;
            v1 = unknown_ebx_417da5;
        }
        *(uint32_t*)(unknown_esp_417da5 + 8) = *(uint32_t*)(unknown_ebp_417da5 + 0xc);
        *(uint32_t*)(unknown_esp_417da5 + 4) = unknown_ebx_417da5;
        sub_4187a7(/* unknown arguments */);
        v1 = unknown_ebx_417da5;
    }
    *(uint32_t*)(v2 - 4) = 0;
    *(uint32_t*)(v2 - 8) = *(uint32_t*)(unknown_ebp_417d03 + 8);
    *(uint32_t*)(v2 - 0xc) = v1;
    sub_4116c5(/* unknown arguments */);
}

/* 0x417e50 [partial] */
// assumes: saves of ebp, edi not shown
void sub_417e50() {
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x417e77 [complete] */
// assumes: saves of esi not shown
uint32_t sub_417e77(uint32_t stack_4, uint32_t stack_8, uint32_t *stack_c) {
    uint32_t local_8;
    uint32_t v2;
    uint32_t v1 = stack_4 + stack_8;
    if (v1 < stack_4) {
        local_8 = 1;
        v2 = local_8;
    } else if (v1 >= stack_8) {
        v2 = 0;
    } else {
        local_8 = 1;
        v2 = local_8;
        *stack_c = v1;
        return v2;
    }
    *stack_c = v1;
    return v2;
}

/* 0x417e98 [complete] */
// assumes: i386_cdecl 4 (callee ret 4) at 4 calls with inferred arguments; 12 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_417e98(uint32_t *stack_4, uint32_t stack_8) {
    uint32_t *v1 = stack_4;
    uint32_t v2 = stack_8;
    if (sub_417e77(*v1, *(uint32_t*)v2, v1) != 0 && sub_417e77(v1[1], 1, v1 + 1 /* 4 bytes */) != 0) v1[2] = v1[2] + 1;
    if (sub_417e77(v1[1], *(uint32_t*)(v2 + 4), v1 + 1 /* 4 bytes */) != 0) v1[2] = v1[2] + 1;
    return sub_417e77(v1[2], *(uint32_t*)(v2 + 8), v1 + 2 /* 8 bytes */);
}

/* 0x417ef6 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_417ef6(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)v1;
    uint32_t v3 = *(uint32_t*)(v1 + 4);
    *(uint32_t*)v1 = v2 + v2;
    *(uint32_t*)(v1 + 4) = (v3 + v3) | (v2 >> 0x1f);
    *(uint32_t*)(v1 + 8) = (*(uint32_t*)(v1 + 8) << 1) | (v3 >> 0x1f);
    return v1;
}

/* 0x417f24 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_417f24(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 4);
    *(uint32_t*)(v1 + 4) = (v2 >> 1) | (*(uint32_t*)(v1 + 8) << 0x1f);
    *(uint32_t*)(v1 + 8) = *(uint32_t*)(v1 + 8) >> 1;
    *(uint32_t*)v1 = (*(uint32_t*)v1 >> 1) | (v2 << 0x1f);
    return v1;
}

/* 0x417f51 [partial] */
// assumes: i386_cdecl 6 (callee ret 6) at 6 calls with inferred arguments; saves of ebx not shown
uint32_t sub_417f51(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v3, v4, v5, v6;
    *(uint32_t*)(esp - 4) = ebp;
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0x1c) = esi;
    *(uint32_t*)(esp - 8) = 0x404e;
    *(uint32_t*)v2 = 0;
    *(uint32_t*)(v2 + 4) = 0;
    *(uint32_t*)(v2 + 8) = 0;
    if (v1 <= 0) {
        v3 = esp - 4;
        v4 = esp - 0x1c;
    } else {
        *(uint32_t*)(esp - 0x20) = edi;
        *(uint32_t*)(esp + 0xc) = v1;
        do {
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            *(uint32_t*)(unknown_esp_417f7e - 4) = unknown_ebx_417f7e;
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            sub_417ef6(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_417f80 - 4) = unknown_ebx_417f80;
            sub_417ef6(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_417f80 - 8) = unknown_ebp_417f80 - 0x10;
            *(uint32_t*)(unknown_esp_417f80 - 0xc) = unknown_ebx_417f80;
            sub_417e98(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_417f80 - 0x10) = unknown_ebx_417f80;
            sub_417ef6(/* unknown arguments */);
            *(uint32_t*)(unknown_ebp_417f80 - 0xc) = *(uint32_t*)(unknown_ebp_417f80 - 8) = 0;
            *(uint32_t*)(unknown_ebp_417f80 - 0x10) = (int8_t)*(uint8_t*)(*(uint32_t*)(unknown_ebp_417f80 + 8));
            *(uint32_t*)(unknown_esp_417f80 - 0x14) = unknown_ebp_417f80 - 0x10;
            *(uint32_t*)(unknown_esp_417f80 - 0x18) = unknown_ebx_417f80;
            v1 = sub_417e98(/* unknown arguments */);
            *(uint32_t*)(unknown_ebp_417f80 + 8) = *(uint32_t*)(unknown_ebp_417f80 + 8) + 1;
            v5 = *(uint32_t*)(unknown_ebp_417f80 + 0x10);
            *(uint32_t*)(unknown_ebp_417f80 + 0x10) = v5 - 1;
        } while (v5 != 1);
        v4 = unknown_esp_417f80 + 8;
        v3 = unknown_ebp_417f80;
        v2 = unknown_ebx_417f80;
    }
    while (true) {
        v6 = v2 + 8;
        if (*(uint32_t*)v6 != 0) break;
        uint32_t v7 = v2 + 4;
        uint32_t v8 = *(uint32_t*)v7;
        *(uint32_t*)v6 = v8 >> 0x10;
        uint32_t v9 = *(uint32_t*)v2;
        v1 = v9 << 0x10;
        uint32_t v10 = v3 - 4;
        *(uint32_t*)v10 = *(uint32_t*)v10 + 0xfff0;
        *(uint32_t*)v7 = (v9 >> 0x10) | (v8 << 0x10);
        *(uint32_t*)v2 = v1;
    }
    while ((*(uint32_t*)v6 & 0x8000) == 0) {
        *(uint32_t*)(v4 - 4) = v2;
        v1 = sub_417ef6(/* unknown arguments */);
        uint32_t v11 = v3 - 4;
        *(uint32_t*)v11 = *(uint32_t*)v11 + 0xffff;
    }
    uint16_t v12 = *(uint16_t*)(v3 - 4);
    *(uint16_t*)(v2 + 0xa) = v12;
    return (v1 & 0xffff0000) | v12;
}

/* 0x418018 [partial] */
struct s_418018_1 {
    uint8_t pad_0[0x2c];
    uint32_t field_2c;
    uint32_t field_30;
    uint32_t field_34;
    uint32_t field_38;
    uint32_t field_3c;
    uint32_t field_40;
    uint32_t field_44;
    uint32_t field_48;
    uint32_t field_4c;
    uint32_t field_50;
    uint32_t field_54;
    uint32_t field_58;
    uint8_t pad_5c[4];
};
// assumes: a callee given a frame address touches only the object there; saves of ebp, esi, edi not shown
void sub_418018(uint32_t stack_4, uint32_t stack_8, uint8_t *stack_c) {
    uint32_t local_64, local_70;
    extern uint32_t g_4184b9;
    struct s_418018_1 local_60;
    local_64 = ebx;
    uint8_t *v1 = stack_c;
    local_70 = 1;
    local_60.field_50 = (uint32_t)&local_60;
    local_60.field_34 = 0;
    local_60.field_44 = local_70;
    local_60.field_58 = local_60.field_4c = local_60.field_38 = local_60.field_3c = local_60.field_30 = local_60.field_2c = local_60.field_40 = local_60.field_54 = 0;
    local_60.field_48 = 0;
    stack_c = v1;
    while (true) {
        uint8_t v2 = *v1;
        if (v2 != 0x20 && v2 != 9 && v2 != 0xa && v2 != 0xd) break;
        v1 = v1 + 1;
    }
    local_70 = 4;
    __jump_indirect(g_4184b9);
}

/* 0x4184e9 [partial] */
// assumes: i386_cdecl 9 (callee ret 9), i386_thiscall 1 (callee ret 1) at 10 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_4184e9(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint8_t stack_14, uint32_t stack_18) {
    uint8_t v27;
    uint32_t v5, v6, v8, v9, v10, v12, v16, v18, v19, v21, v24, v25;
    *(uint32_t*)(esp - 4) = ebp;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0x24) = ebx;
    uint32_t v2 = *(uint32_t*)(esp + 0x18);
    *(uint32_t*)(esp - 0x2c) = edi;
    *(uint8_t*)(esp - 0x20) = *(uint8_t*)(esp - 0x1f) = *(uint8_t*)(esp - 0x1e) = *(uint8_t*)(esp - 0x1d) = *(uint8_t*)(esp - 0x1c) = *(uint8_t*)(esp - 0x1b) = *(uint8_t*)(esp - 0x1a) = *(uint8_t*)(esp - 0x19) = 0xcc;
    *(uint8_t*)(esp - 0x18) = *(uint8_t*)(esp - 0x17) = 0xcc;
    *(uint8_t*)(esp - 0x16) = 0xfb;
    *(uint8_t*)(esp - 0x15) = 0x3f;
    *(uint32_t*)(esp - 8) = 1;
    bool v3 = (v1 & 0x8000) == 0;
    if (v3) {
        *(uint8_t*)(v2 + 2) = 0x20;
    } else {
        *(uint8_t*)(v2 + 2) = 0x2d;
    }
    uint32_t v4 = *(uint32_t*)(esp + 8);
    if ((v1 & 0x7fff) == 0 && v4 == 0 && *(uint32_t*)(esp + 4) == v4) {
        *(uint16_t*)v2 = 0;
        *(uint8_t*)(v2 + 2) = 0x20;
        *(uint8_t*)(v2 + 3) = 1;
        *(uint8_t*)(v2 + 4) = 0x30;
        v5 = esp - 0x2c;
        *(uint8_t*)(v2 + 5) = 0;
        v6 = v5 - 4;
        *(uint32_t*)v6 = 1;
        return *(uint32_t*)v6;
    }
    if ((v1 & 0x7fff) == 0x7fff) {
        *(uint16_t*)v2 = 1;
        bool v7 = v4 != 0x80000000;
        if (v7 || *(uint32_t*)(esp + 4) != 0) {
            if ((v4 & 0x40000000) == 0) {
                *(uint32_t*)(esp - 0x30) = 0x419774;
                v8 = esp - 0x30;
                *(uint32_t*)(v8 - 4) = v2 + 4;
                sub_410630(/* unknown arguments */);
                *(uint8_t*)(v2 + 3) = 6;
                *(uint32_t*)(esp - 8) = 0;
                v9 = esp - 4;
                return *(uint32_t*)(v9 - 4);
            }
        }
        if (!v3 && v4 == 0xc0000000) {
            if (*(uint32_t*)(esp + 4) != 0) {
                *(uint32_t*)(esp - 0x30) = 0x41975c;
                v8 = esp - 0x30;
                *(uint32_t*)(v8 - 4) = v2 + 4;
                sub_410630(/* unknown arguments */);
                *(uint8_t*)(v2 + 3) = 6;
            } else {
                *(uint32_t*)(esp - 0x30) = 0x41976c;
                v10 = esp - 0x30;
                *(uint32_t*)(v10 - 4) = v2 + 4;
                sub_410630(/* unknown arguments */);
                *(uint8_t*)(v2 + 3) = 5;
            }
            *(uint32_t*)(esp - 8) = 0;
            v9 = esp - 4;
            return *(uint32_t*)(v9 - 4);
        }
        if (v7 || *(uint32_t*)(esp + 4) != 0) {
            *(uint32_t*)(esp - 0x30) = 0x41975c;
            v8 = esp - 0x30;
            *(uint32_t*)(v8 - 4) = v2 + 4;
            sub_410630(/* unknown arguments */);
            *(uint8_t*)(v2 + 3) = 6;
        } else {
            *(uint32_t*)(esp - 0x30) = 0x419764;
            v10 = esp - 0x30;
            *(uint32_t*)(v10 - 4) = v2 + 4;
            sub_410630(/* unknown arguments */);
            *(uint8_t*)(v2 + 3) = 5;
        }
        *(uint32_t*)(esp - 8) = 0;
        v9 = esp - 4;
    } else {
        uint32_t v11 = (uint16_t)(v1 & 0x7fff);
        *(uint16_t*)(esp - 0x14) = 0;
        *(uint32_t*)(esp - 0x30) = 1;
        *(uint16_t*)(esp - 0xa) = v1 & 0x7fff;
        *(uint32_t*)(esp - 0xe) = v4;
        v12 = (uint32_t)((int32_t)(((v11 >> 8) + (v4 >> 0x18) * 2) * 0x4d + v11 * 0x4d10 - 0x134312f4) >> 16);
        *(uint32_t*)(esp - 0x12) = *(uint32_t*)(esp + 4);
        uint32_t v13 = 0 - (uint32_t)(int16_t)(uint16_t)v12;
        sub_418a3d(esp - 0x14, v13, 1);
        if (*(uint16_t*)(esp - 0xa) >= 0x3fff) {
            v12 = v12 + 1;
            *(uint32_t*)(esp - 0x30) = esp - 0x20;
            *(uint32_t*)(esp - 0x34) = esp - 0x14;
            sub_41881d(/* unknown arguments */);
        }
        uint16_t v14 = v12;
        uint8_t v15 = *(uint8_t*)(esp + 0x14);
        *(uint16_t*)v2 = v14;
        if ((v15 & 1) == 0) {
            v16 = *(uint32_t*)(esp + 0x10);
        } else {
            v16 = *(uint32_t*)(esp + 0x10) + (uint32_t)(int16_t)v14;
            if ((int32_t)v16 <= 0) {
                *(uint16_t*)v2 = 0;
                *(uint8_t*)(v2 + 2) = 0x20;
                *(uint8_t*)(v2 + 3) = 1;
                *(uint8_t*)(v2 + 4) = 0x30;
                v5 = esp - 0x2c;
                *(uint8_t*)(v2 + 5) = 0;
                v6 = v5 - 4;
                *(uint32_t*)v6 = 1;
                return *(uint32_t*)v6;
            }
        }
        if ((int32_t)v16 > 0x15) {
            *(uint32_t*)(esp - 0x30) = 0x15;
            v16 = *(uint32_t*)(esp - 0x30);
        }
        uint32_t v17 = *(uint16_t*)(esp - 0xa) + 0xffffc002;
        *(uint16_t*)(esp - 0xa) = 0;
        *(uint32_t*)(esp + 0x18) = 8;
        do {
            *(uint32_t*)(esp - 0x30) = esp - 0x14;
            sub_417ef6(esp - 0x14);
            v18 = *(uint32_t*)(esp + 0x18);
            *(uint32_t*)(esp + 0x18) = v18 - 1;
        } while (v18 != 1);
        if ((int32_t)v17 < 0) {
            v19 = (0 - v17) & 0xff;
            if ((int32_t)v19 > 0) {
                while (true) {
                    *(uint32_t*)(esp - 0x30) = esp - 0x14;
                    sub_417f24(esp - 0x14);
                    if (v19 == 1) break;
                    v19 = v19 - 1;
                }
            }
        }
        int32_t v20 = v16 + 1;
        v21 = v2 + 4;
        *(uint32_t*)(esp + 0x18) = v21;
        if (v20 <= 0) {
            v9 = esp - 4;
            v5 = esp - 0x2c;
        } else {
            *(uint32_t*)(esp + 0x10) = v20;
            do {
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_esp_4186d1 - 4) = unknown_ebp_4186d1 - 0x10;
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                sub_417ef6(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_4186d6 - 4) = unknown_ebp_4186d6 - 0x10;
                sub_417ef6(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_4186d6 - 8) = unknown_ebp_4186d6 + 8;
                *(uint32_t*)(unknown_esp_4186d6 - 0xc) = unknown_ebp_4186d6 - 0x10;
                sub_417e98(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_4186d6 - 0x10) = unknown_ebp_4186d6 - 0x10;
                sub_417ef6(/* unknown arguments */);
                uint8_t v22 = *(uint8_t*)(unknown_ebp_4186d6 - 5);
                *(uint8_t*)(unknown_ebp_4186d6 - 5) = 0;
                v5 = unknown_esp_4186d6 + 4;
                uint32_t v23 = *(uint32_t*)(unknown_ebp_4186d6 + 0x1c);
                *(uint32_t*)(unknown_ebp_4186d6 + 0x1c) = *(uint32_t*)(unknown_ebp_4186d6 + 0x1c) + 1;
                v24 = *(uint32_t*)(unknown_ebp_4186d6 + 0x14);
                *(uint32_t*)(unknown_ebp_4186d6 + 0x14) = v24 - 1;
                *(uint8_t*)v23 = (uint8_t)(v22 + 0x30);
            } while (v24 != 1);
            v21 = *(uint32_t*)(unknown_ebp_4186d6 + 0x1c);
            v9 = unknown_ebp_4186d6;
            v2 = unknown_ebx_4186d6;
        }
        v25 = v21 - 2;
        uint32_t v26 = v2 + 4;
        if ((int8_t)*(uint8_t*)(v21 - 1) < 0x35) {
            while (v25 >= v26) {
                if (*(uint8_t*)v25 != 0x30) {
                    if (v25 < v26) break;
                    v27 = v25 - v2 - 3;
                    *(uint8_t*)(v2 + 3) = v27;
                    *(uint8_t*)((int8_t)v27 + v2 + 4) = 0;
                    return *(uint32_t*)(v9 - 4);
                }
                v25 = v25 - 1;
            }
            *(uint16_t*)v2 = 0;
            *(uint8_t*)(v2 + 2) = 0x20;
            *(uint8_t*)(v2 + 3) = 1;
            *(uint8_t*)v26 = 0x30;
            *(uint8_t*)(v2 + 5) = 0;
            v6 = v5 - 4;
            *(uint32_t*)v6 = 1;
            return *(uint32_t*)v6;
        }
        while (true) {
            if (v25 < v26) {
                v25 = v25 + 1;
                *(uint16_t*)v2 = (uint16_t)(*(uint16_t*)v2 + 1);
                break;
            }
            if (*(uint8_t*)v25 != 0x39) {
                if (v25 < v26) {
                    v25 = v25 + 1;
                    *(uint16_t*)v2 = (uint16_t)(*(uint16_t*)v2 + 1);
                }
                break;
            }
            *(uint8_t*)v25 = 0x30;
            v25 = v25 - 1;
        }
        *(uint8_t*)v25 = (uint8_t)(*(uint8_t*)v25 + 1);
        v27 = v25 - v2 - 3;
        *(uint8_t*)(v2 + 3) = v27;
        *(uint8_t*)((int8_t)v27 + v2 + 4) = 0;
    }
    return *(uint32_t*)(v9 - 4);
}

/* 0x41877c [partial] */
// assumes: i386_cdecl 2 (caller cleanup 1, callee ret 1) at 2 calls with inferred arguments
uint32_t sub_41877c(uint32_t stack_4) {
    *(uint32_t*)(esp - 4) = esi;
    if (*(uint32_t*)(esp + 4) == 0) return 0;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4);
    sub_4105b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105b0 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_418786 - 4) = unknown_eax_418786 + 1;
    uint32_t v1 = sub_40fdd8(/* unknown arguments */);
    if (v1 == 0) return 0;
    *(uint32_t*)unknown_esp_418786 = unknown_esi_418786;
    *(uint32_t*)(unknown_esp_418786 - 4) = v1;
    return sub_410630(/* unknown arguments */);
}

/* 0x4187a7 [complete] */
// assumes: saves of esi not shown
uint32_t sub_4187a7(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43b9a0, g_43a358;
    uint8_t v5;
    uint32_t v1 = stack_4;
    if (v1 >= g_43b9a0) {
        g_43a358 = 9;
        return 0xffffffff;
    }
    uint32_t v2 = *(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x43b8a0);
    uint32_t v3 = v2 + (v1 & 0x1f) * 8 + 4;
    uint8_t v4 = *(uint8_t*)v3;
    if ((v4 & 1) == 0) {
        g_43a358 = 9;
        return 0xffffffff;
    }
    if (stack_8 == 0x8000) {
        v5 = (v2 & 0xffffff00) | (uint8_t)(v4 & 0x7f);
    } else {
        if (stack_8 != 0x4000) {
            g_43a358 = 0x16;
            return 0xffffffff;
        }
        v5 = (v2 & 0xffffff00) | (uint8_t)(v4 | 0x80);
    }
    uint32_t v6 = 0 - (uint32_t)(((((v1 & 0x1f) & 0xffffff00) | v4) & 0x80) > 0);
    *(uint8_t*)v3 = v5;
    return ((v6 & 0xffff0000) | (uint16_t)(v6 & 0xc000)) + 0x8000;
}

/* 0x41881d [complete] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; a callee given a frame address touches only the object there; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_41881d(uint32_t ecx, uint32_t stack_4, uint32_t stack_8) {
    uint32_t v13, v14;
    uint32_t v1 = stack_8;
    uint32_t v2 = stack_4;
    uint32_t v3 = (ecx & 0xffff0000) | *(uint16_t*)(v1 + 0xa);
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x28) = *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp - 0x20) = 0;
    uint32_t v4 = *(uint16_t*)(v2 + 0xa);
    uint32_t v5 = v4 & 0x7fff;
    uint32_t v6 = (v3 ^ v4) & 0x8000;
    uint16_t v7 = v5;
    uint32_t v8 = (v3 & 0x7fff) + v5;
    stack_4 = v8;
    if (v7 >= 0x7fff || (v3 & 0x7fff) >= 0x7fff || (uint16_t)v8 > 0xbffd) {
        *(uint32_t*)(v2 + 4) = *(uint32_t*)v2 = 0;
        *(uint32_t*)(v2 + 8) = ((0 - (uint32_t)((uint16_t)v6 > 0)) & 0x80000000) + 0x7fff8000;
        return v5;
    }
    if ((uint16_t)v8 <= 0x3fbf) {
        *(uint32_t*)(v2 + 8) = *(uint32_t*)(v2 + 4) = *(uint32_t*)v2 = 0;
        return 0;
    }
    if (v7 == 0) {
        stack_4 = stack_4 + 1;
        if ((*(uint32_t*)(v2 + 8) & 0x7fffffff) == 0 && *(uint32_t*)(v2 + 4) == 0 && *(uint32_t*)v2 == 0) {
            v5 = 0;
            *(uint16_t*)(v2 + 0xa) = v5;
            return v5;
        }
    }
    if ((v3 & 0x7fff) == 0) {
        stack_4 = stack_4 + 1;
        if ((*(uint32_t*)(v1 + 8) & 0x7fffffff) == 0 && *(uint32_t*)(v1 + 4) == 0 && *(uint32_t*)v1 == 0) {
            *(uint32_t*)(v2 + 8) = *(uint32_t*)(v2 + 4) = *(uint32_t*)v2 = 0;
            return 0;
        }
    }
    *(uint32_t*)(esp - 0x14) = 0;
    *(uint32_t*)(esp - 8) = esp - 0x24;
    stack_8 = 5;
    do {
        uint32_t v9 = *(uint32_t*)(esp - 0x14);
        if ((int32_t)stack_8 > 0) {
            *(uint32_t*)(esp - 0xc) = v9 + v9 + v2;
            *(uint32_t*)(esp - 0x10) = v1 + 8;
            *(uint32_t*)(esp - 0x1c) = stack_8;
            do {
                uint32_t v10 = *(uint16_t*)(*(uint32_t*)(esp - 0xc)) * (uint32_t)*(uint16_t*)(*(uint32_t*)(esp - 0x10));
                uint32_t v11 = *(uint32_t*)(esp - 8) - 4;
                if (sub_417e77(*(uint32_t*)v11, v10, v11) != 0) {
                    uint32_t v12 = *(uint32_t*)(esp - 8);
                    *(uint16_t*)v12 = (uint16_t)(*(uint16_t*)v12 + 1);
                }
                *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp - 0xc) + 2;
                *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp - 0x10) - 2;
                v13 = *(uint32_t*)(esp - 0x1c);
                *(uint32_t*)(esp - 0x1c) = v13 - 1;
            } while (v13 != 1);
        }
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 8) + 2;
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x14) + 1;
        stack_8 = stack_8 - 1;
    } while ((int32_t)stack_8 > 0);
    stack_4 = stack_4 + 0xc002;
    if ((int16_t)(uint16_t)stack_4 <= 0) {
    L_418974:
        stack_4 = stack_4 + 0xffff;
        if ((int16_t)(uint16_t)stack_4 < 0) {
            v14 = 0 - (uint32_t)(int16_t)(uint16_t)stack_4;
            stack_4 = stack_4 + v14;
            while (true) {
                if ((*(uint8_t*)(esp - 0x28) & 1) != 0) *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x18) + 1;
                sub_417f24(esp - 0x28);
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
            if (*(uint32_t*)(esp - 0x18) != 0) *(uint8_t*)(esp - 0x28) = *(uint8_t*)(esp - 0x28) | 1;
        }
    } else {
        while ((*(uint8_t*)(esp - 0x1d) & 0x80) == 0) {
            sub_417ef6(esp - 0x28);
            stack_4 = stack_4 + 0xffff;
            if ((int16_t)(uint16_t)stack_4 <= 0) break;
        }
        if ((int16_t)(uint16_t)stack_4 <= 0) goto L_418974;
    }
    if (*(uint16_t*)(esp - 0x28) > 0x8000 || (*(uint32_t*)(esp - 0x28) & 0x1ffff) == 0x18000) {
        if (*(uint32_t*)(esp - 0x26) != 0xffffffff) {
            *(uint32_t*)(esp - 0x26) = *(uint32_t*)(esp - 0x26) + 1;
        } else {
            *(uint32_t*)(esp - 0x26) = 0;
            if (*(uint32_t*)(esp - 0x22) != 0xffffffff) {
                *(uint32_t*)(esp - 0x22) = *(uint32_t*)(esp - 0x22) + 1;
            } else {
                *(uint32_t*)(esp - 0x22) = 0;
                if (*(uint16_t*)(esp - 0x1e) != 0xffff) {
                    *(uint16_t*)(esp - 0x1e) = (uint16_t)(*(uint16_t*)(esp - 0x1e) + 1);
                } else {
                    stack_4 = stack_4 + 1;
                    *(uint16_t*)(esp - 0x1e) = 0x8000;
                }
            }
        }
    }
    v5 = stack_4;
    if ((uint16_t)v5 >= 0x7fff) {
        *(uint32_t*)(v2 + 4) = *(uint32_t*)v2 = 0;
        *(uint32_t*)(v2 + 8) = ((0 - (uint32_t)((uint16_t)v6 > 0)) & 0x80000000) + 0x7fff8000;
        return v5;
    }
    v5 = v5 | v6;
    *(uint16_t*)v2 = *(uint16_t*)(esp - 0x26);
    *(uint32_t*)(v2 + 2) = *(uint32_t*)(esp - 0x24);
    *(uint32_t*)(v2 + 6) = *(uint32_t*)(esp - 0x20);
    *(uint16_t*)(v2 + 0xa) = v5;
    return v5;
}

/* 0x418a3d [partial] */
// assumes: i386_thiscall 1 (callee ret 1) at 1 call with inferred arguments
void sub_418a3d(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v1, v7, v8;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x14) = ebx;
    if (*(uint32_t*)(esp + 8) == 0) return;
    if ((int32_t)*(uint32_t*)(esp + 8) >= 0) {
        v1 = 0x41d040;
    } else {
        *(uint32_t*)(esp + 8) = 0 - *(uint32_t*)(esp + 8);
        v1 = 0x41d1a0;
    }
    if (*(uint32_t*)(esp + 0xc) == 0) *(uint16_t*)(*(uint32_t*)(esp + 4)) = 0;
    if (*(uint32_t*)(esp + 8) == 0) return;
    *(uint32_t*)(esp - 0x18) = esi;
    *(uint32_t*)(esp - 0x1c) = edi;
    uint32_t v2 = esp - 4;
    uint32_t v3 = esp - 0x1c;
    do {
        uint32_t v4 = v2 + 0xc;
        v1 = v1 + 0x54;
        uint32_t v5 = *(uint32_t*)v4;
        *(uint32_t*)v4 = (uint32_t)((int32_t)*(uint32_t*)v4 >> 3);
        uint32_t v6 = v5 & 7;
        if (v6 != 0) {
            v7 = v1 + (v6 + v6 * 2) * 4;
            if (*(uint16_t*)v7 < 0x8000) {
                v8 = 0;
            } else {
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_ebp_418a9b - 0xa) = *(uint32_t*)(unknown_ebp_418a9b - 0xa) - 1;
                v7 = unknown_ebp_418a9b - 0xc;
                v2 = unknown_ebp_418a9b;
                v3 = unknown_esp_418a9b;
                v1 = unknown_ebx_418a9b;
                v8 = unknown_ecx_418a9b;
            }
            *(uint32_t*)(v3 - 4) = v7;
            *(uint32_t*)(v3 - 8) = *(uint32_t*)(v2 + 8);
            sub_41881d(v8 /* , more arguments unknown */);
        }
    } while (*(uint32_t*)(v2 + 0xc) != 0);
}

/* 0x418ac0 [partial] */
void sub_418ac0() {
    extern uint32_t g_41907c;
    __jump_indirect(g_41907c);
}

/* 0x418ac6 [complete] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; 9 stores of stack arguments shown only as the arguments of their calls; saves of esi, ebx, edi not shown
uint32_t sub_418ac6(uint32_t stack_4) {
    extern uint32_t g_43b9a0, g_43a35c, g_43a358;
    uint32_t v1 = stack_4;
    if (v1 >= g_43b9a0 || (*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x43b8a0) + (v1 & 0x1f) * 8 + 4) & 1) == 0) {
        g_43a35c = 0;
        g_43a358 = 9;
        return 0xffffffff;
    }
    uint32_t v2 = sub_4116c5(v1, 0, 1);
    if (v2 == 0xffffffff) return 0xffffffff;
    uint32_t v3 = sub_4116c5(v1, 0, 2);
    if (v2 == v3) return v3;
    sub_4116c5(v1, v2, 0);
    return v3;
}

/* 0x418b3e [complete] */
uint32_t sub_418b3e(uint32_t stack_4) {
    return *(uint32_t*)(stack_4 + 0x10);
}

/* 0x418b46 [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 1 (callee ret 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_418b46(uint32_t stack_4) {
    uint32_t v1;
    if (DeleteFileA(stack_4) != 0) {
        v1 = 0;
    } else {
        v1 = GetLastError();
    }
    if (v1 == 0) return 0;
    sub_4154d4(v1);
    return 0xffffffff;
}

/* 0x418b70 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_418b70(uint32_t stack_4) {
    return sub_418b46(stack_4);
}

/* 0x418bba [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; saves of ebp, ebx, esi, edi not shown
uint32_t sub_418bba(uint32_t stack_4) {
    uint32_t local_14;
    uint8_t v5;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    local_14 = 4;
    uint32_t v2 = local_14;
    uint32_t v3 = esp + 4;
    while (true) {
        int32_t v4 = *(uint32_t*)(v1 + 4) - 1;
        *(uint32_t*)(v1 + 4) = v4;
        if (v4 < 0) {
            local_14 = v1;
            v5 = sub_410c48(v1);
        } else {
            uint32_t v6 = *(uint32_t*)v1;
            v5 = *(uint8_t*)v6;
            *(uint32_t*)v1 = v6 + 1;
        }
        *(uint8_t*)v3 = v5;
        v3 = v3 + 1;
        if (v2 == 1) break;
        v2 = v2 - 1;
    }
    if ((*(uint8_t*)(v1 + 0xc) & 0x30) != 0) return 0xffffffff;
    return *(uint32_t*)(esp + 4);
}

/* 0x418c00 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, edi, esi, ebx not shown
uint32_t sub_418c00(uint8_t *stack_4, uint8_t *stack_8) {
    extern uint32_t g_43a3f4;
    uint32_t v3, v4;
    uint8_t *v1 = stack_8;
    uint8_t *v2 = stack_4;
    if (g_43a3f4 != 0) {
        v3 = 0;
        v4 = 0xff;
        while ((uint8_t)v4 != 0) {
            uint8_t v5 = *v1;
            v4 = (v4 & 0xffffff00) | v5;
            v1 = v1 + 1;
            uint8_t v6 = *v2;
            v3 = (v3 & 0xffffff00) | v6;
            v2 = v2 + 1;
            if (v5 != v6) {
                v3 = sub_4101ae(/*?*/ v3, /*?*/ v4);
                v4 = sub_4101ae(/* unknown arguments */);
                uint8_t v7 = v3;
                uint8_t v8 = v4;
                flags_t v9 = __flags_x86_subtract_subtract8(v7, v8);
                if (v7 != v8) return 0 - (uint32_t)(v7 < v8) + 1 - (uint32_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract32(v4, v4, v9));
            }
        }
        return v4;
    }
    uint32_t v10 = 0x43a3ff;
    while ((uint8_t)v10 != 0) {
        uint8_t v11 = *v1;
        v1 = v1 + 1;
        uint8_t v12 = *v2;
        uint32_t v13 = (((v10 & 0xffffff00) | v11) & 0xffff00ff) | ((uint32_t)v12 << 8);
        v2 = v2 + 1;
        if (v12 == v11) {
            v10 = v13;
        } else {
            uint16_t v14 = __byte_swap_lane_bits16_16((uint16_t)((v13 & 0xffffff00) | (uint8_t)((uint8_t)((uint8_t)(v11 - 0x41) + ((uint8_t)(0 - ((uint8_t)(v11 - 0x41) < 0x1a)) & 0x20)) + 0x41)));
            uint32_t v15 = (v10 & 0xffff0000) | v14;
            uint8_t v16 = (uint8_t)(v14 - 0x41);
            uint8_t v17 = (uint8_t)((uint8_t)(v16 + ((uint8_t)(0 - (v16 < 0x1a)) & 0x20)) + 0x41);
            v10 = (v15 & 0xffffff00) | v17;
            flags_t v18 = __flags_x86_subtract_subtract8(v17, __extract16_8_at8(v14));
            if (v17 != __extract16_8_at8(v14)) {
                v10 = (v15 & 0xffffff00) | (uint8_t)((uint8_t)((uint8_t)(0 - (v17 < __extract16_8_at8(v14))) + 1) - (uint8_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract8(v17, v17, v18)));
                break;
            }
        }
    }
    return (int8_t)(uint8_t)v10;
}

/* 0x418c8c [partial] */
// assumes: i386_cdecl 4 (callee ret 4) at 4 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_418c8c(uint32_t stack_4) {
    extern uint32_t g_43a3f4;
    uint32_t v2, v3;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = ecx;
    *(uint32_t*)(esp - 0xc) = ebx;
    *(uint32_t*)(esp - 8) = 0;
    if (g_43a3f4 != 0) {
        *(uint32_t*)(esp - 0x10) = esi;
        *(uint32_t*)(esp - 0x14) = edi;
        uint32_t v1 = sub_413384(/*?*/ g_43a3f4, /*?*/ 0x200, /*?*/ *(uint32_t*)(esp + 4), /*?*/ 0xffffffff, /*?*/ 0, /*?*/ 0, /*?*/ 0, /*?*/ 1);
        if (v1 == 0) {
            v2 = esp - 4;
            v3 = esp - 0x14;
        } else {
            *(uint32_t*)(esp - 0x18) = v1;
            sub_40fdd8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fdd8's returns are not understood (depth-unknown) */
            v3 = unknown_esp_418ce2 + 4;
            *(uint32_t*)(unknown_ebp_418ce2 - 4) = unknown_eax_418ce2;
            if (unknown_eax_418ce2 != unknown_ebx_418ce2) {
                *(uint32_t*)unknown_esp_418ce2 = 1;
                *(uint32_t*)(unknown_esp_418ce2 - 4) = unknown_ebx_418ce2;
                *(uint32_t*)(unknown_esp_418ce2 - 8) = unknown_edi_418ce2;
                *(uint32_t*)(unknown_esp_418ce2 - 0xc) = unknown_eax_418ce2;
                *(uint32_t*)(unknown_esp_418ce2 - 0x10) = 0xffffffff;
                *(uint32_t*)(unknown_esp_418ce2 - 0x14) = *(uint32_t*)(unknown_ebp_418ce2 + 8);
                *(uint32_t*)(unknown_esp_418ce2 - 0x18) = unknown_esi_418ce2;
                *(uint32_t*)(unknown_esp_418ce2 - 0x1c) = g_43a3f4;
                if (sub_413384(/* unknown arguments */) != 0) {
                    *(uint32_t*)unknown_esp_418ce2 = *(uint32_t*)(unknown_ebp_418ce2 - 4);
                    *(uint32_t*)(unknown_esp_418ce2 - 4) = *(uint32_t*)(unknown_ebp_418ce2 + 8);
                    sub_410630(/* unknown arguments */);
                }
            }
            v2 = unknown_ebp_418ce2;
        }
        *(uint32_t*)(v3 - 4) = *(uint32_t*)(v2 - 4);
        sub_40fec1(/* unknown arguments */);
        return *(uint32_t*)(v2 + 8);
    }
    uint32_t v4 = *(uint32_t*)(esp + 4);
    if (*(uint8_t*)v4 == 0) return v4;
    uint32_t v5 = v4;
    do {
        uint8_t v6 = *(uint8_t*)v5;
        if ((int8_t)v6 >= 0x61 && (int8_t)v6 <= 0x7a) *(uint8_t*)v5 = (uint8_t)(v6 - 0x20);
        v5 = v5 + 1;
    } while (*(uint8_t*)v5 != 0);
    return v4;
}

/* 0x418d30 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, edi, esi, ebx not shown
uint32_t sub_418d30(uint8_t *stack_4, uint8_t *stack_8, uint32_t stack_c) {
    uint32_t local_14;
    extern uint32_t g_43a3f4;
    uint32_t v4, v5;
    flags_t v6, v13;
    uint32_t v1 = stack_c;
    if (v1 == 0) return v1;
    uint8_t *v2 = stack_4;
    uint8_t *v3 = stack_8;
    if (g_43a3f4 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            v5 = (v5 & 0xffffff00) | *v2;
            v4 = (v4 & 0xffffff00) | *v3;
            if (v5 == 0 || v4 == 0) break;
            v2 = v2 + 1;
            v3 = v3 + 1;
            local_14 = v1;
            v4 = sub_4101ae(/*?*/ v4, /*?*/ v5);
            v5 = sub_4101ae(/* unknown arguments */);
            if (v5 != v4) {
                v6 = __flags_x86_subtract_subtract32(v5, v4);
                if (__x86_cond_b(v6)) return 0xffffffff;
                return 1;
            }
            v1 = local_14 - 1;
        } while (local_14 != 1);
        if (v5 == v4) return 0;
        v6 = __flags_x86_subtract_subtract32(v5, v4);
        if (__x86_cond_b(v6)) return 0xffffffff;
        return 1;
    }
    uint32_t v7 = 0x43a3ec;
    while (true) {
        uint8_t v8 = *v2;
        uint8_t v9 = *v3;
        v7 = (((v7 & 0xffff00ff) | ((uint32_t)v8 << 8)) & 0xffffff00) | v9;
        if (v8 == 0 || v9 == 0) break;
        v2 = v2 + 1;
        v3 = v3 + 1;
        if (v8 >= 0x41 && v8 <= 0x5a) v7 = (v7 & 0xffff00ff) | ((uint32_t)(uint8_t)(v8 + 0x20) << 8);
        uint8_t v10 = v7;
        if (v10 >= 0x41 && v10 <= 0x5a) v7 = (v7 & 0xffffff00) | (uint8_t)(v10 + 0x20);
        uint8_t v11 = (uint8_t)(v7 >> 8);
        uint8_t v12 = v7;
        if (v11 != v12) {
            v13 = __flags_x86_subtract_subtract8(v11, v12);
            if (__x86_cond_b(v13)) return 0xffffffff;
            return 1;
        }
        if (v1 == 1) break;
        v1 = v1 - 1;
    }
    uint8_t v14 = (uint8_t)(v7 >> 8);
    uint8_t v15 = v7;
    if (v14 == v15) return 0;
    v13 = __flags_x86_subtract_subtract8(v14, v15);
    if (__x86_cond_b(v13)) return 0xffffffff;
    return 1;
}

/* 0x418ddd [partial] */
// assumes: i386_cdecl 2 (callee ret 2), i386_stdcall 4 (import prototype 4) at 6 calls with inferred arguments; a callee given a frame address touches only the object there; 7 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_418ddd() {
    uint32_t local_c, local_30, local_34, local_38, local_3c;
    extern uint32_t g_41d6a0, g_41d6a4;
    uint32_t v2;
    uint32_t v1 = g_41d6a0;
    if (v1 != 0xffffffff) {
        g_41d6a0 = 0xffffffff;
        return (uint8_t)v1;
    }
    if (g_41d6a4 == 0xffffffff) return 0xffffffff;
    if (g_41d6a4 == 0xfffffffe) sub_418f6e();
    GetConsoleMode(g_41d6a4, &local_c);
    SetConsoleMode(g_41d6a4, 0);
    local_30 = esp - 8;
    local_34 = 1;
    local_38 = esp - 0x20;
    local_3c = g_41d6a4;
    while (true) {
        if (ReadConsoleInputA(/* unknown arguments */) == 0 || *(uint32_t*)(esp - 8) == 0) break;
        if (*(uint16_t*)(esp - 0x20) == 1 && *(uint32_t*)(esp - 0x1c) != 0) {
            v2 = *(uint8_t*)(esp - 0x12);
            if (*(uint8_t*)(esp - 0x12) != 0) {
                SetConsoleMode(g_41d6a4, local_c);
                return v2;
            }
            uint32_t v3 = sub_418eae(esp - 0x1c);
            if (v3 != 0) {
                v2 = *(uint8_t*)v3;
                g_41d6a0 = *(uint8_t*)(v3 + 1);
                SetConsoleMode(g_41d6a4, local_c);
                return v2;
            }
        }
        local_30 = esp - 8;
        local_34 = 1;
        local_38 = esp - 0x20;
        local_3c = g_41d6a4;
    }
    v2 = 0xffffffff;
    SetConsoleMode(g_41d6a4, local_c);
    return v2;
}

/* 0x418eae [complete] */
// assumes: saves of ebx, esi not shown
uint32_t sub_418eae(uint32_t stack_4) {
    uint32_t v4;
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0xc);
    if (((uint8_t)(v2 >> 8) & 1) == 0) {
        if ((v2 & 3) == 0) {
            if ((v2 & 0xc) == 0) {
                uint32_t v3 = *(uint16_t*)(v1 + 8);
                v4 = ((v2 & 0x10) == 0) ? v3 * 8 + 0x41d3d8 : v3 * 8 + 0x41d3da;
            } else {
                v4 = (uint32_t)*(uint16_t*)(v1 + 8) * 8 + 0x41d3dc;
            }
        } else {
            v4 = (uint32_t)*(uint16_t*)(v1 + 8) * 8 + 0x41d3de;
        }
        uint8_t v5 = *(uint8_t*)v4;
        if (v5 != 0 && v5 != 0xe0) return 0;
        if (*(uint8_t*)(v4 + 1) == 0) v4 = 0;
        return v4;
    }
    uint16_t v6 = *(uint16_t*)(v1 + 8);
    uint32_t v7 = 0x41d360;
    uint32_t v8 = 0;
    while (*(uint16_t*)v7 != v6) {
        v7 = v7 + 0xa;
        v8 = v8 + 1;
        if ((int32_t)v7 >= 0x41d3d8) return 0;
    }
    if ((v2 & 3) != 0) return (v8 + v8 * 4) * 2 + 0x41d368;
    if ((v2 & 0xc) != 0) return (v8 + v8 * 4) * 2 + 0x41d366;
    uint32_t v9 = v8 + v8 * 4;
    if ((v2 & 0x10) == 0) return v9 * 2 + 0x41d362;
    return v9 * 2 + 0x41d364;
}

/* 0x418f6e [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; 7 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_418f6e() {
    extern uint32_t g_41d6a4;
    uint32_t v1 = CreateFileA("CONIN$" /* 0x41977c */, 0xc0000000, 3, 0, 3, 0, 0);
    g_41d6a4 = v1;
    return v1;
}

