/* 0x401000 [complete] */
uint32_t sub_401000(uint8_t stack_4) {
    extern uint8_t g_42d69c;
    uint8_t v1 = stack_4;
    g_42d69c = v1;
    return (eax & 0xffffff00) | v1;
}

/* 0x401010 [complete] */
uint32_t sub_401010(uint32_t stack_4) {
    extern uint32_t g_41e1f4, g_42d698;
    if (stack_4 != 0) {
        g_42d698 = stack_4;
        return stack_4;
    }
    g_42d698 = *(uint32_t*)(g_41e1f4);
    return g_41e1f4;
}

/* 0x401090 [partial] */
// assumes: saves of esi, edi not shown
uint32_t sub_401090(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_42d694, g_42d698;
    int32_t v1 = *(uint32_t*)(esp + 0xc) - *(uint32_t*)(esp + 4) + 1;
    int32_t v2 = *(uint32_t*)(esp + 0x10) - *(uint32_t*)(esp + 8) + 1;
    if (v1 < 1) v1 = 1;
    if (v2 < 1) v2 = 1;
    *(uint32_t*)(esp - 0xc) = v2;
    *(uint32_t*)(esp - 0x10) = v1;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    g_42d694 = unknown_eax_4010be;
    if (unknown_eax_4010be == 0) return;
    uint32_t v3 = *(uint32_t*)unknown_eax_4010be;
    *(uint32_t*)(unknown_esp_4010be + 4) = *(uint32_t*)(unknown_eax_4010be + 4);
    *(uint32_t*)unknown_esp_4010be = v3;
    *(uint32_t*)(unknown_esp_4010be - 4) = *(uint32_t*)(unknown_esp_4010be - 8) = 0;
    *(uint32_t*)(unknown_esp_4010be - 0xc) = unknown_edi_4010be;
    *(uint32_t*)(unknown_esp_4010be - 0x10) = unknown_esi_4010be;
    *(uint32_t*)(unknown_esp_4010be - 0x14) = unknown_eax_4010be;
    *(uint32_t*)(unknown_esp_4010be - 0x18) = g_42d698;
    all3927_ordinal_469(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return g_42d694;
}

/* 0x4013d0 [complete] */
uint32_t sub_4013d0(uint32_t stack_4) {
    extern uint32_t g_4408e0;
    g_4408e0 = stack_4;
    return stack_4;
}

/* 0x4013e0 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of ebp, esi not shown
uint32_t sub_4013e0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_4408e0, g_41f054, g_42d698, g_42d69c, g_4408e4;
    uint32_t v11, v12, v15, v16, v17, v20;
    int32_t v21;
    if (((uint8_t)((int32_t)*(uint32_t*)(esp + 0x10) > 0x7f) | (uint32_t)(uint8_t)((int32_t)*(uint32_t*)(esp + 0x10) < 0)) != 0) return 0;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0x14) = edi;
    uint32_t v2 = *(uint32_t*)(esp + 4);
    uint32_t v3 = v1 + (uint32_t)(int16_t)*(uint16_t*)(v1 + 0xf);
    *(uint32_t*)(esp - 4) = v2;
    uint32_t v4 = (uint32_t)(int16_t)*(uint16_t*)(v3 + *(uint32_t*)(esp + 0x10) * 2) + v1;
    *(uint32_t*)(esp + 0x10) = v4;
    uint32_t v5 = (int16_t)*(uint16_t*)v4;
    *(uint32_t*)(esp + 4) = v5;
    uint32_t v6 = (uint32_t)((int32_t)(v5 - 1 + ((uint32_t)((int32_t)(v5 - 1) >> 31) & 7)) >> 3) + 1;
    uint16_t v7 = *(uint16_t*)(v4 + 2);
    *(uint32_t*)(esp - 8) = v6;
    if ((int16_t)v7 <= 0) return (uint32_t)(int16_t)*(uint16_t*)v4 * g_41f054;
    *(uint32_t*)(esp - 0x18) = ebx;
    uint32_t v8 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp + 0xc) = 0;
    uint32_t v9 = esp - 0x18;
    uint32_t v10 = 0;
    do {
        if ((int32_t)*(uint32_t*)(v9 + 0x1c) > 0) {
            v11 = 0;
            do {
                v12 = v11 & 0x80000007;
                if ((int32_t)v12 < 0) v12 = ((v12 - 1) | 0xfffffff8) + 1;
                uint32_t v13 = v9 + 0x1c;
                *(uint32_t*)v13 = __x86_shift_arithmetic_right32(0x80, (uint32_t)(uint8_t)v12);
                uint8_t v14 = *(uint8_t*)((uint32_t)((int32_t)(v11 + ((uint32_t)((int32_t)v11 >> 31) & 7)) >> 3) + *(uint32_t*)(v9 + 0x24) + *(uint32_t*)(v9 + 0x28) + 4);
                if (((uint8_t)(g_4408e0 != 1) & (uint32_t)((uint8_t)(*(uint32_t*)v13 & v14) > 0)) == 0) {
                    if (g_4408e0 != 0) {
                        v15 = g_42d698;
                        v16 = g_4408e4;
                        v17 = *(uint32_t*)(v15 + 0x1c);
                        *(uint32_t*)(v9 - 4) = v16;
                        *(uint32_t*)(v9 - 8) = v8 + v10;
                        *(uint32_t*)(v9 - 0xc) = v11 + v2;
                        *(uint32_t*)(v9 - 0x10) = v15;
                        ((uint32_t (*)())*(uint32_t*)(v17 + 0x24))(/* unknown arguments */);
                    }
                } else {
                    v15 = g_42d698;
                    if ((int32_t)g_41f054 <= 1) {
                        v17 = *(uint32_t*)(v15 + 0x1c);
                        v16 = g_42d69c & 0xff;
                        *(uint32_t*)(v9 - 4) = v16;
                        *(uint32_t*)(v9 - 8) = v8 + v10;
                        *(uint32_t*)(v9 - 0xc) = v11 + v2;
                        *(uint32_t*)(v9 - 0x10) = v15;
                        ((uint32_t (*)())*(uint32_t*)(v17 + 0x24))(/* unknown arguments */);
                    } else {
                        uint32_t v18 = v8 + v10;
                        uint32_t v19 = *(uint32_t*)(v15 + 0x1c);
                        *(uint32_t*)(v9 - 4) = g_42d69c & 0xff;
                        *(uint32_t*)(v9 - 8) = v18 + g_41f054 - 1;
                        *(uint32_t*)(v9 - 0xc) = g_41f054 + v11 + v2 - 1;
                        *(uint32_t*)(v9 - 0x10) = v18;
                        *(uint32_t*)(v9 - 0x14) = v11 + v2;
                        *(uint32_t*)(v9 - 0x18) = v15;
                        ((uint32_t (*)())*(uint32_t*)(v19 + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        v8 = *(uint32_t*)(unknown_esp_4014ec + 0x38);
                        v9 = unknown_esp_4014ec + 0x18;
                        v10 = unknown_ebp_4014ec;
                        v11 = unknown_esi_4014ec;
                        v2 = unknown_edi_4014ec;
                    }
                }
                v20 = v9 + 0x28;
                v11 = v11 + 1;
                v21 = (int16_t)*(uint16_t*)(*(uint32_t*)v20);
                v2 = v2 + g_41f054 - 1;
                *(uint32_t*)(v9 + 0x1c) = v21;
            } while ((int32_t)v11 < v21);
            v6 = *(uint32_t*)(v9 + 0x10);
            v4 = *(uint32_t*)v20;
        }
        v2 = *(uint32_t*)(v9 + 0x14);
        v10 = v10 + 1;
        v8 = v8 + g_41f054 - 1;
        uint32_t v22 = v9 + 0x24;
        *(uint32_t*)(v9 + 0x20) = v8;
        *(uint32_t*)v22 = *(uint32_t*)v22 + v6;
    } while ((int32_t)v10 < (int32_t)(uint32_t)(int16_t)*(uint16_t*)(v4 + 2));
    return (uint32_t)(int16_t)*(uint16_t*)v4 * g_41f054;
}

/* 0x4015a0 [partial] */
// assumes: saves of ebp, esi, edi not shown
uint32_t sub_4015a0() {
    extern uint32_t g_41f054;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if ((unknown_ecx_4015b2 ^ 0xffffffff) == 1) return g_41f054 * unknown_ebp_4015b2;
    *(uint32_t*)(unknown_esp_4015b2 - 4) = unknown_ebx_4015b2;
    do {
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
    } while (unknown_edx_4015db < (unknown_ecx_4015db ^ 0xffffffff) - 1);
    return g_41f054 * unknown_ebp_4015b2;
}

/* 0x401600 [partial] */
// assumes: saves of ebx, ebp, edi not shown
uint32_t sub_401600() {
    extern uint32_t g_41f054;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if ((unknown_ecx_401612 ^ 0xffffffff) == 1) return g_41f054 * unknown_ebp_401612;
    *(uint32_t*)(unknown_esp_401612 - 4) = unknown_esi_401612;
    uint32_t v1 = *(uint32_t*)(unknown_esp_401612 + 0x14);
    while (true) {
        bool v2 = (int32_t)(uint32_t)(int16_t)*(uint16_t*)((int16_t)*(uint16_t*)((int16_t)*(uint16_t*)(v1 + 0xf) + (uint32_t)(int8_t)*(uint8_t*)(unknown_edx_401612 + unknown_ebx_401612) * 2 + v1) + v1 + 2) <= (int32_t)unknown_ebp_401612;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        if (unknown_edx_401641 >= (unknown_ecx_401641 ^ 0xffffffff) - 1) break;
        v1 = unknown_esi_401641;
    }
    return g_41f054 * unknown_ebp_401612;
}

/* 0x401660 [partial] */
// assumes: i386_cdecl 1 (callee ret, depth unproven 1) at 1 call with inferred arguments; saves of ebx, esi not shown
void sub_401660(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_42d698;
    uint32_t v1 = g_42d698;
    int32_t v2 = *(uint32_t*)(v1 + 0x18);
    *(uint32_t*)(esp - 0xc) = edi;
    if ((int32_t)*(uint32_t*)(esp + 8) > v2) return;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if ((unknown_ecx_401680 ^ 0xffffffff) == 1) return;
    uint32_t v3 = unknown_esp_401680 - 4;
    *(uint32_t*)v3 = unknown_ebp_401680;
    uint32_t v4 = *(uint32_t*)(unknown_esp_401680 + 0x10);
    while (true) {
        *(uint32_t*)(v3 - 4) = (int8_t)*(uint8_t*)(unknown_esi_401680 + unknown_ebx_401680);
        *(uint32_t*)(v3 - 8) = *(uint32_t*)(v3 + 0x1c);
        *(uint32_t*)(v3 - 0xc) = *(uint32_t*)(v3 + 0x18);
        *(uint32_t*)(v3 - 0x10) = v4;
        sub_4013e0(/* unknown arguments */);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        if (unknown_esi_4016ae >= (unknown_ecx_4016ae ^ 0xffffffff) - 1) break;
        v3 = unknown_esp_4016ae;
        v4 = unknown_ebp_4016ae;
    }
}

/* 0x4016c0 [complete] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 7 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4016c0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    sub_414348(esp - 0x7d0, stack_10, esp + 0x14);
    return sub_401660(/*?*/ stack_4, /*?*/ stack_8, /*?*/ stack_c, /*?*/ esp - 0x7d0);
}

/* 0x401710 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of esi not shown
uint32_t sub_401710(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_42d698;
    if (*(uint32_t*)(esp + 0x10) == 0) {
        uint32_t v1 = *(uint32_t*)(esp + 0xc);
        *(uint32_t*)(esp - 8) = *(uint32_t*)(v1 + 4);
        *(uint32_t*)(esp - 0xc) = *(uint32_t*)v1;
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp + 4);
        *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x1c) = 0;
        *(uint32_t*)(esp - 0x20) = g_42d698;
        *(uint32_t*)(esp - 0x24) = v1;
        all3927_ordinal_469(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return;
    }
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    uint32_t v3 = g_42d698;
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

/* 0x401780 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_401780(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_42d698;
    *(uint32_t*)(esp - 0x14) = 0xfe;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 0xc);
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    *(uint8_t*)0x42ed98 = 0xfe;
    *(uint32_t*)(esp - 0x20) = v1;
    *(uint32_t*)(esp - 0x24) = v2;
    *(uint32_t*)(esp - 0x28) = g_42d698;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_42d698 + 0x1c) + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = g_42d698;
    *(uint32_t*)(unknown_esp_4017ad - 4) = 0xfd;
    *(uint32_t*)(unknown_esp_4017ad - 8) = unknown_esi_4017ad + 1;
    *(uint8_t*)0x42ed98 = 0xfd;
    uint32_t v4 = *(uint32_t*)(v3 + 0x1c);
    *(uint32_t*)(unknown_esp_4017ad - 0xc) = unknown_ebx_4017ad - 1;
    *(uint32_t*)(unknown_esp_4017ad - 0x10) = unknown_edi_4017ad - 1;
    *(uint32_t*)(unknown_esp_4017ad - 0x14) = v3;
    ((uint32_t (*)())*(uint32_t*)(v4 + 0x2c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v5 = g_42d698;
    uint32_t v6 = *(uint32_t*)(v5 + 0x1c);
    *(uint32_t*)(unknown_esp_4017cb - 4) = *(uint32_t*)0x42ed98 & 0xff;
    *(uint32_t*)(unknown_esp_4017cb - 8) = unknown_ebp_4017cb + 1;
    *(uint32_t*)(unknown_esp_4017cb - 0xc) = unknown_edi_4017cb;
    *(uint32_t*)(unknown_esp_4017cb - 0x10) = unknown_ebx_4017cb;
    *(uint32_t*)(unknown_esp_4017cb - 0x14) = unknown_edi_4017cb;
    *(uint32_t*)(unknown_esp_4017cb - 0x18) = v5;
    ((uint32_t (*)())*(uint32_t*)(v6 + 0x30))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v7 = g_42d698;
    *(uint8_t*)0x42ed98 = 0xff;
    uint32_t v8 = *(uint32_t*)(v7 + 0x1c);
    *(uint32_t*)(unknown_esp_4017e9 + 0x40) = 0xff;
    *(uint32_t*)(unknown_esp_4017e9 + 0x3c) = unknown_esi_4017e9;
    *(uint32_t*)(unknown_esp_4017e9 + 0x38) = unknown_ebp_4017e9;
    *(uint32_t*)(unknown_esp_4017e9 + 0x34) = unknown_edi_4017e9;
    *(uint32_t*)(unknown_esp_4017e9 + 0x30) = v7;
    ((uint32_t (*)())*(uint32_t*)(v8 + 0x2c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v9 = g_42d698;
    uint32_t v10 = *(uint32_t*)(v9 + 0x1c);
    *(uint32_t*)(unknown_esp_401807 - 4) = *(uint32_t*)0x42ed98 & 0xff;
    *(uint32_t*)(unknown_esp_401807 - 8) = unknown_ebp_401807;
    *(uint32_t*)(unknown_esp_401807 - 0xc) = unknown_esi_401807;
    *(uint32_t*)(unknown_esp_401807 - 0x10) = unknown_ebx_401807;
    *(uint32_t*)(unknown_esp_401807 - 0x14) = unknown_esi_401807;
    *(uint32_t*)(unknown_esp_401807 - 0x18) = v9;
    return ((uint32_t (*)())*(uint32_t*)(v10 + 0x30))(/* unknown arguments */);
}

/* 0x401830 [complete] */
// assumes: i386_cdecl 1 (callee ret 1), i386_stdcall 1 (import prototype 1) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 7 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_401830(uint32_t stack_4) {
    sub_414348(esp - 0x258, stack_4, esp + 8);
    return MessageBoxA(0, esp - 0x258, 0x41f280, 0x40);
}

/* 0x401870 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_401870(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint8_t v3;
    uint32_t v5, v6;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0x10) = edi;
    if ((int32_t)*(uint32_t*)(esp + 8) <= 0) return *(uint32_t*)(v1 + 0xc) & 0x20;
    uint32_t v2 = esp - 0x10;
    while (true) {
        *(uint32_t*)(v2 - 4) = v1;
        sub_414577(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414577's returns are not understood (depth-unknown) */
        v2 = unknown_esp_40188b + 4;
        if ((*(uint8_t*)(unknown_ebp_40188b + 0xc) & 0x20) != 0) return *(uint32_t*)(unknown_ebp_40188b + 0xc) & 0x20;
        if ((uint8_t)unknown_eax_40188b == 0x80) {
            v3 = (unknown_eax_40188b & 0xffffff00) | 0;
            goto L_4018a1;
        }
        if ((int8_t)(uint8_t)unknown_eax_40188b >= 0) {
            v3 = unknown_eax_40188b;
            goto L_4018a1;
        }
        *(uint32_t*)unknown_esp_40188b = unknown_ebp_40188b;
        uint8_t v4 = sub_414577(/* unknown arguments */);
        v5 = 1 - (uint32_t)(int8_t)(uint8_t)unknown_eax_40188b - 1;
        if ((uint32_t)(int8_t)(uint8_t)unknown_eax_40188b == 1) {
            v6 = unknown_edi_40188b;
        } else {
            v6 = unknown_edi_40188b;
            while (true) {
                if (v6 == *(uint32_t*)(unknown_esp_40188b + 0x1c)) return 0xffffffff;
                *(uint8_t*)(v6 + unknown_ebx_40188b) = v4;
                v6 = v6 + 1;
                if (v5 == 0) break;
                v5 = v5 - 1;
            }
        }
    L_4018c6:
        if ((int32_t)v6 >= (int32_t)*(uint32_t*)(unknown_esp_40188b + 0x1c)) break;
        v1 = unknown_ebp_40188b;
    }
    return *(uint32_t*)(unknown_ebp_40188b + 0xc) & 0x20;
L_4018a1:
    uint32_t v7 = (int8_t)v3;
    if (v7 == 0xffffffff) {
        v6 = unknown_edi_40188b;
    } else {
        v6 = unknown_edi_40188b;
        while (true) {
            if (v6 == *(uint32_t*)(unknown_esp_40188b + 0x1c)) return 0xffffffff;
            *(uint32_t*)unknown_esp_40188b = unknown_ebp_40188b;
            *(uint8_t*)(v6 + unknown_ebx_40188b) = sub_414577(/* unknown arguments */);
            v6 = v6 + 1;
            if (v7 == 0) break;
            v7 = v7 - 1;
        }
    }
    goto L_4018c6;
}

/* 0x401960 [partial] */
// assumes: saves of esi, edi not shown
uint32_t sub_401960(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    sub_414577(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414577's returns are not understood (depth-unknown) */
    uint32_t v1 = *(uint32_t*)(unknown_esp_401967 + 0x10);
    uint32_t v2 = unknown_esp_401967 + 4;
    *(uint8_t*)v1 = (uint8_t)unknown_eax_401967;
    uint32_t v3 = (unknown_eax_401967 & 0xffffff00) | *(uint8_t*)(unknown_edi_401967 + 0xc);
    if ((*(uint8_t*)(unknown_edi_401967 + 0xc) & 0x10) != 0) return v3;
    while (*(uint8_t*)v1 != 0) {
        *(uint32_t*)(v2 - 4) = unknown_edi_401967;
        sub_414577(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414577's returns are not understood (depth-unknown) */
        *(uint8_t*)unknown_esi_401983 = (uint8_t)unknown_eax_401983;
        v3 = (unknown_eax_401983 & 0xffffff00) | *(uint8_t*)(unknown_edi_401983 + 0xc);
        v2 = unknown_esp_401983 + 4;
        if ((*(uint8_t*)(unknown_edi_401983 + 0xc) & 0x10) != 0) return v3;
        v1 = unknown_esi_401983;
    }
    return v3;
}

/* 0x401a40 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, edi, esi not shown
void sub_401a40(uint32_t ecx) {
    if ((int16_t)*(uint16_t*)(ecx + 0x8d0) <= 0) return;
    uint32_t v1 = 0;
    uint32_t v2 = ecx + 0x94c;
    do {
        uint32_t v3 = *(uint32_t*)v2;
        if (v3 != 0) sub_4143bd(v3);
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while ((int32_t)v1 < (int32_t)(uint32_t)(int16_t)*(uint16_t*)(ecx + 0x8d0));
}

/* 0x401a80 [partial] */
// assumes: i386_cdecl 5 (callee ret 5) at 5 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_401a80(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_42d680, g_44129c, g_4412a4;
    *(uint32_t*)(esp - 0x14) = 0x41f278;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 4);
    g_42d680 = *(uint32_t*)(esp + 8);
    sub_40f850(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f850's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_401a98 - 4) = 0;
    *(uint32_t*)(unknown_esp_401a98 - 8) = *(uint32_t*)(unknown_esp_401a98 + 0x28);
    *(uint32_t*)(unknown_esp_401a98 - 0xc) = unknown_eax_401a98;
    sub_41413e(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401a98 - 0x10) = unknown_eax_401a98;
    *(uint32_t*)(unknown_esp_401a98 - 0x14) = 0x100;
    *(uint32_t*)(unknown_esp_401a98 - 0x18) = 4;
    *(uint32_t*)(unknown_esp_401a98 - 0x1c) = *(uint32_t*)(unknown_esp_401a98 + 0x24);
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401a98 - 0x20) = unknown_eax_401a98;
    *(uint32_t*)(unknown_esp_401a98 - 0x24) = 1;
    *(uint32_t*)(unknown_esp_401a98 - 0x28) = 4;
    *(uint32_t*)(unknown_esp_401a98 - 0x2c) = 0x4412a0;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401a98 - 0x30) = unknown_eax_401a98;
    *(uint32_t*)(unknown_esp_401a98 - 0x34) = 1;
    *(uint32_t*)(unknown_esp_401a98 - 0x38) = 4;
    *(uint32_t*)(unknown_esp_401a98 - 0x3c) = unknown_esp_401a98 + 0x1c;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401a98 + 4) = unknown_eax_401a98;
    uint32_t v1 = sub_4143ec(/* unknown arguments */);
    *(uint32_t*)unknown_esp_401a98 = unknown_eax_401a98;
    uint32_t v2 = *(uint32_t*)(unknown_esp_401a98 + 0x1c) + v1;
    g_44129c = 0;
    *(uint32_t*)(unknown_esp_401a98 + 0x1c) = v2;
    g_4412a4 = 0;
    sub_4116c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4116c0's returns are not understood (depth-unknown) */
    uint32_t v3 = unknown_esp_401afd + 8;
    *(uint32_t*)(unknown_esp_401afd + 0x28) = unknown_eax_401afd + 8;
    if (unknown_esi_401afd != 0) {
        *(uint32_t*)(unknown_esp_401afd + 4) = unknown_esi_401afd;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v3 = unknown_esp_401b15 + 4;
    }
    uint32_t v4 = *(uint32_t*)unknown_ebp_401afd;
    *(uint32_t*)(v3 - 4) = *(uint32_t*)(unknown_ebp_401afd + 4);
    *(uint32_t*)(v3 - 8) = v4;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    g_42d680 = unknown_eax_401b26;
    uint32_t v5 = unknown_esp_401b26 + 8;
    if ((int32_t)*(uint32_t*)(unknown_ebp_401b26 + 4) > 0) {
        *(uint32_t*)(unknown_esp_401b26 + 0x20) = unknown_eax_401b26 + 0x40;
        while (true) {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            int32_t v6 = *(uint32_t*)(unknown_ebp_401b67 + 4);
            *(uint32_t*)(unknown_esp_401b67 + 0x18) = *(uint32_t*)(unknown_esp_401b67 + 0x18) + 4;
            if ((int32_t)unknown_edx_401b67 >= v6) {
                v5 = unknown_esp_401b67;
                break;
            }
        }
    }
    *(uint32_t*)(v5 - 4) = unknown_ebx_401b26;
    sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
    return *(uint32_t*)(unknown_esp_401b7c + 0x18);
}

/* 0x401b90 [partial] */
// assumes: i386_cdecl 5 (callee ret 5) at 5 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_401b90(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t v2, v3;
    sub_41413e(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 0x10), 0);
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(*(uint32_t*)(esp + 8));
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_401baa - 4) = unknown_esi_401baa;
    *(uint32_t*)(unknown_esp_401baa - 8) = 1;
    *(uint32_t*)(unknown_esp_401baa - 0xc) = 2;
    *(uint32_t*)(unknown_esp_401baa - 0x10) = unknown_esp_401baa + 0x1c;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401baa - 0x14) = unknown_esi_401baa;
    *(uint32_t*)(unknown_esp_401baa - 0x18) = 1;
    *(uint32_t*)(unknown_esp_401baa - 0x1c) = 2;
    *(uint32_t*)(unknown_esp_401baa - 0x20) = unknown_esp_401baa + 0x28;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401baa - 0x24) = (int16_t)*(uint16_t*)(unknown_esp_401baa + 0x28);
    *(uint32_t*)(unknown_esp_401baa - 0x28) = (int16_t)*(uint16_t*)(unknown_esp_401baa + 0x1c);
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)unknown_edi_401bda = unknown_eax_401bda;
    uint32_t v1 = unknown_esp_401bda + 0x38;
    if ((int16_t)*(uint16_t*)(unknown_esp_401bda + 0x50) > 0) {
        v2 = unknown_esp_401bda + 0x34;
        *(uint32_t*)v2 = unknown_ebx_401bda;
        v3 = unknown_eax_401bda + 0x40;
        do {
            uint32_t v4 = *(uint32_t*)v3;
            *(uint32_t*)(v2 - 4) = unknown_esi_401bda;
            *(uint32_t*)(v2 - 8) = (int16_t)*(uint16_t*)(v2 + 0x10);
            *(uint32_t*)(v2 - 0xc) = v4;
            sub_401870(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401870's returns are not understood (depth-unknown) */
            v2 = unknown_esp_401bfc + 0xc;
            v3 = unknown_ebx_401bfc + 4;
        } while ((int32_t)(unknown_edi_401bfc + 1) < (int32_t)(uint32_t)(int16_t)*(uint16_t*)(unknown_esp_401bfc + 0x28));
        v1 = unknown_esp_401bfc + 0x10;
    }
    *(uint32_t*)(v1 - 4) = 1;
    *(uint32_t*)(v1 - 8) = 0x300;
    *(uint32_t*)(v1 - 0xc) = unknown_esi_401bda;
    sub_41413e(/* unknown arguments */);
    *(uint32_t*)(v1 - 0x10) = unknown_esi_401bda;
    return sub_4143ec(/* unknown arguments */);
}

/* 0x401c30 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_401c30(uint16_t *stack_4, uint32_t stack_8) {
    uint16_t *v1 = stack_4;
    uint32_t v2 = stack_8;
    sub_414056(v1, 2, 5, v2);
    sub_414056(v1 + 7 /* 0xe bytes */, 2, 0x78, v2);
    v1[6] = v1[5] = 0;
    return 0;
}

/* 0x401c70 [complete] */
uint32_t sub_401c70(uint32_t *stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint16_t stack_18) {
    uint32_t *v1 = stack_4;
    v1[v1[0x20]] = stack_8;
    *(uint32_t*)((uint32_t)(v1 + v1[0x20]) + 0x20) = stack_c;
    *(uint32_t*)((uint32_t)(v1 + v1[0x20]) + 0x40) = stack_10;
    *(uint32_t*)((uint32_t)(v1 + v1[0x20]) + 0x60) = stack_14;
    *(uint16_t*)((uint32_t)v1 + v1[0x20] * 2 + 0x84) = stack_18;
    v1[0x20] = v1[0x20] + 1;
    return (uint32_t)v1;
}

/* 0x401cd0 [partial] */
// assumes: i386_cdecl 49 (callee ret 45, caller cleanup 4) at 49 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_401cd0(uint32_t stack_4) {
    extern uint32_t g_4408e8, g_42d680, g_41f06c;
    uint32_t v8, v9, v10, v11, v15, v16, v17, v21, v22, v25, v26, v44, v45, v50;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    g_4408e8 = 0;
    *(uint16_t*)(v1 + 0x3718) = 0x140;
    *(uint16_t*)(v1 + 0x371a) = 0xc8;
    *(uint16_t*)(v1 + 0x371c) = 1;
    *(uint32_t*)(v1 + 0x1408) = *(uint32_t*)(v1 + 0x2258) = 0;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v2 = unknown_esp_401d3c;
    uint32_t v3 = unknown_ebx_401d3c;
    do {
        uint32_t v4 = v3 + v3 * 2;
        *(uint32_t*)(v2 - 4) = v3;
        *(uint32_t*)(v2 - 8) = 0x41f2c8;
        *(uint32_t*)(v2 - 0xc) = unknown_ebp_401d3c + (v4 + v4 * 4) * 2 + 0x22ac;
        sub_414591(/* unknown arguments */);
        if (v3 == 0) {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            v2 = unknown_esp_401d84;
            v3 = unknown_ebx_401d84;
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < 0x14);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_401dbc - 4) = unknown_ebx_401dbc;
    *(uint32_t*)(unknown_esp_401dbc - 8) = 1;
    *(uint32_t*)(unknown_esp_401dbc - 0xc) = 2;
    *(uint32_t*)(unknown_esp_401dbc - 0x10) = unknown_ebp_401dbc + 0x414;
    sub_414056(/* unknown arguments */);
    uint32_t v5 = (int16_t)*(uint16_t*)(unknown_ebp_401dbc + 0x414);
    *(uint32_t*)(unknown_esp_401dbc - 0x14) = unknown_ebx_401dbc;
    *(uint32_t*)(unknown_esp_401dbc - 0x18) = v5;
    *(uint32_t*)(unknown_esp_401dbc - 0x1c) = 2;
    *(uint32_t*)(unknown_esp_401dbc - 0x20) = unknown_ebp_401dbc + 0x416;
    sub_414056(/* unknown arguments */);
    uint16_t v6 = ((unknown_ebp_401dbc + 0x414) & 0xffff0000) | *(uint16_t*)(unknown_esp_401dbc + 0x15c);
    *(uint32_t*)(unknown_esp_401dbc + 0x10) = 0;
    if ((int16_t)*(uint16_t*)(unknown_esp_401dbc + 0x15c) < 9) {
        *(uint32_t*)(unknown_esp_401dbc - 4) = unknown_ebx_401dbc;
        if ((int16_t)*(uint16_t*)(unknown_esp_401dbc + 0x15c) >= 7) {
            *(uint32_t*)(unknown_esp_401dbc - 8) = 0x7f;
            *(uint32_t*)(unknown_esp_401dbc - 0xc) = 2;
            *(uint32_t*)(unknown_esp_401dbc - 0x10) = unknown_ebp_401dbc + 0x434;
            sub_414056(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401dbc - 0x14) = unknown_ebx_401dbc;
            *(uint32_t*)(unknown_esp_401dbc - 0x18) = 0x7f;
            *(uint32_t*)(unknown_esp_401dbc - 0x1c) = 2;
            *(uint32_t*)(unknown_esp_401dbc - 0x20) = unknown_ebp_401dbc + 0x538;
            sub_414056(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401dbc - 0x24) = unknown_ebx_401dbc;
            *(uint32_t*)(unknown_esp_401dbc - 0x28) = 0x7f;
            *(uint32_t*)(unknown_esp_401dbc - 0x2c) = 2;
            *(uint32_t*)(unknown_esp_401dbc - 0x30) = unknown_ebp_401dbc + 0x63c;
            sub_414056(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401dbc - 0x34) = unknown_ebx_401dbc;
            *(uint32_t*)(unknown_esp_401dbc - 0x38) = 0x7f;
            *(uint32_t*)(unknown_esp_401dbc - 0x3c) = 2;
            *(uint32_t*)(unknown_esp_401dbc - 0x40) = unknown_ebp_401dbc + 0x740;
            sub_414056(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401dbc - 4) = unknown_ebx_401dbc;
            *(uint32_t*)(unknown_esp_401dbc - 8) = 0x7f;
            *(uint32_t*)(unknown_esp_401dbc - 0xc) = 1;
            *(uint32_t*)(unknown_esp_401dbc - 0x10) = unknown_ebp_401dbc + 0x844;
            sub_414056(/* unknown arguments */);
        } else {
            *(uint32_t*)(unknown_esp_401dbc - 8) = unknown_ebp_401dbc + 0x434;
            sub_401c30(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401dbc - 0xc) = unknown_ebx_401dbc;
            *(uint32_t*)(unknown_esp_401dbc - 0x10) = unknown_ebp_401dbc + 0x538;
            *(uint16_t*)(unknown_ebp_401dbc + 0x440) = *(uint16_t*)(unknown_ebp_401dbc + 0x43e) = 1;
            sub_401c30(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401dbc - 0x14) = unknown_ebx_401dbc;
            *(uint32_t*)(unknown_esp_401dbc - 0x18) = unknown_ebp_401dbc + 0x63c;
            sub_401c30(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401dbc - 0x1c) = unknown_ebx_401dbc;
            *(uint32_t*)(unknown_esp_401dbc - 0x20) = unknown_ebp_401dbc + 0x740;
            sub_401c30(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401dbc - 0x24) = unknown_ebx_401dbc;
            *(uint32_t*)(unknown_esp_401dbc - 0x28) = 5;
            *(uint32_t*)(unknown_esp_401dbc - 0x2c) = 1;
            *(uint32_t*)(unknown_esp_401dbc - 0x30) = unknown_ebp_401dbc + 0x844;
            sub_414056(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401dbc - 0x34) = unknown_ebx_401dbc;
            *(uint32_t*)(unknown_esp_401dbc - 0x38) = 0x78;
            *(uint32_t*)(unknown_esp_401dbc - 0x3c) = 1;
            *(uint32_t*)(unknown_esp_401dbc - 0x40) = unknown_ebp_401dbc + 0x84b;
            sub_414056(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401dbc + 0x10) = 0xfffffffe;
        }
    } else {
        *(uint32_t*)(unknown_esp_401dbc - 4) = unknown_ebx_401dbc;
        *(uint32_t*)(unknown_esp_401dbc - 8) = 1;
        *(uint32_t*)(unknown_esp_401dbc - 0xc) = 4;
        *(uint32_t*)(unknown_esp_401dbc - 0x10) = unknown_ebp_401dbc + 0x2258;
        sub_414056(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401dbc - 0x14) = unknown_ebx_401dbc;
        *(uint32_t*)(unknown_esp_401dbc - 0x18) = 0x14;
        *(uint32_t*)(unknown_esp_401dbc - 0x1c) = 0x94;
        *(uint32_t*)(unknown_esp_401dbc - 0x20) = unknown_esi_401dbc;
        sub_414056(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401dbc - 0x24) = unknown_ebx_401dbc;
        *(uint32_t*)(unknown_esp_401dbc - 0x28) = 0xa;
        *(uint32_t*)(unknown_esp_401dbc - 0x2c) = 0x94;
        *(uint32_t*)(unknown_esp_401dbc - 0x30) = unknown_ebp_401dbc + 0x3094;
        sub_414056(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401dbc - 0x34) = unknown_ebx_401dbc;
        *(uint32_t*)(unknown_esp_401dbc - 0x38) = 1;
        *(uint32_t*)(unknown_esp_401dbc - 0x3c) = 0x94;
        *(uint32_t*)(unknown_esp_401dbc - 0x40) = unknown_ebp_401dbc + 0x365c;
        sub_414056(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401dbc - 4) = unknown_ebx_401dbc;
        *(uint32_t*)(unknown_esp_401dbc - 8) = 0x14;
        *(uint32_t*)(unknown_esp_401dbc - 0xc) = 4;
        *(uint32_t*)(unknown_esp_401dbc - 0x10) = unknown_ebp_401dbc + 0x225c;
        sub_414056(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401dbc - 0x14) = unknown_ebx_401dbc;
        *(uint32_t*)(unknown_esp_401dbc - 0x18) = 0x14;
        *(uint32_t*)(unknown_esp_401dbc - 0x1c) = 0x1e;
        *(uint32_t*)(unknown_esp_401dbc - 0x20) = unknown_ebp_401dbc + 0x22ac;
        sub_414056(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401dbc - 0x24) = unknown_ebx_401dbc;
        *(uint32_t*)(unknown_esp_401dbc - 0x28) = 1;
        *(uint32_t*)(unknown_esp_401dbc - 0x2c) = 4;
        *(uint32_t*)(unknown_esp_401dbc - 0x30) = unknown_ebp_401dbc + 0x1408;
        sub_414056(/* unknown arguments */);
        uint32_t v7 = *(uint32_t*)(unknown_ebp_401dbc + 0x1408);
        *(uint32_t*)(unknown_esp_401dbc - 0x34) = unknown_ebx_401dbc;
        *(uint32_t*)(unknown_esp_401dbc - 0x38) = v7;
        *(uint32_t*)(unknown_esp_401dbc - 0x3c) = 0xf4;
        *(uint32_t*)(unknown_esp_401dbc - 0x40) = unknown_ebp_401dbc + 0x140c;
        sub_414056(/* unknown arguments */);
        v6 = ((unknown_ebp_401dbc + 0x1408) & 0xffff0000) | *(uint16_t*)(unknown_esp_401dbc + 0x15c);
    }
    if ((int16_t)v6 >= 9) {
        v8 = unknown_esp_401dbc;
    } else {
        v9 = unknown_ebp_401dbc + 0x442;
        v8 = unknown_esp_401dbc;
        v10 = 0;
        v11 = unknown_edx_401e8c;
        while ((int32_t)v10 < 0x3c) {
            if (*(uint16_t*)v9 == 0xa) {
                v11 = *(uint32_t*)(v8 + 0x10);
                *(uint16_t*)(v9 + 0x104) = v10 + v11 + 7;
            }
            uint16_t v12 = *(uint16_t*)v9;
            if (v12 != 9) {
                if (v12 != 1) {
                    uint32_t v13 = (int16_t)*(uint16_t*)(v9 + 0x208);
                    *(uint32_t*)(v8 - 4) = (unknown_ecx_401e8c & 0xffff0000) | (uint16_t)(int8_t)*(uint8_t*)(v10 + unknown_ebp_401dbc + 0x84b);
                    *(uint32_t*)(v8 - 8) = v13;
                    *(uint32_t*)(v8 - 0xc) = (int16_t)*(uint16_t*)(v9 + 0x104);
                    *(uint32_t*)(v8 - 0x10) = (int16_t)v12;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    uint32_t v14 = (uint32_t)((int32_t)(unknown_edx_401fdc + unknown_edi_401fdc) >> 3);
                    *(uint32_t*)(unknown_esp_401fdc - 4) = v14 + (v14 >> 0x1f);
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_401ff3 - 4) = unknown_ebp_401ff3 + (unknown_edx_401ff3 + (unknown_edx_401ff3 + unknown_edx_401ff3 * 8) * 4) * 4 + 0x2598;
                    sub_401c70(/* unknown arguments */);
                    v11 = __result_edx();
                    v8 = unknown_esp_401ff3 + 0x14;
                    v9 = unknown_esi_401ff3;
                    v10 = unknown_edi_401ff3;
                }
            } else {
                g_4408e8 = (g_4408e8 & 0xffffff00) | (uint8_t)(g_4408e8 | 0x80);
            }
            v10 = v10 + 1;
            v9 = v9 + 2;
        }
        v15 = unknown_ebp_401dbc + 0x4ba;
        v16 = unknown_ecx_401e8c;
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
                    *(uint32_t*)(v8 - 4) = (v11 & 0xffff0000) | (uint16_t)(int8_t)*(uint8_t*)(v17 + unknown_ebp_401dbc + 0x887);
                    *(uint32_t*)(v8 - 8) = v19;
                    *(uint32_t*)(v8 - 0xc) = (int16_t)*(uint16_t*)(v15 + 0x104);
                    *(uint32_t*)(v8 - 0x10) = (int16_t)v18;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    uint32_t v20 = (uint32_t)((int32_t)unknown_edx_402075 >> 2);
                    *(uint32_t*)(unknown_esp_402075 - 4) = v20 + (v20 >> 0x1f);
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_40208a - 4) = unknown_ebp_40208a + (unknown_edx_40208a + (unknown_edx_40208a + unknown_edx_40208a * 8) * 4) * 4 + 0x3094;
                    sub_401c70(/* unknown arguments */);
                    v11 = __result_edx();
                    v8 = unknown_esp_40208a + 0x14;
                    v16 = unknown_ecx_40209a;
                    v15 = unknown_esi_40208a;
                    v17 = unknown_edi_40208a;
                }
            } else {
                g_4408e8 = (g_4408e8 & 0xffffff00) | (uint8_t)(g_4408e8 | 0x80);
            }
            v17 = v17 + 1;
            v15 = v15 + 2;
        }
        v21 = unknown_ebp_401dbc + 0x434;
        v22 = 0;
        while ((int32_t)v22 < 7) {
            if (*(uint16_t*)v21 == 0xa) *(uint16_t*)(v21 + 0x104) = v22;
            uint16_t v23 = *(uint16_t*)v21;
            if (v23 != 9) {
                if (v23 != 1) {
                    uint32_t v24 = (int16_t)*(uint16_t*)(v21 + 0x208);
                    *(uint32_t*)(v8 - 4) = (v16 & 0xffff0000) | (uint16_t)(int8_t)*(uint8_t*)(v22 + unknown_ebp_401dbc + 0x844);
                    *(uint32_t*)(v8 - 8) = v24;
                    *(uint32_t*)(v8 - 0xc) = (int16_t)*(uint16_t*)(v21 + 0x104);
                    *(uint32_t*)(v8 - 0x10) = (int16_t)v23;
                    *(uint32_t*)(v8 - 0x14) = v22;
                    *(uint32_t*)(v8 - 0x18) = unknown_ebp_401dbc + 0x365c;
                    sub_401c70(/* unknown arguments */);
                    v16 = unknown_ecx_402107;
                }
            } else {
                g_4408e8 = (g_4408e8 & 0xffffff00) | (uint8_t)(g_4408e8 | 0x80);
            }
            v22 = v22 + 1;
            v21 = v21 + 2;
        }
        v25 = unknown_ebp_401dbc + 0x740;
        v26 = 0x6b;
        while (true) {
            if (*(uint16_t*)v25 != 0) g_4408e8 = g_4408e8 + 1;
            v25 = v25 + 2;
            if (v26 == 1) break;
            v26 = v26 - 1;
        }
    }
    uint32_t v27 = v8 - 4;
    *(uint32_t*)v27 = unknown_ebx_401dbc;
    *(uint32_t*)(v8 - 8) = 1;
    *(uint32_t*)(v8 - 0xc) = 2;
    *(uint32_t*)(v8 - 0x10) = unknown_ebp_401dbc + 0x8ca;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(v8 - 0x14) = unknown_ebx_401dbc;
    *(uint32_t*)(v8 - 0x18) = 1;
    *(uint32_t*)(v8 - 0x1c) = 2;
    *(uint32_t*)(v8 - 0x20) = unknown_ebp_401dbc + 0x8cc;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(v8 - 0x24) = unknown_ebx_401dbc;
    *(uint32_t*)(v8 - 0x28) = 1;
    *(uint32_t*)(v8 - 0x2c) = 2;
    *(uint32_t*)(v8 - 0x30) = unknown_ebp_401dbc + 0x8c6;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(v8 - 0x34) = unknown_ebx_401dbc;
    *(uint32_t*)(v8 - 0x38) = 1;
    *(uint32_t*)(v8 - 0x3c) = 2;
    *(uint32_t*)(v8 - 0x40) = unknown_ebp_401dbc + 0x8c8;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)v27 = unknown_ebx_401dbc;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_40218c - 4) = 1;
    *(uint32_t*)(unknown_esp_40218c - 8) = 2;
    *(uint32_t*)(unknown_esp_40218c - 0xc) = unknown_ebp_40218c + 0x8ce;
    sub_414056(/* unknown arguments */);
    uint32_t v28 = (int16_t)*(uint16_t*)(unknown_ebp_40218c + 0x8ce);
    *(uint32_t*)(unknown_esp_40218c - 0x10) = unknown_ebx_40218c;
    *(uint32_t*)(unknown_esp_40218c - 0x14) = v28;
    *(uint32_t*)(unknown_esp_40218c - 0x18) = 0xa;
    *(uint32_t*)(unknown_esp_40218c - 0x1c) = unknown_esi_40218c;
    sub_414056(/* unknown arguments */);
    uint16_t v29 = *(uint16_t*)(unknown_esp_40218c + 0x160);
    uint32_t v30 = unknown_esp_40218c + 4;
    if ((int16_t)v29 >= 9) {
        uint32_t v31 = (int16_t)*(uint16_t*)(unknown_ebp_40218c + 0x8ce);
        *(uint32_t*)unknown_esp_40218c = unknown_ebx_40218c;
        *(uint32_t*)(unknown_esp_40218c - 4) = v31;
        *(uint32_t*)(unknown_esp_40218c - 8) = 4;
        *(uint32_t*)(unknown_esp_40218c - 0xc) = unknown_ebp_40218c + 0x36f0;
        sub_414056(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_40218c - 0x10) = unknown_ebx_40218c;
        *(uint32_t*)(unknown_esp_40218c - 0x14) = 1;
        *(uint32_t*)(unknown_esp_40218c - 0x18) = 2;
        *(uint32_t*)(unknown_esp_40218c - 0x1c) = unknown_ebp_40218c + 0x3718;
        sub_414056(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_40218c - 0x20) = unknown_ebx_40218c;
        *(uint32_t*)(unknown_esp_40218c - 0x24) = 1;
        *(uint32_t*)(unknown_esp_40218c - 0x28) = 2;
        *(uint32_t*)(unknown_esp_40218c - 0x2c) = unknown_ebp_40218c + 0x371a;
        sub_414056(/* unknown arguments */);
    }
    if ((int16_t)v29 >= 0xb) {
        *(uint32_t*)unknown_esp_40218c = unknown_ebx_40218c;
        *(uint32_t*)(unknown_esp_40218c - 4) = 1;
        *(uint32_t*)(unknown_esp_40218c - 8) = 2;
        *(uint32_t*)(unknown_esp_40218c - 0xc) = unknown_ebp_40218c + 0x371c;
        sub_414056(/* unknown arguments */);
    }
    if ((int16_t)v29 >= 0xa) {
        *(uint32_t*)unknown_esp_40218c = unknown_ebx_40218c;
        *(uint32_t*)(unknown_esp_40218c - 4) = 0xf;
        *(uint32_t*)(unknown_esp_40218c - 8) = 2;
        *(uint32_t*)(unknown_esp_40218c - 0xc) = unknown_ebp_40218c + 0x371e;
        sub_414056(/* unknown arguments */);
    }
    *(uint32_t*)unknown_esp_40218c = unknown_ebx_40218c;
    *(uint32_t*)(unknown_esp_40218c - 4) = 1;
    *(uint32_t*)(unknown_esp_40218c - 8) = 0xb;
    *(uint32_t*)(unknown_esp_40218c - 0xc) = unknown_ebp_40218c + 0x936;
    *(uint32_t*)(unknown_esp_40218c + 0x20) = unknown_ebp_40218c + 0x936;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_40218c - 0x10) = unknown_ebx_40218c;
    *(uint32_t*)(unknown_esp_40218c - 0x14) = 1;
    *(uint32_t*)(unknown_esp_40218c - 0x18) = 0xa;
    *(uint32_t*)(unknown_esp_40218c - 0x1c) = unknown_ebp_40218c + 0x941;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_40218c - 0x20) = unknown_ebx_40218c;
    uint32_t v32 = unknown_ebp_40218c + 0x8d0;
    *(uint32_t*)(unknown_esp_40218c - 0x24) = 1;
    *(uint32_t*)(unknown_esp_40218c - 0x28) = 2;
    *(uint32_t*)(unknown_esp_40218c - 0x2c) = v32;
    sub_414056(/* unknown arguments */);
    if ((int16_t)*(uint16_t*)(unknown_esp_40218c + 0x160) < 3) {
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        v30 = unknown_esp_402292;
        v32 = unknown_esi_402292;
    } else {
        uint32_t v33 = (int16_t)*(uint16_t*)v32;
        *(uint32_t*)unknown_esp_40218c = unknown_ebx_40218c;
        *(uint32_t*)(unknown_esp_40218c - 4) = v33;
        *(uint32_t*)(unknown_esp_40218c - 8) = 2;
        *(uint32_t*)(unknown_esp_40218c - 0xc) = unknown_ebp_40218c + 0x9ec;
        sub_414056(/* unknown arguments */);
    }
    uint16_t v34 = *(uint16_t*)v32;
    *(uint32_t*)(v30 + 0x18) = 0;
    if ((int16_t)v34 > 0) {
        *(uint32_t*)(v30 + 0x14) = unknown_ebp_40218c + 0x9ed;
        *(uint32_t*)(v30 + 0x10) = unknown_ebp_40218c + 0x94c;
        while (true) {
            *(uint32_t*)(v30 - 4) = unknown_ebx_40218c;
            *(uint32_t*)(v30 - 8) = v30 + 0x20;
            sub_401960(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401960's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_4022ce - 4) = (unknown_ecx_4022ce ^ 0xffffffff) + 1;
            sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
            *(uint32_t*)(*(uint32_t*)(unknown_esp_4022d4 + 0x1c)) = unknown_eax_4022d4;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            if (*(uint8_t*)(unknown_esp_40230e + ((unknown_ecx_40230e ^ 0xffffffff) - 1) + 0x1f) == 0xc8) {
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                *(uint8_t*)((unknown_ecx_402327 ^ 0xffffffff) - 1 + *(uint32_t*)unknown_edx_402327 - 1) = 0;
                uint32_t v35 = *(uint32_t*)(unknown_esp_402327 + 0x14);
                *(uint8_t*)v35 = *(uint8_t*)v35 | 1;
            }
            uint32_t v36 = *(uint32_t*)(unknown_esp_40230e + 0x18) + 1;
            int32_t v37 = (int16_t)*(uint16_t*)(unknown_ebp_40230e + 0x8d0);
            *(uint32_t*)(unknown_esp_40230e + 0x18) = v36;
            *(uint32_t*)(unknown_esp_40230e + 0x10) = *(uint32_t*)(unknown_esp_40230e + 0x10) + 4;
            *(uint32_t*)(unknown_esp_40230e + 0x14) = *(uint32_t*)(unknown_esp_40230e + 0x14) + 2;
            if ((int32_t)v36 >= v37) {
                v30 = unknown_esp_40230e;
                break;
            }
            v30 = unknown_esp_40230e;
        }
    }
    if ((int16_t)*(uint16_t*)(v30 + 0x15c) < 6) {
        *(uint16_t*)(unknown_ebp_40218c + 0x13e4) = 0;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        v30 = unknown_esp_4023c0;
    } else {
        uint32_t v38 = v30 - 4;
        *(uint32_t*)v38 = unknown_ebx_40218c;
        uint32_t v39 = v30 - 8;
        *(uint32_t*)v39 = 1;
        uint32_t v40 = v30 - 0xc;
        *(uint32_t*)v40 = 2;
        uint32_t v41 = v30 - 0x10;
        *(uint32_t*)v41 = unknown_ebp_40218c + 0x13e4;
        sub_414056(/* unknown arguments */);
        uint16_t v42 = *(uint16_t*)(unknown_ebp_40218c + 0x13e4);
        if ((int16_t)v42 > 0) {
            *(uint32_t*)v38 = unknown_ebx_40218c;
            *(uint32_t*)v39 = (int16_t)v42;
            *(uint32_t*)v40 = 0xf4;
            *(uint32_t*)v41 = unknown_ebp_40218c + 0xa5c;
            sub_414056(/* unknown arguments */);
        }
    }
    if ((int16_t)*(uint16_t*)(v30 + 0x15c) >= 4) {
        *(uint32_t*)(v30 - 4) = unknown_ebx_40218c;
        sub_412ca0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412ca0's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_4023ce - 4) = unknown_ebp_4023ce;
        *(uint32_t*)(unknown_esp_4023ce - 8) = unknown_ebx_4023ce;
        sub_412d00(/* unknown arguments */);
        v30 = unknown_esp_4023ce + 4;
    }
    *(uint32_t*)(v30 - 4) = *(uint32_t*)(unknown_ebp_40218c + 0x10);
    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (!__x86_cond_l(unknown_flags_402405)) {
        *(uint32_t*)(unknown_esp_402405 - 4) = unknown_ebx_402405;
        *(uint32_t*)(unknown_esp_402405 - 8) = 0x10;
        *(uint32_t*)(unknown_esp_402405 - 0xc) = 2;
        *(uint32_t*)(unknown_esp_402405 - 0x10) = unknown_edx_402405;
        sub_414056(/* unknown arguments */);
    }
    uint32_t v43 = unknown_ebp_402405 + 0x14;
    *(uint32_t*)(unknown_esp_402405 - 4) = unknown_ebx_402405;
    if ((int16_t)(uint16_t)unknown_esi_402405 < 5) {
        *(uint32_t*)(unknown_esp_402405 - 8) = sub_4143ec(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_402405 - 0xc) = v43;
        *(uint32_t*)(unknown_esp_402405 - 0x10) = unknown_ebp_402405;
        *(uint32_t*)(unknown_esp_402405 - 0x14) = unknown_ebx_402405;
        v44 = sub_401b90(/* unknown arguments */);
        v45 = unknown_esp_402405;
    } else {
        uint32_t v46 = sub_4143ec(/* unknown arguments */);
        uint32_t v47 = *(uint32_t*)unknown_ebp_402405;
        *(uint32_t*)(unknown_esp_402405 - 8) = v46;
        *(uint32_t*)(unknown_esp_402405 - 0xc) = v43;
        *(uint32_t*)(unknown_esp_402405 - 0x10) = v47;
        *(uint32_t*)(unknown_esp_402405 - 0x14) = *(uint32_t*)(unknown_esp_402405 + 0x154);
        sub_401a80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401a80's returns are not understood (depth-unknown) */
        v45 = unknown_esp_402434 + 0x14;
        *(uint32_t*)unknown_ebp_402434 = g_42d680;
        v44 = unknown_eax_402434;
        v43 = unknown_edi_402434;
    }
    uint32_t v48 = *(uint32_t*)unknown_ebp_402405;
    *(uint32_t*)(unknown_ebp_402405 + 0x387c) = v48;
    uint32_t v49 = v45 + 0x15c;
    if (((uint8_t)((int16_t)*(uint16_t*)v49 < 0xb) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)v48 > 0x140)) != 0) *(uint16_t*)(unknown_ebp_402405 + 0x371c) = 2;
    if ((int16_t)*(uint16_t*)v49 >= 8) {
        *(uint32_t*)(v45 - 4) = v44;
        *(uint32_t*)(v45 - 8) = v43;
        *(uint32_t*)(v45 - 0xc) = unknown_ebp_402405 + 0x10;
        *(uint32_t*)(v45 - 0x10) = unknown_ebx_402405;
        v44 = sub_401b90(/* unknown arguments */);
    }
    *(uint32_t*)(v45 - 4) = v44;
    *(uint32_t*)(v45 - 8) = v43;
    *(uint32_t*)(v45 - 0xc) = unknown_ebp_402405 + 4;
    *(uint32_t*)(v45 - 0x10) = unknown_ebx_402405;
    sub_401b90(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401b90's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4024ae - 4) = unknown_eax_4024ae;
    *(uint32_t*)(unknown_esp_4024ae - 8) = unknown_edi_4024ae;
    *(uint32_t*)(unknown_esp_4024ae - 0xc) = unknown_ebp_4024ae + 8;
    *(uint32_t*)(unknown_esp_4024ae - 0x10) = unknown_ebx_4024ae;
    sub_401b90(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401b90's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4024ba - 4) = unknown_eax_4024ba;
    *(uint32_t*)(unknown_esp_4024ba - 8) = unknown_edi_4024ba;
    *(uint32_t*)(unknown_esp_4024ba - 0xc) = unknown_ebp_4024ba + 0xc;
    *(uint32_t*)(unknown_esp_4024ba - 0x10) = unknown_ebx_4024ba;
    sub_401b90(/* unknown arguments */);
    if ((int16_t)*(uint16_t*)(unknown_esp_4024ba + 0x17c) >= 9) {
        v50 = 0;
        while ((int32_t)v50 < 0xb) {
            uint32_t v51 = *(uint32_t*)(unknown_esp_4024ba + 0x3c) + v50;
            *(uint8_t*)v51 = (uint8_t)(*(uint8_t*)v51 + *(uint8_t*)(g_41f06c + v50));
            v50 = v50 + 1;
        }
        return v50;
    }
    uint32_t v52 = *(uint32_t*)(unknown_esp_4024ba + 0x3c);
    do {
        *(uint8_t*)v52 = (uint8_t)(*(uint8_t*)v52 + 0x3c);
        v52 = v52 + 1;
    } while ((int32_t)(0xfffff6ca - unknown_ebp_4024ba + v52) < 0xb);
    return v52;
}

/* 0x402530 [partial] */
// assumes: i386_thiscall 1 (callee ret 1), i386_cdecl 17 (callee ret 14, caller cleanup 3) at 18 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
void sub_402530(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41f06c, g_42d680;
    uint32_t v4, v5, v12, v13;
    uint32_t v1 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x1c) = edi;
    sub_401a40(v1);
    uint32_t v2 = v1 + 0x3868;
    if (*(uint32_t*)v2 != 0) {
        sub_4143bd(*(uint32_t*)v2);
        *(uint32_t*)v2 = 0;
    }
    uint32_t v3 = v1 + 0x386c;
    if (*(uint32_t*)v3 != 0) {
        sub_4143bd(*(uint32_t*)v3);
        *(uint32_t*)v3 = 0;
    }
    if ((int32_t)*(uint32_t*)(v1 + 0x3874) <= 1) {
        v4 = esp - 0x1c;
    } else {
        v5 = v1 + 0x3880;
        v4 = esp - 0x1c;
        while (true) {
            *(uint32_t*)(v4 - 4) = *(uint32_t*)v5;
            all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            v4 = unknown_esp_402595 + 4;
            *(uint32_t*)unknown_edi_402595 = 0;
            v5 = unknown_edi_402595 + 4;
            if ((int32_t)(unknown_ebx_402595 + 1) >= (int32_t)*(uint32_t*)(unknown_esi_402595 + 0x3874)) {
                v1 = unknown_esi_402595;
                break;
            }
        }
    }
    uint32_t v6 = *(uint32_t*)(v4 + 0x20);
    *(uint32_t*)(v1 + 0x3874) = 1;
    *(uint32_t*)(v1 + 0x3878) = 5;
    *(uint32_t*)(v4 - 4) = 0x41f278;
    *(uint32_t*)(v4 - 8) = v6;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    sub_40f850(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f850's returns are not understood (depth-unknown) */
    uint32_t v7 = unknown_esp_4025db + 8;
    if (unknown_eax_4025db == 0) {
        *(uint32_t*)(unknown_esp_4025db + 4) = 0x41f3d8;
        sub_406380(/* unknown arguments */);
    }
    *(uint32_t*)(unknown_esp_4025db + 4) = unknown_eax_4025db;
    *(uint32_t*)unknown_esp_4025db = 1;
    *(uint32_t*)(unknown_esp_4025db - 4) = 2;
    *(uint32_t*)(unknown_esp_4025db - 8) = unknown_esp_4025db + 0x18;
    sub_414056(/* unknown arguments */);
    uint32_t v8 = *(uint32_t*)(unknown_esp_4025db + 0x18);
    uint16_t v9 = v8;
    *(uint16_t*)(unknown_esi_4025db + 0xa3c) = v9;
    if (((uint8_t)((int16_t)v9 > 0xb) | (uint32_t)(uint8_t)((int16_t)v9 < 2)) != 0) {
        *(uint32_t*)(unknown_esp_4025db + 4) = 0x41f368;
        sub_406380(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406380's returns are not understood (depth-unknown) */
        v8 = *(uint32_t*)(unknown_esp_40262e + 0x14);
        v7 = unknown_esp_40262e + 4;
    }
    uint16_t v10 = v8;
    if ((int16_t)v10 < 6) {
        if ((int16_t)v10 >= 5) {
            *(uint32_t*)(v7 - 4) = 1;
            *(uint32_t*)(v7 - 8) = 5;
            *(uint32_t*)(v7 - 0xc) = unknown_edi_4025db;
            sub_41413e(/* unknown arguments */);
            v8 = *(uint32_t*)(v7 + 0x10);
        }
        *(uint32_t*)(v7 - 4) = v8;
        *(uint32_t*)(v7 - 8) = unknown_edi_4025db;
        *(uint32_t*)(v7 - 0xc) = unknown_ebp_4025db;
        *(uint32_t*)(v7 - 0x10) = unknown_esi_4025db;
        sub_401cd0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401cd0 reads eax at entry, outside the 32-bit conventions */
        v7 = unknown_esp_40265b + 0x10;
    } else {
        while (true) {
            *(uint32_t*)(v7 - 4) = unknown_edi_4025db;
            sub_414577(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414577's returns are not understood (depth-unknown) */
            v7 = unknown_esp_402675 + 4;
            if (unknown_eax_402675 == 0xff) break;
            *(uint32_t*)unknown_esp_402675 = unknown_edi_402675;
            *(uint32_t*)(unknown_esp_402675 - 4) = 1;
            *(uint32_t*)(unknown_esp_402675 - 8) = 4;
            *(uint32_t*)(unknown_esp_402675 - 0xc) = unknown_esp_402675 + 0x18;
            sub_414056(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_402675 - 0x10) = unknown_edi_402675;
            uint32_t v11 = sub_4143ec(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_402675 + 0x18) = *(uint32_t*)(unknown_esp_402675 + 0x18) + v11;
            if (unknown_eax_402675 != 1) {
                if (unknown_eax_402675 != 2) {
                    if (unknown_eax_402675 != 4) {
                        if (unknown_eax_402675 != 3) {
                            if (unknown_eax_402675 != 5) {
                                if (unknown_eax_402675 != 6) {
                                    *(uint32_t*)unknown_esp_402675 = 0x41f2d4;
                                    sub_406380(/* unknown arguments */);
                                } else {
                                    *(uint32_t*)unknown_esp_402675 = unknown_edi_402675;
                                    sub_414577(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414577's returns are not understood (depth-unknown) */
                                    *(uint32_t*)(unknown_esp_4027e0 - 4) = unknown_edi_4027e0;
                                    *(uint32_t*)(unknown_esi_4027e0 + 0x3874) = unknown_eax_4027e0;
                                    sub_414577(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414577's returns are not understood (depth-unknown) */
                                    *(uint32_t*)(unknown_esp_4027ec - 4) = unknown_edi_4027ec;
                                    *(uint32_t*)(unknown_esi_4027ec + 0x3878) = unknown_eax_4027ec;
                                    sub_4143ec(/* unknown arguments */);
                                    *(uint32_t*)(unknown_esp_4027ec - 8) = unknown_edi_4027ec;
                                    sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
                                    v12 = unknown_esp_402800 + 0x10;
                                    if ((int32_t)*(uint32_t*)(unknown_esi_402800 + 0x3874) > 1) {
                                        v13 = unknown_esi_402800 + 0x3880;
                                        do {
                                            *(uint32_t*)(v12 - 4) = unknown_ebp_402800;
                                            *(uint32_t*)(v12 - 8) = unknown_esi_402800 + 0x14;
                                            *(uint32_t*)(v12 - 0xc) = *(uint32_t*)v13;
                                            *(uint32_t*)(v12 - 0x10) = *(uint32_t*)(v12 + 0x20);
                                            sub_401a80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401a80's returns are not understood (depth-unknown) */
                                            v12 = unknown_esp_40282a + 0x10;
                                            *(uint32_t*)unknown_edi_40282a = g_42d680;
                                            v13 = unknown_edi_40282a + 4;
                                        } while ((int32_t)(unknown_ebx_40282a + 1) < (int32_t)*(uint32_t*)(unknown_esi_40282a + 0x3874));
                                    }
                                    *(uint32_t*)(v12 - 4) = 0x41f278;
                                    *(uint32_t*)(v12 - 8) = *(uint32_t*)(v12 + 0x20);
                                    sub_40f850(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f850's returns are not understood (depth-unknown) */
                                    *(uint32_t*)(unknown_esp_402854 - 4) = 0;
                                    *(uint32_t*)(unknown_esp_402854 - 8) = unknown_ebp_402854;
                                    *(uint32_t*)(unknown_esp_402854 - 0xc) = unknown_eax_402854;
                                    sub_41413e(/* unknown arguments */);
                                    v7 = unknown_esp_402854 + 8;
                                }
                            } else {
                                *(uint32_t*)unknown_esp_402675 = unknown_edi_402675;
                                sub_414577(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414577's returns are not understood (depth-unknown) */
                                v7 = unknown_esp_402797 + 4;
                                if (unknown_eax_402797 != (uint32_t)(int16_t)*(uint16_t*)(unknown_esi_402797 + 0x8ce)) {
                                    *(uint32_t*)unknown_esp_402797 = 0x41f300;
                                    sub_406380(/* unknown arguments */);
                                }
                                uint32_t v14 = (int16_t)*(uint16_t*)(unknown_esi_402797 + 0x8ce);
                                *(uint32_t*)unknown_esp_402797 = unknown_edi_402797;
                                *(uint32_t*)(unknown_esp_402797 - 4) = v14;
                                *(uint32_t*)(unknown_esp_402797 - 8) = 0x1e;
                                *(uint32_t*)(unknown_esp_402797 - 0xc) = unknown_esi_402797 + 0x373c;
                                sub_414056(/* unknown arguments */);
                            }
                        } else {
                            *(uint32_t*)unknown_esp_402675 = 0x41f330;
                            sub_406380(/* unknown arguments */);
                        }
                    } else {
                        *(uint32_t*)unknown_esp_402675 = unknown_edi_402675;
                        *(uint32_t*)(unknown_esp_402675 - 4) = 1;
                        *(uint32_t*)(unknown_esp_402675 - 8) = unknown_eax_402675;
                        *(uint32_t*)(unknown_esp_402675 - 0xc) = unknown_esp_402675 + 0x1c;
                        sub_414056(/* unknown arguments */);
                        *(uint32_t*)(unknown_esp_402675 - 0x10) = *(uint32_t*)(unknown_esp_402675 + 0x1c) + 5;
                        sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
                        *(uint32_t*)(unknown_esp_402761 - 4) = unknown_edi_402761;
                        *(uint32_t*)(unknown_esp_402761 - 8) = 1;
                        *(uint32_t*)(unknown_esp_402761 - 0xc) = *(uint32_t*)(unknown_esp_402761 + 0x2c);
                        *(uint32_t*)(unknown_esp_402761 - 0x10) = unknown_eax_402761;
                        *(uint32_t*)(unknown_esi_402761 + 0x386c) = unknown_eax_402761;
                        sub_414056(/* unknown arguments */);
                        v7 = unknown_esp_402761 + 0x14;
                    }
                } else {
                    *(uint32_t*)unknown_esp_402675 = unknown_edi_402675;
                    *(uint32_t*)(unknown_esp_402675 - 4) = 1;
                    *(uint32_t*)(unknown_esp_402675 - 8) = 4;
                    *(uint32_t*)(unknown_esp_402675 - 0xc) = unknown_esp_402675 + 0x28;
                    sub_414056(/* unknown arguments */);
                    *(uint32_t*)(unknown_esp_402675 - 0x10) = *(uint32_t*)(unknown_esp_402675 + 0x28) + 5;
                    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_esp_4026df - 4) = unknown_edi_4026df;
                    *(uint32_t*)(unknown_esp_4026df - 8) = 1;
                    *(uint32_t*)(unknown_esp_4026df - 0xc) = *(uint32_t*)(unknown_esp_4026df + 0x38);
                    *(uint32_t*)(unknown_esp_4026df - 0x10) = unknown_eax_4026df;
                    *(uint32_t*)(unknown_esi_4026df + 0x3868) = unknown_eax_4026df;
                    sub_414056(/* unknown arguments */);
                    v7 = unknown_esp_4026df + 0x14;
                    *(uint8_t*)(*(uint32_t*)(unknown_esp_4026df + 0x38) + *(uint32_t*)(unknown_esi_4026df + 0x3868)) = 0;
                    if ((int32_t)*(uint32_t*)(unknown_esp_4026df + 0x38) > 0) {
                        do {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            *(uint8_t*)unknown_ebx_402728 = (uint8_t)(*(uint8_t*)unknown_ebx_402728 + *(uint8_t*)(unknown_edx_402728 + g_41f06c));
                        } while ((int32_t)(unknown_ecx_402728 + 1) < (int32_t)*(uint32_t*)(unknown_esp_402728 + 0x24));
                        v7 = unknown_esp_402728;
                    }
                }
            } else {
                *(uint32_t*)unknown_esp_402675 = *(uint32_t*)(unknown_esp_402675 + 0x14);
                *(uint32_t*)(unknown_esp_402675 - 4) = unknown_edi_402675;
                *(uint32_t*)(unknown_esp_402675 - 8) = unknown_ebp_402675;
                *(uint32_t*)(unknown_esp_402675 - 0xc) = unknown_esi_402675;
                sub_401cd0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401cd0 reads eax at entry, outside the 32-bit conventions */
                v7 = unknown_esp_4026b6 + 0x10;
            }
            *(uint32_t*)(v7 - 4) = 0;
            *(uint32_t*)(v7 - 8) = *(uint32_t*)(v7 + 0x14);
            *(uint32_t*)(v7 - 0xc) = unknown_edi_402675;
            sub_41413e(/* unknown arguments */);
        }
    }
    *(uint32_t*)(v7 - 4) = unknown_edi_40265b;
    sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
}

/* 0x402890 [complete] */
uint32_t sub_402890() {
    return 0xffffffff;
}

/* 0x4028a0 [partial] */
uint32_t sub_4028a0() {
    all3927_ordinal_921(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v1 = unknown_eax_4028a0 & 0xff;
    if (v1 != 0) return v1;
    return (uint32_t)(uint8_t)(unknown_eax_4028a0 >> 8) + 0x12c;
}

/* 0x403060 [partial] */
void sub_403060() {
    extern uint32_t g_41f110, g_41f120;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_41f110 = unknown_ecx_40306a;
    g_41f120 = unknown_eax_40306a;
    *(uint32_t*)(unknown_esp_40306a - 4) = unknown_eax_40306a + (unknown_eax_40306a + (unknown_eax_40306a + (unknown_eax_40306a + unknown_eax_40306a * 8) * 4) * 4) * 8;
    *(uint32_t*)(unknown_esp_40306a - 8) = 0x403050;
    all3927_ordinal_740(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x4030a0 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments
uint32_t sub_4030a0() {
    uint32_t local_4, local_8, local_c, local_10;
    extern uint32_t g_41e1f4, g_4251a8, g_42d698;
    local_4 = 0;
    local_8 = g_4251a8;
    local_c = local_10 = 0;
    g_42d698 = *(uint32_t*)(g_41e1f4);
    return sub_401710(/* unknown arguments */);
}

/* 0x4030d0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_4030d0() {
    extern uint32_t g_4251a8;
    *(uint32_t*)(esp - 4) = 0;
    *(uint32_t*)(esp - 8) = g_4251a8;
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp - 0x10) = 0;
    sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4030dc - 4) = g_4251a8;
    return sub_401010(/* unknown arguments */);
}

/* 0x403100 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_403100() {
    extern uint32_t g_4272f8, g_42519c;
    sub_4030a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4030a0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_403100 - 4) = 1;
    sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
    uint32_t v1 = g_4272f8;
    *(uint32_t*)(unknown_esp_403107 - 4) = 6;
    g_42519c = v1;
    return sub_4044c0(/* unknown arguments */);
}

/* 0x403130 [partial] */
// assumes: i386_cdecl 3 (callee ret 2, caller cleanup 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_403130() {
    extern uint32_t g_42519c, g_4251a8;
    sub_4044c0(g_42519c);
    sub_411770(2 /* , more arguments unknown */);
    *(uint32_t*)(esp - 4) = 0;
    *(uint32_t*)(esp - 8) = g_4251a8;
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp - 0x10) = 0;
    sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4030dc - 4) = g_4251a8;
    return sub_401010(/* unknown arguments */);
}

/* 0x4031d0 [partial] */
// assumes: saves of esi not shown
uint32_t sub_4031d0(uint32_t stack_4, uint32_t stack_8) {
    extern uint8_t g_42515c;
    extern uint32_t g_41e784, g_4408dc, g_440974, g_440970, g_41f114, g_440978, g_4251a0, g_4251a4, g_44097c;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(g_41e784) = 0;
    if (v1 == 0) return 0xffffffff;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0xc) = v1;
    sub_410f20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410f20 reads eax at entry, outside the 32-bit conventions */
    g_4408dc = unknown_eax_4031ef;
    if ((int32_t)unknown_eax_4031ef < 0) return 0xfffffffe;
    if (*(uint32_t*)(*(uint32_t*)(unknown_esi_4031ef + 4) + 0x3e0) != 0) return 0xfffffffd;
    g_440974 = 0;
    g_440970 = 0xffffffff;
    g_41f114 = 0xffffffff;
    g_440978 = 0;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_42515c = 0;
    g_4251a0 = unknown_eax_403242;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_4251a4 = unknown_eax_40325b;
    g_44097c = g_44097c + 1;
    return 0;
}

/* 0x403280 [partial] */
// assumes: i386_cdecl 5 (caller cleanup 5) at 5 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_403280() {
    extern uint8_t g_42515c;
    extern uint32_t g_41e784, g_41e788, g_440974, g_440970, g_42ed94, g_44090c, g_44097c, g_440978;
    extern int32_t g_41f114;
    uint32_t v1, v2;
    if (*(uint32_t*)(g_41e784) != 0) sub_406380(g_41e788);
    if (g_440974 == 0) {
        v1 = esp;
        v2 = esi;
    } else {
        sub_40bb70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40bb70's returns are not understood (depth-unknown) */
        g_440974 = 0;
        v1 = unknown_esp_4032a2;
        v2 = unknown_esi_4032a2;
    }
    uint32_t v3 = g_440970;
    if ((int32_t)v3 >= 0) {
        *(uint32_t*)(v1 - 4) = g_42ed94;
        *(uint32_t*)(v1 - 8) = v3;
        sub_403f80(/* unknown arguments */);
        g_440970 = 0xffffffff;
    }
    if (g_42515c != 0) {
        uint32_t v4 = g_44090c;
        *(uint32_t*)(v1 - 4) = 0x42515c;
        *(uint32_t*)(v1 - 8) = v4;
        sub_403330(/* unknown arguments */);
    }
    g_44097c = g_44097c - 1;
    if (g_41f114 >= 0) {
        *(uint32_t*)(v1 - 4) = g_41f114;
        g_41f114 = 0xffffffff;
        sub_40a890(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40a890's returns are not understood (depth-unknown) */
        v1 = unknown_esp_403311 + 4;
        v2 = unknown_esi_403311;
    }
    if (g_440978 == 0) return g_440978;
    g_440978 = g_440978 - 1;
    uint32_t v5 = g_44097c;
    *(uint32_t*)(v1 - 4) = v2;
    if (v5 != 0) {
        uint32_t v6 = g_440978 + 1;
        g_440978 = v6;
        return v6;
    }
    sub_403100(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403100's returns are not understood (depth-unknown) */
    sub_40e840(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e840's returns are not understood (depth-unknown) */
    sub_403130(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403130's returns are not understood (depth-unknown) */
    if ((int32_t)unknown_esi_403173 < 0) return;
    *(uint32_t*)(unknown_esp_403173 - 4) = unknown_esi_403173;
    uint32_t v7 = sub_40af60(/* unknown arguments */);
    if ((int32_t)v7 >= 0) return;
    *(uint32_t*)(unknown_esp_403173 - 4) = v7;
    *(uint32_t*)(unknown_esp_403173 - 8) = 0x41f4ec;
    sub_407640(/* unknown arguments */);
    return;
}

/* 0x403330 [partial] */
// assumes: i386_cdecl 3 (callee ret 1, caller cleanup 2) at 3 calls with inferred arguments; saves of esi, edi not shown
void sub_403330(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_440910, g_41e788, g_4408dc;
    *(uint32_t*)(esp - 0xd4) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0xd8) = *(uint32_t*)(esp + 4);
    sub_4031d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4031d0's returns are not understood (depth-unknown) */
    bool v1 = unknown_eax_403345 != 0;
    if (((uint8_t)v1 & (uint32_t)(uint8_t)(unknown_edi_403345 == g_440910)) != 0) {
        *(uint32_t*)(unknown_esp_403345 + 4) = g_41e788;
        *(uint32_t*)unknown_esp_403345 = unknown_eax_403345;
        *(uint32_t*)(unknown_esp_403345 - 4) = 0x41f514;
        *(uint32_t*)(unknown_esp_403345 - 8) = unknown_esp_403345 + 0x10;
        sub_414591(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_403345 - 0xc) = unknown_esp_403345 + 0x10;
        sub_406380(/* unknown arguments */);
    }
    if (!v1) {
        *(uint32_t*)(unknown_esp_403345 + 4) = g_4408dc;
        *(uint32_t*)unknown_esp_403345 = unknown_edi_403345;
        sub_410f00(/* unknown arguments */);
        sub_403280(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403280's returns are not understood (depth-unknown) */
    }
}

/* 0x4033b0 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls
void sub_4033b0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_4408dc;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (sub_4031d0(v1, *(uint32_t*)(esp + 8)) == 0) {
        sub_410f00(v1, g_4408dc, *(uint32_t*)(esp + 0xc));
        sub_403280(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403280's returns are not understood (depth-unknown) */
    }
}

/* 0x4033f0 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls
void sub_4033f0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_4408dc;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (sub_4031d0(v1, *(uint32_t*)(esp + 8)) == 0) {
        sub_410f00(v1, g_4408dc, *(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10));
        sub_403280(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403280's returns are not understood (depth-unknown) */
    }
}

/* 0x403430 [partial] */
// assumes: saves of esi not shown
void sub_403430() {
    extern uint32_t g_44094c, g_44092c, g_440930;
    *(uint32_t*)(esp - 4) = ecx;
    uint32_t v1 = g_44094c;
    *(uint32_t*)(esp - 8) = ebp;
    if ((int32_t)v1 <= 0) return;
    *(uint32_t*)(esp - 0xc) = ebx;
    *(uint32_t*)(esp - 0x14) = edi;
    *(uint32_t*)(esp - 4) = 0x4251bc;
    uint32_t v2 = esp - 0x14;
    uint32_t v3 = 0;
    uint32_t v4 = 0x4251b8;
    uint32_t v5 = 0x4251bc;
    do {
        uint32_t v6 = *(uint32_t*)(v2 + 0x18);
        if (*(uint32_t*)v5 == v6 || v6 == 0xffffffff) {
            uint32_t v7 = *(uint32_t*)v4;
            if (v7 != 0) {
                *(uint32_t*)(v2 - 4) = v7;
                all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                v1 = g_44094c;
                v2 = unknown_esp_403469 + 4;
                v3 = unknown_ebp_403469;
                v4 = unknown_ebx_403469;
                v5 = unknown_esi_403469;
            }
            *(uint32_t*)v4 = 0;
            uint32_t v8 = *(uint32_t*)v5;
            if (v8 == 2) g_44092c = g_44092c - 1;
            if (v8 == 1) g_440930 = g_440930 - 1;
            v1 = v1 - 1;
            g_44094c = v1;
            if ((int32_t)v3 < (int32_t)v1) {
                do {
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                } while (__x86_cond_ne(unknown_flags_4034b0));
                v1 = g_44094c;
                v5 = *(uint32_t*)(unknown_esp_4034b0 + 0x10);
                v2 = unknown_esp_4034b0;
                v3 = unknown_ebp_4034b0;
                v4 = unknown_ebx_4034b0;
            }
            v3 = v3 - 1;
            v5 = v5 - 0x14;
            v4 = v4 - 0x14;
        }
        v3 = v3 + 1;
        v5 = v5 + 0x14;
        v4 = v4 + 0x14;
        *(uint32_t*)(v2 + 0x10) = v5;
    } while ((int32_t)v3 < (int32_t)v1);
}

/* 0x4034e0 [partial] */
uint32_t sub_4034e0() {
    extern uint32_t g_44094c, g_44092c, g_440930;
    uint32_t v2, v3;
    uint32_t v1 = g_44094c;
    if ((int32_t)v1 < 5) {
        v2 = esp;
        v3 = esi;
    } else {
        *(uint32_t*)(esp - 4) = 0x41f53c;
        sub_406380(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406380's returns are not understood (depth-unknown) */
        v1 = g_44094c;
        v2 = unknown_esp_4034f0 + 4;
        v3 = unknown_esi_4034f0;
    }
    uint32_t v4 = *(uint32_t*)(v2 + 0xc);
    if (v4 != 2) {
        if (v4 == 1) g_440930 = g_440930 + 1;
    } else {
        g_44092c = g_44092c + 1;
    }
    *(uint32_t*)(v2 - 4) = v3;
    uint32_t v5 = (v1 + v1 * 4) << 2;
    *(uint32_t*)(v5 + 0x4251b8) = *(uint32_t*)(v2 + 0x10);
    *(uint32_t*)(v5 + 0x4251c0) = *(uint32_t*)(v2 + 4);
    *(uint32_t*)(v5 + 0x4251c4) = *(uint32_t*)(v2 + 8);
    *(uint32_t*)(v5 + 0x4251bc) = v4;
    *(uint32_t*)(v5 + 0x4251c8) = 0;
    g_44094c = v1 + 1;
    return v1;
}

/* 0x403560 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebx, ebp, esi, edi not shown
void sub_403560() {
    extern uint32_t g_440994;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    uint32_t v1 = *(uint32_t*)(unknown_esp_403582 + 0x424);
    uint32_t v2 = *(uint32_t*)(unknown_esp_403582 + 0x420);
    uint32_t v3 = unknown_esp_403582;
    int32_t v4 = unknown_ebx_403582;
    while (true) {
        *(uint32_t*)(v3 - 4) = v1;
        *(uint32_t*)(v3 - 8) = v2;
        *(uint32_t*)(v3 - 0xc) = v4;
        *(uint32_t*)(v3 - 0x10) = v3 + 0x10;
        *(uint32_t*)(v3 - 0x14) = *(uint32_t*)(v3 + 0x418);
        *(uint32_t*)(v3 - 0x18) = *(uint32_t*)(v3 + 0x414);
        all3927_ordinal_591(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_4035aa - 4) = 0xffffffff;
        *(uint32_t*)(unknown_esp_4035aa - 8) = unknown_esi_4035aa;
        *(uint32_t*)(unknown_esp_4035aa - 0xc) = unknown_edi_4035aa;
        *(uint32_t*)(unknown_esp_4035aa - 0x10) = unknown_esp_4035aa + 0x28;
        all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        if (g_440994 != 0) {
            *(uint32_t*)(unknown_esp_4035b9 + 0x24) = 0x4035cc;
            sub_4102f0();
            g_440994 = 0;
        }
        *(uint32_t*)(unknown_esp_4035b9 + 0x24) = 0xffffffff;
        *(uint32_t*)(unknown_esp_4035b9 + 0x20) = unknown_esi_4035b9;
        *(uint32_t*)(unknown_esp_4035b9 + 0x1c) = unknown_edi_4035b9;
        *(uint32_t*)(unknown_esp_4035b9 + 0x18) = unknown_esp_4035b9 + 0x38;
        all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v3 = unknown_esp_4035e8 + 0x10;
        v4 = unknown_ebx_4035e8 + *(uint32_t*)(unknown_esp_4035e8 + 0x42c);
        if (v4 >= 0x40) break;
        v1 = unknown_esi_4035e8;
        v2 = unknown_edi_4035e8;
    }
    *(uint32_t*)(unknown_esp_4035e8 + 0xc) = 0xffffffff;
    *(uint32_t*)(unknown_esp_4035e8 + 8) = unknown_esi_4035e8;
    *(uint32_t*)(unknown_esp_4035e8 + 4) = unknown_edi_4035e8;
    *(uint32_t*)unknown_esp_4035e8 = *(uint32_t*)(unknown_esp_4035e8 + 0x428);
    all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x403620 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments
uint32_t sub_403620() {
    extern uint32_t g_41e1c4;
    *(uint32_t*)(esp - 0x404) = esp - 0x400;
    all3927_ordinal_653(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40362b - 4) = *(uint32_t*)(unknown_esp_40362b + 0x410);
    uint32_t v1 = g_41e1c4;
    *(uint32_t*)(unknown_esp_40362b - 8) = *(uint32_t*)(unknown_esp_40362b + 0x40c);
    *(uint32_t*)(unknown_esp_40362b - 0xc) = *(uint32_t*)(unknown_esp_40362b + 0x408);
    *(uint32_t*)(unknown_esp_40362b - 0x10) = v1;
    *(uint32_t*)(unknown_esp_40362b - 0x14) = unknown_esp_40362b + 4;
    return sub_403560(/* unknown arguments */);
}

/* 0x403670 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_403670(uint32_t stack_4) {
    return sub_403620(stack_4, 0, 0xff);
}

/* 0x403690 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_403690(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41e1c4;
    return sub_403560(g_41e1c4, stack_4, stack_8, 0, 0xff);
}

/* 0x4036c0 [partial] */
// assumes: saves of ebp, edi, ebx, esi not shown
uint32_t sub_4036c0(uint32_t stack_4) {
    extern uint16_t g_440742, g_440740;
    extern uint32_t g_42b58c, g_4251ac, g_41f0dc, g_41f0d8;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (*(uint32_t*)v1 == g_42b58c && *(uint32_t*)(v1 + 4) == g_4251ac) return v1;
    *(uint32_t*)(esp - 0x14) = (uint32_t)(int16_t)g_440742 * g_41f0dc;
    *(uint32_t*)(esp - 0x18) = (uint32_t)(int16_t)g_440740 * g_41f0d8;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v2 = *(uint32_t*)unknown_eax_403706 - 1;
    *(uint32_t*)(unknown_esp_403706 - 4) = *(uint32_t*)(unknown_eax_403706 + 4) - 1;
    *(uint32_t*)(unknown_esp_403706 - 8) = v2;
    *(uint32_t*)(unknown_esp_403706 - 0xc) = *(uint32_t*)(unknown_esp_403706 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_403706 - 0x14) = unknown_eax_403706;
    all3927_ordinal_971(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40371c - 4) = unknown_ebx_40371c - 1;
    *(uint32_t*)(unknown_esp_40371c - 8) = unknown_ebp_40371c - 1;
    *(uint32_t*)(unknown_esp_40371c - 0xc) = *(uint32_t*)(unknown_esp_40371c - 0x10) = 0;
    *(uint32_t*)(unknown_esp_40371c - 0x14) = unknown_edi_40371c;
    all3927_ordinal_971(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40372f - 4) = unknown_esi_40372f;
    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v3 = *(uint32_t*)unknown_esi_403736;
    *(uint32_t*)(unknown_esp_403736 - 4) = *(uint32_t*)(unknown_esi_403736 + 4);
    *(uint32_t*)(unknown_esp_403736 - 8) = v3;
    *(uint32_t*)(unknown_esp_403736 - 0xc) = *(uint32_t*)(unknown_esp_403736 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_403736 - 0x14) = unknown_ebx_403736;
    *(uint32_t*)(unknown_esp_403736 - 0x18) = unknown_ebp_403736;
    *(uint32_t*)(unknown_esp_403736 - 0x1c) = *(uint32_t*)(unknown_esp_403736 - 0x20) = 0;
    *(uint32_t*)(unknown_esp_403736 - 0x24) = unknown_esi_403736;
    *(uint32_t*)(unknown_esp_403736 - 0x28) = unknown_edi_403736;
    all3927_ordinal_1026(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40374f + 0x58) = unknown_edi_40374f;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return;
}

/* 0x403770 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 2, callee ret 1) at 3 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx not shown
uint32_t sub_403770() {
    extern uint32_t g_42d7ac, g_42d698, g_41e1c4, g_440904, g_42b574, g_440910;
    uint32_t v2, v3, v6, v7;
    int32_t v1;
    *(uint32_t*)(esp - 8) = esi;
    if (g_42d7ac != 0) {
        if (g_42d7ac != 1) {
            v1 = 0;
            v2 = esp - 8;
            v3 = edi;
        } else {
            *(uint32_t*)(esp - 0xc) = g_42d698;
            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            uint32_t v4 = g_41e1c4;
            *(uint32_t*)(unknown_esp_403794 - 4) = unknown_ebx_403794;
            *(uint32_t*)(unknown_esp_403794 - 8) = 0xff;
            *(uint32_t*)(unknown_esp_403794 - 0xc) = unknown_ebx_403794;
            *(uint32_t*)(unknown_esp_403794 - 0x10) = v4;
            all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            v2 = unknown_esp_4037a8 + 0x14;
            v1 = unknown_ebx_4037a8;
            v3 = unknown_edi_4037a8;
        }
    } else {
        sub_403670(5);
        v1 = 0;
        v2 = esp - 8;
        v3 = edi;
    }
    uint32_t v5 = g_440904;
    if ((int32_t)*(uint32_t*)(v5 + 4) <= v1) {
        v6 = 0;
    } else {
        v6 = 0;
        v7 = 0;
        do {
            v6 = v6 + 1;
            *(uint16_t*)(v7 + g_42b574 + 0x14) = v1;
            v5 = g_440904;
            v7 = v7 + 0x1c;
        } while ((int32_t)v6 < (int32_t)*(uint32_t*)(v5 + 4));
    }
    if (v5 == v1) return v6;
    v6 = g_440910;
    if (v6 == v1) {
        *(uint32_t*)(v5 + 0x140) = v1;
        return v6;
    }
    *(uint32_t*)(v5 + 0x140) = *(uint32_t*)(*(uint32_t*)v6 + 0x28);
    uint32_t v8 = *(uint32_t*)(g_440904 + 0x144);
    if (v8 != v1) {
        *(uint32_t*)(v2 - 4) = v8;
        sub_4143bd(/* unknown arguments */);
    }
    uint32_t v9 = g_440904;
    *(uint32_t*)(v2 - 4) = v3;
    *(uint32_t*)(v2 - 8) = *(uint32_t*)(v9 + 0x140) + 0xa;
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    *(uint32_t*)(g_440904 + 0x144) = unknown_eax_403823;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_403860 - 4) = g_440910;
    uint32_t v10 = sub_410ce0(/* unknown arguments */);
    g_440910 = unknown_ebx_403860;
    return v10;
}

/* 0x403890 [partial] */
// assumes: i386_cdecl 10 (callee ret 2, caller cleanup 8) at 10 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi not shown
void sub_403890(uint32_t stack_4) {
    extern uint8_t g_440954, g_43d969, g_43d96b, g_43d96c;
    extern uint16_t g_440744, g_43d8f6, g_43d8f2, g_440740, g_43d8f4, g_43d8f0, g_440742, g_43d8ee;
    extern uint32_t g_42d7a0, g_42d7b0, g_440950, g_43d028, g_43d030, g_43d02c, g_440968, g_41f0d8, g_44089c, g_4408a4, g_42da60, g_42b570, g_440904, g_42b574, g_4408f0, g_4408f4, g_440910, g_440894, g_44096c, g_44098c, g_42d6b4;
    uint16_t v52;
    uint32_t v2, v5, v6, v8, v9, v10, v12, v13, v14, v15, v36, v37, v44, v45, v46, v51;
    *(uint32_t*)(esp - 0x24) = ebx;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x2c) = edi;
    g_42d7a0 = 0;
    g_42d7b0 = 0;
    g_440950 = v1;
    sub_414591(/*?*/ esp - 0x20, /*?*/ 0x41f598, /*?*/ v1);
    if (v1 != 0) {
        v2 = esp - 0x2c;
    } else {
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        v2 = unknown_esp_4038e9;
    }
    *(uint32_t*)(v2 - 4) = g_43d028;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_4038f8 - 4) = g_43d030;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_403901 - 4) = 0xc8;
    *(uint32_t*)(unknown_esp_403901 - 8) = 0x140;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_403913 - 4) = 0xc8;
    *(uint32_t*)(unknown_esp_403913 - 8) = 0x140;
    g_43d028 = unknown_eax_403913;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    g_43d030 = unknown_eax_403924;
    *(uint32_t*)(unknown_esp_403924 - 4) = 0x43d028;
    *(uint32_t*)(unknown_esp_403924 - 8) = unknown_ebp_403924 - 0x1c;
    sub_402530(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402530's returns are not understood (depth-unknown) */
    uint32_t v3 = g_43d02c;
    g_440968 = 1;
    uint32_t v4 = unknown_esp_403934 + 0x20;
    if ((int32_t)*(uint32_t*)v3 <= 0) {
        v5 = unknown_ebx_403934;
    } else {
        v6 = 0;
        do {
            int32_t v7 = *(uint32_t*)(v3 + 4);
            *(uint32_t*)(unknown_ebp_403934 - 4) = 0;
            if (v7 > 0) {
                while (true) {
                    *(uint32_t*)(unknown_ebp_403934 - 8) = v3;
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_403934 - 8) + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_40396a - 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if (unknown_edi_40397c == 0xfd) {
                        *(uint32_t*)(unknown_ebp_40397c - 8) = g_43d02c;
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40397c - 8) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        *(uint8_t*)(unknown_eax_403998 + unknown_esi_403998) = 0;
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_403998 - 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    }
                    v3 = g_43d02c;
                    *(uint32_t*)(unknown_ebp_40397c - 4) = unknown_ebx_40397c + 1;
                    if ((int32_t)(unknown_ebx_40397c + 1) >= (int32_t)*(uint32_t*)(v3 + 4)) {
                        v4 = unknown_esp_40397c;
                        v6 = unknown_esi_40397c;
                        break;
                    }
                }
            }
            v6 = v6 + 1;
        } while ((int32_t)v6 < (int32_t)*(uint32_t*)v3);
        v5 = *(uint32_t*)(unknown_ebp_403934 + 8);
    }
    if ((uint32_t)(int16_t)g_440744 != g_41f0d8 && (int32_t)g_44089c > 0) {
        v8 = 0x4408a4;
        v9 = 0;
        do {
            *(uint32_t*)(v4 - 4) = *(uint32_t*)v8;
            *(uint32_t*)v8 = sub_4036c0(/* unknown arguments */);
            v9 = v9 + 1;
            v8 = v8 + 4;
        } while ((int32_t)v9 < (int32_t)g_44089c);
    }
    *(uint32_t*)(v4 - 4) = g_43d030;
    g_43d030 = sub_4036c0(/* unknown arguments */);
    g_42da60 = 0;
    g_43d028 = g_4408a4;
    if (((uint8_t)((int32_t)v5 >= 0) & (uint32_t)(uint8_t)((int32_t)v5 < 0x12c)) == 0) {
        v10 = 0x42da60;
    } else {
        uint32_t v11 = (v5 << 4) + v5;
        v10 = g_42b570 + (v5 + (v5 + (v11 + v11 * 8) * 2) * 4) * 4;
    }
    g_440904 = v10;
    if (*(uint32_t*)v10 == 0) {
        *(uint32_t*)(v10 + 4) = (int16_t)g_43d8f6;
        v12 = g_440904;
        if ((int32_t)*(uint32_t*)(v12 + 4) > 0) {
            v13 = 0x43d8fa;
            v14 = 0;
            do {
                *(uint32_t*)(v14 + v12 + 8) = (int16_t)*(uint16_t*)(v13 + 2);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_ecx_403aa1 + g_440904 + 0xc) = unknown_eax_403aa1 + (uint32_t)(int16_t)*(uint16_t*)(unknown_esi_403aa1 + 4);
                *(uint16_t*)(unknown_ecx_403aa1 + g_440904 + 0x10) = *(uint16_t*)unknown_esi_403aa1;
                *(uint8_t*)(unknown_ecx_403aa1 + g_440904 + 0x20) = *(uint8_t*)(unknown_esi_403aa1 + 8);
                *(uint16_t*)(unknown_ecx_403aa1 + g_440904 + 0x14) = 0xffff;
                *(uint16_t*)(unknown_ecx_403aa1 + g_440904 + 0x16) = 0;
                *(uint16_t*)(unknown_ecx_403aa1 + g_440904 + 0x18) = 0;
                *(uint16_t*)(unknown_ecx_403aa1 + g_440904 + 0x1a) = 0;
                *(uint16_t*)(unknown_ecx_403aa1 + g_440904 + 0x1c) = 0xffff;
                *(uint16_t*)(unknown_ecx_403aa1 + g_440904 + 0x12) = 0xffff;
                if ((int32_t)*(uint32_t*)unknown_edi_403aa1 >= 0) *(uint16_t*)(unknown_ecx_403aa1 + g_440904 + 0x12) = *(uint32_t*)unknown_edi_403aa1;
                v12 = g_440904;
                v13 = unknown_esi_403aa1 + 0xa;
                v14 = unknown_ecx_403aa1 + 0x1c;
            } while ((int32_t)(unknown_ebx_403aa1 + 1) < (int32_t)*(uint32_t*)(v12 + 4));
        }
        v15 = 0x120;
        do {
            *(uint16_t*)(v15 + v12) = 0;
            v12 = g_440904;
            v15 = v15 + 2;
        } while ((int32_t)v15 < 0x13e);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        do {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
        } while (__x86_cond_l(unknown_flags_403b99));
        do {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
        } while (__x86_cond_l(unknown_flags_403bc1));
        *(uint32_t*)(g_440904) = 1;
        v10 = g_440904;
        g_440968 = 2;
        v4 = unknown_esp_403bc1;
    }
    g_42b574 = v10 + 8;
    uint32_t v16 = 0;
    do {
        if (*(uint8_t*)(v16 + 0x432842) == 2) {
            uint32_t v17 = v16 * 4;
            *(uint32_t*)(v17 + 0x424c64) = *(uint32_t*)(v17 + 0x43d03c);
        }
        v16 = v16 + 1;
    } while ((int32_t)v16 < 0x100);
    uint32_t v18 = *(uint32_t*)(unknown_ebp_403934 + 0xc);
    g_4408f0 = 0;
    g_4408f4 = 0;
    if (v18 != 0) {
        uint32_t v19 = v18 + 0xc;
        uint32_t v20 = *(uint32_t*)(unknown_ebp_403934 + 8);
        *(uint32_t*)(v18 + 0x10) = *(uint32_t*)v19;
        *(uint32_t*)v19 = v20;
        *(uint16_t*)(v18 + 0x3c) = 0;
    }
    g_440910 = 0;
    if ((g_440954 & 0x40) == 0) {
        uint32_t v21 = g_440894;
        if (v21 != 0) {
            *(uint32_t*)(v4 - 4) = 0x4409b4;
            *(uint32_t*)(v4 - 8) = v21;
            sub_410a40(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410a40's returns are not understood (depth-unknown) */
            g_440910 = unknown_eax_403c4b;
            v4 = unknown_esp_403c4b + 8;
            int32_t v22 = *(uint32_t*)(g_440904 + 0x140);
            if (v22 <= (int32_t)unknown_esi_403c4b) {
                v18 = unknown_ebx_403c4b;
            } else {
                if (v22 != *(uint32_t*)(*(uint32_t*)unknown_eax_403c4b + 0x28)) {
                    *(uint32_t*)(unknown_esp_403c4b + 4) = 0x41f560;
                    sub_406380(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406380's returns are not understood (depth-unknown) */
                }
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                v4 = unknown_esp_403ca8;
                v18 = unknown_ebx_403ca8;
            }
        }
    }
    int32_t v23 = g_44096c;
    if (((uint8_t)(v18 != 0) & (uint32_t)(uint8_t)(v23 > 0)) != 0) {
        if (v23 < 0xfa0) {
            if (v23 < 0xbb8) {
                if (v23 < 0x7d0) {
                    if (v23 >= 0x3e8) {
                        *(uint32_t*)(v18 + 0x14) = (uint32_t)(int16_t)g_43d8ee + 1;
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        *(uint32_t*)(unknown_ebx_403da1 + 0x18) = unknown_edx_403da1;
                        if (unknown_edx_403da1 == unknown_edi_403da1) {
                            uint32_t v24 = (int16_t)g_440742;
                            *(uint32_t*)(unknown_ebx_403da1 + 0x18) = (uint32_t)((int32_t)(v24 - (uint32_t)((int32_t)v24 >> 31)) >> 1);
                        }
                        *(uint16_t*)(unknown_ebx_403da1 + 0x38) = 2;
                        v4 = unknown_esp_403da1;
                        v18 = unknown_ebx_403da1;
                    }
                } else {
                    *(uint32_t*)(v18 + 0x14) = (uint32_t)(int16_t)g_43d8f0 - 1;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_ebx_403d63 + 0x18) = unknown_edx_403d63;
                    if (unknown_edx_403d63 == unknown_edi_403d63) {
                        uint32_t v25 = (int16_t)g_440742;
                        *(uint32_t*)(unknown_ebx_403d63 + 0x18) = (uint32_t)((int32_t)(v25 - (uint32_t)((int32_t)v25 >> 31)) >> 1);
                    }
                    *(uint16_t*)(unknown_ebx_403d63 + 0x38) = 1;
                    v4 = unknown_esp_403d63;
                    v18 = unknown_ebx_403d63;
                }
            } else {
                *(uint32_t*)(v18 + 0x18) = (uint32_t)(int16_t)g_43d8f4 - 1;
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_ebx_403d25 + 0x14) = unknown_edx_403d25;
                if (unknown_edx_403d25 == unknown_edi_403d25) {
                    uint32_t v26 = (int16_t)g_440740;
                    *(uint32_t*)(unknown_ebx_403d25 + 0x14) = (uint32_t)((int32_t)(v26 - (uint32_t)((int32_t)v26 >> 31)) >> 1);
                }
                *(uint16_t*)(unknown_ebx_403d25 + 0x38) = 3;
                v4 = unknown_esp_403d25;
                v18 = unknown_ebx_403d25;
            }
        } else {
            *(uint32_t*)(v18 + 0x18) = (uint32_t)(int16_t)g_43d8f2 + 1;
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            *(uint32_t*)(unknown_ebx_403ce6 + 0x14) = unknown_edx_403ce6;
            if (unknown_edx_403ce6 == unknown_edi_403ce6) {
                uint32_t v27 = (int16_t)g_440740;
                *(uint32_t*)(unknown_ebx_403ce6 + 0x14) = (uint32_t)((int32_t)(v27 - (uint32_t)((int32_t)v27 >> 31)) >> 1);
            }
            *(uint16_t*)(unknown_ebx_403ce6 + 0x38) = (uint16_t)unknown_edi_403ce6;
            v4 = unknown_esp_403ce6;
            v18 = unknown_ebx_403ce6;
        }
        uint32_t v28 = v18 + 0x18;
        uint32_t v29 = g_43d02c;
        uint32_t v30 = v18 + 0x14;
        uint32_t v31 = v4 - 4;
        uint32_t v32 = *(uint32_t*)v30;
        *(uint32_t*)v31 = *(uint32_t*)v28;
        uint32_t v33 = v4 - 8;
        uint32_t v34 = *(uint32_t*)(v29 + 0x1c);
        *(uint32_t*)v33 = v32;
        uint32_t v35 = v4 - 0xc;
        *(uint32_t*)v35 = v29;
        if (((uint32_t (*)())*(uint32_t*)(v34 + 0x20))(/* unknown arguments */) == 0) {
            if ((int32_t)g_44096c < 0xbb8) {
                if ((int32_t)g_44096c >= 0x3e8) {
                    v36 = *(uint32_t*)v28 - 1;
                    v37 = *(uint32_t*)v28 + 1;
                    while (true) {
                        uint32_t v38 = g_43d02c;
                        uint32_t v39 = *(uint32_t*)v30;
                        *(uint32_t*)v31 = v36;
                        *(uint32_t*)v33 = v39;
                        uint32_t v40 = *(uint32_t*)(v38 + 0x1c);
                        *(uint32_t*)v35 = v38;
                        if ((int32_t)((uint32_t (*)())*(uint32_t*)(v40 + 0x20))(/* unknown arguments */) > 0) {
                            *(uint32_t*)v28 = v36;
                            break;
                        }
                        uint32_t v41 = g_43d02c;
                        uint32_t v42 = *(uint32_t*)v30;
                        *(uint32_t*)v31 = v37;
                        *(uint32_t*)v33 = v42;
                        uint32_t v43 = *(uint32_t*)(v41 + 0x1c);
                        *(uint32_t*)v35 = v41;
                        if ((int32_t)((uint32_t (*)())*(uint32_t*)(v43 + 0x20))(/* unknown arguments */) > 0) {
                            *(uint32_t*)v28 = v37;
                            break;
                        }
                        if ((int32_t)v36 <= (int32_t)(uint32_t)(int16_t)g_43d8f2) {
                            v44 = 0;
                        } else {
                            v36 = v36 - 1;
                            v44 = 1;
                        }
                        if ((int32_t)v37 < (int32_t)(uint32_t)(int16_t)g_43d8f4) {
                            v37 = v37 + 1;
                            v44 = v44 + 1;
                        }
                        if (v44 == 0) break;
                    }
                }
            } else {
                v45 = *(uint32_t*)v30 - 1;
                v46 = *(uint32_t*)v30 + 1;
                while (true) {
                    uint32_t v47 = g_43d02c;
                    *(uint32_t*)v31 = *(uint32_t*)v28;
                    *(uint32_t*)v33 = v45;
                    uint32_t v48 = *(uint32_t*)(v47 + 0x1c);
                    *(uint32_t*)v35 = v47;
                    if ((int32_t)((uint32_t (*)())*(uint32_t*)(v48 + 0x20))(/* unknown arguments */) > 0) {
                        *(uint32_t*)v30 = v45;
                        break;
                    }
                    uint32_t v49 = g_43d02c;
                    *(uint32_t*)v31 = *(uint32_t*)v28;
                    *(uint32_t*)v33 = v46;
                    uint32_t v50 = *(uint32_t*)(v49 + 0x1c);
                    *(uint32_t*)v35 = v49;
                    if ((int32_t)((uint32_t (*)())*(uint32_t*)(v50 + 0x20))(/* unknown arguments */) > 0) {
                        *(uint32_t*)v30 = v46;
                        break;
                    }
                    if ((int32_t)v45 <= (int32_t)(uint32_t)(int16_t)g_43d8ee) {
                        v51 = 0;
                    } else {
                        v45 = v45 - 1;
                        v51 = 1;
                    }
                    if ((int32_t)v46 < (int32_t)(uint32_t)(int16_t)g_43d8f0) {
                        v46 = v46 + 1;
                        v51 = v51 + 1;
                    }
                    if (v51 == 0) break;
                }
            }
        }
        g_44096c = 0;
    }
    if ((int8_t)g_43d969 > 0) {
        *(uint32_t*)(v4 - 4) = (int8_t)g_43d969;
        sub_409100(/* unknown arguments */);
    }
    if (v18 != 0) {
        if (g_43d96b != 0) {
            *(uint32_t*)(v4 - 4) = 0;
            *(uint8_t*)(v18 + 0x13e) = 0;
            sub_404600(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404600's returns are not understood (depth-unknown) */
            v18 = unknown_ebx_403f02;
            v52 = unknown_edi_403f02;
        } else {
            *(uint32_t*)(v4 - 4) = 0;
            *(uint8_t*)(v18 + 0x13e) = 1;
            sub_404590(/* unknown arguments */);
            v52 = 0;
        }
        if ((*(uint8_t*)(v18 + 0x20) & 2) == 0) {
            if (g_43d96c != 0) {
                *(uint32_t*)(v18 + 8) = (uint32_t)(int8_t)g_43d96c - 1;
            } else {
                *(uint32_t*)(v18 + 8) = *(uint32_t*)v18;
            }
        }
        *(uint16_t*)(v18 + 0x3a) = v52;
    }
    sub_4090a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4090a0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_403f2c - 4) = 0xffffffff;
    g_44098c = unknown_edi_403f2c;
    sub_403430(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403430's returns are not understood (depth-unknown) */
    g_42d6b4 = 0xffffffff;
    all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    if (unknown_eax_403f51 != 0) {
        do {
            sub_4028a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4028a0's returns are not understood (depth-unknown) */
            all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        } while (unknown_eax_403f5c != 0);
    }
    sub_4119e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4119e0 reads esi at entry, outside the 32-bit conventions */
    if (unknown_eax_403f62 != 0xffffffff) {
        do {
            sub_4119e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4119e0 reads esi at entry, outside the 32-bit conventions */
        } while (unknown_eax_403f6c != 0xffffffff);
    }
}

/* 0x403f80 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_403f80() {
    sub_403770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403770's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_403f80 - 4) = *(uint32_t*)(unknown_esp_403f80 + 8);
    *(uint32_t*)(unknown_esp_403f80 - 8) = *(uint32_t*)(unknown_esp_403f80 + 4);
    return sub_403890(/* unknown arguments */);
}

/* 0x403fa0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_403fa0(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_4;
    extern uint32_t g_42d6b0, g_440940, g_440920;
    local_4 = 7;
    g_42d6b0 = g_42d6b0 + 1;
    sub_4044c0(/* unknown arguments */);
    uint32_t v1 = stack_8;
    g_440940 = stack_4;
    g_440920 = v1;
    return stack_4;
}

/* 0x403fd0 [partial] */
// assumes: i386_cdecl 8 (caller cleanup 8) at 8 calls with inferred arguments; 7 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi not shown
uint32_t sub_403fd0(uint32_t stack_4) {
    extern uint32_t g_434e48, g_42ed94, g_434e4c, g_440914, g_42b574, g_43a50c;
    bool v19;
    uint32_t v5, v9;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0xc) = edi;
    if (*(uint8_t*)(v1 + 0x14) == 0) sub_406380(0x41f610);
    uint32_t v2 = *(uint32_t*)(v1 + 0xc);
    if ((int32_t)v2 < 0x63 || (int32_t)v2 >= (int32_t)(g_434e48 + 0x64)) {
        if ((int32_t)v2 >= 0xa) sub_406380(0x41f5c4);
    }
    uint32_t v3 = *(uint32_t*)(v1 + 0xc);
    uint32_t v4 = g_42ed94;
    if (v3 != 0x63) {
        v5 = ((int32_t)v3 < 0x64) ? 0 : ((v3 + v3 * 4 - 0x1f4) << 6) + g_434e4c;
    } else {
        v5 = v4;
    }
    uint8_t v6 = *(uint8_t*)(v1 + 0x14);
    if (v6 == 1) {
        if (*(uint32_t*)(v1 + 8) == 0) *(uint32_t*)(v1 + 8) = *(uint32_t*)v4;
        if (v5 == 0) {
            return sub_4078f0(v3, *(uint32_t*)(v1 + 8));
        }
        uint32_t v7 = *(uint32_t*)(v1 + 8);
        *(uint16_t*)(v5 + 0x38) = 0;
        uint32_t v8 = v7 - 1;
        *(uint16_t*)(v5 + 0x3a) = 0;
        *(uint32_t*)(v5 + 8) = v8;
        return v8;
    }
    if (v6 == 2) {
        if (v5 == 0) {
            *(uint32_t*)(esp - 0x10) = *(uint32_t*)(v1 + 4) & 1;
            *(uint32_t*)(esp - 0x14) = *(uint32_t*)(v1 + 0x10);
            *(uint32_t*)(esp - 0x18) = *(uint32_t*)(v1 + 8);
            *(uint32_t*)(esp - 0x1c) = v3;
            sub_407b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407b20's returns are not understood (depth-unknown) */
            v9 = (unknown_eax_404115 & 0xffffff00) | *(uint8_t*)(unknown_esi_404115 + 0x15);
            if (*(uint8_t*)(unknown_esi_404115 + 0x15) == 0) return v9;
            *(uint32_t*)(unknown_esp_404115 + 0xc) = g_42b574 + (*(uint32_t*)(unknown_esi_404115 + 0xc) * 8 - *(uint32_t*)(unknown_esi_404115 + 0xc)) * 4 + 0x16;
            *(uint32_t*)(unknown_esp_404115 + 8) = 3;
            return sub_40c450(/* unknown arguments */);
        }
        uint32_t v10 = v5 + 0x3e;
        *(uint16_t*)v10 = 1;
        if ((*(uint8_t*)(v1 + 4) & 1) != 0) *(uint16_t*)v10 = 3;
        *(uint16_t*)v10 = *(uint16_t*)v10 | ((uint32_t)*(uint8_t*)(v1 + 0x10) << 8);
        uint16_t v11 = *(uint16_t*)(v1 + 8);
        *(uint16_t*)(v5 + 0x38) = v11;
        *(uint16_t*)(v5 + 0x3a) = 0;
        uint32_t v12 = (uint32_t)(int16_t)v11 * 8 - (uint32_t)(int16_t)v11;
        uint32_t v13 = *(uint32_t*)(v5 + 8);
        uint32_t v14 = ((v13 * 8 - v13) << 4) + v13;
        uint32_t v15 = (int16_t)*(uint16_t*)(v5 + 0x42);
        uint32_t v16 = (uint32_t)(int16_t)*(uint16_t*)(g_440914 + (v14 + v14 * 4) * 4 + (v12 + v12 * 4) * 8 + 0x1c) + v15;
        *(uint32_t*)(v5 + 0x1c) = v16;
        v9 = (v15 & 0xffffff00) | *(uint8_t*)(v1 + 0x15);
        if (*(uint8_t*)(v1 + 0x15) == 0) return v9;
        return sub_40c450(3, v10);
    }
    if (((uint8_t)(v6 == 4) | (uint32_t)(uint8_t)(v6 == 3)) == 0) {
        if (v6 != 5) {
            return sub_406380(0x41f5a4);
        }
        if (v5 == 0) {
            *(uint32_t*)(g_42b574 + (v3 * 8 - v3) * 4) = *(uint32_t*)v1;
            uint32_t v17 = *(uint32_t*)(v1 + 4);
            *(uint32_t*)(g_42b574 + (*(uint32_t*)(v1 + 0xc) * 8 - *(uint32_t*)(v1 + 0xc)) * 4 + 4) = v17;
            return v17;
        }
        uint32_t v18 = *(uint32_t*)v1;
        *(uint32_t*)(v5 + 0x14) = v18;
        *(uint32_t*)(v5 + 0x18) = *(uint32_t*)(v1 + 4);
        return v18;
    }
    if (v6 != 4) {
        v19 = 0;
    } else {
        v19 = 1;
    }
    if (v5 == 0) {
        *(uint32_t*)(esp - 0x10) = v19;
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(v1 + 0x10);
        *(uint32_t*)(esp - 0x18) = *(uint32_t*)(v1 + 4);
        *(uint32_t*)(esp - 0x1c) = *(uint32_t*)v1;
        *(uint32_t*)(esp - 0x20) = v3;
        sub_408ac0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408ac0's returns are not understood (depth-unknown) */
        v9 = (unknown_eax_40417f & 0xffffff00) | *(uint8_t*)(unknown_esi_40417f + 0x15);
        if (*(uint8_t*)(unknown_esi_40417f + 0x15) == 0) return v9;
        *(uint32_t*)(unknown_esp_40417f + 0x10) = g_42b574 + (*(uint32_t*)(unknown_esi_40417f + 0xc) * 8 - *(uint32_t*)(unknown_esi_40417f + 0xc)) * 4 + 0x14;
        *(uint32_t*)(unknown_esp_40417f + 0xc) = 2;
        return sub_40c450(/* unknown arguments */);
    }
    uint32_t v20 = g_43a50c;
    if ((int32_t)v3 >= 0x64) v20 = v3 - 0x64;
    *(uint32_t*)(esp - 0x10) = 0;
    *(uint32_t*)(esp - 0x14) = v19;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(v1 + 4);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0x20) = v20;
    sub_408b90(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408b90's returns are not understood (depth-unknown) */
    v9 = (unknown_eax_4041cf & 0xffffff00) | *(uint8_t*)(unknown_esi_4041cf + 0x15);
    if (*(uint8_t*)(unknown_esi_4041cf + 0x15) == 0) return v9;
    *(uint32_t*)(unknown_esp_4041cf + 0x10) = unknown_edi_4041cf + 0x3c;
    *(uint32_t*)(unknown_esp_4041cf + 0xc) = 2;
    return sub_40c450(/* unknown arguments */);
}

/* 0x404250 [partial] */
// assumes: saves of ebx, esi not shown
uint32_t sub_404250(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_440940, g_440924, g_440928, g_44091c;
    uint32_t v1 = g_440940;
    *(uint32_t*)(esp - 0xc) = edi;
    if (v1 != 0) return v1;
    uint32_t v2 = *(uint32_t*)(esp + 4);
    if ((int32_t)*(uint32_t*)(esp + 8) >= (int32_t)*(uint32_t*)(v2 + 0xf0)) return v1;
    uint32_t v3 = v2 + (*(uint32_t*)(esp + 8) + *(uint32_t*)(esp + 8) * 2) * 8;
    uint32_t v4 = esp - 0xc;
    do {
        *(uint32_t*)(v4 - 4) = v3;
        sub_403fd0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403fd0's returns are not understood (depth-unknown) */
        v1 = g_440940;
        v4 = unknown_esp_404273 + 4;
        if (v1 != 0) {
            g_440924 = unknown_ebx_404273;
            g_440928 = unknown_esi_404273 + 1;
            g_44091c = 1;
            return v1;
        }
        v3 = unknown_edi_404273 + 0x18;
    } while ((int32_t)(unknown_esi_404273 + 1) < (int32_t)*(uint32_t*)(unknown_ebx_404273 + 0xf0));
    return *(uint32_t*)(unknown_ebx_404273 + 0xf0);
}

/* 0x4042c0 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_4042c0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_440958, g_43a50c;
    uint32_t v1 = g_440958;
    uint32_t v2 = (v1 + v1 * 4) << 2;
    *(uint32_t*)(v2 + 0x431cc8) = stack_4;
    *(uint32_t*)(v2 + 0x431ccc) = stack_8;
    *(uint32_t*)(v2 + 0x431cd0) = stack_c;
    *(uint32_t*)(v2 + 0x431cd4) = stack_10;
    *(uint32_t*)(v2 + 0x431cd8) = g_43a50c;
    g_440958 = v1 + 1;
    if ((int32_t)(v1 + 1) < 0xf) return v2;
    return sub_406380(0x41f630);
}

/* 0x404320 [partial] */
// assumes: i386_cdecl 6 (caller cleanup 6) at 6 calls with inferred arguments; 12 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_404320(uint32_t stack_4) {
    extern uint8_t g_432841;
    extern uint32_t g_41e784, g_44090c, g_42da0c, g_440904, g_43d024, g_42d7ac;
    uint32_t v6;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = *(uint32_t*)v1;
    if (v2 == 1) {
        *(uint32_t*)(g_41e784) = 0;
        if ((int32_t)*(uint32_t*)(v1 + 8) <= -0x3e8) {
            uint32_t v3 = *(uint32_t*)(*(uint32_t*)(v1 + 4) * 4 + 0x41f100);
            return sub_403330(g_44090c, v3);
        }
        uint32_t v4 = *(uint32_t*)(*(uint32_t*)(v1 + 4) * 4 + 0x41f100);
        return sub_4033b0(g_44090c, v4, *(uint32_t*)(v1 + 8));
    }
    if (v2 == 2) {
        *(uint32_t*)(esp - 8) = edi;
        if (*(uint32_t*)(v1 + 4) == 1) {
            uint32_t v5 = *(uint32_t*)(v1 + 8);
            g_42da0c = 0x41f6a4;
            v6 = g_440904 + (v5 + (v5 + v5 * 8) * 4) * 4 + 0x148;
            g_43d024 = *(uint32_t*)(v1 + 8);
            if (v6 == 0) sub_406380(0x41f670);
        } else if (*(uint32_t*)(v1 + 4) != 2) {
            v6 = 0;
            sub_406380(0x41f670);
        } else {
            g_42da0c = 0x41f69c;
            v6 = g_440904 + 0x12a0;
            if (v6 == 0) sub_406380(0x41f670);
        }
        return sub_408350(v6, *(uint32_t*)(v1 + 0xc), 0xffffffff);
    }
    if (v2 != 3) {
        if (v2 != 4) {
            return sub_406380(0x41f648);
        }
        return sub_404700(*(uint32_t*)(v1 + 4), *(uint32_t*)(v1 + 8));
    }
    if (g_42d7ac == 0) {
        *(uint32_t*)(esp - 8) = 5;
        *(uint32_t*)(esp - 0xc) = 0x424c64;
        sub_403690(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403690's returns are not understood (depth-unknown) */
        g_42d7ac = (int8_t)g_432841;
        return;
    }
    if (g_42d7ac == 1) {
        *(uint32_t*)(esp - 8) = 0;
        *(uint32_t*)(esp - 0xc) = 0xff;
        *(uint32_t*)(esp - 0x10) = 0;
        *(uint32_t*)(esp - 0x14) = 0x424c64;
        all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    }
    g_42d7ac = (int8_t)g_432841;
    return;
}

/* 0x404470 [partial] */
// assumes: saves of ebx not shown
uint32_t sub_404470(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_4409a4, g_440968;
    uint32_t v3, v4;
    uint32_t v1 = g_4409a4;
    if (v1 != 0) return v1;
    *(uint32_t*)(esp - 8) = esi;
    int32_t v2 = *(uint32_t*)(esp + 4);
    g_4409a4 = 1;
    if (v2 > 0) {
        *(uint32_t*)(esp - 0xc) = edi;
        v3 = *(uint32_t*)(esp + 8);
        v4 = esp - 0xc;
        do {
            *(uint32_t*)(v4 - 4) = v3;
            sub_404320(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404320's returns are not understood (depth-unknown) */
            v4 = unknown_esp_404495 + 4;
            if (g_440968 != 0) break;
            v3 = unknown_edi_404495 + 0x14;
        } while ((int32_t)(unknown_esi_404495 + 1) < (int32_t)unknown_ebx_404495);
    }
    v1 = g_4409a4 - 1;
    g_4409a4 = v1;
    return v1;
}

/* 0x4044c0 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_4044c0(uint32_t stack_4) {
    extern uint32_t g_4412b4, g_4272f8, g_440984, g_440988;
    uint32_t v1 = stack_4;
    uint32_t v2 = (v1 + v1 * 2) << 3;
    uint32_t v3 = (int16_t)*(uint16_t*)(v2 + 0x434d5a);
    g_4412b4 = *(uint32_t*)(*(uint32_t*)(v2 + 0x434d54) * 4 + 0x42fbf4);
    uint32_t v4 = (int16_t)*(uint16_t*)(v2 + 0x434d58);
    sub_411aa0(v4, v3);
    g_4272f8 = v1;
    g_440984 = 0;
    g_440988 = 0;
    return 0;
}

/* 0x404510 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_404510() {
    extern uint32_t g_42d6a4;
    return sub_4044c0(g_42d6a4);
}

/* 0x404520 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_404520(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    uint32_t v2 = v1;
    while (true) {
        uint8_t v3 = *(uint8_t*)((v2 + v2 * 2) * 8 + 0x434d68);
        if ((v3 & 4) != 0 && (v3 & 2) == 0) {
            if (v2 == v1) return v2;
            return sub_404560(v2);
        }
        v2 = v2 + 1;
        if ((int32_t)v2 >= 0xa) v2 = 0;
        if (v2 == v1) return v2;
    }
}

/* 0x404560 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 1, callee ret 1) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_404560(uint32_t stack_4) {
    extern uint32_t g_42d6a4;
    uint32_t v1 = stack_4;
    if ((*(uint8_t*)((v1 + v1 * 2) * 8 + 0x434d68) & 2) != 0) {
        return sub_404520(v1);
    }
    g_42d6a4 = v1;
    return sub_4044c0(g_42d6a4);
}

/* 0x404590 [complete] */
// assumes: saves of esi, edi, ebx not shown
uint32_t sub_404590(uint32_t stack_4) {
    extern uint32_t g_434d4c;
    uint32_t v6, v7;
    uint32_t v1 = stack_4;
    uint32_t v2 = (v1 + v1 * 2) * 8 + 0x434d68;
    *(uint8_t*)v2 = *(uint8_t*)v2 & 0xfd;
    int32_t v3 = g_434d4c;
    if (v3 <= 0) return v3;
    uint32_t v4 = 0;
    uint32_t v5 = 0x432d94;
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
        v3 = g_434d4c;
        v4 = v4 + 1;
        v5 = v5 + 0x334;
    } while ((int32_t)v4 < v3);
    return v3;
}

/* 0x404600 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, esi, edi, ebp not shown
uint32_t sub_404600(uint32_t stack_4) {
    extern uint32_t g_434d4c, g_42d6a4;
    uint32_t v4, v5, v6, v7;
    uint32_t v1 = stack_4;
    uint32_t v2 = (v1 + v1 * 2) * 8 + 0x434d68;
    *(uint8_t*)v2 = *(uint8_t*)v2 | 2;
    uint32_t v3 = g_434d4c;
    if ((int32_t)v3 > 0) {
        v4 = 0;
        v5 = 0x432d94;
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
            v3 = g_434d4c;
            v4 = v4 + 1;
            v5 = v5 + 0x334;
        } while ((int32_t)v4 < (int32_t)v3);
    }
    if (g_42d6a4 != v1) return v3;
    return sub_404520(v1);
}

/* 0x404680 [complete] */
// assumes: i386_cdecl 3 (callee ret 2, caller cleanup 1) at 3 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_404680(uint32_t stack_4) {
    extern uint32_t g_41f0e0, g_4408ec, g_44130c, g_42d6b0, g_41f0ec;
    extern int32_t g_441310;
    g_41f0e0 = 0xffffffff;
    sub_404510();
    uint32_t v1 = stack_4;
    g_4408ec = g_4408ec - 1;
    uint32_t v2 = v1 + (v1 + v1 * 4) * 8;
    uint32_t v3 = *(uint32_t*)((v2 + v2 * 4) * 4 + 0x433070);
    if (g_441310 <= (int32_t)v3) sub_411a80(g_44130c, v3 + 2);
    if (g_42d6b0 != 0) sub_4044c0(7);
    uint32_t v4 = g_41f0ec;
    if (v1 == v4) g_41f0ec = 0xffffffff;
    return v4;
}

/* 0x404700 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_404700(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_44090c;
    uint32_t v1 = stack_4;
    uint32_t v2 = stack_8;
    uint32_t v3 = v1 + (v1 + v1 * 4) * 8;
    uint32_t v4 = *(uint32_t*)(((v2 + v2 * 8) << 2) + (v3 + v3 * 4) * 4 + 0x432dac);
    uint32_t v5 = (uint32_t)((int32_t)v4 >> 16) & 0xffff;
    if (v5 == 0) return v5;
    if (v5 == 1) {
        return sub_404560(v4 & 0xffff);
    }
    if (v5 != 2) return v5;
    return sub_4033f0(g_44090c, 0x41f6b0, v1 + 1, v2);
}

/* 0x404760 [partial] */
// assumes: saves of esi not shown
uint32_t sub_404760() {
    extern uint32_t g_42d78c;
    extern int32_t g_42d794;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = unknown_eax_404790 + (g_42d78c + unknown_ecx_404790);
    if (((uint8_t)((int32_t)v1 >= g_42d794) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) == 0) return (int16_t)*(uint16_t*)(v1 * 2 + 0x42d944);
    return 0xffffffff;
}

/* 0x4047d0 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 3) at 3 calls with inferred arguments
uint32_t sub_4047d0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_4251a8, g_41e1f4, g_42d698, g_42da0c;
    uint32_t v2;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 0x10);
    if (v1 == 0) {
        v2 = esp - 4;
    } else {
        *(uint32_t*)(esp - 8) = 2;
        sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
        g_42d698 = g_4251a8;
        uint32_t v3 = g_41e1f4;
        *(uint32_t*)(unknown_esp_4047db - 4) = 0;
        *(uint32_t*)(unknown_esp_4047db - 8) = *(uint32_t*)v3;
        *(uint32_t*)(unknown_esp_4047db - 0xc) = *(uint32_t*)(unknown_esp_4047db - 0x10) = 0;
        sub_401710(/* unknown arguments */);
        v2 = unknown_esp_4047db + 4;
        v1 = unknown_esi_4047db;
    }
    *(uint32_t*)(v2 - 4) = *(uint32_t*)(v2 + 0x10);
    *(uint32_t*)(v2 - 8) = *(uint32_t*)(v2 + 0xc);
    *(uint32_t*)(v2 - 0xc) = *(uint32_t*)(v2 + 8);
    g_42da0c = 0x41f6c0;
    uint32_t v4 = sub_408350(/* unknown arguments */);
    if (v1 == 0) return v4;
    uint32_t v5 = g_41e1f4;
    *(uint32_t*)v2 = 1;
    g_42d698 = *(uint32_t*)v5;
    return sub_411770(/* unknown arguments */);
}

/* 0x404840 [partial] */
// assumes: i386_cdecl 16 (callee ret 4, caller cleanup 12) at 16 calls with inferred arguments; 11 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_404840() {
    extern uint8_t g_432835;
    extern uint16_t g_43d8ee, g_43d8f0, g_43d8f4, g_43d8f2;
    extern uint32_t g_434d4c, g_44092c, g_41f0e0, g_441310, g_4408ec, g_41f0f4, g_41f0f0, g_41f0ec, g_42d6a4, g_42ed94, g_42d788, g_42d6b0, g_44094c;
    extern int32_t g_440930;
    uint32_t v5, v6, v17, v18, v24, v25, v30;
    int32_t v1 = g_434d4c;
    if (v1 > 0) {
        int32_t v2 = g_44092c;
        uint32_t v3 = g_41f0e0;
        int32_t v4 = g_441310;
        v5 = 0;
        v6 = 0x433075;
        while (true) {
            if (*(uint8_t*)(v6 - 1) == 1) {
                if (v2 > 0) break;
                if (*(uint8_t*)v6 != 0 && v3 != v5 && v4 < (int32_t)*(uint32_t*)(v6 - 5)) {
                    sub_4044c0(6);
                    g_41f0e0 = v5;
                    g_4408ec = g_4408ec + 1;
                    break;
                }
            }
            v5 = v5 + 1;
            v6 = v6 + 0x334;
            if ((int32_t)v5 >= v1) break;
        }
    }
    if ((int32_t)g_41f0f4 >= 0) {
        if (g_41f0f0 == g_41f0f4) {
            if (sub_411a40(0) == 0) {
                uint32_t v7 = g_41f0ec;
                uint32_t v8 = g_41f0f4;
                g_41f0f4 = 0xffffffff;
                uint32_t v9 = v7 + (v7 + v7 * 4) * 8;
                uint32_t v10 = (v9 + v9 * 4) << 2;
                if (*(uint8_t*)(v10 + 0x433074) == 1 && g_41f0e0 == v7) sub_404680(v7);
                if ((*(uint8_t*)(v10 + (v8 + v8 * 8) * 4 + 0x432db8) & 2) == 0) {
                    sub_4042c0(4, v7, v8, 0);
                } else {
                    uint32_t v11 = sub_404760();
                    if ((int32_t)v11 >= 0) {
                        if (g_42d6a4 == 1) {
                            uint32_t v12 = (v11 + (v11 + v11 * 8) * 4) * 4 + 0x436b38;
                            sub_4047d0(v12, 0, 0xffffffff, 0);
                        }
                        if (g_42d6a4 == 4) {
                            *(uint32_t*)(esp - 0x14) = 0;
                            uint32_t v13 = *(uint32_t*)(g_42ed94 + 0x34);
                            g_42d788 = v13;
                            *(uint32_t*)(esp - 0x18) = v13;
                            *(uint32_t*)(esp - 0x1c) = 3;
                            *(uint32_t*)(esp - 0x20) = (v11 + (v11 + v11 * 8) * 4) * 4 + 0x436b38;
                            sub_4047d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4047d0's returns are not understood (depth-unknown) */
                        }
                    }
                }
            }
        } else {
            g_41f0f4 = 0xffffffff;
        }
    }
    sub_4119e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4119e0 reads esi at entry, outside the 32-bit conventions */
    if ((int32_t)unknown_eax_404995 > -1) {
        uint32_t v14 = g_41f0ec;
        if ((int32_t)v14 < 0) {
            if (g_440930 <= 0) {
                if (g_42d6b0 == 0) {
                    *(uint32_t*)(unknown_esp_404995 - 4) = 0;
                    *(uint32_t*)(unknown_esp_404995 - 8) = unknown_eax_404995 + 1;
                    *(uint32_t*)(unknown_esp_404995 - 0xc) = 3;
                    *(uint32_t*)(unknown_esp_404995 - 0x10) = 1;
                    sub_4042c0(/* unknown arguments */);
                }
            } else if (g_432835 == 0) {
                *(uint32_t*)(unknown_esp_404995 - 4) = 1;
                sub_403430(/* unknown arguments */);
            }
        } else {
            uint32_t v15 = v14 + (v14 + v14 * 4) * 8;
            uint32_t v16 = (v15 + v15 * 4) * 4;
            if ((int32_t)*(uint32_t*)(v16 + 0x432d94) > 0) {
                v17 = v16 + 0x432db8;
                v18 = 0;
                while (true) {
                    uint8_t v19 = *(uint8_t*)v17;
                    if ((v19 & 1) != 0) {
                        uint32_t v20 = *(uint32_t*)(v17 - 0x20) + *(uint32_t*)(v16 + 0x432d44);
                        uint32_t v21 = *(uint32_t*)(v16 + 0x432d48) + *(uint32_t*)(v17 - 0x1c);
                        if ((v19 & 2) == 0) {
                            uint32_t v22 = *(uint32_t*)(v17 - 0x18) << 2;
                            uint32_t v23 = *(uint32_t*)(v22 + 0x42521c) + v20;
                            *(uint32_t*)(unknown_esp_404995 - 4) = *(uint32_t*)(v22 + 0x42b5b0) + v21;
                            *(uint32_t*)(unknown_esp_404995 - 8) = v23;
                            *(uint32_t*)(unknown_esp_404995 - 0xc) = v21;
                            *(uint32_t*)(unknown_esp_404995 - 0x10) = v20;
                            if (sub_411990(/* unknown arguments */) == 0xffffffff) {
                                if ((int32_t)v18 < 0) break;
                                g_41f0f4 = v18;
                                break;
                            }
                        } else {
                            *(uint32_t*)(unknown_esp_404995 - 4) = *(uint32_t*)(v17 - 8) + v21;
                            *(uint32_t*)(unknown_esp_404995 - 8) = *(uint32_t*)(v17 - 0xc) + v20;
                            *(uint32_t*)(unknown_esp_404995 - 0xc) = v21;
                            *(uint32_t*)(unknown_esp_404995 - 0x10) = v20;
                            if (sub_411990(/* unknown arguments */) == 0xffffffff) {
                                if ((int32_t)v18 < 0) break;
                                g_41f0f4 = v18;
                                break;
                            }
                        }
                    }
                    v18 = v18 + 1;
                    v17 = v17 + 0x24;
                    if ((int32_t)v18 >= (int32_t)*(uint32_t*)(v16 + 0x432d94)) break;
                }
            }
        }
    }
    all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    if (unknown_eax_404a86 == 0) {
        v24 = unknown_esp_404a86;
    } else {
        sub_4028a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4028a0's returns are not understood (depth-unknown) */
        if (unknown_eax_404a90 != 0) {
            v25 = unknown_eax_404a90;
        } else {
            sub_4028a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4028a0's returns are not understood (depth-unknown) */
            v25 = unknown_eax_404a9b + 0x12c;
        }
        if (((uint8_t)((int32_t)v25 >= 0x61) & (uint32_t)(uint8_t)((int32_t)v25 <= 0x7a)) != 0) v25 = v25 - 0x20;
        if (v25 == 2) {
            uint32_t v26 = g_42ed94;
            uint32_t v27 = g_44094c;
            uint32_t v28 = (int16_t)*(uint16_t*)(v26 + 0x40);
            *(uint32_t*)(unknown_esp_404a90 - 4) = (int16_t)*(uint16_t*)(v26 + 0x42);
            *(uint32_t*)(unknown_esp_404a90 - 8) = v28;
            *(uint32_t*)(unknown_esp_404a90 - 0xc) = v27;
            *(uint32_t*)(unknown_esp_404a90 - 0x10) = 0x41f6cc;
            sub_407640(/* unknown arguments */);
        }
        if (g_440930 <= 0) {
            *(uint32_t*)(unknown_esp_404a90 - 4) = 0;
            *(uint32_t*)(unknown_esp_404a90 - 8) = v25;
            *(uint32_t*)(unknown_esp_404a90 - 0xc) = 2;
            *(uint32_t*)(unknown_esp_404a90 - 0x10) = 1;
            sub_4042c0(/* unknown arguments */);
        } else {
            *(uint32_t*)(unknown_esp_404a90 - 4) = 1;
            sub_403430(/* unknown arguments */);
        }
        v24 = unknown_esp_404a90;
    }
    uint32_t v29 = g_42ed94;
    if ((int32_t)*(uint32_t*)(v29 + 0x14) > (int32_t)(uint32_t)(int16_t)g_43d8ee) {
        v30 = ((int32_t)*(uint32_t*)(v29 + 0x14) < (int32_t)(uint32_t)(int16_t)g_43d8f0) ? 0xffffffff : 1;
    } else {
        v30 = 0;
    }
    uint32_t v31 = v24 + 4;
    uint32_t v32 = v24 + 8;
    uint32_t v33 = v24 + 0xc;
    if ((int32_t)*(uint32_t*)(v29 + 0x18) >= (int32_t)(uint32_t)(int16_t)g_43d8f4) {
        *(uint32_t*)v33 = 2;
        *(uint32_t*)v32 = 0;
        *(uint32_t*)v31 = 2;
        *(uint32_t*)v24 = 2;
        return sub_4042c0(/* unknown arguments */);
    }
    if ((int32_t)*(uint32_t*)(v29 + 0x18) <= (int32_t)(uint32_t)(int16_t)g_43d8f2) {
        *(uint32_t*)v33 = 3;
        *(uint32_t*)v32 = 0;
        *(uint32_t*)v31 = 2;
        *(uint32_t*)v24 = 2;
        return sub_4042c0(/* unknown arguments */);
    }
    if ((int32_t)v30 < 0) return v30;
    *(uint32_t*)v33 = v30;
    *(uint32_t*)v32 = 0;
    *(uint32_t*)v31 = 2;
    *(uint32_t*)v24 = 2;
    return sub_4042c0(/* unknown arguments */);
}

/* 0x404b90 [complete] */
// assumes: saves of ebx, esi, edi not shown
uint32_t sub_404b90(uint32_t *stack_4) {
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

/* 0x404c50 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 3, callee ret 1) at 4 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_404c50() {
    extern uint8_t g_43d96c, g_432832;
    extern uint32_t g_440904, g_42b574, g_440914, g_42ed94, g_43d02c, g_434e48, g_434e4c, g_42d784, g_41f0e4, g_440938, g_440934, g_44093c, g_42d6b4;
    uint32_t v2, v3, v4, v5, v7, v10, v27, v29, v38, v39, v52;
    int32_t v47;
    int32_t v48;
    int32_t v1 = *(uint32_t*)(g_440904 + 4);
    *(uint32_t*)(esp - 0x18) = edi;
    if (v1 <= 0) {
        v2 = esp - 0x18;
    } else {
        v3 = g_42b574;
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
                    sub_408dc0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408dc0's returns are not understood (depth-unknown) */
                    v3 = g_42b574;
                    v2 = unknown_esp_404c8f + 0xc;
                    v4 = unknown_ebx_404c8f;
                    v5 = unknown_esi_404c8f;
                    v7 = 0;
                }
                uint32_t v8 = v5 + v3;
                if (*(uint8_t*)(v8 + 0x16) != 0 && (int16_t)*(uint16_t*)(v8 + 0xc) >= 0) {
                    uint32_t v9 = (v7 & 0xffff0000) | *(uint16_t*)(v8 + 0x12);
                    if ((int16_t)*(uint16_t*)(v8 + 0x12) <= 0) {
                        *(uint16_t*)(v8 + 0x10) = (uint16_t)(*(uint16_t*)(v8 + 0x10) + 1);
                        v10 = g_42b574;
                        uint32_t v11 = v5 + v10;
                        uint32_t v12 = (int16_t)*(uint16_t*)(v11 + 0xc);
                        uint32_t v13 = ((v12 * 8 - v12) << 4) + v12;
                        uint16_t v14 = *(uint16_t*)(g_440914 + ((int16_t)*(uint16_t*)(v11 + 0xe) + (v13 + v13 * 4) * 2) * 2 + 2);
                        if ((int16_t)*(uint16_t*)(v11 + 0x10) >= (int16_t)v14) {
                            if (*(uint8_t*)(v11 + 0x16) != 1) {
                                if (*(uint8_t*)(v11 + 0x16) != 3) {
                                    *(uint16_t*)(v11 + 0x10) = 0;
                                } else {
                                    *(uint8_t*)(v11 + 0x16) = 0;
                                    *(uint16_t*)(v5 + g_42b574 + 0x10) = 0;
                                }
                            } else {
                                *(uint8_t*)(v11 + 0x16) = 0;
                                uint32_t v15 = v5 + g_42b574 + 0x10;
                                *(uint16_t*)v15 = (uint16_t)(*(uint16_t*)v15 - 1);
                            }
                            v10 = g_42b574;
                        }
                        uint32_t v16 = v5 + v10;
                        uint32_t v17 = (int16_t)*(uint16_t*)(v16 + 0xe);
                        uint32_t v18 = (uint32_t)(int16_t)*(uint16_t*)(v16 + 0x10) + (v17 + v17 * 4) * 2;
                        uint32_t v19 = (int16_t)*(uint16_t*)(v16 + 0xc);
                        uint32_t v20 = ((v19 * 8 - v19) << 4) + v19;
                        uint32_t v21 = g_440914 + (v20 + v20 * 4) * 4 + (v18 * 8 - v18) * 4;
                        *(uint16_t*)(v16 + 8) = *(uint16_t*)(v21 + 0x14);
                        uint32_t v22 = v5 + g_42b574;
                        *(uint16_t*)(v22 + 0x12) = (uint16_t)((uint16_t)(int8_t)*(uint8_t*)(v22 + 0x17) + *(uint16_t*)(v21 + 0x1c));
                    } else {
                        *(uint16_t*)(v8 + 0x12) = v9 - 1;
                    }
                    v3 = g_42b574;
                }
            }
            v4 = v4 + 1;
            v5 = v5 + 0x1c;
        } while ((int32_t)v4 < (int32_t)*(uint32_t*)(g_440904 + 4));
    }
    uint32_t v23 = g_42ed94;
    uint32_t v24 = g_43d02c;
    uint32_t v25 = *(uint32_t*)(v23 + 0x14);
    *(uint32_t*)(v2 - 4) = *(uint32_t*)(v23 + 0x18);
    *(uint32_t*)(v2 - 8) = v25;
    *(uint32_t*)(v2 - 0xc) = v24;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(v24 + 0x1c) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_404dd2 >= 0) {
        uint32_t v26 = g_42ed94;
        if ((*(uint8_t*)(v26 + 0x20) & 2) == 0) {
            v27 = (int16_t)*(uint16_t*)(unknown_eax_404dd2 * 2 + 0x43e40e);
            if ((int32_t)v27 > 0) {
                *(uint32_t*)(v26 + 8) = v27 - 1;
            } else if (g_43d96c != 0) {
                v27 = (int8_t)g_43d96c;
                *(uint32_t*)(v26 + 8) = v27 - 1;
            } else {
                *(uint32_t*)(v26 + 8) = *(uint32_t*)v26;
            }
        }
    }
    int32_t v28 = g_434e48;
    *(uint32_t*)(unknown_esp_404dd2 + 0x1c) = 0;
    if (v28 > 0) {
        *(uint32_t*)(unknown_esp_404dd2 + 0x20) = 0;
        v29 = 0;
        do {
            uint32_t v30 = v29 + g_434e4c;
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
                            if ((int16_t)v34 >= (int16_t)*(uint16_t*)(g_440914 + (v33 + v36 * 2) * 2 + 2)) {
                                if ((v31 & 2) != 0) {
                                    *(uint16_t*)(v30 + 0x3a) = 0;
                                } else {
                                    *(uint16_t*)(v30 + 0x3e) = 0;
                                    *(uint16_t*)(v30 + 0x3a) = (((v30 + 0x3c) & 0xffff0000) | v34) - 1;
                                }
                            }
                            uint32_t v37 = (uint32_t)(int16_t)*(uint16_t*)(v30 + 0x3a) + (v33 + v33 * 4) * 2 + 1;
                            v38 = (int16_t)*(uint16_t*)(g_440914 + v36 * 4 + (v37 * 8 - v37) * 4);
                            v39 = *(uint8_t*)(v30 + 0x3f);
                            *(uint32_t*)(v30 + 0x1c) = v38 + v39;
                        } else {
                            *(uint32_t*)(v30 + 0x1c) = *(uint32_t*)(v30 + 0x1c) - 1;
                        }
                    }
                } else {
                    if (((uint8_t)((int8_t)g_432832 > 0) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)(v30 + 0x1c) > 0)) == 0) {
                        *(uint32_t*)(unknown_esp_404dd2 + 8) = v30 + 0x18;
                        *(uint32_t*)(unknown_esp_404dd2 + 4) = v30 + 0x14;
                        *(uint32_t*)unknown_esp_404dd2 = v30 + 0x3c;
                        if (sub_408dc0(/* unknown arguments */) == 2) {
                            uint32_t v40 = (int16_t)*(uint16_t*)(v30 + 0x3c);
                            *(uint32_t*)(unknown_esp_404dd2 + 8) = (((v40 << 4) + v40) << 4) + 0x427580;
                            *(uint16_t*)(v30 + 0x38) = sub_404b90(/* unknown arguments */);
                        }
                    }
                    uint32_t v41 = (int16_t)*(uint16_t*)(v30 + 0x38);
                    uint32_t v42 = ((*(uint32_t*)(v30 + 8) * 8 - *(uint32_t*)(v30 + 8)) << 4) + *(uint32_t*)(v30 + 8);
                    uint32_t v43 = v42 + v42 * 4;
                    uint32_t v44 = v41 + v43 * 2;
                    uint32_t v45 = v44 + v44 + 2;
                    if ((int16_t)*(uint16_t*)(v30 + 0x3a) > (int16_t)*(uint16_t*)(v45 + g_440914)) *(uint16_t*)(v30 + 0x3a) = 1;
                    if ((int16_t)*(uint16_t*)(v30 + 0x3c) >= 1) {
                        if ((int32_t)*(uint32_t*)(v30 + 0x1c) <= 0) {
                            *(uint16_t*)(v30 + 0x3a) = (uint16_t)(*(uint16_t*)(v30 + 0x3a) + 1);
                            if ((int16_t)*(uint16_t*)(v30 + 0x3a) >= (int16_t)*(uint16_t*)(v45 + g_440914)) *(uint16_t*)(v30 + 0x3a) = 1;
                            uint32_t v46 = (uint32_t)(int16_t)*(uint16_t*)(v30 + 0x3a) + (v41 + v41 * 4) * 2 + 1;
                            v38 = (int16_t)*(uint16_t*)(g_440914 + v43 * 4 + (v46 * 8 - v46) * 4);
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
            v47 = *(uint32_t*)(unknown_esp_404dd2 + 0x1c) + 1;
            v29 = *(uint32_t*)(unknown_esp_404dd2 + 0x20) + 0x140;
            v48 = g_434e48;
            *(uint32_t*)(unknown_esp_404dd2 + 0x1c) = v47;
            *(uint32_t*)(unknown_esp_404dd2 + 0x20) = v29;
        } while (v47 < v48);
    }
    uint32_t v49 = g_42d784;
    if ((int32_t)v49 >= 0) {
        g_42d784 = v49 - 1;
        if ((int32_t)(v49 - 1) < 1) {
            *(uint32_t*)(unknown_esp_404dd2 + 8) = 1;
            sub_403430(/* unknown arguments */);
        }
    }
    uint32_t v50 = g_41f0e4;
    if ((int32_t)v50 >= 0) {
        if ((int32_t)g_440938 <= 0) {
            uint32_t v51 = g_440914;
            v52 = g_44093c + 1;
            g_44093c = v52;
            uint32_t v53 = ((g_440934 * 8 - g_440934) << 4) + g_440934;
            uint32_t v54 = (v53 + v53 * 4) << 2;
            if ((int32_t)v52 >= (int32_t)(uint32_t)(int16_t)*(uint16_t*)(v54 + v51 + 2)) {
                g_44093c = 0;
                v52 = 0;
            }
            uint32_t v55 = v52 + 1;
            uint32_t v56 = (uint32_t)(int16_t)*(uint16_t*)(v54 + (v55 * 8 - v55) * 4 + v51) + 5;
            *(uint32_t*)(unknown_esp_404dd2 + 8) = *(uint32_t*)((v50 + v50 * 4) * 4 + 0x4251b8);
            g_440938 = v56;
            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            uint32_t v57 = g_440934;
            *(uint32_t*)unknown_esp_4050b0 = *(uint32_t*)(unknown_esp_4050b0 - 4) = 0;
            uint32_t v58 = ((v57 * 8 - v57) << 4) + v57;
            uint32_t v59 = g_440914 + (g_44093c * 8 - g_44093c) * 4 + (v58 + v58 * 4) * 4 + 0x14;
            uint32_t v60 = *(uint32_t*)(*(uint32_t*)v59 * 4 + 0x42fbf4);
            uint32_t v61 = g_41f0e4;
            *(uint32_t*)(unknown_esp_4050b0 - 8) = v60;
            uint32_t v62 = *(uint32_t*)((v61 + v61 * 4) * 4 + 0x4251b8);
            uint32_t v63 = *(uint32_t*)(v60 + 0x1c);
            *(uint32_t*)(unknown_esp_4050b0 - 0xc) = v62;
            uint32_t v64 = *(uint32_t*)(v62 + 0x1c);
            if (*(uint32_t*)v63 != 8) {
                ((uint32_t (*)())*(uint32_t*)(v64 + 0x3c))(/* unknown arguments */);
            } else {
                ((uint32_t (*)())*(uint32_t*)(v64 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            }
        } else {
            g_440938 = g_440938 - 1;
        }
    }
    uint32_t v65 = g_42d6b4;
    if ((int32_t)v65 <= 0) return v65;
    v65 = v65 - 1;
    g_42d6b4 = v65;
    return v65;
}

/* 0x405140 [partial] */
// assumes: i386_cdecl 11 (callee ret 8, caller cleanup 2, callee ret, depth unproven 1), i386_thiscall 2 (callee ret 2) at 13 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_405140() {
    extern uint8_t g_42da24;
    extern uint32_t g_42fbcc, g_42d6a8, g_43ad44;
    uint32_t v8, v13, v14, v22;
    g_42da24 = 0;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_40515b + 0x14) = g_42fbcc;
    *(uint32_t*)(unknown_esp_40515b + 0x18) = (unknown_ecx_40515b ^ 0xffffffff) - 1 + unknown_ebp_40515b;
    uint32_t v1 = unknown_esp_40515b;
    uint32_t v2 = unknown_ebx_40515b;
    uint32_t v3 = unknown_ebp_40515b;
    while (true) {
        if (v3 >= *(uint32_t*)(v1 + 0x18)) {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            v1 = unknown_esp_40519d;
            v2 = unknown_ebx_40519d;
            v3 = unknown_ebp_40519d;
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
                v1 = unknown_esp_4053f8;
                v2 = unknown_ebx_4053f8;
                v3 = unknown_ebp_4053f8;
            } else {
                uint32_t v5 = v1 - 4;
                *(uint32_t*)v5 = (int8_t)*(uint8_t*)(v3 + 1);
                uint32_t v6 = sub_4146aa(/* unknown arguments */);
                v3 = v3 + 2;
                if (v2 != 0) {
                    if (v2 != 1) {
                        *(uint32_t*)v5 = *(uint32_t*)(v1 + 0x14);
                        *(uint32_t*)(v1 - 8) = 0x42da24;
                        uint32_t v7 = sub_4015a0(/* unknown arguments */);
                        v8 = *(uint32_t*)(v1 + 0x70) - v7 - 1;
                    } else {
                        uint32_t v9 = *(uint32_t*)(v1 + 0x14);
                        *(uint32_t*)v5 = v9;
                        *(uint32_t*)(v1 - 8) = 0x42da24;
                        uint32_t v10 = sub_4015a0(v9 /* , more arguments unknown */);
                        uint32_t v11 = *(uint32_t*)(v1 + 0x70);
                        v8 = (uint32_t)((int32_t)(v11 - (uint32_t)((int32_t)v11 >> 31)) >> 1) - (uint32_t)((int32_t)(v10 - (uint32_t)((int32_t)v10 >> 31)) >> 1);
                    }
                } else {
                    v8 = 2;
                }
                *(uint32_t*)v5 = 0x42da24;
                *(uint32_t*)(v1 - 8) = *(uint32_t*)(v1 + 0x14);
                *(uint32_t*)(v1 - 0xc) = *(uint32_t*)(v1 + 0x6c) + 2;
                *(uint32_t*)(v1 - 0x10) = v8 + *(uint32_t*)(v1 + 0x68);
                sub_401660(/* unknown arguments */);
                uint32_t v12 = v1 + 0x76;
                g_42da24 = 0;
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
            *(uint32_t*)v17 = 0x41f730;
            uint32_t v18 = v1 - 8;
            *(uint32_t*)v18 = v16;
            *(uint8_t*)(v18 + v14 + 0x24) = 0;
            uint32_t v19 = v1 + 0x30;
            *(uint8_t*)v19 = 0;
            if (sub_41d5d0(/* unknown arguments */) != 0) {
                *(uint32_t*)v17 = 0x41f724;
                *(uint32_t*)v18 = v16;
                if (sub_41d5d0(/* unknown arguments */) != 0) {
                    *(uint32_t*)v17 = 0x41f714;
                    *(uint32_t*)v18 = v16;
                    if (sub_41d5d0(/* unknown arguments */) != 0) {
                        *(uint32_t*)v17 = 0x41f708;
                        *(uint32_t*)v18 = v16;
                        if (sub_41d5d0(/* unknown arguments */) != 0) {
                            *(uint32_t*)v17 = 0x41f6fc;
                            *(uint32_t*)v18 = v16;
                            if (sub_41d5d0(/* unknown arguments */) == 0) {
                                *(uint32_t*)v17 = v19;
                                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                                *(uint32_t*)(unknown_esp_4052c1 - 4) = unknown_eax_4052c1;
                                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                                *(uint32_t*)(unknown_esp_4052ca - 4) = unknown_eax_4052ca;
                                sub_4097f0(/* unknown arguments */);
                            }
                        } else {
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                        }
                    } else {
                        uint32_t v20 = g_42d6a8;
                        *(uint32_t*)v17 = g_43ad44;
                        *(uint32_t*)v18 = v20;
                        uint32_t v21 = v1 - 0xc;
                        *(uint32_t*)v21 = 0x1d;
                        *(uint32_t*)v21 = sub_40f180(/* unknown arguments */);
                        *(uint32_t*)(v1 - 0x10) = v19;
                        sub_414591(/* unknown arguments */);
                    }
                } else {
                    v22 = g_43ad44;
                    *(uint32_t*)v17 = v22;
                    *(uint32_t*)v18 = 0x41f720;
                    *(uint32_t*)(v1 - 0xc) = v19;
                    sub_414591(/* unknown arguments */);
                }
            } else {
                v22 = g_42d6a8;
                *(uint32_t*)v17 = v22;
                *(uint32_t*)v18 = 0x41f720;
                *(uint32_t*)(v1 - 0xc) = v19;
                sub_414591(/* unknown arguments */);
            }
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            v1 = unknown_esp_4052ff;
            v2 = unknown_ebx_4052ff;
            v3 = unknown_ebp_4052ff;
        }
    }
}

/* 0x405410 [complete] */
// assumes: saves of esi not shown
uint32_t sub_405410() {
    extern uint16_t g_43ad48;
    extern uint32_t g_42d794, g_42ed94;
    int32_t v1 = (int16_t)g_43ad48;
    g_42d794 = 0;
    if (v1 <= 0) return 0;
    uint32_t v2 = g_42ed94 + 0x44;
    uint32_t v3 = 0;
    do {
        if ((int16_t)*(uint16_t*)v2 > 0) {
            *(uint16_t*)(g_42d794 * 2 + 0x42d944) = v3;
            g_42d794 = g_42d794 + 1;
        }
        v3 = v3 + 1;
        v2 = v2 + 2;
    } while ((int32_t)v3 < v1);
    return v3;
}

/* 0x405460 [partial] */
// assumes: i386_cdecl 10 (caller cleanup 4, callee ret 6), i386_thiscall 1 (callee ret 1) at 11 calls with inferred arguments; 10 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
void sub_405460(uint32_t stack_4) {
    extern uint8_t g_432836;
    extern uint32_t g_42d698, g_41f0ec, g_42d6b0, g_44130c, g_441310, g_41f0f0, g_41f0f8, g_41f0fc, g_41f0f4, g_42d790, g_42d798, g_42d78c, g_41f0dc, g_42fbcc;
    extern int32_t g_42d794;
    bool v29;
    uint32_t v11, v12, v13, v14, v22, v23, v26, v32, v33, v34, v35, v36, v39, v40, v41, v42;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint8_t v2 = *(uint8_t*)(v1 + 0x331);
    *(uint32_t*)(esp - 0xc4) = edi;
    if (v2 == 0) return;
    if ((int32_t)*(uint32_t*)(v1 + 0x10) >= 0) {
        *(uint8_t*)0x42ed98 = *(uint8_t*)(v1 + 0x10);
        uint32_t v3 = *(uint32_t*)0x42ed98 & 0xff;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_42d698 + 0x1c) + 0x34))(g_42d698, *(uint32_t*)v1, *(uint32_t*)(v1 + 4), *(uint32_t*)(v1 + 8), *(uint32_t*)(v1 + 0xc), v3);
    } else {
        uint32_t v4 = *(uint32_t*)(0x42fbf4 - (*(uint32_t*)(v1 + 0x10) << 2));
        sub_401710(*(uint32_t*)v1, *(uint32_t*)(v1 + 4), v4, 0);
    }
    *(uint8_t*)0x42ed98 = *(uint8_t*)(v1 + 0x18);
    *(uint32_t*)(esp - 0xc8) = *(uint32_t*)0x42ed98 & 0xff;
    *(uint32_t*)(esp - 0xcc) = *(uint32_t*)(v1 + 0xc);
    *(uint32_t*)(esp - 0xd0) = *(uint32_t*)(v1 + 8);
    *(uint32_t*)(esp - 0xd4) = *(uint32_t*)(v1 + 4);
    *(uint32_t*)(esp - 0xd8) = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0xdc) = g_42d698;
    all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v5 = *(uint32_t*)(unknown_ebx_405504 + 8);
    uint32_t v6 = *(uint32_t*)(unknown_ebx_405504 + 4);
    *(uint32_t*)(unknown_esp_405504 - 4) = *(uint32_t*)(unknown_ebx_405504 + 0xc);
    uint32_t v7 = *(uint32_t*)unknown_ebx_405504;
    *(uint32_t*)(unknown_esp_405504 - 8) = v5;
    *(uint32_t*)(unknown_esp_405504 - 0xc) = v6;
    *(uint32_t*)(unknown_esp_405504 - 0x10) = v7;
    uint32_t v8 = sub_411990(/* unknown arguments */);
    uint32_t v9 = unknown_esp_405504 + 0x18;
    if (v8 == 0xffffffff) g_41f0ec = *(uint32_t*)(unknown_esp_405504 + 0xe4);
    uint32_t v10 = *(uint32_t*)(unknown_ebx_405504 + 0x50);
    *(uint32_t*)(unknown_esp_405504 + 0x30) = 0;
    if ((int32_t)v10 <= 0) {
        v11 = unknown_ebx_405504;
        v12 = unknown_ecx_405519;
    } else {
        v13 = unknown_ebx_405504 + 0x5c;
        *(uint32_t*)(unknown_esp_405504 + 0x2c) = v13;
        v11 = unknown_ebx_405504;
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
                if ((int32_t)v14 < 0 || (int32_t)v14 >= 0x834 || *(uint32_t*)((v23 = v14 * 4) + 0x42fbf4) == 0) {
                    *(uint32_t*)(v9 - 4) = v10;
                    *(uint32_t*)(v9 - 8) = v14;
                    *(uint32_t*)(v9 - 0xc) = *(uint32_t*)(v9 + 0x18);
                    *(uint32_t*)(v9 - 0x10) = *(uint32_t*)(v9 + 0xcc);
                    v22 = v9 + 0x2c;
                    *(uint32_t*)(v9 - 0x14) = 0x41f73c;
                    *(uint32_t*)(v9 - 0x18) = v22;
                    sub_414591(/* unknown arguments */);
                    *(uint32_t*)(v9 - 0x1c) = v22;
                    sub_406380(/* unknown arguments */);
                } else {
                    uint32_t v24 = *(uint32_t*)(v23 + 0x42b5b0);
                    *(uint32_t*)(v9 + 0x28) = *(uint32_t*)(v23 + 0x42521c);
                    *(uint32_t*)(v9 + 0x24) = v24;
                }
            } else {
                uint32_t v25 = *(uint32_t*)(v13 + 0x10);
                *(uint32_t*)(v9 + 0x28) = *(uint32_t*)(v13 + 0xc);
                *(uint32_t*)(v9 + 0x24) = v25;
            }
            v26 = g_41f0ec;
            if (v26 == *(uint32_t*)(v9 + 0xcc) && (*(uint8_t*)v18 & 1) != 0) {
                v26 = g_42d6b0;
                if (v26 == 0) {
                    *(uint32_t*)(v9 - 4) = *(uint32_t*)(v9 + 0x24) + v19 - 1;
                    *(uint32_t*)(v9 - 8) = *(uint32_t*)(v9 + 0x28) + *(uint32_t*)v15 - 1;
                    *(uint32_t*)(v9 - 0xc) = v19;
                    *(uint32_t*)(v9 - 0x10) = *(uint32_t*)v15;
                    v26 = sub_411990(/* unknown arguments */);
                    if (v26 == 0xffffffff) {
                        uint32_t v27 = *(uint32_t*)(v9 + 0x18);
                        uint32_t v28 = g_44130c - *(uint32_t*)v15;
                        g_41f0f0 = v27;
                        g_41f0f8 = v28;
                        g_41f0fc = g_441310 - v19;
                        if (g_41f0f4 != v27 || (int32_t)(v26 = *(uint32_t*)(v13 + 8)) <= 0) {
                            v26 = *(uint32_t*)(v13 + 4);
                            if ((int32_t)v26 > 0) v14 = v26;
                        } else {
                            v14 = v26;
                        }
                    }
                }
            }
            if ((*(uint8_t*)v18 & 2) == 0) {
                if (((((v26 & 0xffffff00) | (uint8_t)(*(uint8_t*)v18 ^ 0xff)) & 1) | (uint8_t)((int32_t)g_42d6b0 > 0)) == 0) {
                    v29 = 0;
                } else {
                    v29 = 1;
                }
                uint32_t v30 = v29 == 1;
                if ((v30 & (uint8_t)(g_432836 != 0)) == 0) {
                    uint32_t v31 = *(uint32_t*)(v14 * 4 + 0x42fbf4);
                    *(uint32_t*)(v9 - 4) = 0;
                    *(uint32_t*)(v9 - 8) = v31;
                    *(uint32_t*)(v9 - 0xc) = *(uint32_t*)v20;
                    *(uint32_t*)(v9 - 0x10) = *(uint32_t*)v15;
                    sub_401710(/* unknown arguments */);
                }
                if ((v30 & (uint8_t)(g_432836 == 0)) != 0) {
                    v32 = *(uint32_t*)(v14 * 4 + 0x42fbf4);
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
                                    uint32_t v37 = g_42d698;
                                    *(uint32_t*)(v9 - 4) = 0x10;
                                    *(uint32_t*)(v9 - 8) = v36;
                                    *(uint32_t*)(v9 - 0xc) = v35;
                                    uint32_t v38 = *(uint32_t*)(v37 + 0x1c);
                                    *(uint32_t*)(v9 - 0x10) = v37;
                                    ((uint32_t (*)())*(uint32_t*)(v38 + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                                    v9 = unknown_esp_405898 + 0x10;
                                    v36 = unknown_edi_405898 + 2;
                                    if ((int32_t)(unknown_esi_405898 + 2) >= (int32_t)*(uint32_t*)(*(uint32_t*)(unknown_ebp_405898 * 4 + 0x42fbf4) + 4)) break;
                                    v35 = unknown_ebx_405898;
                                }
                                v33 = *(uint32_t*)(unknown_esp_405898 + 0x2c);
                                v11 = *(uint32_t*)(unknown_esp_405898 + 0xd8);
                                v13 = *(uint32_t*)(unknown_esp_405898 + 0x24);
                                v14 = unknown_ebp_405898;
                            }
                            v32 = *(uint32_t*)(v14 * 4 + 0x42fbf4);
                            v33 = v33 + 1;
                            *(uint32_t*)(v9 + 0x1c) = v33;
                        } while ((int32_t)v33 < (int32_t)*(uint32_t*)v32);
                    }
                }
            } else {
                if (g_42d790 == 0) {
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    g_42d798 = unknown_eax_405682;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    g_42d790 = unknown_eax_40569d * unknown_ecx_40569d;
                    v9 = unknown_esp_40569d;
                    v11 = unknown_ebx_40569d;
                }
                if (g_42d794 < 0) sub_405410();
                v39 = g_42d78c;
                v40 = *(uint32_t*)(v9 + 0x10);
                v41 = *(uint32_t*)(v9 + 0x20);
                if ((int32_t)v39 < g_42d794) {
                    v42 = v39 * 2 + 0x42d944;
                    while ((int32_t)v39 < (int32_t)(g_42d78c + g_42d790)) {
                        uint32_t v43 = (int16_t)*(uint16_t*)v42;
                        *(uint32_t*)(v9 - 4) = 0;
                        *(uint32_t*)(v9 - 8) = *(uint32_t*)(*(uint32_t*)(((v43 << 4) + v43) * 4 + 0x43ad68) * 4 + 0x42fbf4);
                        *(uint32_t*)(v9 - 0xc) = v41;
                        *(uint32_t*)(v9 - 0x10) = v40;
                        sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        if (unknown_edx_405729 != unknown_ecx_405729 - 1) {
                            v41 = unknown_ebp_405729;
                            v40 = unknown_esi_405729;
                        } else {
                            v40 = *(uint32_t*)(unknown_esp_405729 + 0x10);
                            v41 = unknown_ebp_405729 + (g_41f0dc + (g_41f0dc + g_41f0dc * 4) * 2) * 2;
                        }
                        v39 = unknown_edi_405729 + 1;
                        v42 = unknown_ebx_405729 + 2;
                        if ((int32_t)v39 >= g_42d794) {
                            v9 = unknown_esp_405729;
                            break;
                        }
                        v9 = unknown_esp_405729;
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
    *(uint32_t*)v47 = g_42fbcc;
    uint32_t v50 = v9 - 8;
    *(uint32_t*)v50 = v45;
    uint32_t v51 = v49 + v48;
    uint32_t v52 = sub_4015a0(v12 /* , more arguments unknown */);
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
    sub_405140(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405140's returns are not understood (depth-unknown) */
}

/* 0x4058e0 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of ebx, esi not shown
uint32_t sub_4058e0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43d030, g_43d028;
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
                uint32_t v8 = g_43d030;
                uint32_t v9 = v7 + *(uint32_t*)(v4 + 0x10);
                uint32_t v10 = *(uint32_t*)(v8 + 0x1c);
                *(uint32_t*)(v5 - 4) = v9;
                *(uint32_t*)(v5 - 8) = v3;
                *(uint32_t*)(v5 - 0xc) = v8;
                uint32_t v11 = ((uint32_t (*)())*(uint32_t*)(v10 + 0x20))(/* unknown arguments */);
                if ((int32_t)v11 >= 1 && (int32_t)(uint32_t)(int16_t)*(uint16_t*)(v11 * 2 + 0x43d43e) > (int32_t)*(uint32_t*)(v4 + 0x14)) {
                    uint32_t v12 = g_43d028;
                    *(uint32_t*)(v4 - 0xc) = v9;
                    uint32_t v13 = v4 - 8;
                    *(uint32_t*)v13 = v12;
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v13 + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_40594a - 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40595a + 8) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    *(uint8_t*)(unknown_eax_405965 + *(uint32_t*)(unknown_ebp_405965 - 4)) = (uint8_t)unknown_ebx_405965;
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_405965 + 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    v7 = *(uint32_t*)(unknown_ebp_405976 + 0xc);
                    v4 = unknown_ebp_405976;
                    v5 = unknown_esp_405976;
                    v3 = unknown_edi_405976;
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

/* 0x4059a0 [complete] */
void sub_4059a0() {
    extern uint32_t g_440990;
    g_440990 = 0;
}

/* 0x4059b0 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_4059b0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_440990;
    uint32_t v1 = g_440990;
    uint32_t v2 = v1 << 4;
    *(uint32_t*)(v2 + 0x427300) = stack_4;
    *(uint32_t*)(v2 + 0x427304) = stack_10;
    *(uint32_t*)(v2 + 0x427308) = stack_8;
    *(uint32_t*)(v2 + 0x42730c) = stack_c;
    g_440990 = v1 + 1;
    if ((int32_t)(v1 + 1) < 0x27) return v2;
    return sub_406380(0x41f784);
}

/* 0x405a00 [partial] */
// assumes: saves of esi, edi not shown
void sub_405a00() {
    extern uint32_t g_440990;
    uint32_t v3, v5, v6, v7, v8, v11, v12;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    uint32_t v1 = g_440990;
    bool v2 = (int32_t)v1 <= 0;
    if (!v2) {
        *(uint32_t*)(unknown_esp_405a26 - 4) = unknown_ebx_405a26;
        *(uint32_t*)(unknown_esp_405a26 - 8) = unknown_ebp_405a26;
        *(uint32_t*)(unknown_esp_405a26 + 8) = 0x427304;
        v3 = unknown_edx_405a26;
        do {
            int32_t v4 = *(uint32_t*)(*(uint32_t*)(unknown_esp_405a26 + 8));
            v5 = unknown_esp_405a26 + 0x34;
            v6 = 0;
            while (true) {
                if (v4 < (int32_t)*(uint32_t*)v5) {
                    v7 = v1 - 2;
                    if ((int32_t)v7 >= (int32_t)v6) {
                        v8 = unknown_esp_405a26 - 8 + v7 * 4 + 0x40;
                        while (true) {
                            uint32_t v9 = unknown_esp_405a26 - 8 + v7;
                            uint32_t v10 = v8 - 4;
                            *(uint8_t*)(v9 + 0x15) = *(uint8_t*)(v9 + 0x14);
                            *(uint32_t*)v8 = *(uint32_t*)v10;
                            v7 = v7 - 1;
                            if ((int32_t)v7 < (int32_t)v6) break;
                            v8 = v10;
                        }
                        *(uint8_t*)(unknown_esp_405a26 - 8 + v6 + 0x14) = v3;
                        *(uint32_t*)(unknown_esp_405a26 - 8 + v6 * 4 + 0x3c) = v4;
                        break;
                    }
                    *(uint8_t*)(unknown_esp_405a26 - 8 + v6 + 0x14) = v3;
                    *(uint32_t*)(unknown_esp_405a26 - 8 + v6 * 4 + 0x3c) = v4;
                    break;
                }
                v6 = v6 + 1;
                v5 = v5 + 4;
                if ((int32_t)v6 >= (int32_t)v1) break;
            }
            v3 = v3 + 1;
            *(uint32_t*)(unknown_esp_405a26 + 8) = *(uint32_t*)(unknown_esp_405a26 + 8) + 0x10;
        } while ((int32_t)v3 < (int32_t)v1);
    }
    if (!v2) {
        v11 = unknown_esp_405a26;
        v12 = 0;
        do {
            uint32_t v13 = (uint32_t)(int8_t)*(uint8_t*)(v11 + v12 + 0xc) << 4;
            *(uint32_t*)(v11 - 4) = 1;
            uint32_t v14 = *(uint32_t*)(v13 + 0x42730c);
            uint32_t v15 = *(uint32_t*)(v13 + 0x427308);
            *(uint32_t*)(v11 - 8) = *(uint32_t*)(v13 + 0x427300);
            *(uint32_t*)(v11 - 0xc) = v14;
            *(uint32_t*)(v11 - 0x10) = v15;
            sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
            v11 = unknown_esp_405ab5 + 0x10;
            v12 = unknown_esi_405ab5 + 1;
        } while ((int32_t)v12 < (int32_t)g_440990);
    }
}

/* 0x405ad0 [partial] */
// assumes: i386_cdecl 7 (caller cleanup 3, callee ret 4) at 7 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_405ad0() {
    extern uint8_t g_440954;
    extern uint16_t g_440740, g_440742;
    extern uint32_t g_44092c, g_440948, g_42ed94, g_41f0d8, g_42b58c, g_4251ac, g_4408f0, g_41f0dc, g_4408f4, g_42d7a0, g_440904, g_42b574, g_434e48, g_434e4c, g_440950, g_43d02c, g_41f0f0, g_434d4c;
    uint32_t v3, v4, v14, v15, v16, v17, v30, v31, v37, v38, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    int32_t v28;
    int32_t v72;
    int32_t v73;
    uint32_t v1 = g_44092c;
    *(uint32_t*)(esp - 0x1c) = edi;
    if (v1 != 0) return v1;
    uint16_t v2 = g_440740;
    *(uint32_t*)(esp - 0x20) = ebx;
    *(uint32_t*)(esp - 0x24) = ebp;
    g_440948 = 0x1e;
    if (((uint8_t)((int16_t)v2 > 0x140) | (uint32_t)(uint8_t)((int16_t)g_440742 > 0xc8)) == 0) {
        v3 = g_4408f0;
        v4 = g_4408f4;
    } else {
        uint32_t v5 = g_41f0d8;
        uint32_t v6 = g_42b58c;
        uint32_t v7 = g_4251ac;
        v3 = *(uint32_t*)(g_42ed94 + 0x14) * v5 - (uint32_t)((int32_t)(v6 - (uint32_t)((int32_t)v6 >> 31)) >> 1);
        g_4408f0 = v3;
        v4 = *(uint32_t*)(g_42ed94 + 0x18) * g_41f0dc - (uint32_t)((int32_t)(v7 - (uint32_t)((int32_t)v7 >> 31)) >> 1);
        g_4408f4 = v4;
        if ((int32_t)v3 < 0) {
            g_4408f0 = 0;
            v3 = 0;
        }
        if ((int32_t)v4 < 0) {
            g_4408f4 = 0;
            v4 = 0;
        }
        uint32_t v8 = (uint32_t)(int16_t)g_440740 * v5;
        if ((int32_t)(v6 + v3) > (int32_t)v8) {
            v3 = v8 - v6;
            g_4408f0 = v3;
        }
        uint32_t v9 = (uint32_t)(int16_t)g_440742 * g_41f0dc;
        if ((int32_t)(v4 + v7) > (int32_t)v9) {
            v4 = v9 - v7;
            g_4408f4 = v4;
        }
    }
    *(uint32_t*)(esp - 0x28) = 0;
    uint32_t v10 = 0 - v4;
    uint32_t v11 = *(uint32_t*)(g_42d7a0 * 4 + 0x4408a4);
    g_440948 = 0x1f;
    uint32_t v12 = 0 - v3;
    sub_401710(v12, v10, v11 /* , more arguments unknown */);
    uint32_t v13 = sub_4059a0();
    if ((g_440954 & 4) != 0) {
        v14 = esp - 0x24;
    } else {
        g_440948 = 0x20;
        if ((int32_t)*(uint32_t*)(g_440904 + 4) <= 0) {
            v14 = esp - 0x24;
        } else {
            v15 = g_42b574;
            v14 = esp - 0x24;
            v16 = 0;
            v17 = 0;
            do {
                if (*(uint8_t*)(v16 + v15 + 0x18) != 0) {
                    uint32_t v18 = *(uint32_t*)(v17 * 4 + 0x425064);
                    if (v18 != 0) {
                        *(uint32_t*)(v14 - 4) = v18;
                        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        v15 = g_42b574;
                        v14 = unknown_esp_405c2d + 4;
                        v16 = unknown_ebx_405c2d;
                    }
                    uint32_t v19 = (uint32_t)(int16_t)*(uint16_t*)(v16 + v15 + 8) << 2;
                    *(uint32_t*)(v14 - 4) = *(uint32_t*)(v19 + 0x42b5b0);
                    *(uint32_t*)(v14 - 8) = *(uint32_t*)(v19 + 0x42521c);
                    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                    *(uint32_t*)(unknown_esp_405c77 - 4) = unknown_eax_405c77;
                    *(uint32_t*)(unknown_ebp_405c77 * 4 + 0x425064) = unknown_eax_405c77;
                    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                    uint32_t v20 = *(uint32_t*)(unknown_ebp_405c85 * 4 + 0x425064);
                    uint32_t v21 = (int16_t)*(uint16_t*)(unknown_ebx_405c85 + g_42b574 + 8);
                    *(uint32_t*)(unknown_esp_405c85 + 8) = *(uint32_t*)(unknown_esp_405c85 + 4) = 0;
                    uint32_t v22 = *(uint32_t*)(v21 * 4 + 0x42fbf4);
                    *(uint32_t*)unknown_esp_405c85 = v22;
                    *(uint32_t*)(unknown_esp_405c85 - 4) = v20;
                    uint32_t v23 = *(uint32_t*)(v20 + 0x1c);
                    if (*(uint32_t*)(*(uint32_t*)(v22 + 0x1c)) != 8) {
                        ((uint32_t (*)())*(uint32_t*)(v23 + 0x3c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    } else {
                        ((uint32_t (*)())*(uint32_t*)(v23 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    }
                    uint32_t v24 = g_4408f4 + unknown_esi_405cb8;
                    uint32_t v25 = g_4408f0;
                    *(uint32_t*)(unknown_esp_405cb8 + 0xc) = *(uint32_t*)(unknown_ebx_405cb8 + g_42b574 + 4);
                    uint32_t v26 = unknown_ebp_405cb8 * 4;
                    uint32_t v27 = *(uint32_t*)(v26 + 0x425064);
                    *(uint32_t*)(unknown_esp_405cb8 + 8) = v24;
                    *(uint32_t*)(unknown_esp_405cb8 + 4) = v25 + unknown_edi_405cb8;
                    *(uint32_t*)unknown_esp_405cb8 = v27;
                    sub_4058e0(/* unknown arguments */);
                    v28 = *(uint32_t*)(v26 + 0x440718);
                    if (v28 < 1) v28 = *(uint32_t*)(unknown_ebx_405cb8 + g_42b574 + 4);
                    *(uint32_t*)(unknown_esp_405cb8 + 0xc) = v28;
                    uint32_t v29 = *(uint32_t*)(v26 + 0x425064);
                    *(uint32_t*)(unknown_esp_405cb8 + 8) = unknown_esi_405cb8;
                    *(uint32_t*)(unknown_esp_405cb8 + 4) = unknown_edi_405cb8;
                    *(uint32_t*)unknown_esp_405cb8 = v29;
                    sub_4059b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4059b0's returns are not understood (depth-unknown) */
                    v15 = g_42b574;
                    v14 = unknown_esp_405d0f + 0x10;
                    v16 = unknown_ebx_405d0f;
                    v17 = unknown_ebp_405d0f;
                }
                v17 = v17 + 1;
                v16 = v16 + 0x1c;
            } while ((int32_t)v17 < (int32_t)*(uint32_t*)(g_440904 + 4));
        }
        v30 = g_434e48;
        g_440948 = 0x21;
        *(uint32_t*)(v14 + 0x18) = 0;
        if ((int32_t)v30 > 0) {
            v30 = g_434e4c;
            *(uint32_t*)(v14 + 0x1c) = 0;
            *(uint32_t*)(v14 + 0x10) = 0x42508c;
            v31 = 0;
            do {
                uint32_t v32 = v31 + v30;
                if (*(uint8_t*)(v32 + 0x13e) != 0 && *(uint32_t*)(v32 + 0xc) == g_440950) {
                    uint32_t v33 = *(uint32_t*)(*(uint32_t*)(v14 + 0x10));
                    if (v33 != 0) {
                        *(uint32_t*)(v14 - 4) = v33;
                        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        v30 = g_434e4c;
                        v14 = unknown_esp_405d8a + 4;
                        v31 = unknown_edi_405d8a;
                    }
                    uint32_t v34 = v31 + v30;
                    *(uint32_t*)(v14 - 4) = *(uint32_t*)(v34 + 0x18);
                    uint32_t v35 = g_43d02c;
                    uint32_t v36 = *(uint32_t*)(v35 + 0x1c);
                    *(uint32_t*)(v14 - 8) = *(uint32_t*)(v34 + 0x14);
                    *(uint32_t*)(v14 - 0xc) = v35;
                    ((uint32_t (*)())*(uint32_t*)(v36 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    v37 = unknown_esp_405de3 + 0xc;
                    if (unknown_eax_405de3 != 0) {
                        v38 = unknown_eax_405de3;
                    } else {
                        uint32_t v39 = g_43d02c;
                        uint32_t v40 = *(uint32_t*)(unknown_edi_405de3 + 0x14) + 2;
                        *(uint32_t*)(unknown_esp_405de3 + 8) = *(uint32_t*)(unknown_edi_405de3 + 0x18);
                        *(uint32_t*)(unknown_esp_405de3 + 4) = v40;
                        uint32_t v41 = *(uint32_t*)(v39 + 0x1c);
                        *(uint32_t*)unknown_esp_405de3 = v39;
                        ((uint32_t (*)())*(uint32_t*)(v41 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        v37 = unknown_esp_405e08 + 0xc;
                        if (unknown_eax_405e08 != 0) {
                            v38 = unknown_eax_405e08;
                        } else {
                            uint32_t v42 = g_43d02c;
                            uint32_t v43 = *(uint32_t*)(unknown_edi_405e08 + 0x14) - 2;
                            *(uint32_t*)(unknown_esp_405e08 + 8) = *(uint32_t*)(unknown_edi_405e08 + 0x18);
                            *(uint32_t*)(unknown_esp_405e08 + 4) = v43;
                            uint32_t v44 = *(uint32_t*)(v42 + 0x1c);
                            *(uint32_t*)unknown_esp_405e08 = v42;
                            ((uint32_t (*)())*(uint32_t*)(v44 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                            v37 = unknown_esp_405e29 + 0xc;
                            if (unknown_eax_405e29 != 0) {
                                v38 = unknown_eax_405e29;
                            } else {
                                uint32_t v45 = g_43d02c;
                                uint32_t v46 = *(uint32_t*)(unknown_edi_405e29 + 0x14);
                                uint32_t v47 = *(uint32_t*)(v45 + 0x1c);
                                *(uint32_t*)(unknown_esp_405e29 + 8) = *(uint32_t*)(unknown_edi_405e29 + 0x18) + 2;
                                *(uint32_t*)(unknown_esp_405e29 + 4) = v46;
                                *(uint32_t*)unknown_esp_405e29 = v45;
                                ((uint32_t (*)())*(uint32_t*)(v47 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                                v37 = unknown_esp_405e4a + 0xc;
                                if (unknown_eax_405e4a != 0) {
                                    v38 = unknown_eax_405e4a;
                                } else {
                                    uint32_t v48 = g_43d02c;
                                    uint32_t v49 = *(uint32_t*)(unknown_edi_405e4a + 0x14);
                                    uint32_t v50 = *(uint32_t*)(v48 + 0x1c);
                                    *(uint32_t*)(unknown_esp_405e4a + 8) = *(uint32_t*)(unknown_edi_405e4a + 0x18) - 2;
                                    *(uint32_t*)(unknown_esp_405e4a + 4) = v49;
                                    *(uint32_t*)unknown_esp_405e4a = v48;
                                    v38 = ((uint32_t (*)())*(uint32_t*)(v50 + 0x20))(/* unknown arguments */);
                                }
                            }
                        }
                    }
                    if ((*(uint8_t*)(unknown_edi_405de3 + 0x20) & 1) != 0) {
                        v51 = unknown_ebx_405de3 * 4;
                        v52 = *(uint32_t*)(v51 + 0x42521c);
                        *(uint32_t*)(v37 - 4) = *(uint32_t*)(v51 + 0x42b5b0);
                        *(uint32_t*)(v37 - 8) = v52;
                        all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        *(uint32_t*)(unknown_esp_405fb7 - 4) = unknown_eax_405fb7;
                        *(uint32_t*)(*(uint32_t*)(unknown_esp_405fb7 + 0x18)) = unknown_eax_405fb7;
                        all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        v53 = *(uint32_t*)(unknown_ebx_405fc4 * 4 + 0x42fbf4);
                        v54 = *(uint32_t*)(*(uint32_t*)(unknown_esp_405fc4 + 0x1c));
                        v55 = *(uint32_t*)(v53 + 0x1c);
                        *(uint32_t*)(unknown_esp_405fc4 + 8) = *(uint32_t*)(unknown_esp_405fc4 + 4) = 0;
                        v56 = *(uint32_t*)(v54 + 0x1c);
                        v57 = *(uint32_t*)v55;
                        *(uint32_t*)unknown_esp_405fc4 = v53;
                        *(uint32_t*)(unknown_esp_405fc4 - 4) = v54;
                        if (v57 != 8) {
                            ((uint32_t (*)())*(uint32_t*)(v56 + 0x3c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        } else {
                            ((uint32_t (*)())*(uint32_t*)(v56 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        }
                        v58 = unknown_esp_405feb + 0x10;
                        v59 = g_4408f4 + unknown_esi_405feb;
                        v60 = g_4408f0 + unknown_ebp_405feb;
                        *(uint32_t*)(unknown_esp_405feb + 0xc) = *(uint32_t*)(unknown_edi_405feb + 0x18);
                        v61 = *(uint32_t*)unknown_ebx_405feb;
                        *(uint32_t*)(unknown_esp_405feb + 8) = v59;
                        *(uint32_t*)(unknown_esp_405feb + 4) = v60;
                        *(uint32_t*)unknown_esp_405feb = v61;
                        sub_4058e0(/* unknown arguments */);
                        v62 = *(uint32_t*)(unknown_esp_405feb + 0x20);
                    } else {
                        if (((uint8_t)((int32_t)v38 >= 0) & (uint32_t)(uint8_t)((int32_t)v38 < 0xf)) == 0 || (uint32_t)(int16_t)*(uint16_t*)(v38 * 2 + 0x440746) == 0) {
                            v51 = unknown_ebx_405de3 * 4;
                            v52 = *(uint32_t*)(v51 + 0x42521c);
                            *(uint32_t*)(v37 - 4) = *(uint32_t*)(v51 + 0x42b5b0);
                            *(uint32_t*)(v37 - 8) = v52;
                            all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            *(uint32_t*)(unknown_esp_405fb7 - 4) = unknown_eax_405fb7;
                            *(uint32_t*)(*(uint32_t*)(unknown_esp_405fb7 + 0x18)) = unknown_eax_405fb7;
                            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            v53 = *(uint32_t*)(unknown_ebx_405fc4 * 4 + 0x42fbf4);
                            v55 = *(uint32_t*)(v53 + 0x1c);
                            v54 = *(uint32_t*)(*(uint32_t*)(unknown_esp_405fc4 + 0x1c));
                            *(uint32_t*)(unknown_esp_405fc4 + 8) = *(uint32_t*)(unknown_esp_405fc4 + 4) = 0;
                            v57 = *(uint32_t*)v55;
                            v56 = *(uint32_t*)(v54 + 0x1c);
                            *(uint32_t*)unknown_esp_405fc4 = v53;
                            *(uint32_t*)(unknown_esp_405fc4 - 4) = v54;
                            if (v57 != 8) {
                                ((uint32_t (*)())*(uint32_t*)(v56 + 0x3c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                            } else {
                                ((uint32_t (*)())*(uint32_t*)(v56 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                            }
                            v58 = unknown_esp_405feb + 0x10;
                            v59 = g_4408f4 + unknown_esi_405feb;
                            v60 = g_4408f0 + unknown_ebp_405feb;
                            *(uint32_t*)(unknown_esp_405feb + 0xc) = *(uint32_t*)(unknown_edi_405feb + 0x18);
                            v61 = *(uint32_t*)unknown_ebx_405feb;
                            *(uint32_t*)(unknown_esp_405feb + 8) = v59;
                            *(uint32_t*)(unknown_esp_405feb + 4) = v60;
                            *(uint32_t*)unknown_esp_405feb = v61;
                            sub_4058e0(/* unknown arguments */);
                            v62 = *(uint32_t*)(unknown_esp_405feb + 0x20);
                        } else {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            *(uint32_t*)(unknown_esp_405ede + 0x20) = unknown_ecx_405ede;
                            uint32_t v63 = (uint32_t)((int32_t)unknown_edx_405ede >> 5);
                            *(uint32_t*)(unknown_esp_405ede + 0x14) = v63 + (v63 >> 0x1f);
                            *(uint32_t*)(unknown_esp_405ede - 4) = *(uint32_t*)(unknown_esp_405ede + 0x14);
                            *(uint32_t*)(unknown_esp_405ede - 8) = unknown_ecx_405ede;
                            all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            *(uint32_t*)(unknown_esp_405f1c - 4) = unknown_eax_405f1c;
                            *(uint32_t*)(*(uint32_t*)(unknown_esp_405f1c + 0x18)) = unknown_eax_405f1c;
                            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            uint32_t v64 = *(uint32_t*)(unknown_ebx_405f29 * 4 + 0x42fbf4);
                            *(uint32_t*)(unknown_esp_405f29 - 4) = *(uint32_t*)(unknown_esp_405f29 + 0x20);
                            *(uint32_t*)(unknown_esp_405f29 - 8) = *(uint32_t*)(unknown_esp_405f29 + 0x2c);
                            uint32_t v65 = *(uint32_t*)(*(uint32_t*)(unknown_esp_405f29 + 0x1c));
                            *(uint32_t*)(unknown_esp_405f29 - 0xc) = *(uint32_t*)(unknown_esp_405f29 - 0x10) = 0;
                            *(uint32_t*)(unknown_esp_405f29 - 0x14) = v64;
                            *(uint32_t*)(unknown_esp_405f29 - 0x18) = v65;
                            all3927_ordinal_1029(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            uint32_t v66 = g_4408f0;
                            uint32_t v67 = g_4408f4 + unknown_esi_405f4c;
                            *(uint32_t*)(unknown_esp_405f4c - 4) = *(uint32_t*)(unknown_edi_405f4c + 0x18);
                            uint32_t v68 = *(uint32_t*)unknown_ebx_405f4c;
                            *(uint32_t*)(unknown_esp_405f4c - 8) = v67;
                            *(uint32_t*)(unknown_esp_405f4c - 0xc) = v66 + unknown_ebp_405f4c;
                            *(uint32_t*)(unknown_esp_405f4c - 0x10) = v68;
                            sub_4058e0(/* unknown arguments */);
                            v58 = unknown_esp_405f4c + 0x24;
                            v62 = unknown_ebx_405f4c;
                        }
                    }
                    uint32_t v69 = *(uint32_t*)v62;
                    *(uint32_t*)(v58 - 4) = *(uint32_t*)(unknown_edi_405f4c + 0x18);
                    *(uint32_t*)(v58 - 8) = unknown_esi_405f4c;
                    *(uint32_t*)(v58 - 0xc) = unknown_ebp_405f4c;
                    *(uint32_t*)(v58 - 0x10) = v69;
                    sub_4059b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4059b0's returns are not understood (depth-unknown) */
                    v14 = unknown_esp_406024 + 0x10;
                    *(uint16_t*)(unknown_edi_406024 + 0x10c) = g_4408f0 + unknown_ebp_406024;
                    *(uint16_t*)(unknown_edi_406024 + 0x10e) = g_4408f4 + unknown_esi_406024;
                    v30 = g_434e4c;
                    v31 = *(uint32_t*)(unknown_esp_406024 + 0x2c);
                }
                uint32_t v70 = v14 + 0x18;
                uint32_t v71 = v14 + 0x10;
                v72 = *(uint32_t*)v70 + 1;
                v31 = v31 + 0x140;
                v73 = g_434e48;
                *(uint32_t*)v70 = v72;
                *(uint32_t*)v71 = *(uint32_t*)v71 + 4;
                *(uint32_t*)(v14 + 0x1c) = v31;
            } while (v72 < v73);
        }
        v13 = (v30 & 0xffffff00) | g_440954;
        g_440948 = 0x22;
        if ((g_440954 & 2) == 0) {
            sub_405a00(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405a00's returns are not understood (depth-unknown) */
            v13 = unknown_eax_406091;
            v14 = unknown_esp_406091;
        }
    }
    v1 = (v13 & 0xffffff00) | g_440954;
    uint32_t v74 = v14 + 4;
    g_440948 = 0x23;
    g_41f0f0 = 0xffffffff;
    if ((g_440954 & 1) != 0) return v1;
    v1 = g_434d4c;
    if ((int32_t)v1 <= 0) return v1;
    uint32_t v75 = 0;
    uint32_t v76 = 0x432d44;
    do {
        if (*(uint8_t*)(v76 + 0x330) != 1) {
            *(uint32_t*)v74 = v75;
            *(uint32_t*)v14 = v76;
            sub_405460(/* unknown arguments */);
        }
        v1 = g_434d4c;
        v75 = v75 + 1;
        v76 = v76 + 0x334;
    } while ((int32_t)v75 < (int32_t)v1);
    return v1;
}

/* 0x4060f0 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of esi not shown
uint32_t sub_4060f0() {
    extern uint32_t g_44094c, g_44092c, g_41f0e0;
    extern int32_t g_441310;
    uint32_t v2, v3;
    int32_t v1 = g_44094c;
    *(uint32_t*)(esp - 8) = edi;
    if (v1 <= 0) {
        v2 = esp - 8;
    } else {
        v3 = 0x4251c4;
        v2 = esp - 8;
        do {
            uint32_t v4 = *(uint32_t*)(v3 - 0xc);
            uint32_t v5 = *(uint32_t*)v3;
            uint32_t v6 = *(uint32_t*)(v3 - 4);
            *(uint32_t*)(v2 - 4) = 1;
            *(uint32_t*)(v2 - 8) = v4;
            *(uint32_t*)(v2 - 0xc) = v5;
            *(uint32_t*)(v2 - 0x10) = v6;
            sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
            v2 = unknown_esp_40610f + 0x10;
            v3 = unknown_esi_40610f + 0x14;
        } while ((int32_t)(unknown_edi_40610f + 1) < (int32_t)g_44094c);
    }
    uint32_t v7 = g_41f0e0;
    if (((uint8_t)((int32_t)v7 >= 0) & (uint32_t)(uint8_t)(g_44092c == 0)) == 0) return v7;
    *(uint32_t*)(v2 - 4) = v7;
    uint32_t v8 = v7 + (v7 + v7 * 4) * 8;
    *(uint32_t*)(v2 - 8) = (v8 + v8 * 4) * 4 + 0x432d44;
    sub_405460(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405460's returns are not understood (depth-unknown) */
    v7 = g_41f0e0;
    uint32_t v9 = v7 + (v7 + v7 * 4) * 8;
    if (g_441310 > (int32_t)*(uint32_t*)((v9 + v9 * 4) * 4 + 0x432d50)) {
        *(uint32_t*)(unknown_esp_406152 + 4) = v7;
        g_41f0e0 = 0xffffffff;
        return sub_404680(/* unknown arguments */);
    }
    if (v7 != 0xffffffff) return v7;
    *(uint32_t*)(unknown_esp_406152 + 4) = v7;
    return sub_404680(/* unknown arguments */);
}

/* 0x4061a0 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_4061a0() {
    extern uint32_t g_4272f8, g_44130c, g_441310, g_41f118, g_41f11c, g_440988, g_440984, g_440914, g_4412b4, g_41e1f4, g_4251a8, g_42d698, g_4408f0, g_4408f4, g_42b594, g_42b598;
    uint32_t v2, v8, v12;
    uint32_t v1 = g_4272f8;
    *(uint32_t*)(esp - 0x10) = edi;
    if ((int16_t)*(uint16_t*)((v1 + v1 * 2) * 8 + 0x434d5c) < 0) {
        v2 = esp - 0x10;
    } else {
        sub_411700(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411700's returns are not understood (depth-unknown) */
        uint32_t v3 = g_44130c;
        uint32_t v4 = g_441310;
        uint32_t v5 = (g_4272f8 + g_4272f8 * 2) << 3;
        if ((*(uint8_t*)(v5 + 0x434d68) & 1) == 0 || v3 != g_41f118 || v4 != g_41f11c) {
            if ((int32_t)g_440988 <= 0) {
                uint32_t v6 = (int16_t)*(uint16_t*)(v5 + 0x434d5c);
                uint32_t v7 = g_440914;
                v8 = g_440984 + 1;
                g_440984 = v8;
                uint32_t v9 = ((v6 * 8 - v6) << 4) + v6;
                uint32_t v10 = v9 + v9 * 4;
                if ((int32_t)v8 >= (int32_t)(uint32_t)(int16_t)*(uint16_t*)(v7 + v10 * 4 + 2)) {
                    g_440984 = 0;
                    v8 = 0;
                }
                uint32_t v11 = v8 + 1;
                g_4412b4 = *(uint32_t*)(*(uint32_t*)((v10 << 2) + (v8 * 8 - v8) * 4 + v7 + 0x14) * 4 + 0x42fbf4);
                v12 = (uint32_t)(int16_t)*(uint16_t*)((v10 << 2) + (v11 * 8 - v11) * 4 + v7) + 5;
            } else {
                v12 = g_440988 - 1;
            }
            g_440988 = v12;
        }
        g_41f118 = v3;
        g_41f11c = v4;
        v2 = unknown_esp_4061bb;
    }
    *(uint32_t*)(v2 - 4) = 1;
    sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
    uint32_t v13 = g_41e1f4;
    uint32_t v14 = g_4251a8;
    *(uint32_t*)(unknown_esp_4062a8 - 4) = 0;
    *(uint32_t*)(unknown_esp_4062a8 - 8) = v14;
    uint32_t v15 = *(uint32_t*)v13;
    *(uint32_t*)(unknown_esp_4062a8 - 0xc) = *(uint32_t*)(unknown_esp_4062a8 - 0x10) = 0;
    g_42d698 = v15;
    sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4062c7 - 4) = g_4251a8;
    sub_401010(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4062c7 - 8) = 2;
    sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
    uint32_t v16 = g_4408f4 + g_441310;
    g_42b594 = g_4408f0 + g_44130c;
    g_42b598 = v16;
    if (((uint8_t)(unknown_edi_4062da != g_441310) | (uint32_t)(uint8_t)(unknown_esi_4062da != g_44130c)) == 0) return v16;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v17 = *(uint32_t*)(unknown_ecx_40632d + 0x1c);
    *(uint32_t*)(unknown_esp_40632d - 4) = unknown_esi_40632d;
    *(uint32_t*)(unknown_esp_40632d - 8) = unknown_eax_40632d;
    *(uint32_t*)(unknown_esp_40632d - 0xc) = unknown_ecx_40632d;
    ((uint32_t (*)())*(uint32_t*)(v17 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406339 - 4) = 6;
    *(uint32_t*)(unknown_esp_406339 - 8) = unknown_eax_406339;
    *(uint32_t*)(unknown_esp_406339 - 0xc) = 1;
    *(uint32_t*)(unknown_esp_406339 - 0x10) = 2;
    return sub_4042c0(/* unknown arguments */);
}

/* 0x406380 [partial] */
// assumes: i386_cdecl 6 (callee ret 5, caller cleanup 1) at 6 calls with inferred arguments; saves of esi not shown
uint32_t sub_406380() {
    extern uint32_t g_440944;
    uint32_t v3, v4;
    all3927_ordinal_451(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v1 = *(uint32_t*)(unknown_esp_406381 + 8);
    uint8_t v2 = *(uint8_t*)v1;
    if (v2 == 0x7c) {
        v3 = unknown_esp_406381;
    } else {
        if (v2 != 0x21) {
            v4 = unknown_esp_406381 - 4;
            *(uint32_t*)v4 = 0x41f8d8;
        } else {
            v1 = v1 + 1;
            v4 = unknown_esp_406381 - 4;
            *(uint32_t*)v4 = 0x41f974;
        }
        sub_401830(/* unknown arguments */);
        v3 = v4 + 4;
    }
    if (*(uint8_t*)v1 != 0x7c) {
        *(uint32_t*)(v3 - 4) = v1;
        *(uint32_t*)(v3 - 8) = 0x41f8d4;
        *(uint32_t*)(v3 - 0xc) = 0x432424;
        sub_414591(/* unknown arguments */);
        *(uint32_t*)(v3 - 0x10) = 0x432424;
        sub_401830(/* unknown arguments */);
    }
    uint32_t v5 = v3 - 4;
    *(uint32_t*)v5 = 0x41f8c8;
    sub_41d580(/* unknown arguments */);
    *(uint32_t*)(v3 - 8) = 0x41f8b8;
    sub_414775(/* unknown arguments */);
    g_440944 = 1;
    *(uint32_t*)v5 = 3;
    sub_413e7d(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x413e7d's returns are not understood (depth-unknown) */
    *(uint32_t*)unknown_esp_4063ef = *(uint32_t*)(unknown_esp_4063ef + 8);
    return sub_406380(/* unknown arguments */);
}

/* 0x406400 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_406400(uint32_t stack_4) {
    return sub_406380(stack_4);
}

/* 0x406940 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_406940() {
    uint32_t local_4;
    extern uint32_t g_440994;
    uint32_t v1 = g_440994;
    if (v1 == 0) return v1;
    local_4 = 0x40694e;
    v1 = sub_4102f0();
    g_440994 = 0;
    return v1;
}

/* 0x406970 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_406970(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    uint32_t v1 = stack_4;
    if ((int32_t)v1 < 0) return v1;
    uint32_t v2 = v1 * 4;
    uint32_t v3 = *(uint32_t*)(v2 + 0x42b5b0) * stack_14 + stack_c;
    uint32_t v4 = *(uint32_t*)(v2 + 0x42521c) * stack_10 + stack_8;
    return sub_401710(v4, v3, *(uint32_t*)(v2 + 0x42fbf4), 0);
}

/* 0x4069c0 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_4069c0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_42d698;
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
        *(uint32_t*)(esp - 0x28) = g_42d698;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_42d698 + 0x1c) + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        uint32_t v2 = g_42d698;
        *(uint32_t*)(unknown_esp_4069eb - 4) = 0;
        *(uint32_t*)(unknown_esp_4069eb - 8) = unknown_esi_4069eb;
        *(uint32_t*)(unknown_esp_4069eb - 0xc) = unknown_edi_4069eb;
        *(uint32_t*)(unknown_esp_4069eb - 0x10) = unknown_ebx_4069eb;
        *(uint32_t*)(unknown_esp_4069eb - 0x14) = unknown_ebp_4069eb;
        *(uint32_t*)(unknown_esp_4069eb - 0x18) = v2;
        all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return;
    }
    if ((int32_t)*(uint32_t*)(v1 + 0x10) < 0) {
        *(uint8_t*)0x42ed98 = 0;
    } else {
        *(uint8_t*)0x42ed98 = *(uint32_t*)(v1 + 0x10);
    }
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)0x42ed98 & 0xff;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0x20) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x28) = g_42d698;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_42d698 + 0x1c) + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = *(uint32_t*)(unknown_esi_406a48 + 0x10);
    uint32_t v4 = unknown_esp_406a48 + 0x18;
    if ((int32_t)v3 < 0) {
        *(uint32_t*)(unknown_esp_406a48 + 0x14) = 0;
        *(uint32_t*)(unknown_esp_406a48 + 0x10) = *(uint32_t*)(0x42fbf4 - (v3 << 2));
        *(uint32_t*)(unknown_esp_406a48 + 0xc) = unknown_ebx_406a48;
        *(uint32_t*)(unknown_esp_406a48 + 8) = unknown_ebp_406a48;
        sub_401710(/* unknown arguments */);
    }
    if ((int32_t)unknown_ebx_406a48 <= (int32_t)*(uint32_t*)(unknown_esp_406a48 + 0x38)) {
        v5 = *(uint32_t*)(unknown_esi_406a48 + 0xec);
        v6 = unknown_ebx_406a48;
        do {
            *(uint32_t*)(v4 - 4) = 0;
            *(uint32_t*)(v4 - 8) = 0xffffffff;
            *(uint32_t*)(v4 - 0xc) = v6;
            *(uint32_t*)(v4 - 0x10) = unknown_ebp_406a48;
            *(uint32_t*)(v4 - 0x14) = v5;
            sub_406970(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406970's returns are not understood (depth-unknown) */
            uint32_t v7 = *(uint32_t*)(unknown_esi_406a85 + 0x110);
            *(uint32_t*)(unknown_esp_406a85 - 4) = *(uint32_t*)(unknown_esp_406a85 - 8) = 0;
            *(uint32_t*)(unknown_esp_406a85 - 0xc) = unknown_edi_406a85;
            *(uint32_t*)(unknown_esp_406a85 - 0x10) = *(uint32_t*)(unknown_esp_406a85 + 0x30) + 1;
            *(uint32_t*)(unknown_esp_406a85 - 0x14) = v7;
            sub_406970(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406970's returns are not understood (depth-unknown) */
            v5 = *(uint32_t*)(unknown_esi_406a9c + 0xec);
            v4 = unknown_esp_406a9c + 0x28;
            v6 = unknown_edi_406a9c + *(uint32_t*)(v5 * 4 + 0x42b5b0);
        } while (v6 <= (int32_t)*(uint32_t*)(unknown_esp_406a9c + 0x48));
    }
    if ((int32_t)unknown_ebp_406a48 <= (int32_t)*(uint32_t*)(v4 + 0x1c)) {
        v8 = *(uint32_t*)(unknown_esi_406a48 + 0x134);
        v9 = unknown_ebp_406a48;
        do {
            *(uint32_t*)(v4 - 4) = 0xffffffff;
            *(uint32_t*)(v4 - 8) = 0;
            *(uint32_t*)(v4 - 0xc) = unknown_ebx_406a48;
            *(uint32_t*)(v4 - 0x10) = v9;
            *(uint32_t*)(v4 - 0x14) = v8;
            sub_406970(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406970's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_406ad0 - 4) = *(uint32_t*)(unknown_esp_406ad0 - 8) = 0;
            *(uint32_t*)(unknown_esp_406ad0 - 0xc) = *(uint32_t*)(unknown_esp_406ad0 + 0x34) + 1;
            uint32_t v10 = *(uint32_t*)(unknown_esi_406ad0 + 0x158);
            *(uint32_t*)(unknown_esp_406ad0 - 0x10) = unknown_edi_406ad0;
            *(uint32_t*)(unknown_esp_406ad0 - 0x14) = v10;
            sub_406970(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406970's returns are not understood (depth-unknown) */
            v8 = *(uint32_t*)(unknown_esi_406ae9 + 0x134);
            v4 = unknown_esp_406ae9 + 0x28;
            v9 = unknown_edi_406ae9 + *(uint32_t*)(v8 * 4 + 0x42521c);
        } while (v9 <= (int32_t)*(uint32_t*)(unknown_esp_406ae9 + 0x44));
    }
    uint32_t v11 = *(uint32_t*)(unknown_esi_406a48 + 0x5c);
    *(uint32_t*)(v4 - 4) = 0xffffffff;
    *(uint32_t*)(v4 - 8) = 0xffffffff;
    *(uint32_t*)(v4 - 0xc) = unknown_ebx_406a48;
    *(uint32_t*)(v4 - 0x10) = unknown_ebp_406a48;
    *(uint32_t*)(v4 - 0x14) = v11;
    sub_406970(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406970's returns are not understood (depth-unknown) */
    uint32_t v12 = *(uint32_t*)(unknown_esi_406b10 + 0x80);
    *(uint32_t*)(unknown_esp_406b10 - 4) = 0;
    *(uint32_t*)(unknown_esp_406b10 - 8) = 0xffffffff;
    *(uint32_t*)(unknown_esp_406b10 - 0xc) = *(uint32_t*)(unknown_esp_406b10 + 0x34) + 1;
    *(uint32_t*)(unknown_esp_406b10 - 0x10) = unknown_ebp_406b10;
    *(uint32_t*)(unknown_esp_406b10 - 0x14) = v12;
    sub_406970(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406970's returns are not understood (depth-unknown) */
    uint32_t v13 = *(uint32_t*)(unknown_esi_406b29 + 0xa4);
    *(uint32_t*)(unknown_esp_406b29 - 4) = 0xffffffff;
    *(uint32_t*)(unknown_esp_406b29 - 8) = 0;
    *(uint32_t*)(unknown_esp_406b29 - 0xc) = unknown_ebx_406b29;
    *(uint32_t*)(unknown_esp_406b29 - 0x10) = *(uint32_t*)(unknown_esp_406b29 + 0x44) + 1;
    *(uint32_t*)(unknown_esp_406b29 - 0x14) = v13;
    sub_406970(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406970's returns are not understood (depth-unknown) */
    uint32_t v14 = *(uint32_t*)(unknown_esi_406b42 + 0xc8);
    *(uint32_t*)(unknown_esp_406b42 - 4) = *(uint32_t*)(unknown_esp_406b42 - 8) = 0;
    *(uint32_t*)(unknown_esp_406b42 - 0xc) = unknown_edi_406b42;
    *(uint32_t*)(unknown_esp_406b42 - 0x10) = unknown_ebp_406b42;
    *(uint32_t*)(unknown_esp_406b42 - 0x14) = v14;
    return sub_406970(/* unknown arguments */);
}

/* 0x406b70 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 3), i386_thiscall 3 (callee ret 3) at 6 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_406b70(uint32_t ecx, uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_431df4, g_42da10;
    bool v11;
    uint32_t v6, v12;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0x18) = edi;
    *(uint32_t*)(esp + 0xc) = v1;
    g_431df4 = 0;
    *(uint32_t*)(esp - 8) = 0;
    uint32_t v2 = esp - 0x18;
    uint32_t v3 = v1;
    do {
        if (*(uint8_t*)v3 == 0x5b) {
            *(uint8_t*)v3 = 0;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint8_t*)unknown_ebp_406bc5 = 0x5b;
            uint32_t v4 = g_431df4 + 1;
            g_431df4 = v4;
            if ((int32_t)v4 >= 0xf) {
                *(uint32_t*)(unknown_esp_406bc5 - 4) = 0x41fab4;
                sub_406380(/* unknown arguments */);
            }
            v1 = unknown_ebp_406bc5 + 1;
            *(uint32_t*)(unknown_esp_406bc5 + 0x24) = v1;
            v2 = unknown_esp_406bc5;
            v3 = unknown_ebp_406bc5;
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
            uint32_t v9 = *(uint32_t*)(v7 * 4 + 0x42fbcc);
            *(uint32_t*)(v2 - 4) = v9;
            *(uint32_t*)(v2 - 8) = v1;
            int32_t v10 = sub_4015a0(v9 /* , more arguments unknown */);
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
                        if ((int32_t)unknown_ebx_406c74 < (int32_t)(0 - ((unknown_ecx_406c74 ^ 0xffffffff) - 1))) {
                            *(uint32_t*)(unknown_esp_406c74 - 4) = 0x41fa84;
                            sub_406380(/* unknown arguments */);
                        }
                        if (*(uint8_t*)(unknown_ebx_406c74 + unknown_ebp_406c74) == 0x20) {
                            v12 = unknown_ebx_406c74;
                            v3 = unknown_ebp_406c74;
                            break;
                        }
                    }
                }
                *(uint8_t*)(v12 + v3) = 0;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                *(uint32_t*)(unknown_esp_406cb2 + 0x24) = unknown_esi_406cb2;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                g_431df4 = unknown_edx_406ccf;
                if ((int32_t)unknown_edx_406ccf >= 0xf) {
                    *(uint32_t*)(unknown_esp_406ccf - 4) = 0x41fab4;
                    sub_406380(/* unknown arguments */);
                }
                v3 = unknown_ebx_406ccf + unknown_ebp_406ccf;
                *(uint8_t*)v3 = 0x20;
                v1 = v3 + 1;
                *(uint32_t*)(unknown_esp_406ccf + 0x24) = v1;
                v2 = unknown_esp_406ccf;
            }
            v6 = *(uint32_t*)(v2 + 0x10);
            if (v6 != 0) {
                if (v6 == 1) {
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    *(uint32_t*)(unknown_esp_406d27 + 0x14) = unknown_esi_406d27;
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    g_431df4 = unknown_eax_406d49;
                    v2 = unknown_esp_406d49;
                    v1 = unknown_ebx_406d49;
                    v3 = unknown_ebp_406d49;
                    v6 = unknown_edx_406d49;
                }
            } else {
                *(uint8_t*)v3 = *(uint8_t*)(v2 + 0x14);
            }
        }
        v3 = v3 + 1;
    } while (v6 == 0);
    uint32_t v13 = g_431df4;
    g_42da10 = 0;
    if ((int32_t)v13 <= 0) return v13;
    uint32_t v14 = 0x431e48;
    uint32_t v15 = 0;
    do {
        uint32_t v16 = *(uint32_t*)(v2 + 0x20) * 4 + 0x42fbcc;
        uint32_t v17 = *(uint32_t*)v16;
        uint32_t v18 = v2 - 4;
        *(uint32_t*)v18 = v17;
        uint32_t v19 = v2 - 8;
        *(uint32_t*)v19 = v14;
        uint32_t v20 = sub_4015a0(v17 /* , more arguments unknown */);
        uint32_t v21 = g_42da10;
        if ((int32_t)v20 > (int32_t)v21) {
            *(uint32_t*)v18 = *(uint32_t*)v16;
            *(uint32_t*)v19 = v14;
            g_42da10 = sub_4015a0(v21 /* , more arguments unknown */);
        }
        v13 = g_431df4;
        v15 = v15 + 1;
        v14 = v14 + 0x64;
    } while ((int32_t)v15 < (int32_t)v13);
    return v13;
}

/* 0x406dc0 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_406dc0(uint8_t *stack_4) {
    uint8_t v4;
    uint8_t *v1 = stack_4;
    uint8_t v2 = *v1;
    uint32_t v3 = (eax & 0xffffff00) | v2;
    if (v2 == 0) return v3;
    do {
        if ((uint8_t)v3 > 0x7e) v3 = sub_406380(0x41fae0);
        v1 = v1 + 1;
        v4 = *v1;
        v3 = (v3 & 0xffffff00) | v4;
    } while (v4 != 0);
    return v3;
}

/* 0x406df0 [partial] */
// assumes: i386_thiscall 2 (callee ret 2), i386_cdecl 16 (callee ret 9, caller cleanup 4, callee ret, depth unproven 3) at 18 calls with inferred arguments; eax is set for 1 call, which the convention does not pass; saves of ebx, ebp, esi, edi not shown
uint32_t sub_406df0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint8_t g_432833;
    extern uint32_t g_431df4, g_4251ac, g_42da10, g_42b58c, g_42d698, g_4251a8, g_42d784;
    uint32_t v4, v18, v19, v20, v23, v24, v25, v29, v30, v31;
    int32_t v27;
    *(uint32_t*)(esp - 4) = 0;
    if (*(uint32_t*)(esp + 0x18) != 0) *(uint32_t*)(esp - 4) = 1;
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 0x10);
    sub_406dc0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406dc0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_406e16 - 4) = unknown_esi_406e16;
    *(uint32_t*)(unknown_esp_406e16 - 8) = unknown_ebp_406e16;
    *(uint32_t*)(unknown_esp_406e16 - 0xc) = *(uint32_t*)(unknown_esp_406e16 + 0x28) - 6;
    sub_406b70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406b70's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_406e25 - 4) = *(uint32_t*)(unknown_ebp_406e25 * 4 + 0x42fbcc);
    *(uint32_t*)(unknown_esp_406e25 - 8) = 0x41fa38;
    uint32_t v1 = sub_401600(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_406e25 + 0x20) = v1;
    if ((int32_t)*(uint32_t*)(unknown_esp_406e25 + 0x30) < 0) {
        uint32_t v2 = g_431df4 * v1;
        uint32_t v3 = (uint32_t)((int32_t)(g_4251ac - (uint32_t)((int32_t)g_4251ac >> 31)) >> 1) - (uint32_t)((int32_t)(v2 - (uint32_t)((int32_t)v2 >> 31)) >> 1) - 3;
        *(uint32_t*)(unknown_esp_406e25 + 0x30) = v3;
    }
    v4 = ((int32_t)g_42da10 >= (int32_t)unknown_ebx_406e25) ? unknown_edi_406e25 : g_42da10 + 6;
    if ((int32_t)*(uint32_t*)(unknown_esp_406e25 + 0x2c) >= -1) {
        if ((int32_t)*(uint32_t*)(unknown_esp_406e25 + 0x2c) < 0) *(uint32_t*)(unknown_esp_406e25 + 0x2c) = (uint32_t)((int32_t)(g_42b58c - (uint32_t)((int32_t)g_42b58c >> 31)) >> 1) - (uint32_t)((int32_t)(v4 - (uint32_t)((int32_t)v4 >> 31)) >> 1);
    } else {
        int32_t v5 = 0 - *(uint32_t*)(unknown_esp_406e25 + 0x2c) - (uint32_t)((int32_t)(v4 - (uint32_t)((int32_t)v4 >> 31)) >> 1);
        *(uint32_t*)(unknown_esp_406e25 + 0x2c) = v5;
        if (v5 < 0) *(uint32_t*)(unknown_esp_406e25 + 0x2c) = 0;
        if ((int32_t)(*(uint32_t*)(unknown_esp_406e25 + 0x2c) + v4) >= (int32_t)g_42b58c) *(uint32_t*)(unknown_esp_406e25 + 0x2c) = g_42b58c - v4;
    }
    *(uint32_t*)(unknown_esp_406e25 + 0xc) = 0xf;
    sub_401000(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_406e25 + 8) = 1;
    sub_403430(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403430's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_406eda - 4) = g_431df4 * unknown_esi_406eda + 6;
    *(uint32_t*)(unknown_esp_406eda - 8) = unknown_edi_406eda;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_406eec - 4) = unknown_eax_406eec;
    sub_401010(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_406eec - 8) = unknown_eax_406eec;
    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v6 = g_42d698;
    *(uint32_t*)(unknown_esp_406efb - 4) = 0;
    *(uint32_t*)(unknown_esp_406efb - 8) = v6;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(v6 + 0x1c) + 0x94))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v7 = unknown_esp_406f0d + 0x20;
    if (*(uint32_t*)(unknown_esp_406f0d + 0x50) == unknown_esi_406f0d) {
        if (g_432833 != 0) {
            uint32_t v8 = (uint32_t)(int8_t)g_432833 - 1;
            *(uint32_t*)(unknown_esp_406f0d + 0x1c) = unknown_ebx_406f0d;
            uint32_t v9 = v8 + (v8 + v8 * 4) * 8;
            uint32_t v10 = *(uint32_t*)(((v9 + v9 * 4) << 2) + 0x432da0) * 4;
            uint32_t v11 = *(uint32_t*)(v10 + 0x42521c);
            *(uint32_t*)(unknown_esp_406f0d + 0x44) = unknown_edi_406f0d + v11 * 2;
            uint32_t v12 = *(uint32_t*)(v10 + 0x42b5b0);
            *(uint32_t*)(unknown_esp_406f0d + 0x3c) = *(uint32_t*)(unknown_esp_406f0d + 0x3c) - v11;
            *(uint32_t*)(unknown_esp_406f0d + 0x40) = *(uint32_t*)(unknown_esp_406f0d + 0x40) - v12;
            all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_4070a9 - 4) = g_431df4 * *(uint32_t*)(unknown_esp_4070a9 + 0x14) + *(uint32_t*)unknown_edi_4070a9 * 2 + 6;
            *(uint32_t*)(unknown_esp_4070a9 - 8) = *(uint32_t*)(unknown_esp_4070a9 + 0x28);
            all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_4070c6 - 4) = unknown_eax_4070c6;
            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_4070cf - 4) = unknown_ebx_4070cf;
            sub_401010(/* unknown arguments */);
            uint32_t v13 = g_42d698;
            uint32_t v14 = *(uint32_t*)unknown_edi_4070cf;
            uint32_t v15 = *(uint32_t*)unknown_ebp_4070cf;
            uint32_t v16 = *(uint32_t*)(v13 + 4);
            *(uint32_t*)(unknown_esp_4070cf - 8) = unknown_esi_4070cf + 0x432d44;
            uint32_t v17 = *(uint32_t*)v13 - v15 - 1;
            *(uint32_t*)(unknown_esp_4070cf - 0xc) = v16 - v14 - 1;
            *(uint32_t*)(unknown_esp_4070cf - 0x10) = v17;
            *(uint32_t*)(unknown_esp_4070cf - 0x14) = v14;
            *(uint32_t*)(unknown_esp_4070cf - 0x18) = v15;
            sub_4069c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4069c0's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_4070fb - 4) = *(uint32_t*)(unknown_esi_4070fb + 0x432d58);
            sub_401000(/* unknown arguments */);
            v7 = unknown_esp_4070fb + 0x28;
            if ((int32_t)g_431df4 > 0) {
                v18 = unknown_edi_4070fb + 3;
                *(uint32_t*)(unknown_esp_4070fb + 0x58) = unknown_ebp_4070fb + 3;
                v19 = 0x431e48;
                v20 = 0;
                do {
                    *(uint32_t*)(unknown_esp_4070fb + 0x24) = v19;
                    *(uint32_t*)(unknown_esp_4070fb + 0x20) = *(uint32_t*)(*(uint32_t*)(unknown_esp_4070fb + 0x3c) * 4 + 0x42fbcc);
                    *(uint32_t*)(unknown_esp_4070fb + 0x1c) = v18;
                    *(uint32_t*)(unknown_esp_4070fb + 0x18) = *(uint32_t*)(unknown_esp_4070fb + 0x58);
                    sub_4016c0(/* unknown arguments */);
                    v20 = v20 + 1;
                    v19 = v19 + 0x64;
                    v18 = v18 + *(uint32_t*)(unknown_esp_4070fb + 0x38);
                } while ((int32_t)v20 < (int32_t)g_431df4);
            }
        } else {
            uint32_t v21 = g_42d698;
            *(uint32_t*)(unknown_esp_406f0d + 0x1c) = unknown_esi_406f0d;
            uint32_t v22 = *(uint32_t*)v21 - 1;
            *(uint32_t*)(unknown_esp_406f0d + 0x18) = *(uint32_t*)(v21 + 4) - 1;
            *(uint32_t*)(unknown_esp_406f0d + 0x14) = v22;
            *(uint32_t*)(unknown_esp_406f0d + 0x10) = *(uint32_t*)(unknown_esp_406f0d + 0xc) = unknown_esi_406f0d;
            sub_4069c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4069c0's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_407002 - 4) = unknown_esi_407002;
            sub_401000(/* unknown arguments */);
            v23 = g_431df4;
            v7 = unknown_esp_407002 + 0x14;
            *(uint32_t*)(unknown_esp_407002 + 0x38) = unknown_esi_407002;
            if ((int32_t)v23 > (int32_t)unknown_esi_407002) {
                v24 = 3;
                v25 = 0x431e48;
                do {
                    uint32_t v26 = *(uint32_t*)(unknown_ebp_407002 * 4 + 0x42fbcc);
                    *(uint32_t*)(unknown_esp_407002 + 0x10) = v25;
                    *(uint32_t*)(unknown_esp_407002 + 0xc) = v26;
                    *(uint32_t*)(unknown_esp_407002 + 8) = v24;
                    *(uint32_t*)(unknown_esp_407002 + 4) = 3;
                    sub_4016c0(/* unknown arguments */eax=v23);
                    v23 = *(uint32_t*)(unknown_esp_407002 + 0x38) + 1;
                    v25 = v25 + 0x64;
                    v24 = v24 + *(uint32_t*)(unknown_esp_407002 + 0x24);
                    v27 = g_431df4;
                    *(uint32_t*)(unknown_esp_407002 + 0x38) = v23;
                } while ((int32_t)v23 < v27);
            }
        }
    } else {
        int32_t v28 = g_431df4;
        *(uint32_t*)(unknown_esp_406f0d + 0x44) = unknown_esi_406f0d;
        if (v28 > (int32_t)unknown_esi_406f0d) {
            *(uint32_t*)(unknown_esp_406f0d + 0x48) = 3;
            v29 = (uint32_t)((int32_t)(unknown_edi_406f0d - (uint32_t)((int32_t)unknown_edi_406f0d >> 31)) >> 1);
            *(uint32_t*)(unknown_esp_406f0d + 0x34) = v29;
            v30 = 0x431e48;
            v31 = unknown_ecx_406f0d;
            while (true) {
                uint32_t v32 = unknown_ebp_406f0d * 4 + 0x42fbcc;
                *(uint32_t*)(unknown_esp_406f0d + 0x1c) = *(uint32_t*)v32;
                *(uint32_t*)(unknown_esp_406f0d + 0x18) = v30;
                uint32_t v33 = sub_4015a0(v31 /* , more arguments unknown */);
                uint32_t v34 = v29 - (uint32_t)((int32_t)(v33 - (uint32_t)((int32_t)v33 >> 31)) >> 1);
                if ((int8_t)*(uint8_t*)(unknown_ebp_406f0d + 0x43cff2) >= 0) {
                    *(uint32_t*)(unknown_esp_406f0d + 0x1c) = 0x10;
                    sub_401000(/* unknown arguments */);
                    uint32_t v35 = (int8_t)*(uint8_t*)(unknown_ebp_406f0d + 0x43cff2);
                    *(uint32_t*)(unknown_esp_406f0d + 0x18) = v30;
                    *(uint32_t*)(unknown_esp_406f0d + 0x14) = *(uint32_t*)(v35 * 4 + 0x42fbcc);
                    *(uint32_t*)(unknown_esp_406f0d + 0x10) = *(uint32_t*)(unknown_esp_406f0d + 0x48);
                    *(uint32_t*)(unknown_esp_406f0d + 0xc) = v34;
                    sub_4016c0(/* unknown arguments */);
                }
                *(uint32_t*)(unknown_esp_406f0d + 0x1c) = *(uint32_t*)(unknown_esp_406f0d + 0x50);
                sub_401000(/* unknown arguments */);
                uint32_t v36 = *(uint32_t*)v32;
                *(uint32_t*)(unknown_esp_406f0d + 0x18) = v30;
                *(uint32_t*)(unknown_esp_406f0d + 0x14) = v36;
                *(uint32_t*)(unknown_esp_406f0d + 0x10) = *(uint32_t*)(unknown_esp_406f0d + 0x48);
                *(uint32_t*)(unknown_esp_406f0d + 0xc) = v34;
                sub_4016c0(/* unknown arguments */);
                v31 = g_431df4;
                uint32_t v37 = *(uint32_t*)(unknown_esp_406f0d + 0x44) + 1;
                v30 = v30 + 0x64;
                *(uint32_t*)(unknown_esp_406f0d + 0x44) = v37;
                *(uint32_t*)(unknown_esp_406f0d + 0x48) = *(uint32_t*)(unknown_esp_406f0d + 0x48) + *(uint32_t*)(unknown_esp_406f0d + 0x30);
                if ((int32_t)v37 >= (int32_t)v31) break;
                v29 = *(uint32_t*)(unknown_esp_406f0d + 0x34);
            }
        }
    }
    *(uint32_t*)(v7 - 4) = unknown_ebx_406f0d;
    *(uint32_t*)(v7 - 8) = 1;
    *(uint32_t*)(v7 - 0xc) = *(uint32_t*)(v7 + 0x20);
    *(uint32_t*)(v7 - 0x10) = *(uint32_t*)(v7 + 0x1c);
    sub_4034e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4034e0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_407164 - 4) = g_4251a8;
    sub_401010(/* unknown arguments */);
    if (*(uint32_t*)(unknown_esp_407164 + 0x3c) == 0) {
        *(uint32_t*)(unknown_esp_407164 + 0xc) = 0;
        *(uint32_t*)(unknown_esp_407164 + 8) = 4;
        uint32_t v38 = sub_40c450(/* unknown arguments */);
        g_42d784 = 0xffffffff;
        return v38;
    }
    sub_4030a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4030a0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_407180 - 4) = 0;
    *(uint32_t*)(unknown_esp_407180 - 8) = unknown_ebx_407180;
    *(uint32_t*)(unknown_esp_407180 - 0xc) = unknown_edi_407180;
    *(uint32_t*)(unknown_esp_407180 - 0x10) = unknown_esi_407180;
    sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40718a - 4) = 1;
    sub_403430(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403430's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_407191 - 4) = 1;
    sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
    uint32_t v39 = unknown_esp_407198 + 0x18;
    while (true) {
        *(uint32_t*)(v39 - 4) = 0;
        sub_411770(/* unknown arguments */);
        sub_406940();
        sub_4119e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4119e0 reads esi at entry, outside the 32-bit conventions */
        if ((int32_t)unknown_eax_4071b5 > -1) {
            *(uint32_t*)(unknown_esp_4071b5 - 4) = 2;
            sub_411770(/* unknown arguments */);
            sub_4030d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4030d0's returns are not understood (depth-unknown) */
            g_42d784 = 0xffffffff;
            return;
        }
        all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        if (unknown_eax_4071bf != 0) break;
        v39 = unknown_esp_4071bf;
    }
    sub_4028a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4028a0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4071b5 - 4) = 2;
    sub_411770(/* unknown arguments */);
    sub_4030d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4030d0's returns are not understood (depth-unknown) */
    g_42d784 = 0xffffffff;
    return;
}

/* 0x4072b0 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 4) at 4 calls with inferred arguments; saves of ebx, esi, ebp not shown
uint32_t sub_4072b0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint8_t g_432838;
    extern uint32_t g_434e48, g_434e4c, g_434d50, g_440948, g_41f110, g_42d784, g_42b58c, g_440950, g_41f0d8, g_4408f0, g_440914, g_41f0dc, g_4408f4, g_41f0e4, g_44093c, g_440938, g_440934;
    uint32_t v7, v17, v18, v19, v20, v35, v36, v37, v39, v42;
    int32_t v1 = g_434e48;
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    if (((uint8_t)((int32_t)v2 >= v1) | (uint32_t)(uint8_t)((int32_t)v2 < 0)) != 0) {
        *(uint32_t*)(esp - 0x14) = 0x41fb4c;
        sub_406380(0x41fb4c);
    }
    uint32_t v3 = g_434e4c;
    int32_t v4 = g_434d50;
    uint32_t v5 = (v2 + v2 * 4) << 6;
    *(uint32_t*)(esp - 0x18) = edi;
    int32_t v6 = *(uint32_t*)(v5 + v3 + 8);
    if (((uint8_t)(v6 >= v4) | (uint32_t)(uint8_t)(v6 < 0)) == 0) {
        v7 = esp - 0x18;
    } else {
        *(uint32_t*)(esp - 0x1c) = 0x41fb20;
        sub_406380(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406380's returns are not understood (depth-unknown) */
        v3 = g_434e4c;
        v7 = unknown_esp_40730c + 4;
        v5 = unknown_esi_40730c;
    }
    uint32_t v8 = *(uint32_t*)(v7 + 0x20);
    g_440948 = 0x96;
    if (v8 != 0) {
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        g_42d784 = (unknown_eax_40733e + 1) * g_41f110;
        v7 = unknown_esp_40733e;
        v3 = unknown_ebx_40733e;
        v5 = unknown_esi_40733e;
    }
    uint32_t v9 = v5 + v3;
    uint32_t v10 = g_42b58c;
    *(uint32_t*)(v7 + 0x14) = *(uint32_t*)(v9 + 0x20) >> 0x18;
    uint32_t v11 = (uint32_t)((int32_t)v10 >> 31);
    g_440948 = 0x5dc;
    int32_t v12 = (uint32_t)((int32_t)(v10 + (v11 & 3)) >> 2) + (uint32_t)((int32_t)(v10 - v11) >> 1);
    uint32_t v13 = v7 + 0x24;
    uint32_t v14 = *(uint32_t*)(v9 + 0xc);
    uint32_t v15 = g_440950;
    *(uint32_t*)v13 = v12;
    uint32_t v16 = v7 + 0x10;
    *(uint32_t*)v16 = 0xffffffff;
    if (v14 != v15) {
        v17 = 0xffffffff;
        v18 = 0xffffffff;
        v19 = 0;
    } else {
        g_440948 = 0x5dd;
        v20 = *(uint32_t*)(v9 + 0x14) * g_41f0d8 - g_4408f0;
        if ((int32_t)v20 < 2) v20 = 2;
        g_440948 = 0x5df;
        uint32_t v21 = (int16_t)*(uint16_t*)(v9 + 0x38);
        uint32_t v22 = (uint32_t)(int16_t)*(uint16_t*)(v9 + 0x3a) + (v21 + v21 * 4) * 2;
        uint32_t v23 = *(uint32_t*)(v9 + 8);
        uint32_t v24 = v7 + 0x20;
        *(uint32_t*)v24 = v22 * 8 - v22;
        uint32_t v25 = g_440914;
        uint32_t v26 = ((v23 * 8 - v23) << 4) + v23;
        uint32_t v27 = *(uint32_t*)(v25 + (v26 + v26 * 4) * 4 + *(uint32_t*)v24 * 4 + 0x14);
        g_440948 = 0x5e0;
        v17 = *(uint32_t*)(v9 + 0x18) * g_41f0dc - *(uint32_t*)(v27 * 4 + 0x42b5b0) - g_4408f4 - 0x19;
        if ((int32_t)v17 < 5) v17 = 5;
        v18 = 0 - v20;
        g_440948 = 0x98;
        uint32_t v28 = *(uint32_t*)(v9 + 4);
        bool v29 = (int32_t)v28 < 0;
        if (v29) {
            v12 = *(uint32_t*)v13;
            v19 = 0;
        } else if (g_432838 != 1) {
            if (!v29) {
                g_440948 = 0x9a;
                *(uint32_t*)v16 = *(uint32_t*)(v9 + 8);
                *(uint16_t*)(v9 + 0x3e) = 0x503;
                uint32_t v30 = v5 + g_434e4c;
                *(uint32_t*)(v30 + 8) = *(uint32_t*)(v30 + 4);
                *(uint16_t*)(v5 + g_434e4c + 0x3a) = 0;
                uint32_t v31 = v5 + g_434e4c + 0x20;
                *(uint32_t*)v31 = *(uint32_t*)v31 | 2;
            }
            v12 = *(uint32_t*)v13;
            v19 = 0;
        } else {
            uint32_t v32 = ((v28 * 8 - v28) << 4) + v28;
            uint32_t v33 = v25 + (v32 + v32 * 4) * 4;
            int32_t v34 = (int16_t)*(uint16_t*)(v33 + 2);
            if (v34 <= 0) {
                v35 = 0;
                v36 = 0;
            } else {
                v37 = v33 + 0x14;
                *(uint32_t*)v24 = v34;
                v35 = 0;
                v36 = 0;
                do {
                    uint32_t v38 = *(uint32_t*)v37 << 2;
                    if ((int32_t)*(uint32_t*)(v38 + 0x42521c) > (int32_t)v35) v35 = *(uint32_t*)(v38 + 0x42521c);
                    if ((int32_t)*(uint32_t*)(v38 + 0x42b5b0) > (int32_t)v36) v36 = *(uint32_t*)(v38 + 0x42b5b0);
                    v39 = *(uint32_t*)v24;
                    v37 = v37 + 0x1c;
                    *(uint32_t*)v24 = v39 - 1;
                } while (v39 != 1);
            }
            *(uint32_t*)(v7 - 4) = v36 + 1;
            *(uint32_t*)(v7 - 8) = v35 + 1;
            g_440948 = 0x99;
            all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_4074d0 - 4) = unknown_eax_4074d0;
            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            uint32_t v40 = *(uint32_t*)(*(uint32_t*)(unknown_ebp_4074d9 + 0x14) * 4 + 0x42fbf4);
            if (*(uint32_t*)(*(uint32_t*)(v40 + 0x1c)) != 8) {
                uint32_t v41 = *(uint32_t*)(unknown_edi_4074d9 + 0x1c);
                *(uint32_t*)(unknown_esp_4074d9 + 8) = *(uint32_t*)(unknown_esp_4074d9 + 4) = 0;
                *(uint32_t*)unknown_esp_4074d9 = v40;
                v42 = unknown_esp_4074d9 - 4;
                *(uint32_t*)v42 = unknown_edi_4074d9;
                ((uint32_t (*)())*(uint32_t*)(v41 + 0x3c))(/* unknown arguments */);
            } else {
                uint32_t v43 = *(uint32_t*)(unknown_edi_4074d9 + 0x1c);
                *(uint32_t*)(unknown_esp_4074d9 + 8) = *(uint32_t*)(unknown_esp_4074d9 + 4) = 0;
                *(uint32_t*)unknown_esp_4074d9 = v40;
                *(uint32_t*)(unknown_esp_4074d9 - 4) = unknown_edi_4074d9;
                ((uint32_t (*)())*(uint32_t*)(v43 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v42 = unknown_esp_4074fd;
            }
            *(uint32_t*)(v42 + 0xc) = unknown_edi_4074d9;
            *(uint32_t*)(v42 + 8) = 3;
            *(uint32_t*)(v42 + 4) = 0x14;
            *(uint32_t*)v42 = 0xa;
            sub_4034e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4034e0's returns are not understood (depth-unknown) */
            g_41f0e4 = unknown_eax_407518;
            g_44093c = 0;
            v7 = unknown_esp_407518 + 0x10;
            v12 = *(uint32_t*)(unknown_esp_407518 + 0x34);
            g_440938 = (uint32_t)(int16_t)*(uint16_t*)(unknown_ebp_407518 + 0x1c) + 5;
            g_440934 = *(uint32_t*)(unknown_esi_407518 + g_434e4c + 4);
            v18 = unknown_ebx_407518 + 0xf;
            uint32_t v44 = g_42b58c - v18 - 5;
            if (v12 <= (int32_t)v44) {
                v17 = 0x17;
                v5 = unknown_esi_407518;
            } else {
                v17 = 0x17;
                v5 = unknown_esi_407518;
                v12 = v44;
            }
            v19 = unknown_edi_407518;
        }
    }
    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v7 + 0x14);
    *(uint32_t*)(v7 - 8) = 0;
    *(uint32_t*)(v7 - 0xc) = *(uint32_t*)(v7 + 0x1c);
    *(uint32_t*)(v7 - 0x10) = v12;
    *(uint32_t*)(v7 - 0x14) = v17;
    *(uint32_t*)(v7 - 0x18) = v18;
    g_440948 = 0x9b;
    uint32_t v45 = sub_406df0(/* unknown arguments */);
    g_440948 = 0x9c;
    uint32_t v46 = v7 + 4;
    if (v19 != 0) {
        *(uint32_t*)v46 = 3;
        v45 = sub_403430(/* unknown arguments */);
    }
    int32_t v47 = *(uint32_t*)(v7 + 0x10);
    g_41f0e4 = 0xffffffff;
    g_440948 = 0x9d;
    if (v47 < 0) return v45;
    uint32_t v48 = v5 + g_434e4c + 0x20;
    *(uint32_t*)v48 = *(uint32_t*)v48 & 0xfffffffd;
    v45 = g_434e4c;
    *(uint32_t*)(v5 + v45 + 8) = v47;
    *(uint16_t*)(v5 + g_434e4c + 0x3e) = 0;
    *(uint16_t*)(v5 + g_434e4c + 0x3a) = 0;
    return v45;
}

/* 0x407640 [complete] */
// assumes: i386_cdecl 3 (callee ret 1, caller cleanup 2) at 3 calls with inferred arguments; a callee given a frame address touches only the object there; 12 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_407640(uint32_t stack_4) {
    uint32_t local_158;
    extern uint8_t g_432837;
    extern uint32_t g_43a50c, g_42b58c;
    sub_414348(esp - 0x154, stack_4, esp + 8);
    if (g_432837 == 0) {
        local_158 = esi;
        uint32_t v1 = (uint32_t)((int32_t)g_42b58c >> 31);
        uint32_t v2 = (uint32_t)((int32_t)(g_42b58c + (v1 & 3)) >> 2) + (uint32_t)((int32_t)(g_42b58c - v1) >> 1);
        return sub_406df0(0xffffffff, 0xffffffff, v2, esp - 0x154, 1, 0);
    }
    return sub_4072b0(esp - 0x154, 1, g_43a50c);
}

/* 0x4076f0 [complete] */
// assumes: i386_cdecl 5 (caller cleanup 5) at 5 calls with inferred arguments; 7 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_4076f0(uint32_t stack_4) {
    extern uint16_t g_43d8f8;
    uint32_t v3;
    uint32_t v1 = stack_4;
    if ((int32_t)v1 >= 0x1f4) {
        uint32_t v2 = v1 * 4 + 0x43c048;
        if (*(uint32_t*)v2 == 0) sub_406380(0x41fbd0);
        return sub_407640(*(uint32_t*)v2);
    }
    if ((int32_t)v1 < (int32_t)(uint32_t)(int16_t)g_43d8f8) {
        v3 = eax;
    } else {
        v3 = sub_406380(0x41fb9c);
    }
    uint32_t v4 = v1 * 2 + 0x43da15;
    uint32_t v5 = v1 * 4 + 0x43d974;
    while (true) {
        uint8_t v6 = *(uint8_t*)(v4 - 1);
        if ((int8_t)v6 <= 0) {
            uint32_t v7 = *(uint32_t*)v5;
            v3 = sub_407640(v7);
        } else {
            uint32_t v8 = *(uint32_t*)v5;
            uint32_t v9 = (uint32_t)(int8_t)v6 - 1;
            uint32_t v10 = ((v3 & 0xffffff00) | *(uint8_t*)v4) & 2;
            v3 = sub_4072b0(v8, v10, v9);
        }
        if ((*(uint8_t*)v4 & 1) == 0) return v3;
        v5 = v5 + 4;
        v4 = v4 + 2;
    }
}

/* 0x4078f0 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_4078f0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_440904, g_42b574, g_440914;
    extern int32_t g_434d50;
    uint32_t v1 = stack_4;
    if (((uint8_t)((int32_t)v1 >= (int32_t)*(uint32_t*)(g_440904 + 4)) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_406380(0x41fc94);
    uint32_t v2 = stack_8 - 1;
    if ((int32_t)v2 >= g_434d50) sub_406380(0x41fc68);
    uint32_t v3 = (v1 * 8 - v1) << 2;
    *(uint16_t*)(v3 + g_42b574 + 0xc) = v2;
    *(uint16_t*)(v3 + g_42b574 + 0x10) = 0;
    *(uint16_t*)(v3 + g_42b574 + 0xe) = 0;
    *(uint8_t*)(v3 + g_42b574 + 0x16) = 0;
    uint32_t v4 = ((v2 * 8 - v2) << 4) + v2;
    *(uint16_t*)(v3 + g_42b574 + 8) = *(uint16_t*)(g_440914 + (v4 + v4 * 4) * 4 + 0x14);
    return v3;
}

/* 0x407a90 [complete] */
// assumes: saves of ebx, esi not shown
uint32_t sub_407a90(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_42ed94, g_434e4c, g_440914;
    uint32_t v1;
    v1 = (stack_4 != 0x63) ? ((stack_4 + stack_4 * 4 - 0x1f4) << 6) + g_434e4c : g_42ed94;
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
    uint32_t v8 = g_440914 + (((v5 + v5 * 8) << 2) - v5) * 8 + (v7 + v7 * 4) * 4 + 0x1c;
    *(uint32_t*)(v1 + 0x1c) = (uint32_t)(int16_t)*(uint16_t*)v8 + v4;
    return v1;
}

/* 0x407b20 [complete] */
// assumes: i386_cdecl 3 (caller cleanup 2, callee ret 1) at 3 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi, ebx not shown
uint32_t sub_407b20(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_42b574, g_440904, g_440914;
    uint32_t v1 = stack_4;
    uint32_t v2 = (v1 * 8 - v1) << 2;
    if ((int16_t)*(uint16_t*)(v2 + g_42b574 + 0xc) < 0) sub_406380(0x41fd80);
    if ((int32_t)v1 >= 0x63) {
        return sub_407a90(v1, stack_8, stack_c, stack_10);
    }
    if (((uint8_t)((int32_t)v1 >= (int32_t)*(uint32_t*)(g_440904 + 4)) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_406380(0x41fd50);
    *(uint8_t*)(v2 + g_42b574 + 0x16) = (uint8_t)((uint8_t)stack_10 + 1);
    uint32_t v3 = stack_8;
    uint16_t v4 = stack_c;
    *(uint16_t*)(v2 + g_42b574 + 0xe) = v3;
    *(uint16_t*)(v2 + g_42b574 + 0x10) = 0;
    *(uint8_t*)(v2 + g_42b574 + 0x17) = v4;
    uint32_t v5 = v2 + g_42b574;
    uint32_t v6 = (int16_t)*(uint16_t*)(v5 + 0xc);
    uint32_t v7 = ((v6 * 8 - v6) << 4) + v6;
    uint32_t v8 = g_440914 + (((v3 + v3 * 8) << 2) - v3) * 8;
    *(uint16_t*)(v5 + 0x12) = (uint16_t)(*(uint16_t*)(v8 + (v7 + v7 * 4) * 4 + 0x1c) + v4);
    return v8;
}

/* 0x407c10 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_407c10(uint32_t stack_4) {
    extern uint32_t g_440904, g_42b574;
    uint32_t v1 = stack_4;
    if (((uint8_t)((int32_t)v1 >= (int32_t)*(uint32_t*)(g_440904 + 4)) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_406380(0x41fdb4);
    uint32_t v2 = v1 * 8 - v1;
    *(uint8_t*)(g_42b574 + v2 * 4 + 0x18) = 0;
    return v2;
}

/* 0x407c60 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_407c60(uint32_t stack_4) {
    extern uint32_t g_440904, g_42b574;
    uint32_t v1 = stack_4;
    if (((uint8_t)((int32_t)v1 >= (int32_t)*(uint32_t*)(g_440904 + 4)) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_406380(0x41fddc);
    uint32_t v2 = v1 * 8 - v1;
    *(uint8_t*)(g_42b574 + v2 * 4 + 0x18) = 1;
    return v2;
}

/* 0x407fb0 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 7 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_407fb0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    sub_414591(/*?*/ 0x42b548, /*?*/ stack_4, /*?*/ stack_8);
    uint32_t v1 = stack_c + 0x61;
    sub_414591(/*?*/ 0x425170, /*?*/ 0x41feb0, /*?*/ 0x42b548, /*?*/ v1);
    return 0x425170;
}

/* 0x408060 [partial] */
// assumes: i386_cdecl 8 (callee ret 5, caller cleanup 3) at 8 calls with inferred arguments; saves of esi, edi not shown
void sub_408060() {
    extern uint32_t g_4409a8, g_4251b0, g_41e1f4;
    *(uint32_t*)(esp - 0x420) = 0xff;
    *(uint32_t*)(esp - 0x424) = 0;
    *(uint32_t*)(esp - 0x428) = esp - 0x400;
    all3927_ordinal_654(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_408074 - 4) = *(uint32_t*)(unknown_esp_408074 + 0x42c);
    *(uint32_t*)(unknown_esp_408074 - 8) = 0x41ff24;
    *(uint32_t*)(unknown_esp_408074 - 0xc) = unknown_esp_408074 + 0x14;
    g_4409a8 = *(uint32_t*)(unknown_esp_408074 + 0x430);
    sub_414591(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_408074 - 0x10) = 0x41f278;
    *(uint32_t*)(unknown_esp_408074 - 0x14) = unknown_esp_408074 + 0x14;
    sub_40f850(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f850's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_4080a8 + 0x20;
    if (unknown_eax_4080a8 == 0) {
        *(uint32_t*)(unknown_esp_4080a8 + 0x1c) = unknown_edi_4080a8;
        *(uint32_t*)(unknown_esp_4080a8 + 0x18) = 0x41ff18;
        *(uint32_t*)(unknown_esp_4080a8 + 0x14) = unknown_esp_4080a8 + 0x28;
        sub_414591(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_4080a8 + 0x10) = 0x41f278;
        *(uint32_t*)(unknown_esp_4080a8 + 0xc) = unknown_esp_4080a8 + 0x28;
        sub_40f850(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f850's returns are not understood (depth-unknown) */
        v1 = unknown_esp_4080d0 + 0x14;
        if (unknown_eax_4080d0 == 0) {
            *(uint32_t*)(unknown_esp_4080d0 + 0x10) = 0x41fefc;
            sub_406380(/* unknown arguments */);
        }
    }
    *(uint32_t*)(v1 - 4) = 1;
    *(uint32_t*)(v1 - 8) = 8;
    *(uint32_t*)(v1 - 0xc) = unknown_esi_4080a8;
    sub_41413e(/* unknown arguments */);
    *(uint32_t*)(v1 - 0x10) = unknown_esi_4080a8;
    *(uint32_t*)(v1 - 0x14) = 1;
    *(uint32_t*)(v1 - 0x18) = 2;
    *(uint32_t*)(v1 - 0x1c) = 0x4408d8;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(v1 - 0x20) = unknown_esi_4080a8;
    *(uint32_t*)(v1 - 0x24) = 1;
    *(uint32_t*)(v1 - 0x28) = 2;
    *(uint32_t*)(v1 - 0x2c) = 0x42da56;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(v1 - 0x30) = unknown_esi_4080a8;
    sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_408114 - 4) = 0x190;
    *(uint32_t*)(unknown_esp_408114 - 8) = 0x280;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    g_4251b0 = unknown_eax_408123;
    if (unknown_eax_408123 == 0) {
        *(uint32_t*)(unknown_esp_408123 + 0x3c) = 0x41fed8;
        sub_406380(/* unknown arguments */);
    }
    *(uint32_t*)(unknown_esp_408123 + 0x3c) = *(uint32_t*)(g_41e1f4);
    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v2 = g_4251b0;
    *(uint32_t*)(unknown_esp_40814c - 4) = 0x407ff0;
    *(uint32_t*)(unknown_esp_40814c - 8) = 0;
    *(uint32_t*)(unknown_esp_40814c - 0xc) = v2;
    *(uint32_t*)(unknown_esp_40814c - 0x10) = unknown_esp_40814c + 4;
    all3927_ordinal_889(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    if (unknown_eax_408165 == 0xfffffffe) {
        *(uint32_t*)(unknown_esp_408165 + 0x10) = 0x41feb8;
        sub_406380(/* unknown arguments */);
    }
    *(uint32_t*)(unknown_esp_408165 + 0x10) = g_4251b0;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_408187 - 4) = 0;
    *(uint32_t*)(unknown_esp_408187 - 8) = 0xff;
    *(uint32_t*)(unknown_esp_408187 - 0xc) = 0;
    *(uint32_t*)(unknown_esp_408187 - 0x10) = unknown_esp_408187 + 0x18;
    all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x4081b0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
void sub_4081b0() {
    extern uint32_t g_4409ac;
    uint32_t v1, v2, v4;
    if (g_4409ac == 0) {
        v1 = esp - 0x34;
        v2 = esi;
    } else {
        *(uint32_t*)(esp - 0x38) = g_4409ac;
        all3927_ordinal_546(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v1 = unknown_esp_4081bd + 4;
        v2 = unknown_esi_4081bd;
    }
    *(uint32_t*)(v1 - 4) = v2;
    *(uint32_t*)(v1 - 8) = *(uint32_t*)(v1 + 0x38);
    all3927_ordinal_791(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v3 = unknown_esp_4081cc + 4;
    g_4409ac = unknown_eax_4081cc;
    if (unknown_eax_4081cc != 0) {
        v4 = unknown_eax_4081cc;
    } else {
        *(uint32_t*)unknown_esp_4081cc = unknown_esi_4081cc;
        *(uint32_t*)(unknown_esp_4081cc - 4) = 0x41ff30;
        *(uint32_t*)(unknown_esp_4081cc - 8) = unknown_esp_4081cc + 8;
        sub_414591(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_4081cc - 0xc) = unknown_esp_4081cc + 8;
        sub_406380(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406380's returns are not understood (depth-unknown) */
        v4 = g_4409ac;
        v3 = unknown_esp_4081f3 + 0x10;
    }
    *(uint32_t*)(v3 - 4) = 0;
    *(uint32_t*)(v3 - 8) = 0x3e8;
    *(uint32_t*)(v3 - 0xc) = 0x80;
    *(uint32_t*)(v3 - 0x10) = 0xff;
    *(uint32_t*)(v3 - 0x14) = v4;
    all3927_ordinal_893(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x408220 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 2, callee ret 2) at 4 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_408220(uint32_t stack_4) {
    extern uint8_t g_440954;
    *(uint32_t*)(esp - 0x18) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if ((int32_t)v1 >= 0x3e8) {
        return sub_409100(v1 - 0x3e8);
    }
    if ((g_440954 & 0x10) != 0) return;
    sub_414591(/*?*/ esp - 0x14, /*?*/ 0x41ff60, /*?*/ v1, /*?*/ edi);
    *(uint32_t*)(esp - 0x2c) = 0x41f278;
    *(uint32_t*)(esp - 0x30) = esp - 0x14;
    all3927_ordinal_861(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v2 = unknown_esp_40826e + 0x14;
    if (unknown_eax_40826e != 0) {
        *(uint32_t*)(v2 - 4) = unknown_eax_40826e;
        all3927_ordinal_858(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v2 = unknown_esp_40829b + 4;
    } else {
        *(uint32_t*)(unknown_esp_40826e + 0x10) = unknown_esi_40826e;
        *(uint32_t*)(unknown_esp_40826e + 0xc) = 0x41ff54;
        *(uint32_t*)(unknown_esp_40826e + 8) = unknown_esp_40826e + 0x1c;
        sub_414591(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_40826e + 4) = 0x41f278;
        *(uint32_t*)unknown_esp_40826e = unknown_esp_40826e + 0x1c;
        all3927_ordinal_861(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v2 = unknown_esp_408291 + 0x14;
        if (unknown_eax_408291 != 0) {
            *(uint32_t*)(v2 - 4) = unknown_eax_40826e;
            all3927_ordinal_858(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            v2 = unknown_esp_40829b + 4;
        }
    }
    *(uint32_t*)(v2 - 4) = v2 + 8;
    sub_4081b0(/* unknown arguments */);
    return;
}

/* 0x4082c0 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 1, callee ret 1) at 2 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_4082c0(uint32_t stack_4) {
    extern uint32_t g_42ed94;
    uint32_t v1 = stack_4;
    if (((uint8_t)((int32_t)v1 >= 0x64) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_406380(0x41ff6c);
    uint32_t v2 = g_42ed94 + v1 * 2 + 0x44;
    *(uint16_t*)v2 = (uint16_t)(*(uint16_t*)v2 + 1);
    return sub_405410();
}

/* 0x408300 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_408300(uint32_t stack_4) {
    extern uint32_t g_44097c, g_41f114;
    extern int32_t g_43c7dc;
    int32_t v1 = *(uint32_t*)(esp + 4);
    if (((uint8_t)(v1 >= g_43c7dc) | (uint32_t)(uint8_t)(v1 < 0)) != 0) sub_406380(0x41ff94);
    if (g_44097c == 0) {
        *(uint32_t*)(esp - 8) = v1;
        sub_40a890(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40a890's returns are not understood (depth-unknown) */
        return;
    }
    g_41f114 = v1;
    return g_44097c;
}

/* 0x408350 [partial] */
// assumes: i386_cdecl 19 (caller cleanup 12, callee ret 7) at 19 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_408350(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_42ed94, g_43a50c, g_42da0c, g_43d024, g_44097c, g_44090c, g_440910, g_440904, g_44096c;
    uint32_t v17, v21, v22;
    int32_t v44;
    int32_t v45;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    int32_t v2 = *(uint32_t*)(v1 + 0x80);
    *(uint32_t*)(esp - 0x18) = edi;
    *(uint32_t*)(esp - 4) = 0;
    if (v2 <= 0) return v1;
    uint32_t v3 = *(uint32_t*)(esp + 0xc);
    uint32_t v4 = v1 + 0x20;
    *(uint32_t*)(esp - 8) = v1 + 0x84;
    uint32_t v5 = esp - 0x18;
    do {
        if (*(uint32_t*)(v4 - 0x20) == *(uint32_t*)(v5 + 0x20)) {
            uint32_t v6 = v4 + 0x40;
            if (*(uint32_t*)v6 == 0x63) {
            L_4083b7:
                uint32_t v7 = ((int32_t)v3 >= 0) & (((int32_t)*(uint32_t*)v6 < 0x63) & ((int32_t)*(uint32_t*)v6 >= 0));
                if (v7 != 0) {
                    uint32_t v8 = v3 * 2;
                    uint32_t v9 = g_42ed94 + v8 + 0x44;
                    *(uint16_t*)v9 = (uint16_t)(*(uint16_t*)v9 - 1);
                    if (*(uint16_t*)(g_42ed94 + v8 + 0x44) == 0) {
                        *(uint32_t*)(g_42ed94 + 0x34) = 0xffffffff;
                        if (sub_4097b0() == 4) {
                            *(uint32_t*)(v5 - 4) = 0;
                            sub_404560(/* unknown arguments */);
                        }
                    }
                    sub_405410();
                }
                uint32_t v10 = *(uint32_t*)(v5 + 0x10);
                if (*(uint16_t*)v10 != 0) {
                    *(uint32_t*)(v5 - 4) = (int16_t)*(uint16_t*)v10;
                    sub_4097c0(/* unknown arguments */);
                    *(uint16_t*)v10 = 0;
                }
                uint32_t v11 = *(uint32_t*)v4;
                if (v11 != 5) {
                    if (v11 != 1) {
                        if (v11 != 2) {
                            if (v11 == 0) {
                                uint32_t v12 = *(uint32_t*)(v5 + 0x1c);
                                uint32_t v13 = v12 + *(uint32_t*)(v5 + 0x14) * 4;
                                uint32_t v14 = *(uint32_t*)(v13 + 0x60);
                                g_44096c = v14;
                                int32_t v15 = *(uint32_t*)v13;
                                bool v16 = ((uint8_t)(v14 == 0) & ((uint8_t)(v12 == g_440904 + 0x12a0) & (uint32_t)(uint8_t)(v15 < 4))) == 0;
                                if (!v16) {
                                    if (v15 != 0) {
                                        v17 = (v15 != 1) ? (uint32_t)(uint8_t)(v15 == 2) + 3 : 1;
                                    } else {
                                        v17 = 2;
                                    }
                                    uint32_t v18 = v17 + v17 * 4;
                                    uint32_t v19 = v18 + v18 * 4;
                                    uint32_t v20 = (v19 + v19 * 4) << 3;
                                    g_44096c = v20;
                                    v21 = ((int32_t)v17 >= 3) ? v20 + *(uint32_t*)(g_42ed94 + 0x14) : v20 + *(uint32_t*)(g_42ed94 + 0x18);
                                    g_44096c = v21;
                                }
                                *(uint32_t*)(v5 - 4) = *(uint32_t*)(v13 + 0x40);
                                return sub_4094f0(/* unknown arguments */);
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
                                                                    v22 = v5 - 4;
                                                                    *(uint32_t*)(v5 - 4) = 0x41ffc0;
                                                                    sub_406380(/* unknown arguments */);
                                                                } else {
                                                                    *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                                                    sub_408300(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408300's returns are not understood (depth-unknown) */
                                                                    v22 = unknown_esp_40861f;
                                                                    v3 = unknown_ebx_40861f;
                                                                    v4 = unknown_ebp_40861f;
                                                                }
                                                            } else {
                                                                *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                                                sub_40a630(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40a630's returns are not understood (depth-unknown) */
                                                                v22 = unknown_esp_40860f;
                                                                v3 = unknown_ebx_40860f;
                                                                v4 = unknown_ebp_40860f;
                                                            }
                                                            v5 = v22 + 4;
                                                        } else {
                                                            uint32_t v23 = *(uint32_t*)(v4 + 0x20);
                                                            *(uint32_t*)(v5 - 4) = *(uint32_t*)v6;
                                                            *(uint32_t*)(v5 - 8) = v23;
                                                            sub_408060(/* unknown arguments */);
                                                        }
                                                    } else {
                                                        *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                                        sub_408220(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408220's returns are not understood (depth-unknown) */
                                                        v22 = unknown_esp_4085e8;
                                                        v3 = unknown_ebx_4085e8;
                                                        v4 = unknown_ebp_4085e8;
                                                        v5 = v22 + 4;
                                                    }
                                                } else {
                                                    *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                                    sub_407c60(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407c60's returns are not understood (depth-unknown) */
                                                    v22 = unknown_esp_4085d8;
                                                    v3 = unknown_ebx_4085d8;
                                                    v4 = unknown_ebp_4085d8;
                                                    v5 = v22 + 4;
                                                }
                                            } else {
                                                *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                                sub_407c10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407c10's returns are not understood (depth-unknown) */
                                                v22 = unknown_esp_4085c8;
                                                v3 = unknown_ebx_4085c8;
                                                v4 = unknown_ebp_4085c8;
                                                v5 = v22 + 4;
                                            }
                                        } else {
                                            *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                            sub_407c10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407c10's returns are not understood (depth-unknown) */
                                            *(uint32_t*)(unknown_esp_4085ac - 4) = *(uint32_t*)(unknown_ebp_4085ac + 0x40);
                                            sub_4082c0(/* unknown arguments */);
                                            v5 = unknown_esp_4085ac + 4;
                                            v3 = unknown_ebx_4085ac;
                                            v4 = unknown_ebp_4085ac;
                                        }
                                    } else {
                                        *(uint32_t*)(v5 - 4) = *(uint32_t*)v6;
                                        sub_4082c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4082c0's returns are not understood (depth-unknown) */
                                        v22 = unknown_esp_408599;
                                        v3 = unknown_ebx_408599;
                                        v4 = unknown_ebp_408599;
                                        v5 = v22 + 4;
                                    }
                                } else {
                                    uint32_t v24 = v4 + 0x20;
                                    if ((int32_t)*(uint32_t*)v24 >= 0xa) {
                                        *(uint32_t*)(v5 - 4) = 0x420010;
                                        sub_406380(/* unknown arguments */);
                                    }
                                    uint32_t v25 = *(uint32_t*)v24 + *(uint32_t*)v24 * 2;
                                    if (*(uint32_t*)((*(uint32_t*)v24 + (v25 + v25 * 4) * 4) * 4 + 0x43db74) == 0) {
                                        *(uint32_t*)(v5 - 4) = 0x41ffe8;
                                        sub_406380(/* unknown arguments */);
                                    }
                                    uint32_t v26 = *(uint32_t*)v24;
                                    *(uint32_t*)(v5 - 4) = 0;
                                    uint32_t v27 = v26 + v26 * 2;
                                    *(uint32_t*)(v5 - 8) = (v26 + (v27 + v27 * 4) * 4) * 4 + 0x43da84;
                                    sub_404250(/* unknown arguments */);
                                }
                            } else {
                                uint32_t v28 = g_42da0c;
                                *(uint32_t*)(v5 - 4) = 0x42003c;
                                uint32_t v29 = v5 - 8;
                                *(uint32_t*)v29 = v28;
                                uint32_t v30 = sub_414890(/* unknown arguments */);
                                uint32_t v31 = v5 - 0xc;
                                uint32_t v32 = g_42da0c;
                                *(uint32_t*)v31 = 0x41fa6c;
                                uint32_t v33 = v5 - 0x10;
                                *(uint32_t*)v33 = v32;
                                if (((uint32_t)(v30 > 0) | (uint32_t)(sub_414890(/* unknown arguments */) > 0)) == 0) {
                                    uint32_t v34 = g_43d024;
                                    uint32_t v35 = g_42da0c;
                                    *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                    *(uint32_t*)v29 = v34;
                                    *(uint32_t*)v31 = v35;
                                    uint32_t v36 = sub_407fb0(/* unknown arguments */);
                                    uint32_t v37 = g_440910;
                                    *(uint32_t*)v33 = v36;
                                    *(uint32_t*)(v5 - 0x14) = v37;
                                    sub_403330(/* unknown arguments */);
                                } else {
                                    uint32_t v38 = g_43d024;
                                    uint32_t v39 = g_42da0c;
                                    *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                    *(uint32_t*)v29 = v38;
                                    *(uint32_t*)v31 = v39;
                                    uint32_t v40 = sub_407fb0(/* unknown arguments */);
                                    if (g_44097c == 0) {
                                        uint32_t v41 = g_44090c;
                                        *(uint32_t*)(v5 - 4) = v40;
                                        *(uint32_t*)v29 = v41;
                                        sub_403330(/* unknown arguments */);
                                    } else {
                                        __opaque("atomic or repeat prefix semantics are not modeled", memory);
                                        __opaque("atomic or repeat prefix semantics are not modeled", memory);
                                        __opaque("atomic or repeat prefix semantics are not modeled", memory);
                                        v5 = unknown_esp_4084ea;
                                        v3 = unknown_ebx_4084ea;
                                        v4 = unknown_ebp_4084ea;
                                    }
                                }
                            }
                        } else {
                            v22 = v5 - 4;
                            *(uint32_t*)(v5 - 4) = g_43a50c;
                            sub_409da0(/* unknown arguments */);
                            v5 = v22 + 4;
                        }
                    }
                } else {
                    *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                    sub_4076f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4076f0 reads eax at entry, outside the 32-bit conventions */
                    v22 = unknown_esp_408436;
                    v3 = unknown_ebx_408436;
                    v4 = unknown_ebp_408436;
                    v5 = v22 + 4;
                }
            } else if ((int32_t)v3 < 0) {
                goto L_4083b7;
            } else if (*(uint32_t*)v6 != 0) {
                if (*(uint32_t*)v6 == v3) goto L_4083b7;
            } else {
                *(uint32_t*)(v5 - 4) = 0x420048;
                sub_406380(/* unknown arguments */);
                goto L_4083b7;
            }
        }
        uint32_t v42 = v5 + 0x14;
        uint32_t v43 = v5 + 0x10;
        v44 = *(uint32_t*)v42 + 1;
        v4 = v4 + 4;
        v45 = *(uint32_t*)(*(uint32_t*)(v5 + 0x1c) + 0x80);
        *(uint32_t*)v42 = v44;
        *(uint32_t*)v43 = *(uint32_t*)v43 + 2;
    } while (v44 < v45);
    return v44;
}

/* 0x408710 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_408710(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    uint32_t v1 = (int32_t)stack_4 <= (int32_t)stack_14;
    return 0 - (uint32_t)((((uint8_t)((int32_t)stack_4 >= (int32_t)stack_c) & (uint32_t)(uint8_t)((int32_t)stack_8 >= (int32_t)stack_10) & v1) & (uint8_t)((int32_t)stack_8 <= (int32_t)stack_18)) > 0);
}

/* 0x408760 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_408760() {
    extern uint8_t g_432839;
    extern uint32_t g_41f0dc, g_41f0d8;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_408773 - 4) = unknown_edi_408773;
    *(uint32_t*)(unknown_esp_408773 - 8) = unknown_eax_408773 + unknown_ebp_408773 - 1;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_408793 - 4) = unknown_eax_408793 + unknown_ecx_408793 - 1;
    *(uint32_t*)(unknown_esp_408793 - 8) = unknown_ebp_408793;
    *(uint32_t*)(unknown_esp_408793 - 0xc) = unknown_ecx_408793;
    *(uint32_t*)(unknown_esp_408793 - 0x10) = unknown_esi_408793;
    *(uint32_t*)(unknown_esp_408793 - 0x14) = unknown_edi_408793;
    uint32_t v1 = sub_408710(/* unknown arguments */);
    if (v1 == 0) return v1;
    if (g_432839 == 0) return 0xffffffff;
    uint32_t v2 = *(uint32_t*)(unknown_ebx_408793 * 4 + 0x42fbf4);
    uint32_t v3 = (unknown_edi_408793 - *(uint32_t*)(unknown_esp_408793 + 0x20)) * g_41f0d8;
    uint32_t v4 = *(uint32_t*)(v2 + 0x1c);
    *(uint32_t*)unknown_esp_408793 = (unknown_esi_408793 - unknown_ebp_408793) * g_41f0dc;
    *(uint32_t*)(unknown_esp_408793 - 4) = v3;
    *(uint32_t*)(unknown_esp_408793 - 8) = v2;
    uint32_t v5 = ((uint32_t (*)())*(uint32_t*)(v4 + 0x20))(/* unknown arguments */);
    if (v5 != 0) return 0xffffffff;
    return v5;
}

/* 0x4088f0 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of esi not shown
uint32_t sub_4088f0() {
    extern uint32_t g_434e48, g_434e4c, g_440950, g_440914;
    int32_t v12;
    int32_t v1 = g_434e48;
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
        uint32_t v5 = v4 + g_434e4c;
        if (*(uint32_t*)(v5 + 0xc) == g_440950 && *(uint8_t*)(v5 + 0x13e) != 0 && (*(uint8_t*)(v5 + 0x20) & 4) == 0) {
            uint32_t v6 = (int16_t)*(uint16_t*)(v5 + 0x38);
            uint32_t v7 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 0x3a) + (v6 + v6 * 4) * 2;
            uint32_t v8 = ((*(uint32_t*)(v5 + 8) * 8 - *(uint32_t*)(v5 + 8)) << 4) + *(uint32_t*)(v5 + 8);
            uint32_t v9 = *(uint32_t*)(g_440914 + (v8 + v8 * 4) * 4 + (v7 * 8 - v7) * 4 + 0x14);
            *(uint32_t*)(v2 - 4) = v9;
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            *(uint32_t*)(unknown_esp_4089a4 - 4) = *(uint32_t*)(unknown_esi_4089a4 + 0x18) - unknown_eax_4089a4;
            *(uint32_t*)(unknown_esp_4089a4 - 8) = unknown_edi_4089a4;
            *(uint32_t*)(unknown_esp_4089a4 - 0xc) = unknown_ebx_4089a4;
            *(uint32_t*)(unknown_esp_4089a4 - 0x10) = *(uint32_t*)(unknown_esp_4089a4 + 0x24);
            uint32_t v10 = sub_408760(/* unknown arguments */);
            v2 = unknown_esp_4089a4 + 4;
            if (v10 != 0 && (int32_t)*(uint32_t*)(unknown_esi_4089a4 + 0x18) >= (int32_t)*(uint32_t*)(unknown_esp_4089a4 + 0x14)) {
                *(uint32_t*)(unknown_esp_4089a4 + 0x14) = *(uint32_t*)(unknown_esi_4089a4 + 0x18);
                *(uint32_t*)(unknown_esp_4089a4 + 0x1c) = unknown_ebp_4089a4;
            }
            v3 = unknown_ebp_4089a4;
        }
        uint32_t v11 = v2 + 0x14;
        v3 = v3 + 1;
        v4 = *(uint32_t*)v11 + 0x140;
        v12 = g_434e48;
        *(uint32_t*)v11 = v4;
    } while ((int32_t)v3 < v12);
    return *(uint32_t*)(v2 + 0x18);
}

/* 0x408ac0 [complete] */
// assumes: i386_cdecl 3 (caller cleanup 2, callee ret 1) at 3 calls with inferred arguments; 10 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_408ac0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_440904, g_42b574, g_43d02c, g_41f0e8;
    uint32_t v1 = stack_4;
    if (((uint8_t)((int32_t)v1 >= (int32_t)*(uint32_t*)(g_440904 + 4)) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_406380(0x420114);
    if ((int32_t)v1 >= 9) sub_406380(0x4200e4);
    if (stack_10 == 0xffffffff) {
        uint32_t v2 = (v1 * 8 - v1) << 2;
        *(uint32_t*)(v2 + g_42b574) = stack_8;
        *(uint32_t*)(v2 + g_42b574 + 4) = stack_c;
        return v2;
    }
    uint32_t v3 = (v1 * 8 - v1) << 2;
    g_41f0e8 = stack_10;
    uint32_t v4 = v3 + g_42b574;
    int32_t v5 = sub_412510(/*?*/ *(uint32_t*)v4, /*?*/ *(uint32_t*)(v4 + 4), /*?*/ stack_8, /*?*/ stack_c, /*?*/ g_43d02c, /*?*/ v1 + 1, /*?*/ 1, /*?*/ stack_14);
    if (v5 > 0) *(uint16_t*)(v3 + g_42b574 + 0x14) = v5;
    return v5;
}

/* 0x408b90 [complete] */
// assumes: i386_cdecl 4 (caller cleanup 2, callee ret 2) at 4 calls with inferred arguments; 11 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_408b90(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_434e4c, g_440950, g_43d02c, g_41f0e8;
    uint32_t v1 = stack_4;
    uint32_t v2 = ((v1 + v1 * 4) << 6) + g_434e4c;
    if (*(uint32_t*)(v2 + 0xc) != g_440950) sub_406380(0x420150);
    g_41f0e8 = (int16_t)*(uint16_t*)(v2 + 0x40);
    uint32_t v3 = sub_412510(/*?*/ *(uint32_t*)(v2 + 0x14), /*?*/ *(uint32_t*)(v2 + 0x18), /*?*/ stack_8, /*?*/ stack_c, /*?*/ g_43d02c, /*?*/ v1 + 5, /*?*/ 1, /*?*/ stack_10);
    if ((int32_t)v3 > 0) {
        *(uint16_t*)(v2 + 0x3c) = v3;
        uint32_t v4 = (((v3 << 4) + v3) << 4) + 0x427580;
        *(uint16_t*)(v2 + 0x38) = sub_404b90(v4);
    }
    uint32_t v5 = stack_14;
    if (v5 == 0) return v5;
    return sub_406380(0x420138);
}

/* 0x408dc0 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 1, callee ret 2) at 3 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
uint32_t sub_408dc0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v12, v27;
    int32_t v16;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x24) = edi;
    *(uint32_t*)(esp - 8) = 0;
    if ((int16_t)*(uint16_t*)v1 < 1) sub_406380(0x420180);
    uint32_t v2 = (int16_t)*(uint16_t*)v1;
    uint32_t v3 = ((v2 << 4) + v2) << 4;
    uint32_t v4 = v3 + 0x427580;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(*(uint32_t*)(esp + 8));
    uint32_t v5 = *(uint32_t*)(v3 + 0x42767c);
    uint8_t v6 = *(uint8_t*)(v3 + 0x42768c);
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
        uint32_t v11 = sub_414960();
        *(uint32_t*)(unknown_esp_408e66 + 0x10) = *(uint32_t*)(unknown_esi_408e66 + 0xf4) - v11;
        v12 = unknown_esp_408e66;
        v8 = unknown_ebx_408e66;
        v4 = unknown_esi_408e66;
        v5 = unknown_edi_408e66;
    } else {
        uint32_t v13 = (uint32_t)(v9 >> 16) & 0xffff;
        if (((uint8_t)(v13 == 0) | (uint32_t)(uint8_t)(v13 == 0xffff)) != 0) *(uint8_t*)(v3 + 0x42768c) = v6 | 2;
        v12 = esp - 0x24;
    }
    uint32_t v14 = v4 + 0x10c;
    if ((*(uint8_t*)v14 & 2) == 0) {
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        uint32_t v15 = sub_414960();
        v16 = *(uint32_t*)(unknown_esi_408f2e + 0xf8) - v15;
        v12 = unknown_esp_408f2e;
        v4 = unknown_esi_408f2e;
        v5 = unknown_edi_408f2e;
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

/* 0x409040 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
void sub_409040() {
    extern uint32_t g_440994, g_4409b0, g_44095c;
    if (g_440994 != 0) {
        g_440994 = 0;
        sub_4102f0();
    }
    if (g_4409b0 != 0) {
        *(uint32_t*)(esp - 4) = g_4409b0;
        all3927_ordinal_546(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        g_4409b0 = 0;
    }
    if (g_44095c != 0) {
        all3927_ordinal_1023(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_40907e - 4) = g_44095c;
        all3927_ordinal_544(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        g_44095c = 0;
    }
}

/* 0x4090a0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_4090a0() {
    extern uint8_t g_43d96d;
    extern uint32_t g_440994, g_4409b0;
    uint32_t v1 = (int8_t)g_43d96d;
    uint32_t v2 = v1 + v1 * 2;
    uint32_t v3 = v2 + v2 * 4;
    uint32_t v4 = v3 + v3 + 0xa0;
    if (g_440994 != 0) {
        *(uint32_t*)(esp - 4) = v4;
        return sub_4102f0();
    }
    if (g_4409b0 == 0) {
        *(uint32_t*)(esp - 4) = v4;
        *(uint32_t*)(esp - 8) = 0xffffffff;
        all3927_ordinal_1012(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return;
    }
    *(uint32_t*)(esp - 4) = 1;
    *(uint32_t*)(esp - 8) = 0x3e8;
    *(uint32_t*)(esp - 0xc) = 0x80;
    *(uint32_t*)(esp - 0x10) = v4;
    *(uint32_t*)(esp - 0x14) = g_4409b0;
    all3927_ordinal_444(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return;
}

/* 0x409100 [partial] */
// assumes: i386_cdecl 8 (callee ret 7, caller cleanup 1) at 8 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
void sub_409100(uint32_t stack_4) {
    extern uint8_t g_440954;
    extern uint32_t g_4409b0, g_440994, g_4408cc, g_440960, g_44095c, g_440964, g_4408d4;
    uint32_t v2, v3, v5;
    uint8_t v1 = g_440954;
    *(uint32_t*)(esp - 0x18) = esi;
    *(uint32_t*)(esp - 0x1c) = edi;
    if ((v1 & 0x20) != 0) return;
    if ((int32_t)*(uint32_t*)(esp + 4) < 0) {
        sub_409040(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x409040's returns are not understood (depth-unknown) */
        return;
    }
    sub_414591(/*?*/ esp - 0x14, /*?*/ 0x420208, /*?*/ *(uint32_t*)(esp + 4));
    if (g_4409b0 == 0) {
        v2 = esp - 0x1c;
        v3 = 0;
    } else {
        *(uint32_t*)(esp - 0x20) = g_4409b0;
        all3927_ordinal_546(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v2 = unknown_esp_409144 + 4;
        g_4409b0 = unknown_edi_409144;
        v3 = unknown_edi_409144;
    }
    if (g_440994 != v3) sub_4102f0();
    g_440994 = v3;
    if (g_4408cc != v3 && g_440960 != v3) g_440960 = v3;
    if (g_44095c != v3) {
        *(uint32_t*)(v2 - 4) = g_44095c;
        all3927_ordinal_544(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v2 = unknown_esp_409187 + 4;
    }
    *(uint32_t*)(v2 - 4) = v2 + 8;
    all3927_ordinal_786(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v4 = unknown_esp_409195 + 4;
    g_44095c = unknown_eax_409195;
    if (unknown_eax_409195 == unknown_edi_409195) {
        if (g_4408d4 == unknown_edi_409195) {
            v5 = unknown_eax_409195;
        } else {
            *(uint32_t*)unknown_esp_409195 = unknown_esi_409195;
            *(uint32_t*)(unknown_esp_409195 - 4) = 0x4201d4;
            *(uint32_t*)(unknown_esp_409195 - 8) = unknown_esp_409195 + 0xc;
            sub_414591(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_409195 - 0xc) = 1;
            *(uint32_t*)(unknown_esp_409195 - 0x10) = unknown_esp_409195 + 0xc;
            if (sub_40a0e0() != 0) {
                g_440994 = 1;
                sub_4090a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4090a0's returns are not understood (depth-unknown) */
                return;
            }
            v5 = g_44095c;
        }
    } else {
        *(uint32_t*)unknown_esp_409195 = 0xffffffff;
        *(uint32_t*)(unknown_esp_409195 - 4) = unknown_eax_409195;
        g_440964 = unknown_esi_409195;
        all3927_ordinal_892(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v4 = unknown_esp_4091b4 + 8;
        if (unknown_eax_4091b4 != 0) {
            *(uint32_t*)(unknown_esp_4091b4 + 4) = 0x4201ec;
            sub_406380(/* unknown arguments */);
        }
        v5 = g_44095c;
    }
    if (g_440994 == unknown_edi_409195 && v5 == unknown_edi_409195) {
        *(uint32_t*)(v4 - 4) = unknown_esi_409195;
        uint32_t v6 = v4 + 8;
        *(uint32_t*)(v4 - 8) = 0x4201e0;
        *(uint32_t*)(v4 - 0xc) = v6;
        sub_414591(/* unknown arguments */);
        *(uint32_t*)(v4 - 0x10) = v6;
        all3927_ordinal_791(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        g_4409b0 = unknown_eax_4091fc;
        if (unknown_eax_4091fc != unknown_edi_4091fc) {
            *(uint32_t*)(unknown_esp_4091fc + 0xc) = 1;
            *(uint32_t*)(unknown_esp_4091fc + 8) = 0x3e8;
            *(uint32_t*)(unknown_esp_4091fc + 4) = 0x80;
            *(uint32_t*)unknown_esp_4091fc = 0x96;
            *(uint32_t*)(unknown_esp_4091fc - 4) = unknown_eax_4091fc;
            all3927_ordinal_893(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            sub_4090a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4090a0's returns are not understood (depth-unknown) */
            return;
        }
        g_440964 = unknown_edi_4091fc;
        if (g_4408cc != unknown_edi_4091fc) {
            *(uint32_t*)(unknown_esp_4091fc + 0xc) = unknown_esi_4091fc;
            *(uint32_t*)(unknown_esp_4091fc + 8) = 0x4201c8;
            *(uint32_t*)(unknown_esp_4091fc + 4) = unknown_esp_4091fc + 0x18;
            sub_414591(/* unknown arguments */);
            *(uint32_t*)unknown_esp_4091fc = unknown_esi_4091fc;
            *(uint32_t*)(unknown_esp_4091fc - 4) = 0x4201bc;
            *(uint32_t*)(unknown_esp_4091fc - 8) = unknown_esp_4091fc + 0x18;
            g_440960 = unknown_edi_4091fc;
            sub_414591(/* unknown arguments */);
            g_440960 = unknown_edi_4091fc;
        }
    }
    sub_4090a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4090a0's returns are not understood (depth-unknown) */
}

/* 0x4094f0 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4094f0(uint32_t stack_4) {
    extern uint32_t g_440980, g_44097c, g_42ed94, g_440970;
    if (((uint8_t)(g_44097c == 0) & (uint32_t)(uint8_t)(g_440980 == 0)) != 0) {
        return sub_403f80(stack_4, g_42ed94);
    }
    uint32_t v1 = g_440970;
    if ((int32_t)v1 >= 0) v1 = sub_406380(0x4202e4);
    g_440970 = stack_4;
    return v1;
}

/* 0x4097b0 [complete] */
uint32_t sub_4097b0() {
    extern uint32_t g_42d6a4;
    return g_42d6a4;
}

/* 0x4097c0 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_4097c0(uint32_t stack_4) {
    extern uint8_t g_43282f;
    extern uint32_t g_42d6a8;
    uint32_t v1 = stack_4;
    g_42d6a8 = g_42d6a8 + v1;
    if ((int32_t)v1 <= 0) return v1;
    uint8_t v2 = g_43282f;
    v1 = (v1 & 0xffffff00) | v2;
    if ((int8_t)v2 <= 0) return v1;
    return sub_408220((uint32_t)(int8_t)v2);
}

/* 0x4097f0 [partial] */
// assumes: i386_cdecl 4 (callee ret 3, caller cleanup 1) at 4 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_4097f0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint16_t g_440740;
    extern uint32_t g_41f0ec, g_41f0f0, g_440904, g_42b574, g_43d034;
    uint32_t v7, v9, v10, v11;
    int32_t v16;
    int32_t v17;
    uint32_t v1 = g_41f0ec;
    *(uint32_t*)(esp - 0x10) = edi;
    if ((int32_t)v1 >= 0) {
        *(uint8_t*)(*(uint32_t*)(esp + 0xc)) = 0;
        if ((int32_t)g_41f0f0 < 0) return;
        uint32_t v2 = g_41f0ec + (g_41f0ec + g_41f0ec * 4) * 8;
        uint8_t v3 = *(uint8_t*)(((g_41f0f0 + g_41f0f0 * 8) << 2) + (v2 + v2 * 4) * 4 + 0x432db8) & 2;
        if (v3 == 0) return;
        if ((int32_t)sub_404760() < 0) return;
    } else {
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        int32_t v4 = unknown_esi_409879 + unknown_eax_409879;
        int32_t v5 = (int16_t)g_440740;
        *(uint32_t*)(unknown_esp_409879 + 0x18) = v4;
        uint32_t v6 = (int32_t)unknown_ebp_409879 < (int32_t)unknown_edi_409879;
        if (((uint8_t)(v4 >= (int32_t)unknown_ecx_409879) | (uint32_t)(uint8_t)((int32_t)unknown_ebp_409879 >= v5) | v6 | (uint8_t)(v4 < (int32_t)unknown_edi_409879)) != 0) {
            *(uint8_t*)(*(uint32_t*)(unknown_esp_409879 + 0x1c)) = 0;
            return v6;
        }
        *(uint32_t*)(unknown_esp_409879 - 4) = v4;
        *(uint32_t*)(unknown_esp_409879 - 8) = unknown_ebp_409879;
        *(uint8_t*)(*(uint32_t*)(unknown_esp_409879 + 0x1c)) = 0;
        sub_4088f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4088f0 reads eax at entry, outside the 32-bit conventions */
        v7 = unknown_esp_4098c5 + 8;
        if ((int32_t)unknown_eax_4098c5 >= (int32_t)unknown_edi_4098c5) {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            return;
        }
        uint32_t v8 = g_440904;
        *(uint32_t*)(unknown_esp_4098c5 + 0x1c) = unknown_edi_4098c5;
        if ((int32_t)*(uint32_t*)(v8 + 4) <= (int32_t)unknown_edi_4098c5) {
            v9 = unknown_esi_4098c5;
        } else {
            v10 = g_42b574;
            v9 = unknown_esi_4098c5;
            v11 = unknown_edi_4098c5;
            do {
                uint32_t v12 = v11 + v10;
                if (*(uint8_t*)(v12 + 0x18) != 0) {
                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v12 + 4);
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_409938 - 4) = unknown_eax_409938 + unknown_ebx_409938;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_409948 - 4) = unknown_ecx_409948 - unknown_eax_409948;
                    *(uint32_t*)(unknown_esp_409948 - 8) = unknown_ebx_409948;
                    *(uint32_t*)(unknown_esp_409948 - 0xc) = *(uint32_t*)(unknown_esp_409948 + 0x20);
                    *(uint32_t*)(unknown_esp_409948 - 0x10) = unknown_ebp_409948;
                    uint32_t v13 = sub_408710(/* unknown arguments */);
                    v7 = unknown_esp_409948 + 8;
                    if (v13 != 0) {
                        uint32_t v14 = *(uint32_t*)(unknown_esp_409948 + 0x1c) + *(uint32_t*)(unknown_esp_409948 + 0x1c) * 2;
                        if (*(uint8_t*)((v14 + v14 * 4) * 2 + 0x440764) != 0) {
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            return;
                        }
                        *(uint32_t*)(unknown_esp_409948 + 4) = *(uint32_t*)(unknown_esp_409948 + 0x1c);
                        *(uint32_t*)unknown_esp_409948 = 0x4203b0;
                        *(uint32_t*)(unknown_esp_409948 - 4) = *(uint32_t*)(unknown_esp_409948 + 0x24);
                        return sub_414591(/* unknown arguments */);
                    }
                    v10 = g_42b574;
                    v9 = *(uint32_t*)(unknown_esp_409948 + 0x20);
                    v11 = unknown_edi_409948;
                }
                uint32_t v15 = v7 + 0x14;
                v16 = *(uint32_t*)v15 + 1;
                v11 = v11 + 0x1c;
                v17 = *(uint32_t*)(g_440904 + 4);
                *(uint32_t*)v15 = v16;
            } while (v16 < v17);
        }
        uint32_t v18 = g_43d034;
        *(uint32_t*)(v7 - 4) = v9;
        *(uint32_t*)(v7 - 8) = unknown_ebp_4098c5;
        *(uint32_t*)(v7 - 0xc) = v18;
        if ((int32_t)((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(v18 + 0x1c) + 0x20))(/* unknown arguments */) <= 0) return;
    }
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    return;
}

/* 0x409da0 [complete] */
uint32_t sub_409da0(uint32_t stack_4) {
    extern uint32_t g_434e4c;
    uint32_t v1 = (stack_4 + stack_4 * 4) << 6;
    *(uint16_t*)(v1 + g_434e4c + 0x3c) = 0;
    *(uint16_t*)(v1 + g_434e4c + 0x3a) = 0;
    return v1;
}

/* 0x409ef0 [partial] */
// assumes: i386_cdecl 6 (callee ret 1, caller cleanup 5) at 6 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_409ef0(uint32_t stack_4) {
    extern uint16_t g_43ad48;
    extern uint32_t g_42d6b8, g_42ed94, g_43d02c, g_41f0dc, g_41f0d8, g_4408f4, g_4408f0, g_41e1f4;
    uint32_t v3, v11;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = ecx;
    uint32_t v1 = g_42d6b8;
    *(uint32_t*)(esp - 0x14) = edi;
    if (v1 == 0) return;
    uint32_t v2 = *(uint32_t*)(esp + 4);
    if (v2 == 0) {
        if ((int16_t)g_43ad48 > (int16_t)v2) {
            v3 = 0x44;
            do {
                v2 = v2 + 1;
                *(uint16_t*)(v3 + g_42ed94) = 1;
                v3 = v3 + 2;
            } while ((int32_t)v2 < (int32_t)(uint32_t)(int16_t)g_43ad48);
        }
        return sub_405410();
    }
    if (v2 == 1) {
        return sub_407640(0x4205d0);
    }
    if (v2 != 2) {
        if (v2 != 3) {
            sub_406380(0x420594);
            return;
        }
        sub_403100(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403100's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40a09f - 4) = 0x4205b4;
        sub_40e9d0(/* unknown arguments */);
        sub_403130(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403130's returns are not understood (depth-unknown) */
        if ((int32_t)unknown_esi_40a0b3 < 0) return;
        *(uint32_t*)(unknown_esp_40a0b3 - 4) = unknown_esi_40a0b3;
        return sub_4094f0(/* unknown arguments */);
    }
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(g_43d02c + 4);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(g_43d02c);
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v4 = g_43d02c;
    *(uint32_t*)(unknown_ebp_409f6e + 8) = unknown_eax_409f6e;
    uint32_t v5 = *(uint32_t*)unknown_eax_409f6e;
    *(uint32_t*)(unknown_esp_409f6e - 4) = *(uint32_t*)(unknown_eax_409f6e + 4);
    *(uint32_t*)(unknown_esp_409f6e - 8) = v5;
    *(uint32_t*)(unknown_esp_409f6e - 0xc) = *(uint32_t*)(unknown_esp_409f6e - 0x10) = *(uint32_t*)(unknown_esp_409f6e - 0x14) = *(uint32_t*)(unknown_esp_409f6e - 0x18) = 0;
    *(uint32_t*)(unknown_esp_409f6e - 0x1c) = unknown_eax_409f6e;
    *(uint32_t*)(unknown_esp_409f6e - 0x20) = v4;
    all3927_ordinal_469(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v6 = g_42ed94;
    uint32_t v7 = *(uint32_t*)(unknown_esi_409f90 + 0x1c);
    uint32_t v8 = *(uint32_t*)(v6 + 0x14);
    *(uint32_t*)(unknown_esp_409f90 - 4) = *(uint32_t*)(v6 + 0x18);
    *(uint32_t*)(unknown_esp_409f90 - 8) = v8;
    *(uint32_t*)(unknown_esp_409f90 - 0xc) = unknown_esi_409f90;
    uint32_t v9 = ((uint32_t (*)())*(uint32_t*)(v7 + 0x20))(/* unknown arguments */);
    uint32_t v10 = unknown_esp_409f90 + 0x28;
    if (v9 == 0) {
        *(uint32_t*)(unknown_esp_409f90 + 0x24) = unknown_esi_409f90;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return;
    }
    if ((int32_t)*(uint32_t*)unknown_esi_409f90 > 0) {
        v11 = 0;
        do {
            int32_t v12 = *(uint32_t*)(unknown_esi_409f90 + 4);
            *(uint32_t*)(unknown_ebp_409f90 - 4) = 0;
            if (v12 > 0) {
                while (true) {
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_409f90 + 8) + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_409fe1 + 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_ebx_409ff1 > 0) {
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_409ff1 + 8) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        *(uint8_t*)(unknown_eax_40a000 + unknown_edi_40a000) = 1;
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_40a000 + 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    }
                    int32_t v13 = *(uint32_t*)(unknown_ebp_409ff1 - 4) + 1;
                    int32_t v14 = *(uint32_t*)(unknown_esi_409ff1 + 4);
                    *(uint32_t*)(unknown_ebp_409ff1 - 4) = v13;
                    if (v13 >= v14) {
                        v10 = unknown_esp_409ff1;
                        v11 = unknown_edi_409ff1;
                        break;
                    }
                }
            }
            v11 = v11 + 1;
        } while ((int32_t)v11 < (int32_t)*(uint32_t*)unknown_esi_409f90);
    }
    uint32_t v15 = g_42ed94;
    *(uint32_t*)(v10 - 4) = 0xe;
    uint32_t v16 = *(uint32_t*)(v15 + 0x14);
    *(uint32_t*)(v10 - 8) = *(uint32_t*)(v15 + 0x18);
    *(uint32_t*)(v10 - 0xc) = v16;
    *(uint32_t*)(v10 - 0x10) = unknown_esi_409f90;
    all3927_ordinal_619(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v17 = *(uint32_t*)unknown_esi_40a036 * g_41f0d8;
    uint32_t v18 = g_4408f4;
    *(uint32_t*)(unknown_esp_40a036 - 4) = *(uint32_t*)(unknown_esi_40a036 + 4) * g_41f0dc;
    uint32_t v19 = g_4408f0;
    *(uint32_t*)(unknown_esp_40a036 - 8) = v17;
    uint32_t v20 = g_41e1f4;
    *(uint32_t*)(unknown_esp_40a036 - 0xc) = 0 - v18;
    uint32_t v21 = *(uint32_t*)v20;
    *(uint32_t*)(unknown_esp_40a036 - 0x10) = 0 - v19;
    *(uint32_t*)(unknown_esp_40a036 - 0x14) = unknown_esi_40a036;
    *(uint32_t*)(unknown_esp_40a036 - 0x18) = v21;
    all3927_ordinal_1029(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40a06c - 4) = unknown_esi_40a06c;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    if (unknown_eax_40a082 == 0) {
        do {
            all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        } while (unknown_eax_40a088 == 0);
    }
    sub_4028a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4028a0's returns are not understood (depth-unknown) */
    return;
}

/* 0x40a0e0 [complete] */
uint32_t sub_40a0e0() {
    return 0;
}

/* 0x40a1a0 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 4 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40a1a0(uint32_t stack_4) {
    uint32_t local_100;
    extern uint32_t g_440940, g_42b544;
    uint32_t v4;
    if (g_440940 != 0) return 0;
    local_100 = 0;
    uint32_t v1 = g_42b544;
    uint32_t v2 = ((stack_4 << 7) - stack_4) << 1;
    if ((int32_t)*(uint32_t*)(v1 + v2) <= 0) return 1;
    uint32_t v3 = v2;
    while (true) {
        if (g_440940 != 0) return 0;
        v4 = *(uint32_t*)(v3 + v1 + 4);
        if (v4 != 0) {
            if (v4 - 1 <= 0x19) break;
            sub_414591(/*?*/ esp - 0xfc, /*?*/ 0x420630, /*?*/ v4 - 1);
            sub_406380(esp - 0xfc /* , more arguments unknown */);
        }
        v1 = g_42b544;
        int32_t v5 = local_100 + 1;
        v3 = v3 + 0x19;
        local_100 = v5;
        if (v5 >= (int32_t)*(uint32_t*)(v1 + v2)) return 1;
    }
    __jump_indirect(*(uint32_t*)((v4 - 1) * 4 + 0x40a5c8));
}

/* 0x40a630 [partial] */
// assumes: i386_cdecl 10 (callee ret 6, caller cleanup 4) at 10 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of edi not shown
uint32_t sub_40a630(uint32_t stack_4) {
    extern uint32_t g_423780, g_42b544, g_440980, g_44097c, g_440970, g_42ed94;
    sub_414591(/*?*/ esp - 0x34, /*?*/ g_423780, /*?*/ *(uint32_t*)(esp + 4), /*?*/ edi, /*?*/ esi);
    *(uint32_t*)(esp - 0x4c) = 0x41f278;
    *(uint32_t*)(esp - 0x50) = esp - 0x34;
    sub_414564(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414564's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_40a655 + 0x14;
    if (unknown_eax_40a655 == 0) {
        *(uint32_t*)(unknown_esp_40a655 + 0x10) = unknown_esp_40a655 + 0x1c;
        sub_406380(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406380's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40a668 - 4) = 0x420818;
        sub_406380(/* unknown arguments */);
        v1 = unknown_esp_40a668 + 4;
    }
    uint32_t v2 = v1 - 4;
    *(uint32_t*)v2 = unknown_edi_40a655;
    if (sub_412c80(/* unknown arguments */) != 2) {
        *(uint32_t*)v2 = 0x4207ec;
        sub_406380(/* unknown arguments */);
    }
    *(uint32_t*)v2 = unknown_edi_40a655;
    if (sub_412c80(/* unknown arguments */) != 0xfe) {
        *(uint32_t*)v2 = 0x4207c4;
        sub_406380(/* unknown arguments */);
    }
    *(uint32_t*)v2 = unknown_edi_40a655;
    uint32_t v3 = sub_412c80(/* unknown arguments */);
    *(uint32_t*)(v1 - 8) = ((v3 << 7) - v3) << 1;
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a6c4 - 4) = unknown_edi_40a6c4;
    *(uint32_t*)(unknown_esp_40a6c4 - 8) = 0xfe;
    *(uint32_t*)(unknown_esp_40a6c4 - 0xc) = unknown_esi_40a6c4;
    *(uint32_t*)(unknown_esp_40a6c4 - 0x10) = unknown_eax_40a6c4;
    g_42b544 = unknown_eax_40a6c4;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_40a6c4 - 0x14) = unknown_edi_40a6c4;
    sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
    uint32_t v4 = g_440980;
    *(uint32_t*)(unknown_esp_40a6dc - 4) = 0;
    g_440980 = v4 + 1;
    sub_40a1a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40a1a0's returns are not understood (tail) */
    g_440980 = g_440980 - 1;
    if ((int32_t)g_44097c <= 0) {
        uint32_t v5 = g_440970;
        if ((int32_t)v5 >= 0) {
            *(uint32_t*)(unknown_esp_40a6f0 + 0x24) = g_42ed94;
            *(uint32_t*)(unknown_esp_40a6f0 + 0x20) = v5;
            sub_403f80(/* unknown arguments */);
            g_440970 = 0xffffffff;
        }
    }
    *(uint32_t*)(unknown_esp_40a6f0 + 0x24) = g_42b544;
    return sub_4143bd(/* unknown arguments */);
}

/* 0x40a750 [complete] */
// assumes: i386_cdecl 4 (caller cleanup 4) at 4 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_40a750(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_44090c;
    if ((int32_t)stack_8 < 0) return 0xffffffff;
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0x458) + stack_8;
    while (true) {
        uint8_t v3 = *(uint8_t*)v2;
        if (v3 == 1) {
            uint32_t v4 = (int16_t)*(uint16_t*)(v2 + 1);
            uint32_t v5 = *(uint32_t*)((uint32_t)(int16_t)*(uint16_t*)(v2 + 3) * 4 + 0x42edb8);
            sub_4072b0(v5, 1, v4);
            v2 = v2 + 5;
            continue;
        }
        if (v3 != 2) {
            if (v3 != 3) {
                if (v3 != 6) {
                    if (v3 != 7) {
                        if (v3 == 8) return (int16_t)*(uint16_t*)(v2 + 1);
                        if (v3 != 9) {
                            if (v3 == 4) return 0xffffffff;
                            if (v3 == 5) return 0xfffffffe;
                            if (v3 == 0xff) return 0xffffffff;
                            sub_406380(0x420840);
                        } else {
                            uint32_t v6 = (int16_t)*(uint16_t*)(v2 + 1);
                            sub_408220(v6);
                            v2 = v2 + 3;
                        }
                    } else {
                        uint32_t v7 = (int16_t)*(uint16_t*)(v2 + 1);
                        sub_4033b0(g_44090c, 0x420858, v7);
                        v2 = v2 + 3;
                    }
                } else {
                    uint32_t v8 = v2 + 1;
                    uint32_t v9 = v1 + (uint32_t)(int16_t)*(uint16_t*)v8 * 4 + 0x41c;
                    *(uint32_t*)v9 = *(uint32_t*)v9 & 0xfffffffe;
                    uint32_t v10 = v1 + (uint32_t)(int16_t)*(uint16_t*)v8 * 4 + 0x41c;
                    v2 = v2 + 3;
                    *(uint32_t*)v10 = *(uint32_t*)v10 | 2;
                }
            } else {
                uint32_t v11 = v1 + (uint32_t)(int16_t)*(uint16_t*)(v2 + 1) * 4 + 0x41c;
                uint32_t v12 = *(uint32_t*)v11;
                if ((v12 & 2) == 0) *(uint32_t*)v11 = (v12 & 0xffffff00) | (uint8_t)(v12 | 1);
                v2 = v2 + 3;
            }
        } else {
            uint32_t v13 = v1 + (uint32_t)(int16_t)*(uint16_t*)(v2 + 1) * 4 + 0x41c;
            v2 = v2 + 3;
            *(uint32_t*)v13 = *(uint32_t*)v13 & 0xfffffffe;
        }
    }
}

/* 0x40a890 [partial] */
// assumes: i386_thiscall 1 (callee ret 1), i386_cdecl 13 (caller cleanup 6, callee ret 6, callee ret, depth unproven 1) at 14 calls with inferred arguments; eax is set for 1 call, which the convention does not pass; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_40a890(uint32_t stack_4) {
    extern uint8_t g_432831, g_42ed98, g_432834;
    extern uint32_t g_42fbcc, g_4272f8, g_42d690, g_42d698, g_4251ac, g_42b58c, g_42ed94, g_431df4, g_441310, g_43a50c;
    uint32_t v8, v12, v14, v15, v22, v30, v31, v35, v36, v37, v38, v43, v44;
    flags_t v13;
    int32_t v29;
    int32_t v42;
    *(uint32_t*)(esp - 0x5c) = ebx;
    *(uint32_t*)(esp - 0x60) = g_42fbcc;
    *(uint32_t*)(esp - 0x64) = 0x41fa38;
    *(uint32_t*)(esp - 0x44) = 1;
    uint32_t v1 = sub_401600(ecx, 0x41fa38, g_42fbcc);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    uint32_t v3 = g_4272f8;
    *(uint32_t*)(esp - 0x40) = v1;
    uint32_t v4 = g_42d690;
    *(uint32_t*)(esp - 0x34) = v3;
    *(uint32_t*)(esp - 0x4c) = 0xffffffff;
    uint32_t v5 = v4 + (((v2 + v2 * 8) << 5) + v2) * 4;
    uint32_t v6 = (int16_t)*(uint16_t*)(v5 + 0x47a);
    *(uint32_t*)(esp - 0x68) = v6;
    uint32_t v7 = sub_40a750(v5, v6 /* , more arguments unknown */);
    if (v7 == 0xfffffffe) return v7;
    if ((int32_t)v7 >= 0) {
        *(uint32_t*)(esp + 4) = v7;
        v2 = v7;
    }
    if ((int32_t)v2 < 0) {
        v8 = esp - 0x5c;
        *(uint32_t*)(v8 - 4) = *(uint32_t*)(v8 + 0x28);
        return sub_4044c0(/* unknown arguments */);
    }
    *(uint32_t*)(esp - 0x60) = ebp;
    *(uint32_t*)(esp - 0x68) = edi;
    uint32_t v9 = esp - 0x68;
    do {
        *(uint32_t*)(v9 - 4) = 6;
        sub_4044c0(/* unknown arguments */);
        uint32_t v10 = v9 + 0x1c;
        *(uint32_t*)(v9 + 0x30) = g_42d690 + (((v2 + v2 * 8) << 5) + v2) * 4;
        if (*(uint32_t*)v10 != v2) *(uint32_t*)v10 = v2;
        sub_4030a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4030a0's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40a930 - 4) = 0;
        sub_4013d0(/* unknown arguments */);
        int32_t v11 = *(uint32_t*)(unknown_edi_40a930 + 0x480);
        *(uint32_t*)(unknown_esp_40a930 + 0x2c) = 0;
        if (v11 <= 0) {
            v12 = 0;
            *(uint32_t*)(unknown_esp_40a930 - 4) = 0x420868;
            sub_406380(/* unknown arguments */);
            v13 = __flags_x86_subtract_subtract32(v12, 1);
        } else {
            v14 = unknown_edi_40a930 + 0x41c;
            v15 = 0;
            v12 = 0;
            do {
                if ((*(uint8_t*)v14 & 1) != 0) {
                    *(uint8_t*)(unknown_esp_40a930 + v12 + 0x38) = v15;
                    v12 = v12 + 1;
                }
                v15 = v15 + 1;
                v14 = v14 + 4;
            } while ((int32_t)v15 < v11);
            *(uint32_t*)(unknown_esp_40a930 + 0x2c) = v12;
            if ((int32_t)v12 >= 1) {
                v13 = __flags_x86_subtract_subtract32(v12, 1);
            } else {
                *(uint32_t*)(unknown_esp_40a930 - 4) = 0x420868;
                sub_406380(/* unknown arguments */);
                v13 = __flags_x86_subtract_subtract32(v12, 1);
            }
        }
        if (!__x86_cond_le(v13)) {
            uint8_t v16 = g_432831;
            g_42ed98 = 0;
            if ((int8_t)v16 <= 0) {
                uint32_t v17 = g_4251ac;
                *(uint32_t*)(unknown_esp_40a930 - 4) = 0;
                uint32_t v18 = v17 - v12 * *(uint32_t*)(unknown_esp_40a930 + 0x28);
                uint32_t v19 = g_42d698;
                uint32_t v20 = *(uint32_t*)(v19 + 0x1c);
                *(uint32_t*)(unknown_esp_40a930 - 8) = v17 - 1;
                uint32_t v21 = g_42b58c;
                *(uint32_t*)(unknown_esp_40a930 + 0x18) = v18 - 1;
                *(uint32_t*)(unknown_esp_40a930 - 0xc) = v21 - 1;
                *(uint32_t*)(unknown_esp_40a930 - 0x10) = v18 - 2;
                *(uint32_t*)(unknown_esp_40a930 - 0x14) = 0;
                *(uint32_t*)(unknown_esp_40a930 - 0x18) = v19;
                ((uint32_t (*)())*(uint32_t*)(v20 + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v22 = unknown_esp_40aa19 + 0x18;
                *(uint32_t*)(unknown_esp_40aa19 + 0x38) = g_42b58c - 5;
            } else {
                *(uint32_t*)(unknown_esp_40a930 - 4) = 0;
                uint32_t v23 = (uint32_t)(int8_t)v16 + ((uint32_t)(int8_t)v16 + (uint32_t)(int8_t)v16 * 4) * 8;
                uint32_t v24 = g_42d698;
                uint32_t v25 = (v23 + v23 * 4) * 4;
                uint32_t v26 = *(uint32_t*)(v25 + 0x432a14);
                uint32_t v27 = *(uint32_t*)(v24 + 0x1c);
                *(uint32_t*)(unknown_esp_40a930 - 8) = *(uint32_t*)(v25 + 0x432a1c);
                *(uint32_t*)(unknown_esp_40a930 + 0x18) = v26;
                uint32_t v28 = *(uint32_t*)(v25 + 0x432a10);
                *(uint32_t*)(unknown_esp_40a930 - 0xc) = *(uint32_t*)(v25 + 0x432a18);
                *(uint32_t*)(unknown_esp_40a930 - 0x10) = v26;
                *(uint32_t*)(unknown_esp_40a930 - 0x14) = v28;
                *(uint32_t*)(unknown_esp_40a930 - 0x18) = v24;
                *(uint32_t*)(unknown_esp_40a930 + 0x24) = v28;
                ((uint32_t (*)())*(uint32_t*)(v27 + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v22 = unknown_esp_40a9d5 + 0x18;
                *(uint32_t*)(unknown_esp_40a9d5 + 0x38) = *(uint32_t*)(unknown_esi_40a9d5 + 8) - unknown_edi_40a9d5 - 5;
            }
            *(uint32_t*)(v22 + 0x10) = 0xfffffff6;
            while (true) {
            L_40aa33:
                v29 = *(uint32_t*)(v22 + 0x18) + 1;
                if ((int32_t)unknown_ebp_40a9d5 <= 0) {
                    v30 = unknown_ebp_40a9d5;
                } else {
                    *(uint32_t*)(v22 + 0x14) = v22 + 0x48;
                    v31 = 0;
                    do {
                        uint32_t v32 = v22 - 4;
                        *(uint32_t*)v32 = *(uint32_t*)(g_42ed94 + 0x20) >> 0x18;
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
                        sub_406b70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406b70's returns are not understood (depth-unknown) */
                        v22 = unknown_esp_40aa95 + 0xc;
                        *(uint16_t*)(*(uint32_t*)(unknown_esp_40aa95 + 0x20)) = (uint16_t)unknown_edi_40aa95;
                        v35 = g_431df4;
                        if ((int32_t)v35 <= 0) {
                            v30 = unknown_ebp_40aa95;
                            v36 = unknown_edi_40aa95;
                        } else {
                            v37 = 0x431e48;
                            v38 = 0;
                            v36 = unknown_edi_40aa95;
                            do {
                                uint32_t v39 = g_42fbcc;
                                *(uint32_t*)(unknown_esp_40aa95 + 8) = v37;
                                *(uint32_t*)(unknown_esp_40aa95 + 4) = v39;
                                *(uint32_t*)unknown_esp_40aa95 = v36;
                                *(uint32_t*)(unknown_esp_40aa95 - 4) = ((0 - (uint32_t)(v38 > 0)) & 6) + *(uint32_t*)(unknown_esp_40aa95 + 0x30);
                                sub_401660(/* unknown arguments */eax=v35);
                                v36 = v36 + *(uint32_t*)(unknown_esp_40aa95 + 0x34);
                                v35 = g_431df4;
                                v38 = v38 + 1;
                                v37 = v37 + 0x64;
                            } while ((int32_t)v38 < (int32_t)v35);
                            v30 = *(uint32_t*)(unknown_esp_40aa95 + 0x38);
                        }
                        v29 = v36 + (uint32_t)(int8_t)g_432834;
                        v31 = unknown_ebx_40aa95 + 1;
                        *(uint32_t*)(unknown_esp_40aa95 + 0x20) = *(uint32_t*)(unknown_esp_40aa95 + 0x20) + 2;
                    } while ((int32_t)v31 < (int32_t)v30);
                }
                *(uint32_t*)(v22 - 4) = 1;
                sub_411770(/* unknown arguments */);
                while (true) {
                    *(uint32_t*)(v22 - 4) = 0;
                    sub_411770(/* unknown arguments */);
                    sub_406940();
                    int32_t v40 = g_441310;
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
                    sub_4119e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4119e0 reads esi at entry, outside the 32-bit conventions */
                    if (unknown_eax_40ab94 == 0xffffffff) {
                        if (*(uint32_t*)(unknown_esp_40ab94 + 0x14) != unknown_esi_40ab94) {
                            *(uint32_t*)(unknown_esp_40ab94 - 4) = 2;
                            sub_411770(/* unknown arguments */);
                            v22 = unknown_esp_40ab94;
                            goto L_40aa33;
                        }
                        v22 = unknown_esp_40ab94;
                        v30 = unknown_ebp_40ab94;
                        v29 = unknown_edi_40ab94;
                    } else {
                        if ((int32_t)unknown_esi_40ab94 >= 0) break;
                        v22 = unknown_esp_40ab94;
                        v30 = unknown_ebp_40ab94;
                        v29 = unknown_edi_40ab94;
                    }
                }
                break;
            }
            *(uint32_t*)(unknown_esp_40ab94 - 4) = 2;
            sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
        }
        all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        if (unknown_eax_40abe4 != 0) {
            do {
                sub_4028a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4028a0's returns are not understood (depth-unknown) */
                all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            } while (unknown_eax_40abef != 0);
        }
        sub_4030d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4030d0's returns are not understood (depth-unknown) */
        uint32_t v45 = unknown_esi_40abf5 * 8 - unknown_esi_40abf5;
        *(uint32_t*)(unknown_esp_40abf5 - 4) = g_43a50c;
        *(uint32_t*)(unknown_esp_40abf5 - 8) = 1;
        *(uint32_t*)(unknown_esp_40abf5 - 0xc) = unknown_edi_40abf5 + (v45 + v45 * 4) * 2;
        sub_4072b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4072b0's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40ac13 - 4) = (int16_t)*(uint16_t*)(unknown_edi_40ac13 + unknown_esi_40ac13 * 2 + 0x45c);
        *(uint32_t*)(unknown_esp_40ac13 - 8) = unknown_edi_40ac13;
        uint32_t v46 = sub_40a750(/* unknown arguments */);
        v9 = unknown_esp_40ac13 + 0xc;
        if (v46 == 0xfffffffe) break;
        if ((int32_t)v46 < 0) {
            v2 = unknown_ebx_40ac13;
        } else {
            *(uint32_t*)(unknown_esp_40ac13 + 0x78) = v46;
            v2 = v46;
        }
    } while ((int32_t)v2 >= 0);
    v8 = unknown_esp_40ac13 + 0x18;
    *(uint32_t*)(v8 - 4) = *(uint32_t*)(v8 + 0x28);
    return sub_4044c0(/* unknown arguments */);
}

/* 0x40af60 [partial] */
// assumes: i386_cdecl 24 (callee ret 16, caller cleanup 8) at 24 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40af60(uint32_t stack_4) {
    extern uint32_t g_41f124, g_41f12c, g_41f128, g_4251ac, g_44092c, g_440930, g_42d6a4, g_4272f8, g_4408f0, g_4408f4, g_4408fc, g_44090c, g_42b570, g_434e4c, g_43c7dc, g_434e44, g_43a508, g_434e48, g_440910, g_440950, g_42d690, g_41f0ec, g_41f0f0, g_41f0f4, g_42d6b4, g_440968;
    uint32_t v7, v16, v23, v27, v30, v31, v34, v42, v43;
    flags_t v6, v15;
    int32_t v32;
    sub_414591(/*?*/ esp - 0x848, /*?*/ g_41f124, /*?*/ *(uint32_t*)(esp + 4), /*?*/ edi, /*?*/ esi, /*?*/ ebp, /*?*/ ebx);
    *(uint32_t*)(esp - 0x874) = 0x41f278;
    *(uint32_t*)(esp - 0x878) = esp - 0x848;
    sub_414564(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414564's returns are not understood (depth-unknown) */
    if (unknown_eax_40af8a == 0) return 0xffffffff;
    uint32_t v1 = g_41f12c;
    *(uint32_t*)(unknown_esp_40af8a + 0x10) = unknown_eax_40af8a;
    *(uint32_t*)(unknown_esp_40af8a + 0xc) = 1;
    *(uint32_t*)(unknown_esp_40af8a + 8) = v1;
    *(uint32_t*)(unknown_esp_40af8a + 4) = unknown_esp_40af8a + 0x44;
    sub_414056(/* unknown arguments */);
    uint32_t v2 = g_41f128;
    *(uint8_t*)(unknown_esp_40af8a + 0x14 + g_41f12c + 0x30) = 0;
    uint32_t v3 = unknown_esp_40af8a + 0x44;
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
    *(uint32_t*)(unknown_esp_40af8a + 0x10) = unknown_eax_40af8a;
    if (v7 != 0) {
        sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
        return 0xfffffffe;
    }
    *(uint32_t*)(unknown_esp_40af8a + 0xc) = unknown_esp_40af8a + 0x44;
    sub_401960(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401960's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b022 - 4) = unknown_ebp_40b022;
    uint32_t v10 = sub_41d6fa(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_40b022 + 4) = unknown_ebp_40b022;
    if (v10 != 7) {
        sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
        return 0xfffffffd;
    }
    *(uint32_t*)unknown_esp_40b022 = 1;
    uint32_t v11 = unknown_esp_40b022 + 0x38;
    *(uint32_t*)(unknown_esp_40b022 - 4) = 8;
    *(uint32_t*)(unknown_esp_40b022 - 8) = v11;
    sub_414056(/* unknown arguments */);
    *(uint8_t*)(unknown_esp_40b022 + 0x40) = 0;
    uint32_t v12 = 0x4208bc;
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
    *(uint32_t*)(unknown_esp_40b022 + 4) = unknown_ebp_40b022;
    if (v16 != unknown_edi_40b022) {
        sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
        return 0xfffffffc;
    }
    sub_41d6fa(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d6fa's returns are not understood (depth-unknown) */
    if (unknown_eax_40b0b7 != g_4251ac) {
        *(uint32_t*)unknown_esp_40b0b7 = 0x420998;
        sub_406380(/* unknown arguments */);
    }
    *(uint32_t*)unknown_esp_40b0b7 = 0xffffffff;
    sub_403430(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403430's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b0d8 - 4) = unknown_ebp_40b0d8;
    g_44092c = unknown_edi_40b0d8;
    g_440930 = unknown_edi_40b0d8;
    sub_41d6fa(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d6fa's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b0ea - 4) = unknown_eax_40b0ea;
    sub_403060(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403060's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b0f0 - 4) = unknown_ebp_40b0f0;
    sub_41d6fa(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d6fa's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b0f6 - 4) = unknown_ebp_40b0f6;
    g_42d6a4 = unknown_eax_40b0f6;
    sub_41d6fa(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d6fa's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b101 - 4) = unknown_ebp_40b101;
    g_4272f8 = unknown_eax_40b101;
    sub_41d6fa(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d6fa's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b10c - 4) = unknown_ebp_40b10c;
    g_4408f0 = unknown_eax_40b10c;
    sub_41d6fa(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d6fa's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b117 - 4) = unknown_ebp_40b117;
    g_4408f4 = unknown_eax_40b117;
    sub_41d6fa(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d6fa's returns are not understood (depth-unknown) */
    g_4408fc = unknown_eax_40b122;
    uint32_t v19 = g_44090c;
    *(uint32_t*)(unknown_esp_40b122 - 4) = unknown_ebp_40b122;
    uint32_t v20 = *(uint32_t*)(*(uint32_t*)v19 + 0x28);
    if (sub_41d6fa(/* unknown arguments */) != v20) {
        *(uint32_t*)(unknown_esp_40b122 + 0x1c) = 0x42095c;
        sub_406380(/* unknown arguments */);
    }
    uint32_t v21 = g_44090c;
    *(uint32_t*)(unknown_esp_40b122 + 0x1c) = unknown_ebp_40b122;
    *(uint32_t*)(unknown_esp_40b122 + 0x18) = 1;
    *(uint32_t*)(unknown_esp_40b122 + 0x14) = v20;
    *(uint32_t*)(unknown_esp_40b122 + 0x10) = *(uint32_t*)(v21 + 4) + 0x400;
    sub_414056(/* unknown arguments */);
    uint32_t v22 = 0;
    do {
        v23 = g_42b570;
        uint32_t v24 = v22 + v23;
        if (*(uint32_t*)(v24 + 0x144) != unknown_edi_40b122 && (int32_t)*(uint32_t*)(v24 + 0x140) > (int32_t)unknown_edi_40b122) {
            *(uint32_t*)(unknown_esp_40b122 + 0x1c) = *(uint32_t*)(v24 + 0x144);
            sub_4143bd(/* unknown arguments */);
            *(uint32_t*)(v22 + g_42b570 + 0x140) = unknown_edi_40b122;
            *(uint32_t*)(v22 + g_42b570 + 0x144) = unknown_edi_40b122;
            v23 = g_42b570;
        }
        *(uint32_t*)(v22 + v23) = unknown_edi_40b122;
        v22 = v22 + 0x1334;
    } while ((int32_t)v22 < 0x1680f0);
    sub_403770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403770's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b1bf - 4) = unknown_ebp_40b1bf;
    sub_41d6fa(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d6fa's returns are not understood (depth-unknown) */
    uint32_t v25 = unknown_esp_40b1c5 + 4;
    if ((int32_t)unknown_eax_40b1c5 > 0x12c) {
        *(uint32_t*)unknown_esp_40b1c5 = 0x420940;
        sub_406380(/* unknown arguments */);
    }
    uint32_t v26 = 0;
    do {
        v27 = g_42b570;
        uint32_t v28 = v26 + v27;
        if (((uint8_t)(*(uint32_t*)(v28 + 0x144) != 0) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)(v28 + 0x140) > 0)) != 0) {
            *(uint32_t*)unknown_esp_40b1c5 = *(uint32_t*)(v28 + 0x144);
            sub_4143bd(/* unknown arguments */);
            v27 = g_42b570;
        }
        *(uint32_t*)(v26 + v27 + 0x140) = 0;
        *(uint32_t*)(v26 + g_42b570 + 0x144) = 0;
        v26 = v26 + 0x1334;
    } while ((int32_t)v26 < 0x1680f0);
    uint32_t v29 = g_42b570;
    *(uint32_t*)unknown_esp_40b1c5 = unknown_ebp_40b1c5;
    *(uint32_t*)(unknown_esp_40b1c5 - 4) = unknown_eax_40b1c5;
    *(uint32_t*)(unknown_esp_40b1c5 - 8) = 0x1334;
    *(uint32_t*)(unknown_esp_40b1c5 - 0xc) = v29;
    sub_414056(/* unknown arguments */);
    if ((int32_t)unknown_eax_40b1c5 > 0) {
        v30 = unknown_eax_40b1c5;
        v31 = 0;
        v32 = 0;
        do {
            uint32_t v33 = v31 + g_42b570;
            if ((int32_t)*(uint32_t*)(v33 + 0x140) <= v32) {
                *(uint32_t*)(v33 + 0x144) = v32;
                v34 = v30;
            } else {
                *(uint32_t*)(v25 - 4) = *(uint32_t*)(v33 + 0x140) + 5;
                sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
                uint32_t v35 = g_42b570;
                *(uint32_t*)(unknown_esp_40b26f - 4) = unknown_ebp_40b26f;
                *(uint32_t*)(unknown_esp_40b26f - 8) = 1;
                *(uint32_t*)(unknown_esi_40b26f + v35 + 0x144) = unknown_eax_40b26f;
                uint32_t v36 = unknown_esi_40b26f + g_42b570;
                uint32_t v37 = *(uint32_t*)(v36 + 0x144);
                *(uint32_t*)(unknown_esp_40b26f - 0xc) = *(uint32_t*)(v36 + 0x140);
                *(uint32_t*)(unknown_esp_40b26f - 0x10) = v37;
                sub_414056(/* unknown arguments */);
                v25 = unknown_esp_40b26f + 4;
                v34 = unknown_ebx_40b26f;
                v31 = unknown_esi_40b26f;
                v32 = unknown_edi_40b26f;
            }
            v31 = v31 + 0x1334;
            v30 = v34 - 1;
        } while (v34 != 1);
    }
    *(uint32_t*)(v25 - 4) = unknown_ebp_40b1c5;
    *(uint32_t*)(v25 - 8) = 1;
    *(uint32_t*)(v25 - 0xc) = 0x364;
    *(uint32_t*)(v25 - 0x10) = 0x42d6a8;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(v25 - 0x14) = unknown_ebp_40b1c5;
    *(uint32_t*)(v25 - 0x18) = 0x3c;
    *(uint32_t*)(v25 - 0x1c) = 0x110;
    *(uint32_t*)(v25 - 0x20) = 0x427580;
    sub_414056(/* unknown arguments */);
    *(uint32_t*)(v25 + 0x14) = g_434e4c;
    *(uint32_t*)(v25 - 0x24) = unknown_ebp_40b1c5;
    *(uint32_t*)(v25 - 0x28) = 1;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    uint32_t v38 = g_43c7dc;
    *(uint32_t*)(unknown_esp_40b306 - 4) = 0xa814;
    *(uint32_t*)(unknown_esp_40b306 - 8) = 0x432810;
    *(uint32_t*)(unknown_esp_40b306 + 0x40) = unknown_eax_40b306;
    *(uint32_t*)(unknown_esp_40b306 + 0x38) = unknown_edx_40b306;
    sub_414056(/* unknown arguments */);
    if (g_43c7dc != v38) {
        *(uint32_t*)(unknown_esp_40b306 + 0x24) = 0x420904;
        sub_406380(/* unknown arguments */);
    }
    uint32_t v39 = *(uint32_t*)(unknown_esp_40b306 + 0x40);
    g_434e4c = *(uint32_t*)(unknown_esp_40b306 + 0x3c);
    g_434e44 = unknown_ebx_40b306;
    g_43a508 = v39;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (unknown_edx_40b36c != g_434e48) {
        *(uint32_t*)(unknown_esp_40b36c - 4) = 0x4208c8;
        sub_406380(/* unknown arguments */);
    }
    uint32_t v40 = g_434e48;
    uint32_t v41 = g_434e4c;
    *(uint32_t*)(unknown_esp_40b36c - 4) = unknown_ebp_40b36c;
    *(uint32_t*)(unknown_esp_40b36c - 8) = v40;
    *(uint32_t*)(unknown_esp_40b36c - 0xc) = 0x140;
    *(uint32_t*)(unknown_esp_40b36c - 0x10) = v41;
    sub_414056(/* unknown arguments */);
    if (g_440910 != 0) {
        *(uint32_t*)(unknown_esp_40b36c - 4) = g_440910;
        sub_410ce0(/* unknown arguments */);
        g_440910 = 0;
    }
    *(uint32_t*)(unknown_esp_40b36c - 4) = unknown_ebp_40b36c;
    sub_41d6fa(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d6fa's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b3bb - 4) = unknown_ebp_40b3bb;
    *(uint32_t*)(unknown_esp_40b3bb - 8) = 0x100;
    *(uint32_t*)(unknown_esp_40b3bb - 0xc) = 4;
    *(uint32_t*)(unknown_esp_40b3bb - 0x10) = 0x424c64;
    g_440950 = unknown_eax_40b3bb;
    sub_414056(/* unknown arguments */);
    if ((int32_t)g_43c7dc > 0) {
        v42 = 0;
        v43 = 0;
        do {
            uint32_t v44 = g_42d690;
            *(uint32_t*)unknown_esp_40b3bb = unknown_ebp_40b3bb;
            *(uint32_t*)(unknown_esp_40b3bb - 4) = 0xf;
            *(uint32_t*)(unknown_esp_40b3bb - 8) = 4;
            *(uint32_t*)(unknown_esp_40b3bb - 0xc) = v43 + v44 + 0x41c;
            sub_414056(/* unknown arguments */);
            v42 = v42 + 1;
            v43 = v43 + 0x484;
        } while ((int32_t)v42 < (int32_t)g_43c7dc);
    }
    *(uint32_t*)unknown_esp_40b3bb = unknown_ebp_40b3bb;
    sub_41d6fa(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d6fa's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b413 - 4) = unknown_ebp_40b413;
    g_41f0ec = unknown_eax_40b413;
    sub_41d6fa(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d6fa's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b41e - 4) = unknown_ebp_40b41e;
    g_41f0f0 = unknown_eax_40b41e;
    sub_41d6fa(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d6fa's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b429 - 4) = unknown_ebp_40b429;
    g_41f0f4 = unknown_eax_40b429;
    sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40b434 - 4) = g_42d6a4;
    sub_404560(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404560's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b446 - 4) = unknown_esi_40b446;
    sub_4044c0(/* unknown arguments */);
    uint32_t v45 = g_440950;
    uint32_t v46 = g_42d6b4;
    *(uint32_t*)(unknown_esp_40b446 - 8) = 0;
    *(uint32_t*)(unknown_esp_40b446 - 0xc) = v45;
    sub_403890(/* unknown arguments */);
    g_42d6b4 = v46;
    g_440968 = 3;
    return 0;
}

/* 0x40b490 [partial] */
// assumes: i386_cdecl 13 (callee ret, depth unproven 1, callee ret 6, caller cleanup 6) at 13 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40b490() {
    extern uint8_t g_42ed98;
    extern uint16_t g_43ad48, g_434db8, g_434dba;
    extern uint32_t g_42ed94, g_41f0d8, g_41f0dc, g_42b58c, g_4251ac, g_42d698, g_431bd8, g_431bdc, g_427204, g_431be0, g_41e1b4, g_44130c, g_43d024, g_434db4, g_42d788;
    extern int32_t g_441310;
    uint32_t v1, v5, v7, v8, v9, v10, v19, v22, v41, v42, v43, v47, v58, v60, v62, v66;
    flags_t v20;
    int32_t v13;
    int32_t v59;
    while (true) {
    L_40b49a:
        sub_4030a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4030a0's returns are not understood (depth-unknown) */
        v1 = unknown_esp_40b49a;
        while (true) {
        L_40b49f:
            uint32_t v2 = v1 + 0x24;
            int32_t v3 = (int16_t)g_43ad48;
            *(uint32_t*)v2 = 0;
            uint32_t v4 = v1 + 0x14;
            *(uint32_t*)v4 = 0;
            if (v3 <= 0) {
                *(uint32_t*)(v1 - 4) = 0x1c;
                sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180's returns are not understood (depth-unknown) */
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                *(uint32_t*)(unknown_esp_40ba97 - 4) = 0x18;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180's returns are not understood (depth-unknown) */
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                *(uint32_t*)(unknown_esp_40bb06 - 4) = unknown_esp_40bb06 + 0x44;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                sub_407640(/* unknown arguments */);
                sub_4030d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4030d0's returns are not understood (depth-unknown) */
                return 0xffffffff;
            }
            v5 = v1 + 0x7c;
            uint32_t v6 = v1 + 0x10;
            *(uint32_t*)v6 = g_42ed94 + 0x44;
            v7 = 0;
            v8 = 0;
            v9 = 0x43ad68;
            v10 = 0;
            do {
                if ((int16_t)*(uint16_t*)(*(uint32_t*)v6) > 0 && *(uint8_t*)(v9 - 0x1c) != 0) {
                    uint32_t v11 = *(uint32_t*)v9;
                    *(uint32_t*)(v5 - 4) = v10;
                    *(uint32_t*)v5 = v11;
                    uint32_t v12 = v11 * 4;
                    if ((int32_t)*(uint32_t*)(v12 + 0x42521c) > (int32_t)v8) v8 = *(uint32_t*)(v12 + 0x42521c);
                    if ((int32_t)*(uint32_t*)(v12 + 0x42b5b0) > (int32_t)*(uint32_t*)v4) *(uint32_t*)v4 = *(uint32_t*)(v12 + 0x42b5b0);
                    v7 = v7 + 1;
                    v5 = v5 + 8;
                }
                v10 = v10 + 1;
                v9 = v9 + 0x44;
                v13 = (int16_t)g_43ad48;
                *(uint32_t*)v6 = *(uint32_t*)v6 + 2;
            } while ((int32_t)v10 < v13);
            *(uint32_t*)v2 = v7;
            if ((int32_t)v7 < 1) {
                *(uint32_t*)(v1 - 4) = 0x1c;
                sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180's returns are not understood (depth-unknown) */
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                *(uint32_t*)(unknown_esp_40ba97 - 4) = 0x18;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180's returns are not understood (depth-unknown) */
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                *(uint32_t*)(unknown_esp_40bb06 - 4) = unknown_esp_40bb06 + 0x44;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                sub_407640(/* unknown arguments */);
                sub_4030d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4030d0's returns are not understood (depth-unknown) */
                return 0xffffffff;
            }
            uint32_t v14 = g_41f0d8;
            uint32_t v15 = g_41f0dc;
            uint32_t v16 = v8 + v14 * 4;
            uint32_t v17 = *(uint32_t*)v4 + v15 * 4;
            *(uint32_t*)(v1 + 0x2c) = v16;
            uint32_t v18 = v7 & 0x80000003;
            v19 = (uint32_t)((int32_t)(v7 + ((uint32_t)((int32_t)v7 >> 31) & 3)) >> 2) * v17 + ((v15 << 4) + v15) * 2;
            v20 = ((int32_t)v18 >= 0) ? __flags_x86_logic_and32(v7, 0x80000003) : __flags_x86_increment_add32((v18 - 1) | 0xfffffffc, 1, __flags_x86_logic_or32(v18 - 1, 0xfffffffc));
            if (!__x86_cond_e(v20)) v19 = v19 + v17;
            uint32_t v21 = v14 * 8 - v14;
            v22 = (v16 + v14) << 2;
            uint32_t v23 = v21 + v21 * 2;
            uint32_t v24 = v23 + v23 * 4;
            if ((int32_t)v22 < (int32_t)v24) v22 = v24;
            uint32_t v25 = (uint32_t)((int32_t)(g_42b58c - (uint32_t)((int32_t)g_42b58c >> 31)) >> 1) - (uint32_t)((int32_t)(v22 - (uint32_t)((int32_t)v22 >> 31)) >> 1);
            uint32_t v26 = v25 + v22;
            uint32_t v27 = (uint32_t)((int32_t)(g_4251ac - (uint32_t)((int32_t)g_4251ac >> 31)) >> 1) - (uint32_t)((int32_t)(v19 - (uint32_t)((int32_t)v19 >> 31)) >> 1);
            uint32_t v28 = g_41f0dc;
            uint32_t v29 = v1 + 0x28;
            *(uint32_t*)v29 = v27;
            *(uint32_t*)(v1 + 0x34) = v26;
            uint32_t v30 = v28 + v28 * 2;
            uint32_t v31 = v27 - ((v30 + v30 * 4) << 1) + v19;
            uint32_t v32 = v19 + *(uint32_t*)v29;
            *(uint32_t*)(v1 - 4) = v32;
            *(uint32_t*)(v1 - 8) = v26;
            *(uint32_t*)(v1 - 0xc) = *(uint32_t*)v29;
            *(uint32_t*)(v1 - 0x10) = v25;
            *(uint32_t*)(v1 + 0x30) = v31;
            *(uint32_t*)(v1 + 0x38) = v32;
            sub_401780(/* unknown arguments */);
            uint32_t v33 = g_41f0dc;
            *(uint32_t*)(v1 - 0x14) = 0;
            uint32_t v34 = *(uint32_t*)v29;
            g_42ed98 = 0;
            uint32_t v35 = g_41f0d8;
            uint32_t v36 = v1 + 0x1c;
            *(uint32_t*)v36 = v34 + v33 * 2;
            uint32_t v37 = v35 + v35;
            uint32_t v38 = v1 + 0x20;
            uint32_t v39 = *(uint32_t*)(g_42d698 + 0x1c);
            *(uint32_t*)v38 = v37 + v25;
            *(uint32_t*)(v1 - 0x18) = v31 - 1;
            *(uint32_t*)(v1 - 0x1c) = v25 - v37 + v22;
            *(uint32_t*)(v1 - 0x20) = *(uint32_t*)v36;
            uint32_t v40 = g_42d698;
            *(uint32_t*)(v1 - 0x24) = *(uint32_t*)v38;
            *(uint32_t*)(v1 - 0x28) = v40;
            ((uint32_t (*)())*(uint32_t*)(v39 + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v41 = unknown_esp_40b63d + 0x28;
            if ((int32_t)*(uint32_t*)(unknown_esp_40b63d + 0x4c) <= 0) {
                v42 = unknown_ebx_40b63d;
            } else {
                *(uint32_t*)(unknown_esp_40b63d + 0x40) = (uint32_t)((int32_t)(unknown_ebp_40b63d - (uint32_t)((int32_t)unknown_ebp_40b63d >> 31)) >> 1);
                *(uint32_t*)(unknown_esp_40b63d + 0x3c) = (uint32_t)((int32_t)(*(uint32_t*)(unknown_esp_40b63d + 0x54) - (uint32_t)((int32_t)*(uint32_t*)(unknown_esp_40b63d + 0x54) >> 31)) >> 1);
                *(uint32_t*)(unknown_esp_40b63d + 0x38) = unknown_esp_40b63d + 0xa4;
                v43 = 0;
                do {
                    *(uint32_t*)(v41 - 4) = 1;
                    uint32_t v44 = *(uint32_t*)(*(uint32_t*)(*(uint32_t*)(v41 + 0x10)) * 4 + 0x42fbf4);
                    *(uint32_t*)(v41 - 8) = v44;
                    uint32_t v45 = *(uint32_t*)(v41 + 0x18);
                    uint32_t v46 = (uint32_t)((int32_t)(v43 + ((uint32_t)((int32_t)v43 >> 31) & 3)) >> 2) * unknown_ebp_40b63d - (uint32_t)((int32_t)(*(uint32_t*)(v44 + 4) - (uint32_t)((int32_t)*(uint32_t*)(v44 + 4) >> 31)) >> 1) + v45;
                    v47 = v43 & 0x80000003;
                    *(uint32_t*)(v41 - 0xc) = v46 + *(uint32_t*)(v41 + 0x1c) + 1;
                    if ((int32_t)v47 < 0) v47 = ((v47 - 1) | 0xfffffffc) + 1;
                    uint32_t v48 = *(uint32_t*)(v41 + 0x20);
                    uint32_t v49 = v47 * *(uint32_t*)(v41 + 0x2c) - (uint32_t)((int32_t)(*(uint32_t*)v44 - (uint32_t)((int32_t)*(uint32_t*)v44 >> 31)) >> 1) + *(uint32_t*)(v41 + 0x14) + v48;
                    *(uint32_t*)(v41 - 0x10) = v49 + 1;
                    sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
                    v41 = unknown_esp_40b6d6 + 0x10;
                    v43 = unknown_esi_40b6d6 + 1;
                    *(uint32_t*)(unknown_esp_40b6d6 + 0x20) = *(uint32_t*)(unknown_esp_40b6d6 + 0x20) + 8;
                } while ((int32_t)v43 < (int32_t)*(uint32_t*)(unknown_esp_40b6d6 + 0x34));
                v42 = *(uint32_t*)(unknown_esp_40b6d6 + 0x40);
            }
            uint32_t v50 = g_41f0dc;
            uint32_t v51 = g_431bd8;
            *(uint32_t*)(v41 - 4) = 0;
            *(uint32_t*)(v41 - 8) = v51;
            *(uint32_t*)(v41 - 0xc) = v42 + v50 * 2;
            *(uint32_t*)(v41 - 0x10) = unknown_edi_40b63d + 2;
            sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
            uint32_t v52 = g_431bdc;
            uint32_t v53 = g_41f0dc;
            *(uint32_t*)(unknown_esp_40b710 - 4) = 0;
            *(uint32_t*)(unknown_esp_40b710 - 8) = v52;
            uint32_t v54 = g_427204;
            *(uint32_t*)(unknown_esp_40b710 - 0xc) = unknown_ebx_40b710 + v53 * 2;
            *(uint32_t*)(unknown_esp_40b710 - 0x10) = v54 + unknown_edi_40b710 + 3;
            sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
            uint32_t v55 = g_431be0;
            uint32_t v56 = g_41f0dc;
            *(uint32_t*)(unknown_esp_40b731 - 4) = 0;
            *(uint32_t*)(unknown_esp_40b731 - 8) = v55;
            uint32_t v57 = g_427204;
            *(uint32_t*)(unknown_esp_40b731 - 0xc) = unknown_ebx_40b731 + v56 * 2;
            *(uint32_t*)(unknown_esp_40b731 - 0x10) = unknown_edi_40b731 + v57 * 2 + 4;
            sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_40b753 - 4) = 1;
            sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_40b75a - 4) = 6;
            sub_4044c0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_40b75a + 0x48) = *(uint32_t*)(unknown_esp_40b75a + 0x4c) = 0xffffffff;
            *(uint32_t*)(unknown_esp_40b75a + 0x44) = 6;
            while (true) {
                all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                if (unknown_eax_40b782 != 0) {
                    v58 = unknown_esi_40b782;
                    break;
                }
                *(uint32_t*)(unknown_esp_40b782 - 4) = unknown_eax_40b782;
                sub_411770(/* unknown arguments */);
                sub_406940();
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                v59 = unknown_eax_40b7bd + unknown_esi_40b7bd * 4;
                if ((int32_t)unknown_ecx_40b7bd <= (int32_t)*(uint32_t*)(unknown_esp_40b7bd + 0x1c)) v59 = 0xffffffff;
                sub_4119e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4119e0 reads esi at entry, outside the 32-bit conventions */
                if (unknown_eax_40b7e6 != 0) {
                    if (unknown_esi_40b7e6 == *(uint32_t*)(unknown_esp_40b7e6 + 0x18)) {
                        v60 = unknown_esp_40b7e6;
                    } else {
                        *(uint32_t*)(unknown_esp_40b7e6 - 4) = 2;
                        sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
                        uint32_t v61 = *(uint32_t*)(unknown_esp_40b944 + 0x1c);
                        v60 = unknown_esp_40b944 + 4;
                        v62 = v61 & 0x80000003;
                        if ((int32_t)v62 < 0) v62 = ((v62 - 1) | 0xfffffffc) + 1;
                        *(uint32_t*)(unknown_esp_40b944 + 0x1c) = v62 * unknown_ebx_40b944 + *(uint32_t*)(unknown_esp_40b944 + 0x24) + 1;
                        uint32_t v63 = (uint32_t)((int32_t)(v61 + ((uint32_t)((int32_t)v61 >> 31) & 3)) >> 2) * unknown_ebp_40b944 + *(uint32_t*)(unknown_esp_40b944 + 0x20) + 1;
                        if ((int32_t)v61 >= 0) {
                            *(uint32_t*)unknown_esp_40b944 = 0;
                            *(uint32_t*)(unknown_esp_40b944 - 4) = v63 + unknown_ebp_40b944 - 1;
                            uint32_t v64 = *(uint32_t*)(unknown_esp_40b944 + 0x1c);
                            g_42ed98 = 0;
                            *(uint32_t*)(unknown_esp_40b944 - 8) = v64 + unknown_ebx_40b944 - 1;
                            *(uint32_t*)(unknown_esp_40b944 - 0xc) = v63;
                            uint32_t v65 = g_42d698;
                            *(uint32_t*)(unknown_esp_40b944 - 0x10) = v64;
                            *(uint32_t*)(unknown_esp_40b944 - 0x14) = v65;
                            all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            v60 = unknown_esp_40b9a7 + 0x18;
                        }
                        if ((int32_t)unknown_esi_40b944 >= 0) {
                            g_42ed98 = 0xe;
                            v66 = unknown_esi_40b944 & 0x80000003;
                            if ((int32_t)v66 < 0) v66 = ((v66 - 1) | 0xfffffffc) + 1;
                            *(uint32_t*)(v60 - 4) = 0xe;
                            uint32_t v67 = v66 * unknown_ebx_40b944 + *(uint32_t*)(v60 + 0x20) + 1;
                            uint32_t v68 = (uint32_t)((int32_t)(unknown_esi_40b944 + ((uint32_t)((int32_t)unknown_esi_40b944 >> 31) & 3)) >> 2) * unknown_ebp_40b944 + *(uint32_t*)(v60 + 0x1c) + 1;
                            *(uint32_t*)(v60 - 8) = v68 + unknown_ebp_40b944 - 1;
                            *(uint32_t*)(v60 - 0xc) = v67 + unknown_ebx_40b944 - 1;
                            *(uint32_t*)(v60 - 0x10) = v68;
                            uint32_t v69 = g_42d698;
                            *(uint32_t*)(v60 - 0x14) = v67;
                            *(uint32_t*)(v60 - 0x18) = v69;
                            all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            v60 = unknown_esp_40b9ff + 0x18;
                        }
                        *(uint32_t*)(v60 - 4) = 1;
                        sub_411770(/* unknown arguments */);
                    }
                    *(uint32_t*)(v60 + 0x18) = unknown_esi_40b7e6;
                } else {
                    uint32_t v70 = (int32_t)g_44130c > (int32_t)*(uint32_t*)(unknown_esp_40b7e6 + 0x34);
                    uint32_t v71 = g_441310 > (int32_t)*(uint32_t*)(unknown_esp_40b7e6 + 0x38);
                    bool v72 = ((uint8_t)(g_441310 < (int32_t)*(uint32_t*)(unknown_esp_40b7e6 + 0x28)) | (uint32_t)(uint8_t)((int32_t)g_44130c < (int32_t)unknown_edi_40b7e6) | v70 | v71) != 0;
                    if (!v72) {
                        if (g_441310 >= (int32_t)*(uint32_t*)(unknown_esp_40b7e6 + 0x30)) {
                            if ((int32_t)(g_44130c - unknown_edi_40b7e6 - 2) >= 0) {
                                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                                if ((int32_t)unknown_eax_40b8d6 < 3) {
                                    if (unknown_eax_40b8d6 != 0) {
                                        if (unknown_eax_40b8d6 != 1) {
                                            v58 = g_41e1b4;
                                            break;
                                        }
                                        *(uint32_t*)(unknown_esp_40b8d6 + 0x14) = 0xffffffff;
                                        *(uint32_t*)(unknown_esp_40b8d6 - 4) = *(uint32_t*)(unknown_esp_40b8d6 + 0x10) = 6;
                                        sub_4044c0(/* unknown arguments */);
                                        *(uint32_t*)(unknown_esp_40b8d6 + 0x18) = unknown_esi_40b8d6;
                                    } else {
                                        *(uint32_t*)(unknown_esp_40b8d6 + 0x14) = 0xffffffff;
                                        *(uint32_t*)(unknown_esp_40b8d6 - 4) = *(uint32_t*)(unknown_esp_40b8d6 + 0x10) = 1;
                                        sub_4044c0(/* unknown arguments */);
                                        *(uint32_t*)(unknown_esp_40b8d6 + 0x18) = unknown_esi_40b8d6;
                                    }
                                }
                            }
                        } else if ((int32_t)unknown_esi_40b7e6 >= 0) {
                            uint32_t v73 = *(uint32_t*)(unknown_esp_40b7e6 + 0x10);
                            uint32_t v74 = unknown_esp_40b7e6 + unknown_esi_40b7e6 * 8 + 0x78;
                            uint32_t v75 = *(uint32_t*)v74;
                            g_43d024 = v75;
                            if (v73 == 1) {
                                uint32_t v76 = *(uint32_t*)v74;
                                *(uint32_t*)(unknown_esp_40b7e6 - 4) = 1;
                                *(uint32_t*)(unknown_esp_40b7e6 - 8) = 0xffffffff;
                                *(uint32_t*)(unknown_esp_40b7e6 - 0xc) = 0;
                                *(uint32_t*)(unknown_esp_40b7e6 - 0x10) = (v76 + (v76 + v76 * 8) * 4) * 4 + 0x436b38;
                                sub_4047d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4047d0's returns are not understood (depth-unknown) */
                                *(uint32_t*)(unknown_esp_40ba33 - 4) = 2;
                                sub_411770(/* unknown arguments */);
                                sub_4030d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4030d0's returns are not understood (depth-unknown) */
                                sub_40c0c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c0c0's returns are not understood (depth-unknown) */
                                goto L_40b49a;
                            }
                            if (v73 == 4) {
                                uint32_t v77 = *(uint32_t*)v74;
                                uint32_t v78 = *(uint32_t*)(unknown_esp_40b7e6 + 0x14);
                                *(uint32_t*)(unknown_esp_40b7e6 - 4) = 1;
                                g_42d788 = v78;
                                *(uint32_t*)(unknown_esp_40b7e6 - 8) = v78;
                                *(uint32_t*)(unknown_esp_40b7e6 - 0xc) = 3;
                                *(uint32_t*)(unknown_esp_40b7e6 - 0x10) = (v77 + (v77 + v77 * 8) * 4) * 4 + 0x436b38;
                                sub_4047d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4047d0's returns are not understood (depth-unknown) */
                                *(uint32_t*)(unknown_esp_40ba71 - 4) = 2;
                                sub_411770(/* unknown arguments */);
                                v1 = unknown_esp_40ba71 + 0x10;
                                goto L_40b49f;
                            }
                            *(uint32_t*)(unknown_esp_40b7e6 + 0x14) = v75;
                            *(uint32_t*)(unknown_esp_40b7e6 - 4) = 4;
                            uint32_t v79 = ((v75 << 4) + v75) * 4 + 0x43ad68;
                            g_434db4 = *(uint32_t*)v79;
                            uint32_t v80 = *(uint32_t*)(*(uint32_t*)v79 * 4 + 0x42521c);
                            g_434db8 = (uint32_t)((int32_t)(v80 - (uint32_t)((int32_t)v80 >> 31)) >> 1);
                            uint32_t v81 = *(uint32_t*)(*(uint32_t*)v79 * 4 + 0x42b5b0);
                            g_434dba = (uint32_t)((int32_t)(v81 - (uint32_t)((int32_t)v81 >> 31)) >> 1);
                            sub_4044c0(/* unknown arguments */);
                            *(uint32_t*)(unknown_esp_40b7e6 + 0x10) = 4;
                        }
                    }
                }
            }
            break;
        }
        break;
    }
    ((uint32_t (*)())v58)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if (unknown_eax_40bb35 != 0) {
        do {
            sub_4028a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4028a0's returns are not understood (depth-unknown) */
            ((uint32_t (*)())unknown_esi_40bb3b)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        } while (unknown_eax_40bb40 != 0);
    }
    sub_404510();
    *(uint32_t*)(unknown_esp_40bb35 - 4) = 2;
    sub_411770(/* unknown arguments */);
    sub_4030d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4030d0's returns are not understood (depth-unknown) */
    return *(uint32_t*)(unknown_esp_40bb55 + 0x14);
}

/* 0x40bb70 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of esi not shown
uint32_t sub_40bb70() {
    extern uint32_t g_42ed94;
    sub_40b490(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40b490's returns are not understood (depth-unknown) */
    if ((int32_t)unknown_eax_40bb71 < 0) return 0xffffffff;
    uint32_t v1 = g_42ed94;
    *(uint32_t*)(unknown_esp_40bb71 - 4) = 4;
    *(uint32_t*)(v1 + 0x34) = unknown_eax_40bb71;
    sub_404560(/* unknown arguments */);
    return;
}

/* 0x40c0c0 [partial] */
// assumes: i386_cdecl 7 (caller cleanup 5, callee ret 2) at 7 calls with inferred arguments; saves of esi not shown
uint32_t sub_40c0c0() {
    extern uint8_t g_440954;
    extern uint32_t g_440948, g_4409a0, g_440968, g_42ed94, g_43d034, g_4408ec, g_41f0ec, g_440994, g_440958, g_42d7a4, g_42d7b0, g_4408a0, g_42d7a0, g_4408fc, g_42d7a8;
    extern int32_t g_44089c;
    uint32_t v4;
    g_440948 = 1;
    g_4409a0 = 0;
    *(uint32_t*)(esp - 8) = 0;
    *(uint32_t*)(esp - 0xc) = 0xfffffc18;
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp - 0x14) = 1;
    sub_4042c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4042c0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40c0dd - 4) = 6;
    *(uint32_t*)(unknown_esp_40c0dd - 8) = unknown_esi_40c0dd;
    *(uint32_t*)(unknown_esp_40c0dd - 0xc) = *(uint32_t*)(unknown_esp_40c0dd - 0x10) = 2;
    sub_4042c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4042c0's returns are not understood (depth-unknown) */
    if (((uint8_t)((int32_t)g_440968 > (int32_t)unknown_esi_40c0e9) & (uint32_t)(uint8_t)(g_440968 != 3)) != 0) {
        *(uint32_t*)(unknown_esp_40c0e9 + 0x1c) = 5;
        *(uint32_t*)(unknown_esp_40c0e9 + 0x18) = unknown_esi_40c0e9;
        *(uint32_t*)(unknown_esp_40c0e9 + 0x14) = *(uint32_t*)(unknown_esp_40c0e9 + 0x10) = 2;
        sub_4042c0(/* unknown arguments */);
    }
    uint32_t v1 = g_42ed94;
    *(uint32_t*)(unknown_esp_40c0e9 + 0x1c) = unknown_ebx_40c0e9;
    uint32_t v2 = g_43d034;
    uint32_t v3 = *(uint32_t*)(v1 + 0x14);
    *(uint32_t*)(unknown_esp_40c0e9 + 0x18) = *(uint32_t*)(v1 + 0x18);
    *(uint32_t*)(unknown_esp_40c0e9 + 0x14) = v3;
    *(uint32_t*)(unknown_esp_40c0e9 + 0x10) = v2;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(v2 + 0x1c) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40c12f - 4) = unknown_esi_40c12f;
    *(uint32_t*)(unknown_esp_40c12f - 8) = unknown_eax_40c12f;
    *(uint32_t*)(unknown_esp_40c12f - 0xc) = 1;
    *(uint32_t*)(unknown_esp_40c12f - 0x10) = 2;
    sub_4042c0(/* unknown arguments */);
    sub_404840(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404840's returns are not understood (depth-unknown) */
    g_440948 = 2;
    if ((g_440954 & 8) == 0 && g_4408ec == unknown_esi_40c140) sub_404c50(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404c50's returns are not understood (depth-unknown) */
    g_41f0ec = 0xffffffff;
    g_440948 = 3;
    sub_405ad0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405ad0's returns are not understood (depth-unknown) */
    if (g_440994 != unknown_esi_40c17a) {
        *(uint32_t*)(unknown_esp_40c17a - 4) = 0x40c18c;
        sub_4102f0();
        g_440994 = unknown_esi_40c17a;
    }
    g_440948 = 4;
    sub_4060f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4060f0's returns are not understood (depth-unknown) */
    g_440948 = 5;
    sub_4061a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4061a0's returns are not understood (depth-unknown) */
    g_440948 = 6;
    if ((int32_t)g_440968 <= (int32_t)unknown_esi_40c1b4) {
        v4 = unknown_esp_40c1b4;
    } else {
        *(uint32_t*)(unknown_esp_40c1b4 - 4) = *(uint32_t*)(unknown_esp_40c1b4 - 8) = *(uint32_t*)(unknown_esp_40c1b4 - 0xc) = unknown_esi_40c1b4;
        *(uint32_t*)(unknown_esp_40c1b4 - 0x10) = 3;
        sub_4042c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4042c0's returns are not understood (depth-unknown) */
        v4 = unknown_esp_40c1d1 + 0x10;
        if (g_440968 == 2) {
            *(uint32_t*)(unknown_esp_40c1d1 + 0xc) = 4;
            *(uint32_t*)(unknown_esp_40c1d1 + 8) = unknown_esi_40c1d1;
            *(uint32_t*)(unknown_esp_40c1d1 + 4) = *(uint32_t*)unknown_esp_40c1d1 = 2;
            sub_4042c0(/* unknown arguments */);
        }
        if (g_440968 != 3) {
            *(uint32_t*)(unknown_esp_40c1d1 + 0xc) = 7;
            *(uint32_t*)(unknown_esp_40c1d1 + 8) = unknown_esi_40c1d1;
            *(uint32_t*)(unknown_esp_40c1d1 + 4) = *(uint32_t*)unknown_esp_40c1d1 = 2;
            sub_4042c0(/* unknown arguments */);
        }
    }
    uint32_t v5 = g_440958;
    *(uint32_t*)(v4 - 4) = 0x431cc8;
    *(uint32_t*)(v4 - 8) = v5;
    g_440968 = unknown_esi_40c1b4;
    sub_404470(/* unknown arguments */);
    g_440958 = unknown_esi_40c1b4;
    g_440948 = 7;
    sub_406940();
    if ((int32_t)g_42d7a4 <= (int32_t)unknown_esi_40c1b4) {
        if (g_42d7b0 == unknown_esi_40c1b4) {
            g_42d7a4 = g_4408a0;
            int32_t v6 = g_42d7a0 + 1;
            g_42d7a0 = v6;
            if (v6 >= g_44089c) g_42d7a0 = unknown_esi_40c1b4;
        }
    } else {
        g_42d7a4 = g_42d7a4 - 1;
    }
    g_4408fc = g_4408fc + 1;
    if ((int32_t)g_42d7a8 > (int32_t)unknown_esi_40c1b4) g_42d7a8 = g_42d7a8 - 1;
    uint32_t v7 = g_4409a0;
    while (v7 == unknown_esi_40c1b4) {
        v7 = g_4409a0;
    }
    return v7;
}

/* 0x40c330 [partial] */
// assumes: i386_cdecl 3 (callee ret 1, caller cleanup 2) at 3 calls with inferred arguments; saves of ebx not shown
uint32_t sub_40c330() {
    extern uint32_t g_440940, g_440920, g_42d6b0, g_44091c, g_440928, g_440924;
    extern int32_t g_440930;
    uint32_t v2, v3;
    sub_40c0c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c0c0's returns are not understood (depth-unknown) */
    uint32_t v1 = g_440940;
    if (v1 == 0) return 0;
    if (v1 == 2) {
        if ((int16_t)*(uint16_t*)(g_440920) >= 1) return 0;
        g_440940 = 0;
        v2 = 0;
        v3 = unknown_esp_40c331;
    } else if (v1 == 3) {
        if (*(uint8_t*)(g_440920) != 0) return 0;
        g_440940 = 0;
        v2 = 0;
        v3 = unknown_esp_40c331;
    } else if (v1 == 5) {
        if ((int16_t)*(uint16_t*)(g_440920) >= 0) return 0;
        g_440940 = 0;
        v2 = 0;
        v3 = unknown_esp_40c331;
    } else if (v1 == 4) {
        if (g_440930 >= 1) return 0;
        g_440940 = 0;
        v2 = 0;
        v3 = unknown_esp_40c331;
    } else if (v1 != 6) {
        *(uint32_t*)(unknown_esp_40c331 - 4) = 0x420f00;
        sub_406380(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406380's returns are not understood (depth-unknown) */
        v3 = unknown_esp_40c3d4 + 4;
        if (g_440940 != unknown_ebx_40c3d4) return 0;
        v2 = unknown_ebx_40c3d4;
    } else {
        if ((int32_t)*(uint32_t*)(g_440920) >= 0) return 0;
        g_440940 = 0;
        v2 = 0;
        v3 = unknown_esp_40c331;
    }
    sub_404510();
    g_42d6b0 = g_42d6b0 - 1;
    if (g_44091c != 1) {
        if (g_44091c != 3) {
            if (g_44091c == 2) {
                *(uint32_t*)(v3 - 4) = 0x420ee4;
                sub_406380(/* unknown arguments */);
            }
            g_44091c = v2;
            return 0;
        }
        g_44091c = v2;
        return 0xffffffff;
    }
    uint32_t v4 = g_440924;
    *(uint32_t*)(v3 - 4) = g_440928;
    *(uint32_t*)(v3 - 8) = v4;
    sub_404250(/* unknown arguments */);
    g_44091c = v2;
    return 0;
}

/* 0x40c450 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
void sub_40c450(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_44091c;
    *(uint32_t*)(esp - 4) = 0;
    sub_403fa0(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8));
    g_44091c = 3;
    sub_40c330(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c330's returns are not understood (depth-unknown) */
    if (unknown_eax_40c46e == 0) {
        do {
            sub_40c330(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c330's returns are not understood (depth-unknown) */
        } while (unknown_eax_40c477 == 0);
    }
}

/* 0x40d1a0 [partial] */
void sub_40d1a0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x14) = 0x40c4a0;
    all3927_ordinal_2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x40d1d0 [partial] */
// assumes: saves of ebx, ebp, esi, edi not shown
void sub_40d1d0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint8_t g_42ed98;
    extern uint32_t g_42d698;
    *(uint32_t*)(esp - 0x14) = 7;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 0xc);
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    g_42ed98 = 7;
    *(uint32_t*)(esp - 0x20) = v1;
    *(uint32_t*)(esp - 0x24) = v2;
    *(uint32_t*)(esp - 0x28) = g_42d698;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_42d698 + 0x1c) + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = g_42d698;
    *(uint32_t*)(unknown_esp_40d1fa - 4) = 0;
    *(uint32_t*)(unknown_esp_40d1fa - 8) = unknown_esi_40d1fa;
    *(uint32_t*)(unknown_esp_40d1fa - 0xc) = unknown_edi_40d1fa;
    *(uint32_t*)(unknown_esp_40d1fa - 0x10) = unknown_ebx_40d1fa;
    *(uint32_t*)(unknown_esp_40d1fa - 0x14) = unknown_ebp_40d1fa;
    *(uint32_t*)(unknown_esp_40d1fa - 0x18) = v3;
    g_42ed98 = 0;
    all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x40d220 [complete] */
uint32_t sub_40d220(uint32_t *stack_4, uint32_t *stack_8, uint32_t *stack_c, uint32_t *stack_10) {
    extern uint32_t g_41f0d8, g_41f0dc;
    uint32_t *v1 = stack_4;
    *v1 = *v1 * g_41f0d8;
    uint32_t *v2 = stack_c;
    *v2 = *v2 * g_41f0d8;
    uint32_t *v3 = stack_8;
    *v3 = *v3 * g_41f0dc;
    uint32_t *v4 = stack_10;
    *v4 = *v4 * g_41f0dc;
    return (uint32_t)v4;
}

/* 0x40d260 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi, edi not shown
void sub_40d260() {
    extern uint32_t g_440d80, g_421710;
    sub_40d220(esp + 4, esp + 8, esp + 0xc, esp + 0x10);
    uint32_t v1 = 0x440ba0;
    uint32_t v2 = 0;
    while (true) {
        if (*(uint32_t*)v1 == 0) {
            if ((int32_t)v2 < 0) sub_406380(0x421718);
            break;
        }
        v1 = v1 + 0x10;
        v2 = v2 + 1;
        if ((int32_t)v1 >= 0x440bf0) {
            sub_406380(0x421718);
            break;
        }
    }
    *(uint32_t*)(esp - 0x10) = 2;
    g_440d80 = g_440d80 + 1;
    sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
    uint32_t v3 = *(uint32_t*)(unknown_esp_40d2bd + 0x20) + 4;
    uint32_t v4 = *(uint32_t*)(unknown_esp_40d2bd + 0x18) - 2;
    uint32_t v5 = *(uint32_t*)(unknown_esp_40d2bd + 0x1c) + 4;
    uint32_t v6 = *(uint32_t*)(unknown_esp_40d2bd + 0x14) - 2;
    *(uint32_t*)(unknown_esp_40d2bd + 0x20) = v3;
    *(uint32_t*)(unknown_esp_40d2bd + 0x1c) = v5;
    *(uint32_t*)(unknown_esp_40d2bd - 4) = v3 + v4;
    *(uint32_t*)(unknown_esp_40d2bd - 8) = v5 + v6;
    *(uint32_t*)(unknown_esp_40d2bd - 0xc) = v4;
    *(uint32_t*)(unknown_esp_40d2bd - 0x10) = *(uint32_t*)(unknown_esp_40d2bd + 0x14) = v6;
    *(uint32_t*)(unknown_esp_40d2bd + 0x18) = v4;
    sub_401090(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401090's returns are not understood (depth-unknown) */
    uint32_t v7 = *(uint32_t*)(unknown_esp_40d2fb + 0x28);
    uint32_t v8 = *(uint32_t*)(unknown_esp_40d2fb + 0x30);
    *(uint32_t*)(unknown_esi_40d2fb + 0x440ba0) = unknown_eax_40d2fb;
    uint32_t v9 = *(uint32_t*)(unknown_esp_40d2fb + 0x24);
    *(uint32_t*)(unknown_esi_40d2fb + 0x440ba4) = v9;
    *(uint32_t*)(unknown_esp_40d2fb - 4) = v7 + v8 - 1;
    uint32_t v10 = *(uint32_t*)(unknown_esp_40d2fb + 0x2c);
    *(uint32_t*)(unknown_esi_40d2fb + 0x440ba8) = v7;
    *(uint32_t*)(unknown_esp_40d2fb - 8) = v9 + v10 - 1;
    *(uint32_t*)(unknown_esp_40d2fb - 0xc) = v7 + 1;
    *(uint32_t*)(unknown_esp_40d2fb - 0x10) = v9 + 1;
    sub_40d1d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d1d0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d330 - 4) = 1;
    sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esi_40d337 + 0x440bac) = g_421710;
    g_421710 = unknown_edi_40d337;
}

/* 0x40d360 [partial] */
// assumes: saves of esi not shown
uint32_t sub_40d360() {
    extern uint32_t g_421710, g_440d80;
    *(uint32_t*)(esp - 8) = 2;
    sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d363 - 4) = 0;
    uint32_t v1 = *(uint32_t*)(unknown_esp_40d363 + 0xc) << 4;
    uint32_t v2 = *(uint32_t*)(v1 + 0x440ba0);
    uint32_t v3 = *(uint32_t*)(v1 + 0x440ba8);
    g_421710 = *(uint32_t*)(v1 + 0x440bac);
    uint32_t v4 = *(uint32_t*)(v1 + 0x440ba4);
    *(uint32_t*)(unknown_esp_40d363 - 8) = v2;
    *(uint32_t*)(unknown_esp_40d363 - 0xc) = v3;
    *(uint32_t*)(unknown_esp_40d363 - 0x10) = v4;
    sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40d391 - 4) = *(uint32_t*)(unknown_esi_40d391 + 0x440ba0);
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40d39d - 4) = 1;
    sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
    uint32_t v5 = g_440d80 - 1;
    *(uint32_t*)(unknown_esi_40d3a5 + 0x440ba0) = 0;
    g_440d80 = v5;
    return v5;
}

/* 0x40d3d0 [partial] */
// assumes: saves of ebx, ebp, esi, edi not shown
uint32_t sub_40d3d0() {
    extern uint32_t g_44130c, g_440d7c, g_421710, g_440d88;
    extern int32_t g_441310;
    *(uint32_t*)(esp - 4) = ecx;
    int32_t v1 = g_44130c;
    g_440d7c = 0;
    *(uint32_t*)(esp - 4) = 0;
    uint32_t v2 = 0x440bf0;
    while (true) {
        uint32_t v3 = *(uint32_t*)v2;
        if (v3 != 0 && g_421710 == *(uint32_t*)(v3 + 0x1c)) {
            uint32_t v4 = v1 < (int32_t)(*(uint32_t*)(v3 + 0xc) + *(uint32_t*)(v3 + 4));
            v1 = g_44130c;
            uint32_t v5 = v1 > (int32_t)*(uint32_t*)(v3 + 4);
            uint32_t v6 = v4 & (g_441310 < (int32_t)(*(uint32_t*)(v3 + 0x10) + *(uint32_t*)(v3 + 8))) & v5;
            if (((uint8_t)(g_441310 > (int32_t)*(uint32_t*)(v3 + 8)) & v6) != 0) {
                g_440d88 = *(uint32_t*)(esp - 4);
                ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(esp - 4) * 4 + 0x440bf0)) + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                return;
            }
        }
        v2 = v2 + 4;
        *(uint32_t*)(esp - 4) = *(uint32_t*)(esp - 4) + 1;
        if ((int32_t)v2 >= 0x440c40) return 0;
    }
}

/* 0x40d480 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_40d480(uint32_t stack_4) {
    extern uint32_t g_421710;
    uint32_t v1 = stack_4;
    uint32_t v2 = g_421710;
    uint32_t v3 = 0;
    uint32_t v4 = 0x440bf0;
    while ((int32_t)v4 < 0x440c40) {
        uint32_t v5 = *(uint32_t*)v4;
        if (v5 != 0 && *(uint32_t*)(v5 + 0x1c) == v2 && (*(uint32_t*)(v5 + 0x18) & v1) != 0) return v3;
        v4 = v4 + 4;
        v3 = v3 + 1;
    }
    return 0xffffffff;
}

/* 0x40d4c0 [partial] */
// assumes: i386_cdecl 9 (callee ret 6, caller cleanup 2, callee ret, depth unproven 1) at 9 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
uint32_t sub_40d4c0() {
    extern uint32_t g_421710, g_440d7c, g_440d88;
    uint32_t v7;
    int32_t v5;
    *(uint32_t*)(esp - 0x10) = edi;
    sub_4013d0(0);
    uint32_t v1 = esp - 0x10;
    uint32_t v2 = 0x440bf0;
    while ((int32_t)v2 < 0x440c40) {
        if (*(uint32_t*)v2 != 0) {
            *(uint32_t*)(v1 - 4) = 2;
            sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
            uint32_t v3 = *(uint32_t*)unknown_esi_40d4da;
            v1 = unknown_esp_40d4da + 4;
            if (g_421710 == *(uint32_t*)(v3 + 0x1c) && *(uint8_t*)(v3 + 0x22) != 0) {
                *(uint8_t*)(v3 + 0x22) = 0;
                ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v3))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v1 = unknown_esp_40d4fb;
            }
            *(uint32_t*)(v1 - 4) = 1;
            sub_411770(/* unknown arguments */);
            v2 = unknown_esi_40d4da;
        }
        v2 = v2 + 4;
    }
    uint32_t v4 = *(uint32_t*)(v1 + 0x14);
    while (true) {
        *(uint32_t*)(v4 + 4) = 0xffffffff;
        *(uint32_t*)v4 = 0;
        g_440d7c = 0;
        all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        if (unknown_eax_40d539 != 0) {
            all3927_ordinal_921(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            v5 = unknown_eax_40d543 & 0xff;
            if (v5 == 0) {
                all3927_ordinal_921(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                v5 = (unknown_eax_40d54f & 0xff) + 0x12c;
            }
            if (v5 != 0xd) {
                if (v5 != 0x1b) {
                    *(uint32_t*)(unknown_esp_40d543 - 4) = 2;
                    int32_t v6 = sub_40d480(/* unknown arguments */);
                    if (((uint8_t)(v5 >= 0x174) & ((uint8_t)(v6 >= 0) & (uint32_t)(uint8_t)(v5 <= 0x17d))) == 0) {
                        *(uint32_t*)(unknown_esp_40d543 - 4) = 4;
                        if ((int32_t)sub_40d480(/* unknown arguments */) >= 0) {
                            *(uint32_t*)(unknown_esp_40d543 - 4) = 4;
                            v7 = *(uint32_t*)(*(uint32_t*)(sub_40d480(/* unknown arguments */) * 4 + 0x440bf0));
                            *(uint32_t*)(unknown_esp_40d543 - 4) = 0;
                            *(uint32_t*)(unknown_esp_40d543 - 8) = v5;
                            *(uint32_t*)(unknown_esp_40d543 - 0xc) = 0x5b;
                            ((uint32_t (*)())*(uint32_t*)(v7 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                            v5 = unknown_esi_40d5e1;
                        }
                    } else {
                        *(uint32_t*)(unknown_esp_40d543 - 4) = 2;
                        v7 = *(uint32_t*)(*(uint32_t*)(sub_40d480(/* unknown arguments */) * 4 + 0x440bf0));
                        *(uint32_t*)(unknown_esp_40d543 - 4) = 0;
                        *(uint32_t*)(unknown_esp_40d543 - 8) = v5;
                        *(uint32_t*)(unknown_esp_40d543 - 0xc) = 0x5b;
                        ((uint32_t (*)())*(uint32_t*)(v7 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        v5 = unknown_esi_40d5e1;
                    }
                } else {
                    *(uint32_t*)(unknown_esp_40d543 - 4) = 0x200;
                    *(uint32_t*)(unknown_edi_40d543 + 4) = sub_40d480(/* unknown arguments */);
                    *(uint32_t*)unknown_edi_40d543 = 1;
                }
            } else {
                *(uint32_t*)(unknown_esp_40d543 - 4) = 0x100;
                *(uint32_t*)(unknown_edi_40d543 + 4) = sub_40d480(/* unknown arguments */);
                *(uint32_t*)unknown_edi_40d543 = 1;
            }
            if ((int32_t)*(uint32_t*)(unknown_edi_40d543 + 4) < 0) {
                *(uint32_t*)unknown_edi_40d543 = 2;
                *(uint32_t*)(unknown_edi_40d543 + 8) = v5;
            }
        }
        sub_4119e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4119e0 reads esi at entry, outside the 32-bit conventions */
        if (unknown_eax_40d5f4 != 0xffffffff && sub_40d3d0(/* unknown arguments */) != 0) {
            uint32_t v8 = g_440d88;
            *(uint32_t*)unknown_edi_40d5f4 = 1;
            *(uint32_t*)(unknown_edi_40d5f4 + 4) = v8;
        }
        if (g_440d7c != 0) {
            *(uint32_t*)unknown_edi_40d5f4 = g_440d7c;
            *(uint32_t*)(unknown_edi_40d5f4 + 4) = g_440d88;
        }
        if ((int32_t)*(uint32_t*)unknown_edi_40d5f4 > 0) return 0;
        *(uint32_t*)(unknown_esp_40d5f4 - 4) = 0;
        sub_411770(/* unknown arguments */);
        sub_406940();
        v4 = unknown_edi_40d5f4;
    }
}

/* 0x40d650 [partial] */
// assumes: i386_cdecl 5 (callee ret 2, caller cleanup 3), i386_thiscall 1 (callee ret 1) at 6 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
void sub_40d650(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint32_t g_42fbcc, g_4408d0, g_421710;
    uint32_t v4;
    *(uint32_t*)(esp - 0x18) = edi;
    sub_40d220(esp + 8, esp + 0xc, esp + 0x10, esp + 0x14);
    *(uint32_t*)(esp - 8) = 0xffffffff;
    uint32_t v1 = 0x440bf4;
    uint32_t v2 = 1;
    while (true) {
        if (*(uint32_t*)v1 == 0) {
            *(uint32_t*)(esp - 8) = v2;
            if ((int32_t)v2 < 0) sub_406380(0x421754);
            break;
        }
        v1 = v1 + 4;
        v2 = v2 + 1;
        if ((int32_t)v1 >= 0x440c40) {
            v2 = 0xffffffff;
            sub_406380(0x421754);
            break;
        }
    }
    uint32_t v3 = *(uint32_t*)(esp + 4) & 0xff;
    if (v3 != 1) {
        if (v3 != 2) {
            if (v3 != 3) {
                if (v3 != 4) {
                    sub_406380(0x421734);
                    v4 = esp - 0x18;
                } else {
                    *(uint32_t*)(esp - 0x1c) = 0x58;
                    sub_414dd3(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414dd3's returns are not understood (depth-unknown) */
                    v4 = unknown_esp_40d878 + 4;
                    if (unknown_eax_40d878 == unknown_ebp_40d878) {
                        *(uint32_t*)(unknown_ebx_40d6e8 * 4 + 0x440bf0) = 0;
                        v2 = unknown_ebx_40d6e8;
                    } else {
                        uint32_t v5 = *(uint32_t*)(unknown_esp_40d878 + 0x34);
                        uint32_t v6 = *(uint32_t*)(unknown_esp_40d878 + 0x2c);
                        uint32_t v7 = *(uint32_t*)(unknown_esp_40d878 + 0x28);
                        uint32_t v8 = *(uint32_t*)(unknown_esp_40d878 + 0x24);
                        *(uint8_t*)(unknown_eax_40d878 + 0x20) = *(uint8_t*)(unknown_eax_40d878 + 0x21) = 1;
                        *(uint32_t*)unknown_eax_40d878 = 0x41e208;
                        *(uint32_t*)(unknown_eax_40d878 + 4) = v8;
                        *(uint32_t*)(unknown_eax_40d878 + 8) = v7;
                        *(uint32_t*)(unknown_eax_40d878 + 0xc) = v6;
                        if (v5 == unknown_ebp_40d878) {
                            *(uint8_t*)(unknown_eax_40d878 + 0x24) = 0;
                            *(uint32_t*)(unknown_eax_40d878 + 0x10) = g_4408d0 + 1;
                            *(uint32_t*)(unknown_ebx_40d878 * 4 + 0x440bf0) = unknown_eax_40d878;
                            v2 = unknown_ebx_40d878;
                        } else {
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            *(uint32_t*)(unknown_edx_40d8d3 + 0x10) = g_4408d0 + 1;
                            *(uint32_t*)(unknown_ebx_40d8d3 * 4 + 0x440bf0) = unknown_edx_40d8d3;
                            v4 = unknown_esp_40d8d3;
                            v2 = unknown_ebx_40d8d3;
                        }
                    }
                }
            } else {
                *(uint32_t*)(esp - 0x1c) = 0x74;
                sub_414dd3(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414dd3's returns are not understood (depth-unknown) */
                v4 = unknown_esp_40d7ee + 4;
                if (unknown_eax_40d7ee == unknown_ebp_40d7ee) {
                    *(uint32_t*)(unknown_ebx_40d6e8 * 4 + 0x440bf0) = 0;
                    v2 = unknown_ebx_40d6e8;
                } else {
                    *(uint32_t*)(unknown_esp_40d7ee + 0x18) = *(uint32_t*)(unknown_esp_40d7ee + 0x24);
                    *(uint8_t*)(unknown_eax_40d7ee + 0x20) = *(uint8_t*)(unknown_eax_40d7ee + 0x21) = 1;
                    *(uint32_t*)unknown_eax_40d7ee = 0x41e214;
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    *(uint32_t*)(unknown_esp_40d827 + 0x30) = unknown_edx_40d827 + 0x24;
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    uint32_t v9 = *(uint32_t*)(unknown_esp_40d846 + 0x14);
                    *(uint32_t*)(unknown_edx_40d846 + 8) = unknown_ebx_40d846;
                    v2 = *(uint32_t*)(unknown_esp_40d846 + 0x10);
                    *(uint32_t*)(unknown_edx_40d846 + 4) = v9;
                    *(uint32_t*)(unknown_edx_40d846 + 0xc) = unknown_ebp_40d846;
                    *(uint32_t*)(unknown_edx_40d846 + 0x10) = g_4408d0;
                    *(uint32_t*)(v2 * 4 + 0x440bf0) = unknown_edx_40d846;
                    v4 = unknown_esp_40d846;
                }
            }
        } else {
            *(uint32_t*)(esp - 0x1c) = 0x84;
            sub_414dd3(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414dd3's returns are not understood (depth-unknown) */
            v4 = unknown_esp_40d76c + 4;
            if (unknown_eax_40d76c == unknown_ebp_40d76c) {
                *(uint32_t*)(unknown_ebx_40d76c * 4 + 0x440bf0) = 0;
                v2 = unknown_ebx_40d76c;
            } else {
                uint32_t v10 = *(uint32_t*)(unknown_esp_40d76c + 0x30);
                uint32_t v11 = *(uint32_t*)(unknown_esp_40d76c + 0x28);
                uint32_t v12 = *(uint32_t*)(unknown_esp_40d76c + 0x24);
                *(uint32_t*)(unknown_eax_40d76c + 0xc) = *(uint32_t*)(unknown_esp_40d76c + 0x2c);
                *(uint32_t*)(unknown_eax_40d76c + 8) = v11;
                *(uint8_t*)(unknown_eax_40d76c + 0x20) = *(uint8_t*)(unknown_eax_40d76c + 0x21) = 1;
                *(uint32_t*)unknown_eax_40d76c = 0x41e220;
                *(uint32_t*)(unknown_eax_40d76c + 4) = v12;
                *(uint32_t*)(unknown_eax_40d76c + 0x10) = v10;
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_ecx_40d7a8 + 0x10) = unknown_esi_40d7a8 - unknown_edx_40d7a8;
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_ecx_40d7b7 + 0x24) = *(uint32_t*)(unknown_ecx_40d7b7 + 0x28) = *(uint32_t*)(unknown_ecx_40d7b7 + 0x30) = unknown_ebp_40d7b7;
                *(uint32_t*)(unknown_ecx_40d7b7 + 0x2c) = unknown_eax_40d7b7;
                *(uint32_t*)(unknown_ebx_40d7b7 * 4 + 0x440bf0) = unknown_ecx_40d7b7;
                v4 = unknown_esp_40d7b7;
                v2 = unknown_ebx_40d7b7;
            }
        }
    } else {
        if (*(uint32_t*)(esp + 0x10) == 0xffffffff) {
            *(uint32_t*)(esp + 0x10) = sub_4015a0(g_42fbcc, *(uint32_t*)(esp + 0x18), g_42fbcc) + 0x14;
        }
        *(uint32_t*)(esp - 0x1c) = 0x44;
        sub_414dd3(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414dd3's returns are not understood (depth-unknown) */
        v4 = unknown_esp_40d6e8 + 4;
        if (unknown_eax_40d6e8 == unknown_ebp_40d6e8) {
            *(uint32_t*)(unknown_ebx_40d6e8 * 4 + 0x440bf0) = 0;
            v2 = unknown_ebx_40d6e8;
        } else {
            uint32_t v13 = *(uint32_t*)(unknown_esp_40d6e8 + 0x28);
            uint32_t v14 = *(uint32_t*)(unknown_esp_40d6e8 + 0x24);
            uint32_t v15 = *(uint32_t*)(unknown_esp_40d6e8 + 0x30) + 1;
            *(uint32_t*)(unknown_eax_40d6e8 + 0xc) = *(uint32_t*)(unknown_esp_40d6e8 + 0x2c);
            *(uint32_t*)(unknown_eax_40d6e8 + 0x10) = v15;
            *(uint8_t*)(unknown_eax_40d6e8 + 0x20) = *(uint8_t*)(unknown_eax_40d6e8 + 0x21) = 1;
            *(uint32_t*)unknown_eax_40d6e8 = 0x41e22c;
            *(uint32_t*)(unknown_eax_40d6e8 + 4) = v14;
            *(uint32_t*)(unknown_eax_40d6e8 + 8) = v13;
            *(uint32_t*)(unknown_eax_40d6e8 + 0x14) = 0;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_ebx_40d746 * 4 + 0x440bf0) = unknown_edx_40d746;
            v4 = unknown_esp_40d746;
            v2 = unknown_ebx_40d746;
        }
    }
    uint32_t v16 = v2 * 4 + 0x440bf0;
    uint32_t v17 = *(uint32_t*)v16;
    *(uint32_t*)(v4 - 4) = 0;
    *(uint32_t*)(v17 + 0x18) = *(uint32_t*)(v4 + 0x1c);
    sub_4013d0(/* unknown arguments */);
    uint32_t v18 = *(uint32_t*)v16;
    uint32_t v19 = g_421710;
    *(uint32_t*)(v4 - 8) = 2;
    *(uint32_t*)(v18 + 0x1c) = v19;
    sub_411770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411770's returns are not understood (depth-unknown) */
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebx_40d933 * 4 + 0x440bf0))))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40d944 - 4) = 1;
    sub_411770(/* unknown arguments */);
}

/* 0x40e4b0 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_40e4b0(uint32_t stack_4) {
    uint32_t v1 = stack_4 * 4 + 0x440bf0;
    uint32_t v2 = sub_414de1(*(uint32_t*)v1);
    *(uint32_t*)v1 = 0;
    return v2;
}

/* 0x40e4e0 [partial] */
uint32_t sub_40e4e0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t v1 = *(uint32_t*)(*(uint32_t*)(esp + 4) * 4 + 0x440bf0);
    if (v1 == 0) return 0xffffffff;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v1 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    return;
}

/* 0x40e510 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_40e510(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_421714, g_4409cc;
    uint32_t v1 = sub_414dec(*(uint32_t*)(esp + 4), 0x4409c0);
    g_421714 = v1;
    if (v1 == 0xffffffff) return v1;
    uint32_t v2 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(v2 + 0xfc) = g_4409cc;
    *(uint32_t*)(v2 + 0x100) = 0;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    return;
}

/* 0x40e580 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_40e580() {
    extern uint32_t g_421714;
    uint32_t v1 = g_421714;
    if (v1 != 0xffffffff) v1 = sub_414f7b(v1);
    g_421714 = 0xffffffff;
    return v1;
}

/* 0x40e5a0 [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_40e5a0(uint32_t stack_4) {
    extern uint32_t g_421714, g_4409cc;
    uint32_t v1 = sub_414eb6(g_421714, 0x4409c0);
    if (v1 != 0xffffffff) {
        uint32_t v2 = *(uint32_t*)(esp + 4);
        *(uint32_t*)(v2 + 0xfc) = g_4409cc;
        *(uint32_t*)(v2 + 0x100) = 0;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        return;
    }
    sub_40e580();
    return 0xffffffff;
}

/* 0x40e610 [partial] */
// assumes: i386_cdecl 9 (callee ret 7, caller cleanup 2) at 9 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi not shown
uint32_t sub_40e610(uint32_t stack_4) {
    extern uint8_t g_440c4c;
    extern uint32_t g_440d8c, g_4409b8, g_41f12c;
    uint8_t v11;
    uint32_t v3, v4, v10, v16, v20;
    g_440d8c = 0;
    g_4409b8 = 0;
    *(uint32_t*)(esp - 0x108) = ebx;
    *(uint32_t*)(esp - 0x114) = edi;
    *(uint32_t*)(esp - 0x118) = 0;
    uint32_t v1 = sub_40e510(0x4217a8, esp - 0x104);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    if (v1 != 0) {
        v3 = esp - 0x114;
        v4 = 1;
    } else {
        v3 = esp - 0x114;
        v4 = 1;
        while (true) {
            if ((int32_t)g_440d8c >= 0x14) {
                g_4409b8 = v4;
                break;
            }
            uint32_t v5 = v3 + 0x10;
            uint32_t v6 = v3 - 4;
            *(uint32_t*)v6 = 0x4217a4;
            uint32_t v7 = v3 - 8;
            *(uint32_t*)v7 = v5;
            if (sub_414890(/* unknown arguments */) == 0) {
                *(uint32_t*)v6 = 0x41f278;
                *(uint32_t*)v7 = v5;
                sub_414564(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414564's returns are not understood (depth-unknown) */
                uint32_t v8 = g_41f12c;
                *(uint32_t*)(unknown_esp_40e695 - 4) = unknown_ebx_40e695;
                *(uint32_t*)(unknown_esp_40e695 - 8) = v8;
                *(uint32_t*)(unknown_esp_40e695 - 0xc) = unknown_eax_40e695;
                sub_41413e(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_40e695 - 0x10) = unknown_eax_40e695;
                uint8_t v9 = sub_414577(/* unknown arguments */);
                g_440c4c = v9;
                if (v9 != 0) {
                    v10 = 0x440c4c;
                    do {
                        *(uint32_t*)(unknown_esp_40e695 + 4) = unknown_eax_40e695;
                        v10 = v10 + 1;
                        v11 = sub_414577(/* unknown arguments */);
                        *(uint8_t*)v10 = v11;
                    } while (v11 != 0);
                }
                *(uint32_t*)(unknown_esp_40e695 + 4) = unknown_eax_40e695;
                sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
                *(uint32_t*)(unknown_esp_40e6d2 - 4) = 0x440c4c;
                *(uint32_t*)(unknown_esp_40e6d2 - 8) = 0;
                *(uint32_t*)(unknown_esp_40e6d2 - 0xc) = unknown_ebx_40e6d2;
                *(uint32_t*)(unknown_esp_40e6d2 - 0x10) = unknown_ebp_40e6d2;
                sub_40e4e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4e0's returns are not understood (depth-unknown) */
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                uint32_t v12 = unknown_edx_40e6f4 * 4;
                *(uint32_t*)(unknown_esp_40e6f4 - 4) = (unknown_ecx_40e6f4 ^ 0xffffffff) - 1 + (unknown_esp_40e6f4 + 0x22);
                uint32_t v13 = sub_41469f(/* unknown arguments */);
                uint32_t v14 = *(uint32_t*)(unknown_esp_40e6f4 + 0x120);
                uint32_t v15 = g_440d8c;
                *(uint32_t*)(v12 + 0x440b0c) = v13;
                *(uint32_t*)(unknown_esp_40e6f4 - 8) = unknown_esp_40e6f4 + 0x24;
                *(uint32_t*)(v12 + 0x440d28) = (v14 << 0x10) + *(uint32_t*)(unknown_esp_40e6f4 + 0x124);
                g_440d8c = v15 + 1;
                v16 = sub_40e5a0(/* unknown arguments */);
                v3 = unknown_esp_40e6f4 + 0x14;
                v4 = unknown_ebx_40e6f4;
                v2 = unknown_ebp_40e6f4;
            } else {
                *(uint32_t*)v6 = v5;
                v16 = sub_40e5a0(/* unknown arguments */);
            }
            if (v16 != 0) break;
        }
    }
    sub_40e580();
    uint32_t v17 = g_440d8c;
    if ((int32_t)v17 >= 0x14) g_4409b8 = v4;
    int32_t v18 = v17 - 1;
    if (v18 <= 0) return v18;
    uint32_t v19 = 0;
    do {
        if (v18 > 0) {
            v20 = 0;
            do {
                uint32_t v21 = v20 * 4;
                if (*(uint32_t*)(v21 + 0x440d28) < *(uint32_t*)(v21 + 0x440d2c)) {
                    *(uint32_t*)(v3 - 4) = 0x440c4c;
                    *(uint32_t*)(v3 - 8) = v20;
                    *(uint32_t*)(v3 - 0xc) = 4;
                    *(uint32_t*)(v3 - 0x10) = v2;
                    sub_40e4e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4e0's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_esp_40e7a0 - 4) = 0x440b60;
                    *(uint32_t*)(unknown_esp_40e7a0 - 8) = unknown_esi_40e7a0 + 1;
                    *(uint32_t*)(unknown_esp_40e7a0 - 0xc) = 4;
                    *(uint32_t*)(unknown_esp_40e7a0 - 0x10) = unknown_ebp_40e7a0;
                    sub_40e4e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4e0's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_esp_40e7b1 - 4) = 0x440c4c;
                    *(uint32_t*)(unknown_esp_40e7b1 - 8) = unknown_edi_40e7b1;
                    *(uint32_t*)(unknown_esp_40e7b1 - 0xc) = 5;
                    *(uint32_t*)(unknown_esp_40e7b1 - 0x10) = unknown_ebp_40e7b1;
                    sub_40e4e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4e0's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_esp_40e7bf - 4) = 0x440b60;
                    *(uint32_t*)(unknown_esp_40e7bf - 8) = unknown_esi_40e7bf;
                    *(uint32_t*)(unknown_esp_40e7bf - 0xc) = 5;
                    *(uint32_t*)(unknown_esp_40e7bf - 0x10) = unknown_ebp_40e7bf;
                    sub_40e4e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4e0's returns are not understood (depth-unknown) */
                    uint32_t v22 = unknown_esi_40e7cd * 4;
                    uint32_t v23 = *(uint32_t*)(v22 + 0x440b0c);
                    *(uint32_t*)(v22 + 0x440b0c) = *(uint32_t*)(v22 + 0x440b10);
                    v17 = g_440d8c;
                    *(uint32_t*)(v22 + 0x440b10) = v23;
                    uint32_t v24 = *(uint32_t*)(v22 + 0x440d28);
                    *(uint32_t*)(v22 + 0x440d28) = *(uint32_t*)(v22 + 0x440d2c);
                    v3 = unknown_esp_40e7cd + 0x40;
                    *(uint32_t*)(v22 + 0x440d2c) = v24;
                    v19 = unknown_ebx_40e7cd;
                    v2 = unknown_ebp_40e7cd;
                    v20 = unknown_esi_40e7cd;
                }
                v20 = v20 + 1;
            } while ((int32_t)v20 < (int32_t)(v17 - 1));
        }
        v19 = v19 + 1;
        v18 = v17 - 1;
    } while ((int32_t)v19 < v18);
    return v18;
}

/* 0x40e840 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 3, callee ret 1) at 4 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
void sub_40e840() {
    extern uint32_t g_4216fc, g_421700, g_4408d0, g_440d78, g_41f124;
    extern int32_t g_440d8c;
    *(uint32_t*)(esp - 0x2c) = 0x78;
    *(uint32_t*)(esp - 0x30) = 0xc8;
    *(uint32_t*)(esp - 0x34) = (uint32_t)((int32_t)(g_421700 - (uint32_t)((int32_t)g_421700 >> 31)) >> 1) - 0x3c;
    *(uint32_t*)(esp - 0x38) = (uint32_t)((int32_t)(g_4216fc - (uint32_t)((int32_t)g_4216fc >> 31)) >> 1) - 0x64;
    *(uint32_t*)(esp - 0x14) = g_4408d0 + 5;
    sub_40d260(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d260 reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40e87a - 4) = 0x1f;
    *(uint32_t*)(unknown_esp_40e87a + 0x28) = unknown_eax_40e87a;
    sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40e88e - 4) = unknown_eax_40e88e;
    *(uint32_t*)(unknown_esp_40e88e - 8) = 0xa;
    *(uint32_t*)(unknown_esp_40e88e - 0xc) = 0x3c;
    *(uint32_t*)(unknown_esp_40e88e - 0x10) = unknown_ebx_40e88e;
    *(uint32_t*)(unknown_esp_40e88e - 0x14) = unknown_ebp_40e88e;
    *(uint32_t*)(unknown_esp_40e88e - 0x18) = 0x101;
    sub_40d650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d650 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40e89f - 4) = 0x1a;
    *(uint32_t*)(unknown_esp_40e89f + 0x3c) = unknown_eax_40e89f;
    sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40e8aa - 4) = unknown_eax_40e8aa;
    *(uint32_t*)(unknown_esp_40e8aa - 8) = 0xa;
    *(uint32_t*)(unknown_esp_40e8aa - 0xc) = 0x3c;
    *(uint32_t*)(unknown_esp_40e8aa - 0x10) = *(uint32_t*)(unknown_esp_40e8aa + 0x44) + unknown_esi_40e8aa + 5;
    *(uint32_t*)(unknown_esp_40e8aa - 0x14) = unknown_ebp_40e8aa;
    *(uint32_t*)(unknown_esp_40e8aa - 0x18) = 0x201;
    sub_40d650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d650 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40e8c3 + 0x44) = 0;
    *(uint32_t*)(unknown_esp_40e8c3 + 0x40) = 0x50;
    *(uint32_t*)(unknown_esp_40e8c3 + 0x3c) = 0x78;
    *(uint32_t*)(unknown_esp_40e8c3 + 0x38) = unknown_esi_40e8c3 + 0x1e;
    *(uint32_t*)(unknown_esp_40e8c3 + 0x34) = unknown_edi_40e8c3 + 0xa;
    *(uint32_t*)(unknown_esp_40e8c3 + 0x30) = 2;
    sub_40d650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d650 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40e8dd - 4) = 0x32;
    sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40e8e6 - 4) = unknown_eax_40e8e6;
    *(uint32_t*)(unknown_esp_40e8e6 - 8) = 0;
    *(uint32_t*)(unknown_esp_40e8e6 - 0xc) = 0x78;
    *(uint32_t*)(unknown_esp_40e8e6 - 0x10) = unknown_ebx_40e8e6;
    *(uint32_t*)(unknown_esp_40e8e6 - 0x14) = unknown_edi_40e8e6;
    *(uint32_t*)(unknown_esp_40e8e6 - 0x18) = 3;
    sub_40d650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d650 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40e8f4 - 4) = *(uint32_t*)(unknown_esp_40e8f4 - 8) = 0;
    *(uint32_t*)(unknown_esp_40e8f4 - 0xc) = 2;
    *(uint32_t*)(unknown_esp_40e8f4 - 0x10) = unknown_esi_40e8f4;
    sub_40e4e0(/* unknown arguments */);
    uint32_t v1 = unknown_esp_40e8f4 + 0x34;
    *(uint32_t*)(unknown_esp_40e8f4 + 0x30) = unknown_esi_40e8f4;
    sub_40e610(/* unknown arguments */);
    g_440d78 = 0;
    do {
        *(uint32_t*)(v1 - 4) = v1 + 0x1c;
        sub_40d4c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d4c0's returns are not understood (depth-unknown) */
        v1 = unknown_esp_40e925 + 4;
    } while (*(uint32_t*)(unknown_esp_40e925 + 0x20) != 1);
    if (*(uint32_t*)(unknown_esp_40e925 + 0x24) != *(uint32_t*)(unknown_esp_40e925 + 0x14)) {
        if (*(uint32_t*)(unknown_esp_40e925 + 0x24) == unknown_ebp_40e925) g_440d78 = 0;
    } else {
        *(uint32_t*)unknown_esp_40e925 = *(uint32_t*)(unknown_esp_40e925 - 4) = 0;
        *(uint32_t*)(unknown_esp_40e925 - 8) = 3;
        *(uint32_t*)(unknown_esp_40e925 - 0xc) = unknown_esi_40e925;
        sub_40e4e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4e0's returns are not understood (depth-unknown) */
        v1 = unknown_esp_40e949 + 0x10;
        if ((int32_t)unknown_eax_40e949 >= g_440d8c) {
            g_440d78 = 0;
        } else {
            *(uint32_t*)(unknown_esp_40e949 + 0xc) = *(uint32_t*)(unknown_esp_40e949 + 8) = 0;
            *(uint32_t*)(unknown_esp_40e949 + 4) = 3;
            *(uint32_t*)unknown_esp_40e949 = unknown_esi_40e949;
            sub_40e4e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4e0's returns are not understood (depth-unknown) */
            uint32_t v2 = g_41f124;
            *(uint32_t*)(unknown_esp_40e962 - 4) = *(uint32_t*)(unknown_eax_40e962 * 4 + 0x440b0c);
            *(uint32_t*)(unknown_esp_40e962 - 8) = v2;
            *(uint32_t*)(unknown_esp_40e962 - 0xc) = 0x440ad8;
            sub_414591(/* unknown arguments */);
            v1 = unknown_esp_40e962 + 0x10;
            g_440d78 = 0x440ad8;
        }
    }
    *(uint32_t*)(v1 - 4) = unknown_ebx_40e925;
    sub_40e4b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4b0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40e99e - 4) = unknown_esi_40e99e;
    sub_40e4b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4b0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40e9a4 - 4) = *(uint32_t*)(unknown_esp_40e9a4 + 0x18);
    sub_40e4b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4b0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40e9ae - 4) = unknown_ebp_40e9ae;
    sub_40e4b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4b0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40e9b4 - 4) = *(uint32_t*)(unknown_esp_40e9b4 + 0x28);
    sub_40d360(/* unknown arguments */);
}

/* 0x40e9d0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40e9d0() {
    *(uint32_t*)(esp - 0x20) = 0x28;
    *(uint32_t*)(esp - 0x24) = 0xc8;
    *(uint32_t*)(esp - 0x28) = 0x50;
    *(uint32_t*)(esp - 0x2c) = 0x3c;
    sub_40d260(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d260 reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40e9e2 - 4) = 0x4217b4;
    *(uint32_t*)(unknown_esp_40e9e2 - 8) = 0xa;
    *(uint32_t*)(unknown_esp_40e9e2 - 0xc) = 0x3c;
    *(uint32_t*)(unknown_esp_40e9e2 - 0x10) = 0x55;
    *(uint32_t*)(unknown_esp_40e9e2 - 0x14) = 0xc3;
    *(uint32_t*)(unknown_esp_40e9e2 - 0x18) = 0x101;
    sub_40d650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d650 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40e9fe - 4) = *(uint32_t*)(unknown_esp_40e9fe - 8) = 0;
    *(uint32_t*)(unknown_esp_40e9fe - 0xc) = 0x78;
    *(uint32_t*)(unknown_esp_40e9fe - 0x10) = 0x6d;
    *(uint32_t*)(unknown_esp_40e9fe - 0x14) = 0x46;
    *(uint32_t*)(unknown_esp_40e9fe - 0x18) = 4;
    sub_40d650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d650 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40ea11 + 0x3c) = *(uint32_t*)(unknown_esp_40ea11 + 0x60);
    *(uint32_t*)(unknown_esp_40ea11 + 0x38) = 0;
    *(uint32_t*)(unknown_esp_40ea11 + 0x34) = 0x78;
    *(uint32_t*)(unknown_esp_40ea11 + 0x30) = 0x55;
    *(uint32_t*)(unknown_esp_40ea11 + 0x2c) = 0x46;
    *(uint32_t*)(unknown_esp_40ea11 + 0x28) = 3;
    sub_40d650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d650 reads ebx at entry, outside the 32-bit conventions */
    uint32_t v1 = unknown_esp_40ea2a + 0x18;
    do {
        *(uint32_t*)(v1 - 4) = v1 + 0x10;
        sub_40d4c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d4c0's returns are not understood (depth-unknown) */
        v1 = unknown_esp_40ea39 + 4;
    } while (*(uint32_t*)(unknown_esp_40ea39 + 0x14) != 1);
    *(uint32_t*)unknown_esp_40ea39 = 0x440b60;
    *(uint32_t*)(unknown_esp_40ea39 - 4) = 0;
    *(uint32_t*)(unknown_esp_40ea39 - 8) = 1;
    *(uint32_t*)(unknown_esp_40ea39 - 0xc) = unknown_esi_40ea39;
    sub_40e4e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4e0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40ea54 - 4) = unknown_ebp_40ea54;
    sub_40e4b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4b0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40ea5a - 4) = unknown_esi_40ea5a;
    sub_40e4b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4b0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40ea60 - 4) = unknown_ebx_40ea60;
    sub_40e4b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e4b0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40ea66 - 4) = unknown_edi_40ea66;
    sub_40d360(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d360's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40ea6c - 4) = 0x440b60;
    return sub_41469f(/* unknown arguments */);
}

/* 0x40f180 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 1, callee ret 3) at 4 calls with inferred arguments; saves of ebx, esi, edi not shown
uint32_t sub_40f180(uint32_t stack_4) {
    extern uint32_t g_4217fc, g_440d94, g_440f90;
    flags_t v3;
    if (*(uint32_t*)(esp + 4) == g_4217fc) return g_440d94;
    *(uint32_t*)(esp - 0xdc) = 0x4215d8;
    *(uint32_t*)(esp - 0xe0) = 0x4217e8;
    g_4217fc = *(uint32_t*)(esp + 4);
    sub_40f850(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f850's returns are not understood (depth-unknown) */
    uint32_t v1 = g_440f90;
    uint32_t v2 = unknown_esp_40f1b8 + 8;
    if ((int32_t)(v1 & 0x80000001) >= 0) {
        v3 = __flags_x86_logic_and32(v1, 0x80000001);
    } else {
        uint32_t v4 = (v1 & 0x80000001) - 1;
        v3 = __flags_x86_increment_add32(v4 | 0xfffffffe, 1, __flags_x86_logic_or32(v4, 0xfffffffe));
    }
    g_440d94 = 0x440e94;
    if (!__x86_cond_e(v3)) g_440d94 = 0x440d98;
    g_440f90 = g_440f90 + 1;
    if (unknown_eax_40f1b8 == 0) {
        *(uint32_t*)(unknown_esp_40f1b8 + 4) = 0x42183c;
        sub_406380(/* unknown arguments */);
    }
    *(uint8_t*)(g_440d94) = 0;
    if ((*(uint8_t*)(unknown_eax_40f1b8 + 0xc) & 0x10) != 0) {
        *(uint32_t*)(v2 - 4) = unknown_esi_40f1b8;
        sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
        return 0x421808;
    }
    while (true) {
        *(uint32_t*)(v2 - 4) = unknown_esi_40f1b8;
        *(uint32_t*)(v2 - 8) = 0xc7;
        *(uint32_t*)(v2 - 0xc) = v2 + 0x10;
        sub_415032(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415032's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40f224 - 4) = 5;
        *(uint32_t*)(unknown_esp_40f224 - 8) = 0x421830;
        *(uint32_t*)(unknown_esp_40f224 - 0xc) = unknown_esp_40f224 + 0x1c;
        uint32_t v5 = sub_41d740(/* unknown arguments */);
        v2 = unknown_esp_40f224 + 0xc;
        if (v5 == 0) {
            *(uint32_t*)(v2 - 4) = unknown_esi_40f1b8;
            sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
            return 0x421808;
        }
        if (*(uint8_t*)(unknown_esp_40f224 + 0x1c) != 0x3b) {
            *(uint32_t*)(unknown_esp_40f224 + 8) = g_440d94;
            *(uint32_t*)(unknown_esp_40f224 + 4) = unknown_esp_40f224 + 0x18;
            *(uint32_t*)unknown_esp_40f224 = 0x421824;
            *(uint32_t*)(unknown_esp_40f224 - 4) = unknown_esp_40f224 + 0x1c;
            sub_414ffe(/* unknown arguments */);
            if (*(uint32_t*)(unknown_esp_40f224 + 0x18) == unknown_edi_40f224) break;
        }
        if ((uint8_t)(*(uint8_t*)(unknown_esi_40f224 + 0xc) & (uint8_t)unknown_ebx_40f224) != 0) {
            *(uint32_t*)(v2 - 4) = unknown_esi_40f1b8;
            sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
            return 0x421808;
        }
    }
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (*(uint8_t*)((unknown_ecx_40f298 ^ 0xffffffff) - 1 + unknown_edx_40f298 - 1) == 0x5c) {
        do {
            *(uint32_t*)(unknown_esp_40f298 - 4) = 0x421804;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40f2b1 - 4) = (unknown_ecx_40f2b1 ^ 0xffffffff) - 1 + unknown_edx_40f2b1 - 1;
            sub_414591(/* unknown arguments */);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40f2cd - 4) = unknown_esi_40f2cd;
            *(uint32_t*)(unknown_esp_40f2cd - 8) = 0x64;
            *(uint32_t*)(unknown_esp_40f2cd - 0xc) = (unknown_ecx_40f2cd ^ 0xffffffff) - 1 + unknown_edx_40f2cd;
            sub_415032(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415032's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint8_t*)((unknown_ecx_40f2ed ^ 0xffffffff) - 1 + unknown_edx_40f2ed - 1) = (uint8_t)unknown_eax_40f2ed;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
        } while (*(uint8_t*)((unknown_ecx_40f301 ^ 0xffffffff) - 1 + unknown_edx_40f301 - 1) == (uint8_t)unknown_ebx_40f301);
    }
    *(uint32_t*)(unknown_esp_40f298 - 4) = unknown_esi_40f298;
    sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
    return g_440d94;
}

/* 0x40f400 [partial] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_40f400(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_44736c;
    *(uint32_t*)(esp - 8) = ecx;
    if (*(uint32_t*)(esp + 0xc) == 0) {
        ((uint32_t (*)())*(uint32_t*)(esp + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_ebp_40f40d - 4) = unknown_eax_40f40d;
        return *(uint32_t*)(unknown_ebp_40f40d - 4);
    }
    __unknown_continuation(L_40f424, L_40f434); /* opaque memory: control flow form is not modeled for 32-bit x86 */
    while (true) {
    L_40f424:
        *(uint32_t*)unknown_esp_40f421 = *(uint32_t*)unknown_esi_40f421;
        __unknown_continuation(L_40f424, L_40f431); /* opaque memory: control flow form is not modeled for 32-bit x86 */
    }
L_40f431:
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40f421 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_40f434 - 4) = unknown_eax_40f434;
    g_44736c = unknown_edx_40f434;
    return *(uint32_t*)(unknown_ebp_40f40d - 4);
L_40f434:
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40f421 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_40f434 - 4) = unknown_eax_40f434;
    g_44736c = unknown_edx_40f434;
    return *(uint32_t*)(unknown_ebp_40f40d - 4);
}

/* 0x40f450 [partial] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_40f450(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_44736c;
    *(uint32_t*)(esp - 8) = ecx;
    if (*(uint32_t*)(esp + 0xc) == 0) {
        ((uint32_t (*)())*(uint32_t*)(esp + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_ebp_40f45d - 4) = unknown_eax_40f45d;
        return *(uint32_t*)(unknown_ebp_40f45d - 4);
    }
    *(uint32_t*)(esp + 0xc) = *(uint32_t*)(esp + 0xc) - 4;
    __unknown_continuation(L_40f47e, L_40f48e); /* opaque memory: control flow form is not modeled for 32-bit x86 */
    while (true) {
    L_40f47e:
        *(uint32_t*)unknown_esp_40f47b = *(uint32_t*)unknown_esi_40f47b;
        __unknown_continuation(L_40f47e, L_40f48b); /* opaque memory: control flow form is not modeled for 32-bit x86 */
    }
L_40f48b:
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40f47b + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_40f490 - 4) = unknown_eax_40f490;
    g_44736c = unknown_edx_40f490;
    return *(uint32_t*)(unknown_ebp_40f45d - 4);
L_40f48e:
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40f47b + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_40f490 - 4) = unknown_eax_40f490;
    g_44736c = unknown_edx_40f490;
    return *(uint32_t*)(unknown_ebp_40f45d - 4);
}

/* 0x40f4b0 [partial] */
// assumes: saves of ebp, ebx, esi, edi not shown
void sub_40f4b0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    if (*(uint32_t*)(esp + 0xc) == 0) {
        ((uint32_t (*)())*(uint32_t*)(esp + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        return;
    }
    __unknown_continuation(L_40f4d6, L_40f4e6); /* opaque memory: control flow form is not modeled for 32-bit x86 */
    while (true) {
    L_40f4d6:
        *(uint32_t*)unknown_esp_40f4d3 = *(uint32_t*)unknown_esi_40f4d3;
        __unknown_continuation(L_40f4d6, L_40f4e3); /* opaque memory: control flow form is not modeled for 32-bit x86 */
    }
L_40f4e3:
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40f4d3 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    return;
L_40f4e6:
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40f4d3 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x40f500 [partial] */
// assumes: saves of ebp, ebx, esi, edi not shown
void sub_40f500(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    if (*(uint32_t*)(esp + 0xc) == 0) {
        ((uint32_t (*)())*(uint32_t*)(esp + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        return;
    }
    *(uint32_t*)(esp + 0xc) = *(uint32_t*)(esp + 0xc) - 4;
    __unknown_continuation(L_40f530, L_40f540); /* opaque memory: control flow form is not modeled for 32-bit x86 */
    while (true) {
    L_40f530:
        *(uint32_t*)unknown_esp_40f52d = *(uint32_t*)unknown_esi_40f52d;
        __unknown_continuation(L_40f530, L_40f53d); /* opaque memory: control flow form is not modeled for 32-bit x86 */
    }
L_40f53d:
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40f52d + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    return;
L_40f540:
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40f52d + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x40f780 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi, edi not shown
uint32_t sub_40f780(uint32_t stack_4) {
    extern uint8_t g_4219a4;
    extern uint16_t g_440fb8;
    if (g_4219a4 == 0x20 || (int16_t)g_440fb8 <= 0) return 0xffffffff;
    uint32_t v1 = stack_4;
    uint32_t v2 = 0;
    uint32_t v3 = 0x440fc0;
    do {
        uint32_t v4 = *(uint32_t*)v3;
        uint32_t v5 = sub_41d5d0(v4, v1);
        if (v5 == 0) return *(uint32_t*)(v2 * 4 + 0x441100);
        v2 = v2 + 1;
        v3 = v3 + 4;
    } while ((int32_t)v2 < (int32_t)(uint32_t)(int16_t)g_440fb8);
    return 0xffffffff;
}

/* 0x40f7e0 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40f7e0(uint32_t stack_4) {
    extern uint8_t g_4219a4;
    extern uint16_t g_440fb8;
    extern uint32_t g_441240;
    if (g_4219a4 == 0x20) return 0xffffffff;
    uint32_t v1 = g_441240;
    if ((int16_t)g_440fb8 <= 0) return 0xffffffff;
    uint32_t v2 = stack_4;
    uint32_t v3 = 0x441100;
    uint32_t v4 = 0;
    do {
        uint32_t v5 = *(uint32_t*)(v3 - 0x140);
        uint32_t v6 = sub_41d5d0(v5, v2);
        if (v6 == 0) return v1;
        uint32_t v7 = *(uint32_t*)v3;
        v3 = v3 + 4;
        v1 = v1 + v7;
        v4 = v4 + 1;
    } while ((int32_t)v4 < (int32_t)(uint32_t)(int16_t)g_440fb8);
    if ((int32_t)v4 >= 0x3e7) return v1;
    return 0xffffffff;
}

/* 0x40f850 [partial] */
// assumes: i386_cdecl 7 (caller cleanup 5, callee ret 2) at 7 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_40f850(uint32_t stack_4, uint32_t stack_8) {
    extern uint8_t g_4219a4;
    extern uint32_t g_4219f8, g_440fac;
    extern int32_t g_440fb0;
    uint32_t v3, v6;
    uint32_t v1 = g_4219f8;
    *(uint32_t*)(esp - 8) = edi;
    g_440fb0 = 0xffffffff;
    if (v1 != 2) {
        *(uint32_t*)(esp - 0xc) = ebx;
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
        sub_40f7e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f7e0 reads eax at entry, outside the 32-bit conventions */
        uint32_t v2 = *(uint32_t*)(unknown_esp_40f8f1 + 0x18);
        v3 = unknown_esp_40f8f1 + 8;
        uint32_t v4 = ((int32_t)unknown_eax_40f8f1 < 1) | (*(uint8_t*)v2 != 0x72);
        *(uint32_t*)(unknown_esp_40f8f1 + 4) = v2;
        if (v4 == 0) {
            *(uint32_t*)unknown_esp_40f8f1 = 0x4219a4;
            g_440fac = sub_414564(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_40f8f1 + 4) = 0;
            *(uint32_t*)unknown_esp_40f8f1 = unknown_esi_40f8f1;
            sub_40f7e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f7e0 reads eax at entry, outside the 32-bit conventions */
            uint32_t v5 = g_440fac;
            *(uint32_t*)unknown_esp_40f93a = unknown_eax_40f93a;
            v6 = unknown_esp_40f93a - 4;
            *(uint32_t*)v6 = v5;
            sub_41413e(/* unknown arguments */);
            *(uint32_t*)(v6 - 4) = unknown_esi_40f8d9;
            sub_40f780(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f780 reads eax at entry, outside the 32-bit conventions */
            v3 = unknown_esp_40f950 + 0x10;
            g_440fb0 = unknown_eax_40f950;
        } else {
            *(uint32_t*)unknown_esp_40f8f1 = unknown_esi_40f8f1;
            g_440fac = sub_414564(/* unknown arguments */);
        }
    } else {
        uint32_t v7 = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 0xc) = v7;
        if (*(uint8_t*)v7 == 0x72) {
            uint32_t v8 = *(uint32_t*)(esp + 4);
            uint32_t v9 = sub_414564(v8, v7);
            g_440fac = v9;
            if (v9 != 0 || g_4219a4 == 0x20) {
                v3 = esp - 8;
            } else {
                *(uint32_t*)(esp - 0xc) = v8;
                sub_40f7e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f7e0 reads eax at entry, outside the 32-bit conventions */
                v3 = unknown_esp_40f8b3 + 4;
                if ((int32_t)unknown_eax_40f8b3 >= 0) {
                    *(uint32_t*)unknown_esp_40f8b3 = unknown_edi_40f8b3;
                    *(uint32_t*)(unknown_esp_40f8b3 - 4) = 0x4219a4;
                    g_440fac = sub_414564(/* unknown arguments */);
                    *(uint32_t*)unknown_esp_40f8b3 = 0;
                    *(uint32_t*)(unknown_esp_40f8b3 - 4) = unknown_esi_40f8b3;
                    sub_40f7e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f7e0 reads eax at entry, outside the 32-bit conventions */
                    uint32_t v10 = g_440fac;
                    *(uint32_t*)unknown_esp_40f8d9 = unknown_eax_40f8d9;
                    v6 = unknown_esp_40f8d9 - 4;
                    *(uint32_t*)v6 = v10;
                    sub_41413e(/* unknown arguments */);
                    *(uint32_t*)(v6 - 4) = unknown_esi_40f8d9;
                    sub_40f780(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f780 reads eax at entry, outside the 32-bit conventions */
                    v3 = unknown_esp_40f950 + 0x10;
                    g_440fb0 = unknown_eax_40f950;
                }
            }
        } else {
            g_440fac = sub_414564(*(uint32_t*)(esp + 4), v7);
            v3 = esp - 8;
        }
    }
    uint32_t v11 = v3 + 4;
    uint32_t v12 = g_440fac;
    if (g_440fb0 >= 0) return v12;
    *(uint32_t*)v11 = v12;
    *(uint32_t*)v3 = sub_41d54e(/* unknown arguments */);
    sub_41d4d6(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d4d6 reads ebx at entry, outside the 32-bit conventions */
    g_440fb0 = unknown_eax_40f974;
    return g_440fac;
}

/* 0x40f9b0 [partial] */
// assumes: saves of esi not shown
uint32_t sub_40f9b0(uint32_t stack_4) {
    uint32_t v1;
    *(uint32_t*)(esp - 8) = 0x38;
    if (*(uint32_t*)(*(uint32_t*)(esp + 4)) != 0) {
        sub_411d30(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411d30's returns are not understood (depth-unknown) */
        v1 = unknown_esp_40f9cf + 4;
        *(uint32_t*)(unknown_eax_40f9cf + 0x2c) = *(uint32_t*)unknown_esi_40f9cf;
        *(uint32_t*)unknown_esi_40f9cf = unknown_eax_40f9cf;
    } else {
        sub_411d30(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411d30's returns are not understood (depth-unknown) */
        *(uint32_t*)unknown_esi_40f9bc = unknown_eax_40f9bc;
        v1 = unknown_esp_40f9bc + 4;
        *(uint32_t*)(unknown_eax_40f9bc + 0x2c) = 0;
    }
    *(uint32_t*)(*(uint32_t*)unknown_esi_40f9bc) = *(uint32_t*)(v1 + 0x10);
    uint32_t v2 = *(uint32_t*)unknown_esi_40f9bc;
    *(uint32_t*)(v1 - 4) = *(uint32_t*)(v1 + 0xc);
    *(uint32_t*)(v2 + 0x20) = *(uint32_t*)(v1 + 0x14);
    sub_411d60(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411d60's returns are not understood (depth-unknown) */
    *(uint32_t*)(*(uint32_t*)unknown_esi_40f9f4 + 0x10) = unknown_eax_40f9f4;
    uint32_t v3 = *(uint32_t*)(unknown_esp_40f9f4 + 0x1c);
    *(uint32_t*)(*(uint32_t*)unknown_esi_40f9f4 + 0x34) = v3;
    return v3;
}

/* 0x40fa10 [complete] */
// assumes: saves of ebx, ebp, esi, edi not shown
uint32_t sub_40fa10(uint32_t *stack_4, uint8_t *stack_8) {
    uint32_t v5, v10;
    flags_t v9;
    uint8_t *v6;
    uint32_t *v1 = stack_4;
    uint32_t v2 = *v1;
    if (v2 == 0) return (uint32_t)v1;
    uint8_t *v3 = stack_8;
    uint32_t v4 = 0;
    while (true) {
        v5 = *(uint32_t*)(v2 + 0x10);
        v6 = v3;
        while (true) {
            uint8_t v7 = *v6;
            uint8_t v8 = *(uint8_t*)v5;
            if (v7 != v8) {
                v9 = __flags_x86_subtract_subtract8(v7, v8);
                v10 = 0 - (uint32_t)__x86_cond_b(v9) + 1 - (uint32_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract32((uint32_t)v6, (uint32_t)v6, v9));
                break;
            }
            if (v7 == 0) {
                v10 = 0;
                break;
            }
            uint8_t v11 = v6[1];
            uint8_t v12 = *(uint8_t*)(v5 + 1);
            if (v11 != v12) {
                v9 = __flags_x86_subtract_subtract8(v11, v12);
                v10 = 0 - (uint32_t)__x86_cond_b(v9) + 1 - (uint32_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract32((uint32_t)v6, (uint32_t)v6, v9));
                break;
            }
            v6 = v6 + 2;
            v5 = v5 + 2;
            if (v11 == 0) {
                v10 = 0;
                break;
            }
        }
        if (v10 == 0) {
            if (v4 == 0) {
                v1 = stack_4;
                *v1 = *(uint32_t*)(v2 + 0x2c);
                return (uint32_t)v1;
            }
            *(uint32_t*)(v4 + 0x2c) = *(uint32_t*)(v2 + 0x2c);
            return v10;
        }
        uint32_t v13 = *(uint32_t*)(v2 + 0x2c);
        if (v13 == 0) break;
        v4 = v2;
        v2 = v13;
    }
    return v10;
}

/* 0x40fa90 [complete] */
// assumes: saves of ebx, ebp, esi, edi not shown
uint32_t sub_40fa90(uint32_t stack_4, uint8_t *stack_8) {
    uint32_t v3, v8;
    flags_t v7;
    uint8_t *v4;
    uint32_t v1 = stack_4;
    if (v1 == 0) return 0;
    uint8_t *v2 = stack_8;
    do {
        v3 = *(uint32_t*)(v1 + 0x10);
        v4 = v2;
        while (true) {
            uint8_t v5 = *v4;
            uint8_t v6 = *(uint8_t*)v3;
            if (v5 != v6) {
                v7 = __flags_x86_subtract_subtract8(v5, v6);
                v8 = 0 - (uint32_t)__x86_cond_b(v7) + 1 - (uint32_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract32((uint32_t)v4, (uint32_t)v4, v7));
                break;
            }
            if (v5 == 0) {
                v8 = 0;
                break;
            }
            uint8_t v9 = v4[1];
            uint8_t v10 = *(uint8_t*)(v3 + 1);
            if (v9 != v10) {
                v7 = __flags_x86_subtract_subtract8(v9, v10);
                v8 = 0 - (uint32_t)__x86_cond_b(v7) + 1 - (uint32_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract32((uint32_t)v4, (uint32_t)v4, v7));
                break;
            }
            v4 = v4 + 2;
            v3 = v3 + 2;
            if (v9 == 0) {
                v8 = 0;
                break;
            }
        }
        if (v8 == 0) return v1;
        v1 = *(uint32_t*)(v1 + 0x2c);
    } while (v1 != 0);
    return 0;
}

/* 0x40faf0 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_40faf0() {
    uint32_t v1 = sub_411d30(4);
    *(uint32_t*)v1 = 0;
    return v1;
}

/* 0x4102f0 [complete] */
void sub_4102f0() {
}

/* 0x4106e0 [partial] */
// assumes: i386_cdecl 7 (caller cleanup 7) at 7 calls with inferred arguments
uint32_t sub_4106e0() {
    extern uint32_t g_421ebc;
    *(uint32_t*)(esp - 4) = g_421ebc;
    *(uint32_t*)(esp - 8) = 0x423320;
    sub_4110f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4110f0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4106eb - 4) = 0x40fb40;
    *(uint32_t*)(unknown_esp_4106eb - 8) = 0x423310;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4106fa - 4) = 0x40fb10;
    *(uint32_t*)(unknown_esp_4106fa - 8) = 0x4232fc;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410709 - 4) = 0x40fba0;
    *(uint32_t*)(unknown_esp_410709 - 8) = 0x4232ec;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410718 - 4) = 0x40fbc0;
    *(uint32_t*)(unknown_esp_410718 - 8) = 0x4232dc;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410727 - 4) = 0x410300;
    *(uint32_t*)(unknown_esp_410727 - 8) = 0x4232cc;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410736 - 4) = 0x40fb50;
    *(uint32_t*)(unknown_esp_410736 - 8) = 0x4232b4;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410745 - 4) = 0x40fbe0;
    *(uint32_t*)(unknown_esp_410745 - 8) = 0x4232a4;
    sub_411080(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_410745 + 0x34) = 0x40fc10;
    *(uint32_t*)(unknown_esp_410745 + 0x30) = 0x423290;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410766 - 4) = 0x40fc50;
    *(uint32_t*)(unknown_esp_410766 - 8) = 0x423278;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410775 - 4) = 0x40fc70;
    *(uint32_t*)(unknown_esp_410775 - 8) = 0x423264;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410784 - 4) = 0x40fcf0;
    *(uint32_t*)(unknown_esp_410784 - 8) = 0x42324c;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410793 - 4) = 0x40fd70;
    *(uint32_t*)(unknown_esp_410793 - 8) = 0x423240;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4107a2 - 4) = 0x40fd70;
    *(uint32_t*)(unknown_esp_4107a2 - 8) = 0x42322c;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4107b1 - 4) = 0x40fdf0;
    *(uint32_t*)(unknown_esp_4107b1 - 8) = 0x423220;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4107c0 - 4) = 0x40fe50;
    *(uint32_t*)(unknown_esp_4107c0 - 8) = 0x42320c;
    sub_411080(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4107c0 + 0x34) = 0x40fe70;
    *(uint32_t*)(unknown_esp_4107c0 + 0x30) = 0x4231f8;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4107e1 - 4) = 0x40fe90;
    *(uint32_t*)(unknown_esp_4107e1 - 8) = 0x4231dc;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4107f0 - 4) = 0x40fee0;
    *(uint32_t*)(unknown_esp_4107f0 - 8) = 0x4231c8;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4107ff - 4) = 0x40ff00;
    *(uint32_t*)(unknown_esp_4107ff - 8) = 0x4231b4;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_41080e - 4) = 0x40ff20;
    *(uint32_t*)(unknown_esp_41080e - 8) = 0x4231a0;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_41081d - 4) = 0x40ff40;
    *(uint32_t*)(unknown_esp_41081d - 8) = 0x42318c;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_41082c - 4) = 0x40ff60;
    *(uint32_t*)(unknown_esp_41082c - 8) = 0x423180;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_41083b - 4) = 0x40ffb0;
    *(uint32_t*)(unknown_esp_41083b - 8) = 0x423170;
    sub_411080(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_41083b + 0x34) = 0x410090;
    *(uint32_t*)(unknown_esp_41083b + 0x30) = 0x423164;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_41085c - 4) = 0x4100c0;
    *(uint32_t*)(unknown_esp_41085c - 8) = 0x423154;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_41086b - 4) = 0x4101d0;
    *(uint32_t*)(unknown_esp_41086b - 8) = 0x423140;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_41087a - 4) = 0x410280;
    *(uint32_t*)(unknown_esp_41087a - 8) = 0x423124;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410889 - 4) = 0x4102a0;
    *(uint32_t*)(unknown_esp_410889 - 8) = 0x423114;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410898 - 4) = 0x4102a0;
    *(uint32_t*)(unknown_esp_410898 - 8) = 0x4230fc;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4108a7 - 4) = 0x4102c0;
    *(uint32_t*)(unknown_esp_4108a7 - 8) = 0x4230e8;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4108b6 - 4) = 0x4102f0;
    *(uint32_t*)(unknown_esp_4108b6 - 8) = 0x4230d4;
    sub_411080(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4108b6 + 0x34) = 0x410320;
    *(uint32_t*)(unknown_esp_4108b6 + 0x30) = 0x4230c0;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4108d7 - 4) = 0x410340;
    *(uint32_t*)(unknown_esp_4108d7 - 8) = 0x4230b0;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4108e6 - 4) = 0x410370;
    *(uint32_t*)(unknown_esp_4108e6 - 8) = 0x4230a0;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4108f5 - 4) = 0x4102f0;
    *(uint32_t*)(unknown_esp_4108f5 - 8) = 0x423090;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410904 - 4) = 0x410370;
    *(uint32_t*)(unknown_esp_410904 - 8) = 0x42307c;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410913 - 4) = 0x410390;
    *(uint32_t*)(unknown_esp_410913 - 8) = 0x423068;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410922 - 4) = 0x4103e0;
    *(uint32_t*)(unknown_esp_410922 - 8) = 0x423054;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410931 - 4) = 0x410430;
    *(uint32_t*)(unknown_esp_410931 - 8) = 0x423040;
    sub_411080(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_410931 + 0x34) = 0x410490;
    *(uint32_t*)(unknown_esp_410931 + 0x30) = 0x42302c;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410952 - 4) = 0x4104c0;
    *(uint32_t*)(unknown_esp_410952 - 8) = 0x423018;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410961 - 4) = 0x4104f0;
    *(uint32_t*)(unknown_esp_410961 - 8) = 0x423004;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410970 - 4) = 0x410520;
    *(uint32_t*)(unknown_esp_410970 - 8) = 0x422ff0;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_41097f - 4) = 0x410560;
    *(uint32_t*)(unknown_esp_41097f - 8) = 0x422fdc;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_41098e - 4) = 0x410580;
    *(uint32_t*)(unknown_esp_41098e - 8) = 0x422fc8;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_41099d - 4) = 0x4105c0;
    *(uint32_t*)(unknown_esp_41099d - 8) = 0x422fb4;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4109ac - 4) = 0x410600;
    *(uint32_t*)(unknown_esp_4109ac - 8) = 0x422fa0;
    sub_411080(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4109ac + 0x34) = 0x410640;
    *(uint32_t*)(unknown_esp_4109ac + 0x30) = 0x422f8c;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4109cd - 4) = 0x4106b0;
    *(uint32_t*)(unknown_esp_4109cd - 8) = 0x422f78;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4109dc - 4) = 0x410680;
    *(uint32_t*)(unknown_esp_4109dc - 8) = 0x422f68;
    return sub_411080(/* unknown arguments */);
}

/* 0x410a00 [complete] */
uint32_t sub_410a00() {
    extern uint32_t g_44128c;
    return g_44128c;
}

/* 0x410a10 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_410a10(uint32_t *stack_4) {
    extern uint32_t g_44128c;
    uint32_t *v1 = stack_4;
    uint32_t v2 = g_44128c;
    if (v1 == 0) {
        v1 = (uint32_t *)sub_411d30(4);
        *v1 = 0;
    }
    g_44128c = (uint32_t)v1;
    return v2;
}

/* 0x410a40 [partial] */
// assumes: i386_cdecl 4 (callee ret 2, caller cleanup 2) at 4 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_410a40() {
    extern uint32_t g_441284, g_421b04, g_447364;
    uint32_t v4, v12, v13, v14;
    sub_412ac0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412ac0's returns are not understood (depth-unknown) */
    uint32_t v1 = *(uint32_t*)(unknown_esp_410a4a + 0x404);
    if (v1 == 0 || *(uint32_t*)v1 != 0x52656553 || *(uint32_t*)(v1 + 4) != 0x55504356) return 0;
    *(uint32_t*)(unknown_esp_410a4a - 4) = 0x28;
    sub_411d30(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411d30's returns are not understood (depth-unknown) */
    *(uint32_t*)unknown_eax_410a7b = unknown_ebx_410a7b;
    *(uint32_t*)(unknown_eax_410a7b + 8) = *(uint32_t*)(unknown_eax_410a7b + 0xc) = *(uint32_t*)(unknown_eax_410a7b + 0x14) = unknown_esi_410a7b;
    *(uint32_t*)(unknown_eax_410a7b + 0x10) = 0xffffffff;
    *(uint32_t*)(unknown_eax_410a7b + 0x1c) = *(uint32_t*)(unknown_eax_410a7b + 0x20) = *(uint32_t*)(unknown_eax_410a7b + 0x18) = unknown_esi_410a7b;
    *(uint32_t*)(unknown_esp_410a7b - 4) = *(uint32_t*)(unknown_ebx_410a7b + 0x34) + *(uint32_t*)(unknown_ebx_410a7b + 0x2c) + 0x400;
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_ebp_410aac + 4) = unknown_eax_410aac;
    *(uint32_t*)(unknown_eax_410aac + 0x3c0) = *(uint32_t*)(unknown_ebx_410aac + 0x18);
    uint32_t v2 = *(uint32_t*)(unknown_ebp_410aac + 4);
    *(uint32_t*)(v2 + 0x3c4) = *(uint32_t*)(unknown_ebx_410aac + 0x1c) + v2 + 0x400;
    *(uint32_t*)(*(uint32_t*)(unknown_ebp_410aac + 4) + 0x3c8) = *(uint32_t*)(unknown_ebx_410aac + 0x20) + unknown_ebx_410aac;
    uint32_t v3 = *(uint32_t*)(unknown_ebp_410aac + 4);
    *(uint32_t*)(v3 + 0x3cc) = *(uint32_t*)(v3 + 0x3c4) + *(uint32_t*)(unknown_ebx_410aac + 0x2c);
    *(uint32_t*)(*(uint32_t*)(unknown_ebp_410aac + 4) + 0x3d4) = *(uint32_t*)(unknown_ebx_410aac + 0x34);
    *(uint32_t*)(*(uint32_t*)(unknown_ebp_410aac + 4) + 0x3e0) = unknown_esi_410aac;
    *(uint32_t*)(*(uint32_t*)(unknown_ebp_410aac + 4) + 0x3e4) = unknown_esi_410aac;
    *(uint32_t*)(*(uint32_t*)(unknown_ebp_410aac + 4) + 0x3ec) = unknown_esi_410aac;
    while (true) {
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        *(uint32_t*)(unknown_esp_410b2e + 0x10) = unknown_esi_410b2e;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        v4 = unknown_edx_410b55 + ((unknown_ecx_410b55 ^ 0xffffffff) - 1) + 1;
        uint32_t v5 = v4 & 3;
        if (v5 != 0) v4 = v4 + (4 - v5);
        if (*(uint8_t*)(unknown_esp_410b55 + 0x18) == 0) break;
        uint32_t v6 = g_441284;
        *(uint32_t*)(unknown_esp_410b55 - 4) = unknown_esp_410b55 + 0x18;
        *(uint32_t*)(unknown_esp_410b55 - 8) = *(uint32_t*)v6;
        uint32_t v7 = sub_40fa90(/* unknown arguments */);
        if (v7 == 0) {
            *(uint32_t*)(unknown_esp_410b55 - 4) = unknown_esp_410b55 + 0x18;
            *(uint32_t*)(unknown_esp_410b55 - 8) = 0x4233d4;
            sub_411c00(/* unknown arguments */);
            return 0;
        }
        *(uint32_t*)v4 = *(uint32_t*)v7;
        *(uint32_t*)(unknown_esp_410b55 + 0x10) = v4 + 8;
        if (*(uint8_t*)(unknown_esp_410b55 + 0x18) == 0) break;
    }
    uint32_t v8 = *(uint32_t*)(unknown_ebx_410b55 + 0x24) + unknown_ebx_410b55;
    uint32_t v9 = unknown_esp_410b55;
    uint32_t v10 = unknown_ebx_410b55;
    while (true) {
        uint32_t v11 = *(uint32_t*)v8;
        v12 = *(uint32_t*)(v8 + 4);
        v13 = v8 + 8;
        if (v12 == 0) {
            v14 = *(uint32_t*)(v10 + 0x3c);
            *(uint32_t*)(v9 - 4) = 0;
            *(uint32_t*)(v9 - 8) = 0;
            *(uint32_t*)(v9 - 0xc) = v14;
            *(uint32_t*)(v9 - 0x10) = unknown_ebp_410b55;
            sub_410db0(/* unknown arguments */);
            return;
        }
        *(uint32_t*)(v9 + 0x14) = v11 + *(uint32_t*)(*(uint32_t*)(unknown_ebp_410b55 + 4) + 0x3c4);
        if ((int32_t)v12 < 0) break;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        v10 = *(uint32_t*)(unknown_esp_410c63 + 0x404);
        if (unknown_eax_410c63 == 0) {
            v9 = unknown_esp_410c63;
            v14 = *(uint32_t*)(v10 + 0x3c);
            *(uint32_t*)(v9 - 4) = 0;
            *(uint32_t*)(v9 - 8) = 0;
            *(uint32_t*)(v9 - 0xc) = v14;
            *(uint32_t*)(v9 - 0x10) = unknown_ebp_410b55;
            sub_410db0(/* unknown arguments */);
            return;
        }
        v9 = unknown_esp_410c63;
        v8 = unknown_edx_410c63;
    }
    *(uint32_t*)(v9 + 0x10) = *(uint32_t*)v13;
    if (v12 + 4 > 3) {
        uint32_t v15 = v9 - 4;
        uint32_t v16 = g_421b04;
        uint32_t v17 = g_447364;
        *(uint32_t*)v15 = 0x94;
        uint32_t v18 = v9 - 8;
        *(uint32_t*)v18 = 0x423390;
        *(uint32_t*)(v9 - 0xc) = v16;
        *(uint32_t*)(v9 - 0x10) = 0xff;
        *(uint32_t*)(v9 - 0x14) = 0x94;
        *(uint32_t*)(v9 - 0x18) = 0x423360;
        *(uint32_t*)(v9 - 0x1c) = v17;
        sub_411af0(/* unknown arguments */);
        *(uint32_t*)v15 = 1;
        *(uint32_t*)v18 = 0x4472dc;
        sub_415148(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415148's returns are not understood (tail) */
        v9 = unknown_esp_410cab;
        v10 = unknown_ebx_410cab;
        v14 = *(uint32_t*)(v10 + 0x3c);
        *(uint32_t*)(v9 - 4) = 0;
        *(uint32_t*)(v9 - 8) = 0;
        *(uint32_t*)(v9 - 0xc) = v14;
        *(uint32_t*)(v9 - 0x10) = unknown_ebp_410b55;
        sub_410db0(/* unknown arguments */);
        return;
    }
    __jump_indirect(*(uint32_t*)((v12 + 4) * 4 + 0x410cd0));
}

/* 0x410ce0 [partial] */
// assumes: i386_cdecl 6 (callee ret 6) at 6 calls with inferred arguments; saves of ebx, ebp not shown
uint32_t sub_410ce0() {
    uint32_t v6;
    sub_412ac0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412ac0's returns are not understood (depth-unknown) */
    uint32_t v1 = *(uint32_t*)(unknown_esp_410ce2 + 0xc);
    if (v1 == 0) return;
    if (*(uint32_t*)(v1 + 0x18) != 0) {
        *(uint32_t*)(unknown_esp_410ce2 - 4) = unknown_esi_410ce2;
        *(uint32_t*)(unknown_esp_410ce2 - 8) = unknown_edi_410ce2;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        *(uint32_t*)(*(uint32_t*)(unknown_ebx_410d07 + 4) + 0x3d4) = *(uint32_t*)(*(uint32_t*)(unknown_ebp_410d07 + 4) + 0x3d4);
        *(uint32_t*)(unknown_esp_410d07 - 4) = *(uint32_t*)(unknown_ebp_410d07 + 4);
        sub_4143bd(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_410d07 - 8) = unknown_ebp_410d07;
        return sub_4143bd(/* unknown arguments */);
    }
    uint32_t v2 = *(uint32_t*)(v1 + 0x20);
    if (v2 == 0) {
        *(uint32_t*)(v1 + 0x14) = 0;
        *(uint32_t*)(v1 + 0x10) = 0xffffffff;
        uint32_t v3 = *(uint32_t*)v1;
        *(uint32_t*)(unknown_esp_410ce2 - 4) = 0;
        uint32_t v4 = *(uint32_t*)(v3 + 0x40);
        *(uint32_t*)(unknown_esp_410ce2 - 8) = 0;
        *(uint32_t*)(unknown_esp_410ce2 - 0xc) = v4;
        *(uint32_t*)(unknown_esp_410ce2 - 0x10) = v1;
        sub_410db0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410db0's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_410d8c - 4) = *(uint32_t*)(unknown_ebx_410d8c + 4);
        sub_4143bd(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_410d8c - 8) = unknown_ebx_410d8c;
        sub_4143bd(/* unknown arguments */);
        return;
    }
    uint32_t v5 = *(uint32_t*)(v2 + 0x18);
    if (v5 == v1) {
        *(uint32_t*)(v2 + 0x18) = *(uint32_t*)(v5 + 0x1c);
    } else {
        v6 = *(uint32_t*)(v5 + 0x1c);
        if (v6 != v1) {
            while (true) {
                uint32_t v7 = *(uint32_t*)(v6 + 0x1c);
                if (v7 == v1) {
                    v5 = v6;
                    break;
                }
                v6 = v7;
            }
        }
        *(uint32_t*)(v5 + 0x1c) = *(uint32_t*)(v1 + 0x1c);
    }
    *(uint32_t*)(unknown_esp_410ce2 - 4) = *(uint32_t*)(v1 + 4);
    sub_4143bd(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_410ce2 - 8) = v1;
    return sub_4143bd(/* unknown arguments */);
}

/* 0x410db0 [partial] */
// assumes: saves of edi not shown
uint32_t sub_410db0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v3;
    *(uint32_t*)(esp - 4) = ebx;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = v1 + 4;
    *(uint32_t*)(*(uint32_t*)v2 + 0x3d4) = *(uint32_t*)(*(uint32_t*)v1 + 0x34);
    *(uint32_t*)(*(uint32_t*)v2 + 0x3d0) = *(uint32_t*)(esp + 8);
    if (*(uint32_t*)(esp + 0xc) == 0) {
        v3 = esp - 4;
    } else {
        *(uint32_t*)(esp - 8) = esi;
        uint32_t v4 = *(uint32_t*)v2 + 0x3d4;
        *(uint32_t*)v4 = *(uint32_t*)v4 + (0xfffffffc - *(uint32_t*)(esp + 0xc));
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        v3 = unknown_esp_410e15 + 8;
        v1 = unknown_ebx_410e15;
    }
    uint32_t v5 = *(uint32_t*)(v1 + 4);
    *(uint32_t*)(v3 - 4) = 0xffffffff;
    *(uint32_t*)(v3 - 8) = v1;
    *(uint32_t*)(v5 + 0x3e0) = *(uint32_t*)(v5 + 0x3d4);
    sub_412de0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412de0's returns are not understood (tail) */
    *(uint32_t*)(*(uint32_t*)(unknown_ebx_410e2b + 4) + 0x3e0) = 0;
    return *(uint32_t*)(*(uint32_t*)(unknown_ebx_410e2b + 4));
}

/* 0x410e50 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 4), i386_thiscall 1 (callee ret 1) at 5 calls with inferred arguments; saves of esi not shown
uint32_t sub_410e50() {
    extern uint32_t g_441f54;
    sub_412ac0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412ac0's returns are not understood (depth-unknown) */
    uint32_t v1 = *(uint32_t*)(unknown_esp_410e51 + 8);
    if (v1 == 0) {
        *(uint32_t*)(unknown_esp_410e51 - 4) = 0x42342c;
        sub_411c00(/* unknown arguments */);
        return 0;
    }
    if (*(uint32_t*)(*(uint32_t*)(v1 + 4) + 0x3e0) != 0) {
        *(uint32_t*)(unknown_esp_410e51 - 4) = 0x423410;
        sub_411c00(/* unknown arguments */);
        return 0;
    }
    uint32_t v2 = *(uint32_t*)(unknown_esp_410e51 + 0xc);
    if (v2 == 0xffffffff) {
        *(uint32_t*)(unknown_esp_410e51 - 4) = v1;
        *(uint32_t*)(unknown_esp_410e51 - 8) = sub_412c60(v2 /* , more arguments unknown */);
        *(uint32_t*)(unknown_esp_410e51 - 0xc) = 0x4233f4;
        sub_411c00(/* unknown arguments */);
        return 0;
    }
    g_441f54 = 0;
    uint32_t v3 = v2 + *(uint32_t*)v1;
    int32_t v4 = *(uint32_t*)(unknown_esp_410e51 + 0x10);
    uint32_t v5 = *(uint32_t*)v3;
    if ((int32_t)*(uint32_t*)(v3 + 4) >= 0) {
        if (v4 < 0) v4 = *(uint32_t*)(v3 + 4);
    L_410ed8:
        uint32_t v6 = *(uint32_t*)(unknown_esp_410e51 + 0x14);
        *(uint32_t*)(v1 + 0x14) = 0;
        *(uint32_t*)(unknown_esp_410e51 - 4) = v6;
        *(uint32_t*)(unknown_esp_410e51 - 8) = v4;
        *(uint32_t*)(unknown_esp_410e51 - 0xc) = v5;
        *(uint32_t*)(unknown_esp_410e51 - 0x10) = v1;
        *(uint32_t*)(v1 + 0x10) = 0xffffffff;
        return sub_410db0(/* unknown arguments */);
    }
    if (v4 >= 0) goto L_410ed8;
    return 0xffffffff;
}

/* 0x410f00 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; 4 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_410f00(uint32_t stack_4, uint32_t stack_8) {
    return sub_410e50(stack_4, stack_8, 0xffffffff, esp + 0xc);
}

/* 0x410f20 [partial] */
// assumes: saves of ebx, ebp, esi not shown
uint32_t sub_410f20(uint32_t stack_4) {
    uint32_t v2, v3, v6, v8, v10, v13;
    flags_t v12;
    *(uint32_t*)(esp - 0x400) = edi;
    if (*(uint32_t*)(esp + 4) == 0) return 0xffffffff;
    sub_412ac0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412ac0's returns are not understood (depth-unknown) */
    uint32_t v1 = *(uint32_t*)unknown_esi_410f40;
    *(uint32_t*)(unknown_esp_410f40 + 0x14) = v1;
    if (v1 == 0 || *(uint32_t*)v1 != 0x52656553 || *(uint32_t*)(v1 + 4) != 0x55504356) return 0xffffffff;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (*(uint8_t*)(unknown_esp_410f8d + 0x18) == 0) return 0xffffffff;
    while (true) {
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        v2 = (unknown_ecx_410faa ^ 0xffffffff) - 1;
        v3 = unknown_ebx_410faa + v2 + 1;
        uint32_t v4 = v3 & 3;
        if (v4 != 0) {
            v2 = 4 - v4;
            v3 = v3 + v2;
        }
        uint32_t v5 = *(uint32_t*)(v3 + 4);
        v6 = *(uint32_t*)(unknown_esp_410faa + 0x408);
        uint32_t v7 = v3 - unknown_edx_410faa;
        *(uint32_t*)(unknown_esp_410faa + 0x10) = *(uint32_t*)v3;
        v8 = unknown_esp_410faa + 0x18;
        while (true) {
            uint8_t v9 = *(uint8_t*)v8;
            v10 = (v2 & 0xffffff00) | v9;
            uint8_t v11 = *(uint8_t*)v6;
            if (v9 != v11) {
                v12 = __flags_x86_subtract_subtract8(v9, v11);
                v13 = 0 - (uint32_t)__x86_cond_b(v12) + 1 - (uint32_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract32(v10, v10, v12));
                break;
            }
            if (v9 == 0) {
                v13 = 0;
                break;
            }
            uint8_t v14 = *(uint8_t*)(v8 + 1);
            v2 = (v2 & 0xffffff00) | v14;
            uint8_t v15 = *(uint8_t*)(v6 + 1);
            if (v14 != v15) {
                v12 = __flags_x86_subtract_subtract8(v14, v15);
                v10 = v2;
                v13 = 0 - (uint32_t)__x86_cond_b(v12) + 1 - (uint32_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract32(v10, v10, v12));
                break;
            }
            v8 = v8 + 2;
            v6 = v6 + 2;
            if (v14 == 0) {
                v13 = 0;
                break;
            }
        }
        if (v13 == 0) {
            if (v5 != 0xffffffff) return v7;
            return *(uint32_t*)(unknown_esp_410faa + 0x10);
        }
        if (*(uint8_t*)(unknown_esp_410faa + 0x18) == 0) return 0xffffffff;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        if (*(uint8_t*)(unknown_esp_411037 + 0x18) == 0) return 0xffffffff;
    }
}

/* 0x411080 [partial] */
// assumes: i386_cdecl 5 (callee ret 4, caller cleanup 1) at 5 calls with inferred arguments
uint32_t sub_411080() {
    extern uint32_t g_441284;
    sub_412ac0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412ac0's returns are not understood (depth-unknown) */
    uint32_t v1 = g_441284;
    if (v1 == 0) {
        sub_40faf0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40faf0's returns are not understood (depth-unknown) */
        g_441284 = unknown_eax_41108e;
        v1 = unknown_eax_41108e;
    }
    uint32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(unknown_esp_411080 - 4) = unknown_esi_411080;
    *(uint32_t*)(unknown_esp_411080 - 8) = unknown_edi_411080;
    uint32_t v3 = *(uint32_t*)(unknown_esp_411080 + 4);
    *(uint32_t*)(unknown_esp_411080 - 0xc) = v3;
    *(uint32_t*)(unknown_esp_411080 - 0x10) = v2;
    uint32_t v4 = sub_40fa90(/* unknown arguments */);
    if (v4 != 0) {
        uint32_t v5 = g_441284;
        *(uint32_t*)(unknown_esp_411080 - 0xc) = v3;
        *(uint32_t*)(unknown_esp_411080 - 0x10) = v5;
        sub_40fa10(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_411080 - 0x14) = *(uint32_t*)(v4 + 0x10);
        sub_4143bd(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_411080 - 0x18) = v4;
        sub_4143bd(/* unknown arguments */);
    }
    uint32_t v6 = g_441284;
    *(uint32_t*)(unknown_esp_411080 - 0xc) = *(uint32_t*)(unknown_esp_411080 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_411080 - 0x14) = *(uint32_t*)(unknown_esp_411080 + 8);
    *(uint32_t*)(unknown_esp_411080 - 0x18) = v3;
    *(uint32_t*)(unknown_esp_411080 - 0x1c) = v6;
    return sub_40f9b0(/* unknown arguments */);
}

/* 0x4110f0 [partial] */
// assumes: i386_cdecl 5 (callee ret 4, caller cleanup 1) at 5 calls with inferred arguments
uint32_t sub_4110f0() {
    extern uint32_t g_441288;
    sub_412ac0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412ac0's returns are not understood (depth-unknown) */
    uint32_t v1 = g_441288;
    if (v1 == 0) {
        sub_40faf0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40faf0's returns are not understood (depth-unknown) */
        g_441288 = unknown_eax_4110fe;
        v1 = unknown_eax_4110fe;
    }
    uint32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(unknown_esp_4110f0 - 4) = unknown_esi_4110f0;
    *(uint32_t*)(unknown_esp_4110f0 - 8) = unknown_edi_4110f0;
    uint32_t v3 = *(uint32_t*)(unknown_esp_4110f0 + 4);
    *(uint32_t*)(unknown_esp_4110f0 - 0xc) = v3;
    *(uint32_t*)(unknown_esp_4110f0 - 0x10) = v2;
    uint32_t v4 = sub_40fa90(/* unknown arguments */);
    if (v4 != 0) {
        uint32_t v5 = g_441288;
        *(uint32_t*)(unknown_esp_4110f0 - 0xc) = v3;
        *(uint32_t*)(unknown_esp_4110f0 - 0x10) = v5;
        sub_40fa10(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_4110f0 - 0x14) = *(uint32_t*)(v4 + 0x10);
        sub_4143bd(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_4110f0 - 0x18) = v4;
        sub_4143bd(/* unknown arguments */);
    }
    uint32_t v6 = g_441288;
    *(uint32_t*)(unknown_esp_4110f0 - 0xc) = *(uint32_t*)(unknown_esp_4110f0 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_4110f0 - 0x14) = *(uint32_t*)(unknown_esp_4110f0 + 8);
    *(uint32_t*)(unknown_esp_4110f0 - 0x18) = v3;
    *(uint32_t*)(unknown_esp_4110f0 - 0x1c) = v6;
    return sub_40f9b0(/* unknown arguments */);
}

/* 0x411500 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_411500(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_4412a4, g_44129c, g_4412a8, g_4412ac;
    extern int32_t g_4412a0;
    int32_t v1;
    if (g_4412a0 > 0) {
        v1 = g_4412a4 + 1;
        g_4412a4 = v1;
        if (v1 > g_4412a0) return v1;
    }
    g_44129c = g_44129c + 1;
    if (g_4412a8 == 0) {
        return sub_414399(stack_4, stack_8);
    }
    *(uint8_t*)(g_4412ac) = (uint8_t)stack_4;
    uint32_t v2 = g_4412ac + 1;
    g_4412ac = v2;
    return v2;
}

/* 0x411560 [partial] */
// assumes: i386_cdecl 6 (caller cleanup 4, callee ret 2) at 6 calls with inferred arguments; saves of ebp, edi not shown
uint32_t sub_411560() {
    extern uint32_t g_4412a4, g_4412a8;
    uint8_t v12;
    uint32_t v18, v21;
    *(uint32_t*)(esp - 0x14) = 0x1000;
    g_4412a4 = 0;
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_411572 + 4;
    if (unknown_eax_411572 == unknown_ebp_411572) {
        *(uint32_t*)unknown_esp_411572 = 0x423440;
        sub_4145e3(/* unknown arguments */);
        *(uint32_t*)unknown_esp_411572 = 4;
        sub_413e7d(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x413e7d's returns are not understood (depth-unknown) */
        v1 = unknown_esp_41158f;
    }
    *(uint32_t*)(v1 - 4) = unknown_ebx_411572;
    uint32_t v2 = *(uint32_t*)(v1 + 0x14);
    uint32_t v3 = v1 - 8;
    *(uint32_t*)v3 = unknown_esi_411572;
    uint32_t v4 = unknown_ebp_411572;
    uint32_t v5 = 0xff0;
    while (true) {
        uint32_t v6 = v2 + 4;
        uint32_t v7 = *(uint32_t*)v6 - 1;
        *(uint32_t*)v6 = v7;
        if ((int32_t)v7 < 0) {
            *(uint32_t*)(v3 - 4) = v2;
            *(uint32_t*)(v3 + 0x1c) = sub_415484(/* unknown arguments */);
        } else {
            uint32_t v8 = *(uint32_t*)v2;
            *(uint32_t*)(v3 + 0x1c) = *(uint8_t*)v8;
            *(uint32_t*)v2 = v8 + 1;
        }
        if (*(uint32_t*)(v3 + 0x1c) == 0xffffffff) {
            *(uint32_t*)(v3 - 4) = unknown_edi_411572;
            uint32_t v9 = sub_4143bd(/* unknown arguments */);
            g_4412a8 = v4;
            return v9;
        }
        *(uint32_t*)(v3 + 0x14) = 1;
        do {
            if ((*(uint32_t*)(v3 + 0x1c) & *(uint32_t*)(v3 + 0x14)) == 0) {
                uint32_t v10 = v2 + 4;
                uint32_t v11 = *(uint32_t*)v10 - 1;
                *(uint32_t*)v10 = v11;
                if ((int32_t)v11 < 0) {
                    *(uint32_t*)(v3 - 4) = v2;
                    v12 = sub_415484(/* unknown arguments */);
                } else {
                    uint32_t v13 = *(uint32_t*)v2;
                    v12 = *(uint8_t*)v13;
                    *(uint32_t*)v2 = v13 + 1;
                }
                uint8_t v14 = v12;
                uint32_t v15 = *(uint32_t*)(v3 + 0x20);
                *(uint8_t*)(v5 + unknown_edi_411572) = v14;
                *(uint32_t*)(v3 - 4) = v15;
                *(uint32_t*)(v3 - 8) = (int8_t)v14;
                sub_411500(/* unknown arguments */);
                v5 = (v5 + 1) & 0xfff;
            } else {
                *(uint32_t*)(v3 - 4) = v2;
                *(uint32_t*)(v3 - 8) = 1;
                uint32_t v16 = v3 + 0x10;
                *(uint32_t*)(v3 - 0xc) = 2;
                *(uint32_t*)(v3 - 0x10) = v16;
                *(uint32_t*)v16 = v4;
                sub_414056(/* unknown arguments */);
                uint32_t v17 = *(uint32_t*)v16;
                v18 = (v5 - v17 - 1) & 0xfff;
                *(uint32_t*)v16 = v18;
                if (((uint32_t)((int32_t)v17 >> 12) & 0xf) != 0xfffffffd) {
                    do {
                        uint8_t v19 = *(uint8_t*)(v18 + unknown_edi_411572);
                        *(uint32_t*)(v3 - 4) = *(uint32_t*)(v3 + 0x20);
                        *(uint32_t*)(v3 - 8) = (int8_t)v19;
                        *(uint8_t*)(v5 + unknown_edi_411572) = v19;
                        sub_411500(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411500's returns are not understood (depth-unknown) */
                        v3 = unknown_esp_41162f + 8;
                        v18 = (*(uint32_t*)(unknown_esp_41162f + 0x18) + 1) & 0xfff;
                        v5 = (unknown_esi_41162f + 1) & 0xfff;
                        *(uint32_t*)(unknown_esp_41162f + 0x18) = v18;
                    } while (unknown_ebp_41162f != 1);
                    v4 = 0;
                    v2 = unknown_ebx_41162f;
                }
            }
            uint32_t v20 = v3 + 0x14;
            v21 = *(uint32_t*)v20 << 1;
            *(uint32_t*)v20 = v21;
        } while ((uint8_t)v21 != 0);
    }
}

/* 0x4116c0 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of esi not shown
void sub_4116c0() {
    extern uint32_t g_4412a0, g_4412a8, g_4412ac;
    g_4412a8 = 1;
    *(uint32_t*)(esp - 8) = g_4412a0 + 0xa;
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4116d4 - 4) = 0;
    *(uint32_t*)(unknown_esp_4116d4 - 8) = *(uint32_t*)(unknown_esp_4116d4 + 0xc);
    g_4412ac = unknown_eax_4116d4;
    sub_411560(/* unknown arguments */);
}

/* 0x411700 [partial] */
// assumes: saves of esi not shown
uint32_t sub_411700() {
    extern uint32_t g_41e13c, g_44130c, g_41e140, g_441310;
    all3927_ordinal_896(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = (uint32_t)((int32_t)unknown_edx_411712 >> 7);
    g_44130c = (v1 + (v1 >> 0x1f)) * *(uint32_t*)(g_41e13c);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v2 = (uint32_t)((int32_t)unknown_edx_41173c >> 6);
    uint32_t v3 = *(uint32_t*)(g_41e140);
    g_441310 = (v2 + (v2 >> 0x1f)) * v3;
    if ((int32_t)unknown_ecx_41173c >= (int32_t)unknown_esi_41173c) g_44130c = unknown_esi_41173c - 1;
    return v3;
}

/* 0x411770 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_411770() {
    extern uint8_t g_441308, g_441309;
    extern uint32_t g_44130c, g_441314, g_441318, g_441310, g_42b590, g_42d688, g_42d698, g_441304, g_44131c, g_441320;
    *(uint32_t*)(esp - 4) = ecx;
    sub_411700(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411700's returns are not understood (depth-unknown) */
    uint32_t v1 = g_44130c - g_441314;
    g_44130c = v1;
    uint32_t v2 = g_441310 - g_441318;
    g_441310 = v2;
    uint32_t v3 = g_42d688;
    uint32_t v4 = g_42d698;
    *(uint32_t*)(unknown_esp_4117a4 - 4) = v3 - 1;
    *(uint32_t*)(unknown_esp_4117a4 - 8) = g_42b590 - 1;
    *(uint32_t*)(unknown_esp_4117a4 - 0xc) = *(uint32_t*)(unknown_esp_4117a4 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_4117a4 - 0x14) = v4;
    all3927_ordinal_971(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v5 = g_441308 == 0xff;
    *(uint32_t*)(unknown_esp_411806 + 0x24) = v5;
    if ((v5 & (uint8_t)(*(uint32_t*)(unknown_esp_411806 + 0x2c) == 0)) != 0) {
        if (((uint8_t)(g_441310 != unknown_ebx_411806) | (uint32_t)(uint8_t)(g_44130c != unknown_edi_411806)) != 0) {
            uint32_t v6 = g_441304;
            *(uint32_t*)(unknown_esp_411806 + 0x10) = 0;
            *(uint32_t*)(unknown_esp_411806 + 0xc) = v6;
            *(uint32_t*)(unknown_esp_411806 + 8) = unknown_ebx_411806;
            *(uint32_t*)(unknown_esp_411806 + 4) = unknown_edi_411806;
            sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_41185f - 4) = g_441304;
            all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            uint32_t v7 = g_441310;
            *(uint32_t*)(unknown_esp_41186a - 4) = v7 + unknown_ebp_41186a;
            uint32_t v8 = g_44130c;
            *(uint32_t*)(unknown_esp_41186a - 8) = v8 + unknown_esi_41186a;
            *(uint32_t*)(unknown_esp_41186a - 0xc) = v7;
            *(uint32_t*)(unknown_esp_41186a - 0x10) = v8;
            sub_401090(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401090's returns are not understood (depth-unknown) */
            g_441304 = unknown_eax_411885;
            uint32_t v9 = g_441310;
            uint32_t v10 = (int8_t)g_441309;
            *(uint32_t*)(unknown_esp_411885 - 4) = 1;
            uint32_t v11 = g_44130c;
            *(uint32_t*)(unknown_esp_411885 - 8) = *(uint32_t*)(v10 * 4 + 0x4412b4);
            *(uint32_t*)(unknown_esp_411885 - 0xc) = v9;
            *(uint32_t*)(unknown_esp_411885 - 0x10) = v11;
            sub_401710(/* unknown arguments */);
        }
    } else if (((uint8_t)(*(uint32_t*)(unknown_esp_411806 + 0x2c) == 1) & (uint32_t)(uint8_t)(g_441308 == 0)) != 0) {
        uint32_t v12 = g_441310;
        *(uint32_t*)(unknown_esp_411806 + 0x10) = v12 + unknown_ebp_411806;
        uint32_t v13 = g_44130c;
        *(uint32_t*)(unknown_esp_411806 + 0xc) = v13 + unknown_esi_411806;
        *(uint32_t*)(unknown_esp_411806 + 8) = v12;
        *(uint32_t*)(unknown_esp_411806 + 4) = v13;
        sub_401090(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401090's returns are not understood (depth-unknown) */
        g_441304 = unknown_eax_4118e8;
        uint32_t v14 = g_441310;
        uint32_t v15 = (int8_t)g_441309;
        *(uint32_t*)(unknown_esp_4118e8 - 4) = 1;
        uint32_t v16 = g_44130c;
        *(uint32_t*)(unknown_esp_4118e8 - 8) = *(uint32_t*)(v15 * 4 + 0x4412b4);
        *(uint32_t*)(unknown_esp_4118e8 - 0xc) = v14;
        *(uint32_t*)(unknown_esp_4118e8 - 0x10) = v16;
        sub_401710(/* unknown arguments */);
        g_441308 = 0xff;
    } else if ((*(uint32_t*)(unknown_esp_411806 + 0x24) & (uint8_t)(*(uint32_t*)(unknown_esp_411806 + 0x2c) == 2)) != 0) {
        uint32_t v17 = g_441304;
        *(uint32_t*)(unknown_esp_411806 + 0x10) = 0;
        *(uint32_t*)(unknown_esp_411806 + 0xc) = v17;
        *(uint32_t*)(unknown_esp_411806 + 8) = unknown_ebx_411806;
        *(uint32_t*)(unknown_esp_411806 + 4) = unknown_edi_411806;
        sub_401710(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401710's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_41193b - 4) = g_441304;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        g_441308 = 0;
    }
    g_44130c = g_44130c + g_441314;
    g_441310 = g_441310 + g_441318;
    g_44131c = g_441314;
    g_441320 = g_441318;
    return g_441314;
}

/* 0x411990 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_411990(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern int32_t g_44130c, g_441310;
    uint32_t v1 = g_44130c <= (int32_t)stack_c;
    return 0 - (uint32_t)((((uint8_t)(g_44130c >= (int32_t)stack_4) & (uint32_t)(uint8_t)(g_441310 >= (int32_t)stack_8) & v1) & (uint8_t)(g_441310 <= (int32_t)stack_10)) > 0);
}

/* 0x4119e0 [partial] */
// assumes: saves of esi, edi not shown
uint32_t sub_4119e0() {
    extern uint32_t g_41e134;
    extern int32_t g_441324;
    all3927_ordinal_896(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v1 = g_41e134;
    if (((uint8_t)(g_441324 > 0) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)v1 > 0)) != 0) return 0xffffffff;
    g_441324 = *(uint32_t*)v1;
    return;
}

/* 0x411a40 [partial] */
uint32_t sub_411a40() {
    extern uint32_t g_41e134;
    all3927_ordinal_896(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return 0 - (uint32_t)((*(uint32_t*)(*(uint32_t*)(unknown_esp_411a40 + 4) * 4 + 0x41e248) & *(uint32_t*)(g_41e134)) > 0);
}

/* 0x411a80 [partial] */
void sub_411a80(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4);
    all3927_ordinal_906(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x411aa0 [complete] */
uint32_t sub_411aa0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_441314, g_441318;
    uint32_t v1 = stack_8;
    g_441314 = stack_4;
    g_441318 = v1;
    return stack_4;
}

/* 0x411af0 [partial] */
// assumes: i386_cdecl 5 (callee ret 5) at 5 calls with inferred arguments; 12 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_411af0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint8_t g_4234c6, g_442366;
    extern uint16_t g_4234c4, g_442364;
    extern uint32_t g_441f54, g_4234b8, g_4234bc, g_4234c0, g_442358, g_44235c, g_442360;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (g_441f54 == 0) {
        uint32_t v2 = *(uint32_t*)(v1 + 0x118) + *(uint32_t*)(v1 + 4) + 1;
        sub_414591(/*?*/ 0x441f58, /*?*/ 0x4234d0, /*?*/ v1 + 0x18, /*?*/ v2, /*?*/ esi);
    } else {
        uint32_t v3 = *(uint32_t*)(v1 + 0x118) + *(uint32_t*)(v1 + 4) + 1;
        sub_414591(/*?*/ 0x441f58, /*?*/ 0x4234e0, /*?*/ 0x441f58, /*?*/ v1 + 0x18, /*?*/ v3, /*?*/ esi);
    }
    sub_414591(/*?*/ 0x441f58, /*?*/ 0x4234c8, /*?*/ 0x441f58, /*?*/ edi);
    *(uint32_t*)(esp - 0x18) = esp + 0x18;
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 0x14);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    g_441f54 = unknown_edx_411b7a;
    *(uint32_t*)(unknown_esp_411b7a - 4) = (unknown_ecx_411b7a ^ 0xffffffff) + 0x441f57;
    sub_414348(/* unknown arguments */);
    if ((int32_t)*(uint32_t*)(unknown_esi_411b7a + 4) >= (int32_t)*(uint32_t*)(unknown_esi_411b7a + 0xc)) {
        g_442358 = g_4234b8;
        g_44235c = g_4234bc;
        g_442360 = g_4234c0;
        g_442364 = g_4234c4;
        g_442366 = g_4234c6;
        return (g_4234b8 & 0xffff0000) | g_4234c4;
    }
    uint32_t v4 = *(uint32_t*)(*(uint32_t*)unknown_esi_411b7a + *(uint32_t*)(unknown_esi_411b7a + 4) * 4);
    if (v4 == 0) {
        g_442358 = g_4234b8;
        g_44235c = g_4234bc;
        g_442360 = g_4234c0;
        g_442364 = g_4234c4;
        g_442366 = g_4234c6;
        return (g_4234b8 & 0xffff0000) | g_4234c4;
    }
    *(uint32_t*)(unknown_esp_411b7a + 0x14) = 0xff;
    *(uint32_t*)(unknown_esp_411b7a + 0x10) = v4;
    *(uint32_t*)(unknown_esp_411b7a + 0xc) = 0x442358;
    return sub_4149b0(/* unknown arguments */);
}

/* 0x411c00 [partial] */
// assumes: i386_cdecl 7 (callee ret 6, caller cleanup 1), i386_thiscall 2 (callee ret 2) at 9 calls with inferred arguments; 18 stores of stack arguments shown only as the arguments of their calls; saves of edi not shown
uint32_t sub_411c00(uint32_t stack_4) {
    extern uint32_t g_441f54, g_442760;
    if (g_441f54 == 0) {
        sub_414591(/*?*/ 0x441f58, /*?*/ 0x423518);
    } else {
        sub_414591(/*?*/ 0x441f58, /*?*/ 0x423528, /*?*/ 0x441f58);
    }
    uint32_t v1 = g_442760;
    if (v1 == 0) {
        sub_414591(/*?*/ 0x441f58, /*?*/ 0x4234f4, /*?*/ 0x441f58);
    } else if (*(uint32_t*)(v1 + 0x20) == 0) {
        uint32_t v2 = sub_412c60(*(uint32_t*)(v1 + 0x20), v1);
        sub_414591(/*?*/ 0x441f58, /*?*/ 0x4234fc, /*?*/ 0x441f58, /*?*/ v2);
    } else {
        *(uint32_t*)(esp - 4) = *(uint32_t*)(v1 + 0xc);
        uint32_t v3 = sub_412c60(*(uint32_t*)(v1 + 0xc), v1);
        sub_414591(/*?*/ 0x441f58, /*?*/ 0x423508, /*?*/ 0x441f58, /*?*/ v3);
    }
    if (g_441f54 != 0x66) g_441f54 = 0x65;
    *(uint32_t*)(esp - 8) = esp + 8;
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 4);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_411cca - 4) = (unknown_ecx_411cca ^ 0xffffffff) + 0x441f57;
    sub_414348(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_411cca - 8) = 0x441f58;
    return sub_406400(/* unknown arguments */);
}

/* 0x411cf0 [partial] */
void sub_411cf0() {
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x411d00 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
void sub_411d00(uint32_t stack_4) {
    sub_411cf0(*(uint32_t*)(esp + 4));
    *(uint32_t*)(esp - 0x10) = 8;
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_eax_411d10 + 4) = unknown_edi_411d10;
    uint32_t v1 = unknown_esi_411d10 * 4 + 0x442ac0;
    *(uint32_t*)unknown_eax_411d10 = *(uint32_t*)v1;
    *(uint32_t*)v1 = unknown_eax_411d10;
}

/* 0x411d30 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of esi, edi not shown
void sub_411d30(uint32_t stack_4) {
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 4);
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_411d37 - 4) = unknown_eax_411d37;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    sub_411d00(/* unknown arguments */);
}

/* 0x411d60 [partial] */
// assumes: saves of esi, edi not shown
void sub_411d60() {
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_411d6d - 4) = unknown_ecx_411d6d ^ 0xffffffff;
    sub_411d30(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411d30's returns are not understood (depth-unknown) */
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
}

/* 0x411e70 [partial] */
uint32_t sub_411e70(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_4415c0, g_4415c4, g_441f38, g_441f3c;
    *(uint32_t*)(esp - 4) = 0x411e20;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    uint32_t v2 = *(uint32_t*)(esp + 8);
    g_4415c0 = 0xffffffff;
    g_4415c4 = 0xffffffff;
    *(uint32_t*)(esp - 8) = 0;
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x10) = v1;
    *(uint32_t*)(esp - 0x14) = v2;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x1c) = g_441f38;
    g_441f3c = 0;
    all3927_ordinal_560(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return g_441f3c == 0;
}

/* 0x411ec0 [partial] */
// assumes: i386_cdecl 5 (caller cleanup 4, callee ret 1) at 5 calls with inferred arguments; saves of ebp, ebx, esi, edi not shown
uint32_t sub_411ec0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_441f38, g_4415c8, g_4415cc;
    uint32_t v8, v20, v26;
    uint32_t v1 = *(uint32_t*)(esp + 0x14);
    g_441f38 = v1;
    g_4415c8 = 0xffffffff;
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(v1 + 4);
    *(uint32_t*)(esp - 0x20) = *(uint32_t*)v1;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_ebp_411ee2 + 0x18) = unknown_eax_411ee2;
    if (unknown_eax_411ee2 == 0) {
        *(uint32_t*)(unknown_esp_411ee2 + 4) = 0x423588;
        sub_406380(/* unknown arguments */);
    }
    uint32_t v2 = *(uint32_t*)unknown_eax_411ee2;
    uint32_t v3 = g_441f38;
    *(uint32_t*)(unknown_esp_411ee2 + 4) = *(uint32_t*)(unknown_eax_411ee2 + 4);
    *(uint32_t*)unknown_esp_411ee2 = v2;
    *(uint32_t*)(unknown_esp_411ee2 - 4) = *(uint32_t*)(unknown_esp_411ee2 - 8) = *(uint32_t*)(unknown_esp_411ee2 - 0xc) = *(uint32_t*)(unknown_esp_411ee2 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_411ee2 - 0x14) = unknown_eax_411ee2;
    *(uint32_t*)(unknown_esp_411ee2 - 0x18) = v3;
    all3927_ordinal_469(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_411f18 + 8);
    uint32_t v5 = *(uint32_t*)(unknown_edi_411f18 + 0x1c);
    *(uint32_t*)(unknown_esp_411f18 - 4) = *(uint32_t*)(unknown_ebp_411f18 + 0xc);
    *(uint32_t*)(unknown_esp_411f18 - 8) = v4;
    *(uint32_t*)(unknown_esp_411f18 - 0xc) = unknown_edi_411f18;
    int32_t v6 = ((uint32_t (*)())*(uint32_t*)(v5 + 0x20))(/* unknown arguments */);
    uint32_t v7 = unknown_esp_411f18 + 0x20;
    if (v6 < 1) {
        *(uint32_t*)(unknown_esp_411f18 + 0x1c) = unknown_edi_411f18;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return 0;
    }
    if ((int32_t)*(uint32_t*)unknown_edi_411f18 > 0) {
        v8 = 0;
        do {
            int32_t v9 = *(uint32_t*)(unknown_edi_411f18 + 4);
            *(uint32_t*)(unknown_ebp_411f18 - 4) = 0;
            if (v9 > 0) {
                while (true) {
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_411f18 + 0x18) + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_411f67 + 0x18) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_ebx_411f77 > 0) {
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_411f77 + 0x18) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        *(uint8_t*)(unknown_eax_411f86 + unknown_esi_411f86) = 1;
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_411f86 + 0x18) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    }
                    int32_t v10 = *(uint32_t*)(unknown_ebp_411f77 - 4) + 1;
                    int32_t v11 = *(uint32_t*)(unknown_edi_411f77 + 4);
                    *(uint32_t*)(unknown_ebp_411f77 - 4) = v10;
                    if (v10 >= v11) {
                        v7 = unknown_esp_411f77;
                        v8 = unknown_esi_411f77;
                        break;
                    }
                }
            }
            v8 = v8 + 1;
        } while ((int32_t)v8 < (int32_t)*(uint32_t*)unknown_edi_411f18);
    }
    uint32_t v12 = *(uint32_t*)(unknown_ebp_411f18 + 0xc);
    uint32_t v13 = *(uint32_t*)(unknown_ebp_411f18 + 8);
    *(uint32_t*)(v7 - 4) = 0xe8;
    *(uint32_t*)(v7 - 8) = v12;
    *(uint32_t*)(v7 - 0xc) = v13;
    *(uint32_t*)(v7 - 0x10) = unknown_edi_411f18;
    all3927_ordinal_619(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v14 = *(uint32_t*)(unknown_ebp_411fba + 0x10);
    uint32_t v15 = *(uint32_t*)(unknown_edi_411fba + 0x1c);
    *(uint32_t*)(unknown_esp_411fba - 4) = *(uint32_t*)(unknown_ebp_411fba + 0x14);
    *(uint32_t*)(unknown_esp_411fba - 8) = v14;
    *(uint32_t*)(unknown_esp_411fba - 0xc) = unknown_edi_411fba;
    uint32_t v16 = ((uint32_t (*)())*(uint32_t*)(v15 + 0x20))(/* unknown arguments */);
    uint32_t v17 = unknown_esp_411fba + 0x10;
    if (v16 == 0xe8) {
        *(uint32_t*)(unknown_esp_411fba + 0xc) = unknown_edi_411fba;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return 1;
    }
    int32_t v18 = *(uint32_t*)unknown_edi_411fba;
    *(uint32_t*)(unknown_ebp_411fba + 0xc) = 0x1869f;
    if (v18 <= 0) {
        *(uint32_t*)(v17 - 4) = unknown_edi_411fba;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return 0;
    }
    uint32_t v19 = 0;
    do {
        if ((int32_t)*(uint32_t*)(unknown_edi_411fba + 4) > 0xe) {
            v20 = 0xe;
            do {
                uint32_t v21 = v17 - 4;
                uint32_t v22 = *(uint32_t*)(unknown_edi_411fba + 0x1c);
                *(uint32_t*)v21 = v20;
                *(uint32_t*)(v17 - 8) = v19;
                *(uint32_t*)(v17 - 0xc) = unknown_edi_411fba;
                if (((uint32_t (*)())*(uint32_t*)(v22 + 0x20))(/* unknown arguments */) == 0xe8) {
                    uint32_t v23 = v19 - *(uint32_t*)(unknown_ebp_411fba + 0x10);
                    uint32_t v24 = v20 - *(uint32_t*)(unknown_ebp_411fba + 0x14);
                    uint32_t v25 = v23 * v23;
                    *(uint32_t*)v21 = v25;
                    *(uint32_t*)(unknown_ebp_411fba + 8) = v24 * v24 + v25;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_ebp_412035 + 8) = unknown_esp_412035;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    if (((uint8_t)(unknown_eax_412041 >> 8) & 0x41) != 0) {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        if (((uint8_t)(unknown_eax_412065 >> 8) & 1) == 0) {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            if (((uint8_t)(unknown_eax_412089 >> 8) & 1) == 0) {
                                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            } else {
                                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            }
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            sub_414960();
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            v26 = unknown_eax_4120ad;
                        } else {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            *(uint32_t*)(*(uint32_t*)unknown_ecx_412077) = 0x22;
                            v26 = unknown_eax_412077;
                        }
                    } else {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        *(uint32_t*)(*(uint32_t*)unknown_edx_41204e) = 0x22;
                        v26 = 0x7fffffff;
                    }
                    uint32_t v27 = *(uint32_t*)(unknown_ebp_41204e + 8);
                    *(uint32_t*)(unknown_esp_41204e - 4) = unknown_ebp_41204e - 8;
                    *(uint32_t*)v27 = v26;
                    sub_412140(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412140's returns are not understood (depth-unknown) */
                    v17 = unknown_esp_4120b8 + 8;
                    int32_t v28 = ((uint32_t)((int32_t)*(uint32_t*)unknown_eax_4120b8 >> 15) & 1) + (uint32_t)((int32_t)*(uint32_t*)unknown_eax_4120b8 >> 16);
                    if (v28 < (int32_t)*(uint32_t*)(unknown_ebp_4120b8 + 0xc)) {
                        *(uint32_t*)(unknown_ebp_4120b8 + 0xc) = v28;
                        *(uint32_t*)(unknown_ebp_4120b8 + 0x18) = unknown_ebx_4120b8;
                        *(uint32_t*)(unknown_ebp_4120b8 - 4) = unknown_esi_4120b8;
                    }
                    v19 = unknown_ebx_4120b8;
                    v20 = unknown_esi_4120b8;
                }
                v20 = v20 + 5;
            } while ((int32_t)v20 < (int32_t)*(uint32_t*)(unknown_edi_411fba + 4));
        }
        v19 = v19 + 5;
    } while ((int32_t)v19 < (int32_t)*(uint32_t*)unknown_edi_411fba);
    if ((int32_t)*(uint32_t*)(unknown_ebp_411fba + 0xc) < 0x15f90) {
        uint32_t v29 = *(uint32_t*)(unknown_ebp_411fba - 4);
        g_4415c8 = *(uint32_t*)(unknown_ebp_411fba + 0x18);
        g_4415cc = v29;
    }
    *(uint32_t*)(v17 - 4) = unknown_edi_411fba;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return 0;
}

/* 0x412140 [partial] */
uint32_t sub_412140(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 8);
    all3927_ordinal_626(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v1 = *(uint32_t*)(unknown_esp_412145 + 8);
    *(uint32_t*)v1 = unknown_eax_412145;
    return v1;
}

/* 0x412160 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_412160(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_441f44, g_441f50, g_441f4c, g_441f48, g_441f38, g_441f30, g_441f34, g_441f40;
    uint8_t v17;
    uint32_t v7, v8, v15, v16;
    int32_t v9;
    int32_t v10;
    *(uint32_t*)(esp - 4) = ecx;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if ((*(uint8_t*)(*(uint32_t*)(*(uint32_t*)(esp + 8) * 4 + 0x4415d0) + v1) & 0x80) != 0) return 0;
    if ((int32_t)g_441f44 > 0x4e20) return 0;
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    g_441f44 = g_441f44 + 1;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x1c) = v2;
    *(uint32_t*)(esp - 0x20) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x24) = v1;
    sub_411e70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411e70 reads eax at entry, outside the 32-bit conventions */
    if (unknown_eax_4121af != 0) {
        g_441f50 = unknown_edi_4121af;
        g_441f4c = unknown_ebx_4121af;
        g_441f44 = g_441f44 - 1;
        g_441f48 = 0;
        return 2;
    }
    uint32_t v3 = unknown_ebx_4121af - *(uint32_t*)(unknown_esp_4121af + 0x30);
    uint32_t v4 = (uint32_t)((int32_t)v3 >> 31);
    uint32_t v5 = unknown_edi_4121af - unknown_ebp_4121af;
    uint32_t v6 = (uint32_t)((int32_t)v5 >> 31);
    if ((int32_t)((v5 ^ v6) - v6) <= (int32_t)((v3 ^ v4) - v4)) {
        if ((int32_t)unknown_ebx_4121af <= (int32_t)*(uint32_t*)(unknown_esp_4121af + 0x30)) {
            v7 = ((int32_t)unknown_ebx_4121af >= (int32_t)*(uint32_t*)(unknown_esp_4121af + 0x30)) ? 1 : 2;
        } else {
            v7 = 0;
        }
    } else {
        v7 = ((((int32_t)unknown_edi_4121af <= (int32_t)unknown_ebp_4121af) + 0xffffffff) & 0xfffffffe) + 3;
    }
    *(uint32_t*)(unknown_esp_4121af + 0x20) = 0;
    while (true) {
        v8 = g_441f38;
        while (true) {
            *(uint32_t*)(unknown_esp_4121af + 0x28) = unknown_ebx_4121af;
            *(uint32_t*)(unknown_esp_4121af + 0x2c) = unknown_edi_4121af;
            if (v7 != 0) {
                if (v7 != 2) {
                    if (v7 != 3) {
                        if (v7 != 1) {
                            v9 = unknown_ebx_4121af;
                            v10 = unknown_edi_4121af;
                        } else {
                            v10 = unknown_edi_4121af - 1;
                            *(uint32_t*)(unknown_esp_4121af + 0x2c) = v10;
                            v9 = unknown_ebx_4121af;
                        }
                    } else {
                        v10 = unknown_edi_4121af + 1;
                        *(uint32_t*)(unknown_esp_4121af + 0x2c) = v10;
                        v9 = unknown_ebx_4121af;
                    }
                } else {
                    v9 = unknown_ebx_4121af + 1;
                    *(uint32_t*)(unknown_esp_4121af + 0x28) = v9;
                    v10 = unknown_edi_4121af;
                }
            } else {
                v9 = unknown_ebx_4121af - 1;
                *(uint32_t*)(unknown_esp_4121af + 0x28) = v9;
                v10 = unknown_edi_4121af;
            }
            int32_t v11 = *(uint32_t*)(unknown_esp_4121af + 0x20) + 1;
            *(uint32_t*)(unknown_esp_4121af + 0x20) = v11;
            if (v11 > 5) {
                g_441f44 = g_441f44 - 1;
                return 0;
            }
            uint32_t v12 = (int32_t)*(uint32_t*)(unknown_esp_4121af + 0x2c) < 0;
            uint32_t v13 = v9 < 0;
            if (((uint8_t)(v10 >= (int32_t)*(uint32_t*)(v8 + 4)) | (uint32_t)(uint8_t)(v9 >= (int32_t)*(uint32_t*)v8) | v12 | v13) == 0) {
                uint32_t v14 = *(uint32_t*)(v8 + 0x1c);
                *(uint32_t*)(unknown_esp_4121af + 0xc) = *(uint32_t*)(unknown_esp_4121af + 0x2c);
                *(uint32_t*)(unknown_esp_4121af + 8) = v9;
                *(uint32_t*)(unknown_esp_4121af + 4) = v8;
                if (((uint32_t (*)())*(uint32_t*)(v14 + 0x20))(/* unknown arguments */) != 0) {
                    v15 = unknown_edi_4121af * 4 + 0x4415d0;
                    v16 = *(uint32_t*)v15 + unknown_ebx_4121af;
                    v17 = v7;
                    if ((uint8_t)(*(uint8_t*)v16 & (uint8_t)((uint32_t)1 << (v17 & 0x1f))) == 0) break;
                }
                v8 = g_441f38;
            }
            if (g_441f40 != 0) {
                v7 = v7 - 1;
                if ((int32_t)v7 < 0) v7 = 3;
            } else {
                v7 = v7 + 1;
                if ((int32_t)v7 > 3) v7 = 0;
            }
        }
        *(uint8_t*)v16 = (uint8_t)(__x86_shift_left8(1, v17) | *(uint8_t*)v16);
        uint32_t v18 = *(uint32_t*)v15 + unknown_ebx_4121af;
        uint32_t v19 = *(uint32_t*)(unknown_esp_4121af + 0x30);
        *(uint8_t*)v18 = *(uint8_t*)v18 | 0x80;
        *(uint32_t*)(unknown_esp_4121af + 0xc) = *(uint32_t*)(unknown_esp_4121af + 0x34);
        *(uint32_t*)(unknown_esp_4121af + 8) = v19;
        *(uint32_t*)(unknown_esp_4121af + 4) = *(uint32_t*)(unknown_esp_4121af + 0x2c);
        *(uint32_t*)unknown_esp_4121af = *(uint32_t*)(unknown_esp_4121af + 0x28);
        uint32_t v20 = sub_412160(/* unknown arguments */);
        if (v20 != 0) {
            uint32_t v21 = *(uint32_t*)v15 + unknown_ebx_4121af;
            g_441f44 = g_441f44 - 1;
            *(uint8_t*)v21 = *(uint8_t*)v21 & 0x7f;
            if (v20 != 2) return 1;
            *(uint32_t*)(g_441f30 + g_441f48 * 4) = unknown_ebx_4121af;
            *(uint32_t*)(g_441f34 + g_441f48 * 4) = unknown_edi_4121af;
            int32_t v22 = g_441f48 + 1;
            g_441f48 = v22;
            return (((v22 < 0x3e7) + 0xffffffff) & 0xfffffffe) + 2;
        }
    }
}

/* 0x4123e0 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 2, callee ret 2) at 4 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
uint32_t sub_4123e0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_441f38, g_441f40, g_441f48, g_423548, g_4415cc;
    extern int32_t g_4415c8;
    uint32_t v4, v5, v6;
    *(uint32_t*)(esp - 0x10) = edi;
    if (*(uint32_t*)(esp + 0x14) == 0) {
        uint32_t v1 = *(uint32_t*)(*(uint32_t*)(esp + 0x10));
        uint32_t v2 = *(uint32_t*)(*(uint32_t*)(esp + 0xc));
        uint32_t v3 = ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_441f38 + 0x1c) + 0x20))(g_441f38, v2, v1);
        if (v3 == 0) return 0;
    }
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    g_441f48 = 0;
    if (g_441f40 != 0) {
        v4 = g_423548;
        v5 = *(uint32_t*)(unknown_esp_412437 + 0x14);
    L_4124b6:
        if (g_441f40 != 1) {
            v6 = unknown_esp_412437;
        } else {
            if (v4 == 0) return v4;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            v5 = *(uint32_t*)(unknown_esp_4124e7 + 0x14);
            v6 = unknown_esp_4124e7;
        }
        uint32_t v7 = *(uint32_t*)unknown_ebx_412437;
        *(uint32_t*)(v6 - 4) = *(uint32_t*)unknown_esi_412437;
        *(uint32_t*)(v6 - 8) = v7;
        *(uint32_t*)(v6 - 0xc) = unknown_ebp_412437;
        *(uint32_t*)(v6 - 0x10) = v5;
        return sub_412160(/* unknown arguments */) > 0;
    }
    v5 = *(uint32_t*)(unknown_esp_412437 + 0x14);
    g_423548 = 1;
    uint32_t v8 = *(uint32_t*)unknown_esi_412437;
    uint32_t v9 = *(uint32_t*)unknown_ebx_412437;
    *(uint32_t*)(unknown_esp_412437 - 4) = g_441f38;
    *(uint32_t*)(unknown_esp_412437 - 8) = v8;
    *(uint32_t*)(unknown_esp_412437 - 0xc) = v9;
    *(uint32_t*)(unknown_esp_412437 - 0x10) = unknown_ebp_412437;
    *(uint32_t*)(unknown_esp_412437 - 0x14) = v5;
    v4 = sub_411ec0(/* unknown arguments */);
    g_423548 = v4;
    if (v4 != 0) goto L_4124b6;
    while (g_4415c8 >= 0) {
        *(uint32_t*)unknown_ebx_412437 = g_4415c8;
        uint32_t v10 = g_4415cc;
        *(uint32_t*)unknown_esi_412437 = v10;
        uint32_t v11 = *(uint32_t*)unknown_ebx_412437;
        *(uint32_t*)(unknown_esp_412437 - 4) = g_441f38;
        *(uint32_t*)(unknown_esp_412437 - 8) = v10;
        *(uint32_t*)(unknown_esp_412437 - 0xc) = v11;
        *(uint32_t*)(unknown_esp_412437 - 0x10) = unknown_ebp_412437;
        *(uint32_t*)(unknown_esp_412437 - 0x14) = v5;
        v4 = sub_411ec0(/* unknown arguments */);
        g_423548 = v4;
        if (v4 != 0) goto L_4124b6;
    }
    return 0;
}

/* 0x412510 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 2, callee ret 1) at 3 calls with inferred arguments; saves of ebp, ebx, esi, edi not shown
uint32_t sub_412510(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_441f38, g_441f40, g_4415d0, g_441f4c, g_441f48, g_441f34, g_441f30, g_441f50, g_41e120, g_41e118, g_41f0e8;
    uint32_t v4, v5, v14, v18, v26, v27, v29, v30, v31, v38, v39, v40, v41, v42, v43;
    uint32_t v1 = *(uint32_t*)(esp + 0x14);
    g_441f38 = v1;
    g_441f40 = 0;
    *(uint32_t*)(esp - 0x74) = *(uint32_t*)(v1 + 4) * *(uint32_t*)v1;
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    uint32_t v2 = g_441f38;
    g_4415d0 = unknown_eax_412530;
    uint32_t v3 = unknown_esp_412530 + 4;
    if ((int32_t)*(uint32_t*)(v2 + 4) > 1) {
        v4 = 1;
        v5 = 0x4415d4;
        do {
            uint32_t v6 = v4 * *(uint32_t*)v2 + g_4415d0;
            v4 = v4 + 1;
            *(uint32_t*)v5 = v6;
            v5 = v5 + 4;
        } while ((int32_t)v4 < (int32_t)*(uint32_t*)(v2 + 4));
    }
    uint32_t v7 = *(uint32_t*)(unknown_ebp_412530 + 8);
    uint32_t v8 = *(uint32_t*)(unknown_ebp_412530 + 0xc);
    *(uint32_t*)(unknown_ebp_412530 - 0xc) = v7;
    *(uint32_t*)(unknown_ebp_412530 - 0x10) = v8;
    uint32_t v9 = *(uint32_t*)(unknown_ebp_412530 + 0x24);
    g_441f4c = 0xffffffff;
    if (v9 == unknown_edi_412530) {
        uint32_t v10 = *(uint32_t*)(unknown_ebp_412530 + 0x20);
        *(uint32_t*)unknown_esp_412530 = v10;
        *(uint32_t*)(unknown_esp_412530 - 4) = unknown_ebp_412530 + 0x14;
        *(uint32_t*)(unknown_esp_412530 - 8) = unknown_ebp_412530 + 0x10;
        *(uint32_t*)(unknown_esp_412530 - 0xc) = v8;
        *(uint32_t*)(unknown_esp_412530 - 0x10) = v7;
        if (sub_4123e0(/* unknown arguments */) == 0) {
            *(uint32_t*)unknown_esp_412530 = v10;
            *(uint32_t*)(unknown_esp_412530 - 4) = unknown_ebp_412530 + 0x14;
            *(uint32_t*)(unknown_esp_412530 - 8) = unknown_ebp_412530 + 0x10;
            *(uint32_t*)(unknown_esp_412530 - 0xc) = v8;
            *(uint32_t*)(unknown_esp_412530 - 0x10) = v7;
            g_441f40 = 1;
            if (sub_4123e0(/* unknown arguments */) == 0) g_441f48 = 0xffffffff;
        }
    } else {
        g_441f48 = unknown_edi_412530;
    }
    *(uint32_t*)unknown_esp_412530 = g_4415d0;
    sub_4143bd(/* unknown arguments */);
    uint32_t v11 = g_441f48;
    if ((int32_t)v11 < 0) return 0;
    *(uint32_t*)(unknown_ebp_412530 + 0x18) = 1;
    *(uint32_t*)(unknown_ebp_412530 - 0x60) = (v7 << 0x10) + v8;
    *(uint32_t*)(unknown_ebp_412530 + 8) = unknown_ebp_412530 - 0x5c;
    uint32_t v12 = g_441f34;
    uint32_t v13 = 1;
    while (true) {
        v14 = v11 - 1;
        *(uint32_t*)(unknown_ebp_412530 + 0x24) = 0xffffffff;
        if ((int32_t)v14 < 0) break;
        while (true) {
            uint32_t v15 = v14 * 4;
            uint32_t v16 = g_441f30;
            *(uint32_t*)(v3 - 4) = *(uint32_t*)(v12 + v15);
            uint32_t v17 = *(uint32_t*)(unknown_ebp_412530 + 0xc);
            *(uint32_t*)(v3 - 8) = *(uint32_t*)(v16 + v15);
            *(uint32_t*)(v3 - 0xc) = v17;
            *(uint32_t*)(v3 - 0x10) = v7;
            sub_411e70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411e70 reads eax at entry, outside the 32-bit conventions */
            v12 = g_441f34;
            v3 = unknown_esp_412637 + 0x10;
            if (unknown_eax_412637 == 0) {
                v18 = unknown_esi_412637;
            } else {
                uint32_t v19 = unknown_edi_412637 * 4;
                uint32_t v20 = g_441f30;
                uint32_t v21 = *(uint32_t*)(v12 + v19);
                *(uint32_t*)(unknown_ebp_412637 + 0x24) = unknown_edi_412637;
                v18 = (*(uint32_t*)(v20 + v19) << 0x10) + v21;
            }
            v14 = unknown_edi_412637 - 1;
            if ((int32_t)v14 < 0) break;
            v7 = unknown_ebx_412637;
        }
        if ((int32_t)v18 <= 0) {
            v13 = *(uint32_t*)(unknown_ebp_412637 + 0x18);
            break;
        }
        uint32_t v22 = *(uint32_t*)(unknown_ebp_412637 + 8);
        int32_t v23 = *(uint32_t*)(unknown_ebp_412637 + 0x18) + 1;
        *(uint32_t*)v22 = v18;
        *(uint32_t*)(unknown_ebp_412637 + 0x18) = v23;
        *(uint32_t*)(unknown_ebp_412637 + 8) = v22 + 4;
        if (v23 >= 0x13) {
            *(uint32_t*)(unknown_esp_412637 + 0xc) = 0x4235a8;
            sub_406380(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406380's returns are not understood (depth-unknown) */
            v12 = g_441f34;
            v3 = unknown_esp_412680 + 4;
            v18 = unknown_esi_412680;
        }
        v11 = *(uint32_t*)(unknown_ebp_412637 + 0x24);
        v13 = *(uint32_t*)(unknown_ebp_412637 + 0x18);
        g_441f48 = v11;
        v7 = (uint32_t)((int32_t)v18 >> 16) & 0xffff;
        *(uint32_t*)(unknown_ebp_412637 + 0xc) = v18 & 0xffff;
    }
    if ((int32_t)g_441f4c >= 0) {
        *(uint32_t*)(unknown_ebp_412530 + v13 * 4 - 0x60) = (g_441f4c << 0x10) + g_441f50;
        v13 = v13 + 1;
    }
    uint32_t v24 = *(uint32_t*)(unknown_ebp_412530 + 0x1c);
    *(uint32_t*)(unknown_ebp_412530 + v13 * 4 - 0x60) = (*(uint32_t*)(unknown_ebp_412530 + 0x10) << 0x10) + *(uint32_t*)(unknown_ebp_412530 + 0x14);
    uint32_t v25 = ((v24 << 4) + v24) << 4;
    *(uint32_t*)(v25 + 0x4275d0) = v13 + 1;
    *(uint32_t*)(unknown_ebp_412530 + 8) = v25;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (!__x86_cond_le(unknown_flags_412705)) {
        v26 = unknown_edx_412705;
        v27 = unknown_eax_412705;
        while (true) {
            uint32_t v28 = *(uint32_t*)v26;
            *(uint32_t*)v26 = (v28 & 0xffff) | (((uint32_t)((int32_t)v28 >> 16) & 0xffff) << 0x10);
            if (v27 == 1) break;
            v26 = v26 + 4;
            v27 = v27 - 1;
        }
    }
    if ((int32_t)(unknown_eax_412705 - 1) <= 0) {
        v29 = unknown_ebx_412705;
    } else {
        v30 = unknown_ebx_412705 + 0x427584;
        *(uint32_t*)(unknown_ebp_412705 + 0x18) = unknown_eax_412705 - 1;
        *(uint32_t*)(unknown_ebp_412705 + 0xc) = v30;
        v31 = unknown_esp_412705;
        while (true) {
            uint32_t v32 = *(uint32_t*)(v30 - 4);
            uint32_t v33 = *(uint32_t*)v30;
            uint32_t v34 = ((uint32_t)((int32_t)v32 >> 16) & 0xffff) - ((uint32_t)((int32_t)v33 >> 16) & 0xffff);
            *(uint32_t*)(unknown_ebp_412705 - 4) = v32 & 0xffff;
            uint32_t v35 = (uint32_t)((int32_t)v34 >> 31);
            *(uint32_t*)(unknown_ebp_412705 - 8) = v33 & 0xffff;
            *(uint32_t*)(unknown_ebp_412705 + 0x20) = ((v34 ^ v35) - v35) << 0x10;
            uint32_t v36 = (v32 & 0xffff) - (v33 & 0xffff);
            uint32_t v37 = (uint32_t)((int32_t)v36 >> 31);
            *(uint32_t*)(unknown_ebp_412705 + 0x24) = ((v36 ^ v37) - v37) << 0x10;
            v38 = *(uint32_t*)(unknown_ebp_412705 + 0x20);
            v39 = *(uint32_t*)(unknown_ebp_412705 + 0x24);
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
                *(uint32_t*)(g_41e120) = 0x22;
                v41 = 0x7fffffff;
            } else {
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                if ((int32_t)unknown_eax_4127b6 >= 0) {
                    v31 = unknown_esp_4127b6;
                    v41 = unknown_eax_4127b6;
                    v40 = unknown_ebx_4127b6;
                } else {
                    v31 = unknown_esp_4127b6;
                    v40 = unknown_ebx_4127b6;
                    *(uint32_t*)(g_41e120) = 0x22;
                    v41 = 0x7fffffff;
                }
            }
            if ((v40 & 1) != 0) v41 = 0 - v41;
            *(uint32_t*)(v31 - 4) = v41;
            all3927_ordinal_595(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            v31 = unknown_esp_4127d7 + 4;
            v42 = *(uint32_t*)(g_41e118 + ((uint32_t)((int32_t)(unknown_eax_4127d7 - 0x3fc000) >> 15) & 0x1ff) * 4) * g_41f0e8;
            v43 = *(uint32_t*)(g_41e118 + ((uint32_t)((int32_t)(unknown_eax_4127d7 + 0x4000) >> 15) & 0x1ff) * 4) * g_41f0e8;
            if ((int32_t)unknown_edi_4127d7 < (int32_t)unknown_esi_4127d7) v43 = 0 - v43;
            if ((int32_t)*(uint32_t*)(unknown_ebp_4127d7 - 8) < (int32_t)*(uint32_t*)(unknown_ebp_4127d7 - 4)) v42 = 0 - v42;
            uint32_t v44 = *(uint32_t*)(unknown_ebp_4127d7 + 0xc);
            *(uint32_t*)(v44 + 0x50) = v43;
            uint32_t v45 = *(uint32_t*)(unknown_ebp_4127d7 + 8);
            *(uint32_t*)(v44 + 0xa0) = v42;
            *(uint32_t*)(v45 + 0x427674) = *(uint32_t*)(unknown_ebp_4127d7 - 0xc);
            *(uint32_t*)(v45 + 0x427678) = *(uint32_t*)(unknown_ebp_4127d7 - 0x10);
            uint32_t v46 = *(uint32_t*)(unknown_ebp_4127d7 + 0x18);
            *(uint32_t*)(unknown_ebp_4127d7 + 0xc) = v44 + 4;
            *(uint32_t*)(unknown_ebp_4127d7 + 0x18) = v46 - 1;
            if (v46 == 1) break;
            v30 = *(uint32_t*)(unknown_ebp_4127d7 + 0xc);
        }
        v29 = *(uint32_t*)(unknown_ebp_4127d7 + 8);
    }
    *(uint32_t*)(v29 + 0x42767c) = 0;
    *(uint32_t*)(v29 + 0x427680) = 0;
    *(uint8_t*)(v29 + 0x42768c) = 0;
    *(uint32_t*)(v29 + 0x427684) = 0xffffffff;
    *(uint32_t*)(v29 + 0x427688) = 0xffffffff;
    return *(uint32_t*)(unknown_ebp_412705 + 0x1c);
}

/* 0x412990 [partial] */
uint32_t sub_412990(uint8_t *stack_4) {
    uint8_t *v1 = stack_4;
    if ((uint32_t)(v1 - 0x3e9) > 0x64) return 0;
    __jump_indirect(*(uint32_t*)((uint32_t)v1[0x41266f] * 4 + 0x412a38));
}

/* 0x412ac0 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 3, callee ret 1) at 4 calls with inferred arguments; saves of edi not shown
uint32_t sub_412ac0() {
    extern uint32_t g_442758, g_446ac0, g_421eb4;
    uint32_t v1 = g_442758;
    if (v1 != 0) return v1;
    *(uint32_t*)(esp - 8) = 0x4128a0;
    *(uint32_t*)(esp - 0xc) = 0;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_412ae0 - 4) = 0x3ec;
    g_442758 = 1;
    g_446ac0 = 0;
    sub_412990(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412990's returns are not understood (tail) */
    *(uint32_t*)(unknown_esp_412afb - 4) = 0x412960;
    *(uint32_t*)(unknown_esp_412afb - 8) = 1;
    *(uint32_t*)(unknown_esp_412afb - 0xc) = 0x3ec;
    sub_412990(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412990's returns are not understood (tail) */
    *(uint32_t*)(unknown_esp_412b0c - 4) = 0;
    *(uint32_t*)(unknown_esp_412b0c - 8) = 0x44c;
    sub_412990(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412990's returns are not understood (tail) */
    *(uint32_t*)(unknown_esp_412b18 - 4) = 0xfa0;
    *(uint32_t*)(unknown_esp_412b18 - 8) = 0x44d;
    sub_412990(/* unknown arguments */);
    uint32_t v2 = sub_410a00();
    if (v2 == 0) {
        *(uint32_t*)(unknown_esp_412b18 + 0x20) = v2;
        sub_410a10(/* unknown arguments */);
    }
    *(uint32_t*)(unknown_esp_412b18 + 0x20) = g_421eb4;
    *(uint32_t*)(unknown_esp_412b18 + 0x1c) = 0x423768;
    sub_4110f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4110f0's returns are not understood (depth-unknown) */
    sub_4106e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4106e0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_412b52 - 4) = 0x4113f0;
    *(uint32_t*)(unknown_esp_412b52 - 8) = 0x42374c;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_412b61 - 4) = 0x411430;
    *(uint32_t*)(unknown_esp_412b61 - 8) = 0x42373c;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_412b70 - 4) = 0x411480;
    *(uint32_t*)(unknown_esp_412b70 - 8) = 0x423728;
    sub_411080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411080's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_412b7f - 4) = 0x411dd0;
    *(uint32_t*)(unknown_esp_412b7f - 8) = 0x423710;
    return sub_411080(/* unknown arguments */);
}

/* 0x412ba0 [complete] */
// assumes: i386_thiscall 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_412ba0(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    uint32_t v2 = sub_412bc0(ecx, v1, 0x423774);
    if (v2 != 0) return v2 + v1;
    return v2;
}

/* 0x412bc0 [partial] */
// assumes: saves of esi not shown
uint32_t sub_412bc0(uint32_t ecx, uint32_t stack_4) {
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 8) = edi;
    if (v1 == 0 || *(uint32_t*)v1 != 0x52656553 || *(uint32_t*)(v1 + 4) != 0x55504356) return 0;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if ((unknown_ecx_412be6 ^ 0xffffffff) != 5) return 0;
    uint32_t v2 = *(uint32_t*)(unknown_edx_412be6 + 0x10);
    uint32_t v3 = v2 & 3;
    if (v3 != 0) v2 = v2 + (4 - v3);
    uint32_t v4 = *(uint32_t*)(v2 + unknown_edx_412be6);
    if (v4 == 0x21444e45) return 0;
    uint32_t v5 = (int8_t)*(uint8_t*)(unknown_esi_412be6 + 3);
    *(uint32_t*)(unknown_esp_412be6 - 4) = unknown_ebx_412be6;
    uint32_t v6 = (uint32_t)(int8_t)*(uint8_t*)unknown_esi_412be6 + (((((v5 << 8) + (uint32_t)(int8_t)*(uint8_t*)(unknown_esi_412be6 + 2)) << 8) + (uint32_t)(int8_t)*(uint8_t*)(unknown_esi_412be6 + 1)) << 8);
    while (v4 != v6) {
        v2 = v2 + 4 + *(uint32_t*)(v2 + unknown_edx_412be6 + 4) + 4;
        v4 = *(uint32_t*)(v2 + unknown_edx_412be6);
        if (v4 == 0x21444e45) return 0;
    }
    return v2 + 8;
}

/* 0x412c60 [complete] */
// assumes: i386_thiscall 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_412c60(uint32_t *stack_4) {
    if (stack_4 == 0) return (uint32_t)stack_4;
    uint32_t v1 = *stack_4;
    return sub_412ba0(ecx, v1);
}

/* 0x412c80 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; 4 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_412c80(uint32_t stack_4) {
    sub_414056(esp + 4, 4, 1, *(uint32_t*)(esp + 4));
    return *(uint32_t*)(esp + 4);
}

/* 0x412ca0 [complete] */
// assumes: i386_cdecl 5 (callee ret 3, caller cleanup 2) at 5 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_412ca0(uint32_t stack_4) {
    uint32_t local_8;
    uint32_t v4, v6;
    uint32_t v1 = stack_4;
    local_8 = v1;
    if (sub_412c80(/* unknown arguments */) != 1) sub_406380(0x4237cc);
    local_8 = v1;
    uint32_t v2 = sub_412c80(/* unknown arguments */);
    if ((int32_t)v2 <= 0) return v2;
    while (true) {
        uint32_t v3 = *(uint32_t*)(v1 + 4) - 1;
        *(uint32_t*)(v1 + 4) = v3;
        if ((int32_t)v3 < 0) {
            v4 = sub_415484(v1);
        } else {
            uint32_t v5 = *(uint32_t*)v1;
            v4 = *(uint8_t*)v5;
            *(uint32_t*)v1 = v5 + 1;
        }
        v6 = sub_41413e(v1, v4, 1);
        if (v2 == 1) break;
        v2 = v2 - 1;
    }
    return v6;
}

/* 0x412d00 [partial] */
// assumes: i386_cdecl 5 (callee ret 5) at 5 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_412d00(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_423780;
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
        v9 = sub_414056(/* unknown arguments */);
        if ((((*(uint32_t*)(v1 + 0xc) >> 4) & 1) | (uint8_t)(*(uint32_t*)v6 == 0xffffffff)) != 0) break;
        if (((uint8_t)((int32_t)*(uint32_t*)v6 >= 5) & (uint32_t)(uint8_t)((int16_t)*(uint16_t*)(v2 + 0xa3c) < 7)) != 0) *(uint32_t*)v6 = *(uint32_t*)v6 + 2;
        *(uint32_t*)v4 = v1;
        *(uint32_t*)v5 = 1;
        *(uint32_t*)v7 = 4;
        *(uint32_t*)v8 = v3 + 0x2c;
        sub_414056(/* unknown arguments */);
        uint32_t v10 = g_423780;
        *(uint32_t*)(v3 - 0x14) = *(uint32_t*)v6;
        uint32_t v11 = v3 + 0x10;
        *(uint32_t*)(v3 - 0x18) = v10;
        *(uint32_t*)(v3 - 0x1c) = v11;
        sub_414591(/* unknown arguments */);
        *(uint32_t*)(v3 - 0x20) = 0x41f27c;
        *(uint32_t*)(v3 - 0x24) = v11;
        sub_414564(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414564's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_412d8d - 4) = *(uint32_t*)(unknown_esp_412d8d + 0x50);
        sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_412d99 - 4) = unknown_ebx_412d99;
        *(uint32_t*)(unknown_esp_412d99 - 8) = 1;
        *(uint32_t*)(unknown_esp_412d99 - 0xc) = *(uint32_t*)(unknown_esp_412d99 + 0x54);
        *(uint32_t*)(unknown_esp_412d99 - 0x10) = unknown_eax_412d99;
        sub_414056(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_412d99 - 0x14) = unknown_esi_412d99;
        *(uint32_t*)(unknown_esp_412d99 - 0x18) = 1;
        *(uint32_t*)(unknown_esp_412d99 - 0x1c) = *(uint32_t*)(unknown_esp_412d99 + 0x54);
        *(uint32_t*)(unknown_esp_412d99 - 0x20) = unknown_eax_412d99;
        sub_4141ca(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_412d99 + 0x24) = unknown_esi_412d99;
        sub_414000(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414000 reads edi at entry, outside the 32-bit conventions */
        v3 = unknown_esp_412dc0 + 4;
        v1 = unknown_ebx_412dc0;
        v2 = unknown_ebp_412dc0;
    }
    return v9;
}

/* 0x412de0 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments
uint32_t sub_412de0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_442760;
    uint8_t v11;
    uint32_t v5, v6, v7, v9, v12, v21, v26, v29, v33, v38;
    flags_t v10;
    *(uint32_t*)(esp - 4) = ebp;
    uint32_t v1 = stack_8;
    *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x40) = ebx;
    uint32_t v2 = stack_4;
    *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x44) = esi;
    *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x48) = edi;
    uint32_t v3 = ((esp - 4) & 0xfffffff8) - 0x28;
    *(uint32_t*)v3 = v1;
    g_442760 = v2;
    do {
        uint32_t v4 = *(uint32_t*)(v2 + 4) + 0x3d0;
        *(uint32_t*)v4 = *(uint32_t*)v4 + 4;
        v5 = *(uint32_t*)(v2 + 4);
        v6 = *(uint32_t*)(v5 + 0x3d0);
        v7 = *(uint32_t*)(*(uint32_t*)(v5 + 0x3c0) + v6 + *(uint32_t*)v2 - 4);
        uint32_t v8 = ((esp - 4) & 0xfffffff8) - 0x20;
        *(uint32_t*)v8 = v7;
        if (v7 == 0x12345600) {
            v9 = *(uint32_t*)v3;
            do {
                if ((int32_t)v9 <= 0) {
                    v10 = __flags_x86_logic_and32(v9, v9);
                } else {
                    v9 = v9 - 1;
                    *(uint32_t*)v3 = v9;
                    v10 = __flags_x86_logic_and32(v9, v9);
                }
                if (!__x86_cond_ne(v10) && *(uint32_t*)(v5 + 0x3e4) == 0) {
                    g_442760 = 0;
                    return 0;
                }
                *(uint32_t*)(v5 + 0x3d0) = v6 + 4;
                v5 = *(uint32_t*)(v2 + 4);
                v6 = *(uint32_t*)(v5 + 0x3d0);
                v7 = *(uint32_t*)(*(uint32_t*)(v5 + 0x3c0) + v6 + *(uint32_t*)v2 - 4);
                *(uint32_t*)v8 = v7;
            } while (v7 == 0x12345600);
        }
        v11 = v7;
        v12 = ((esp - 4) & 0xfffffff8) - 0x2c;
        *(uint32_t*)v12 = 0;
        if ((v11 & 0x3f) >= 0x37) {
            uint32_t v13 = *(uint8_t*)v8 + 0xffffffc9;
            if (v13 > 6) {
                *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x4c) = *(uint32_t*)(*(uint32_t*)(v2 + 4) + 0x3d0) - 4;
                *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x50) = *(uint8_t*)v8;
                *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x54) = 0x423c00;
                sub_411c00(/* unknown arguments */);
                g_442760 = 0;
                return 0xffffffff;
            }
            __jump_indirect(*(uint32_t*)(v13 * 4 + 0x413d2c));
        }
        if ((v11 & 0x3f) >= 0xb) {
            *(uint8_t*)(((esp - 4) & 0xfffffff8) - 0x39) = v11 & 0x40;
            if ((v11 & 0x40) == 0) {
                if (((uint8_t)(v7 >> 8) & 1) == 0) {
                    uint32_t v14 = *(uint32_t*)(v2 + 4) + 0x3d0;
                    *(uint32_t*)v14 = *(uint32_t*)v14 + 4;
                    uint32_t v15 = *(uint32_t*)(v2 + 4);
                    *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x34) = *(uint32_t*)(*(uint32_t*)(v15 + 0x3d0) + *(uint32_t*)(v15 + 0x3c0) + *(uint32_t*)v2 - 4);
                } else {
                    uint32_t v16 = *(uint32_t*)(v2 + 4) + (*(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x1e) & 0xff) * 4;
                    int32_t v17 = v7 & 0x3f;
                    if (v17 >= 0x2d && v17 <= 0x2e) *(uint32_t*)v16 = 0;
                }
                goto L_413367;
            }
            uint32_t v18 = *(uint32_t*)(v2 + 4);
            uint8_t v19 = (uint8_t)(v7 >> 8);
            if ((v19 & 1) == 0) {
                *(uint32_t*)(v18 + 0x3d0) = *(uint32_t*)(v18 + 0x3d0) + 4;
                uint32_t v20 = *(uint32_t*)(v2 + 4);
                v21 = *(uint32_t*)(v20 + 0x3d0) + *(uint32_t*)(v20 + 0x3c0);
            } else {
                v21 = *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x1e) & 0xff;
            }
            uint32_t v22 = (((v21 & 0xffffff00) | v19) >> 1) & 3;
            if (v22 > 3) goto L_413367;
            __jump_indirect(*(uint32_t*)(v22 * 4 + 0x413d80));
        }
    } while (((esp - 4) & 0xfffffff8) == 0x20);
    uint8_t v23 = (uint8_t)(v7 >> 8);
    if ((v23 & 1) == 0) {
        uint32_t v24 = *(uint32_t*)(v2 + 4);
        if ((v23 & 2) == 0) {
            *(uint32_t*)(v24 + 0x3d0) = *(uint32_t*)(v24 + 0x3d0) + 4;
            uint32_t v25 = *(uint32_t*)(v2 + 4);
            v26 = *(uint32_t*)(*(uint32_t*)(v25 + 0x3d0) + *(uint32_t*)(v25 + 0x3c0) + *(uint32_t*)v2 - 4);
            *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x34) = v26;
        } else {
            v26 = *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x1e) & 0xff;
        }
    } else {
        uint32_t v27 = *(uint32_t*)(v2 + 4);
        if ((v23 & 2) == 0) {
            *(uint32_t*)(v27 + 0x3d0) = *(uint32_t*)(v27 + 0x3d0) + 4;
            uint32_t v28 = *(uint32_t*)(v2 + 4);
            v29 = *(uint32_t*)(v28 + 0x3d0) + *(uint32_t*)(v28 + 0x3c0);
        } else {
            v29 = *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x1e) & 0xff;
        }
        v26 = (((v29 & 0xffffff00) | v23) >> 2) & 3;
        if (v26 <= 3) {
            __jump_indirect(*(uint32_t*)(v26 * 4 + 0x413d48));
        }
    }
    uint32_t v30 = (((v26 & 0xffffff00) | v11) & 0x3f) - 1;
    if (v30 > 9) {
        *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x4c) = *(uint32_t*)(*(uint32_t*)(v2 + 4) + 0x3d0) - 4;
        *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x50) = v7 & 0x3f;
        *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x54) = 0x423b84;
        sub_411c00(/* unknown arguments */);
        g_442760 = 0;
        return 0xffffffff;
    }
    __jump_indirect(*(uint32_t*)(v30 * 4 + 0x413d58));
L_413367:
    if ((v11 & 0x80) == 0) {
        uint32_t v31 = *(uint32_t*)(v2 + 4);
        if (((uint8_t)(v7 >> 8) & 0x10) == 0) {
            *(uint32_t*)(v31 + 0x3d0) = *(uint32_t*)(v31 + 0x3d0) + 4;
            uint32_t v32 = *(uint32_t*)(v2 + 4);
            v33 = *(uint32_t*)(*(uint32_t*)(v32 + 0x3d0) + *(uint32_t*)(v32 + 0x3c0) + *(uint32_t*)v2 - 4);
            *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x38) = v33;
        } else {
            v33 = *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x1d) & 0xff;
        }
    } else {
        uint32_t v34 = *(uint32_t*)(v2 + 4);
        uint8_t v35 = (uint8_t)(v7 >> 8);
        if ((v35 & 0x10) == 0) {
            uint32_t v36 = *(uint32_t*)(v34 + 0x3d0);
            *(uint32_t*)v12 = 1;
            *(uint32_t*)(v34 + 0x3d0) = v36 + 4;
            uint32_t v37 = *(uint32_t*)(v2 + 4);
            v38 = *(uint32_t*)(v37 + 0x3d0) + *(uint32_t*)(v37 + 0x3c0);
        } else {
            v38 = *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x1d) & 0xff;
        }
        v33 = (((v38 & 0xffffff00) | v35) >> 5) & 3;
        if (v33 <= 3) {
            __jump_indirect(*(uint32_t*)(v33 * 4 + 0x413d90));
        }
    }
    uint32_t v39 = (((v33 & 0xffffff00) | v11) & 0x3f) - 0xb;
    if (v39 > 0x2b) {
        *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x4c) = *(uint32_t*)(*(uint32_t*)(v2 + 4) + 0x3d0) - 4;
        *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x50) = v7 & 0x3f;
        *(uint32_t*)(((esp - 4) & 0xfffffff8) - 0x54) = 0x423b84;
        sub_411c00(/* unknown arguments */);
        g_442760 = 0;
        return 0xffffffff;
    }
    __jump_indirect(*(uint32_t*)(v39 * 4 + 0x413da0));
}

/* 0x413e50 [partial] */
// assumes: i386_cdecl 2 (callee ret, depth unproven 1, caller cleanup 1) at 2 calls with inferred arguments
uint32_t sub_413e50() {
    extern uint32_t g_423c48;
    uint32_t v2;
    uint32_t v1 = g_423c48;
    if (v1 == 0) {
        v2 = esp;
    } else {
        ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        v2 = unknown_esp_413e59;
    }
    *(uint32_t*)(v2 - 4) = 0x41f02c;
    *(uint32_t*)(v2 - 8) = 0x41f01c;
    sub_413f38(/* unknown arguments */);
    *(uint32_t*)(v2 - 0xc) = 0x41f018;
    *(uint32_t*)(v2 - 0x10) = 0x41f000;
    return sub_413f38(/* unknown arguments */);
}

/* 0x413e7d [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_413e7d(uint32_t stack_4) {
    return sub_413e9f(stack_4, 0, 0);
}

/* 0x413e8e [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_413e8e(uint32_t stack_4) {
    return sub_413e9f(stack_4, 1, 0);
}

/* 0x413e9f [partial] */
// assumes: i386_stdcall 3 (import prototype 3), i386_cdecl 2 (caller cleanup 2) at 5 calls with inferred arguments; saves of edi not shown
uint32_t sub_413e9f(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint8_t g_4427a8;
    extern uint32_t g_4427b0, g_4427ac, g_448710, g_44870c;
    uint32_t v5, v7, v8;
    *(uint32_t*)(esp - 8) = 1;
    uint32_t v1 = *(uint32_t*)(esp - 8);
    if (g_4427b0 == v1) {
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4);
        uint32_t v2 = GetCurrentProcess();
        *(uint32_t*)(esp - 0xc) = v2;
        TerminateProcess(v2 /* , more arguments unknown */);
    }
    *(uint32_t*)(esp - 8) = ebx;
    uint32_t v3 = *(uint32_t*)(esp + 0xc);
    uint32_t v4 = *(uint32_t*)(esp + 8);
    g_4427ac = v1;
    g_4427a8 = v3;
    if (v4 != 0) {
        v5 = esp - 8;
    } else {
        if (g_448710 == 0) {
            v5 = esp - 8;
        } else {
            uint32_t v6 = g_44870c;
            *(uint32_t*)(esp - 0xc) = esi;
            v7 = v6 - 4;
            if (v7 < g_448710) {
                v8 = esp - 0xc;
            } else {
                v8 = esp - 0xc;
                do {
                    uint32_t v9 = *(uint32_t*)v7;
                    if (v9 != 0) {
                        ((uint32_t (*)())v9)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        v1 = unknown_edi_413ef1;
                        v8 = unknown_esp_413ef1;
                        v3 = unknown_ebx_413ef1;
                        v7 = unknown_esi_413ef1;
                    }
                    v7 = v7 - 4;
                } while (v7 >= g_448710);
            }
            v5 = v8 + 4;
        }
        *(uint32_t*)(v5 - 4) = 0x41f03c;
        *(uint32_t*)(v5 - 8) = 0x41f030;
        sub_413f38(/* unknown arguments */);
    }
    *(uint32_t*)(v5 - 4) = 0x41f044;
    *(uint32_t*)(v5 - 8) = 0x41f040;
    uint32_t v10 = sub_413f38(/* unknown arguments */);
    if (v3 != 0) return v10;
    *(uint32_t*)v5 = *(uint32_t*)(v5 + 0xc);
    g_4427b0 = v1;
    return ExitProcess(/* unknown arguments */);
}

/* 0x413f38 [partial] */
void sub_413f38(uint32_t stack_4) {
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = esp - 4;
    while (v1 < *(uint32_t*)(v2 + 0xc)) {
        uint32_t v3 = *(uint32_t*)v1;
        if (v3 != 0) {
            ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v1 = unknown_esi_413f49;
            v2 = unknown_esp_413f49;
        }
        v1 = v1 + 4;
    }
}

/* 0x414000 [partial] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
void sub_414000(uint32_t stack_4) {
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 8) = edi;
    uint8_t v2 = *(uint32_t*)(v1 + 0xc);
    if ((v2 & 0x40) == 0 && (v2 & 0x83) != 0) {
        sub_415a72(v1);
        sub_415a0c(v1);
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(v1 + 0x10);
        sub_415959(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415959 reads eax at entry, outside the 32-bit conventions */
        if ((int32_t)unknown_eax_41402a >= 0 && *(uint32_t*)(unknown_esi_41402a + 0x1c) != 0) {
            *(uint32_t*)(unknown_esp_41402a + 8) = *(uint32_t*)(unknown_esi_41402a + 0x1c);
            sub_4143bd(/* unknown arguments */);
            *(uint32_t*)(unknown_esi_41402a + 0x1c) = 0;
        }
        v1 = unknown_esi_41402a;
    }
    *(uint32_t*)(v1 + 0xc) = 0;
}

/* 0x414056 [partial] */
// assumes: saves of ebx, esi not shown
void sub_414056(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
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
                sub_415484(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415484's returns are not understood (depth-unknown) */
                v5 = unknown_esp_4140ff + 4;
                if (unknown_eax_4140ff == 0xffffffff) {
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                *(uint8_t*)unknown_ebx_4140ff = (uint8_t)unknown_eax_4140ff;
                v2 = unknown_ebx_4140ff + 1;
                v7 = *(uint32_t*)(unknown_esi_4140ff + 0x18);
                *(uint32_t*)(unknown_ebp_4140ff + 8) = *(uint32_t*)(unknown_ebp_4140ff + 8) - 1;
                *(uint32_t*)(unknown_ebp_4140ff + 0x14) = v7;
            } else {
                if (*(uint32_t*)v6 != 0) {
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    v1 = unknown_ecx_4140da - unknown_edx_4140da;
                    v5 = unknown_esp_4140da;
                    v2 = unknown_ebx_4140da;
                    v3 = unknown_esi_4140da;
                }
                *(uint32_t*)(v5 - 4) = v1;
                *(uint32_t*)(v5 - 8) = v2;
                *(uint32_t*)(v5 - 0xc) = *(uint32_t*)(v3 + 0x10);
                sub_415b44(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415b44 reads eax at entry, outside the 32-bit conventions */
                v5 = unknown_esp_4140e6 + 0xc;
                if (unknown_eax_4140e6 == 0) {
                    *(uint32_t*)(unknown_esi_4140e6 + 0xc) = *(uint32_t*)(unknown_esi_4140e6 + 0xc) | 0x10;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                if (unknown_eax_4140e6 == 0xffffffff) {
                    *(uint32_t*)(unknown_esi_4140e6 + 0xc) = *(uint32_t*)(unknown_esi_4140e6 + 0xc) | 0x20;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                *(uint32_t*)(unknown_ebp_4140e6 + 8) = *(uint32_t*)(unknown_ebp_4140e6 + 8) - unknown_eax_4140e6;
                v2 = unknown_ebx_4140e6 + unknown_eax_4140e6;
            }
        } else {
            uint32_t v8 = *(uint32_t*)(v3 + 4);
            if (v8 == 0) {
                v6 = v4 + 0x14;
                if (v1 < *(uint32_t*)v6) {
                    *(uint32_t*)(v5 - 4) = v3;
                    sub_415484(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415484's returns are not understood (depth-unknown) */
                    v5 = unknown_esp_4140ff + 4;
                    if (unknown_eax_4140ff == 0xffffffff) {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        return;
                    }
                    *(uint8_t*)unknown_ebx_4140ff = (uint8_t)unknown_eax_4140ff;
                    v7 = *(uint32_t*)(unknown_esi_4140ff + 0x18);
                    v2 = unknown_ebx_4140ff + 1;
                    *(uint32_t*)(unknown_ebp_4140ff + 8) = *(uint32_t*)(unknown_ebp_4140ff + 8) - 1;
                    *(uint32_t*)(unknown_ebp_4140ff + 0x14) = v7;
                } else {
                    if (*(uint32_t*)v6 != 0) {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        v1 = unknown_ecx_4140da - unknown_edx_4140da;
                        v5 = unknown_esp_4140da;
                        v2 = unknown_ebx_4140da;
                        v3 = unknown_esi_4140da;
                    }
                    *(uint32_t*)(v5 - 4) = v1;
                    *(uint32_t*)(v5 - 8) = v2;
                    *(uint32_t*)(v5 - 0xc) = *(uint32_t*)(v3 + 0x10);
                    sub_415b44(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415b44 reads eax at entry, outside the 32-bit conventions */
                    v5 = unknown_esp_4140e6 + 0xc;
                    if (unknown_eax_4140e6 == 0) {
                        *(uint32_t*)(unknown_esi_4140e6 + 0xc) = *(uint32_t*)(unknown_esi_4140e6 + 0xc) | 0x10;
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        return;
                    }
                    if (unknown_eax_4140e6 == 0xffffffff) {
                        *(uint32_t*)(unknown_esi_4140e6 + 0xc) = *(uint32_t*)(unknown_esi_4140e6 + 0xc) | 0x20;
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        return;
                    }
                    *(uint32_t*)(unknown_ebp_4140e6 + 8) = *(uint32_t*)(unknown_ebp_4140e6 + 8) - unknown_eax_4140e6;
                    v2 = unknown_ebx_4140e6 + unknown_eax_4140e6;
                }
            } else {
                if (v1 >= v8) v1 = v8;
                *(uint32_t*)(v5 - 4) = v1;
                *(uint32_t*)(v5 - 8) = *(uint32_t*)v3;
                *(uint32_t*)(v5 - 0xc) = v2;
                sub_415d40(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415d40's returns are not understood (tail) */
                *(uint32_t*)(unknown_ebp_4140b4 + 8) = *(uint32_t*)(unknown_ebp_4140b4 + 8) - unknown_edi_4140b4;
                *(uint32_t*)(unknown_esi_4140b4 + 4) = *(uint32_t*)(unknown_esi_4140b4 + 4) - unknown_edi_4140b4;
                *(uint32_t*)unknown_esi_4140b4 = *(uint32_t*)unknown_esi_4140b4 + unknown_edi_4140b4;
                v5 = unknown_esp_4140b4 + 0xc;
                v2 = unknown_ebx_4140b4 + unknown_edi_4140b4;
            }
        }
        if (*(uint32_t*)(unknown_ebp_4140b4 + 8) == 0) return;
        v1 = *(uint32_t*)(unknown_ebp_4140b4 + 8);
        v4 = unknown_ebp_4140b4;
        v3 = unknown_esi_4140b4;
    }
}

/* 0x41413e [complete] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_41413e(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_442768;
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0xc);
    if ((v2 & 0x83) == 0) {
        g_442768 = 0x16;
        return 0xffffffff;
    }
    uint32_t v3 = stack_c;
    if (v3 != 0 && v3 != 1 && v3 != 2) {
        g_442768 = 0x16;
        return 0xffffffff;
    }
    *(uint32_t*)(v1 + 0xc) = (v2 & 0xffffff00) | (uint8_t)(v2 & 0xef);
    if (v3 == 1) {
        uint32_t v4 = sub_4143ec(v1);
        stack_8 = stack_8 + v4;
        v3 = 0;
    }
    sub_415a72(v1);
    uint32_t v5 = *(uint32_t*)(v1 + 0xc);
    if ((v5 & 0x80) != 0) {
        *(uint32_t*)(v1 + 0xc) = (v5 & 0xffffff00) | (uint8_t)(v5 & 0xfc);
    } else if ((v5 & 1) != 0) {
        if ((v5 & 8) != 0 && ((uint8_t)(v5 >> 8) & 4) == 0) *(uint32_t*)(v1 + 0x18) = 0x200;
    }
    uint32_t v6 = sub_416075(*(uint32_t*)(v1 + 0x10), stack_8, v3);
    return (v6 != 0xffffffff) + 0xffffffff;
}

/* 0x4141ca [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; saves of ebx, esi not shown
void sub_4141ca(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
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
        L_41423c:
            uint32_t v6 = v3 + 0x14;
            if (v1 < *(uint32_t*)v6) {
                uint32_t v7 = v3 + 8;
                uint32_t v8 = *(uint32_t*)v7;
                *(uint32_t*)(v4 - 4) = v2;
                *(uint32_t*)(v4 - 8) = (int8_t)*(uint8_t*)v8;
                if (sub_41610f(/* unknown arguments */) == 0xffffffff) {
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
                    if (sub_415a72(/* unknown arguments */) != 0) {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        return;
                    }
                }
                if (*(uint32_t*)v6 != 0) {
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    v1 = unknown_ebx_41425a - unknown_edx_41425a;
                    v3 = unknown_ebp_41425a;
                    v4 = unknown_esp_41425a;
                    v2 = unknown_esi_41425a;
                }
                *(uint32_t*)(v4 - 4) = v1;
                *(uint32_t*)(v4 - 8) = *(uint32_t*)(v3 + 8);
                *(uint32_t*)(v4 - 0xc) = *(uint32_t*)(v2 + 0x10);
                sub_416224(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416224 reads eax at entry, outside the 32-bit conventions */
                v4 = unknown_esp_41426c + 0xc;
                if (unknown_eax_41426c == 0xffffffff) {
                    *(uint32_t*)(unknown_esi_41426c + 0xc) = *(uint32_t*)(unknown_esi_41426c + 0xc) | 0x20;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                *(uint32_t*)(unknown_ebp_41426c + 8) = *(uint32_t*)(unknown_ebp_41426c + 8) + unknown_eax_41426c;
                v1 = unknown_ebx_41426c - unknown_eax_41426c;
                if (unknown_eax_41426c < unknown_edi_41426c) {
                    *(uint32_t*)(unknown_esi_41426c + 0xc) = *(uint32_t*)(unknown_esi_41426c + 0xc) | 0x20;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                v3 = unknown_ebp_414228;
                v2 = unknown_esi_414228;
            }
        } else {
            uint32_t v10 = *(uint32_t*)(v2 + 4);
            if (v10 == 0) goto L_41423c;
            if (v1 >= v10) v1 = v10;
            *(uint32_t*)(v4 - 4) = v1;
            *(uint32_t*)(v4 - 8) = *(uint32_t*)(v3 + 8);
            *(uint32_t*)(v4 - 0xc) = *(uint32_t*)v2;
            sub_415d40(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415d40's returns are not understood (tail) */
            *(uint32_t*)(unknown_esi_414228 + 4) = *(uint32_t*)(unknown_esi_414228 + 4) - unknown_edi_414228;
            *(uint32_t*)unknown_esi_414228 = *(uint32_t*)unknown_esi_414228 + unknown_edi_414228;
            v4 = unknown_esp_414228 + 0xc;
            v1 = unknown_ebx_414228 - unknown_edi_414228;
            *(uint32_t*)(unknown_ebp_414228 + 8) = *(uint32_t*)(unknown_ebp_414228 + 8) + unknown_edi_414228;
            v3 = unknown_ebp_414228;
            v2 = unknown_esi_414228;
        }
    } while (v1 != 0);
}

/* 0x4142d4 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4142d4(uint32_t stack_4) {
    extern uint32_t g_4427e8;
    return sub_4142e6(stack_4, g_4427e8);
}

/* 0x4142e6 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, callee ret, depth unproven 1) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4142e6(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v1, v2;
    if (stack_4 > 0xffffffe0) return 0;
    do {
        v1 = sub_414312(stack_4);
        if (v1 != 0 || stack_8 == v1) return v1;
        v2 = sub_4163d1(/*?*/ stack_4);
    } while (v2 != 0);
    return 0;
}

/* 0x414312 [partial] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments
void sub_414312(uint32_t stack_4) {
    extern uint32_t g_423e94, g_4486fc;
    uint32_t v2;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 > g_423e94) {
        v2 = esp - 4;
    } else {
        *(uint32_t*)(esp - 8) = v1;
        sub_4167bc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4167bc reads esi at entry, outside the 32-bit conventions */
        v2 = unknown_esp_414320 + 4;
        if (unknown_eax_414320 != 0) return;
        v1 = unknown_esi_414320;
    }
    if (v1 == 0) {
        uint32_t v3 = v2 - 4;
        *(uint32_t*)v3 = 1;
        v1 = *(uint32_t*)v3;
    }
    *(uint32_t*)(v2 - 4) = (v1 + 0xf) & 0xfffffff0;
    *(uint32_t*)(v2 - 8) = 0;
    *(uint32_t*)(v2 - 0xc) = g_4486fc;
    HeapAlloc(/* unknown arguments */);
}

/* 0x414348 [complete] */
struct s_414348_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint32_t field_8;
    uint32_t field_c;
    uint8_t pad_10[0x14];
};
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_414348(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    struct s_414348_1 local_24;
    local_24.field_8 = stack_4;
    local_24.field_0 = stack_4;
    local_24.field_c = 0x42;
    local_24.field_4 = 0x7fffffff;
    uint32_t v1 = sub_416f67(&local_24, stack_8, stack_c);
    int32_t v2 = local_24.field_4 - 1;
    local_24.field_4 = v2;
    if (v2 < 0) {
        sub_41610f(0, &local_24);
    } else {
        *(uint8_t*)(local_24.field_0) = 0;
    }
    return v1;
}

/* 0x414399 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_414399(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v1 = stack_8;
    int32_t v2 = *(uint32_t*)(v1 + 4) - 1;
    *(uint32_t*)(v1 + 4) = v2;
    if (v2 < 0) {
        return sub_41610f(stack_4, v1);
    }
    uint8_t v3 = (uint8_t)stack_4;
    *(uint8_t*)(*(uint32_t*)v1) = v3;
    *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
    return v3;
}

/* 0x4143bd [complete] */
// assumes: i386_cdecl 2 (callee ret 2), i386_stdcall 1 (import prototype 1) at 3 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_4143bd(uint32_t stack_4) {
    uint32_t local_8;
    extern uint32_t g_4486fc;
    uint32_t v1 = stack_4;
    if (v1 == 0) return;
    uint32_t v2 = sub_416466(v1);
    local_8 = v1;
    if (v2 == 0) {
        HeapFree(g_4486fc, 0, v1);
        return;
    }
    return sub_416491(v2, v1);
}

/* 0x4143ec [complete] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; 9 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi, edi not shown
uint32_t sub_4143ec(uint32_t stack_4) {
    uint32_t local_10, local_8, local_c;
    extern uint32_t g_442768;
    uint32_t v11, v13;
    flags_t v12;
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0x10);
    local_10 = v2;
    if ((int32_t)*(uint32_t*)(v1 + 4) < 0) *(uint32_t*)(v1 + 4) = 0;
    uint32_t v3 = sub_416075(v2, 0, 1);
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
            g_442768 = 0x16;
            return 0xffffffff;
        }
    } else if ((*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v2 >> 5) * 4 + 0x4485e0) + (v2 & 0x1f) * 8 + 4) & 0x80) != 0) {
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
            uint32_t v8 = (uint32_t)((int32_t)v2 >> 5) * 4 + 0x4485e0;
            uint32_t v9 = (v2 & 0x1f) << 3;
            if ((*(uint8_t*)(v9 + *(uint32_t*)v8 + 4) & 0x80) != 0) {
                uint32_t v10 = sub_416075(local_10, 0, 2);
                if (v10 != local_8) {
                    sub_416075(local_10, local_8, 0);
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

/* 0x414544 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_414544() {
    sub_417a8c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x417a8c's returns are not understood (depth-unknown) */
    if (unknown_eax_414544 == 0) return;
    *(uint32_t*)(unknown_esp_414544 - 4) = unknown_eax_414544;
    *(uint32_t*)(unknown_esp_414544 - 8) = *(uint32_t*)(unknown_esp_414544 + 0xc);
    *(uint32_t*)(unknown_esp_414544 - 0xc) = *(uint32_t*)(unknown_esp_414544 + 8);
    *(uint32_t*)(unknown_esp_414544 - 0x10) = *(uint32_t*)(unknown_esp_414544 + 4);
    return sub_41791c(/* unknown arguments */);
}

/* 0x414564 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_414564(uint32_t stack_4, uint32_t stack_8) {
    return sub_414544(stack_4, stack_8, 0x40);
}

/* 0x414577 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_414577(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    int32_t v2 = *(uint32_t*)(v1 + 4) - 1;
    *(uint32_t*)(v1 + 4) = v2;
    if (v2 < 0) {
        return sub_415484(v1);
    }
    uint32_t v3 = *(uint32_t*)v1;
    uint32_t v4 = *(uint8_t*)v3;
    *(uint32_t*)v1 = v3 + 1;
    return v4;
}

/* 0x414591 [complete] */
struct s_414591_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint32_t field_8;
    uint32_t field_c;
    uint8_t pad_10[0x14];
};
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_414591(uint32_t stack_4, uint32_t stack_8) {
    struct s_414591_1 local_24;
    local_24.field_8 = stack_4;
    local_24.field_0 = stack_4;
    local_24.field_c = 0x42;
    local_24.field_4 = 0x7fffffff;
    uint32_t v1 = sub_416f67(&local_24, stack_8, esp + 0xc);
    int32_t v2 = local_24.field_4 - 1;
    local_24.field_4 = v2;
    if (v2 < 0) {
        sub_41610f(0, &local_24);
    } else {
        *(uint8_t*)(local_24.field_0) = 0;
    }
    return v1;
}

/* 0x4145e3 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebx, esi, edi not shown
void sub_4145e3() {
    *(uint32_t*)(esp - 0x10) = 0x423ec8;
    sub_417b04(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x417b04's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4145ec - 4) = unknown_esp_4145ec + 0x18;
    *(uint32_t*)(unknown_esp_4145ec - 8) = *(uint32_t*)(unknown_esp_4145ec + 0x14);
    *(uint32_t*)(unknown_esp_4145ec - 0xc) = unknown_esi_4145ec;
    sub_416f67(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416f67's returns are not understood (tail) */
    *(uint32_t*)(unknown_esp_4145fd - 4) = unknown_esi_4145fd;
    *(uint32_t*)(unknown_esp_4145fd - 8) = unknown_edi_4145fd;
    sub_417b91(/* unknown arguments */);
}

/* 0x414614 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_414614(uint8_t *stack_4) {
    extern uint32_t g_423c60;
    extern int32_t g_423e6c;
    uint32_t v3, v7, v9;
    uint8_t *v1 = stack_4;
    while (true) {
        if (g_423e6c <= 1) {
            uint32_t v2 = *v1;
            v3 = ((v2 & 0xffffff00) | *(uint8_t*)(g_423c60 + v2 * 2)) & 8;
        } else {
            uint32_t v4 = *v1;
            v3 = sub_41540f(/*?*/ v4, /*?*/ 8);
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
        if (g_423e6c <= 1) {
            v9 = ((g_423c60 & 0xffffff00) | *(uint8_t*)(g_423c60 + v7 * 2)) & 4;
        } else {
            v9 = sub_41540f(/*?*/ v7, /*?*/ 4);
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

/* 0x41469f [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_41469f(uint32_t stack_4) {
    return sub_414614(stack_4);
}

/* 0x4146aa [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 8 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_4146aa(uint32_t stack_4) {
    uint32_t local_18;
    extern uint32_t g_442808, g_423c60;
    extern int32_t g_423e6c;
    uint32_t v1, v3, v5;
    *(uint32_t*)(esp - 8) = ecx;
    if (g_442808 == 0) {
        v1 = *(uint32_t*)(esp + 4);
        if ((int32_t)v1 < 0x41 || (int32_t)v1 > 0x5a) return v1;
        return v1 + 0x20;
    }
    v1 = *(uint32_t*)(esp + 4);
    local_18 = 1;
    uint32_t v2 = local_18;
    if ((int32_t)v1 < 0x100) {
        if (g_423e6c <= (int32_t)v2) {
            v3 = ((g_423c60 & 0xffffff00) | *(uint8_t*)(g_423c60 + v1 * 2)) & v2;
        } else {
            local_18 = v2;
            v3 = sub_41540f(/*?*/ v1);
        }
        if (v3 == 0) return v1;
    }
    uint8_t v4 = (uint32_t)((int32_t)v1 >> 8);
    if ((*(uint8_t*)(g_423c60 + (uint32_t)v4 * 2 + 1) & 0x80) == 0) {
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
    uint32_t v6 = sub_417cc4(/*?*/ g_442808, /*?*/ 0x100, /*?*/ esp + 4, /*?*/ v5, /*?*/ esp - 8, /*?*/ 3, /*?*/ 0);
    if (v6 == 0) return v1;
    if (v6 != v2) return ((uint32_t)*(uint8_t*)(esp - 7) << 8) | *(uint8_t*)(esp - 8);
    return *(uint8_t*)(esp - 8);
}

/* 0x414775 [complete] */
struct s_414775_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint32_t field_8;
    uint32_t field_c;
    uint8_t pad_10[4];
};
// assumes: i386_cdecl 3 (caller cleanup 1, callee ret 2), i386_thiscall 1 (callee ret 1) at 4 calls with inferred arguments; a callee given a frame address touches only the object there; 11 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_414775(uint32_t stack_4) {
    extern uint8_t g_442775;
    extern uint32_t g_442768;
    struct s_414775_1 local_14;
    uint32_t v3;
    uint32_t v1 = sub_415089("COMSPEC" /* 0x41e2a0 */);
    local_14.field_0 = v1;
    if (stack_4 == 0) {
        if (v1 != 0) {
            uint32_t v2 = sub_418210(v1, 0);
            return 0 - (uint32_t)(v2 > 0) + 1;
        }
        return 0;
    }
    local_14.field_4 = 0x41e29c;
    local_14.field_8 = stack_4;
    local_14.field_c = 0;
    if (v1 != 0) {
        v3 = sub_418076(&local_14, 0, v1, &local_14, 0);
        if (v3 != 0xffffffff) return v3;
        if (g_442768 != 2 && g_442768 != 0xd) return v3;
    }
    uint8_t v4 = g_442775;
    local_14.field_0 = 0x41e290;
    if ((v4 & 0x80) == 0) local_14.field_0 = 0x41e288;
    return sub_417f13(0, local_14.field_0, &local_14, 0);
}

/* 0x41480b [partial] */
// assumes: i386_cdecl 2 (callee ret 1, callee ret, depth unproven 1), i386_stdcall 1 (import prototype 1) at 3 calls with inferred arguments; saves of ebx, esi not shown
void sub_41480b(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_423e94, g_4486fc, g_4427e8;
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
            if (v1 <= g_423e94) {
                *(uint32_t*)(v2 - 4) = v1;
                sub_4167bc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4167bc reads esi at entry, outside the 32-bit conventions */
                v2 = unknown_esp_41483b + 4;
                if (unknown_eax_41483b != 0) {
                    *(uint32_t*)unknown_esp_41483b = unknown_ebx_41483b;
                    *(uint32_t*)(unknown_esp_41483b - 4) = 0;
                    *(uint32_t*)(unknown_esp_41483b - 8) = unknown_eax_41483b;
                    sub_418260(/* unknown arguments */);
                    return;
                }
                v1 = unknown_ebx_41483b;
                v3 = unknown_esi_41483b;
            }
            *(uint32_t*)(v2 - 4) = v3;
            *(uint32_t*)(v2 - 8) = 8;
            *(uint32_t*)(v2 - 0xc) = g_4486fc;
            uint32_t v5 = HeapAlloc(/* unknown arguments */);
            if (v5 != 0) return;
        }
        if (g_4427e8 == 0) return;
        *(uint32_t*)(v2 - 4) = v3;
        if (sub_4163d1(/* unknown arguments */) == 0) return;
    }
}

/* 0x414890 [complete] */
uint32_t sub_414890(uint32_t stack_4, uint8_t *stack_8) {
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
                goto L_4148b9;
            }
        L_4148ca:
            uint8_t v8 = *(uint8_t*)v3;
            v5 = (v5 & 0xffffff00) | v8;
            v9 = v3 + 1;
            if (v8 != v4) {
                v3 = v9;
                goto L_4148bc;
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
L_4148bc:
    uint8_t v28 = v5;
    if (v28 == v2) goto L_4148ca;
    if (v28 == 0) return 0;
L_4148b9:
    v5 = (v5 & 0xffffff00) | *(uint8_t*)v3;
    v3 = v3 + 1;
    goto L_4148bc;
}

/* 0x414960 [partial] */
// assumes: saves of ebp not shown
uint32_t sub_414960() {
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint16_t*)(unknown_ebp_41496a - 4) = (uint16_t)(((uint32_t)*(uint16_t*)(unknown_ebp_41496a - 2) & 0xffff00ff) | ((uint32_t)(uint8_t)(__extract16_8_at8(*(uint16_t*)(unknown_ebp_41496a - 2)) | 0xc) << 8));
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    return *(uint32_t*)(unknown_ebp_41497c - 0xc);
}

/* 0x4149b0 [complete] */
// assumes: saves of edi, esi, ebx not shown
uint32_t sub_4149b0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v4, v6, v8, v9;
    uint32_t v1 = stack_c;
    if (v1 == 0) return stack_4;
    uint32_t v2 = stack_8;
    uint32_t v3 = stack_4;
    if ((v2 & 3) == 0) {
        v9 = v1 >> 2;
        if (v9 != 0) goto L_414a41;
        v4 = eax;
        goto L_4149f5;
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
            goto L_414a99;
        }
        if ((v2 & 3) == 0) {
            v9 = v6 >> 2;
            if (v9 == 0) goto L_4149f0;
            v1 = v6;
            goto L_414a41;
        }
        v1 = v6;
    }
    do {
    L_414a2b:
        *(uint8_t*)v3 = v4;
        v3 = v3 + 1;
        v1 = v6;
    L_414a2e:
        v6 = v1 - 1;
    } while (v1 != 1);
    return stack_4;
    while (true) {
    L_414a41:
        uint32_t v10 = *(uint32_t*)v2;
        v4 = v10 ^ 0xffffffff ^ (v10 + 0x7efefeff);
        uint32_t v11 = *(uint32_t*)v2;
        v2 = v2 + 4;
        if ((v4 & 0x81010100) != 0) {
            if ((uint8_t)v11 == 0) {
                *(uint32_t*)v3 = 0;
                goto L_414a8f;
            }
            if ((uint8_t)(v11 >> 8) == 0) {
                *(uint32_t*)v3 = v11 & 0xff;
                goto L_414a8f;
            }
            if ((v11 & 0xff0000) == 0) {
                *(uint32_t*)v3 = v11 & 0xffff;
                goto L_414a8f;
            }
            if ((v11 & 0xff000000) == 0) {
                *(uint32_t*)v3 = v11;
                goto L_414a8f;
            }
        }
        *(uint32_t*)v3 = v11;
        v3 = v3 + 4;
        if (v9 == 1) {
            v6 = v1;
            goto L_4149f0;
        }
        v9 = v9 - 1;
    }
    goto L_414a2b;
L_414a8f:
    v3 = v3 + 4;
    v8 = v9 - 1;
    if (v9 != 1) goto L_414a99;
    goto L_414aa1;
L_4149f0:
    v1 = v6 & 3;
    if (v1 == 0) return stack_4;
    goto L_4149f5;
    while (true) {
    L_4149f5:
        uint8_t v12 = *(uint8_t*)v2;
        v4 = (v4 & 0xffffff00) | v12;
        v2 = v2 + 1;
        *(uint8_t*)v3 = v12;
        v3 = v3 + 1;
        if (v12 == 0) break;
        if (v1 == 1) return stack_4;
        v1 = v1 - 1;
    }
    goto L_414a2e;
    while (true) {
    L_414a99:
        *(uint32_t*)v3 = 0;
        v3 = v3 + 4;
        if (v8 == 1) break;
        v8 = v8 - 1;
    }
    goto L_414aa1;
L_414aa1:
    v6 = v1 & 3;
    if (v6 == 0) return stack_4;
    v4 = 0;
    goto L_414a2b;
}

/* 0x414ab0 [complete] */
uint32_t sub_414ab0(uint32_t stack_4) {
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

/* 0x414b30 [complete] */
// assumes: saves of edi not shown
uint32_t sub_414b30(uint32_t stack_4, uint32_t stack_8) {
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

/* 0x414b40 [complete] */
// assumes: saves of edi not shown
uint32_t sub_414b40(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v3;
    uint32_t v1 = stack_4;
    if ((v1 & 3) == 0) {
        while (true) {
        L_414b5c:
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
            if ((v1 & 3) == 0) goto L_414b5c;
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

/* 0x414c20 [complete] */
uint32_t sub_414c20(uint32_t stack_4, uint8_t *stack_8) {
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

/* 0x414ca4 [complete] */
// assumes: i386_stdcall 2 (import prototype 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 4 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_414ca4(uint32_t stack_4, uint32_t stack_8) {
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

/* 0x414cf7 [partial] */
// assumes: i386_stdcall 3 (import prototype 3) at 3 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of edi not shown
void sub_414cf7() {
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
    extern uint16_t g_4427d2, g_4427d0, g_4427ce, g_4427ca, g_4427c8;
    extern uint32_t g_4427c0;
    TIME_ZONE_INFORMATION local_d0;
    SYSTEMTIME local_24;
    SYSTEMTIME local_14;
    uint32_t v1, v2, v3, v4;
    *(uint32_t*)(esp - 4) = ebp;
    GetLocalTime(&local_14);
    GetSystemTime(&local_24);
    if (local_24.wMinute != g_4427d2) {
    L_414d5c:
        v1 = GetTimeZoneInformation(&local_d0);
        if (v1 != 0xffffffff && v1 == 2 && local_d0.DaylightDate.wMonth != 0 && local_d0.DaylightBias != 0) *(uint32_t*)(esp - 0xd4) = 1;
        *(uint32_t*)(esp - 0xd4) = esi;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        g_4427c0 = unknown_eax_414d99;
        v2 = unknown_esp_414d99 + 8;
        v3 = unknown_ebp_414d99;
        v4 = unknown_eax_414d99;
    } else if (local_24.wHour != g_4427d0) {
        v1 = GetTimeZoneInformation(&local_d0);
        if (v1 != 0xffffffff && v1 == 2 && local_d0.DaylightDate.wMonth != 0 && local_d0.DaylightBias != 0) *(uint32_t*)(esp - 0xd4) = 1;
        *(uint32_t*)(esp - 0xd4) = esi;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        g_4427c0 = unknown_eax_414d99;
        v2 = unknown_esp_414d99 + 8;
        v3 = unknown_ebp_414d99;
        v4 = unknown_eax_414d99;
    } else if (local_24.wDay != g_4427ce) {
        goto L_414d5c;
    } else if (local_24.wMonth != g_4427ca) {
        goto L_414d5c;
    } else if (local_24.wYear != g_4427c8) {
        goto L_414d5c;
    } else {
        v4 = g_4427c0;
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
    sub_418840(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418840 reads eax at entry, outside the 32-bit conventions */
    if (*(uint32_t*)(unknown_ebp_414dc0 + 8) != 0) *(uint32_t*)(*(uint32_t*)(unknown_ebp_414dc0 + 8)) = unknown_eax_414dc0;
}

/* 0x414dd3 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_414dd3(uint32_t stack_4) {
    return sub_4142e6(stack_4, 1);
}

/* 0x414de1 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_414de1(uint32_t stack_4) {
    return sub_4143bd(stack_4);
}

/* 0x414dec [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 4 (callee ret 4) at 6 calls with inferred arguments; a callee given a frame address touches only the object there; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_414dec(uint32_t stack_4, uint32_t *stack_8) {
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
    extern uint32_t g_442768;
    WIN32_FIND_DATAA local_144;
    local_14c = (uint32_t)&local_144;
    uint32_t v1 = FindFirstFileA(stack_4, &local_144);
    if (v1 != 0xffffffff) {
        local_14c = esi;
        uint32_t *v2 = stack_8;
        *v2 = (0 - (uint32_t)(local_144.dwFileAttributes - 0x80 > 0)) & local_144.dwFileAttributes;
        v2[1] = sub_414f9a(&local_144.ftCreationTime);
        v2[2] = sub_414f9a(&local_144.ftLastAccessTime);
        v2[3] = sub_414f9a(&local_144.ftLastWriteTime);
        v2[4] = local_144.nFileSizeLow;
        sub_414b30(v2 + 5 /* 0x14 bytes */, local_144.cFileName);
        return v1;
    }
    uint32_t v3 = GetLastError();
    local_14c = 2;
    uint32_t v4 = local_14c;
    if (v3 >= v4) {
        if (v3 <= 3) {
            g_442768 = v4;
            return 0xffffffff;
        }
        if (v3 == 8) {
            g_442768 = 0xc;
            return 0xffffffff;
        }
        if (v3 == 0x12) {
            g_442768 = v4;
            return 0xffffffff;
        }
    }
    g_442768 = 0x16;
    return 0xffffffff;
}

/* 0x414eb6 [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 4 (callee ret 4) at 6 calls with inferred arguments; a callee given a frame address touches only the object there; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_414eb6(uint32_t stack_4, uint32_t *stack_8) {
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
    extern uint32_t g_442768;
    WIN32_FIND_DATAA local_144;
    local_148 = (uint32_t)&local_144;
    if (FindNextFileA(stack_4, &local_144) != 0) {
        local_148 = esi;
        uint32_t *v1 = stack_8;
        *v1 = (0 - (uint32_t)(local_144.dwFileAttributes - 0x80 > 0)) & local_144.dwFileAttributes;
        v1[1] = sub_414f9a(&local_144.ftCreationTime);
        v1[2] = sub_414f9a(&local_144.ftLastAccessTime);
        v1[3] = sub_414f9a(&local_144.ftLastWriteTime);
        v1[4] = local_144.nFileSizeLow;
        sub_414b30(v1 + 5 /* 0x14 bytes */, local_144.cFileName);
        return 0;
    }
    uint32_t v2 = GetLastError();
    local_148 = 2;
    uint32_t v3 = local_148;
    if (v2 >= v3) {
        if (v2 <= 3) {
            g_442768 = v3;
            return 0xffffffff;
        }
        if (v2 == 8) {
            g_442768 = 0xc;
            return 0xffffffff;
        }
        if (v2 == 0x12) {
            g_442768 = v3;
            return 0xffffffff;
        }
    }
    g_442768 = 0x16;
    return 0xffffffff;
}

/* 0x414f7b [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_414f7b(uint32_t stack_4) {
    extern uint32_t g_442768;
    uint32_t v1 = FindClose(stack_4);
    if (v1 != 0) return 0;
    g_442768 = 0x16;
    return 0xffffffff;
}

/* 0x414f9a [partial] */
// assumes: i386_stdcall 2 (import prototype 2) at 2 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_414f9a(uint32_t stack_4) {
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
    sub_418840(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418840 reads eax at entry, outside the 32-bit conventions */
    return;
}

/* 0x414ffe [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebp not shown
uint32_t sub_414ffe(uint32_t stack_4) {
    *(uint32_t*)(esp - 0x18) = 0x49;
    *(uint32_t*)(esp - 0x28) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 4);
    sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_ebp_415015 - 0x1c) = unknown_eax_415015;
    *(uint32_t*)(unknown_esp_415015 - 4) = unknown_ebp_415015 + 0x10;
    *(uint32_t*)(unknown_esp_415015 - 8) = *(uint32_t*)(unknown_ebp_415015 + 0xc);
    *(uint32_t*)(unknown_esp_415015 - 0xc) = unknown_ebp_415015 - 0x20;
    return sub_418902(/* unknown arguments */);
}

/* 0x415032 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, edi, esi not shown
uint32_t sub_415032(uint8_t *stack_4, uint32_t stack_8, uint32_t stack_c) {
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
                v6 = sub_415484(v4);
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

/* 0x415089 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebx, esi not shown
uint32_t sub_415089() {
    extern uint32_t g_448704, g_442790, g_442798;
    uint32_t v2;
    uint32_t v1 = g_448704;
    *(uint32_t*)(esp - 0xc) = edi;
    if (v1 == 0) return 0;
    if (g_442790 != 0) {
        v2 = esp - 0xc;
    } else {
        if (g_442798 == g_442790) return 0;
        sub_4193f2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4193f2's returns are not understood (depth-unknown) */
        if (unknown_eax_4150a7 != 0 || g_442790 == 0) return 0;
        v2 = unknown_esp_4150a7;
    }
    uint32_t v3 = *(uint32_t*)(v2 + 0x10);
    if (v3 == 0) return 0;
    *(uint32_t*)(v2 - 4) = v3;
    sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
    uint32_t v4 = unknown_esp_4150c3 + 4;
    uint32_t v5 = unknown_esi_4150c3;
    while (true) {
        uint32_t v6 = *(uint32_t*)v5;
        if (v6 == 0) break;
        *(uint32_t*)(v4 - 4) = v6;
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_4150d2 + 4;
        if (unknown_eax_4150d2 > unknown_edi_4150d2) {
            uint32_t v7 = *(uint32_t*)unknown_esi_4150d2;
            if (*(uint8_t*)(v7 + unknown_edi_4150d2) == 0x3d) {
                *(uint32_t*)unknown_esp_4150d2 = unknown_edi_4150d2;
                *(uint32_t*)(unknown_esp_4150d2 - 4) = unknown_ebx_4150d2;
                *(uint32_t*)(unknown_esp_4150d2 - 8) = v7;
                if (sub_4193b3(/* unknown arguments */) == 0) return *(uint32_t*)unknown_esi_4150d2 + unknown_edi_4150d2 + 1;
            }
        }
        v5 = unknown_esi_4150d2 + 4;
    }
    return 0;
}

/* 0x415110 [partial] */
// assumes: saves of ebp, edi, esi, ebx not shown
void sub_415110() {
    __unknown_continuation(L_41511b, L_415141); /* opaque memory: control flow form is not modeled for 32-bit x86 */
L_41511b:
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (*(uint8_t*)(unknown_esi_41512f - 1) > *(uint8_t*)(unknown_edi_41512f - 1) || *(uint8_t*)(unknown_esi_41512f - 1) == *(uint8_t*)(unknown_edi_41512f - 1)) return;
    return;
L_415141:
    return;
}

/* 0x415148 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2), i386_stdcall 1 (callee ret 1) at 3 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls
void sub_415148(uint32_t stack_4) {
    uint32_t v3;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = *(uint32_t*)(v1 + 0x18);
    if (v2 != *(uint32_t*)((uint32_t)fs_base)) sub_419460(v2);
    if (v2 == 0) {
        v3 = esp;
    } else {
        if (sub_41954e(v1 + 0x20) == 0 || *(uint32_t*)(v1 + 0x20) != 0x56433230) {
            sub_4194a2(v2, *(uint32_t*)(v1 + 0x1c));
            v3 = esp;
        } else {
            uint32_t v4 = *(uint32_t*)(v1 + 0x24);
            if (v4 == 0) {
                v3 = esp;
            } else {
                *(uint32_t*)(esp - 4) = v1;
                ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v3 = unknown_esp_415187;
            }
        }
    }
    *(uint32_t*)(v3 - 4) = 0;
    sub_419536(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the frame helper 0x419536 cannot be composed: an address the helper computes is not on the stack */
    __jump_indirect(*(uint32_t*)(unknown_ebx_41519d + 0x14));
}

/* 0x4151c1 [partial] */
// assumes: i386_cdecl 4 (callee ret 4) at 4 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_4151c1(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_423c60, g_442768;
    extern int32_t g_423e6c;
    uint8_t v10, v23;
    uint32_t v5, v16, v17, v18, v19;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0xc) = 0;
    *(uint32_t*)(esp - 0x1c) = edi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = (ebx & 0xffffff00) | *(uint8_t*)v1;
    uint32_t v3 = v1 + 1;
    *(uint32_t*)(esp - 8) = v3;
    while (true) {
        if (g_423e6c <= 1) {
            uint32_t v4 = (uint8_t)v2;
            v5 = ((v4 & 0xffffff00) | *(uint8_t*)(g_423c60 + v4 * 2)) & 8;
        } else {
            uint32_t v6 = (uint8_t)v2;
            *(uint32_t*)(esp - 0x20) = 8;
            v5 = sub_41540f(/*?*/ v6);
        }
        if (v5 == 0) break;
        v2 = (v2 & 0xffffff00) | *(uint8_t*)v3;
        v3 = v3 + 1;
    }
    uint8_t v7 = v2;
    *(uint32_t*)(esp - 8) = v3;
    if (v7 != 0x2d) {
        if (v7 == 0x2b) {
            v2 = (v2 & 0xffffff00) | *(uint8_t*)v3;
            v3 = v3 + 1;
            *(uint32_t*)(esp - 8) = v3;
        }
    } else {
        *(uint32_t*)(esp + 0x10) = *(uint32_t*)(esp + 0x10) | 2;
        v2 = (v2 & 0xffffff00) | *(uint8_t*)v3;
        v3 = v3 + 1;
        *(uint32_t*)(esp - 8) = v3;
    }
    int32_t v8 = *(uint32_t*)(esp + 0xc);
    if (v8 < 0 || v8 == 1 || v8 > 0x24) {
        if (*(uint32_t*)(esp + 8) != 0) *(uint32_t*)(*(uint32_t*)(esp + 8)) = v1;
        return 0;
    }
    *(uint32_t*)(esp - 0x20) = 0x10;
    uint32_t v9 = *(uint32_t*)(esp - 0x20);
    if (v8 != 0) {
        if (*(uint32_t*)(esp + 0xc) == v9 && (uint8_t)v2 == 0x30) {
            v10 = *(uint8_t*)v3;
            if (v10 == 0x78 || v10 == 0x58) *(uint32_t*)(esp - 8) = v3 + 2;
        }
    } else if ((uint8_t)v2 == 0x30) {
        uint8_t v11 = *(uint8_t*)v3;
        if (v11 == 0x78 || v11 == 0x58) {
            *(uint32_t*)(esp + 0xc) = v9;
            if (*(uint32_t*)(esp + 0xc) == v9 && (uint8_t)v2 == 0x30) {
                v10 = *(uint8_t*)v3;
                if (v10 == 0x78 || v10 == 0x58) *(uint32_t*)(esp - 8) = v3 + 2;
            }
        } else {
            *(uint32_t*)(esp + 0xc) = 8;
        }
    } else {
        *(uint32_t*)(esp + 0xc) = 0xa;
    }
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_ebp_41528b - 0xc) = unknown_eax_41528b;
    uint32_t v12 = unknown_esp_41528b;
    uint32_t v13 = unknown_ebx_41528b;
    uint32_t v14 = 0x103;
    while (true) {
        uint8_t v15 = v13;
        if (g_423e6c <= 1) {
            v16 = ((g_423c60 & 0xffffff00) | *(uint8_t*)(g_423c60 + (uint32_t)v15 * 2)) & 4;
        } else {
            *(uint32_t*)(v12 - 4) = 4;
            *(uint32_t*)(v12 - 8) = v15;
            v16 = sub_41540f(/* unknown arguments */);
        }
        if (v16 == 0) {
            if (g_423e6c <= 1) {
                v17 = ((g_423c60 & 0xffff0000) | *(uint16_t*)(g_423c60 + (uint32_t)v15 * 2)) & v14;
            } else {
                *(uint32_t*)(v12 - 4) = v14;
                *(uint32_t*)(v12 - 8) = v15;
                v17 = sub_41540f(/* unknown arguments */);
            }
            if (v17 == 0) break;
            *(uint32_t*)(v12 - 4) = (int8_t)v15;
            v18 = sub_4195b3(/* unknown arguments */) - 0x37;
        } else {
            v18 = (uint32_t)(int8_t)v15 - 0x30;
        }
        if (v18 >= *(uint32_t*)(unknown_ebp_41528b + 0x10)) break;
        v19 = *(uint32_t*)(unknown_ebp_41528b - 8);
        *(uint32_t*)(unknown_ebp_41528b + 0x14) = *(uint32_t*)(unknown_ebp_41528b + 0x14) | 8;
        if (v19 < *(uint32_t*)(unknown_ebp_41528b - 0xc)) {
            *(uint32_t*)(unknown_ebp_41528b - 8) = v19 * *(uint32_t*)(unknown_ebp_41528b + 0x10) + v18;
        } else if (v19 != *(uint32_t*)(unknown_ebp_41528b - 0xc)) {
            *(uint32_t*)(unknown_ebp_41528b + 0x14) = *(uint32_t*)(unknown_ebp_41528b + 0x14) | 4;
        } else {
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            if (unknown_ecx_41530f <= unknown_edx_41530f) {
                v12 = unknown_esp_41530f;
                v13 = 0;
                v19 = unknown_esi_41530f;
                v14 = unknown_edi_41530f;
                v18 = unknown_ecx_41530f;
                *(uint32_t*)(unknown_ebp_41528b - 8) = v19 * *(uint32_t*)(unknown_ebp_41528b + 0x10) + v18;
            } else {
                v12 = unknown_esp_41530f;
                v13 = 0;
                v14 = unknown_edi_41530f;
                *(uint32_t*)(unknown_ebp_41528b + 0x14) = *(uint32_t*)(unknown_ebp_41528b + 0x14) | 4;
            }
        }
        uint32_t v20 = *(uint32_t*)(unknown_ebp_41528b - 4);
        *(uint32_t*)(unknown_ebp_41528b - 4) = *(uint32_t*)(unknown_ebp_41528b - 4) + 1;
        v13 = (v13 & 0xffffff00) | *(uint8_t*)v20;
    }
    uint32_t v21 = *(uint32_t*)(unknown_ebp_41528b + 0x14);
    *(uint32_t*)(unknown_ebp_41528b - 4) = *(uint32_t*)(unknown_ebp_41528b - 4) - 1;
    uint32_t v22 = *(uint32_t*)(unknown_ebp_41528b + 0xc);
    if ((v21 & 8) != 0) {
        if ((v21 & 4) != 0) {
            v23 = *(uint8_t*)(unknown_ebp_41528b + 0x14);
            g_442768 = 0x22;
            if ((v23 & 1) == 0) {
                *(uint32_t*)(unknown_ebp_41528b - 8) = (uint32_t)((*(uint32_t*)(unknown_ebp_41528b + 0x14) & 2) > 0) + 0x7fffffff;
            } else {
                *(uint32_t*)(unknown_ebp_41528b - 8) = 0xffffffff;
            }
        } else if ((v21 & 1) == 0) {
            if ((v21 & 2) == 0 || *(uint32_t*)(unknown_ebp_41528b - 8) <= 0x80000000) {
                if ((v21 & 2) == 0 && *(uint32_t*)(unknown_ebp_41528b - 8) > 0x7fffffff) {
                    v23 = *(uint8_t*)(unknown_ebp_41528b + 0x14);
                    g_442768 = 0x22;
                    if ((v23 & 1) == 0) {
                        *(uint32_t*)(unknown_ebp_41528b - 8) = (uint32_t)((*(uint32_t*)(unknown_ebp_41528b + 0x14) & 2) > 0) + 0x7fffffff;
                    } else {
                        *(uint32_t*)(unknown_ebp_41528b - 8) = 0xffffffff;
                    }
                }
            } else {
                v23 = *(uint8_t*)(unknown_ebp_41528b + 0x14);
                g_442768 = 0x22;
                if ((v23 & 1) == 0) {
                    *(uint32_t*)(unknown_ebp_41528b - 8) = (uint32_t)((*(uint32_t*)(unknown_ebp_41528b + 0x14) & 2) > 0) + 0x7fffffff;
                } else {
                    *(uint32_t*)(unknown_ebp_41528b - 8) = 0xffffffff;
                }
            }
        }
    } else {
        if (v22 != 0) *(uint32_t*)(unknown_ebp_41528b - 4) = *(uint32_t*)(unknown_ebp_41528b + 8);
        *(uint32_t*)(unknown_ebp_41528b - 8) = 0;
    }
    if (v22 != 0) *(uint32_t*)v22 = *(uint32_t*)(unknown_ebp_41528b - 4);
    if ((*(uint8_t*)(unknown_ebp_41528b + 0x14) & 2) != 0) *(uint32_t*)(unknown_ebp_41528b - 8) = 0 - *(uint32_t*)(unknown_ebp_41528b - 8);
    return *(uint32_t*)(unknown_ebp_41528b - 8);
}

/* 0x4153e0 [complete] */
// assumes: a callee given a frame address touches only the object there
uint32_t sub_4153e0() {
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

/* 0x41540f [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_41540f(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_c;
    extern uint32_t g_423c60;
    *(uint32_t*)(esp - 8) = ecx;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 + 1 <= 0x100) return ((uint32_t)*(uint16_t*)(g_423c60 + v1 * 2)) & *(uint32_t*)(esp + 8);
    local_c = esi;
    uint8_t v2 = (uint32_t)((int32_t)v1 >> 8);
    if ((*(uint8_t*)(g_423c60 + (uint32_t)v2 * 2 + 1) & 0x80) == 0) {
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
    uint32_t v4 = sub_419680(/*?*/ 1, /*?*/ esp - 8, /*?*/ v3, /*?*/ esp + 6, /*?*/ 0, /*?*/ 0);
    if (v4 == 0) return v4;
    return ((uint32_t)*(uint16_t*)(esp + 6)) & *(uint32_t*)(esp + 8);
}

/* 0x415484 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_415484(uint32_t stack_4) {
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
        sub_4197c9(v1);
    }
    *(uint32_t*)(esp - 8) = *(uint32_t*)(v1 + 0x18);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(v1 + 8);
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(v1 + 0x10);
    sub_415b44(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415b44 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esi_4154cc + 4) = unknown_eax_4154cc;
    if (unknown_eax_4154cc == 0 || unknown_eax_4154cc == 0xffffffff) {
        *(uint32_t*)(unknown_esi_4154cc + 0xc) = *(uint32_t*)(unknown_esi_4154cc + 0xc) | (((0 - (uint32_t)(unknown_eax_4154cc > 0)) & 0x10) + 0x10);
        *(uint32_t*)(unknown_esi_4154cc + 4) = 0;
        return 0xffffffff;
    }
    uint32_t v4 = *(uint32_t*)(unknown_esi_4154cc + 0xc);
    if ((v4 & 0x82) == 0) {
        uint32_t v5 = *(uint32_t*)(unknown_esi_4154cc + 0x10);
        *(uint32_t*)(unknown_esp_4154cc + 8) = unknown_edi_4154cc;
        v6 = (v5 == 0xffffffff) ? 0x423ea0 : *(uint32_t*)((uint32_t)((int32_t)v5 >> 5) * 4 + 0x4485e0) + (v5 & 0x1f) * 8;
        if ((*(uint8_t*)(v6 + 4) & 0x82) == 0x82) *(uint32_t*)(unknown_esi_4154cc + 0xc) = (v4 & 0xffff00ff) | ((uint32_t)(uint8_t)((uint8_t)(v4 >> 8) | 0x20) << 8);
    }
    if (*(uint32_t*)(unknown_esi_4154cc + 0x18) == 0x200 && (*(uint32_t*)(unknown_esi_4154cc + 0xc) & 8) != 0 && ((uint8_t)(*(uint32_t*)(unknown_esi_4154cc + 0xc) >> 8) & 4) == 0) *(uint32_t*)(unknown_esi_4154cc + 0x18) = 0x1000;
    uint32_t v7 = *(uint32_t*)unknown_esi_4154cc;
    *(uint32_t*)(unknown_esi_4154cc + 4) = unknown_eax_4154cc - 1;
    uint32_t v8 = *(uint8_t*)v7;
    *(uint32_t*)unknown_esi_4154cc = v7 + 1;
    return v8;
}

/* 0x41555d [partial] */
// assumes: i386_cdecl 7 (caller cleanup 1, callee ret 5, callee ret, depth unproven 1), i386_stdcall 2 (import prototype 2) at 9 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
void sub_41555d(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_423e94, g_4486fc, g_4427e8;
    uint32_t v6, v7, v8, v14, v15;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x10) = edi;
    if (v1 == 0) {
        sub_4142d4(*(uint32_t*)(esp + 8));
        return;
    }
    uint32_t v2 = *(uint32_t*)(esp + 8);
    if (v2 == 0) {
        sub_4143bd(v1);
        return;
    }
    uint32_t v3 = esp - 0x10;
    do {
        if (v2 <= 0xffffffe0) {
            uint32_t v4 = v3 - 4;
            *(uint32_t*)v4 = v1;
            uint32_t v5 = sub_416466(/* unknown arguments */);
            if (v5 == 0) {
                if (v2 == 0) {
                    *(uint32_t*)v4 = 1;
                    v2 = *(uint32_t*)v4;
                }
                v2 = (v2 + 0xf) & 0xfffffff0;
                *(uint32_t*)v4 = v2;
                *(uint32_t*)(v3 - 8) = v1;
                *(uint32_t*)(v3 - 0xc) = 0;
                *(uint32_t*)(v3 - 0x10) = g_4486fc;
                v6 = HeapReAlloc(/* unknown arguments */);
                if (v6 != 0) return;
            } else {
                if (v2 <= g_423e94) {
                    *(uint32_t*)v4 = v2;
                    *(uint32_t*)(v3 - 8) = v1;
                    *(uint32_t*)(v3 - 0xc) = v5;
                    if (sub_416c71(/* unknown arguments */) == 0) {
                        *(uint32_t*)v4 = v2;
                        sub_4167bc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4167bc reads esi at entry, outside the 32-bit conventions */
                        v3 = unknown_esp_4155c6 + 4;
                        if (unknown_eax_4155c6 == 0) {
                            v1 = unknown_ebx_4155c6;
                            v2 = unknown_esi_4155c6;
                        } else {
                            v7 = *(uint32_t*)(unknown_ebx_4155c6 - 4) - 1;
                            if (v7 >= unknown_esi_4155c6) v7 = unknown_esi_4155c6;
                            *(uint32_t*)unknown_esp_4155c6 = v7;
                            *(uint32_t*)(unknown_esp_4155c6 - 4) = unknown_ebx_4155c6;
                            *(uint32_t*)(unknown_esp_4155c6 - 8) = unknown_eax_4155c6;
                            sub_415d40(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415d40's returns are not understood (tail) */
                            *(uint32_t*)(unknown_esp_4155df - 4) = unknown_ebx_4155df;
                            *(uint32_t*)(unknown_esp_4155df - 8) = unknown_ebp_4155df;
                            sub_416491(/* unknown arguments */);
                            v3 = unknown_esp_4155df + 0xc;
                            v1 = unknown_ebx_4155df;
                            v2 = unknown_esi_4155df;
                            v8 = unknown_edi_4155df;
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
                *(uint32_t*)v12 = g_4486fc;
                uint32_t v13 = HeapAlloc(/* unknown arguments */);
                if (v13 != 0) {
                    v14 = *(uint32_t*)(v1 - 4) - 1;
                    if (v14 >= v2) v14 = v2;
                    *(uint32_t*)v10 = v14;
                    *(uint32_t*)v11 = v1;
                    *(uint32_t*)v12 = v13;
                    sub_415d40(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415d40's returns are not understood (tail) */
                    *(uint32_t*)(unknown_esp_415625 - 4) = unknown_ebx_415625;
                    *(uint32_t*)(unknown_esp_415625 - 8) = unknown_ebp_415625;
                    sub_416491(/* unknown arguments */);
                    v3 = unknown_esp_415625 + 0xc;
                    v1 = unknown_ebx_415625;
                    v2 = unknown_esi_415625;
                    v6 = unknown_edi_415625;
                    if (v6 != 0) return;
                }
            }
        }
        if (g_4427e8 == 0) break;
        *(uint32_t*)(v3 - 4) = v2;
        v15 = sub_4163d1(/* unknown arguments */);
    } while (v15 != 0);
}

/* 0x4157b0 [partial] */
uint32_t sub_4157b0() {
    if ((uint8_t)ecx >= 0x40) return 0;
    if ((uint8_t)ecx >= 0x20) return 0;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    return (uint32_t)unknown_eax_4157ba << ((uint8_t)unknown_ecx_4157ba & 0x1f);
}

/* 0x4157f1 [partial] */
// assumes: i386_stdcall 4 (import prototype 4), i386_cdecl 6 (callee ret 3, caller cleanup 2, callee ret, depth unproven 1) at 10 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi not shown
uint32_t sub_4157f1() {
    extern uint32_t g_442780, g_44277c, g_442778, g_442774, g_448700, g_4427dc;
    uint32_t v3;
    *(uint32_t*)(esp - 8) = 0xffffffff;
    *(uint32_t*)(esp - 0xc) = 0x41e2a8;
    *(uint32_t*)(esp - 0x10) = 0x419e2c;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x14;
    *(uint32_t*)(esp - 0x78) = edi;
    *(uint32_t*)(esp - 0x1c) = esp - 0x78;
    uint32_t v1 = GetVersion();
    uint32_t v2 = (uint8_t)(v1 >> 8);
    g_442780 = v2;
    g_44277c = v1 & 0xff;
    g_442778 = ((v1 & 0xff) << 8) + v2;
    g_442774 = v1 >> 0x10;
    if (sub_4163ec(0) == 0) sub_41590c(0x1c);
    *(uint32_t*)(esp - 8) = 0;
    sub_417771(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x417771's returns are not understood (depth-unknown) */
    g_448700 = GetCommandLineA();
    sub_419cef(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x419cef's returns are not understood (depth-unknown) */
    g_4427dc = unknown_eax_415870;
    sub_419aa2();
    sub_4199e9(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4199e9's returns are not understood (depth-unknown) */
    sub_413e50(/* unknown arguments */);
    *(uint32_t*)(unknown_ebp_41587f - 0x30) = unknown_esi_41587f;
    *(uint32_t*)(unknown_esp_41587f - 4) = unknown_ebp_41587f - 0x5c;
    GetStartupInfoA(/* unknown arguments */);
    *(uint32_t*)(unknown_ebp_41587f - 0x64) = sub_419991();
    if ((*(uint8_t*)(unknown_ebp_41587f - 0x30) & 1) == 0) {
        *(uint32_t*)(unknown_esp_41587f - 4) = 0xa;
        v3 = *(uint32_t*)(unknown_esp_41587f - 4);
    } else {
        v3 = *(uint16_t*)(unknown_ebp_41587f - 0x2c);
    }
    *(uint32_t*)(unknown_esp_41587f - 4) = v3;
    *(uint32_t*)(unknown_esp_41587f - 8) = *(uint32_t*)(unknown_ebp_41587f - 0x64);
    *(uint32_t*)(unknown_esp_41587f - 0xc) = *(uint32_t*)(unknown_esp_41587f - 0x10) = unknown_esi_41587f;
    *(uint32_t*)(unknown_esp_41587f - 0x10) = GetModuleHandleA(/* unknown arguments */);
    sub_40d1a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d1a0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_ebp_4158ba - 0x60) = unknown_eax_4158ba;
    *(uint32_t*)(unknown_esp_4158ba - 4) = unknown_eax_4158ba;
    sub_413e7d(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x413e7d's returns are not understood (depth-unknown) */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_4158c3 - 0x14);
    uint32_t v5 = *(uint32_t*)(*(uint32_t*)v4);
    *(uint32_t*)(unknown_ebp_4158c3 - 0x68) = v5;
    *(uint32_t*)(unknown_esp_4158c3 - 4) = v4;
    *(uint32_t*)(unknown_esp_4158c3 - 8) = v5;
    return sub_41980d(/* unknown arguments */);
}

/* 0x4158e7 [partial] */
// assumes: i386_cdecl 3 (callee ret, depth unproven 1, callee ret 1, caller cleanup 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4158e7(uint32_t stack_4) {
    extern uint32_t g_4427e4, g_423e80;
    if (g_4427e4 == 1) sub_419f04(/* unknown arguments */);
    sub_419f3d(/*?*/ stack_4);
    return ((uint32_t (*)())g_423e80)(0xff /* , more arguments unknown */);
}

/* 0x41590c [partial] */
// assumes: i386_cdecl 2 (callee ret, depth unproven 1, callee ret 1), i386_stdcall 1 (import prototype 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_41590c(uint32_t stack_4) {
    extern uint32_t g_4427e4;
    if (g_4427e4 == 1) sub_419f04(/* unknown arguments */);
    sub_419f3d(/*?*/ stack_4);
    return ExitProcess(0xff);
}

/* 0x415959 [partial] */
// assumes: i386_cdecl 5 (callee ret 5), i386_stdcall 2 (import prototype 2) at 7 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
uint32_t sub_415959(uint32_t stack_4) {
    extern uint32_t g_4486e0, g_44276c, g_442768;
    uint32_t v3;
    *(uint32_t*)(esp - 0x10) = edi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 >= g_4486e0 || (*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x4485e0) + ((v1 & 0x1f) << 3) + 4) & 1) == 0) {
        g_44276c = 0;
        g_442768 = 9;
        return 0xffffffff;
    }
    if (sub_41a27d(v1) != 0xffffffff) {
        if (v1 == 1 || v1 == 2) {
            uint32_t v2 = sub_41a27d(2);
            if (sub_41a27d(1) != v2) {
                v3 = sub_41a27d(v1);
                if (CloseHandle(v3) == 0) GetLastError();
            }
        } else {
            v3 = sub_41a27d(v1);
            if (CloseHandle(v3) == 0) GetLastError();
        }
    }
    *(uint32_t*)(esp - 0x14) = v1;
    sub_41a203(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41a203 reads eax at entry, outside the 32-bit conventions */
    *(uint8_t*)(*(uint32_t*)unknown_ebx_4159d5 + unknown_esi_4159d5 + 4) = 0;
    if (unknown_ebp_4159d5 == 0) return 0;
    *(uint32_t*)unknown_esp_4159d5 = unknown_ebp_4159d5;
    sub_41a090(/* unknown arguments */);
    return 0xffffffff;
}

/* 0x415a0c [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_415a0c(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0xc);
    uint8_t v3 = v2;
    if ((v3 & 0x83) == 0 || (v3 & 8) == 0) return v2;
    sub_4143bd(*(uint32_t*)(v1 + 8));
    *(uint16_t*)(v1 + 0xc) = *(uint16_t*)(v1 + 0xc) & 0xfbf7;
    *(uint32_t*)v1 = *(uint32_t*)(v1 + 8) = *(uint32_t*)(v1 + 4) = 0;
    return 0;
}

/* 0x415a72 [partial] */
// assumes: saves of ebx, esi not shown
void sub_415a72(uint32_t stack_4) {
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
            sub_416224(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416224 reads eax at entry, outside the 32-bit conventions */
            if (unknown_eax_415a9e != unknown_edi_415a9e) {
                *(uint32_t*)(unknown_esi_415a9e + 0xc) = *(uint32_t*)(unknown_esi_415a9e + 0xc) | 0x20;
            } else {
                uint32_t v5 = *(uint32_t*)(unknown_esi_415a9e + 0xc);
                if ((v5 & 0x80) != 0) *(uint32_t*)(unknown_esi_415a9e + 0xc) = (v5 & 0xffffff00) | (uint8_t)(v5 & 0xfd);
            }
            v1 = unknown_esi_415a9e;
        }
    }
    *(uint32_t*)(v1 + 4) = 0;
    *(uint32_t*)v1 = *(uint32_t*)(v1 + 8);
}

/* 0x415b44 [complete] */
struct s_415b44_1 {
    uint32_t field_0 __attribute__((packed));
    uint32_t field_4 __attribute__((packed));
    uint8_t pad_8[3];
};
struct s_415b44_2 {
    uint8_t field_0;
    uint8_t pad_1[4];
};
// assumes: i386_stdcall 4 (import prototype 4), i386_cdecl 2 (callee ret 2) at 6 calls with inferred arguments; a callee given a frame address touches only the object there; 10 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_415b44(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t local_20;
    extern uint32_t g_4486e0, g_442768, g_44276c;
    struct s_415b44_1 local_10;
    struct s_415b44_2 local_5;
    uint8_t v7, v15;
    uint32_t v6, v16;
    if (stack_4 >= g_4486e0) {
        g_44276c = 0;
        g_442768 = 9;
        return 0xffffffff;
    }
    uint32_t v1 = (stack_4 & 0x1f) << 3;
    uint32_t v2 = (uint32_t)((int32_t)stack_4 >> 5) * 4 + 0x4485e0;
    uint32_t v3 = *(uint32_t*)v2 + v1;
    uint8_t v4 = *(uint8_t*)(v3 + 4);
    if ((v4 & 1) == 0) {
        g_44276c = 0;
        g_442768 = 9;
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
            g_442768 = 9;
            g_44276c = local_20;
            return 0xffffffff;
        }
        if (v10 == 0x6d) return 0;
        local_20 = v10;
        sub_41a090(v10);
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
                                    sub_416075(stack_4, 0xffffffff, 1);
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

/* 0x415d40 [partial] */
// assumes: saves of ebp, edi, esi not shown
void sub_415d40(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    uint32_t v3 = *(uint32_t*)(esp + 4);
    if (v3 <= v1 || v3 >= v2 + v1) {
        if ((v3 & 3) != 0) {
            if (v2 < 4) {
                __jump_indirect(*(uint32_t*)((v2 - 4) * 4 + 0x415e98));
            }
            __jump_indirect(*(uint32_t*)((v3 & 3) * 4 + 0x415da0));
        }
        if ((v2 >> 2) < 8) {
            __jump_indirect(*(uint32_t*)((v2 >> 2) * 4 + 0x415e1c));
        }
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __jump_indirect(*(uint32_t*)(unknown_edx_415d73 * 4 + 0x415e88));
    }
    uint32_t v4 = (v2 + v3 - 4) & 3;
    if (v4 != 0) {
        if (v2 < 4) {
            __jump_indirect(*(uint32_t*)(v2 * 4 + 0x416020));
        }
        __jump_indirect(*(uint32_t*)(v4 * 4 + 0x415f28));
    }
    if ((v2 >> 2) < 8) {
        __jump_indirect(*(uint32_t*)((0 - (v2 >> 2)) * 4 + 0x415fd0));
    }
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __jump_indirect(*(uint32_t*)(unknown_edx_415ef6 * 4 + 0x416020));
}

/* 0x416075 [complete] */
// assumes: i386_cdecl 2 (callee ret 2), i386_stdcall 2 (import prototype 2) at 4 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi, edi not shown
uint32_t sub_416075(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_4486e0, g_442768, g_44276c;
    uint32_t v6;
    uint32_t v1 = stack_4;
    if (v1 >= g_4486e0) {
        g_44276c = 0;
        g_442768 = 9;
        return 0xffffffff;
    }
    uint32_t v2 = (uint32_t)((int32_t)v1 >> 5) * 4 + 0x4485e0;
    uint32_t v3 = (v1 & 0x1f) << 3;
    if ((*(uint8_t*)(*(uint32_t*)v2 + v3 + 4) & 1) == 0) {
        g_44276c = 0;
        g_442768 = 9;
        return 0xffffffff;
    }
    uint32_t v4 = sub_41a27d(v1);
    if (v4 == 0xffffffff) {
        g_442768 = 9;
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
    sub_41a090(v6);
    return 0xffffffff;
}

/* 0x41610f [partial] */
// assumes: i386_cdecl 3 (callee ret 2, caller cleanup 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_41610f(uint32_t stack_4, uint32_t stack_8) {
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
        if (v1 == 0x423ec8 || v1 == 0x423ee8) {
            *(uint32_t*)(esp - 0x10) = v4;
            if (sub_41a311(v4) == 0) {
                *(uint32_t*)(esp - 0x10) = v1;
                sub_4197c9(v1);
            }
        } else {
            *(uint32_t*)(esp - 0x10) = v1;
            sub_4197c9(v1);
        }
    }
    uint16_t v8 = *(uint16_t*)v2;
    *(uint32_t*)(esp - 0x10) = edi;
    if ((v8 & 0x108) == 0) {
        *(uint32_t*)(esp - 0x14) = 1;
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x14);
        *(uint32_t*)(esp - 0x18) = esp + 4;
        *(uint32_t*)(esp - 0x1c) = v4;
        sub_416224(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416224 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_ebp_4161f7 + 0xc) = unknown_eax_4161f7;
        v9 = unknown_ebp_4161f7;
        v1 = unknown_esi_4161f7;
        v10 = unknown_edi_4161f7;
    } else {
        uint32_t v11 = *(uint32_t*)(v1 + 8);
        v10 = *(uint32_t*)v1 - v11;
        *(uint32_t*)v1 = v11 + 1;
        *(uint32_t*)v6 = *(uint32_t*)(v1 + 0x18) - 1;
        if (v10 <= 0) {
            v12 = (v4 == 0xffffffff) ? 0x423ea0 : *(uint32_t*)((uint32_t)((int32_t)v4 >> 5) * 4 + 0x4485e0) + (v4 & 0x1f) * 8;
            if ((*(uint8_t*)(v12 + 4) & 0x20) != 0) {
                *(uint32_t*)(esp - 0x14) = 2;
                sub_416075(v4, 0, 2);
            }
            v9 = esp - 4;
        } else {
            *(uint32_t*)(esp - 0x14) = v10;
            *(uint32_t*)(esp - 0x18) = v11;
            *(uint32_t*)(esp - 0x1c) = v4;
            sub_416224(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416224 reads eax at entry, outside the 32-bit conventions */
            *(uint32_t*)(unknown_ebp_4161a4 + 0xc) = unknown_eax_4161a4;
            v9 = unknown_ebp_4161a4;
            v1 = unknown_esi_4161a4;
            v10 = unknown_edi_4161a4;
        }
        *(uint8_t*)(*(uint32_t*)(v1 + 8)) = *(uint8_t*)(v9 + 8);
    }
    if (*(uint32_t*)(v9 + 0xc) == v10) return *(uint32_t*)(v9 + 8) & 0xff;
    uint32_t v13 = v1 + 0xc;
    *(uint32_t*)v13 = *(uint32_t*)v13 | 0x20;
    return 0xffffffff;
}

/* 0x416224 [complete] */
// assumes: i386_cdecl 2 (callee ret 2), i386_stdcall 4 (import prototype 4) at 6 calls with inferred arguments; 10 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_416224(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_4486e0, g_442768, g_44276c;
    uint32_t v6;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x41c) = ebx;
    if (v1 >= g_4486e0) {
        g_44276c = 0;
        g_442768 = 9;
        return 0xffffffff;
    }
    uint32_t v2 = (uint32_t)((int32_t)v1 >> 5) * 4 + 0x4485e0;
    uint32_t v3 = (v1 & 0x1f) << 3;
    uint8_t v4 = *(uint8_t*)(*(uint32_t*)v2 + v3 + 4);
    if ((v4 & 1) == 0) {
        g_44276c = 0;
        g_442768 = 9;
        return 0xffffffff;
    }
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp - 0x14) = 0;
    if (*(uint32_t*)(esp + 0xc) == 0) return 0;
    if ((v4 & 0x20) != 0) {
        *(uint32_t*)(esp - 0x428) = 2;
        sub_416075(v1, 0, 2);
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
            g_442768 = 0x1c;
            g_44276c = 0;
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
        g_442768 = 0x1c;
        g_44276c = 0;
        return 0xffffffff;
    }
    *(uint32_t*)(esp - 0x428) = 5;
    if (*(uint32_t*)(esp + 4) != *(uint32_t*)(esp - 0x428)) {
        *(uint32_t*)(esp - 0x428) = *(uint32_t*)(esp + 4);
        sub_41a090(*(uint32_t*)(esp + 4));
        return 0xffffffff;
    }
    g_442768 = 9;
    g_44276c = *(uint32_t*)(esp - 0x428);
    return 0xffffffff;
}

/* 0x4163d1 [partial] */
uint32_t sub_4163d1(uint32_t stack_4) {
    extern uint32_t g_4427ec;
    uint32_t v1 = g_4427ec;
    if (v1 == 0) return 0;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 4);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if (unknown_eax_4163de == 0) return 0;
    *(uint32_t*)unknown_esp_4163de = 1;
    return *(uint32_t*)unknown_esp_4163de;
}

/* 0x4163ec [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 1 (callee ret 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4163ec(uint32_t stack_4) {
    uint32_t local_4;
    extern uint32_t g_4486fc;
    local_4 = 0;
    uint32_t v1 = stack_4 == 0;
    uint32_t v2 = HeapCreate(v1, 0x1000, 0);
    g_4486fc = v2;
    if (v2 == 0) return 0;
    if (sub_416428() != 0) {
        local_4 = 1;
        return local_4;
    }
    local_4 = g_4486fc;
    HeapDestroy(g_4486fc);
    return 0;
}

/* 0x416428 [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_416428() {
    uint32_t local_4;
    extern uint32_t g_4486fc, g_4486f8, g_4486f0, g_4486f4, g_4486ec, g_4486e4;
    local_4 = 0x140;
    uint32_t v1 = HeapAlloc(g_4486fc, 0, 0x140);
    g_4486f8 = v1;
    if (v1 == 0) return v1;
    g_4486f0 = 0;
    g_4486f4 = 0;
    local_4 = 1;
    g_4486ec = v1;
    g_4486e4 = 0x10;
    return local_4;
}

/* 0x416466 [complete] */
uint32_t sub_416466(uint32_t stack_4) {
    extern uint32_t g_4486f4, g_4486f8;
    uint32_t v1 = g_4486f8;
    uint32_t v2 = v1 + (g_4486f4 + g_4486f4 * 4) * 4;
    while (v1 < v2) {
        if (stack_4 - *(uint32_t*)(v1 + 0xc) < 0x100000) return v1;
        v1 = v1 + 0x14;
    }
    return 0;
}

/* 0x416491 [partial] */
// assumes: i386_stdcall 3 (import prototype 3) at 3 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_416491(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_4486f0, g_4486e8, g_4486fc, g_4486f4, g_4486f8, g_4486ec;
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
    if (g_4486f0 == 0) {
        v51 = *(uint32_t*)(esp + 4);
    } else {
        uint32_t v53 = (g_4486e8 << 0xf) + *(uint32_t*)(g_4486f0 + 0xc);
        *(uint32_t*)(esp - 0x28) = 0x4000;
        VirtualFree(v53, 0x8000, 0x4000);
        uint32_t v54 = g_4486f0 + 8;
        *(uint32_t*)v54 = *(uint32_t*)v54 | ((uint32_t)0x80000000 >> ((uint8_t)g_4486e8 & 0x1f));
        *(uint32_t*)(*(uint32_t*)(g_4486f0 + 0x10) + g_4486e8 * 4 + 0xc4) = 0;
        uint32_t v55 = *(uint32_t*)(g_4486f0 + 0x10) + 0x43;
        *(uint8_t*)v55 = (uint8_t)(*(uint8_t*)v55 - 1);
        v56 = g_4486f0;
        if (*(uint8_t*)(*(uint32_t*)(v56 + 0x10) + 0x43) == 0) {
            uint32_t v57 = v56 + 4;
            *(uint32_t*)v57 = *(uint32_t*)v57 & 0xfffffffe;
            v56 = g_4486f0;
        }
        if (*(uint32_t*)(v56 + 8) != 0xffffffff) {
            v51 = *(uint32_t*)(esp + 4);
        } else {
            *(uint32_t*)(esp - 0x28) = 0x8000;
            uint32_t v58 = *(uint32_t*)(v56 + 0xc);
            VirtualFree(v58, 0, 0x8000);
            uint32_t v59 = *(uint32_t*)(g_4486f0 + 0x10);
            *(uint32_t*)(esp - 0x28) = v59;
            HeapFree(g_4486fc, 0, v59);
            *(uint32_t*)(esp - 0x28) = ((g_4486f4 + g_4486f4 * 4) << 2) - g_4486f0 + g_4486f8 - 0x14;
            *(uint32_t*)(esp - 0x2c) = g_4486f0 + 0x14;
            *(uint32_t*)(esp - 0x30) = g_4486f0;
            sub_41a340(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41a340's returns are not understood (tail) */
            v51 = *(uint32_t*)(unknown_ebp_41677f + 8);
            g_4486f4 = g_4486f4 - 1;
            if (v51 > g_4486f0) v51 = v51 - 0x14;
            g_4486ec = g_4486f8;
            v7 = unknown_esi_41677f;
        }
    }
    g_4486f0 = v51;
    g_4486e8 = v7;
    return v51;
}

/* 0x4167bc [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; saves of ebp, ebx, esi, edi not shown
uint32_t sub_4167bc(uint32_t stack_4) {
    uint32_t local_18, local_8, local_14, local_c, local_10, local_28;
    extern uint32_t g_4486f4, g_4486f8, g_4486ec, g_4486f0, g_4486e8;
    uint32_t v5, v7, v13, v14, v18;
    flags_t v8;
    uint32_t v1 = g_4486f8;
    uint32_t v2 = v1 + (g_4486f4 + g_4486f4 * 4) * 4;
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
    uint32_t v6 = g_4486ec;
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
                    v7 = sub_416ac5();
                    *(uint32_t*)(esp + 4) = v7;
                    if (v7 == 0) return 0;
                }
            }
            local_28 = v7;
            uint32_t v9 = sub_416b76(v7);
            uint32_t v10 = v7 + 0x10;
            *(uint32_t*)(*(uint32_t*)v10) = v9;
            if (*(uint32_t*)(*(uint32_t*)v10) == 0xffffffff) return 0;
        }
    }
    g_4486ec = v7;
    uint32_t v11 = *(uint32_t*)(v7 + 0x10);
    uint32_t v12 = *(uint32_t*)v11;
    local_8 = v12;
    if (v12 == 0xffffffff) {
    L_4168d8:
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
        if (((*(uint32_t*)(v15 + 0xc4) & local_c) | (*(uint32_t*)(v15 + 0x44) & v5)) == 0) goto L_4168d8;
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
    if (v41 == 0 && v7 == g_4486f0 && local_8 == g_4486e8) g_4486f0 = 0;
    *(uint32_t*)v11 = local_8;
    return v40 + 4;
}

/* 0x416ac5 [complete] */
// assumes: i386_stdcall 4 (import prototype 4) at 4 calls with inferred arguments; 14 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_416ac5() {
    extern uint32_t g_4486f4, g_4486e4, g_4486f8, g_4486fc;
    uint32_t v1 = g_4486f4;
    if (v1 == g_4486e4) {
        uint32_t v2 = (g_4486e4 + g_4486e4 * 4 + 0x50) << 2;
        uint32_t v3 = HeapReAlloc(g_4486fc, 0, g_4486f8, v2);
        if (v3 == 0) return 0;
        g_4486e4 = g_4486e4 + 0x10;
        g_4486f8 = v3;
        v1 = g_4486f4;
    }
    uint32_t v4 = g_4486f8 + (v1 + v1 * 4) * 4;
    uint32_t v5 = HeapAlloc(g_4486fc, 8, 0x41c4);
    uint32_t v6 = v4 + 0x10;
    *(uint32_t*)v6 = v5;
    if (v5 == 0) return 0;
    uint32_t v7 = VirtualAlloc(0, 0x100000, 0x2000, 4);
    *(uint32_t*)(v4 + 0xc) = v7;
    if (v7 != 0) {
        *(uint32_t*)(v4 + 8) = 0xffffffff;
        *(uint32_t*)v4 = 0;
        *(uint32_t*)(v4 + 4) = 0;
        g_4486f4 = g_4486f4 + 1;
        *(uint32_t*)(*(uint32_t*)v6) = 0xffffffff;
        return v4;
    }
    HeapFree(g_4486fc, 0, *(uint32_t*)v6);
    return 0;
}

/* 0x416b76 [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi, edi not shown
uint32_t sub_416b76(uint32_t stack_4) {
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

/* 0x416c71 [complete] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_416c71(uint32_t *stack_4, uint32_t stack_8, uint32_t stack_c) {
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

/* 0x416f67 [partial] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_416f67(uint32_t stack_4, uint8_t *stack_8) {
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
        v5 = ((int8_t)v4 < 0x20 || (int8_t)v4 > 0x78) ? 0 : (((uint32_t)(int8_t)v4 & 0xffffff00) | *(uint8_t*)((uint32_t)(int8_t)v4 + 0x41e294)) & 0xf;
        v6 = (uint32_t)((int32_t)(uint32_t)(int8_t)*(uint8_t*)(v3 + v5 * 8 + 0x41e2b4) >> 4);
        local_34 = v6;
        if (v6 <= 7) break;
        uint8_t v7 = *stack_8;
        v2 = (v2 & 0xffffff00) | v7;
        stack_8 = stack_8 + 1;
        if (v7 == 0) return local_18;
        v3 = local_34;
    }
    __jump_indirect(*(uint32_t*)(v6 * 4 + 0x417688));
}

/* 0x4176a8 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_4176a8(uint32_t stack_4, uint32_t stack_8, uint32_t *stack_c) {
    uint32_t v3;
    uint32_t v1 = stack_8;
    int32_t v2 = *(uint32_t*)(v1 + 4) - 1;
    *(uint32_t*)(v1 + 4) = v2;
    if (v2 < 0) {
        v3 = sub_41610f(stack_4, v1);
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

/* 0x417771 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1), i386_stdcall 5 (import prototype 5) at 6 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_417771() {
    extern uint32_t g_4485e0, g_4486e0;
    uint32_t v4, v5, v6, v7, v8, v9, v15, v19;
    *(uint32_t*)(esp - 0x58) = 0x100;
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_41777d + 4;
    if (unknown_eax_41777d == 0) {
        *(uint32_t*)unknown_esp_41777d = 0x1b;
        sub_4158e7(/* unknown arguments */);
    }
    g_4485e0 = unknown_eax_41777d;
    g_4486e0 = 0x20;
    uint32_t v2 = unknown_eax_41777d + 0x100;
    uint32_t v3 = unknown_eax_41777d;
    while (v3 < v2) {
        *(uint8_t*)(v3 + 4) = 0;
        *(uint32_t*)v3 = 0xffffffff;
        *(uint8_t*)(v3 + 5) = 0xa;
        v3 = v3 + 8;
        v2 = g_4485e0 + 0x100;
    }
    *(uint32_t*)unknown_esp_41777d = unknown_esp_41777d + 0x14;
    GetStartupInfoA(/* unknown arguments */);
    if (*(uint16_t*)(unknown_esp_41777d + 0x46) != 0 && *(uint32_t*)(unknown_esp_41777d + 0x48) != 0) {
        v4 = *(uint32_t*)(*(uint32_t*)(unknown_esp_41777d + 0x48));
        v5 = *(uint32_t*)(unknown_esp_41777d + 0x48) + 4;
        v6 = v4 + v5;
        if ((int32_t)v4 >= 0x800) v4 = 0x800;
        if ((int32_t)g_4486e0 < (int32_t)v4) {
            while (true) {
                *(uint32_t*)(v1 - 4) = 0x100;
                sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
                v1 = unknown_esp_41780d + 4;
                if (unknown_eax_41780d == 0) {
                    v4 = g_4486e0;
                    v6 = unknown_ebx_41780d;
                    v5 = unknown_ebp_41780d;
                    break;
                }
                g_4486e0 = g_4486e0 + 0x20;
                *(uint32_t*)unknown_edi_41780d = unknown_eax_41780d;
                v7 = unknown_eax_41780d + 0x100;
                v8 = unknown_eax_41780d;
                while (v8 < v7) {
                    *(uint8_t*)(v8 + 4) = 0;
                    *(uint32_t*)v8 = 0xffffffff;
                    *(uint8_t*)(v8 + 5) = 0xa;
                    v8 = v8 + 8;
                    v7 = *(uint32_t*)unknown_edi_41780d + 0x100;
                }
                if ((int32_t)g_4486e0 >= (int32_t)unknown_esi_41780d) {
                    v6 = unknown_ebx_41780d;
                    v5 = unknown_ebp_41780d;
                    v4 = unknown_esi_41780d;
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
                            uint32_t v12 = *(uint32_t*)((uint32_t)((int32_t)v9 >> 5) * 4 + 0x4485e0) + (v9 & 0x1f) * 8;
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
        uint32_t v14 = g_4485e0 + v13 * 8;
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
    *(uint32_t*)(v1 - 4) = g_4486e0;
    return SetHandleCount(/* unknown arguments */);
}

/* 0x41791c [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi, edi not shown
uint32_t sub_41791c(uint32_t stack_4, uint8_t *stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t local_8, local_c, local_1c;
    extern uint32_t g_44295c, g_4427f8;
    uint32_t v4, v5;
    local_8 = local_c = ecx;
    uint32_t v1 = g_44295c;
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
    int32_t v10 = sub_41a7c5(/*?*/ stack_4, /*?*/ v4, /*?*/ stack_c);
    if (v10 < 0) return 0;
    uint32_t v11 = stack_10;
    g_4427f8 = g_4427f8 + 1;
    *(uint32_t*)(v11 + 0xc) = v5;
    *(uint32_t*)(v11 + 4) = 0;
    *(uint32_t*)v11 = 0;
    *(uint32_t*)(v11 + 8) = 0;
    *(uint32_t*)(v11 + 0x1c) = 0;
    *(uint32_t*)(v11 + 0x10) = v10;
    return v11;
}

/* 0x417a8c [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_417a8c() {
    extern uint32_t g_4485c0, g_4475a8;
    uint32_t v8;
    int32_t v1 = g_4485c0;
    if (v1 <= 0) return 0;
    uint32_t v2 = g_4475a8;
    uint32_t v3 = 0;
    uint32_t v4 = v2;
    do {
        uint32_t v5 = *(uint32_t*)v4;
        if (v5 == 0) {
            uint32_t v6 = v3 << 2;
            uint32_t v7 = sub_4142d4(0x20);
            *(uint32_t*)(v6 + g_4475a8) = v7;
            v8 = *(uint32_t*)(v6 + g_4475a8);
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

/* 0x417b04 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of esi not shown
uint32_t sub_417b04(uint32_t stack_4) {
    extern uint32_t g_4427f8;
    uint32_t v4, v7, v8, v9;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = *(uint32_t*)(v1 + 0x10);
    *(uint32_t*)(esp - 8) = v2;
    uint32_t v3 = sub_41a311(v2);
    if (v3 == 0) return 0;
    if (v1 != 0x423ec8) {
        if (v1 != 0x423ee8) return 0;
        *(uint32_t*)(esp - 8) = 1;
        v4 = *(uint32_t*)(esp - 8);
    } else {
        v4 = 0;
    }
    g_4427f8 = g_4427f8 + 1;
    if ((*(uint16_t*)(v1 + 0xc) & 0x10c) != 0) return 0;
    uint32_t v5 = v4 * 4 + 0x4427f0;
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
        sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
        v7 = unknown_esp_417b54 + 4;
        *(uint32_t*)unknown_edi_417b54 = unknown_eax_417b54;
        if (unknown_eax_417b54 != 0) {
            v1 = unknown_esi_417b54;
            v8 = unknown_ebx_417b54;
            v5 = unknown_edi_417b54;
            v9 = *(uint32_t*)v5;
            *(uint32_t*)(v1 + 0x18) = v8;
            *(uint32_t*)(v1 + 8) = v9;
            *(uint32_t*)v1 = v9;
            *(uint32_t*)(v1 + 4) = v8;
        } else {
            *(uint32_t*)unknown_esp_417b54 = 2;
            *(uint32_t*)(unknown_esi_417b54 + 8) = unknown_esi_417b54 + 0x14;
            *(uint32_t*)unknown_esi_417b54 = unknown_esi_417b54 + 0x14;
            uint32_t v10 = *(uint32_t*)unknown_esp_417b54;
            *(uint32_t*)(unknown_esi_417b54 + 0x18) = *(uint32_t*)(unknown_esi_417b54 + 4) = v10;
            v1 = unknown_esi_417b54;
        }
    }
    uint32_t v11 = v1 + 0xc;
    *(uint16_t*)v11 = *(uint16_t*)v11 | 0x1102;
    uint32_t v12 = v7 - 4;
    *(uint32_t*)v12 = 1;
    return *(uint32_t*)v12;
}

/* 0x417b91 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_417b91(uint32_t stack_4, uint32_t stack_8) {
    if (stack_4 == 0) {
        uint32_t v1 = stack_8;
        if ((*(uint8_t*)(v1 + 0xd) & 0x10) == 0) return;
        sub_415a72(v1);
        return;
    }
    uint32_t v2 = stack_8;
    if ((*(uint8_t*)(v2 + 0xd) & 0x10) == 0) return;
    uint32_t v3 = sub_415a72(v2);
    *(uint8_t*)(v2 + 0xd) = *(uint8_t*)(v2 + 0xd) & 0xee;
    *(uint32_t*)(v2 + 0x18) = *(uint32_t*)v2 = *(uint32_t*)(v2 + 8) = 0;
    return v3;
}

/* 0x417c90 [partial] */
// assumes: saves of ebx not shown
void sub_417c90(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    if ((*(uint32_t*)(esp + 0x10) | *(uint32_t*)(esp + 8)) == 0) {
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        return;
    }
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x417cc4 [partial] */
// assumes: i386_stdcall 9 (import prototype 9), i386_cdecl 1 (callee ret 1) at 10 calls with inferred arguments; 22 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_417cc4(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20) {
    extern uint32_t g_4427fc, g_442818;
    uint32_t v2, v3, v4;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = 0xffffffff;
    *(uint32_t*)(esp - 0xc) = 0x41e330;
    *(uint32_t*)(esp - 0x10) = 0x419e2c;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x14;
    *(uint32_t*)(esp - 0x3c) = edi;
    *(uint32_t*)(esp - 0x1c) = esp - 0x3c;
    if (g_4427fc == 0) {
        *(uint32_t*)(esp - 0x48) = 1;
        uint32_t v1 = *(uint32_t*)(esp - 0x48);
        *(uint32_t*)(esp - 0x48) = v1;
        if (LCMapStringW(0, 0x100, 0x41e32c, v1, 0, 0) == 0) {
            *(uint32_t*)(esp - 0x48) = v1;
            if (LCMapStringA(0, 0x100, 0x41e328, v1, 0, 0) == 0) {
                v2 = esp - 4;
                v3 = fs_base;
                v4 = 0;
                *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
                return v4;
            }
            g_4427fc = 2;
        } else {
            g_4427fc = v1;
        }
    }
    if ((int32_t)*(uint32_t*)(esp + 0x10) > 0) {
        *(uint32_t*)(esp + 0x10) = sub_417ee8(*(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10));
    }
    if (g_4427fc == 2) {
        *(uint32_t*)(esp - 0x48) = *(uint32_t*)(esp + 0x10);
        v4 = LCMapStringA(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10), *(uint32_t*)(esp + 0x14), *(uint32_t*)(esp + 0x18));
        v2 = esp - 4;
        v3 = fs_base;
    } else if (g_4427fc != 1) {
        v2 = esp - 4;
        v3 = fs_base;
        v4 = 0;
    } else {
        if (*(uint32_t*)(esp + 0x1c) == 0) *(uint32_t*)(esp + 0x1c) = g_442818;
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
            sub_4153e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4153e0 reads eax at entry, outside the 32-bit conventions */
            *(uint32_t*)(unknown_ebp_417dc1 - 0x18) = *(uint32_t*)(unknown_ebp_417dc1 - 0x24) = unknown_esp_417dc1;
            *(uint32_t*)(unknown_ebp_417dc1 - 4) = 0xffffffff;
            if (*(uint32_t*)(unknown_ebp_417dc1 - 0x24) == unknown_edi_417dc1) {
                v2 = unknown_ebp_417dc1;
                v3 = unknown_fs_base_417dc1;
                v4 = 0;
            } else {
                *(uint32_t*)(unknown_esp_417dc1 - 4) = unknown_ebx_417dc1;
                *(uint32_t*)(unknown_esp_417dc1 - 8) = *(uint32_t*)(unknown_ebp_417dc1 - 0x24);
                *(uint32_t*)(unknown_esp_417dc1 - 0xc) = *(uint32_t*)(unknown_ebp_417dc1 + 0x14);
                *(uint32_t*)(unknown_esp_417dc1 - 0x10) = *(uint32_t*)(unknown_ebp_417dc1 + 0x10);
                *(uint32_t*)(unknown_esp_417dc1 - 0x14) = 1;
                *(uint32_t*)(unknown_esp_417dc1 - 0x18) = *(uint32_t*)(unknown_ebp_417dc1 + 0x20);
                if (MultiByteToWideChar(/* unknown arguments */) == 0) {
                    v2 = unknown_ebp_417dc1;
                    v3 = unknown_fs_base_417dc1;
                    v4 = 0;
                } else {
                    *(uint32_t*)(unknown_esp_417dc1 - 4) = *(uint32_t*)(unknown_esp_417dc1 - 8) = unknown_edi_417dc1;
                    *(uint32_t*)(unknown_esp_417dc1 - 0xc) = unknown_ebx_417dc1;
                    *(uint32_t*)(unknown_esp_417dc1 - 0x10) = *(uint32_t*)(unknown_ebp_417dc1 - 0x24);
                    *(uint32_t*)(unknown_esp_417dc1 - 0x14) = *(uint32_t*)(unknown_ebp_417dc1 + 0xc);
                    *(uint32_t*)(unknown_esp_417dc1 - 0x18) = *(uint32_t*)(unknown_ebp_417dc1 + 8);
                    v4 = LCMapStringW(/* unknown arguments */);
                    *(uint32_t*)(unknown_ebp_417dc1 - 0x28) = v4;
                    if (v4 == unknown_edi_417dc1) {
                        v2 = unknown_ebp_417dc1;
                        v3 = unknown_fs_base_417dc1;
                        v4 = 0;
                    } else if ((*(uint8_t*)(unknown_ebp_417dc1 + 0xd) & 4) != 0) {
                        if (*(uint32_t*)(unknown_ebp_417dc1 + 0x1c) == unknown_edi_417dc1) {
                            v2 = unknown_ebp_417dc1;
                            v3 = unknown_fs_base_417dc1;
                        } else if ((int32_t)v4 > (int32_t)*(uint32_t*)(unknown_ebp_417dc1 + 0x1c)) {
                            v2 = unknown_ebp_417dc1;
                            v3 = unknown_fs_base_417dc1;
                            v4 = 0;
                        } else {
                            *(uint32_t*)(unknown_esp_417dc1 - 4) = *(uint32_t*)(unknown_ebp_417dc1 + 0x1c);
                            *(uint32_t*)(unknown_esp_417dc1 - 8) = *(uint32_t*)(unknown_ebp_417dc1 + 0x18);
                            *(uint32_t*)(unknown_esp_417dc1 - 0xc) = unknown_ebx_417dc1;
                            *(uint32_t*)(unknown_esp_417dc1 - 0x10) = *(uint32_t*)(unknown_ebp_417dc1 - 0x24);
                            *(uint32_t*)(unknown_esp_417dc1 - 0x14) = *(uint32_t*)(unknown_ebp_417dc1 + 0xc);
                            *(uint32_t*)(unknown_esp_417dc1 - 0x18) = *(uint32_t*)(unknown_ebp_417dc1 + 8);
                            if (LCMapStringW(/* unknown arguments */) != 0) {
                                v2 = unknown_ebp_417dc1;
                                v3 = unknown_fs_base_417dc1;
                            } else {
                                v2 = unknown_ebp_417dc1;
                                v3 = unknown_fs_base_417dc1;
                                v4 = 0;
                            }
                        }
                    } else {
                        *(uint32_t*)(unknown_ebp_417dc1 - 4) = 1;
                        sub_4153e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4153e0 reads eax at entry, outside the 32-bit conventions */
                        *(uint32_t*)(unknown_ebp_417e75 - 0x18) = *(uint32_t*)(unknown_ebp_417e75 - 0x20) = unknown_esp_417e75;
                        *(uint32_t*)(unknown_ebp_417e75 - 4) = 0xffffffff;
                        if (unknown_esp_417e75 == unknown_edi_417e75) {
                            v2 = unknown_ebp_417e75;
                            v3 = unknown_fs_base_417e75;
                            v4 = 0;
                        } else {
                            *(uint32_t*)(unknown_esp_417e75 - 4) = unknown_esi_417e75;
                            *(uint32_t*)(unknown_esp_417e75 - 8) = unknown_esp_417e75;
                            *(uint32_t*)(unknown_esp_417e75 - 0xc) = *(uint32_t*)(unknown_ebp_417e75 - 0x1c);
                            *(uint32_t*)(unknown_esp_417e75 - 0x10) = *(uint32_t*)(unknown_ebp_417e75 - 0x24);
                            *(uint32_t*)(unknown_esp_417e75 - 0x14) = *(uint32_t*)(unknown_ebp_417e75 + 0xc);
                            *(uint32_t*)(unknown_esp_417e75 - 0x18) = *(uint32_t*)(unknown_ebp_417e75 + 8);
                            if (LCMapStringW(/* unknown arguments */) == 0) {
                                v2 = unknown_ebp_417e75;
                                v3 = unknown_fs_base_417e75;
                                v4 = 0;
                            } else {
                                uint32_t v7 = *(uint32_t*)(unknown_ebp_417e75 + 0x1c);
                                *(uint32_t*)(unknown_esp_417e75 - 4) = *(uint32_t*)(unknown_esp_417e75 - 8) = unknown_edi_417e75;
                                if (v7 != unknown_edi_417e75) {
                                    *(uint32_t*)(unknown_esp_417e75 - 0xc) = *(uint32_t*)(unknown_ebp_417e75 + 0x1c);
                                    *(uint32_t*)(unknown_esp_417e75 - 0x10) = *(uint32_t*)(unknown_ebp_417e75 + 0x18);
                                } else {
                                    *(uint32_t*)(unknown_esp_417e75 - 0xc) = *(uint32_t*)(unknown_esp_417e75 - 0x10) = unknown_edi_417e75;
                                }
                                *(uint32_t*)(unknown_esp_417e75 - 0x14) = unknown_esi_417e75;
                                *(uint32_t*)(unknown_esp_417e75 - 0x18) = unknown_esp_417e75;
                                *(uint32_t*)(unknown_esp_417e75 - 0x1c) = 0x220;
                                *(uint32_t*)(unknown_esp_417e75 - 0x20) = *(uint32_t*)(unknown_ebp_417e75 + 0x20);
                                v4 = WideCharToMultiByte(/* unknown arguments */);
                                if (v4 == unknown_edi_417e75) {
                                    v2 = unknown_ebp_417e75;
                                    v3 = unknown_fs_base_417e75;
                                    v4 = 0;
                                } else {
                                    v2 = unknown_ebp_417dc1;
                                    v3 = unknown_fs_base_417dc1;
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

/* 0x417ee8 [complete] */
// assumes: saves of esi not shown
uint32_t sub_417ee8(uint8_t *stack_4, uint32_t stack_8) {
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

/* 0x417f13 [partial] */
// assumes: i386_thiscall 3 (callee ret 3), i386_cdecl 9 (callee ret 9) at 12 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_417f13(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_442768;
    uint32_t v4;
    flags_t v7;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 0xc) = ecx;
    *(uint32_t*)(esp - 0x14) = edi;
    uint32_t v1 = sub_418076(ecx, *(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10));
    *(uint32_t*)(esp - 0xc) = v1;
    if (v1 != 0xffffffff || g_442768 != 2) return *(uint32_t*)((esp - 4) - 8);
    if (sub_41abaa(*(uint32_t*)(esp + 8), 0x2f) != 0) return *(uint32_t*)((esp - 4) - 8);
    *(uint32_t*)(esp - 0x18) = 0x41e34c;
    sub_415089(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415089's returns are not understood (depth-unknown) */
    if (unknown_eax_417f60 == 0) return *(uint32_t*)(unknown_ebp_417f60 - 8);
    *(uint32_t*)unknown_esp_417f60 = 0x104;
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    if (unknown_eax_417f75 == 0) return *(uint32_t*)(unknown_ebp_417f75 - 8);
    *(uint32_t*)unknown_esp_417f75 = unknown_ebx_417f75;
    *(uint32_t*)(unknown_esp_417f75 - 4) = 0x103;
    *(uint32_t*)(unknown_esp_417f75 - 8) = unknown_eax_417f75;
    uint32_t v2 = unknown_esp_417f75 - 0xc;
    *(uint32_t*)v2 = unknown_edi_417f75;
    while (true) {
        uint32_t v3 = sub_41ab36(/* unknown arguments */);
        v4 = v2 + 0xc;
        *(uint32_t*)(unknown_ebp_417f75 - 4) = v3;
        if (v3 == 0 || *(uint8_t*)unknown_esi_417f75 == 0) break;
        *(uint32_t*)(v2 + 8) = unknown_esi_417f75;
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        uint32_t v5 = unknown_eax_417fab + unknown_esi_417fab - 1;
        uint32_t v6 = *(uint32_t*)unknown_esp_417fab;
        if (*(uint8_t*)v5 != 0x5c) {
            v7 = __flags_x86_subtract_subtract8(*(uint8_t*)v5, 0x2f);
        } else {
            *(uint32_t*)unknown_esp_417fab = 0x5c;
            *(uint32_t*)(unknown_esp_417fab - 4) = unknown_esi_417fab;
            uint32_t v8 = sub_41aad6(v6 /* , more arguments unknown */);
            v7 = __flags_x86_subtract_subtract32(v5, v8);
        }
        if (!__x86_cond_e(v7)) {
            *(uint32_t*)unknown_esp_417fab = 0x41e348;
            *(uint32_t*)(unknown_esp_417fab - 4) = unknown_esi_417fab;
            sub_414b40(/* unknown arguments */);
        }
        *(uint32_t*)unknown_esp_417fab = unknown_esi_417fab;
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_417fdb - 4) = *(uint32_t*)(unknown_ebp_417fdb + 0xc);
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_417fe5 + 8;
        if (unknown_edi_417fe5 + unknown_eax_417fe5 >= 0x104) break;
        *(uint32_t*)(unknown_esp_417fe5 + 4) = *(uint32_t*)(unknown_ebp_417fe5 + 0xc);
        *(uint32_t*)unknown_esp_417fe5 = unknown_esi_417fe5;
        sub_414b40(/* unknown arguments */);
        v2 = unknown_esp_417fe5 - 4;
        *(uint32_t*)v2 = *(uint32_t*)(unknown_ebp_417fe5 + 0x14);
        *(uint32_t*)(unknown_esp_417fe5 - 8) = *(uint32_t*)(unknown_ebp_417fe5 + 0x10);
        *(uint32_t*)(unknown_esp_417fe5 - 0xc) = unknown_esi_417fe5;
        *(uint32_t*)(unknown_esp_417fe5 - 0x10) = *(uint32_t*)(unknown_ebp_417fe5 + 8);
        uint32_t v9 = sub_418076(/* unknown arguments */);
        *(uint32_t*)(unknown_ebp_417fe5 - 8) = v9;
        if (v9 != 0xffffffff) break;
        if (g_442768 != 2) {
            *(uint32_t*)(unknown_esp_417fe5 + 4) = 0x5c;
            *(uint32_t*)unknown_esp_417fe5 = unknown_esi_417fe5;
            if (unknown_esi_417fe5 != sub_41abaa(/* unknown arguments */)) {
                *(uint32_t*)(unknown_esp_417fe5 + 4) = 0x2f;
                *(uint32_t*)unknown_esp_417fe5 = unknown_esi_417fe5;
                if (unknown_esi_417fe5 != sub_41abaa(/* unknown arguments */)) break;
            }
            *(uint32_t*)(unknown_esp_417fe5 + 4) = 0x5c;
            *(uint32_t*)unknown_esp_417fe5 = unknown_esi_417fe5 + 1;
            if (unknown_esi_417fe5 + 1 != sub_41abaa(/* unknown arguments */)) {
                *(uint32_t*)(unknown_esp_417fe5 + 4) = 0x2f;
                *(uint32_t*)unknown_esp_417fe5 = unknown_esi_417fe5 + 1;
                if (unknown_esi_417fe5 + 1 != sub_41abaa(/* unknown arguments */)) break;
            }
        }
        *(uint32_t*)(unknown_esp_417fe5 + 4) = unknown_ebx_417fe5;
        *(uint32_t*)unknown_esp_417fe5 = unknown_esi_417fe5;
        *(uint32_t*)v2 = *(uint32_t*)(unknown_ebp_417fe5 - 4);
    }
    *(uint32_t*)(v4 - 4) = unknown_esi_417f75;
    sub_4143bd(/* unknown arguments */);
    return *(uint32_t*)(unknown_ebp_417f75 - 8);
}

/* 0x418076 [partial] */
// assumes: i386_thiscall 3 (callee ret 3), i386_cdecl 11 (callee ret 9, caller cleanup 2) at 14 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_418076(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v4, v5, v6, v7, v11;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 0xc) = ecx;
    uint32_t v1 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x18) = edi;
    *(uint32_t*)(esp - 0x1c) = 0x5c;
    uint32_t v2 = sub_41aad6(ecx, v1, 0x5c);
    *(uint32_t*)(esp - 0x24) = 0x2f;
    *(uint32_t*)(esp - 0x28) = v1;
    uint32_t v3 = sub_41aad6(/* unknown arguments */);
    if (v3 != 0) {
        if (v2 == 0 || v3 > v2) {
            v4 = esp - 4;
            v5 = esp - 0x18;
            v6 = unknown_ecx_418090;
            v2 = v3;
        } else {
            v4 = esp - 4;
            v5 = esp - 0x18;
            v6 = unknown_ecx_418090;
        }
        v7 = v1;
    } else if (v2 != 0) {
        v4 = esp - 4;
        v5 = esp - 0x18;
        v6 = unknown_ecx_418090;
        v7 = v1;
    } else {
        *(uint32_t*)(esp - 0x1c) = 0x3a;
        v2 = sub_41abaa(v1, 0x3a);
        v6 = *(uint32_t*)(esp - 0x1c);
        if (v2 != 0) {
            v4 = esp - 4;
            v5 = esp - 0x18;
            v7 = v1;
        } else {
            *(uint32_t*)(esp - 0x1c) = v1;
            sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
            *(uint32_t*)(unknown_esp_4180b1 - 4) = unknown_eax_4180b1 + 3;
            sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
            v5 = unknown_esp_4180ba + 8;
            if (unknown_eax_4180ba == 0) return 0xffffffff;
            *(uint32_t*)(unknown_esp_4180ba + 4) = 0x41e374;
            *(uint32_t*)unknown_esp_4180ba = unknown_eax_4180ba;
            sub_414b30(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_4180ba - 4) = unknown_ebx_4180ba;
            *(uint32_t*)(unknown_esp_4180ba - 8) = unknown_eax_4180ba;
            sub_414b40(/* unknown arguments */);
            v2 = unknown_eax_4180ba + 2;
            v4 = unknown_ebp_4180ba;
            v6 = unknown_ecx_4180d4;
            v1 = unknown_ebx_4180ba;
            v7 = unknown_eax_4180ba;
        }
    }
    uint32_t v8 = v4 - 8;
    *(uint32_t*)v8 = 0xffffffff;
    uint32_t v9 = v5 - 4;
    *(uint32_t*)v9 = 0x2e;
    uint32_t v10 = v5 - 8;
    *(uint32_t*)v10 = v2;
    if (sub_41aad6(v6 /* , more arguments unknown */) == 0) {
        *(uint32_t*)v9 = v7;
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_41812b - 4) = unknown_eax_41812b + 5;
        sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_ebp_418134 - 4) = unknown_eax_418134;
        if (unknown_eax_418134 == 0) return 0xffffffff;
        *(uint32_t*)(unknown_esp_418134 + 4) = unknown_edi_418134;
        *(uint32_t*)unknown_esp_418134 = unknown_eax_418134;
        sub_414b30(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_418134 - 4) = unknown_edi_418134;
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        v5 = unknown_esp_418151 + 0xc;
        v11 = 0x42413c;
        while (true) {
            *(uint32_t*)(unknown_esp_418151 + 8) = *(uint32_t*)v11;
            *(uint32_t*)(unknown_esp_418151 + 4) = unknown_eax_418151 + unknown_ebx_418151;
            sub_414b30(/* unknown arguments */);
            *(uint32_t*)unknown_esp_418151 = 0;
            *(uint32_t*)(unknown_esp_418151 - 4) = *(uint32_t*)(unknown_ebp_418151 - 4);
            if (sub_418210(/* unknown arguments */) != 0xffffffff) {
                *(uint32_t*)(unknown_esp_418151 + 8) = *(uint32_t*)(unknown_ebp_418151 + 0x14);
                *(uint32_t*)(unknown_esp_418151 + 4) = *(uint32_t*)(unknown_ebp_418151 + 0x10);
                *(uint32_t*)unknown_esp_418151 = *(uint32_t*)(unknown_ebp_418151 - 4);
                *(uint32_t*)(unknown_esp_418151 - 4) = *(uint32_t*)(unknown_ebp_418151 + 8);
                *(uint32_t*)(unknown_ebp_418151 - 8) = sub_4181bf(/* unknown arguments */);
                break;
            }
            v11 = v11 - 4;
            if ((int32_t)v11 < 0x424130) break;
        }
        *(uint32_t*)(unknown_esp_418151 + 8) = *(uint32_t*)(unknown_ebp_418151 - 4);
        sub_4143bd(/* unknown arguments */);
        v1 = *(uint32_t*)(unknown_ebp_418151 + 0xc);
        v4 = unknown_ebp_418151;
        v7 = unknown_edi_418151;
    } else {
        *(uint32_t*)v9 = 0;
        *(uint32_t*)v10 = v7;
        if (sub_418210(/* unknown arguments */) != 0xffffffff) {
            *(uint32_t*)v9 = *(uint32_t*)(v4 + 0x14);
            *(uint32_t*)v10 = *(uint32_t*)(v4 + 0x10);
            *(uint32_t*)(v5 - 0xc) = v7;
            *(uint32_t*)(v5 - 0x10) = *(uint32_t*)(v4 + 8);
            *(uint32_t*)v8 = sub_4181bf(/* unknown arguments */);
        }
    }
    if (v7 != v1) {
        *(uint32_t*)(v5 - 4) = v7;
        sub_4143bd(/* unknown arguments */);
    }
    return *(uint32_t*)(v4 - 8);
}

/* 0x4181bf [complete] */
// assumes: i386_cdecl 4 (caller cleanup 1, callee ret 3) at 4 calls with inferred arguments; a callee given a frame address touches only the object there; 11 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi not shown
uint32_t sub_4181bf(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t v1 = sub_41adfc(*(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10), esp + 0x10, esp + 0xc, stack_8);
    if (v1 == 0xffffffff) return v1;
    uint32_t v2 = sub_41ac1d(/*?*/ stack_4, /*?*/ stack_8, /*?*/ *(uint32_t*)(esp + 0x10), /*?*/ *(uint32_t*)(esp + 0xc));
    sub_4143bd(*(uint32_t*)(esp + 0x10));
    sub_4143bd(*(uint32_t*)(esp + 0xc));
    return v2;
}

/* 0x418210 [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 1 (callee ret 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_418210(uint32_t stack_4, uint8_t stack_8) {
    extern uint32_t g_442768, g_44276c;
    uint32_t v1 = GetFileAttributesA(stack_4);
    if (v1 == 0xffffffff) {
        uint32_t v2 = GetLastError();
        sub_41a090(v2);
        return 0xffffffff;
    }
    if ((v1 & 1) == 0 || (stack_8 & 2) == 0) return 0;
    g_442768 = 0xd;
    g_44276c = 5;
    return 0xffffffff;
}

/* 0x418260 [partial] */
uint32_t sub_418260(uint32_t stack_4, uint8_t stack_8, uint32_t stack_c) {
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
            if (unknown_edx_4182a1 == 0) return *(uint32_t*)(unknown_esp_4182a1 + 8);
            v5 = unknown_esp_4182a1;
            v1 = unknown_edx_4182a1;
            v4 = unknown_eax_4182a1;
            v2 = unknown_edi_4182a1;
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

/* 0x4182d0 [complete] */
// assumes: saves of ebx, edi, esi not shown
uint32_t sub_4182d0(uint32_t stack_4, uint8_t stack_8) {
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

/* 0x41839e [partial] */
// assumes: saves of ebp not shown
uint32_t sub_41839e() {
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
    if (__x86_cond_be(unknown_flags_4183d0)) return 0;
    *(uint32_t*)(unknown_esp_4183d0 - 4) = 1;
    return *(uint32_t*)(unknown_esp_4183d0 - 4);
}

/* 0x4184c5 [complete] */
struct s_4184c5_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint8_t pad_8[4];
};
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_4184c5(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t local_10;
    struct s_4184c5_1 local_c;
    local_c.field_4 = local_c.field_0 = ecx;
    local_10 = *(uint32_t*)(esp + 0xc);
    if (stack_4 == 0) {
        sub_41b525(/*?*/ esp + 0xc, /*?*/ *(uint32_t*)(esp + 0xc));
        uint32_t v1 = stack_8;
        *(uint32_t*)v1 = *(uint32_t*)(esp + 0xc);
        return v1;
    }
    sub_41b4f8(/*?*/ &local_c, /*?*/ *(uint32_t*)(esp + 0xc));
    uint32_t v2 = stack_8;
    *(uint32_t*)v2 = local_c.field_0;
    *(uint32_t*)(v2 + 4) = local_c.field_4;
    return v2;
}

/* 0x418503 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 2, callee ret 2) at 4 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_418503(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint8_t g_442824, g_423e70;
    extern uint32_t g_442820;
    uint32_t v2, v3, v5, v6, v7;
    *(uint32_t*)(esp - 4) = ebp;
    uint8_t v1 = g_442824;
    *(uint32_t*)(esp - 8) = ebx;
    *(uint32_t*)(esp - 0xc) = esi;
    if (v1 == 0) {
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp - 0x14) = ecx;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v2 = sub_41b5c9(/* unknown arguments */);
        v3 = *(uint32_t*)(unknown_ebp_41853f + 0x10);
        *(uint32_t*)(unknown_esp_41853f - 4) = v2;
        uint32_t v4 = *(uint32_t*)(unknown_ebp_41853f + 0xc);
        *(uint32_t*)(unknown_esp_41853f - 8) = v3 + 1;
        *(uint32_t*)(unknown_esp_41853f - 0xc) = ((int32_t)v3 > 0) + (v4 + (*(uint32_t*)v2 == 0x2d));
        sub_41b552(/* unknown arguments */);
        v5 = unknown_esp_41853f + 8;
        v6 = unknown_ebp_41853f;
        v7 = unknown_edi_41853f;
    } else {
        v3 = *(uint32_t*)(esp + 0xc);
        v2 = g_442820;
        uint32_t v8 = (int32_t)v3 > 0;
        uint32_t v9 = (*(uint32_t*)v2 == 0x2d) + *(uint32_t*)(esp + 8);
        sub_41881b(v9, v8);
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
        *(uint8_t*)v11 = g_423e70;
        v10 = v11;
    }
    uint32_t v13 = v5 - 4;
    *(uint32_t*)v13 = 0x41e3b0;
    *(uint32_t*)(v5 - 8) = (g_442824 == 0) + v10 + v3;
    uint32_t v14 = sub_414b30(/* unknown arguments */);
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
        *(uint8_t*)unknown_ecx_4185db = (uint8_t)(*(uint8_t*)unknown_ecx_4185db + (uint8_t)unknown_eax_4185db);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v6 = unknown_ebp_4185e2;
        v5 = unknown_esp_4185e2;
        v15 = unknown_edx_4185e2;
        v16 = unknown_ecx_4185e2;
    }
    uint32_t v17 = v16 + 1;
    if ((int32_t)v15 >= 0xa) {
        *(uint32_t*)(v5 - 4) = 0xa;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        *(uint8_t*)unknown_ecx_4185f2 = (uint8_t)(*(uint8_t*)unknown_ecx_4185f2 + (uint8_t)unknown_eax_4185f2);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v6 = unknown_ebp_4185f9;
        v15 = unknown_edx_4185f9;
        v17 = unknown_ecx_4185f9;
    }
    uint32_t v18 = v17 + 1;
    *(uint8_t*)v18 = *(uint8_t*)v18 + v15;
    return *(uint32_t*)(v6 + 0xc);
}

/* 0x418607 [partial] */
// assumes: i386_cdecl 4 (callee ret 2, caller cleanup 2) at 4 calls with inferred arguments; saves of ebx, ebp, esi not shown
void sub_418607(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint8_t g_442824, g_423e70;
    extern uint32_t g_442828, g_442820;
    uint32_t v3, v4, v5, v7, v9;
    int32_t v10;
    uint8_t v1 = g_442824;
    uint32_t v2 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x10) = edi;
    if (v1 == 0) {
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x18) = ecx;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v3 = sub_41b5c9(/* unknown arguments */);
        v4 = *(uint32_t*)(unknown_esp_41864a + 0x24);
        *(uint32_t*)(unknown_esp_41864a - 4) = v3;
        *(uint32_t*)(unknown_esp_41864a - 8) = *(uint32_t*)(v3 + 4) + v4;
        *(uint32_t*)(unknown_esp_41864a - 0xc) = (uint32_t)(uint8_t)(*(uint32_t*)v3 == 0x2d) + unknown_ebp_41864a;
        sub_41b552(/* unknown arguments */);
        v5 = unknown_esp_41864a + 8;
        v2 = unknown_ebp_41864a;
    } else {
        v4 = *(uint32_t*)(esp + 0xc);
        v3 = g_442820;
        if (g_442828 == v4) {
            uint32_t v6 = (*(uint32_t*)v3 == 0x2d) + g_442828 + v2;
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
        sub_41881b(/* unknown arguments */);
        *(uint8_t*)v7 = 0x30;
        v9 = v7 + 1;
    }
    if ((int32_t)v4 <= 0) return;
    *(uint32_t*)(v5 - 4) = 1;
    *(uint32_t*)(v5 - 8) = v9;
    sub_41881b(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41881b's returns are not understood (depth-unknown) */
    *(uint8_t*)unknown_edi_4186a0 = g_423e70;
    if ((int32_t)*(uint32_t*)(unknown_esi_4186a0 + 4) >= 0) return;
    if (g_442824 == 0) {
        v10 = 0 - *(uint32_t*)(unknown_esi_4186a0 + 4);
        if ((int32_t)unknown_ebx_4186a0 < v10) v10 = unknown_ebx_4186a0;
    } else {
        v10 = 0 - *(uint32_t*)(unknown_esi_4186a0 + 4);
    }
    *(uint32_t*)(unknown_esp_4186a0 + 4) = v10;
    *(uint32_t*)unknown_esp_4186a0 = unknown_edi_4186a0 + 1;
    sub_41881b(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41881b's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4186cd - 4) = unknown_ebx_4186cd;
    *(uint32_t*)(unknown_esp_4186cd - 8) = 0x30;
    *(uint32_t*)(unknown_esp_4186cd - 0xc) = unknown_edi_4186cd;
    sub_418260(/* unknown arguments */);
}

/* 0x4186e5 [partial] */
// assumes: i386_cdecl 3 (callee ret 1, caller cleanup 2) at 3 calls with inferred arguments; saves of ebp, ebx, esi, edi not shown
uint32_t sub_4186e5() {
    extern uint8_t g_44282c;
    extern uint32_t g_442820, g_442828;
    uint8_t v9;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x18) = ecx;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = sub_41b5c9(/* unknown arguments */);
    g_442820 = v1;
    uint32_t v2 = *(uint32_t*)(unknown_ebp_4186f2 + 0x10);
    g_442828 = *(uint32_t*)(v1 + 4) - 1;
    uint32_t v3 = *(uint32_t*)v1;
    *(uint32_t*)(unknown_esp_4186f2 - 4) = v1;
    *(uint32_t*)(unknown_esp_4186f2 - 8) = v2;
    *(uint32_t*)(unknown_esp_4186f2 - 0xc) = (v3 == 0x2d) + *(uint32_t*)(unknown_ebp_4186f2 + 0xc);
    sub_41b552(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41b552's returns are not understood (depth-unknown) */
    uint32_t v4 = g_442820 + 4;
    int32_t v5 = *(uint32_t*)v4 - 1;
    int32_t v6 = g_442828;
    g_44282c = v6 < v5;
    uint32_t v7 = *(uint32_t*)v4 - 1;
    g_442828 = v7;
    if ((int32_t)v7 < -4 || (int32_t)v7 >= (int32_t)unknown_ebx_41871c) {
        *(uint32_t*)(unknown_esp_41871c + 0x10) = *(uint32_t*)(unknown_ebp_41871c + 0x14);
        *(uint32_t*)(unknown_esp_41871c + 0xc) = unknown_ebx_41871c;
        *(uint32_t*)(unknown_esp_41871c + 8) = *(uint32_t*)(unknown_ebp_41871c + 0xc);
        *(uint32_t*)(unknown_esp_41871c + 4) = unknown_edi_41871c;
        return sub_418780(/* unknown arguments */);
    }
    if (v6 >= v5) {
        *(uint32_t*)(unknown_esp_41871c + 0x10) = unknown_ebx_41871c;
        *(uint32_t*)(unknown_esp_41871c + 0xc) = *(uint32_t*)(unknown_ebp_41871c + 0xc);
        *(uint32_t*)(unknown_esp_41871c + 8) = unknown_edi_41871c;
        return sub_4187a7(/* unknown arguments */);
    }
    uint32_t v8 = unknown_esi_41871c;
    while (true) {
        v9 = *(uint8_t*)v8;
        if (v9 == 0) break;
        v8 = v8 + 1;
    }
    uint32_t v10 = v8 - 1;
    *(uint8_t*)v10 = *(uint8_t*)v10 & v9;
    *(uint32_t*)(unknown_esp_41871c + 0x10) = unknown_ebx_41871c;
    *(uint32_t*)(unknown_esp_41871c + 0xc) = *(uint32_t*)(unknown_ebp_41871c + 0xc);
    *(uint32_t*)(unknown_esp_41871c + 8) = unknown_edi_41871c;
    return sub_4187a7(/* unknown arguments */);
}

/* 0x418780 [partial] */
void sub_418780(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint8_t g_442824;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 0x10);
    g_442824 = 1;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
    sub_418503(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418503's returns are not understood (depth-unknown) */
    g_442824 = 0;
}

/* 0x4187a7 [partial] */
void sub_4187a7(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint8_t g_442824;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 0xc);
    g_442824 = 1;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 4);
    sub_418607(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418607's returns are not understood (depth-unknown) */
    g_442824 = 0;
}

/* 0x4187ca [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebp not shown
uint32_t sub_4187ca(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    if (*(uint32_t*)(esp + 0xc) == 0x65 || *(uint32_t*)(esp + 0xc) == 0x45) {
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0x14);
        *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 0x10);
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp + 4);
        sub_418503(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0x10), *(uint32_t*)(esp + 0x14));
        return;
    }
    if (*(uint32_t*)(esp + 0xc) != 0x66) {
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0x14);
        *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 0x10);
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp + 4);
        sub_4186e5(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4186e5's returns are not understood (depth-unknown) */
        return;
    }
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
    return sub_418607(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0x10));
}

/* 0x41881b [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments
void sub_41881b(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 4) = edi;
    if (*(uint32_t*)(esp + 8) != 0) {
        *(uint32_t*)(esp - 8) = esi;
        *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 4);
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_41882a - 4) = unknown_eax_41882a + 1;
        *(uint32_t*)(unknown_esp_41882a - 8) = unknown_esi_41882a;
        *(uint32_t*)(unknown_esp_41882a - 0xc) = unknown_esi_41882a + unknown_edi_41882a;
        sub_41a340(/* unknown arguments */);
    }
}

/* 0x418840 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of edi not shown
uint32_t sub_418840(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_424438, g_42443c, g_424440;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x2c) = ebx;
    int32_t v1 = *(uint32_t*)(esp + 4) - 0x76c;
    if (v1 < 0x46 || v1 > 0x8a) return 0xffffffff;
    *(uint32_t*)(esp - 0x30) = esi;
    sub_41b6ec(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41b6ec's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_ebp_41887f - 8) = unknown_esi_41887f;
    *(uint32_t*)(unknown_ebp_41887f - 0x10) = unknown_ebx_41887f;
    uint32_t v2 = unknown_ebx_41887f * 0x16d + (unknown_esi_41887f + (uint32_t)((int32_t)(unknown_ebx_41887f - 1) >> 2));
    *(uint32_t*)(unknown_ebp_41887f - 0x1c) = *(uint32_t*)(unknown_ebp_41887f + 0x14);
    uint32_t v3 = ((*(uint32_t*)(unknown_ebp_41887f + 0x14) + (v2 + v2 * 2) * 8) * 0x3c + *(uint32_t*)(unknown_ebp_41887f + 0x18)) * 0x3c + g_424438;
    *(uint32_t*)(unknown_ebp_41887f - 0x14) = unknown_edi_41887f - 1;
    uint32_t v4 = v3 + *(uint32_t*)(unknown_ebp_41887f + 0x1c) + 0x7c558180;
    *(uint32_t*)(unknown_ebp_41887f + 8) = v4;
    if (*(uint32_t*)(unknown_ebp_41887f + 0x20) == 1) return v4 + g_424440;
    if (*(uint32_t*)(unknown_ebp_41887f + 0x20) != 0xffffffff || g_42443c == 0) return v4;
    *(uint32_t*)(unknown_esp_41887f + 4) = unknown_ebp_41887f - 0x24;
    uint32_t v5 = sub_41b95f(/* unknown arguments */);
    v4 = *(uint32_t*)(unknown_ebp_41887f + 8);
    if (v5 != 0) v4 = v4 + g_424440;
    return v4;
}

/* 0x418902 [partial] */
// assumes: i386_cdecl 30 (callee ret 15, caller cleanup 15), i386_stdcall 1 (callee ret 1) at 31 calls with inferred arguments; saves of ebx, esi not shown
uint32_t sub_418902(uint32_t stack_4, uint32_t stack_8) {
    extern uint8_t g_423e70;
    extern uint32_t g_423c60, g_424148;
    extern int32_t g_423e6c;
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
        if (g_423e6c <= 1) {
            uint32_t v8 = v3;
            v9 = ((v8 & 0xffffff00) | *(uint8_t*)(g_423c60 + v8 * 2)) & 8;
        } else {
            *(uint32_t*)(v7 - 4) = 8;
            *(uint32_t*)(v7 - 8) = v3;
            v9 = sub_41540f(/* unknown arguments */);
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
            *(uint32_t*)v12 = sub_41938f(/* unknown arguments */);
            sub_419378(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x419378's returns are not understood (depth-unknown) */
            v1 = unknown_esi_41896d + 1;
            *(uint32_t*)(unknown_esp_41896d - 4) = *(uint8_t*)v1;
            v13 = sub_41bd13(/* unknown arguments */);
            v7 = unknown_esp_41896d + 8;
            while (true) {
                if (v13 == 0) {
                    v4 = unknown_ebp_41896d;
                    v10 = unknown_ebx_41896d;
                    v6 = unknown_edi_41896d;
                    break;
                }
                v1 = v1 + 1;
                *(uint32_t*)(unknown_esp_41896d + 4) = *(uint8_t*)v1;
                v13 = sub_41bd13(/* unknown arguments */);
            }
        }
        if (*(uint8_t*)v1 != 0x25) {
            *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) + 1;
            *(uint32_t*)(v7 - 4) = v6;
            sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
            v1 = unknown_esi_419278 + 1;
            uint32_t v14 = *(uint8_t*)unknown_esi_419278;
            *(uint32_t*)(unknown_ebp_419278 - 0x14) = unknown_eax_419278;
            *(uint32_t*)(unknown_ebp_419278 + 0xc) = v1;
            if (v14 != unknown_eax_419278) {
                *(uint32_t*)(unknown_ebp_419278 - 4) = *(uint32_t*)(unknown_ebp_419278 - 4) - 1;
                *(uint32_t*)unknown_esp_419278 = unknown_edi_419278;
                *(uint32_t*)(unknown_esp_419278 - 4) = unknown_eax_419278;
                v4 = unknown_ebp_419278;
                sub_419378(/* unknown arguments */);
                goto L_419308;
            }
            uint32_t v15 = (uint8_t)unknown_eax_419278;
            if ((*(uint8_t*)(g_423c60 + v15 * 2 + 1) & 0x80) == 0) {
                v4 = unknown_ebp_419278;
                v7 = unknown_esp_419278 + 4;
                v16 = v15;
            } else {
                *(uint32_t*)(unknown_ebp_419278 - 4) = *(uint32_t*)(unknown_ebp_419278 - 4) + 1;
                *(uint32_t*)unknown_esp_419278 = unknown_edi_419278;
                uint32_t v17 = sub_41935e(/* unknown arguments */);
                uint32_t v18 = *(uint8_t*)v1;
                v1 = unknown_esi_419278 + 2;
                *(uint32_t*)(unknown_ebp_419278 + 0xc) = v1;
                if (v18 != v17) {
                    *(uint32_t*)(unknown_ebp_419278 - 4) = *(uint32_t*)(unknown_ebp_419278 - 4) - 1;
                    *(uint32_t*)unknown_esp_419278 = unknown_edi_419278;
                    *(uint32_t*)(unknown_esp_419278 - 4) = v17;
                    sub_419378(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x419378's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_ebp_4192f6 - 4) = *(uint32_t*)(unknown_ebp_4192f6 - 4) - 1;
                    *(uint32_t*)(unknown_esp_4192f6 - 4) = unknown_edi_4192f6;
                    *(uint32_t*)(unknown_esp_4192f6 - 8) = unknown_ebx_4192f6;
                    sub_419378(/* unknown arguments */);
                    v4 = unknown_ebp_4192f6;
                    goto L_419308;
                }
                *(uint32_t*)(unknown_ebp_419278 - 4) = *(uint32_t*)(unknown_ebp_419278 - 4) - 1;
                v4 = unknown_ebp_419278;
                v7 = unknown_esp_419278 + 4;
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
                if (g_423e6c <= 1) {
                    v32 = ((v31 & 0xffffff00) | *(uint8_t*)(g_423c60 + v31 * 2)) & 4;
                } else {
                    *(uint32_t*)(v7 - 4) = 4;
                    *(uint32_t*)(v7 - 8) = v31;
                    v32 = sub_41540f(/* unknown arguments */);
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
                    v43 = sub_41935e(/* unknown arguments */);
                } else {
                    v41 = v7 - 4;
                    *(uint32_t*)v41 = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)(v7 - 8) = v4 - 4;
                    v43 = sub_41938f(/* unknown arguments */);
                }
                v7 = v41 + 4;
                *(uint32_t*)(v4 - 0x14) = v43;
            }
            if (*(uint32_t*)v26 != 0 && *(uint32_t*)v27 == 0) {
                *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) - 1;
                *(uint32_t*)(v7 - 8) = *(uint32_t*)(v4 - 0x14);
                sub_419378(/* unknown arguments */);
                goto L_419308;
            }
            if ((int32_t)v39 > 0x6f) {
                v16 = v39 - 0x70;
                if (v39 == 0x70) {
                    *(uint8_t*)v28 = 1;
                    goto L_419015;
                }
                if (v39 == 0x73) {
                    if ((int8_t)*(uint8_t*)v25 > 0) *(uint8_t*)v24 = 1;
                    v44 = 0x424158;
                    *(uint8_t*)v20 = 0xff;
                    goto L_418e72;
                }
                v16 = v39 - 0x75;
                if (v39 == 0x75) goto L_419015;
                v16 = v39 - 0x78;
                if (v39 == 0x78) goto L_418b4b;
                if (v39 == 0x7b) {
                    if ((int8_t)*(uint8_t*)v25 > 0) *(uint8_t*)v24 = 1;
                    uint32_t v45 = *(uint32_t*)v34;
                    v44 = v45 + 1;
                    *(uint32_t*)v34 = v44;
                    if (*(uint8_t*)v44 == 0x5e) {
                        v44 = v45 + 2;
                        *(uint8_t*)v20 = 0xff;
                    }
                    goto L_418e72;
                }
                v16 = *(uint8_t*)v38;
                if (v16 != *(uint32_t*)(v4 - 0x14)) {
                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) - 1;
                    *(uint32_t*)(v7 - 8) = *(uint32_t*)(v4 - 0x14);
                    sub_419378(/* unknown arguments */);
                    goto L_419308;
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
                goto L_419015;
            } else if (v39 == 0x63) {
                if (*(uint32_t*)v26 == 0) {
                    *(uint32_t*)v27 = *(uint32_t*)v27 + 1;
                    *(uint32_t*)v26 = 1;
                }
                if ((int8_t)*(uint8_t*)v25 > 0) *(uint8_t*)v24 = 1;
                v44 = 0x424160;
                *(uint8_t*)v20 = 0xff;
                goto L_418e72;
            } else if (v39 == 0x64) {
                v16 = 0;
                goto L_419015;
            } else if ((int32_t)v39 <= 0x64) {
                v16 = *(uint8_t*)v38;
                if (v16 != *(uint32_t*)(v4 - 0x14)) {
                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) - 1;
                    *(uint32_t*)(v7 - 8) = *(uint32_t*)(v4 - 0x14);
                    sub_419378(/* unknown arguments */);
                    goto L_419308;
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
                        sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                        v7 = unknown_esp_418b8b + 4;
                        *(uint32_t*)(unknown_ebp_418b8b - 0x14) = unknown_eax_418b8b;
                        v4 = unknown_ebp_418b8b;
                        v48 = unknown_eax_418b8b;
                        v49 = unknown_esi_418b8b;
                        v50 = unknown_edi_418b8b;
                    }
                } else {
                    *(uint8_t*)v49 = v48;
                    v51 = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)v27 = *(uint32_t*)v27 - 1;
                    v52 = v4 - 4;
                    *(uint32_t*)v52 = *(uint32_t*)v52 + 1;
                    *(uint32_t*)(v7 - 4) = v51;
                    sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                    v7 = unknown_esp_418b8b + 4;
                    *(uint32_t*)(unknown_ebp_418b8b - 0x14) = unknown_eax_418b8b;
                    v4 = unknown_ebp_418b8b;
                    v48 = unknown_eax_418b8b;
                    v49 = unknown_esi_418b8b;
                    v50 = unknown_edi_418b8b;
                }
                if (*(uint32_t*)(v4 - 0x20) == 0 || (int32_t)*(uint32_t*)(v4 - 0xc) > 0x15d) *(uint32_t*)(v4 - 0xc) = 0x15d;
                while (true) {
                    if (g_423e6c <= 1) {
                        v53 = ((g_423c60 & 0xffffff00) | *(uint8_t*)(g_423c60 + v48 * 2)) & 4;
                    } else {
                        *(uint32_t*)(v7 - 4) = 4;
                        *(uint32_t*)(v7 - 8) = v48;
                        v53 = sub_41540f(/* unknown arguments */);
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
                    sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                    v7 = unknown_esp_418be9 + 4;
                    *(uint32_t*)(unknown_ebp_418be9 - 0x14) = unknown_eax_418be9;
                    v4 = unknown_ebp_418be9;
                    v48 = unknown_eax_418be9;
                    v49 = unknown_esi_418be9;
                    v50 = unknown_edi_418be9;
                }
                if (g_423e70 == (uint8_t)v48) {
                    uint32_t v58 = v4 - 0xc;
                    uint32_t v59 = *(uint32_t*)v58;
                    *(uint32_t*)v58 = *(uint32_t*)v58 - 1;
                    if (v59 != 0) {
                        uint32_t v60 = v4 - 4;
                        *(uint32_t*)v60 = *(uint32_t*)v60 + 1;
                        *(uint32_t*)(v7 - 4) = v50;
                        sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                        *(uint8_t*)unknown_esi_418c0c = g_423e70;
                        v7 = unknown_esp_418c0c + 4;
                        *(uint32_t*)(unknown_ebp_418c0c - 0x14) = unknown_eax_418c0c;
                        v49 = unknown_esi_418c0c + 1;
                        while (true) {
                            if (g_423e6c <= 1) {
                                v61 = ((g_423c60 & 0xffffff00) | *(uint8_t*)(g_423c60 + unknown_ebx_418c0c * 2)) & 4;
                            } else {
                                *(uint32_t*)(v7 - 4) = 4;
                                *(uint32_t*)(v7 - 8) = unknown_ebx_418c0c;
                                v61 = sub_41540f(/* unknown arguments */);
                            }
                            if (v61 == 0) {
                                v4 = unknown_ebp_418c0c;
                                v48 = unknown_ebx_418c0c;
                                v50 = unknown_edi_418c0c;
                                break;
                            }
                            uint32_t v62 = *(uint32_t*)(unknown_ebp_418c0c - 0xc);
                            *(uint32_t*)(unknown_ebp_418c0c - 0xc) = *(uint32_t*)(unknown_ebp_418c0c - 0xc) - 1;
                            if (v62 == 0) {
                                v4 = unknown_ebp_418c0c;
                                v48 = unknown_ebx_418c0c;
                                v50 = unknown_edi_418c0c;
                                break;
                            }
                            *(uint32_t*)(unknown_ebp_418c0c - 0x1c) = *(uint32_t*)(unknown_ebp_418c0c - 0x1c) + 1;
                            *(uint8_t*)v49 = (uint8_t)unknown_ebx_418c0c;
                            *(uint32_t*)(unknown_ebp_418c0c - 4) = *(uint32_t*)(unknown_ebp_418c0c - 4) + 1;
                            *(uint32_t*)(v7 - 4) = unknown_edi_418c0c;
                            sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                            v7 = unknown_esp_418c57 + 4;
                            *(uint32_t*)(unknown_ebp_418c57 - 0x14) = unknown_eax_418c57;
                            v49 = unknown_esi_418c57;
                        }
                    }
                }
                if (*(uint32_t*)(v4 - 0x1c) != 0) {
                    if (v48 == 0x65) {
                    L_418c7c:
                        uint32_t v63 = v4 - 0xc;
                        uint32_t v64 = *(uint32_t*)v63;
                        *(uint32_t*)v63 = *(uint32_t*)v63 - 1;
                        if (v64 != 0) {
                            *(uint8_t*)v49 = 0x65;
                            uint32_t v65 = v4 - 4;
                            *(uint32_t*)v65 = *(uint32_t*)v65 + 1;
                            *(uint32_t*)(v7 - 4) = v50;
                            sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                            v7 = unknown_esp_418c8e + 4;
                            *(uint32_t*)(unknown_ebp_418c8e - 0x14) = unknown_eax_418c8e;
                            if (unknown_eax_418c8e != 0x2d) {
                                if (unknown_eax_418c8e != 0x2b) {
                                    v66 = unknown_esi_418c8e;
                                } else {
                                    v66 = unknown_esi_418c8e;
                                    v67 = *(uint32_t*)(unknown_ebp_418c8e - 0xc);
                                    *(uint32_t*)(unknown_ebp_418c8e - 0xc) = *(uint32_t*)(unknown_ebp_418c8e - 0xc) - 1;
                                    if (v67 != 0) {
                                        *(uint32_t*)(unknown_ebp_418c8e - 4) = *(uint32_t*)(unknown_ebp_418c8e - 4) + 1;
                                        *(uint32_t*)(v7 - 4) = unknown_edi_418c8e;
                                        sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                                        v7 = unknown_esp_418cbb + 4;
                                        *(uint32_t*)(unknown_ebp_418cbb - 0x14) = unknown_eax_418cbb;
                                        v66 = unknown_esi_418cbb;
                                    } else {
                                        *(uint32_t*)(unknown_ebp_418c8e - 0xc) = *(uint32_t*)(unknown_ebp_418c8e - 0xc) & v67;
                                    }
                                }
                            } else {
                                *(uint8_t*)unknown_esi_418c8e = (uint8_t)unknown_eax_418c8e;
                                v66 = unknown_esi_418c8e + 1;
                                v67 = *(uint32_t*)(unknown_ebp_418c8e - 0xc);
                                *(uint32_t*)(unknown_ebp_418c8e - 0xc) = *(uint32_t*)(unknown_ebp_418c8e - 0xc) - 1;
                                if (v67 != 0) {
                                    *(uint32_t*)(unknown_ebp_418c8e - 4) = *(uint32_t*)(unknown_ebp_418c8e - 4) + 1;
                                    *(uint32_t*)(v7 - 4) = unknown_edi_418c8e;
                                    sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                                    v7 = unknown_esp_418cbb + 4;
                                    *(uint32_t*)(unknown_ebp_418cbb - 0x14) = unknown_eax_418cbb;
                                    v66 = unknown_esi_418cbb;
                                } else {
                                    *(uint32_t*)(unknown_ebp_418c8e - 0xc) = *(uint32_t*)(unknown_ebp_418c8e - 0xc) & v67;
                                }
                            }
                        L_418cc6:
                            if (g_423e6c <= 1) {
                                v68 = ((g_423c60 & 0xffffff00) | *(uint8_t*)(g_423c60 + unknown_ebx_418c8e * 2)) & 4;
                            } else {
                                *(uint32_t*)(v7 - 4) = 4;
                                *(uint32_t*)(v7 - 8) = unknown_ebx_418c8e;
                                v68 = sub_41540f(/* unknown arguments */);
                            }
                            if (v68 == 0 || (v69 = *(uint32_t*)(unknown_ebp_418c8e - 0xc), *(uint32_t*)(unknown_ebp_418c8e - 0xc) = *(uint32_t*)(unknown_ebp_418c8e - 0xc) - 1, v69 == 0)) {
                                v4 = unknown_ebp_418c8e;
                                v48 = unknown_ebx_418c8e;
                                v50 = unknown_edi_418c8e;
                            } else {
                                *(uint32_t*)(unknown_ebp_418c8e - 0x1c) = *(uint32_t*)(unknown_ebp_418c8e - 0x1c) + 1;
                                *(uint8_t*)v66 = (uint8_t)unknown_ebx_418c8e;
                                *(uint32_t*)(unknown_ebp_418c8e - 4) = *(uint32_t*)(unknown_ebp_418c8e - 4) + 1;
                                *(uint32_t*)(v7 - 4) = unknown_edi_418c8e;
                                sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                                v7 = unknown_esp_418cbb + 4;
                                *(uint32_t*)(unknown_ebp_418cbb - 0x14) = unknown_eax_418cbb;
                                v66 = unknown_esi_418cbb;
                                goto L_418cc6;
                            L_418b4b:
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
                                            sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                                            v7 = unknown_esp_418df1 + 4;
                                            *(uint32_t*)(unknown_ebp_418df1 - 0x14) = unknown_eax_418df1;
                                            v4 = unknown_ebp_418df1;
                                            v70 = unknown_eax_418df1;
                                            v39 = unknown_esi_418df1;
                                            v71 = unknown_edi_418df1;
                                            v16 = unknown_eax_418df1;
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
                                        sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                                        v7 = unknown_esp_418df1 + 4;
                                        *(uint32_t*)(unknown_ebp_418df1 - 0x14) = unknown_eax_418df1;
                                        v4 = unknown_ebp_418df1;
                                        v70 = unknown_eax_418df1;
                                        v39 = unknown_esi_418df1;
                                        v71 = unknown_edi_418df1;
                                        v16 = unknown_eax_418df1;
                                    } else {
                                        *(uint8_t*)v23 = 1;
                                        v71 = 0;
                                    }
                                }
                                if (v70 == 0x30) {
                                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                    uint32_t v73 = v4 - 4;
                                    *(uint32_t*)v73 = *(uint32_t*)v73 + 1;
                                    sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                                    v7 = unknown_esp_418e0b + 4;
                                    *(uint32_t*)(unknown_ebp_418e0b - 0x14) = unknown_eax_418e0b;
                                    if ((uint8_t)unknown_eax_418e0b == 0x78 || (uint8_t)unknown_eax_418e0b == 0x58) {
                                        *(uint32_t*)unknown_esp_418e0b = *(uint32_t*)(unknown_ebp_418e0b + 8);
                                        *(uint32_t*)(unknown_ebp_418e0b - 4) = *(uint32_t*)(unknown_ebp_418e0b - 4) + 1;
                                        v70 = sub_41935e(/* unknown arguments */);
                                        *(uint32_t*)(unknown_ebp_418e0b - 0x14) = v70;
                                        *(uint32_t*)unknown_esp_418e0b = 0x78;
                                        v16 = v70;
                                        v39 = *(uint32_t*)unknown_esp_418e0b;
                                        v4 = unknown_ebp_418e0b;
                                        v71 = unknown_edi_418e0b;
                                    } else {
                                        *(uint32_t*)(unknown_ebp_418e0b - 0x1c) = 1;
                                        if (unknown_esi_418e0b == 0x78) {
                                            *(uint32_t*)unknown_esp_418e0b = *(uint32_t*)(unknown_ebp_418e0b + 8);
                                            *(uint32_t*)(unknown_ebp_418e0b - 4) = *(uint32_t*)(unknown_ebp_418e0b - 4) - 1;
                                            *(uint32_t*)(unknown_esp_418e0b - 4) = unknown_eax_418e0b;
                                            v16 = sub_419378(/* unknown arguments */);
                                            *(uint32_t*)unknown_esp_418e0b = 0x30;
                                            v70 = *(uint32_t*)unknown_esp_418e0b;
                                            v4 = unknown_ebp_418e0b;
                                            v39 = unknown_esi_418e0b;
                                            v71 = unknown_edi_418e0b;
                                            *(uint32_t*)(v4 - 0x14) = v70;
                                        } else {
                                            *(uint32_t*)unknown_esp_418e0b = 0x6f;
                                            v70 = unknown_eax_418e0b;
                                            v16 = unknown_eax_418e0b;
                                            v39 = *(uint32_t*)unknown_esp_418e0b;
                                            v4 = unknown_ebp_418e0b;
                                            v71 = unknown_edi_418e0b;
                                        }
                                    }
                                }
                                goto L_41904a;
                            L_418e72:
                                *(uint32_t*)(v7 - 4) = 0x20;
                                uint32_t v74 = v7 - 8;
                                *(uint32_t*)v74 = 0;
                                *(uint32_t*)(v7 - 0xc) = v4 - 0x64;
                                v75 = sub_418260(/* unknown arguments */);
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
                                L_419308:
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
                                sub_419378(/* unknown arguments */);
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
                                    sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                                    v7 = unknown_esp_418f3f + 4;
                                    *(uint32_t*)(unknown_ebp_418f3f - 0x14) = unknown_eax_418f3f;
                                    if (unknown_eax_418f3f == 0xffffffff) {
                                        *(uint32_t*)(unknown_ebp_418f3f - 4) = *(uint32_t*)(unknown_ebp_418f3f - 4) - 1;
                                        *(uint32_t*)unknown_esp_418f3f = unknown_edi_418f3f;
                                        *(uint32_t*)(unknown_esp_418f3f - 4) = unknown_eax_418f3f;
                                        v16 = sub_419378(/* unknown arguments */);
                                        v4 = unknown_ebp_418f3f;
                                        v86 = unknown_esi_418f3f;
                                        break;
                                    }
                                    *(uint32_t*)unknown_esp_418f3f = 1;
                                    uint32_t v89 = ((int8_t)*(uint8_t*)(unknown_ebp_418f3f + (uint32_t)((int32_t)unknown_eax_418f3f >> 3) - 0x64) ^ (uint32_t)(int8_t)*(uint8_t*)(unknown_ebp_418f3f - 0x18)) & ((uint32_t)*(uint32_t*)unknown_esp_418f3f << ((uint8_t)(unknown_eax_418f3f & 7) & 0x1f));
                                    if (v89 == 0) {
                                        *(uint32_t*)(unknown_ebp_418f3f - 4) = *(uint32_t*)(unknown_ebp_418f3f - 4) - 1;
                                        *(uint32_t*)unknown_esp_418f3f = unknown_edi_418f3f;
                                        *(uint32_t*)(unknown_esp_418f3f - 4) = unknown_eax_418f3f;
                                        v16 = sub_419378(/* unknown arguments */);
                                        v4 = unknown_ebp_418f3f;
                                        v86 = unknown_esi_418f3f;
                                        break;
                                    }
                                    if (*(uint8_t*)(unknown_ebp_418f3f - 0xe) != 0) {
                                        *(uint32_t*)(unknown_ebp_418f3f - 0x30) = *(uint32_t*)(unknown_ebp_418f3f - 0x30) + 1;
                                        v4 = unknown_ebp_418f3f;
                                        v86 = unknown_esi_418f3f;
                                    } else {
                                        if (*(uint8_t*)(unknown_ebp_418f3f - 0x16) == 0) {
                                            *(uint8_t*)unknown_esi_418f3f = (uint8_t)unknown_eax_418f3f;
                                            v86 = unknown_esi_418f3f + 1;
                                        } else {
                                            uint32_t v90 = g_423c60;
                                            *(uint8_t*)(unknown_ebp_418f3f - 0x38) = (uint8_t)unknown_eax_418f3f;
                                            if ((*(uint8_t*)(v90 + (uint32_t)(uint8_t)unknown_eax_418f3f * 2 + 1) & 0x80) != 0) {
                                                *(uint32_t*)(unknown_ebp_418f3f - 4) = *(uint32_t*)(unknown_ebp_418f3f - 4) + 1;
                                                *(uint32_t*)unknown_esp_418f3f = unknown_edi_418f3f;
                                                *(uint8_t*)(unknown_ebp_418f3f - 0x37) = sub_41935e(/* unknown arguments */);
                                            }
                                            *(uint32_t*)unknown_esp_418f3f = g_423e6c;
                                            *(uint32_t*)(unknown_esp_418f3f - 4) = unknown_ebp_418f3f - 0x38;
                                            *(uint32_t*)(unknown_esp_418f3f - 8) = unknown_ebp_418f3f - 0x3e;
                                            sub_41bc4b(/* unknown arguments */);
                                            *(uint16_t*)unknown_esi_418f3f = *(uint16_t*)(unknown_ebp_418f3f - 0x3e);
                                            v86 = unknown_esi_418f3f + 2;
                                        }
                                        *(uint32_t*)(unknown_ebp_418f3f - 0x2c) = v86;
                                        v4 = unknown_ebp_418f3f;
                                    }
                                    v85 = unknown_edi_418f3f;
                                }
                                if (*(uint32_t*)(v4 - 0x30) == v86) goto L_419308;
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
                                goto L_419269;
                            L_419015:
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
                                            v70 = sub_41935e(/* unknown arguments */);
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
                                        v70 = sub_41935e(/* unknown arguments */);
                                        v71 = 0;
                                        v16 = v70;
                                        *(uint32_t*)(v4 - 0x14) = v70;
                                    } else {
                                        *(uint8_t*)v23 = 1;
                                        v71 = 0;
                                    }
                                }
                                goto L_41904a;
                            L_41904a:
                                if (*(uint32_t*)(v4 - 0x30) == 0) {
                                    if (*(uint8_t*)(v4 - 0xf) != 0) {
                                        v47 = v7;
                                    } else {
                                        v47 = v7;
                                        while (true) {
                                            if (v39 == 0x78) {
                                                if (g_423e6c <= 1) {
                                                    v93 = ((g_423c60 & 0xffffff00) | *(uint8_t*)(g_423c60 + v70 * 2)) & 0x80;
                                                } else {
                                                    *(uint32_t*)(v47 - 4) = 0x80;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v93 = sub_41540f(/* unknown arguments */);
                                                }
                                                if (v93 == 0) {
                                                    *(uint32_t*)(v47 - 4) = *(uint32_t*)(v4 + 8);
                                                    v94 = v4 - 4;
                                                    *(uint32_t*)v94 = *(uint32_t*)v94 - 1;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v16 = sub_419378(/* unknown arguments */);
                                                    break;
                                                }
                                                *(uint32_t*)(v47 - 4) = v70;
                                                v95 = v71 << 4;
                                                v70 = sub_419327(/* unknown arguments */);
                                                *(uint32_t*)(v4 - 0x14) = v70;
                                                v16 = v70;
                                            } else if (v39 == 0x70) {
                                                if (g_423e6c <= 1) {
                                                    v93 = ((g_423c60 & 0xffffff00) | *(uint8_t*)(g_423c60 + v70 * 2)) & 0x80;
                                                } else {
                                                    *(uint32_t*)(v47 - 4) = 0x80;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v93 = sub_41540f(/* unknown arguments */);
                                                }
                                                if (v93 == 0) {
                                                    *(uint32_t*)(v47 - 4) = *(uint32_t*)(v4 + 8);
                                                    v94 = v4 - 4;
                                                    *(uint32_t*)v94 = *(uint32_t*)v94 - 1;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v16 = sub_419378(/* unknown arguments */);
                                                    break;
                                                }
                                                *(uint32_t*)(v47 - 4) = v70;
                                                v95 = v71 << 4;
                                                v70 = sub_419327(/* unknown arguments */);
                                                *(uint32_t*)(v4 - 0x14) = v70;
                                                v16 = v70;
                                            } else {
                                                if (g_423e6c <= 1) {
                                                    v16 = ((g_423c60 & 0xffffff00) | *(uint8_t*)(g_423c60 + v70 * 2)) & 4;
                                                } else {
                                                    *(uint32_t*)(v47 - 4) = 4;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v16 = sub_41540f(/* unknown arguments */);
                                                }
                                                if (v16 == 0) {
                                                    *(uint32_t*)(v47 - 4) = *(uint32_t*)(v4 + 8);
                                                    v94 = v4 - 4;
                                                    *(uint32_t*)v94 = *(uint32_t*)v94 - 1;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v16 = sub_419378(/* unknown arguments */);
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
                                                        v16 = sub_419378(/* unknown arguments */);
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
                                            sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                                            v47 = unknown_esp_419201 + 4;
                                            *(uint32_t*)(unknown_ebp_419201 - 0x14) = unknown_eax_419201;
                                            v4 = unknown_ebp_419201;
                                            v70 = unknown_eax_419201;
                                            v39 = unknown_esi_419201;
                                            v71 = unknown_edi_419201;
                                        }
                                    }
                                    if (*(uint8_t*)(v4 - 0x17) != 0) v71 = 0 - v71;
                                } else {
                                    if (*(uint8_t*)(v4 - 0xf) == 0) {
                                        while (true) {
                                            if (v39 != 0x78) {
                                                if (g_423e6c <= 1) {
                                                    v100 = ((g_423c60 & 0xffffff00) | *(uint8_t*)(g_423c60 + v70 * 2)) & 4;
                                                } else {
                                                    *(uint32_t*)(v7 - 4) = 4;
                                                    *(uint32_t*)(v7 - 8) = v70;
                                                    v100 = sub_41540f(/* unknown arguments */);
                                                }
                                                if (v100 == 0) {
                                                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                                    v101 = v4 - 4;
                                                    *(uint32_t*)v101 = *(uint32_t*)v101 - 1;
                                                    *(uint32_t*)(v7 - 8) = v70;
                                                    v16 = sub_419378(/* unknown arguments */);
                                                    break;
                                                }
                                                if (v39 != 0x6f) {
                                                    *(uint32_t*)(v7 - 4) = 0;
                                                    *(uint32_t*)(v7 - 8) = 0xa;
                                                    *(uint32_t*)(v7 - 0xc) = *(uint32_t*)(v4 - 0x24);
                                                    *(uint32_t*)(v7 - 0x10) = *(uint32_t*)(v4 - 0x28);
                                                    v102 = sub_417c90(/* unknown arguments */);
                                                } else {
                                                    if ((int32_t)v70 >= 0x38) {
                                                        *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                                        v101 = v4 - 4;
                                                        *(uint32_t*)v101 = *(uint32_t*)v101 - 1;
                                                        *(uint32_t*)(v7 - 8) = v70;
                                                        v16 = sub_419378(/* unknown arguments */);
                                                        break;
                                                    }
                                                    *(uint32_t*)(v7 - 4) = 3;
                                                    sub_4157b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4157b0 reads eax at entry, outside the 32-bit conventions */
                                                    v4 = unknown_ebp_4190e9;
                                                    v7 = unknown_esp_4190e9;
                                                    v70 = unknown_ebx_4190e9;
                                                    v39 = unknown_esi_4190e9;
                                                    v71 = unknown_edi_4190e9;
                                                    v102 = unknown_eax_4190e9;
                                                }
                                                *(uint32_t*)(v4 - 0x28) = v102;
                                                *(uint32_t*)(v4 - 0x24) = unknown_edx_4190e9;
                                            } else {
                                                if (g_423e6c <= 1) {
                                                    v103 = ((g_423c60 & 0xffffff00) | *(uint8_t*)(g_423c60 + v70 * 2)) & 0x80;
                                                } else {
                                                    *(uint32_t*)(v7 - 4) = 0x80;
                                                    *(uint32_t*)(v7 - 8) = v70;
                                                    v103 = sub_41540f(/* unknown arguments */);
                                                }
                                                if (v103 == 0) {
                                                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                                    v101 = v4 - 4;
                                                    *(uint32_t*)v101 = *(uint32_t*)v101 - 1;
                                                    *(uint32_t*)(v7 - 8) = v70;
                                                    v16 = sub_419378(/* unknown arguments */);
                                                    break;
                                                }
                                                *(uint32_t*)(v7 - 4) = 4;
                                                sub_4157b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4157b0 reads eax at entry, outside the 32-bit conventions */
                                                *(uint32_t*)(unknown_esp_419099 - 4) = unknown_ebx_419099;
                                                *(uint32_t*)(unknown_ebp_419099 - 0x28) = unknown_eax_419099;
                                                *(uint32_t*)(unknown_ebp_419099 - 0x24) = unknown_edx_419099;
                                                v70 = sub_419327(/* unknown arguments */);
                                                *(uint32_t*)(unknown_ebp_419099 - 0x14) = v70;
                                                v4 = unknown_ebp_419099;
                                                v7 = unknown_esp_419099;
                                                v39 = unknown_esi_419099;
                                                v71 = unknown_edi_419099;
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
                                            sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
                                            v7 = unknown_esp_419123 + 4;
                                            *(uint32_t*)(unknown_ebp_419123 - 0x14) = unknown_eax_419123;
                                            v4 = unknown_ebp_419123;
                                            v70 = unknown_eax_419123;
                                            v39 = unknown_esi_419123;
                                            v71 = unknown_edi_419123;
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
                                if (*(uint32_t*)(v4 - 0x1c) == 0) goto L_419308;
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
                                goto L_419269;
                            }
                        }
                    } else if (v48 == 0x45) {
                        goto L_418c7c;
                    }
                }
                uint32_t v116 = v4 - 4;
                *(uint32_t*)v116 = *(uint32_t*)v116 - 1;
                *(uint32_t*)(v7 - 4) = v50;
                *(uint32_t*)(v7 - 8) = v48;
                sub_419378(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x419378's returns are not understood (depth-unknown) */
                v47 = unknown_esp_418d01 + 8;
                if (*(uint32_t*)(unknown_ebp_418d01 - 0x1c) == 0) {
                    v4 = unknown_ebp_418d01;
                    goto L_419308;
                }
                if (*(uint8_t*)(unknown_ebp_418d01 - 0xe) != 0) {
                    v4 = unknown_ebp_418d01;
                    v16 = 0;
                } else {
                    *(uint32_t*)(unknown_ebp_418d01 - 0x34) = *(uint32_t*)(unknown_ebp_418d01 - 0x34) + 1;
                    *(uint8_t*)unknown_esi_418d01 = 0;
                    *(uint32_t*)(unknown_esp_418d01 + 4) = unknown_ebp_418d01 - 0x1c4;
                    uint32_t v117 = (int8_t)*(uint8_t*)(unknown_ebp_418d01 - 0xd);
                    *(uint32_t*)unknown_esp_418d01 = *(uint32_t*)(unknown_ebp_418d01 - 0x2c);
                    *(uint32_t*)(unknown_esp_418d01 - 4) = v117 - 1;
                    v16 = ((uint32_t (*)())g_424148)(/* unknown arguments */);
                    v4 = unknown_ebp_418d01;
                }
            } else if (v39 == 0x69) {
                uint32_t v118 = v7 - 4;
                *(uint32_t*)v118 = 0x64;
                v39 = *(uint32_t*)v118;
                v16 = 0;
                goto L_418b4b;
            } else if (v39 != 0x6e) {
                v16 = *(uint8_t*)v38;
                if (v16 != *(uint32_t*)(v4 - 0x14)) {
                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) - 1;
                    *(uint32_t*)(v7 - 8) = *(uint32_t*)(v4 - 0x14);
                    sub_419378(/* unknown arguments */);
                    goto L_419308;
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
        L_419269:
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
        if (v122 == 0) goto L_419308;
        v6 = *(uint32_t*)(v4 + 8);
    }
}

/* 0x419327 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_419327(uint32_t stack_4) {
    extern uint32_t g_423c60;
    extern int32_t g_423e6c;
    uint32_t v1, v2;
    if (g_423e6c <= 1) {
        v1 = stack_4;
        v2 = ((g_423c60 & 0xffffff00) | *(uint8_t*)(g_423c60 + v1 * 2)) & 4;
    } else {
        v1 = stack_4;
        v2 = sub_41540f(/*?*/ v1, /*?*/ 4);
    }
    if (v2 != 0) return v1;
    return (v1 & 0xffffffdf) - 7;
}

/* 0x41935e [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_41935e(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    int32_t v2 = *(uint32_t*)(v1 + 4) - 1;
    *(uint32_t*)(v1 + 4) = v2;
    if (v2 < 0) {
        return sub_415484(v1);
    }
    uint32_t v3 = *(uint32_t*)v1;
    uint32_t v4 = *(uint8_t*)v3;
    *(uint32_t*)v1 = v3 + 1;
    return v4;
}

/* 0x419378 [partial] */
void sub_419378(uint32_t stack_4, uint32_t stack_8) {
    if (*(uint32_t*)(esp + 4) != 0xffffffff) {
        *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4);
        sub_41bd3b(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41bd3b reads eax at entry, outside the 32-bit conventions */
    }
}

/* 0x41938f [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of esi not shown
void sub_41938f(uint32_t stack_4) {
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 8) = edi;
    uint32_t v2 = esp - 8;
    while (true) {
        *(uint32_t*)(v2 - 4) = *(uint32_t*)(v2 + 0x10);
        *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
        sub_41935e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41935e's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_41939b - 4) = unknown_eax_41939b;
        uint32_t v3 = sub_41bd13(/* unknown arguments */);
        v2 = unknown_esp_41939b + 4;
        if (v3 == 0) break;
        v1 = unknown_esi_41939b;
    }
}

/* 0x4193b3 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 7 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_4193b3(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_447370, g_4475a4;
    if (stack_c == 0) return 0;
    uint32_t v1 = sub_41bda9(/*?*/ g_4475a4, /*?*/ 1, /*?*/ stack_4, /*?*/ stack_c, /*?*/ stack_8, /*?*/ stack_c, /*?*/ g_447370);
    if (v1 != 0) return v1 - 2;
    return 0x7fffffff;
}

/* 0x4193f2 [partial] */
// assumes: i386_stdcall 2 (import prototype 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_4193f2() {
    extern uint32_t g_442798;
    *(uint32_t*)(esp - 4) = ecx;
    uint32_t v1 = g_442798;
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
        sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_41941e + 0x14) = unknown_eax_41941e;
        if (unknown_eax_41941e == unknown_edi_41941e) return 0xffffffff;
        *(uint32_t*)unknown_esp_41941e = *(uint32_t*)(unknown_esp_41941e - 4) = unknown_edi_41941e;
        *(uint32_t*)(unknown_esp_41941e - 8) = unknown_ebp_41941e;
        *(uint32_t*)(unknown_esp_41941e - 0xc) = unknown_eax_41941e;
        *(uint32_t*)(unknown_esp_41941e - 0x10) = 0xffffffff;
        *(uint32_t*)(unknown_esp_41941e - 0x14) = *(uint32_t*)unknown_esi_41941e;
        *(uint32_t*)(unknown_esp_41941e - 0x18) = unknown_edi_41941e;
        *(uint32_t*)(unknown_esp_41941e - 0x1c) = 1;
        if (WideCharToMultiByte(/* unknown arguments */) == 0) return 0xffffffff;
        *(uint32_t*)unknown_esp_41941e = unknown_edi_41941e;
        *(uint32_t*)(unknown_esp_41941e - 4) = *(uint32_t*)(unknown_esp_41941e + 0x14);
        sub_41c406(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41c406 reads eax at entry, outside the 32-bit conventions */
        v2 = *(uint32_t*)(unknown_esi_419442 + 4);
        v3 = unknown_esp_419442 + 8;
        if (v2 == unknown_edi_419442) break;
        v4 = unknown_edi_419442;
    }
    return 0;
}

/* 0x419460 [complete] */
// assumes: i386_stdcall 1 (callee ret 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; 4 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
void sub_419460(uint32_t stack_4) {
    uint32_t local_4, local_14;
    local_4 = ebp;
    local_14 = (uint32_t)&local_4;
    RtlUnwind(stack_4, 0x419478, 0, 0);
}

/* 0x4194a2 [partial] */
// assumes: saves of ebx, esi, edi not shown
uint32_t sub_4194a2(uint32_t stack_4) {
    uint32_t v3;
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x14) = 0xfffffffe;
    *(uint32_t*)(esp - 0x18) = 0x419480;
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
            sub_419536(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the frame helper 0x419536 cannot be composed: an address the helper computes is not on the stack */
            ((uint32_t (*)())*(uint32_t*)(unknown_ebx_4194f1 + unknown_esi_4194f1 * 4 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v1 = unknown_esp_4194f6;
            v2 = unknown_fs_base_4194f6;
        }
    }
    *(uint32_t*)(v2) = *(uint32_t*)v1;
    return v3;
}

/* 0x419536 [complete] */
// assumes: saves of ebx not shown
void sub_419536(uint32_t stack_4) {
    uint32_t local_8;
    extern uint32_t g_42416c, g_424168, g_424170;
    local_8 = ecx;
    g_42416c = *(uint32_t*)(ebp + 8);
    g_424168 = eax;
    g_424170 = ebp;
}

/* 0x41954e [complete] */
struct s_41954e_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint32_t field_8;
    uint32_t field_c;
    uint8_t pad_10[4];
};
struct s_41954e_2 {
    uint32_t field_0;
    uint8_t pad_4[0xc];
    uint32_t field_10;
    uint32_t field_14;
    uint8_t pad_18[4];
};
// assumes: a callee given a frame address touches only the object there; saves of ebp, ebx, esi not shown
uint32_t sub_41954e(uint32_t stack_4) {
    uint32_t local_34;
    struct s_41954e_1 local_14;
    struct s_41954e_2 local_30;
    local_14.field_c = 0xffffffff;
    local_14.field_8 = 0x41e3b8;
    local_14.field_4 = 0x419e2c;
    local_14.field_0 = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = (uint32_t)&local_14;
    local_30.field_0 = edi;
    local_30.field_14 = (uint32_t)&local_30;
    local_14.field_c = 0;
    local_34 = 1;
    local_30.field_10 = local_34;
    local_14.field_c = 0xffffffff;
    *(uint32_t*)((uint32_t)fs_base) = local_14.field_0;
    return local_34;
}

/* 0x4195b3 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 1 store of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_4195b3(uint32_t stack_4) {
    uint32_t local_c, local_10;
    extern uint32_t g_442808, g_423c60;
    extern int32_t g_423e6c;
    uint32_t v2, v3, v5;
    *(uint32_t*)(esp - 8) = ecx;
    uint32_t v1 = g_442808;
    local_c = ebx;
    if (v1 == 0) {
        v2 = *(uint32_t*)(esp + 4);
        if ((int32_t)v2 < 0x61 || (int32_t)v2 > 0x7a) return v2;
        return v2 - 0x20;
    }
    v2 = *(uint32_t*)(esp + 4);
    if ((int32_t)v2 < 0x100) {
        if (g_423e6c <= 1) {
            v3 = ((g_423c60 & 0xffffff00) | *(uint8_t*)(g_423c60 + v2 * 2)) & 2;
        } else {
            local_10 = 2;
            v3 = sub_41540f(/*?*/ v2);
        }
        if (v3 == 0) return v2;
    }
    uint8_t v4 = (uint32_t)((int32_t)v2 >> 8);
    if ((*(uint8_t*)(g_423c60 + (uint32_t)v4 * 2 + 1) & 0x80) == 0) {
        *(uint8_t*)(esp + 5) = 0;
        *(uint8_t*)(esp + 4) = v2;
        local_10 = 1;
        v5 = (uint32_t)&local_10;
    } else {
        *(uint8_t*)(esp + 6) = 0;
        *(uint8_t*)(esp + 4) = v4;
        *(uint8_t*)(esp + 5) = v2;
        local_10 = 2;
        v5 = (uint32_t)&local_10;
    }
    uint32_t v6 = *(uint32_t*)v5;
    *(uint32_t*)v5 = 1;
    *(uint32_t*)(v5 - 4) = 0;
    *(uint32_t*)(v5 - 8) = 3;
    *(uint32_t*)(v5 - 0xc) = esp - 8;
    *(uint32_t*)(v5 - 0x10) = v6;
    *(uint32_t*)(v5 - 0x14) = esp + 4;
    *(uint32_t*)(v5 - 0x18) = 0x200;
    *(uint32_t*)(v5 - 0x1c) = g_442808;
    uint32_t v7 = sub_417cc4(/* unknown arguments */);
    if (v7 == 0) return v2;
    if (v7 != 1) return ((uint32_t)*(uint8_t*)(esp - 7) << 8) | *(uint8_t*)(esp - 8);
    return *(uint8_t*)(esp - 8);
}

/* 0x419680 [partial] */
// assumes: i386_stdcall 6 (import prototype 6), i386_cdecl 1 (callee ret 1) at 7 calls with inferred arguments; 12 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_419680(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint32_t g_442848, g_442808, g_442818;
    uint32_t v2, v3, v4, v5;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = 0xffffffff;
    *(uint32_t*)(esp - 0xc) = 0x41e3c8;
    *(uint32_t*)(esp - 0x10) = 0x419e2c;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x14;
    *(uint32_t*)(esp - 0x38) = edi;
    *(uint32_t*)(esp - 0x1c) = esp - 0x38;
    uint32_t v1 = g_442848;
    if (v1 == 0) {
        *(uint32_t*)(esp - 0x3c) = esp - 0x20;
        *(uint32_t*)(esp - 0x40) = 1;
        v1 = *(uint32_t*)(esp - 0x40);
        *(uint32_t*)(esp - 0x40) = v1;
        if (GetStringTypeW(v1, 0x41e32c, v1, esp - 0x20) == 0) {
            *(uint32_t*)(esp - 0x3c) = esp - 0x20;
            *(uint32_t*)(esp - 0x40) = v1;
            if (GetStringTypeA(0, v1, 0x41e328, v1, esp - 0x20) == 0) {
                v2 = esp - 4;
                v3 = fs_base;
                v4 = 0;
                *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
                return v4;
            }
            *(uint32_t*)(esp - 0x3c) = 2;
            v1 = *(uint32_t*)(esp - 0x3c);
        }
        g_442848 = v1;
    }
    if (v1 == 2) {
        v5 = *(uint32_t*)(esp + 0x18);
        if (v5 == 0) v5 = g_442808;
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
        if (*(uint32_t*)(esp + 0x14) == 0) *(uint32_t*)(esp + 0x14) = g_442818;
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
            sub_4153e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4153e0 reads eax at entry, outside the 32-bit conventions */
            *(uint32_t*)(unknown_ebp_41975f - 0x18) = *(uint32_t*)(unknown_ebp_41975f - 0x24) = unknown_esp_41975f;
            *(uint32_t*)(unknown_esp_41975f - 4) = unknown_edi_41975f;
            *(uint32_t*)(unknown_esp_41975f - 8) = unknown_ebx_41975f;
            *(uint32_t*)(unknown_esp_41975f - 0xc) = unknown_esp_41975f;
            sub_418260(/* unknown arguments */);
            *(uint32_t*)(unknown_ebp_41975f - 4) = 0xffffffff;
            if (unknown_esp_41975f == unknown_ebx_41975f) {
                v2 = unknown_ebp_41975f;
                v3 = unknown_fs_base_41975f;
                v4 = 0;
            } else {
                *(uint32_t*)(unknown_esp_41975f - 4) = *(uint32_t*)(unknown_ebp_41975f - 0x20);
                *(uint32_t*)(unknown_esp_41975f - 8) = unknown_esp_41975f;
                *(uint32_t*)(unknown_esp_41975f - 0xc) = *(uint32_t*)(unknown_ebp_41975f + 0x10);
                *(uint32_t*)(unknown_esp_41975f - 0x10) = *(uint32_t*)(unknown_ebp_41975f + 0xc);
                *(uint32_t*)(unknown_esp_41975f - 0x14) = 1;
                *(uint32_t*)(unknown_esp_41975f - 0x18) = *(uint32_t*)(unknown_ebp_41975f + 0x18);
                uint32_t v8 = MultiByteToWideChar(/* unknown arguments */);
                if (v8 == unknown_ebx_41975f) {
                    v2 = unknown_ebp_41975f;
                    v3 = unknown_fs_base_41975f;
                    v4 = 0;
                } else {
                    *(uint32_t*)(unknown_esp_41975f - 4) = *(uint32_t*)(unknown_ebp_41975f + 0x14);
                    *(uint32_t*)(unknown_esp_41975f - 8) = v8;
                    *(uint32_t*)(unknown_esp_41975f - 0xc) = unknown_esp_41975f;
                    *(uint32_t*)(unknown_esp_41975f - 0x10) = *(uint32_t*)(unknown_ebp_41975f + 8);
                    v4 = GetStringTypeW(/* unknown arguments */);
                    v2 = unknown_ebp_41975f;
                    v3 = unknown_fs_base_41975f;
                }
            }
        }
    }
    *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
    return v4;
}

/* 0x4197c9 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_4197c9(uint32_t stack_4) {
    extern uint32_t g_4427f8;
    g_4427f8 = g_4427f8 + 1;
    uint32_t v1 = sub_4142d4(0x1000);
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

/* 0x41980d [complete] */
// assumes: i386_cdecl 3 (callee ret 1, caller cleanup 2), i386_stdcall 1 (import prototype 1) at 4 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebp, ebx not shown
uint32_t sub_41980d(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_c, local_10;
    extern uint32_t g_44284c, g_4241f8, g_4241fc, g_424204;
    uint32_t v5, v6;
    local_c = stack_4;
    uint32_t v1 = sub_41994e(stack_4);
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
    stack_4 = g_44284c;
    g_44284c = stack_8;
    if (*(uint32_t*)(v1 + 4) != 8) {
        *(uint32_t*)(v1 + 8) = 0;
        local_c = *(uint32_t*)(v1 + 4);
        ((uint32_t (*)())v2)(*(uint32_t*)(v1 + 4));
    } else {
        uint32_t v3 = g_4241f8;
        uint32_t v4 = g_4241fc + v3;
        local_c = esi;
        if ((int32_t)v3 < (int32_t)v4) {
            v5 = v4 - v3;
            v6 = (v3 + v3 * 2) * 4 + 0x424188;
            while (true) {
                *(uint32_t*)v6 = 0;
                v6 = v6 + 0xc;
                if (v5 == 1) break;
                v5 = v5 - 1;
            }
        }
        uint32_t v7 = *(uint32_t*)v1;
        uint32_t v8 = g_424204;
        if (v7 != 0xc000008e) {
            if (v7 != 0xc0000090) {
                if (v7 != 0xc0000091) {
                    if (v7 != 0xc0000093) {
                        if (v7 != 0xc000008d) {
                            if (v7 != 0xc000008f) {
                                if (v7 == 0xc0000092) g_424204 = 0x8a;
                            } else {
                                g_424204 = 0x86;
                            }
                        } else {
                            g_424204 = 0x82;
                        }
                    } else {
                        g_424204 = 0x85;
                    }
                } else {
                    g_424204 = 0x84;
                }
            } else {
                g_424204 = 0x81;
            }
        } else {
            g_424204 = 0x83;
        }
        local_10 = g_424204;
        ((uint32_t (*)())v2)(8);
        g_424204 = v8;
    }
    g_44284c = stack_4;
    return 0xffffffff;
}

/* 0x41994e [complete] */
// assumes: saves of esi not shown
uint32_t sub_41994e(uint32_t stack_4) {
    extern uint32_t g_424200, g_424180;
    uint32_t v3;
    uint32_t v1 = stack_4;
    uint32_t v2 = g_424200;
    if (g_424180 == v1) {
        v3 = 0x424180;
    } else {
        v3 = 0x424180;
        do {
            v3 = v3 + 0xc;
            if (v3 >= (v2 + v2 * 2) * 4 + 0x424180) break;
        } while (*(uint32_t*)v3 != v1);
    }
    if (v3 >= (v2 + v2 * 2) * 4 + 0x424180) return 0;
    if (*(uint32_t*)v3 != v1) v3 = 0;
    return v3;
}

/* 0x419991 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_419991() {
    uint32_t local_4;
    extern uint32_t g_448708, g_448700;
    uint32_t v3;
    if (g_448708 == 0) sub_41c3ea();
    local_4 = esi;
    uint32_t v1 = g_448700;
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
            uint32_t v5 = sub_41cb1d((uint32_t)v4);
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

/* 0x4199e9 [partial] */
// assumes: i386_cdecl 5 (callee ret 3, caller cleanup 2) at 5 calls with inferred arguments; saves of ebx, esi not shown
uint32_t sub_4199e9() {
    extern uint32_t g_448708, g_4427dc, g_442790, g_448704;
    uint32_t v9, v10, v11;
    uint32_t v1 = g_448708;
    *(uint32_t*)(esp - 0xc) = edi;
    if (v1 == 0) sub_41c3ea();
    uint32_t v2 = g_4427dc;
    uint8_t v3 = 0;
    uint32_t v4 = esp - 0xc;
    uint32_t v5 = 0;
    while (true) {
        uint8_t v6 = *(uint8_t*)v2;
        if (v6 == v3) break;
        *(uint32_t*)(v4 - 4) = v2;
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_419a0f + 4;
        v2 = unknown_esi_419a0f + unknown_eax_419a0f + 1;
        v3 = unknown_ebx_419a0f;
        v5 = unknown_edi_419a0f;
    }
    *(uint32_t*)(v4 - 4) = v5 * 4 + 4;
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    uint32_t v7 = unknown_esp_419a23 + 4;
    g_442790 = unknown_eax_419a23;
    if (unknown_eax_419a23 == unknown_ebx_419a23) {
        *(uint32_t*)unknown_esp_419a23 = 9;
        sub_4158e7(/* unknown arguments */);
    }
    uint32_t v8 = g_4427dc;
    if (*(uint8_t*)v8 == (uint8_t)unknown_ebx_419a23) {
        v9 = unknown_eax_419a23;
    } else {
        *(uint32_t*)unknown_esp_419a23 = unknown_ebp_419a23;
        v10 = unknown_esp_419a23;
        do {
            *(uint32_t*)(v10 - 4) = v8;
            sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
            v10 = unknown_esp_419a49 + 4;
            v11 = unknown_eax_419a49 + 1;
            if (*(uint8_t*)unknown_edi_419a49 == 0x3d) {
                v9 = unknown_esi_419a49;
            } else {
                *(uint32_t*)unknown_esp_419a49 = v11;
                sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
                v10 = unknown_esp_419a58 + 4;
                *(uint32_t*)unknown_esi_419a58 = unknown_eax_419a58;
                if (unknown_eax_419a58 == unknown_ebx_419a58) {
                    *(uint32_t*)unknown_esp_419a58 = 9;
                    sub_4158e7(/* unknown arguments */);
                }
                *(uint32_t*)unknown_esp_419a58 = unknown_edi_419a58;
                *(uint32_t*)(unknown_esp_419a58 - 4) = *(uint32_t*)unknown_esi_419a58;
                sub_414b30(/* unknown arguments */);
                v9 = unknown_esi_419a58 + 4;
                v11 = unknown_ebp_419a58;
            }
            v8 = unknown_edi_419a49 + v11;
        } while (*(uint8_t*)v8 != (uint8_t)unknown_ebx_419a49);
        v7 = v10 + 4;
    }
    *(uint32_t*)(v7 - 4) = g_4427dc;
    uint32_t v12 = sub_4143bd(/* unknown arguments */);
    g_4427dc = unknown_ebx_419a23;
    *(uint32_t*)v9 = unknown_ebx_419a23;
    g_448704 = 1;
    return v12;
}

/* 0x419aa2 [partial] */
// assumes: i386_cdecl 4 (callee ret 3, caller cleanup 1), i386_stdcall 1 (import prototype 1) at 5 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_419aa2() {
    extern uint32_t g_448708, g_448700, g_4427a0, g_442788, g_442784;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 0xc) = ecx;
    *(uint32_t*)(esp - 0x10) = ebx;
    if (g_448708 == 0) sub_41c3ea();
    GetModuleFileNameA(0, 0x442850, 0x104);
    uint32_t v1 = g_448700;
    g_4427a0 = 0x442850;
    if (*(uint8_t*)v1 == 0) v1 = 0x442850;
    sub_419b3b(v1, 0, 0, esp - 8, esp - 0xc);
    *(uint32_t*)(esp - 0x30) = *(uint32_t*)(esp - 0xc) + *(uint32_t*)(esp - 8) * 4;
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    if (unknown_eax_419af8 == unknown_ebx_419af8) {
        *(uint32_t*)(unknown_esp_419af8 + 0x14) = 8;
        sub_4158e7(/* unknown arguments */);
    }
    *(uint32_t*)(unknown_esp_419af8 + 0x14) = unknown_ebp_419af8 - 8;
    *(uint32_t*)(unknown_esp_419af8 + 0x10) = unknown_ebp_419af8 - 4;
    *(uint32_t*)(unknown_esp_419af8 + 0xc) = unknown_eax_419af8 + *(uint32_t*)(unknown_ebp_419af8 - 4) * 4;
    *(uint32_t*)(unknown_esp_419af8 + 8) = unknown_eax_419af8;
    *(uint32_t*)(unknown_esp_419af8 + 4) = unknown_edi_419af8;
    sub_419b3b(/* unknown arguments */);
    uint32_t v2 = *(uint32_t*)(unknown_ebp_419af8 - 4) - 1;
    g_442788 = unknown_eax_419af8;
    g_442784 = v2;
    return v2;
}

/* 0x419b3b [complete] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_419b3b(uint32_t stack_4, uint32_t *stack_8, uint8_t *stack_c, uint32_t *stack_10, uint32_t stack_14) {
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
            if ((*(uint8_t*)((uint32_t)v6 + 0x4474a1) & 4) == 0) {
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
            if ((*(uint8_t*)((uint32_t)v9 + 0x4474a1) & 4) == 0 || (*(uint32_t*)v1 = *(uint32_t*)v1 + 1, v3 == 0)) {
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
                    if ((*(uint8_t*)((uint32_t)v14 + 0x4474a1) & 4) != 0) {
                        v8 = v8 + 1;
                        *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
                    }
                } else {
                    if ((*(uint8_t*)((uint32_t)v14 + 0x4474a1) & 4) != 0) {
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

/* 0x419cef [partial] */
// assumes: i386_stdcall 8 (import prototype 8), i386_cdecl 2 (callee ret 1, caller cleanup 1) at 10 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
void sub_419cef() {
    extern uint32_t g_442954;
    uint32_t v1, v2, v3, v7, v8;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp - 8) = ecx;
    *(uint32_t*)(esp - 0x18) = edi;
    if (g_442954 != 0) {
        if (g_442954 != 1) {
            if (g_442954 != 2) return;
            v1 = 0;
            goto L_419dcc;
        }
        v2 = 0;
    } else {
        v2 = GetEnvironmentStringsW();
        if (v2 == 0) {
            v1 = GetEnvironmentStrings();
            if (v1 == 0) return;
            g_442954 = 2;
            goto L_419dcc;
        }
        g_442954 = 1;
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
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    v7 = unknown_esp_419d8b + 4;
    *(uint32_t*)(unknown_esp_419d8b + 0x14) = unknown_eax_419d8b;
    if (unknown_eax_419d8b == unknown_ebx_419d8b) {
        v2 = unknown_esi_419d8b;
        *(uint32_t*)(v7 - 4) = v2;
        FreeEnvironmentStringsW(/* unknown arguments */);
        return;
    }
    *(uint32_t*)unknown_esp_419d8b = *(uint32_t*)(unknown_esp_419d8b - 4) = unknown_ebx_419d8b;
    *(uint32_t*)(unknown_esp_419d8b - 8) = unknown_ebp_419d8b;
    *(uint32_t*)(unknown_esp_419d8b - 0xc) = unknown_eax_419d8b;
    *(uint32_t*)(unknown_esp_419d8b - 0x10) = *(uint32_t*)(unknown_esp_419d8b + 0x18);
    *(uint32_t*)(unknown_esp_419d8b - 0x14) = unknown_esi_419d8b;
    *(uint32_t*)(unknown_esp_419d8b - 0x18) = *(uint32_t*)(unknown_esp_419d8b - 0x1c) = unknown_ebx_419d8b;
    if (WideCharToMultiByte(/* unknown arguments */) == 0) {
        *(uint32_t*)unknown_esp_419d8b = *(uint32_t*)(unknown_esp_419d8b + 0x14);
        sub_4143bd(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_419d8b + 0x14) = unknown_ebx_419d8b;
    }
    v2 = unknown_esi_419d8b;
    *(uint32_t*)(v7 - 4) = v2;
    FreeEnvironmentStringsW(/* unknown arguments */);
    return;
L_419dcc:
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
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    if (unknown_eax_419df2 != unknown_ebx_419df2) {
        *(uint32_t*)unknown_esp_419df2 = unknown_ebp_419df2;
        *(uint32_t*)(unknown_esp_419df2 - 4) = unknown_edi_419df2;
        *(uint32_t*)(unknown_esp_419df2 - 8) = unknown_eax_419df2;
        sub_415d40(/* unknown arguments */);
    }
    *(uint32_t*)unknown_esp_419df2 = unknown_edi_419df2;
    FreeEnvironmentStringsA(/* unknown arguments */);
}

/* 0x419e2c [partial] */
// assumes: i386_cdecl 3 (caller cleanup 3) at 3 calls with inferred arguments; saves of ebx, esi, edi not shown
uint32_t sub_419e2c() {
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x1c) = esp - 4;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = *(uint32_t*)(unknown_ebp_419e36 + 0xc);
    uint32_t v2 = *(uint32_t*)(unknown_ebp_419e36 + 8);
    if ((*(uint32_t*)(v2 + 4) & 6) != 0) {
        *(uint32_t*)(unknown_esp_419e36 - 4) = unknown_ebp_419e36;
        *(uint32_t*)(unknown_esp_419e36 - 8) = 0xffffffff;
        *(uint32_t*)(unknown_esp_419e36 - 0xc) = v1;
        sub_4194a2(/* unknown arguments */);
        return 1;
    }
    *(uint32_t*)(unknown_ebp_419e36 - 8) = v2;
    *(uint32_t*)(unknown_ebp_419e36 - 4) = *(uint32_t*)(unknown_ebp_419e36 + 0x10);
    *(uint32_t*)(v1 - 4) = unknown_ebp_419e36 - 8;
    uint32_t v3 = *(uint32_t*)(v1 + 0xc);
    uint32_t v4 = *(uint32_t*)(v1 + 8);
    uint32_t v5 = unknown_ebp_419e36;
    uint32_t v6 = unknown_esp_419e36;
    while (v3 != 0xffffffff) {
        uint32_t v7 = v4 + (v3 + v3 * 2) * 4 + 4;
        if (*(uint32_t*)v7 != 0) {
            *(uint32_t*)(v6 - 4) = v3;
            *(uint32_t*)(v6 - 8) = v5;
            ((uint32_t (*)())*(uint32_t*)v7)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v5 = *(uint32_t*)unknown_esp_419e73;
            v6 = unknown_esp_419e73 + 8;
            v3 = *(uint32_t*)(unknown_esp_419e73 + 4);
            v1 = *(uint32_t*)(v5 + 0xc);
            if (unknown_eax_419e73 != 0) {
                if ((int32_t)unknown_eax_419e73 < 0) return 0;
                *(uint32_t*)(unknown_esp_419e73 + 4) = v1;
                sub_419460(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_419e73 + 4) = v3;
                *(uint32_t*)unknown_esp_419e73 = v1;
                sub_4194a2(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_419e73 + 4) = 1;
                sub_419536(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the frame helper 0x419536 cannot be composed: an address the helper computes is not on the stack */
                uint32_t v8 = unknown_edi_419ea4 + unknown_ecx_419ea4 * 4;
                *(uint32_t*)(unknown_ebx_419ea4 + 0xc) = *(uint32_t*)v8;
                ((uint32_t (*)())*(uint32_t*)(v8 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v5 = unknown_ebp_419eaf;
                v6 = unknown_esp_419eaf;
                v1 = unknown_ebx_419eaf;
                v3 = unknown_esi_419eaf;
            }
        }
        v4 = *(uint32_t*)(v1 + 8);
        v3 = *(uint32_t*)(v4 + (v3 + v3 * 2) * 4);
    }
    return 1;
}

/* 0x419f04 [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_419f04() {
    extern uint32_t g_4427e4, g_423e84, g_442958;
    uint32_t v3;
    uint32_t v1 = g_4427e4;
    if (v1 != 1) {
        if (v1 != 0 || g_423e84 != 1) return v1;
    }
    sub_419f3d(/*?*/ 0xfc);
    uint32_t v2 = g_442958;
    if (v2 == 0) {
        v3 = esp;
    } else {
        ((uint32_t (*)())v2)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        v3 = unknown_esp_419f2f;
    }
    *(uint32_t*)(v3 - 4) = 0xff;
    return sub_419f3d(/* unknown arguments */);
}

/* 0x419f3d [partial] */
// assumes: i386_stdcall 3 (import prototype 3), i386_cdecl 7 (callee ret 6, caller cleanup 1) at 10 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_419f3d(uint32_t stack_4) {
    extern uint32_t g_4427e4, g_423e84;
    uint32_t v6;
    *(uint32_t*)(esp - 4) = ebp;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = 0;
    uint32_t v3 = 0x424208;
    while (v1 != *(uint32_t*)v3) {
        v3 = v3 + 8;
        v2 = v2 + 1;
        if ((int32_t)v3 >= 0x424298) break;
    }
    *(uint32_t*)(esp - 0x1ac) = esi;
    uint32_t v4 = v2 << 3;
    if (v1 != *(uint32_t*)(v4 + 0x424208)) return v3;
    v3 = g_4427e4;
    if (v3 == 1) {
        *(uint32_t*)(esp - 0x1b0) = 0;
        *(uint32_t*)(esp - 0x1b4) = esp + 4;
        *(uint32_t*)(esp - 0x1b8) = *(uint32_t*)(v4 + 0x42420c);
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)unknown_esp_41a075 = unknown_eax_41a075;
        *(uint32_t*)(unknown_esp_41a075 - 4) = *(uint32_t*)unknown_esi_41a075;
        *(uint32_t*)(unknown_esp_41a075 - 8) = 0xfffffff4;
        *(uint32_t*)(unknown_esp_41a075 - 8) = GetStdHandle(/* unknown arguments */);
        return WriteFile(/* unknown arguments */);
    }
    if (v3 == 0 && g_423e84 == 1) {
        *(uint32_t*)(esp - 0x1b0) = 0;
        *(uint32_t*)(esp - 0x1b4) = esp + 4;
        *(uint32_t*)(esp - 0x1b8) = *(uint32_t*)(v4 + 0x42420c);
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)unknown_esp_41a075 = unknown_eax_41a075;
        *(uint32_t*)(unknown_esp_41a075 - 4) = *(uint32_t*)unknown_esi_41a075;
        *(uint32_t*)(unknown_esp_41a075 - 8) = 0xfffffff4;
        *(uint32_t*)(unknown_esp_41a075 - 8) = GetStdHandle(/* unknown arguments */);
        return WriteFile(/* unknown arguments */);
    }
    if (v1 == 0xfc) return v3;
    if (GetModuleFileNameA(0, esp - 0x1a8, 0x104) == 0) sub_414b30(esp - 0x1a8, "<program name unknown>" /* 0x41e6a8 */);
    *(uint32_t*)(esp - 0x1b0) = edi;
    *(uint32_t*)(esp - 0x1b4) = esp - 0x1a8;
    sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
    uint32_t v5 = unknown_esp_419fd5 + 4;
    if (unknown_eax_419fd5 + 1 <= 0x3c) {
        v6 = unknown_edi_419fd5;
    } else {
        *(uint32_t*)unknown_esp_419fd5 = unknown_ebp_419fd5 - 0x1a4;
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_419fe8 - 4) = 3;
        v6 = unknown_eax_419fe8 + (unknown_ebp_419fe8 - 0x1df);
        *(uint32_t*)(unknown_esp_419fe8 - 8) = 0x421eac;
        *(uint32_t*)(unknown_esp_419fe8 - 0xc) = v6;
        sub_4149b0(/* unknown arguments */);
        v5 = unknown_esp_419fe8 + 4;
    }
    *(uint32_t*)(v5 - 4) = 0x41e68c;
    *(uint32_t*)(v5 - 8) = unknown_ebp_419fd5 - 0xa0;
    sub_414b30(/* unknown arguments */);
    *(uint32_t*)(v5 - 0xc) = v6;
    *(uint32_t*)(v5 - 0x10) = unknown_ebp_419fd5 - 0xa0;
    sub_414b40(/* unknown arguments */);
    *(uint32_t*)(v5 - 0x14) = 0x41e688;
    *(uint32_t*)(v5 - 0x18) = unknown_ebp_419fd5 - 0xa0;
    sub_414b40(/* unknown arguments */);
    *(uint32_t*)(v5 - 0x1c) = *(uint32_t*)(unknown_esi_419fd5 + 0x42420c);
    *(uint32_t*)(v5 - 0x20) = unknown_ebp_419fd5 - 0xa0;
    sub_414b40(/* unknown arguments */);
    *(uint32_t*)(v5 - 0x24) = 0x12010;
    *(uint32_t*)(v5 - 0x28) = 0x41e660;
    *(uint32_t*)(v5 - 0x2c) = unknown_ebp_419fd5 - 0xa0;
    return sub_41cb5f(/* unknown arguments */);
}

/* 0x41a090 [complete] */
uint32_t sub_41a090(uint32_t stack_4) {
    extern uint32_t g_44276c, g_442768;
    uint32_t v1 = stack_4;
    g_44276c = v1;
    uint32_t v2 = 0;
    uint32_t v3 = 0x424298;
    while (v1 != *(uint32_t*)v3) {
        v3 = v3 + 8;
        v2 = v2 + 1;
        if ((int32_t)v3 >= 0x424400) {
            if (v1 < 0x13) {
                if (v1 >= 0xbc) {
                    g_442768 = 8;
                    if (v1 <= 0xca) return v3;
                }
                g_442768 = 0x16;
                return v3;
            }
            if (v1 > 0x24) {
                if (v1 < 0xbc) {
                    g_442768 = 0x16;
                    return v3;
                }
                g_442768 = 8;
                if (v1 > 0xca) g_442768 = 0x16;
                return v3;
            }
            g_442768 = 0xd;
            return v3;
        }
    }
    uint32_t v4 = *(uint32_t*)(v2 * 8 + 0x42429c);
    g_442768 = v4;
    return v4;
}

/* 0x41a0f7 [partial] */
// assumes: saves of ebx, esi not shown
void sub_41a0f7() {
    extern uint32_t g_4486e0;
    uint32_t v3;
    *(uint32_t*)(esp - 0xc) = edi;
    uint32_t v1 = 0;
    uint32_t v2 = 0x4485e0;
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
        if ((int32_t)v2 >= 0x4486e0) return;
    }
    *(uint32_t*)(esp - 0x10) = 0x100;
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    if (unknown_eax_41a149 == 0) return;
    g_4486e0 = g_4486e0 + 0x20;
    uint32_t v5 = unknown_edi_41a149 * 4 + 0x4485e0;
    uint32_t v6 = unknown_eax_41a149 + 0x100;
    *(uint32_t*)v5 = unknown_eax_41a149;
    uint32_t v7 = unknown_eax_41a149;
    while (v7 < v6) {
        *(uint8_t*)(v7 + 4) = 0;
        *(uint32_t*)v7 = 0xffffffff;
        *(uint8_t*)(v7 + 5) = 0xa;
        v7 = v7 + 8;
        v6 = *(uint32_t*)v5 + unknown_esi_41a149;
    }
}

/* 0x41a18c [partial] */
struct s_41a18c_1 {
    uint32_t field_0;
    uint32_t field_4;
};
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; saves of esi not shown
uint32_t sub_41a18c(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_c;
    extern uint32_t g_4486e0, g_423e84, g_44276c, g_442768;
    struct s_41a18c_1 local_14;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = g_4486e0;
    *(uint32_t*)(esp - 8) = edi;
    if (v1 >= v2) {
        g_44276c = 0;
        g_442768 = 9;
        return 0xffffffff;
    }
    uint32_t v3 = (uint32_t)((int32_t)v1 >> 5) * 4 + 0x4485e0;
    uint32_t v4 = (v1 & 0x1f) << 3;
    if (*(uint32_t*)(*(uint32_t*)v3 + v4) != 0xffffffff) {
        g_44276c = 0;
        g_442768 = 9;
        return 0xffffffff;
    }
    uint32_t v5 = g_423e84;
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

/* 0x41a203 [partial] */
struct s_41a203_1 {
    uint32_t field_0;
    uint32_t field_4;
};
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; saves of esi not shown
uint32_t sub_41a203(uint32_t stack_4) {
    extern uint32_t g_4486e0, g_423e84, g_44276c, g_442768;
    struct s_41a203_1 local_10;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = g_4486e0;
    *(uint32_t*)(esp - 8) = edi;
    if (v1 >= v2) {
        g_44276c = 0;
        g_442768 = 9;
        return 0xffffffff;
    }
    uint32_t v3 = (uint32_t)((int32_t)v1 >> 5) * 4 + 0x4485e0;
    uint32_t v4 = (v1 & 0x1f) << 3;
    uint32_t v5 = *(uint32_t*)v3 + v4;
    if ((*(uint8_t*)(v5 + 4) & 1) == 0 || *(uint32_t*)v5 == 0xffffffff) {
        g_44276c = 0;
        g_442768 = 9;
        return 0xffffffff;
    }
    if (g_423e84 == 1) {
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

/* 0x41a27d [complete] */
uint32_t sub_41a27d(uint32_t stack_4) {
    extern uint32_t g_4486e0, g_44276c, g_442768;
    if (stack_4 < g_4486e0) {
        uint32_t v1 = *(uint32_t*)((uint32_t)((int32_t)stack_4 >> 5) * 4 + 0x4485e0) + (stack_4 & 0x1f) * 8;
        if ((*(uint8_t*)(v1 + 4) & 1) != 0) return *(uint32_t*)v1;
    }
    g_44276c = 0;
    g_442768 = 9;
    return 0xffffffff;
}

/* 0x41a311 [complete] */
uint32_t sub_41a311(uint32_t stack_4) {
    extern uint32_t g_4486e0;
    uint32_t v1 = stack_4;
    if (v1 < g_4486e0) return (((v1 & 0x1f) & 0xffffff00) | *(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x4485e0) + (v1 & 0x1f) * 8 + 4)) & 0x40;
    return 0;
}

/* 0x41a340 [partial] */
// assumes: saves of ebp, edi, esi not shown
void sub_41a340(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    uint32_t v3 = *(uint32_t*)(esp + 4);
    if (v3 <= v1 || v3 >= v2 + v1) {
        if ((v3 & 3) != 0) {
            if (v2 < 4) {
                __jump_indirect(*(uint32_t*)((v2 - 4) * 4 + 0x41a498));
            }
            __jump_indirect(*(uint32_t*)((v3 & 3) * 4 + 0x41a3a0));
        }
        if ((v2 >> 2) < 8) {
            __jump_indirect(*(uint32_t*)((v2 >> 2) * 4 + 0x41a41c));
        }
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __jump_indirect(*(uint32_t*)(unknown_edx_41a373 * 4 + 0x41a488));
    }
    uint32_t v4 = (v2 + v3 - 4) & 3;
    if (v4 != 0) {
        if (v2 < 4) {
            __jump_indirect(*(uint32_t*)(v2 * 4 + 0x41a620));
        }
        __jump_indirect(*(uint32_t*)(v4 * 4 + 0x41a528));
    }
    if ((v2 >> 2) < 8) {
        __jump_indirect(*(uint32_t*)((0 - (v2 >> 2)) * 4 + 0x41a5d0));
    }
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __jump_indirect(*(uint32_t*)(unknown_edx_41a4f6 * 4 + 0x41a620));
}

/* 0x41a675 [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; 7 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_41a675(uint32_t stack_4, uint16_t stack_8) {
    uint32_t local_8;
    extern uint32_t g_442808, g_423e6c, g_442818, g_442768;
    uint32_t v2;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 == 0) return v1;
    if (g_442808 != 0) {
        *(uint32_t*)(esp + 4) = 0;
        local_8 = esp + 4;
        v2 = WideCharToMultiByte(g_442818, 0x220, esp + 8, 1, v1, g_423e6c, 0, esp + 4);
        if (v2 != 0 && *(uint32_t*)(esp + 4) == 0) return v2;
        g_442768 = 0x2a;
        return 0xffffffff;
    }
    if (*(uint16_t*)(esp + 8) > 0xff) {
        g_442768 = 0x2a;
        return 0xffffffff;
    }
    local_8 = 1;
    *(uint8_t*)v1 = *(uint16_t*)(esp + 8);
    return local_8;
}

/* 0x41a7c5 [partial] */
// assumes: i386_stdcall 4 (import prototype 4), i386_cdecl 5 (callee ret 5) at 9 calls with inferred arguments; saves of ebx, esi not shown
void sub_41a7c5(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_442a60, g_442768, g_44276c, g_442770;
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
        if (((uint8_t)(v1 >> 8) & 0x40) != 0 || g_442a60 != 0x8000) *(uint8_t*)(esp - 5) = *(uint8_t*)(esp - 5) | 0x80;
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
            g_442768 = 0x16;
            g_44276c = 0;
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
            g_442768 = 0x16;
            g_44276c = 0;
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
                g_442768 = 0x16;
                g_44276c = 0;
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
                g_442768 = 0x16;
                g_44276c = 0;
                return;
            }
            *(uint32_t*)(esp - 0xc) = 2;
        }
    }
    uint32_t v5 = *(uint32_t*)(esp + 8);
    if ((v5 & 0x100) != 0 && (((g_442770 ^ 0xff) & *(uint32_t*)(esp + 0x10)) & 0x80) == 0) *(uint32_t*)(esp - 0x30) = 1;
    if ((v5 & 0x40) != 0) *(uint8_t*)(esp - 0xe) = *(uint8_t*)(esp - 0xe) | 1;
    sub_41a0f7(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41a0f7 reads ebx at entry, outside the 32-bit conventions */
    if (unknown_eax_41a93d == 0xffffffff) {
        g_44276c = 0;
        g_442768 = 0x18;
        return;
    }
    *(uint32_t*)(unknown_esp_41a93d - 4) = 0;
    *(uint32_t*)(unknown_esp_41a93d - 8) = unknown_esi_41a93d;
    *(uint32_t*)(unknown_esp_41a93d - 0xc) = *(uint32_t*)(unknown_ebp_41a93d - 8);
    *(uint32_t*)(unknown_esp_41a93d - 0x10) = unknown_ebp_41a93d - 0x1c;
    *(uint32_t*)(unknown_esp_41a93d - 0x14) = *(uint32_t*)(unknown_ebp_41a93d - 0x10);
    *(uint32_t*)(unknown_esp_41a93d - 0x18) = *(uint32_t*)(unknown_ebp_41a93d - 0xc);
    *(uint32_t*)(unknown_esp_41a93d - 0x1c) = *(uint32_t*)(unknown_ebp_41a93d + 8);
    uint32_t v6 = CreateFileA(/* unknown arguments */);
    if (v6 == 0xffffffff) {
        *(uint32_t*)(unknown_esp_41a93d - 4) = GetLastError();
        sub_41a090(/* unknown arguments */);
        return;
    }
    *(uint32_t*)(unknown_esp_41a93d - 4) = v6;
    uint32_t v7 = GetFileType(/* unknown arguments */);
    if (v7 == 0) {
        *(uint32_t*)(unknown_esp_41a93d - 4) = v6;
        CloseHandle(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_41a93d - 4) = GetLastError();
        sub_41a090(/* unknown arguments */);
        return;
    }
    if (v7 != 2) {
        if (v7 == 3) *(uint8_t*)(unknown_ebp_41a93d - 1) = *(uint8_t*)(unknown_ebp_41a93d - 1) | 8;
    } else {
        *(uint8_t*)(unknown_ebp_41a93d - 1) = *(uint8_t*)(unknown_ebp_41a93d - 1) | 0x40;
    }
    *(uint32_t*)(unknown_esp_41a93d - 4) = v6;
    *(uint32_t*)(unknown_esp_41a93d - 8) = unknown_eax_41a93d;
    sub_41a18c(/* unknown arguments */);
    uint8_t v8 = *(uint8_t*)(unknown_ebp_41a93d - 1) | 1;
    *(uint8_t*)(unknown_ebp_41a93d + 0xb) = v8;
    uint32_t v9 = (uint32_t)((int32_t)unknown_eax_41a93d >> 5) * 4 + 0x4485e0;
    uint32_t v10 = (unknown_eax_41a93d & 0x1f) << 3;
    uint8_t v11 = *(uint8_t*)(unknown_ebp_41a93d + 0xb) & 0x48;
    uint32_t v12 = *(uint32_t*)v9;
    *(uint8_t*)(unknown_ebp_41a93d + 0xb) = v11;
    *(uint8_t*)(v12 + v10 + 4) = v8;
    if (v11 != 0) {
        if (*(uint8_t*)(unknown_ebp_41a93d + 0xb) != 0 || (*(uint8_t*)(unknown_ebp_41a93d + 0xc) & 8) == 0) return;
        v13 = *(uint32_t*)v9 + v10 + 4;
        *(uint8_t*)v13 = *(uint8_t*)v13 | 0x20;
        return;
    }
    if ((v8 & 0x80) == 0 || (*(uint8_t*)(unknown_ebp_41a93d + 0xc) & 2) == 0) {
        if (*(uint8_t*)(unknown_ebp_41a93d + 0xb) == 0 && (*(uint8_t*)(unknown_ebp_41a93d + 0xc) & 8) != 0) {
            v13 = *(uint32_t*)v9 + v10 + 4;
            *(uint8_t*)v13 = *(uint8_t*)v13 | 0x20;
        }
        return;
    }
    *(uint32_t*)(unknown_esp_41a93d - 4) = 2;
    *(uint32_t*)(unknown_esp_41a93d - 8) = 0xffffffff;
    *(uint32_t*)(unknown_esp_41a93d - 0xc) = unknown_eax_41a93d;
    uint32_t v14 = sub_416075(/* unknown arguments */);
    *(uint32_t*)(unknown_ebp_41a93d - 0x10) = v14;
    if (v14 == 0xffffffff) {
        if (g_44276c == 0x83) {
            if (*(uint8_t*)(unknown_ebp_41a93d + 0xb) == 0 && (*(uint8_t*)(unknown_ebp_41a93d + 0xc) & 8) != 0) {
                v13 = *(uint32_t*)v9 + v10 + 4;
                *(uint8_t*)v13 = *(uint8_t*)v13 | 0x20;
            }
            return;
        }
        v15 = unknown_esp_41a93d;
    } else {
        *(uint8_t*)(unknown_ebp_41a93d + 0x13) = 0;
        *(uint32_t*)(unknown_esp_41a93d - 4) = 1;
        *(uint32_t*)(unknown_esp_41a93d - 8) = unknown_ebp_41a93d + 0x13;
        *(uint32_t*)(unknown_esp_41a93d - 0xc) = unknown_eax_41a93d;
        sub_415b44(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415b44 reads eax at entry, outside the 32-bit conventions */
        v15 = unknown_esp_41aa20 + 0xc;
        if (unknown_eax_41aa20 == 0 && *(uint8_t*)(unknown_ebp_41aa20 + 0x13) == 0x1a) {
            *(uint32_t*)(unknown_esp_41aa20 + 8) = *(uint32_t*)(unknown_ebp_41aa20 - 0x10);
            *(uint32_t*)(unknown_esp_41aa20 + 4) = unknown_ebx_41aa20;
            if (sub_41cbe8(/* unknown arguments */) == 0xffffffff) {
                *(uint32_t*)(v15 - 4) = unknown_ebx_41a93d;
                sub_415959(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415959 reads eax at entry, outside the 32-bit conventions */
                return;
            }
        }
        *(uint32_t*)(unknown_esp_41aa20 + 8) = *(uint32_t*)(unknown_esp_41aa20 + 4) = 0;
        *(uint32_t*)unknown_esp_41aa20 = unknown_ebx_41aa20;
        if (sub_416075(/* unknown arguments */) != 0xffffffff) {
            v10 = unknown_esi_41aa20;
            v9 = unknown_edi_41aa20;
            if (*(uint8_t*)(unknown_ebp_41a93d + 0xb) == 0 && (*(uint8_t*)(unknown_ebp_41a93d + 0xc) & 8) != 0) {
                v13 = *(uint32_t*)v9 + v10 + 4;
                *(uint8_t*)v13 = *(uint8_t*)v13 | 0x20;
            }
            return;
        }
    }
    *(uint32_t*)(v15 - 4) = unknown_ebx_41a93d;
    sub_415959(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415959 reads eax at entry, outside the 32-bit conventions */
}

/* 0x41aad6 [complete] */
// assumes: i386_thiscall 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi not shown
uint32_t sub_41aad6(uint8_t *stack_4, uint32_t stack_8) {
    extern uint32_t g_44738c;
    uint32_t v5;
    flags_t v6;
    uint8_t *v7;
    if (g_44738c == 0) {
        return sub_41cd30(ecx, stack_4, stack_8);
    }
    uint8_t *v1 = stack_4;
    uint8_t *v2 = 0;
    uint32_t v3 = ebx;
    do {
        uint8_t v4 = *v1;
        v5 = (v3 & 0xffffff00) | v4;
        if ((*(uint8_t*)((uint32_t)v4 + 0x4474a1) & 4) == 0) {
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

/* 0x41ab36 [complete] */
// assumes: saves of ebp, esi not shown
uint32_t sub_41ab36(uint32_t stack_4, uint8_t *stack_8, uint32_t stack_c) {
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

/* 0x41abaa [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_41abaa(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_44738c;
    uint8_t v2;
    uint32_t v3;
    if (g_44738c == 0) {
        return sub_4182d0(stack_4, stack_8);
    }
    uint32_t v1 = stack_4;
    while (true) {
        v2 = *(uint8_t*)v1;
        if (v2 == 0) break;
        if ((*(uint8_t*)((uint32_t)v2 + 0x4474a1) & 4) == 0) {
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

/* 0x41ac1d [partial] */
// assumes: i386_cdecl 4 (callee ret 3, callee ret, depth unproven 1), i386_stdcall 7 (import prototype 7) at 11 calls with inferred arguments; 9 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_41ac1d(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_442768, g_44276c, g_4486e0;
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
            g_442768 = 0x16;
            g_44276c = 0;
            return 0xffffffff;
        }
        if (v1 > 3) {
            if (v1 != 4) {
                g_442768 = 0x16;
                g_44276c = 0;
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
    sub_418260(esp - 0x64, 0, v5);
    *(uint32_t*)(esp - 0x64) = v5;
    uint32_t v6 = g_4486e0;
    if (v6 != 0) {
        v7 = v6 - 1;
        while (*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v7 >> 5) * 4 + 0x4485e0) + (v7 & 0x1f) * 8 + 4) == 0) {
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
    uint32_t v10 = sub_41480b(/*?*/ (uint32_t)v9);
    *(uint32_t*)(esp - 0x30) = v10;
    *(uint32_t*)v10 = v6;
    uint32_t v11 = *(uint32_t*)(esp - 0x30);
    uint32_t v12 = v11 + 4;
    uint32_t v13 = v11 + v6 + 4;
    if ((int32_t)v6 > 0) {
        v14 = 0;
        do {
            uint32_t v15 = *(uint32_t*)((uint32_t)((int32_t)v14 >> 5) * 4 + 0x4485e0) + (v14 & 0x1f) * 8;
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
    g_442768 = 0;
    *(uint32_t*)(esp - 0x74) = esp - 0x20;
    *(uint32_t*)(esp - 0x78) = esp - 0x64;
    *(uint32_t*)(esp - 0x7c) = 0;
    *(uint32_t*)(esp - 0x80) = *(uint32_t*)(esp + 0x10);
    g_44276c = 0;
    uint32_t v20 = CreateProcessA(*(uint32_t*)(esp + 8), *(uint32_t*)(esp - 0x10), 0, 0, 1, *(uint32_t*)(esp - 0xc) /* , more arguments unknown */);
    uint32_t v21 = GetLastError();
    *(uint32_t*)(esp - 0x74) = *(uint32_t*)(esp - 0x30);
    sub_4143bd(*(uint32_t*)(esp - 0x30));
    if (v20 == 0) {
        *(uint32_t*)(esp - 0x74) = v21;
        sub_41a090(v21);
        return 0xffffffff;
    }
    if (*(uint32_t*)(esp + 4) != 2) {
        v22 = esp - 4;
        v23 = esp - 0x70;
        v24 = 0;
    } else {
        *(uint32_t*)(esp - 0x74) = 0;
        sub_413e8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x413e8e's returns are not understood (depth-unknown) */
        v22 = unknown_ebp_41adaa;
        v23 = unknown_esp_41adaa;
        v24 = unknown_edi_41adaa;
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

/* 0x41adfc [partial] */
// assumes: i386_cdecl 7 (caller cleanup 2, callee ret 5) at 7 calls with inferred arguments; saves of esi not shown
uint32_t sub_41adfc(uint32_t stack_4) {
    extern uint32_t g_4427dc, g_442768, g_44276c;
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
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_41ae14 + 4;
        v5 = unknown_edi_41ae14 + unknown_eax_41ae14 + 1;
        v3 = unknown_ebp_41ae14;
        v1 = unknown_ebx_41ae14;
        v2 = unknown_esi_41ae14;
    }
    *(uint32_t*)(v4 - 4) = v5;
    uint32_t v7 = sub_4142d4(/* unknown arguments */);
    uint32_t v8 = *(uint32_t*)(v3 + 0x10);
    *(uint32_t*)v8 = v7;
    if (v7 == 0) {
        *(uint32_t*)(*(uint32_t*)(v3 + 0x14)) = 0;
        g_442768 = 0xc;
        g_44276c = 8;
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
            sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
            v4 = unknown_esp_41ae4c + 4;
            v8 = *(uint32_t*)unknown_esp_41ae4c;
            v2 = unknown_esi_41ae4c + unknown_eax_41ae4c + 1;
            v3 = unknown_ebp_41ae4c;
            v9 = unknown_edi_41ae4c;
        }
        v14 = g_4427dc;
        if (v14 == 0) {
            sub_419cef(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x419cef's returns are not understood (depth-unknown) */
            g_4427dc = unknown_eax_41ae88;
            if (unknown_eax_41ae88 == 0) return 0xffffffff;
            v3 = unknown_ebp_41ae88;
            v4 = unknown_esp_41ae88;
            v2 = unknown_esi_41ae88;
            v14 = unknown_eax_41ae88;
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
                sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
                v11 = unknown_ebx_41aeaa + unknown_eax_41aeaa + 1;
                v16 = g_4427dc;
                v4 = unknown_esp_41aeaa + 4;
                v14 = v16 + v11;
                uint8_t v17 = *(uint8_t*)v14;
                v15 = (*(uint32_t*)unknown_esp_41aeaa & 0xffffff00) | v17;
                if (v17 == 0) {
                    v3 = unknown_ebp_41aeaa;
                    v2 = unknown_esi_41aeaa;
                    v14 = v16;
                    break;
                }
                v3 = unknown_ebp_41aeaa;
                v2 = unknown_esi_41aeaa;
            }
        }
        v18 = v14 + v11;
        v12 = v11;
        while (*(uint8_t*)v18 == 0x3d) {
            if (*(uint8_t*)(v18 + 1) == 0 || *(uint8_t*)(v18 + 2) != 0x3a || *(uint8_t*)(v18 + 3) != 0x3d) break;
            *(uint32_t*)(v4 - 4) = v18 + 4;
            sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
            v12 = unknown_edi_41aee2 + unknown_eax_41aee2 + 5;
            v4 = unknown_esp_41aee2 + 4;
            v18 = g_4427dc + v12;
            v3 = unknown_ebp_41aee2;
            v11 = unknown_ebx_41aee2;
            v2 = unknown_esi_41aee2;
        }
        uint32_t v19 = v4 - 4;
        *(uint32_t*)v19 = v12 - v11 + v2;
        uint32_t v20 = sub_4142d4(/* unknown arguments */);
        *(uint32_t*)(*(uint32_t*)(v3 + 0x14)) = v20;
        if (v20 == 0) {
            uint32_t v21 = *(uint32_t*)(v3 + 0x10);
            *(uint32_t*)v19 = *(uint32_t*)v21;
            sub_4143bd(/* unknown arguments */);
            *(uint32_t*)v21 = 0;
            g_442768 = 0xc;
            g_44276c = 8;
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
        sub_414b30(/* unknown arguments */);
        uint32_t v26 = *(uint32_t*)v24;
        *(uint32_t*)(v4 - 0xc) = *(uint32_t*)v26;
        *(uint32_t*)v22 = v26 + 4;
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_41af4c + 0xc;
        v27 = unknown_esi_41af4c + unknown_eax_41af4c + 1;
        v3 = unknown_ebp_41af4c;
        v11 = unknown_ebx_41af4c;
        v12 = unknown_edi_41af4c;
    } else {
        v27 = v23 + 1;
    }
    while (true) {
        uint32_t v28 = v3 + 0x10;
        uint32_t v29 = *(uint32_t*)(*(uint32_t*)v28);
        if (v29 == 0) break;
        *(uint32_t*)(v4 - 4) = v29;
        *(uint32_t*)(v4 - 8) = v27;
        sub_414b30(/* unknown arguments */);
        uint32_t v30 = *(uint32_t*)v28;
        *(uint32_t*)v28 = *(uint32_t*)v28 + 4;
        *(uint32_t*)(v4 - 0xc) = *(uint32_t*)v30;
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_41af72 + 0xc;
        v23 = unknown_esi_41af72 + unknown_eax_41af72;
        *(uint8_t*)v23 = 0x20;
        v3 = unknown_ebp_41af72;
        v11 = unknown_ebx_41af72;
        v12 = unknown_edi_41af72;
        v27 = v23 + 1;
    }
    uint32_t v31 = *(uint32_t*)(v3 + 0x14);
    *(uint8_t*)(v27 - 1) = 0;
    *(uint8_t*)v27 = 0;
    uint32_t v32 = *(uint32_t*)v31;
    if (*(uint32_t*)(v3 + 0xc) != 0) {
        *(uint32_t*)(v4 - 4) = v12 - v11;
        *(uint32_t*)(v4 - 8) = g_4427dc + v11;
        *(uint32_t*)(v4 - 0xc) = v32;
        sub_415d40(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415d40's returns are not understood (tail) */
        v4 = unknown_esp_41afa4 + 0xc;
        v32 = unknown_esi_41afa4 + (unknown_edi_41afa4 - unknown_ebx_41afa4);
        v33 = *(uint32_t*)(unknown_ebp_41afa4 + 0xc);
        while (true) {
            uint32_t v34 = *(uint32_t*)v33;
            if (v34 == 0) {
                v3 = unknown_ebp_41afa4;
                break;
            }
            *(uint32_t*)(v4 - 4) = v34;
            *(uint32_t*)(v4 - 8) = v32;
            sub_414b30(/* unknown arguments */);
            *(uint32_t*)(v4 - 0xc) = *(uint32_t*)v33;
            sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
            v4 = unknown_esp_41afc6 + 0xc;
            v32 = unknown_esi_41afc6 + unknown_eax_41afc6 + 1;
            v33 = unknown_edi_41afc6;
        }
    }
    if (v32 != 0) {
        if (v32 == *(uint32_t*)(*(uint32_t*)(v3 + 0x14))) {
            *(uint8_t*)v32 = 0;
            v32 = v32 + 1;
        }
        *(uint8_t*)v32 = 0;
    }
    *(uint32_t*)(v4 - 4) = g_4427dc;
    sub_4143bd(/* unknown arguments */);
    g_4427dc = 0;
    return 0;
}

/* 0x41b000 [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; saves of ebp, esi not shown
void sub_41b000() {
    *(uint32_t*)(esp - 8) = ecx;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_41b006 - 4) = *(uint32_t*)(unknown_ebp_41b006 - 4);
    uint32_t v1 = sub_41b04b(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_41b006 - 8) = (v1 & (*(uint32_t*)(unknown_ebp_41b006 + 0xc) ^ 0xffffffff)) | (*(uint32_t*)(unknown_ebp_41b006 + 8) & *(uint32_t*)(unknown_ebp_41b006 + 0xc));
    *(uint32_t*)(unknown_ebp_41b006 + 0xc) = sub_41b0dd(/* unknown arguments */);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x41b04b [complete] */
// assumes: saves of ebx, ebp, edi not shown
uint32_t sub_41b04b(uint32_t stack_4) {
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

/* 0x41b0dd [complete] */
// assumes: saves of ebx, esi not shown
uint32_t sub_41b0dd(uint32_t stack_4) {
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

/* 0x41b166 [partial] */
// assumes: saves of esi not shown
uint32_t sub_41b166() {
    *(uint32_t*)(esp - 8) = 0x20;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_41b16f - 4) = 0x1f;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = *(uint32_t*)(unknown_esp_41b17a + 0xc);
    if ((*(uint32_t*)(v1 + unknown_esi_41b17a * 4) & (((uint32_t)0xffffffff << ((uint8_t)(*(uint32_t*)unknown_esp_41b17a - unknown_edx_41b17a) & 0x1f)) ^ 0xffffffff)) != 0) return 0;
    uint32_t v2 = unknown_esi_41b17a + 1;
    if ((int32_t)v2 >= 3) {
        *(uint32_t*)unknown_esp_41b17a = 1;
        return *(uint32_t*)unknown_esp_41b17a;
    }
    uint32_t v3 = v1 + v2 * 4;
    while (*(uint32_t*)v3 == 0) {
        v2 = v2 + 1;
        v3 = v3 + 4;
        if ((int32_t)v2 >= 3) {
            *(uint32_t*)unknown_esp_41b17a = 1;
            return *(uint32_t*)unknown_esp_41b17a;
        }
    }
    return 0;
}

/* 0x41b1af [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; saves of ebx, esi, edi not shown
uint32_t sub_41b1af() {
    *(uint32_t*)(esp - 0x10) = 0x20;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = unknown_ebx_41b1c7 + unknown_esi_41b1c7 * 4;
    *(uint32_t*)(unknown_esp_41b1c7 - 4) = v1;
    *(uint32_t*)(unknown_esp_41b1c7 - 8) = 0x1f;
    uint32_t v2 = *(uint32_t*)(unknown_esp_41b1c7 - 8);
    *(uint32_t*)(unknown_esp_41b1c7 - 8) = 1;
    *(uint32_t*)(unknown_esp_41b1c7 - 8) = (uint32_t)*(uint32_t*)(unknown_esp_41b1c7 - 8) << ((uint8_t)(v2 - unknown_edx_41b1c7) & 0x1f);
    *(uint32_t*)(unknown_esp_41b1c7 - 0xc) = *(uint32_t*)v1;
    uint32_t v3 = sub_41cd57(/* unknown arguments */);
    uint32_t v4 = unknown_esi_41b1c7 - 1;
    if ((int32_t)v4 < 0) return v3;
    uint32_t v5 = unknown_ebx_41b1c7 + v4 * 4;
    while (v3 != 0) {
        *(uint32_t*)(unknown_esp_41b1c7 - 4) = v5;
        *(uint32_t*)(unknown_esp_41b1c7 - 8) = 1;
        *(uint32_t*)(unknown_esp_41b1c7 - 0xc) = *(uint32_t*)v5;
        v3 = sub_41cd57(/* unknown arguments */);
        v4 = v4 - 1;
        v5 = v5 - 4;
        if ((int32_t)v4 < 0) return v3;
    }
    return v3;
}

/* 0x41b205 [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores overwritten before any read not shown; saves of ebp, ebx, esi, edi not shown
uint32_t sub_41b205() {
    *(uint32_t*)(esp - 0xc) = ecx;
    *(uint32_t*)(esp - 8) = 0;
    *(uint32_t*)(esp - 0x1c) = 0x20;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_41b223 - 4) = 0x1f;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = *(uint32_t*)(unknown_ebp_41b22c + 8);
    uint32_t v2 = *(uint32_t*)unknown_esp_41b22c;
    *(uint32_t*)unknown_esp_41b22c = 1;
    *(uint32_t*)(unknown_ebp_41b22c - 8) = unknown_ecx_41b22c;
    uint32_t v3 = v1 + unknown_ecx_41b22c * 4;
    *(uint32_t*)(unknown_ebp_41b22c + 0xc) = v3;
    uint32_t v4 = (uint8_t)(v2 - unknown_edx_41b22c);
    if ((*(uint32_t*)v3 & ((uint32_t)*(uint32_t*)unknown_esp_41b22c << (v4 & 0x1f))) != 0) {
        *(uint32_t*)unknown_esp_41b22c = unknown_ebx_41b22c + 1;
        *(uint32_t*)(unknown_esp_41b22c - 4) = *(uint32_t*)(unknown_ebp_41b22c + 8);
        if (sub_41b166(/* unknown arguments */) == 0) {
            *(uint32_t*)unknown_esp_41b22c = unknown_edi_41b22c;
            *(uint32_t*)(unknown_esp_41b22c - 4) = *(uint32_t*)(unknown_ebp_41b22c + 8);
            *(uint32_t*)(unknown_ebp_41b22c - 4) = sub_41b1af(/* unknown arguments */);
        }
        v3 = *(uint32_t*)(unknown_ebp_41b22c + 0xc);
    }
    *(uint32_t*)unknown_esp_41b22c = 3;
    int32_t v5 = *(uint32_t*)unknown_esp_41b22c;
    *(uint32_t*)v3 = *(uint32_t*)v3 & ((uint32_t)0xffffffff << (v4 & 0x1f));
    if ((int32_t)(*(uint32_t*)(unknown_ebp_41b22c - 8) + 1) < v5) __opaque("atomic or repeat prefix semantics are not modeled", memory);
    return *(uint32_t*)(unknown_ebp_41b22c - 4);
}

/* 0x41b291 [complete] */
// assumes: saves of esi not shown
uint32_t sub_41b291(uint32_t stack_4, uint32_t stack_8) {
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

/* 0x41b2ac [partial] */
// assumes: saves of edi not shown
void sub_41b2ac() {
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x41b2b8 [complete] */
uint32_t sub_41b2b8(uint32_t *stack_4) {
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

/* 0x41b2d3 [partial] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_41b2d3() {
    uint32_t v4, v9;
    *(uint32_t*)(esp - 0x20) = 0x20;
    *(uint32_t*)(esp - 8) = 3;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_ebp_41b2f2 - 0xc) = unknown_eax_41b2f2;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_ebp_41b2fb + 0xc) = 0;
    uint32_t v1 = (uint8_t)unknown_edx_41b2fb;
    uint32_t v2 = unknown_edi_41b2fb;
    do {
        uint32_t v3 = *(uint32_t*)v2;
        *(uint32_t*)(unknown_ebp_41b2fb - 8) = v3 & (((uint32_t)unknown_esi_41b2fb << (v1 & 0x1f)) ^ 0xffffffff);
        *(uint32_t*)v2 = ((uint32_t)v3 >> (v1 & 0x1f)) | *(uint32_t*)(unknown_ebp_41b2fb + 0xc);
        v2 = v2 + 4;
        v4 = *(uint32_t*)(unknown_ebp_41b2fb - 4);
        uint32_t v5 = (uint32_t)*(uint32_t*)(unknown_ebp_41b2fb - 8) << ((uint8_t)(unknown_ebx_41b2fb - unknown_edx_41b2fb) & 0x1f);
        *(uint32_t*)(unknown_ebp_41b2fb - 4) = v4 - 1;
        *(uint32_t*)(unknown_ebp_41b2fb + 0xc) = v5;
    } while (v4 != 1);
    uint32_t v6 = *(uint32_t*)(unknown_ebp_41b2fb - 0xc);
    *(uint32_t*)(unknown_esp_41b2fb - 4) = 2;
    uint32_t v7 = *(uint32_t*)(unknown_esp_41b2fb - 4);
    *(uint32_t*)(unknown_esp_41b2fb - 4) = 8;
    uint32_t v8 = *(uint32_t*)(unknown_esp_41b2fb - 4);
    do {
        if ((int32_t)v7 < (int32_t)v6) {
            v9 = *(uint32_t*)(unknown_ebp_41b2fb + 8);
            *(uint32_t*)(v8 + v9) = 0;
        } else {
            uint32_t v10 = *(uint32_t*)(unknown_ebp_41b2fb + 8);
            v9 = *(uint32_t*)(v8 - (v6 << 2) + v10);
            *(uint32_t*)(v8 + v10) = v9;
        }
        v7 = v7 - 1;
        v8 = v8 - 4;
    } while ((int32_t)v8 >= 0);
    return v9;
}

/* 0x41b360 [partial] */
// assumes: i386_cdecl 8 (callee ret 8) at 8 calls with inferred arguments; 10 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_41b360(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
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
        sub_41b291(esp - 0x1c, esp - 0x10);
        uint32_t v6 = v3 + 8;
        if (sub_41b205(esp - 0x10, *(uint32_t*)v6) != 0) v4 = (v2 & 0x7fff) - 0x3ffe;
        uint32_t v7 = *(uint32_t*)(v3 + 4);
        if ((int32_t)v4 >= (int32_t)(v7 - *(uint32_t*)v6)) {
            if ((int32_t)v4 > (int32_t)v7) {
                if ((int32_t)v4 < (int32_t)*(uint32_t*)v3) {
                    *(uint32_t*)(esp - 0x2c) = *(uint32_t*)(v3 + 0xc);
                    *(uint8_t*)(esp - 0xd) = *(uint8_t*)(esp - 0xd) & 0x7f;
                    *(uint32_t*)(esp - 0x30) = esp - 0x10;
                    sub_41b2d3(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41b2d3 reads esi at entry, outside the 32-bit conventions */
                    v8 = unknown_esp_41b485 + 8;
                    v9 = unknown_ebp_41b485;
                    v10 = unknown_esi_41b485;
                    v3 = unknown_edi_41b485;
                    v11 = 0;
                } else {
                    sub_41b2ac(esp - 0x10);
                    *(uint32_t*)(esp - 0x30) = *(uint32_t*)(v3 + 0xc);
                    *(uint8_t*)(esp - 0xd) = *(uint8_t*)(esp - 0xd) | 0x80;
                    *(uint32_t*)(esp - 0x34) = esp - 0x10;
                    sub_41b2d3(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41b2d3 reads esi at entry, outside the 32-bit conventions */
                    v10 = *(uint32_t*)(unknown_edi_41b461 + 0x14) + *(uint32_t*)unknown_edi_41b461;
                    v12 = unknown_esp_41b461 + 8;
                    *(uint32_t*)v12 = 1;
                    v9 = unknown_ebp_41b461;
                    v3 = unknown_edi_41b461;
                    v8 = v12 + 4;
                    v11 = *(uint32_t*)v12;
                }
            } else {
                sub_41b291(esp - 0x10, esp - 0x1c);
                *(uint32_t*)(esp - 0x34) = v7 - v4;
                *(uint32_t*)(esp - 0x38) = esp - 0x10;
                sub_41b2d3(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41b2d3 reads esi at entry, outside the 32-bit conventions */
                *(uint32_t*)(unknown_esp_41b420 - 4) = *(uint32_t*)(unknown_edi_41b420 + 8);
                *(uint32_t*)(unknown_esp_41b420 - 8) = unknown_ebp_41b420 - 0xc;
                sub_41b205(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_41b420 - 0xc) = *(uint32_t*)(unknown_edi_41b420 + 0xc) + 1;
                *(uint32_t*)(unknown_esp_41b420 - 0x10) = unknown_ebp_41b420 - 0xc;
                sub_41b2d3(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41b2d3 reads esi at entry, outside the 32-bit conventions */
                v13 = unknown_esp_41b43a + 0x20;
                v9 = unknown_ebp_41b43a;
                v3 = unknown_edi_41b43a;
                v12 = v13 - 4;
                *(uint32_t*)v12 = 2;
                v10 = 0;
                v8 = v12 + 4;
                v11 = *(uint32_t*)v12;
            }
        } else {
            sub_41b2ac(esp - 0x10);
            v9 = esp - 4;
            v13 = esp - 0x28;
            v12 = v13 - 4;
            *(uint32_t*)v12 = 2;
            v10 = 0;
            v8 = v12 + 4;
            v11 = *(uint32_t*)v12;
        }
    } else {
        if (sub_41b2b8(esp - 0x10) != 0) {
            v9 = esp - 4;
            v8 = esp - 0x28;
            v10 = 0;
            v11 = 0;
        } else {
            sub_41b2ac(esp - 0x10);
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

/* 0x41b4cc [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_41b4cc(uint32_t stack_4, uint32_t stack_8) {
    return sub_41b360(stack_4, stack_8, 0x424408);
}

/* 0x41b4e2 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_41b4e2(uint32_t stack_4, uint32_t stack_8) {
    return sub_41b360(stack_4, stack_8, 0x424420);
}

/* 0x41b4f8 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebp not shown
uint32_t sub_41b4f8(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp - 0x20) = 0;
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x28) = esp + 8;
    *(uint32_t*)(esp - 0x2c) = esp - 0x10;
    sub_41c64c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41c64c's returns are not understood (tail) */
    *(uint32_t*)(unknown_esp_41b50f - 4) = *(uint32_t*)(unknown_ebp_41b50f + 8);
    *(uint32_t*)(unknown_esp_41b50f - 8) = unknown_ebp_41b50f - 0xc;
    return sub_41b4cc(/* unknown arguments */);
}

/* 0x41b525 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebp not shown
uint32_t sub_41b525(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp - 0x20) = 0;
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x28) = esp + 8;
    *(uint32_t*)(esp - 0x2c) = esp - 0x10;
    sub_41c64c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41c64c's returns are not understood (tail) */
    *(uint32_t*)(unknown_esp_41b53c - 4) = *(uint32_t*)(unknown_ebp_41b53c + 8);
    *(uint32_t*)(unknown_esp_41b53c - 8) = unknown_ebp_41b53c - 0xc;
    return sub_41b4e2(/* unknown arguments */);
}

/* 0x41b552 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of ebp, ebx, esi not shown
uint32_t sub_41b552(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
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
        sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_41b5b3 - 4) = unknown_eax_41b5b3 + 1;
        *(uint32_t*)(unknown_esp_41b5b3 - 8) = unknown_edi_41b5b3;
        *(uint32_t*)(unknown_esp_41b5b3 - 0xc) = unknown_esi_41b5b3;
        return sub_41a340(/* unknown arguments */);
    }
    uint32_t v9 = v1 + 4;
    *(uint32_t*)v9 = *(uint32_t*)v9 + 1;
    return v5;
}

/* 0x41b5c9 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebp, edi not shown
uint32_t sub_41b5c9() {
    extern uint8_t g_442962;
    extern uint16_t g_442960;
    extern uint32_t g_442988, g_442980, g_442984, g_44298c;
    *(uint32_t*)(esp - 0x14) = esi;
    *(uint32_t*)(esp - 0x1c) = esp + 4;
    *(uint32_t*)(esp - 0x20) = esp - 0x10;
    sub_41b62d(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41b62d reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_41b5d9 + 4) = 0x442960;
    *(uint32_t*)unknown_esp_41b5d9 = 0;
    *(uint32_t*)(unknown_esp_41b5d9 - 4) = 0x11;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_442988 = sub_41cef8(/* unknown arguments */);
    g_442980 = (int8_t)g_442962;
    g_442984 = (int16_t)g_442960;
    g_44298c = 0x442964;
    return 0x442980;
}

/* 0x41b62d [complete] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_41b62d(uint32_t stack_4, uint32_t stack_8) {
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

/* 0x41b6ec [partial] */
void sub_41b6ec() {
    extern uint32_t g_442a48;
    if (g_442a48 == 0) {
        sub_41b701(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41b701 reads ebx at entry, outside the 32-bit conventions */
        g_442a48 = g_442a48 + 1;
    }
}

/* 0x41b701 [partial] */
// assumes: i386_stdcall 3 (import prototype 3), i386_cdecl 9 (callee ret 8, caller cleanup 1) at 12 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
void sub_41b701() {
    extern uint16_t g_4429de, g_442a32;
    extern uint32_t g_442990, g_4244e0, g_4244d0, g_442998, g_4429ec, g_424438, g_442a40, g_42443c, g_424440, g_4244c4, g_442818, g_4244c8, g_442a44;
    uint32_t v8;
    *(uint32_t*)(esp - 4) = ecx;
    *(uint32_t*)(esp - 0x18) = 0x41e700;
    g_442990 = 0;
    g_4244e0 = 0xffffffff;
    g_4244d0 = 0xffffffff;
    sub_415089(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415089's returns are not understood (depth-unknown) */
    if (unknown_eax_41b724 == unknown_ebp_41b724) {
        *(uint32_t*)unknown_esp_41b724 = 0x442998;
        uint32_t v1 = GetTimeZoneInformation(/* unknown arguments */);
        if (v1 == unknown_ebx_41b724) return;
        uint32_t v2 = g_4429ec;
        uint32_t v3 = g_442998 * 0x3c;
        uint16_t v4 = g_4429de;
        *(uint32_t*)unknown_esp_41b724 = 1;
        uint32_t v5 = *(uint32_t*)unknown_esp_41b724;
        g_424438 = v3;
        g_442990 = v5;
        if (v4 != (uint16_t)unknown_ebp_41b724) g_424438 = v3 + v2 * 0x3c;
        if (g_442a32 == (uint16_t)unknown_ebp_41b724 || g_442a40 == unknown_ebp_41b724) {
            g_42443c = unknown_ebp_41b724;
            g_424440 = unknown_ebp_41b724;
        } else {
            g_42443c = v5;
            g_424440 = (g_442a40 - v2) * 0x3c;
        }
        *(uint32_t*)unknown_esp_41b724 = unknown_esp_41b724 + 0x14;
        *(uint32_t*)(unknown_esp_41b724 - 4) = unknown_ebp_41b724;
        *(uint32_t*)(unknown_esp_41b724 - 8) = 0x3f;
        *(uint32_t*)(unknown_esp_41b724 - 0xc) = g_4244c4;
        *(uint32_t*)(unknown_esp_41b724 - 0x10) = unknown_ebx_41b724;
        *(uint32_t*)(unknown_esp_41b724 - 0x14) = 0x44299c;
        *(uint32_t*)(unknown_esp_41b724 - 0x18) = 0x220;
        *(uint32_t*)(unknown_esp_41b724 - 0x1c) = g_442818;
        if (WideCharToMultiByte(/* unknown arguments */) == 0 || *(uint32_t*)(unknown_esp_41b724 + 0x14) != unknown_ebp_41b724) {
            *(uint8_t*)(g_4244c4) = 0;
        } else {
            *(uint8_t*)(g_4244c4 + 0x3f) = 0;
        }
        *(uint32_t*)unknown_esp_41b724 = unknown_esp_41b724 + 0x14;
        *(uint32_t*)(unknown_esp_41b724 - 4) = unknown_ebp_41b724;
        *(uint32_t*)(unknown_esp_41b724 - 8) = 0x3f;
        *(uint32_t*)(unknown_esp_41b724 - 0xc) = g_4244c8;
        *(uint32_t*)(unknown_esp_41b724 - 0x10) = unknown_ebx_41b724;
        *(uint32_t*)(unknown_esp_41b724 - 0x14) = 0x4429f0;
        *(uint32_t*)(unknown_esp_41b724 - 0x18) = 0x220;
        *(uint32_t*)(unknown_esp_41b724 - 0x1c) = g_442818;
        if (WideCharToMultiByte(/* unknown arguments */) == 0 || *(uint32_t*)(unknown_esp_41b724 + 0x14) != unknown_ebp_41b724) {
            *(uint8_t*)(g_4244c8) = 0;
            return;
        }
        *(uint8_t*)(g_4244c8 + 0x3f) = 0;
        return;
    }
    if (*(uint8_t*)unknown_eax_41b724 == 0) return;
    if (g_442a44 != unknown_ebp_41b724) {
        *(uint32_t*)unknown_esp_41b724 = g_442a44;
        *(uint32_t*)(unknown_esp_41b724 - 4) = unknown_eax_41b724;
        if (sub_414c20(/* unknown arguments */) == 0) return;
    }
    *(uint32_t*)unknown_esp_41b724 = g_442a44;
    sub_4143bd(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_41b724 - 4) = unknown_eax_41b724;
    sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_41b859 - 4) = unknown_eax_41b859 + 1;
    uint32_t v6 = sub_4142d4(/* unknown arguments */);
    g_442a44 = v6;
    if (v6 == unknown_ebp_41b859) return;
    *(uint32_t*)(unknown_esp_41b859 + 4) = unknown_esi_41b859;
    *(uint32_t*)unknown_esp_41b859 = v6;
    sub_414b30(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_41b859 - 4) = 3;
    *(uint32_t*)(unknown_esp_41b859 - 8) = unknown_esi_41b859;
    *(uint32_t*)(unknown_esp_41b859 - 0xc) = g_4244c4;
    sub_4149b0(/* unknown arguments */);
    uint32_t v7 = unknown_esi_41b859 + 3;
    *(uint8_t*)(g_4244c4 + 3) = 0;
    if (*(uint8_t*)v7 != 0x2d) {
        v8 = unknown_edi_41b859;
    } else {
        *(uint32_t*)(unknown_esp_41b859 + 4) = 1;
        v7 = unknown_esi_41b859 + 4;
        v8 = *(uint32_t*)(unknown_esp_41b859 + 4);
    }
    *(uint32_t*)(unknown_esp_41b859 + 4) = v7;
    uint32_t v9 = sub_414614(/* unknown arguments */) * 0xe10;
    g_424438 = v9;
    while (true) {
        uint8_t v10 = *(uint8_t*)v7;
        if (v10 != 0x2b) {
            if ((int8_t)v10 < 0x30 || (int8_t)v10 > 0x39) break;
        }
        v7 = v7 + 1;
    }
    if (*(uint8_t*)v7 == 0x3a) {
        v7 = v7 + 1;
        *(uint32_t*)(unknown_esp_41b859 + 4) = v7;
        uint32_t v11 = sub_414614(/* unknown arguments */);
        v9 = g_424438 + v11 * 0x3c;
        g_424438 = v9;
        while (true) {
            uint8_t v12 = *(uint8_t*)v7;
            if ((int8_t)v12 < 0x30 || (int8_t)v12 > 0x39) break;
            v7 = v7 + 1;
        }
        if (*(uint8_t*)v7 == 0x3a) {
            v7 = v7 + 1;
            *(uint32_t*)(unknown_esp_41b859 + 4) = v7;
            uint32_t v13 = sub_414614(/* unknown arguments */);
            v9 = g_424438 + v13;
            g_424438 = v9;
            while (true) {
                uint8_t v14 = *(uint8_t*)v7;
                if ((int8_t)v14 < 0x30 || (int8_t)v14 > 0x39) break;
                v7 = v7 + 1;
            }
        }
    }
    if (v8 != unknown_ebp_41b859) g_424438 = 0 - v9;
    uint32_t v15 = (int8_t)*(uint8_t*)v7;
    g_42443c = v15;
    if (v15 == unknown_ebp_41b859) {
        *(uint8_t*)(g_4244c8) = 0;
        return;
    }
    *(uint32_t*)(unknown_esp_41b859 + 4) = 3;
    *(uint32_t*)unknown_esp_41b859 = v7;
    *(uint32_t*)(unknown_esp_41b859 - 4) = g_4244c8;
    sub_4149b0(/* unknown arguments */);
    *(uint8_t*)(g_4244c8 + 3) = 0;
}

/* 0x41b95f [partial] */
struct s_41b95f_1 {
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
uint32_t sub_41b95f(uint32_t stack_4) {
    extern uint16_t g_442a3e, g_442a30, g_442a3c, g_442a3a, g_442a38, g_442a34, g_442a36, g_442a32, g_4429ea, g_4429dc, g_4429e8, g_4429e6, g_4429e4, g_4429e0, g_4429e2, g_4429de;
    extern uint32_t g_42443c, g_4244d0, g_4244e0, g_442990, g_4244d4, g_4244e4;
    struct s_41b95f_1 local_34;
    extern int32_t g_4244d8, g_4244e8;
    uint32_t v6;
    *(uint32_t*)(esp - 0xc) = edi;
    if (g_42443c == 0) return 0;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    local_34.field_24 = 1;
    uint32_t v2 = local_34.field_24;
    uint32_t v3 = *(uint32_t*)(v1 + 0x14);
    if (v3 != g_4244d0 || v3 != g_4244e0) {
        if (g_442990 == 0) {
            local_34.field_24 = local_34.field_20 = local_34.field_1c = 0;
            local_34.field_18 = 2;
            local_34.field_14 = local_34.field_10 = 0;
            local_34.field_c = v2;
            local_34.field_8 = 4;
            local_34.field_4 = v3;
            local_34.field_0 = v2;
            sub_41bb0b(v2, v2, v3, 4, v2, 0, 0, 2, 0, 0, 0);
            sub_41bb0b(0, v2, *(uint32_t*)(v1 + 0x14), 0xa, 5, 0, 0, 2, 0, 0, 0);
        } else {
            local_34.field_24 = g_442a3e;
            uint16_t v4 = g_442a30;
            local_34.field_20 = g_442a3c;
            local_34.field_1c = g_442a3a;
            local_34.field_18 = g_442a38;
            if (v4 != 0) {
                local_34.field_14 = g_442a36;
                local_34.field_10 = 0;
                uint32_t v5 = g_442a32;
                local_34.field_c = 0;
                local_34.field_8 = v5;
                local_34.field_4 = v3;
                local_34.field_0 = 0;
                v6 = (uint32_t)&local_34;
            } else {
                uint32_t v7 = g_442a34;
                local_34.field_14 = 0;
                local_34.field_10 = v7;
                local_34.field_c = g_442a36;
                local_34.field_8 = g_442a32;
                local_34.field_4 = v3;
                local_34.field_0 = v2;
                v6 = (uint32_t)&local_34;
            }
            uint32_t v8 = v6 - 4;
            *(uint32_t*)v8 = v2;
            sub_41bb0b(/* unknown arguments */);
            uint16_t v9 = g_4429dc;
            *(uint32_t*)(v6 + 0x24) = g_4429ea;
            *(uint32_t*)(v6 + 0x20) = g_4429e8;
            *(uint32_t*)(v6 + 0x1c) = g_4429e6;
            *(uint32_t*)(v6 + 0x18) = g_4429e4;
            if (v9 != 0) {
                *(uint32_t*)(v6 + 0x14) = g_4429e2;
                *(uint32_t*)(v6 + 0x10) = 0;
                uint32_t v10 = g_4429de;
                *(uint32_t*)(v6 + 0xc) = 0;
                *(uint32_t*)(v6 + 8) = v10;
                *(uint32_t*)(v6 + 4) = *(uint32_t*)(v1 + 0x14);
                *(uint32_t*)v6 = 0;
            } else {
                uint32_t v11 = g_4429e0;
                *(uint32_t*)(v6 + 0x14) = 0;
                *(uint32_t*)(v6 + 0x10) = v11;
                *(uint32_t*)(v6 + 0xc) = g_4429e2;
                *(uint32_t*)(v6 + 8) = g_4429de;
                *(uint32_t*)(v6 + 4) = *(uint32_t*)(v1 + 0x14);
                *(uint32_t*)v6 = v2;
            }
            *(uint32_t*)v8 = 0;
            sub_41bb0b(/* unknown arguments */);
        }
    }
    int32_t v12 = g_4244d4;
    int32_t v13 = g_4244e4;
    int32_t v14 = *(uint32_t*)(v1 + 0x1c);
    if (v12 >= v13) {
        if (v14 < v13 || v14 > v12) return v2;
        if (v14 > v13 && v14 < v12) return 0;
    } else {
        if (v14 < v12 || v14 > v13) return 0;
        if (v14 > v12 && v14 < v13) return v2;
    }
    int32_t v15 = ((*(uint32_t*)(v1 + 8) * 0x3c + *(uint32_t*)(v1 + 4)) * 0x3c + *(uint32_t*)v1) * 0x3e8;
    v2 = (v14 != v12) ? v15 < g_4244e8 : v15 >= g_4244d8;
    return v2;
}

/* 0x41bb0b [partial] */
uint32_t sub_41bb0b(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint32_t g_4244d4, g_4244d0, g_4244d8, g_4244e4, g_424440, g_4244e8, g_4244e0;
    uint32_t v2, v3, v4, v9, v12;
    int32_t v6;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = ebx;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0xc) = esi;
    if (*(uint32_t*)(esp + 8) != 1) {
        v2 = ((v1 & 3) != 0) ? *(uint32_t*)(*(uint32_t*)(esp + 0x10) * 4 + 0x42451c) : *(uint32_t*)(*(uint32_t*)(esp + 0x10) * 4 + 0x4244e8);
        v3 = v2 + *(uint32_t*)(esp + 0x1c);
        v4 = esp - 4;
    } else {
        *(uint32_t*)(esp + 0xc) = v1;
        uint32_t v5 = *(uint32_t*)(esp + 0xc) & 3;
        *(uint32_t*)(esp + 0xc) = v5;
        *(uint32_t*)(esp - 0x10) = edi;
        *(uint32_t*)(esp - 0x14) = 7;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v3 = ((int32_t)unknown_edx_41bb60 >= (int32_t)*(uint32_t*)(unknown_ebp_41bb60 + 0x1c)) ? unknown_ecx_41bb60 + (*(uint32_t*)(unknown_ebp_41bb60 + 0x18) * 7 - unknown_edx_41bb60 + *(uint32_t*)(unknown_ebp_41bb60 + 0x1c)) : unknown_ecx_41bb60 + (*(uint32_t*)(unknown_ebp_41bb60 + 0x18) * 7 - unknown_edx_41bb60 + *(uint32_t*)(unknown_ebp_41bb60 + 0x1c)) - 7;
        if (*(uint32_t*)(unknown_ebp_41bb60 + 0x18) == 5) {
            v6 = (*(uint32_t*)(unknown_ebp_41bb60 + 0x10) != 0) ? *(uint32_t*)(unknown_esi_41bb60 + 0x424520) : *(uint32_t*)(unknown_esi_41bb60 + 0x4244ec);
            if ((int32_t)v3 > v6) v3 = v3 - 7;
        }
        v4 = unknown_ebp_41bb60;
        v1 = unknown_ebx_41bb60;
    }
    if (*(uint32_t*)(v4 + 8) == 1) {
        uint32_t v7 = *(uint32_t*)(v4 + 0x24);
        g_4244d4 = v3;
        uint32_t v8 = v7 * 0x3c + *(uint32_t*)(v4 + 0x28);
        g_4244d0 = v1;
        v9 = (v8 * 0x3c + *(uint32_t*)(v4 + 0x2c)) * 0x3e8 + *(uint32_t*)(v4 + 0x30);
        g_4244d8 = v9;
        return v9;
    }
    uint32_t v10 = *(uint32_t*)(v4 + 0x24);
    g_4244e4 = v3;
    uint32_t v11 = *(uint32_t*)(v4 + 0x30);
    v9 = ((v10 * 0x3c + *(uint32_t*)(v4 + 0x28)) * 0x3c + g_424440 + *(uint32_t*)(v4 + 0x2c)) * 0x3e8 + v11;
    g_4244e8 = v9;
    if ((int32_t)v9 < 0) {
        v9 = v9 + 0x5265c00;
        v12 = v3 - 1;
        g_4244e8 = v9;
        g_4244e4 = v12;
    } else if ((int32_t)v9 >= 0x5265c00) {
        v9 = v9 - 0x5265c00;
        v12 = v3 + 1;
        g_4244e8 = v9;
        g_4244e4 = v12;
    }
    g_4244e0 = v1;
    return v9;
}

/* 0x41bc4b [complete] */
// assumes: i386_stdcall 2 (import prototype 2) at 2 calls with inferred arguments; 10 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi not shown
uint32_t sub_41bc4b(uint16_t *stack_4, uint8_t *stack_8, uint32_t stack_c) {
    uint32_t local_10;
    extern uint32_t g_442808, g_423c60, g_423e6c, g_442818, g_442768;
    uint32_t v3;
    uint8_t *v1 = stack_8;
    if (v1 == 0 || stack_c == 0) return 0;
    if (*v1 == 0) {
        if (stack_4 == 0) return 0;
        *stack_4 = 0;
        return 0;
    }
    if (g_442808 == 0) {
        if (stack_4 != 0) *stack_4 = *v1;
        local_10 = 1;
        return local_10;
    }
    if ((*(uint8_t*)(g_423c60 + (uint32_t)*v1 * 2 + 1) & 0x80) == 0) {
        uint32_t v2 = stack_4 != 0;
        local_10 = v2;
        if (MultiByteToWideChar(g_442818, 9, v1, 1, stack_4, v2) != 0) {
            local_10 = 1;
            return local_10;
        }
    } else {
        v3 = g_423e6c;
        if ((int32_t)v3 <= 1) {
            if (stack_c >= v3 && v1[1] != 0) return v3;
        } else if ((int32_t)stack_c >= (int32_t)v3) {
            uint32_t v4 = stack_4 != 0;
            local_10 = v4;
            uint32_t v5 = MultiByteToWideChar(g_442818, 9, v1, v3, stack_4, v4);
            v3 = g_423e6c;
            if (v5 != 0) return v3;
            if (stack_c >= v3 && v1[1] != 0) return v3;
        }
    }
    g_442768 = 0x2a;
    return 0xffffffff;
}

/* 0x41bd13 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_41bd13(uint32_t stack_4) {
    extern uint32_t g_423c60;
    extern int32_t g_423e6c;
    if (g_423e6c <= 1) return ((stack_4 & 0xffffff00) | *(uint8_t*)(g_423c60 + stack_4 * 2)) & 8;
    return sub_41540f(/*?*/ stack_4, /*?*/ 8);
}

/* 0x41bd3b [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_41bd3b(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v4;
    uint32_t v1 = stack_4;
    if (v1 == 0xffffffff) return 0xffffffff;
    uint32_t v2 = stack_8;
    uint8_t v3 = *(uint32_t*)(v2 + 0xc);
    if ((v3 & 1) == 0) {
        if ((v3 & 0x80) == 0 || (v3 & 2) != 0) return 0xffffffff;
    }
    if (*(uint32_t*)(v2 + 8) == 0) sub_4197c9(v2);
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

/* 0x41bda9 [partial] */
// assumes: i386_stdcall 9 (import prototype 9), i386_cdecl 2 (callee ret 2) at 11 calls with inferred arguments; 23 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_41bda9(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint32_t g_442a4c, g_442818;
    uint32_t v2, v3, v5, v8;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = 0xffffffff;
    *(uint32_t*)(esp - 0xc) = 0x41e708;
    *(uint32_t*)(esp - 0x10) = 0x419e2c;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x14;
    *(uint32_t*)(esp - 0x50) = edi;
    *(uint32_t*)(esp - 0x1c) = esp - 0x50;
    *(uint32_t*)(esp - 0x54) = 1;
    uint32_t v1 = *(uint32_t*)(esp - 0x54);
    if (g_442a4c == 0) {
        *(uint32_t*)(esp - 0x54) = v1;
        if (CompareStringW(0, 0, 0x41e32c, v1, 0x41e32c, v1) == 0) {
            *(uint32_t*)(esp - 0x54) = v1;
            if (CompareStringA(0, 0, 0x41e328, v1, 0x41e328, v1) == 0) {
                v2 = esp - 4;
                v3 = fs_base;
                v1 = 0;
                *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
                return v1;
            }
            g_442a4c = 2;
        } else {
            g_442a4c = v1;
        }
    }
    uint32_t v4 = *(uint32_t*)(esp + 0x10);
    if ((int32_t)v4 > 0) {
        *(uint32_t*)(esp - 0x54) = v4;
        v4 = sub_417ee8(*(uint32_t*)(esp + 0xc), v4);
        *(uint32_t*)(esp + 0x10) = v4;
    }
    if ((int32_t)*(uint32_t*)(esp + 0x18) > 0) {
        *(uint32_t*)(esp - 0x54) = *(uint32_t*)(esp + 0x18);
        *(uint32_t*)(esp + 0x18) = sub_417ee8(*(uint32_t*)(esp + 0x14), *(uint32_t*)(esp + 0x18));
    }
    if (g_442a4c == 2) {
        *(uint32_t*)(esp - 0x54) = *(uint32_t*)(esp + 0x18);
        v1 = CompareStringA(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0xc), v4, *(uint32_t*)(esp + 0x14), *(uint32_t*)(esp + 0x18));
        v2 = esp - 4;
        v3 = fs_base;
        *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
        return v1;
    }
    if (g_442a4c != v1) {
        v2 = esp - 4;
        v3 = fs_base;
        v1 = 0;
        *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
        return v1;
    }
    if (*(uint32_t*)(esp + 0x1c) == 0) *(uint32_t*)(esp + 0x1c) = g_442818;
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
        goto L_41bf27;
    }
L_41bf27:
    *(uint32_t*)(esp - 0x54) = 0;
    uint32_t v11 = MultiByteToWideChar(*(uint32_t*)(esp + 0x1c), 9, *(uint32_t*)(esp + 0xc), v4, 0, 0);
    *(uint32_t*)(esp - 0x20) = v11;
    if (v11 == 0) {
        v2 = esp - 4;
        v3 = fs_base;
        v1 = 0;
    } else {
        *(uint32_t*)(esp - 8) = 0;
        sub_4153e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4153e0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_ebp_41bf4d - 0x18) = *(uint32_t*)(unknown_ebp_41bf4d - 0x24) = unknown_esp_41bf4d;
        *(uint32_t*)(unknown_ebp_41bf4d - 4) = 0xffffffff;
        if (*(uint32_t*)(unknown_ebp_41bf4d - 0x24) == unknown_ebx_41bf4d) {
            v2 = unknown_ebp_41bf4d;
            v3 = unknown_fs_base_41bf4d;
            v1 = 0;
        } else {
            *(uint32_t*)(unknown_esp_41bf4d - 4) = *(uint32_t*)(unknown_ebp_41bf4d - 0x1c);
            *(uint32_t*)(unknown_esp_41bf4d - 8) = *(uint32_t*)(unknown_ebp_41bf4d - 0x24);
            *(uint32_t*)(unknown_esp_41bf4d - 0xc) = unknown_esi_41bf4d;
            *(uint32_t*)(unknown_esp_41bf4d - 0x10) = *(uint32_t*)(unknown_ebp_41bf4d + 0x10);
            *(uint32_t*)(unknown_esp_41bf4d - 0x14) = unknown_edi_41bf4d;
            *(uint32_t*)(unknown_esp_41bf4d - 0x18) = *(uint32_t*)(unknown_ebp_41bf4d + 0x20);
            if (MultiByteToWideChar(/* unknown arguments */) == 0) {
                v2 = unknown_ebp_41bf4d;
                v3 = unknown_fs_base_41bf4d;
                v1 = 0;
            } else {
                *(uint32_t*)(unknown_esp_41bf4d - 4) = *(uint32_t*)(unknown_esp_41bf4d - 8) = unknown_ebx_41bf4d;
                *(uint32_t*)(unknown_esp_41bf4d - 0xc) = *(uint32_t*)(unknown_ebp_41bf4d + 0x1c);
                *(uint32_t*)(unknown_esp_41bf4d - 0x10) = *(uint32_t*)(unknown_ebp_41bf4d + 0x18);
                *(uint32_t*)(unknown_esp_41bf4d - 0x14) = 9;
                *(uint32_t*)(unknown_esp_41bf4d - 0x18) = *(uint32_t*)(unknown_ebp_41bf4d + 0x20);
                uint32_t v12 = MultiByteToWideChar(/* unknown arguments */);
                *(uint32_t*)(unknown_ebp_41bf4d - 0x20) = v12;
                if (v12 == unknown_ebx_41bf4d) {
                    v2 = unknown_ebp_41bf4d;
                    v3 = unknown_fs_base_41bf4d;
                    v1 = 0;
                } else {
                    *(uint32_t*)(unknown_ebp_41bf4d - 4) = unknown_edi_41bf4d;
                    sub_4153e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4153e0 reads eax at entry, outside the 32-bit conventions */
                    *(uint32_t*)(unknown_ebp_41bfbc - 0x18) = *(uint32_t*)(unknown_ebp_41bfbc - 0x28) = unknown_esp_41bfbc;
                    *(uint32_t*)(unknown_ebp_41bfbc - 4) = 0xffffffff;
                    if (unknown_esp_41bfbc == unknown_ebx_41bfbc) {
                        v2 = unknown_ebp_41bfbc;
                        v3 = unknown_fs_base_41bfbc;
                        v1 = 0;
                    } else {
                        *(uint32_t*)(unknown_esp_41bfbc - 4) = unknown_esi_41bfbc;
                        *(uint32_t*)(unknown_esp_41bfbc - 8) = unknown_esp_41bfbc;
                        *(uint32_t*)(unknown_esp_41bfbc - 0xc) = *(uint32_t*)(unknown_ebp_41bfbc + 0x1c);
                        *(uint32_t*)(unknown_esp_41bfbc - 0x10) = *(uint32_t*)(unknown_ebp_41bfbc + 0x18);
                        *(uint32_t*)(unknown_esp_41bfbc - 0x14) = 1;
                        *(uint32_t*)(unknown_esp_41bfbc - 0x18) = *(uint32_t*)(unknown_ebp_41bfbc + 0x20);
                        if (MultiByteToWideChar(/* unknown arguments */) == 0) {
                            v2 = unknown_ebp_41bfbc;
                            v3 = unknown_fs_base_41bfbc;
                            v1 = 0;
                        } else {
                            *(uint32_t*)(unknown_esp_41bfbc - 4) = unknown_esi_41bfbc;
                            *(uint32_t*)(unknown_esp_41bfbc - 8) = unknown_esp_41bfbc;
                            *(uint32_t*)(unknown_esp_41bfbc - 0xc) = *(uint32_t*)(unknown_ebp_41bfbc - 0x1c);
                            *(uint32_t*)(unknown_esp_41bfbc - 0x10) = *(uint32_t*)(unknown_ebp_41bfbc - 0x24);
                            *(uint32_t*)(unknown_esp_41bfbc - 0x14) = *(uint32_t*)(unknown_ebp_41bfbc + 0xc);
                            *(uint32_t*)(unknown_esp_41bfbc - 0x18) = *(uint32_t*)(unknown_ebp_41bfbc + 8);
                            v1 = CompareStringW(/* unknown arguments */);
                            v2 = unknown_ebp_41bfbc;
                            v3 = unknown_fs_base_41bfbc;
                        }
                    }
                }
            }
        }
    }
    *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
    return v1;
}

/* 0x41c026 [partial] */
// assumes: i386_cdecl 5 (callee ret 5), i386_stdcall 1 (import prototype 1) at 6 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_41c026(uint32_t stack_4) {
    extern uint32_t g_447370, g_4475a4, g_44738c, g_442a50;
    uint32_t v3, v5, v7, v9, v10, v12, v13, v15;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x20) = ebx;
    *(uint32_t*)(esp - 0x28) = edi;
    uint32_t v1 = sub_41c1bf(/*?*/ *(uint32_t*)(esp + 4));
    uint32_t v2 = g_447370;
    *(uint32_t*)(esp + 4) = v1;
    if (v1 == v2) return 0;
    if (v1 == 0) {
        sub_41c23c();
    } else {
        v3 = 0x424560;
        while (*(uint32_t*)v3 != v1) {
            v3 = v3 + 0x30;
            if ((int32_t)v3 >= 0x424650) {
                uint32_t v4 = GetCPInfo(v1, esp - 0x1c);
                if (v4 != 1) {
                    if (g_442a50 != 0) {
                        sub_41c23c();
                        sub_41c265();
                        return 0;
                    }
                    return 0xffffffff;
                }
                *(uint32_t*)(esp - 0x2c) = 0x40;
                g_447370 = v1;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                g_4475a4 = unknown_ebx_41c093;
                if (__x86_cond_be(unknown_flags_41c093)) {
                    g_44738c = unknown_ebx_41c093;
                } else {
                    if (*(uint8_t*)(unknown_ebp_41c093 - 0x12) != 0) {
                        v5 = unknown_ebp_41c093 - 0x11;
                        do {
                            uint8_t v6 = *(uint8_t*)v5;
                            if (v6 == 0) break;
                            v7 = *(uint8_t*)(v5 - 1);
                            while (v7 <= v6) {
                                uint32_t v8 = v7 + 0x4474a1;
                                *(uint8_t*)v8 = *(uint8_t*)v8 | 4;
                                v7 = v7 + 1;
                            }
                            v9 = v5 + 1;
                            v5 = v5 + 2;
                        } while (*(uint8_t*)v9 != 0);
                    }
                    *(uint32_t*)(unknown_esp_41c093 - 4) = 1;
                    v10 = *(uint32_t*)(unknown_esp_41c093 - 4);
                    do {
                        uint32_t v11 = v10 + 0x4474a1;
                        *(uint8_t*)v11 = *(uint8_t*)v11 | 8;
                        v10 = v10 + 1;
                    } while (v10 < 0xff);
                    *(uint32_t*)(unknown_esp_41c093 - 4) = unknown_esi_41c093;
                    g_4475a4 = sub_41c209(/* unknown arguments */);
                    g_44738c = 1;
                }
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                sub_41c265();
                return 0;
            }
        }
        *(uint32_t*)(esp - 0x2c) = 0x40;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        *(uint32_t*)(unknown_ebp_41c0da - 4) = unknown_ebx_41c0da;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v12 = unknown_esi_41c0e5 + 0x424570;
        do {
            if (*(uint8_t*)v12 != 0) {
                v13 = v12;
                do {
                    uint8_t v14 = *(uint8_t*)(v13 + 1);
                    if (v14 == 0) break;
                    v15 = *(uint8_t*)v13;
                    if (v15 <= v14) {
                        uint8_t v16 = *(uint8_t*)(*(uint32_t*)(unknown_ebp_41c0e5 - 4) + 0x424558);
                        do {
                            uint32_t v17 = v15 + 0x4474a1;
                            *(uint8_t*)v17 = *(uint8_t*)v17 | v16;
                            v15 = v15 + 1;
                        } while (v15 <= v14);
                    }
                    v13 = v13 + 2;
                } while (*(uint8_t*)v13 != 0);
            }
            *(uint32_t*)(unknown_ebp_41c0e5 - 4) = *(uint32_t*)(unknown_ebp_41c0e5 - 4) + 1;
            v12 = v12 + 8;
        } while (*(uint32_t*)(unknown_ebp_41c0e5 - 4) < 4);
        uint32_t v18 = *(uint32_t*)(unknown_ebp_41c0e5 + 8);
        g_44738c = 1;
        *(uint32_t*)(unknown_esp_41c0e5 - 4) = v18;
        g_447370 = v18;
        sub_41c209(/* unknown arguments */);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        g_4475a4 = unknown_eax_41c14f;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    }
    sub_41c265();
    return 0;
}

/* 0x41c1bf [partial] */
uint32_t sub_41c1bf(uint32_t stack_4) {
    extern uint32_t g_442a50, g_41e024, g_41e028, g_442818;
    uint32_t v1 = stack_4;
    g_442a50 = 0;
    if (v1 == 0xfffffffe) {
        g_442a50 = 1;
        __jump_indirect(g_41e024);
    }
    if (v1 != 0xfffffffd) {
        if (v1 != 0xfffffffc) return v1;
        v1 = g_442818;
        g_442a50 = 1;
        return v1;
    }
    g_442a50 = 1;
    __jump_indirect(g_41e028);
}

/* 0x41c209 [complete] */
uint32_t sub_41c209(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    if (v1 == 0x3a4) return 0x411;
    if (v1 == 0x3a8) return 0x804;
    if (v1 == 0x3b5) return 0x412;
    if (v1 == 0x3b6) return 0x404;
    return 0;
}

/* 0x41c23c [partial] */
// assumes: saves of edi not shown
void sub_41c23c() {
    extern uint32_t g_447370, g_44738c, g_4475a4;
    *(uint32_t*)(esp - 8) = 0x40;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_447370 = 0;
    g_44738c = 0;
    g_4475a4 = 0;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x41c265 [partial] */
// assumes: i386_stdcall 1 (import prototype 1), i386_cdecl 3 (callee ret 3) at 4 calls with inferred arguments
uint32_t sub_41c265() {
    extern uint32_t g_447370, g_4475a4;
    uint8_t v15;
    uint32_t v2, v3, v8, v9, v10, v11, v12, v13;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x51c) = esi;
    *(uint32_t*)(esp - 0x520) = esp - 0x18;
    *(uint32_t*)(esp - 0x524) = g_447370;
    uint32_t v1 = GetCPInfo(g_447370, esp - 0x18);
    if (v1 != 1) {
        v2 = 0;
        v3 = 0;
        while (v2 < 0x100) {
            if (v2 < 0x41 || v2 > 0x5a) {
                if (v2 < 0x61 || v2 > 0x7a) {
                    *(uint8_t*)(v2 + 0x4473a0) = 0;
                } else {
                    uint32_t v4 = v2 + 0x4474a1;
                    *(uint8_t*)v4 = *(uint8_t*)v4 | 0x20;
                    v3 = (v3 & 0xffffff00) | (uint8_t)(v2 - 0x20);
                    *(uint8_t*)(v2 + 0x4473a0) = v3;
                }
            } else {
                uint32_t v5 = v2 + 0x4474a1;
                *(uint8_t*)v5 = *(uint8_t*)v5 | 0x10;
                v3 = (v3 & 0xffffff00) | (uint8_t)(v2 + 0x20);
                *(uint8_t*)(v2 + 0x4473a0) = v3;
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
                v8 = unknown_ebp_41c2d3;
                v11 = unknown_esp_41c2d3;
                v13 = 0;
                v10 = unknown_esi_41c2d3;
                v12 = unknown_edx_41c2d3;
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
    *(uint32_t*)(v9 - 8) = g_4475a4;
    *(uint32_t*)(v9 - 0xc) = g_447370;
    *(uint32_t*)(v9 - 0x10) = v16;
    uint32_t v17 = v8 - 0x114;
    *(uint32_t*)(v9 - 0x14) = v10;
    *(uint32_t*)(v9 - 0x18) = v17;
    *(uint32_t*)(v9 - 0x1c) = 1;
    sub_419680(/* unknown arguments */);
    *(uint32_t*)(v9 - 0x20) = 0;
    *(uint32_t*)(v9 - 0x24) = g_447370;
    *(uint32_t*)(v9 - 0x28) = v10;
    *(uint32_t*)(v9 - 0x2c) = v8 - 0x214;
    *(uint32_t*)(v9 - 0x30) = v10;
    *(uint32_t*)(v9 - 0x34) = v17;
    *(uint32_t*)(v9 - 0x38) = v10;
    *(uint32_t*)(v9 - 0x3c) = g_4475a4;
    sub_417cc4(/* unknown arguments */);
    *(uint32_t*)(v9 - 0x40) = 0;
    *(uint32_t*)(v9 - 0x44) = g_447370;
    *(uint32_t*)(v9 - 0x48) = v10;
    *(uint32_t*)(v9 - 0x4c) = v8 - 0x314;
    *(uint32_t*)(v9 - 0x50) = v10;
    *(uint32_t*)(v9 - 0x54) = v17;
    *(uint32_t*)(v9 - 0x58) = 0x200;
    *(uint32_t*)(v9 - 0x5c) = g_4475a4;
    sub_417cc4(/* unknown arguments */);
    uint32_t v18 = __result_edx();
    v2 = 0;
    do {
        uint16_t v19 = *(uint16_t*)v16;
        v18 = (v18 & 0xffff0000) | v19;
        if ((v19 & 1) == 0) {
            if ((v19 & 2) == 0) {
                *(uint8_t*)(v2 + 0x4473a0) = 0;
            } else {
                uint32_t v20 = v2 + 0x4474a1;
                *(uint8_t*)v20 = *(uint8_t*)v20 | 0x20;
                v18 = (v18 & 0xffffff00) | *(uint8_t*)(v8 + v2 - 0x314);
                *(uint8_t*)(v2 + 0x4473a0) = v18;
            }
        } else {
            uint32_t v21 = v2 + 0x4474a1;
            *(uint8_t*)v21 = *(uint8_t*)v21 | 0x10;
            v18 = (v18 & 0xffffff00) | *(uint8_t*)(v8 + v2 - 0x214);
            *(uint8_t*)(v2 + 0x4473a0) = v18;
        }
        v2 = v2 + 1;
        v16 = v16 + 2;
    } while (v2 < v10);
    return v2;
}

/* 0x41c3ea [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
void sub_41c3ea() {
    extern uint32_t g_448708;
    if (g_448708 == 0) {
        sub_41c026(0xfffffffd);
        g_448708 = 1;
    }
}

/* 0x41c406 [partial] */
// assumes: i386_cdecl 8 (callee ret 5, caller cleanup 3), i386_stdcall 1 (import prototype 1) at 9 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_41c406(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_442790, g_442794, g_442798;
    uint32_t v4, v5, v13, v15;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 0xc) = ecx;
    *(uint32_t*)(esp - 0x18) = edi;
    if (*(uint32_t*)(esp + 4) == 0) return 0xffffffff;
    uint32_t v1 = sub_41abaa(*(uint32_t*)(esp + 4), 0x3d);
    *(uint32_t*)(esp - 0xc) = v1;
    if (v1 == 0 || *(uint32_t*)(esp + 4) == v1) return 0xffffffff;
    uint32_t v2 = g_442790;
    uint32_t v3 = *(uint8_t*)(v1 + 1) == 0;
    if (v2 == g_442794) {
        v2 = sub_41c5e5(v2);
        g_442790 = v2;
    }
    if (v2 != 0) {
        v4 = esp - 4;
        v5 = esp - 0x18;
    } else {
        if (*(uint32_t*)(esp + 8) == 0 || g_442798 == 0) {
            if (v3 != 0) return 0;
            *(uint32_t*)(esp - 0x1c) = 4;
            sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
            v5 = unknown_esp_41c47c + 4;
            g_442790 = unknown_eax_41c47c;
            if (unknown_eax_41c47c == unknown_edi_41c47c) return 0xffffffff;
            *(uint32_t*)unknown_eax_41c47c = unknown_edi_41c47c;
            if (g_442798 != unknown_edi_41c47c) {
                v4 = unknown_ebp_41c47c;
                v3 = unknown_ebx_41c47c;
                v1 = unknown_esi_41c47c;
            } else {
                *(uint32_t*)unknown_esp_41c47c = 4;
                sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
                v5 = unknown_esp_41c497 + 4;
                g_442798 = unknown_eax_41c497;
                if (unknown_eax_41c497 == unknown_edi_41c497) return 0xffffffff;
                *(uint32_t*)unknown_eax_41c497 = unknown_edi_41c497;
                v4 = unknown_ebp_41c497;
                v3 = unknown_ebx_41c497;
                v1 = unknown_esi_41c497;
            }
        } else {
            sub_4193f2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4193f2's returns are not understood (depth-unknown) */
            if (unknown_eax_41c461 != 0) return 0xffffffff;
            v4 = unknown_ebp_41c461;
            v5 = unknown_esp_41c461;
            v3 = unknown_ebx_41c461;
            v1 = unknown_esi_41c461;
        }
    }
    uint32_t v6 = v4 + 8;
    uint32_t v7 = g_442790;
    uint32_t v8 = v4 - 4;
    *(uint32_t*)v8 = v7;
    uint32_t v9 = v5 - 4;
    *(uint32_t*)v9 = v1 - *(uint32_t*)v6;
    uint32_t v10 = v5 - 8;
    *(uint32_t*)v10 = *(uint32_t*)v6;
    uint32_t v11 = sub_41c58d(/* unknown arguments */);
    if ((int32_t)v11 < 0 || *(uint32_t*)v7 == 0) {
        if (v3 != 0) return 0;
        if ((int32_t)v11 < 0) v11 = 0 - v11;
        uint32_t v12 = v11 * 4;
        *(uint32_t*)v9 = v12 + 8;
        *(uint32_t*)v10 = v7;
        v13 = sub_41555d(/* unknown arguments */);
        if (v13 == 0) return 0xffffffff;
        uint32_t v14 = v13 + v12;
        *(uint32_t*)v14 = *(uint32_t*)v6;
        *(uint32_t*)(v14 + 4) = 0;
        g_442790 = v13;
    } else if (v3 == 0) {
        *(uint32_t*)(v7 + v11 * 4) = *(uint32_t*)v6;
    } else {
        v15 = v7 + v11 * 4;
        *(uint32_t*)v9 = *(uint32_t*)v15;
        sub_4143bd(/* unknown arguments */);
        while (*(uint32_t*)v15 != 0) {
            uint32_t v16 = v15 + 4;
            v11 = v11 + 1;
            *(uint32_t*)v15 = *(uint32_t*)v16;
            v15 = v16;
        }
        *(uint32_t*)v9 = v11 << 2;
        *(uint32_t*)v10 = *(uint32_t*)v8;
        v13 = sub_41555d(/* unknown arguments */);
        if (v13 != 0) g_442790 = v13;
    }
    if (*(uint32_t*)(v4 + 0xc) == 0) return 0;
    *(uint32_t*)v9 = *(uint32_t*)v6;
    sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_41c543 - 4) = unknown_eax_41c543 + 2;
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    if (unknown_eax_41c54b == 0) return 0;
    *(uint32_t*)(unknown_esp_41c54b + 4) = *(uint32_t*)(unknown_ebp_41c54b + 8);
    *(uint32_t*)unknown_esp_41c54b = unknown_eax_41c54b;
    sub_414b30(/* unknown arguments */);
    uint32_t v17 = unknown_eax_41c54b - *(uint32_t*)(unknown_ebp_41c54b + 8) + *(uint32_t*)(unknown_ebp_41c54b - 8);
    *(uint8_t*)v17 = 0;
    *(uint32_t*)(unknown_esp_41c54b + 4) = ((0 - (uint32_t)(unknown_ebx_41c54b > 0)) ^ 0xffffffff) & (v17 + 1);
    *(uint32_t*)unknown_esp_41c54b = unknown_eax_41c54b;
    SetEnvironmentVariableA(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_41c54b + 4) = unknown_eax_41c54b;
    sub_4143bd(/* unknown arguments */);
    return 0;
}

/* 0x41c58d [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_41c58d(uint32_t stack_4, uint8_t *stack_8) {
    extern uint32_t g_442790;
    uint32_t v1 = g_442790;
    uint32_t v2 = *(uint32_t*)v1;
    if (v2 != 0) {
        uint8_t *v3 = stack_8;
        do {
            uint32_t v4 = sub_4193b3(stack_4, v2, v3);
            if (v4 == 0) {
                uint8_t v5 = v3[*(uint32_t*)v1];
                if (v5 == 0x3d || v5 == 0) return (uint32_t)((int32_t)(v1 - g_442790) >> 2);
            }
            v1 = v1 + 4;
            v2 = *(uint32_t*)v1;
        } while (v2 != 0);
    }
    return 0 - (uint32_t)((int32_t)(v1 - g_442790) >> 2);
}

/* 0x41c5e5 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of edi, ebx, ebp, esi not shown
uint32_t sub_41c5e5(uint32_t stack_4) {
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
    sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
    uint32_t v5 = unknown_esp_41c611 + 4;
    if (unknown_eax_41c611 == 0) {
        *(uint32_t*)unknown_esp_41c611 = 9;
        sub_4158e7(/* unknown arguments */);
    }
    uint32_t v6 = *(uint32_t*)unknown_edi_41c611;
    uint32_t v7 = unknown_eax_41c611;
    while (v6 != 0) {
        *(uint32_t*)(v5 - 4) = v6;
        sub_41d18b(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41d18b's returns are not understood (depth-unknown) */
        *(uint32_t*)unknown_esi_41c633 = unknown_eax_41c633;
        v6 = *(uint32_t*)unknown_ebx_41c633;
        v5 = unknown_esp_41c633 + 4;
        v7 = unknown_esi_41c633 + 4;
    }
    *(uint32_t*)v7 = 0;
    return;
}

/* 0x41c64c [partial] */
struct s_41c64c_1 {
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
void sub_41c64c(uint32_t stack_4, uint32_t stack_8, uint8_t *stack_c) {
    uint32_t local_64, local_70;
    extern uint32_t g_41caed;
    struct s_41c64c_1 local_60;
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
    __jump_indirect(g_41caed);
}

/* 0x41cb1d [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_41cb1d(uint32_t stack_4) {
    return sub_41cb2e(stack_4, 0, 4);
}

/* 0x41cb2e [complete] */
uint32_t sub_41cb2e(uint8_t stack_4, uint32_t stack_8, uint8_t stack_c) {
    uint32_t local_4;
    uint32_t v2;
    uint32_t v1 = stack_4;
    if ((uint8_t)(*(uint8_t*)(v1 + 0x4474a1) & stack_c) == 0) {
        v2 = (stack_8 == 0) ? 0 : *(uint16_t*)(v1 * 2 + 0x423c6a) & stack_8;
        if (v2 == 0) return v2;
    }
    local_4 = 1;
    return local_4;
}

/* 0x41cb5f [partial] */
// assumes: i386_stdcall 4 (import prototype 4) at 4 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
void sub_41cb5f() {
    extern uint32_t g_442a54, g_442a58, g_442a5c;
    uint32_t v6, v7, v8;
    uint32_t v1 = g_442a54;
    *(uint32_t*)(esp - 0xc) = edi;
    if (v1 == 0) {
        uint32_t v2 = LoadLibraryA("user32.dll" /* 0x41e750 */);
        if (v2 == 0) return;
        uint32_t v3 = GetProcAddress(v2, "MessageBoxA" /* 0x41e744 */);
        g_442a54 = v3;
        if (v3 == 0) return;
        uint32_t v4 = GetProcAddress(v2, "GetActiveWindow" /* 0x41e734 */);
        *(uint32_t*)(esp - 0x10) = 0x41e720;
        *(uint32_t*)(esp - 0x14) = v2;
        g_442a58 = v4;
        g_442a5c = GetProcAddress(/* unknown arguments */);
    }
    uint32_t v5 = g_442a58;
    if (v5 == 0) {
        v6 = 0;
        v7 = esp - 0xc;
    } else {
        ((uint32_t (*)())v5)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if (unknown_eax_41cbb7 == 0 || (v8 = g_442a5c) == 0) {
            v6 = unknown_eax_41cbb7;
            v7 = unknown_esp_41cbb7;
        } else {
            *(uint32_t*)(unknown_esp_41cbb7 - 4) = unknown_eax_41cbb7;
            ((uint32_t (*)())v8)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v6 = unknown_eax_41cbc9;
            v7 = unknown_esp_41cbc9;
        }
    }
    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v7 + 0x18);
    *(uint32_t*)(v7 - 8) = *(uint32_t*)(v7 + 0x14);
    *(uint32_t*)(v7 - 0xc) = *(uint32_t*)(v7 + 0x10);
    *(uint32_t*)(v7 - 0x10) = v6;
    ((uint32_t (*)())g_442a54)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
}

/* 0x41cbe8 [partial] */
// assumes: i386_cdecl 8 (callee ret 8), i386_stdcall 2 (import prototype 2) at 10 calls with inferred arguments; saves of ebp not shown
void sub_41cbe8() {
    extern uint32_t g_4486e0, g_44276c, g_442768;
    sub_4153e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4153e0 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_41cbf0 - 4) = unknown_ebx_41cbf0;
    uint32_t v1 = *(uint32_t*)(unknown_ebp_41cbf0 + 8);
    *(uint32_t*)(unknown_esp_41cbf0 - 8) = unknown_esi_41cbf0;
    if (v1 >= g_4486e0 || (*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x4485e0) + (v1 & 0x1f) * 8 + 4) & 1) == 0) {
        g_442768 = 9;
        return;
    }
    uint32_t v2 = unknown_esp_41cbf0 - 0xc;
    *(uint32_t*)v2 = 1;
    *(uint32_t*)(unknown_esp_41cbf0 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_41cbf0 - 0x14) = v1;
    uint32_t v3 = sub_416075(/* unknown arguments */);
    *(uint32_t*)(unknown_ebp_41cbf0 + 8) = v3;
    if (v3 == 0xffffffff) return;
    *(uint32_t*)v2 = 2;
    *(uint32_t*)(unknown_esp_41cbf0 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_41cbf0 - 0x14) = v1;
    uint32_t v4 = sub_416075(/* unknown arguments */);
    if (v4 == 0xffffffff) return;
    *(uint32_t*)v2 = unknown_edi_41cbf0;
    int32_t v5 = *(uint32_t*)(unknown_ebp_41cbf0 + 0xc) - v4;
    if (v5 <= 0) {
        if (v5 < 0) {
            *(uint32_t*)(unknown_esp_41cbf0 - 0x10) = 0;
            *(uint32_t*)(unknown_esp_41cbf0 - 0x14) = *(uint32_t*)(unknown_ebp_41cbf0 + 0xc);
            *(uint32_t*)(unknown_esp_41cbf0 - 0x18) = v1;
            sub_416075(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_41cbf0 - 0x1c) = v1;
            *(uint32_t*)(unknown_esp_41cbf0 - 0x10) = sub_41a27d(/* unknown arguments */);
            if (SetEndOfFile(/* unknown arguments */) <= 0) {
                g_442768 = 0xd;
                g_44276c = GetLastError();
            }
        }
    } else {
        *(uint32_t*)(unknown_esp_41cbf0 - 0x10) = 0x1000;
        *(uint32_t*)(unknown_esp_41cbf0 - 0x14) = 0;
        *(uint32_t*)(unknown_esp_41cbf0 - 0x18) = unknown_ebp_41cbf0 - 0x1000;
        sub_418260(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_41cbf0 - 0x1c) = 0x8000;
        *(uint32_t*)(unknown_esp_41cbf0 - 0x20) = v1;
        *(uint32_t*)(unknown_ebp_41cbf0 + 0xc) = sub_41d452(/* unknown arguments */);
        while (true) {
            if (v5 >= 0x1000) v5 = 0x1000;
            *(uint32_t*)(v2 - 4) = v5;
            *(uint32_t*)(v2 - 8) = unknown_ebp_41cbf0 - 0x1000;
            *(uint32_t*)(v2 - 0xc) = v1;
            sub_416224(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416224 reads eax at entry, outside the 32-bit conventions */
            v2 = unknown_esp_41cc92 + 0xc;
            if (unknown_eax_41cc92 == 0xffffffff) {
                if (g_44276c != 5) break;
                g_442768 = 0xd;
                break;
            }
            v5 = unknown_edi_41cc92 - unknown_eax_41cc92;
            if (v5 <= 0) break;
            v1 = unknown_ebx_41cc92;
        }
        *(uint32_t*)(unknown_esp_41cc92 + 8) = *(uint32_t*)(unknown_ebp_41cc92 + 0xc);
        *(uint32_t*)(unknown_esp_41cc92 + 4) = unknown_ebx_41cc92;
        sub_41d452(/* unknown arguments */);
        v1 = unknown_ebx_41cc92;
    }
    *(uint32_t*)(v2 - 4) = 0;
    *(uint32_t*)(v2 - 8) = *(uint32_t*)(unknown_ebp_41cbf0 + 8);
    *(uint32_t*)(v2 - 0xc) = v1;
    sub_416075(/* unknown arguments */);
}

/* 0x41cd30 [partial] */
// assumes: saves of ebp, edi not shown
void sub_41cd30() {
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x41cd57 [complete] */
// assumes: saves of esi not shown
uint32_t sub_41cd57(uint32_t stack_4, uint32_t stack_8, uint32_t *stack_c) {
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

/* 0x41cd78 [complete] */
// assumes: i386_cdecl 4 (callee ret 4) at 4 calls with inferred arguments; 12 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_41cd78(uint32_t *stack_4, uint32_t stack_8) {
    uint32_t *v1 = stack_4;
    uint32_t v2 = stack_8;
    if (sub_41cd57(*v1, *(uint32_t*)v2, v1) != 0 && sub_41cd57(v1[1], 1, v1 + 1 /* 4 bytes */) != 0) v1[2] = v1[2] + 1;
    if (sub_41cd57(v1[1], *(uint32_t*)(v2 + 4), v1 + 1 /* 4 bytes */) != 0) v1[2] = v1[2] + 1;
    return sub_41cd57(v1[2], *(uint32_t*)(v2 + 8), v1 + 2 /* 8 bytes */);
}

/* 0x41cdd6 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_41cdd6(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)v1;
    uint32_t v3 = *(uint32_t*)(v1 + 4);
    *(uint32_t*)v1 = v2 + v2;
    *(uint32_t*)(v1 + 4) = (v3 + v3) | (v2 >> 0x1f);
    *(uint32_t*)(v1 + 8) = (*(uint32_t*)(v1 + 8) << 1) | (v3 >> 0x1f);
    return v1;
}

/* 0x41ce04 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_41ce04(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 4);
    *(uint32_t*)(v1 + 4) = (v2 >> 1) | (*(uint32_t*)(v1 + 8) << 0x1f);
    *(uint32_t*)(v1 + 8) = *(uint32_t*)(v1 + 8) >> 1;
    *(uint32_t*)v1 = (*(uint32_t*)v1 >> 1) | (v2 << 0x1f);
    return v1;
}

/* 0x41ce31 [partial] */
// assumes: i386_cdecl 6 (callee ret 6) at 6 calls with inferred arguments; saves of ebx not shown
uint32_t sub_41ce31(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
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
            *(uint32_t*)(unknown_esp_41ce5e - 4) = unknown_ebx_41ce5e;
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            sub_41cdd6(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_41ce60 - 4) = unknown_ebx_41ce60;
            sub_41cdd6(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_41ce60 - 8) = unknown_ebp_41ce60 - 0x10;
            *(uint32_t*)(unknown_esp_41ce60 - 0xc) = unknown_ebx_41ce60;
            sub_41cd78(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_41ce60 - 0x10) = unknown_ebx_41ce60;
            sub_41cdd6(/* unknown arguments */);
            *(uint32_t*)(unknown_ebp_41ce60 - 0xc) = *(uint32_t*)(unknown_ebp_41ce60 - 8) = 0;
            *(uint32_t*)(unknown_ebp_41ce60 - 0x10) = (int8_t)*(uint8_t*)(*(uint32_t*)(unknown_ebp_41ce60 + 8));
            *(uint32_t*)(unknown_esp_41ce60 - 0x14) = unknown_ebp_41ce60 - 0x10;
            *(uint32_t*)(unknown_esp_41ce60 - 0x18) = unknown_ebx_41ce60;
            v1 = sub_41cd78(/* unknown arguments */);
            *(uint32_t*)(unknown_ebp_41ce60 + 8) = *(uint32_t*)(unknown_ebp_41ce60 + 8) + 1;
            v5 = *(uint32_t*)(unknown_ebp_41ce60 + 0x10);
            *(uint32_t*)(unknown_ebp_41ce60 + 0x10) = v5 - 1;
        } while (v5 != 1);
        v4 = unknown_esp_41ce60 + 8;
        v3 = unknown_ebp_41ce60;
        v2 = unknown_ebx_41ce60;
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
        v1 = sub_41cdd6(/* unknown arguments */);
        uint32_t v11 = v3 - 4;
        *(uint32_t*)v11 = *(uint32_t*)v11 + 0xffff;
    }
    uint16_t v12 = *(uint16_t*)(v3 - 4);
    *(uint16_t*)(v2 + 0xa) = v12;
    return (v1 & 0xffff0000) | v12;
}

/* 0x41cef8 [partial] */
// assumes: i386_cdecl 9 (callee ret 9), i386_thiscall 1 (callee ret 1) at 10 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_41cef8(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint8_t stack_14, uint32_t stack_18) {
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
                *(uint32_t*)(esp - 0x30) = 0x41e774;
                v8 = esp - 0x30;
                *(uint32_t*)(v8 - 4) = v2 + 4;
                sub_414b30(/* unknown arguments */);
                *(uint8_t*)(v2 + 3) = 6;
                *(uint32_t*)(esp - 8) = 0;
                v9 = esp - 4;
                return *(uint32_t*)(v9 - 4);
            }
        }
        if (!v3 && v4 == 0xc0000000) {
            if (*(uint32_t*)(esp + 4) != 0) {
                *(uint32_t*)(esp - 0x30) = 0x41e75c;
                v8 = esp - 0x30;
                *(uint32_t*)(v8 - 4) = v2 + 4;
                sub_414b30(/* unknown arguments */);
                *(uint8_t*)(v2 + 3) = 6;
            } else {
                *(uint32_t*)(esp - 0x30) = 0x41e76c;
                v10 = esp - 0x30;
                *(uint32_t*)(v10 - 4) = v2 + 4;
                sub_414b30(/* unknown arguments */);
                *(uint8_t*)(v2 + 3) = 5;
            }
            *(uint32_t*)(esp - 8) = 0;
            v9 = esp - 4;
            return *(uint32_t*)(v9 - 4);
        }
        if (v7 || *(uint32_t*)(esp + 4) != 0) {
            *(uint32_t*)(esp - 0x30) = 0x41e75c;
            v8 = esp - 0x30;
            *(uint32_t*)(v8 - 4) = v2 + 4;
            sub_414b30(/* unknown arguments */);
            *(uint8_t*)(v2 + 3) = 6;
        } else {
            *(uint32_t*)(esp - 0x30) = 0x41e764;
            v10 = esp - 0x30;
            *(uint32_t*)(v10 - 4) = v2 + 4;
            sub_414b30(/* unknown arguments */);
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
        sub_41d3d6(esp - 0x14, v13, 1);
        if (*(uint16_t*)(esp - 0xa) >= 0x3fff) {
            v12 = v12 + 1;
            *(uint32_t*)(esp - 0x30) = esp - 0x20;
            *(uint32_t*)(esp - 0x34) = esp - 0x14;
            sub_41d1b6(/* unknown arguments */);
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
            sub_41cdd6(esp - 0x14);
            v18 = *(uint32_t*)(esp + 0x18);
            *(uint32_t*)(esp + 0x18) = v18 - 1;
        } while (v18 != 1);
        if ((int32_t)v17 < 0) {
            v19 = (0 - v17) & 0xff;
            if ((int32_t)v19 > 0) {
                while (true) {
                    *(uint32_t*)(esp - 0x30) = esp - 0x14;
                    sub_41ce04(esp - 0x14);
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
                *(uint32_t*)(unknown_esp_41d0e0 - 4) = unknown_ebp_41d0e0 - 0x10;
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                sub_41cdd6(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_41d0e5 - 4) = unknown_ebp_41d0e5 - 0x10;
                sub_41cdd6(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_41d0e5 - 8) = unknown_ebp_41d0e5 + 8;
                *(uint32_t*)(unknown_esp_41d0e5 - 0xc) = unknown_ebp_41d0e5 - 0x10;
                sub_41cd78(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_41d0e5 - 0x10) = unknown_ebp_41d0e5 - 0x10;
                sub_41cdd6(/* unknown arguments */);
                uint8_t v22 = *(uint8_t*)(unknown_ebp_41d0e5 - 5);
                *(uint8_t*)(unknown_ebp_41d0e5 - 5) = 0;
                v5 = unknown_esp_41d0e5 + 4;
                uint32_t v23 = *(uint32_t*)(unknown_ebp_41d0e5 + 0x1c);
                *(uint32_t*)(unknown_ebp_41d0e5 + 0x1c) = *(uint32_t*)(unknown_ebp_41d0e5 + 0x1c) + 1;
                v24 = *(uint32_t*)(unknown_ebp_41d0e5 + 0x14);
                *(uint32_t*)(unknown_ebp_41d0e5 + 0x14) = v24 - 1;
                *(uint8_t*)v23 = (uint8_t)(v22 + 0x30);
            } while (v24 != 1);
            v21 = *(uint32_t*)(unknown_ebp_41d0e5 + 0x1c);
            v9 = unknown_ebp_41d0e5;
            v2 = unknown_ebx_41d0e5;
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

/* 0x41d18b [partial] */
// assumes: i386_cdecl 2 (caller cleanup 1, callee ret 1) at 2 calls with inferred arguments
uint32_t sub_41d18b(uint32_t stack_4) {
    *(uint32_t*)(esp - 4) = esi;
    if (*(uint32_t*)(esp + 4) == 0) return 0;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4);
    sub_414ab0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414ab0 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_41d195 - 4) = unknown_eax_41d195 + 1;
    uint32_t v1 = sub_4142d4(/* unknown arguments */);
    if (v1 == 0) return 0;
    *(uint32_t*)unknown_esp_41d195 = unknown_esi_41d195;
    *(uint32_t*)(unknown_esp_41d195 - 4) = v1;
    return sub_414b30(/* unknown arguments */);
}

/* 0x41d1b6 [complete] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; a callee given a frame address touches only the object there; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_41d1b6(uint32_t ecx, uint32_t stack_4, uint32_t stack_8) {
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
                if (sub_41cd57(*(uint32_t*)v11, v10, v11) != 0) {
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
    L_41d30d:
        stack_4 = stack_4 + 0xffff;
        if ((int16_t)(uint16_t)stack_4 < 0) {
            v14 = 0 - (uint32_t)(int16_t)(uint16_t)stack_4;
            stack_4 = stack_4 + v14;
            while (true) {
                if ((*(uint8_t*)(esp - 0x28) & 1) != 0) *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x18) + 1;
                sub_41ce04(esp - 0x28);
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
            if (*(uint32_t*)(esp - 0x18) != 0) *(uint8_t*)(esp - 0x28) = *(uint8_t*)(esp - 0x28) | 1;
        }
    } else {
        while ((*(uint8_t*)(esp - 0x1d) & 0x80) == 0) {
            sub_41cdd6(esp - 0x28);
            stack_4 = stack_4 + 0xffff;
            if ((int16_t)(uint16_t)stack_4 <= 0) break;
        }
        if ((int16_t)(uint16_t)stack_4 <= 0) goto L_41d30d;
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

/* 0x41d3d6 [partial] */
// assumes: i386_thiscall 1 (callee ret 1) at 1 call with inferred arguments
void sub_41d3d6(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v1, v7, v8;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x14) = ebx;
    if (*(uint32_t*)(esp + 8) == 0) return;
    if ((int32_t)*(uint32_t*)(esp + 8) >= 0) {
        v1 = 0x4245f0;
    } else {
        *(uint32_t*)(esp + 8) = 0 - *(uint32_t*)(esp + 8);
        v1 = 0x424750;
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
                *(uint32_t*)(unknown_ebp_41d434 - 0xa) = *(uint32_t*)(unknown_ebp_41d434 - 0xa) - 1;
                v7 = unknown_ebp_41d434 - 0xc;
                v2 = unknown_ebp_41d434;
                v3 = unknown_esp_41d434;
                v1 = unknown_ebx_41d434;
                v8 = unknown_ecx_41d434;
            }
            *(uint32_t*)(v3 - 4) = v7;
            *(uint32_t*)(v3 - 8) = *(uint32_t*)(v2 + 8);
            sub_41d1b6(v8 /* , more arguments unknown */);
        }
    } while (*(uint32_t*)(v2 + 0xc) != 0);
}

/* 0x41d452 [complete] */
// assumes: saves of esi not shown
uint32_t sub_41d452(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_4486e0, g_442768;
    uint8_t v5;
    uint32_t v1 = stack_4;
    if (v1 >= g_4486e0) {
        g_442768 = 9;
        return 0xffffffff;
    }
    uint32_t v2 = *(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x4485e0);
    uint32_t v3 = v2 + (v1 & 0x1f) * 8 + 4;
    uint8_t v4 = *(uint8_t*)v3;
    if ((v4 & 1) == 0) {
        g_442768 = 9;
        return 0xffffffff;
    }
    if (stack_8 == 0x8000) {
        v5 = (v2 & 0xffffff00) | (uint8_t)(v4 & 0x7f);
    } else {
        if (stack_8 != 0x4000) {
            g_442768 = 0x16;
            return 0xffffffff;
        }
        v5 = (v2 & 0xffffff00) | (uint8_t)(v4 | 0x80);
    }
    uint32_t v6 = 0 - (uint32_t)(((((v1 & 0x1f) & 0xffffff00) | v4) & 0x80) > 0);
    *(uint8_t*)v3 = v5;
    return ((v6 & 0xffff0000) | (uint16_t)(v6 & 0xc000)) + 0x8000;
}

/* 0x41d4d0 [partial] */
void sub_41d4d0() {
    extern uint32_t g_41e070;
    __jump_indirect(g_41e070);
}

/* 0x41d4d6 [complete] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; 9 stores of stack arguments shown only as the arguments of their calls; saves of esi, ebx, edi not shown
uint32_t sub_41d4d6(uint32_t stack_4) {
    extern uint32_t g_4486e0, g_44276c, g_442768;
    uint32_t v1 = stack_4;
    if (v1 >= g_4486e0 || (*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x4485e0) + (v1 & 0x1f) * 8 + 4) & 1) == 0) {
        g_44276c = 0;
        g_442768 = 9;
        return 0xffffffff;
    }
    uint32_t v2 = sub_416075(v1, 0, 1);
    if (v2 == 0xffffffff) return 0xffffffff;
    uint32_t v3 = sub_416075(v1, 0, 2);
    if (v2 == v3) return v3;
    sub_416075(v1, v2, 0);
    return v3;
}

/* 0x41d54e [complete] */
uint32_t sub_41d54e(uint32_t stack_4) {
    return *(uint32_t*)(stack_4 + 0x10);
}

/* 0x41d556 [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 1 (callee ret 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_41d556(uint32_t stack_4) {
    uint32_t v1;
    if (DeleteFileA(stack_4) != 0) {
        v1 = 0;
    } else {
        v1 = GetLastError();
    }
    if (v1 == 0) return 0;
    sub_41a090(v1);
    return 0xffffffff;
}

/* 0x41d580 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_41d580(uint32_t stack_4) {
    return sub_41d556(stack_4);
}

/* 0x41d5d0 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, edi, esi, ebx not shown
uint32_t sub_41d5d0(uint8_t *stack_4, uint8_t *stack_8) {
    extern uint32_t g_442808;
    uint32_t v3, v4;
    uint8_t *v1 = stack_8;
    uint8_t *v2 = stack_4;
    if (g_442808 != 0) {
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
                v3 = sub_4146aa(/*?*/ v3, /*?*/ v4);
                v4 = sub_4146aa(/* unknown arguments */);
                uint8_t v7 = v3;
                uint8_t v8 = v4;
                flags_t v9 = __flags_x86_subtract_subtract8(v7, v8);
                if (v7 != v8) return 0 - (uint32_t)(v7 < v8) + 1 - (uint32_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract32(v4, v4, v9));
            }
        }
        return v4;
    }
    uint32_t v10 = 0x4428ff;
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

/* 0x41d65c [partial] */
// assumes: i386_cdecl 4 (callee ret 4) at 4 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_41d65c(uint32_t stack_4) {
    extern uint32_t g_442808;
    uint32_t v2, v3;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = ecx;
    *(uint32_t*)(esp - 0xc) = ebx;
    *(uint32_t*)(esp - 8) = 0;
    if (g_442808 != 0) {
        *(uint32_t*)(esp - 0x10) = esi;
        *(uint32_t*)(esp - 0x14) = edi;
        uint32_t v1 = sub_417cc4(/*?*/ g_442808, /*?*/ 0x200, /*?*/ *(uint32_t*)(esp + 4), /*?*/ 0xffffffff, /*?*/ 0, /*?*/ 0, /*?*/ 0, /*?*/ 1);
        if (v1 == 0) {
            v2 = esp - 4;
            v3 = esp - 0x14;
        } else {
            *(uint32_t*)(esp - 0x18) = v1;
            sub_4142d4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4142d4's returns are not understood (depth-unknown) */
            v3 = unknown_esp_41d6b2 + 4;
            *(uint32_t*)(unknown_ebp_41d6b2 - 4) = unknown_eax_41d6b2;
            if (unknown_eax_41d6b2 != unknown_ebx_41d6b2) {
                *(uint32_t*)unknown_esp_41d6b2 = 1;
                *(uint32_t*)(unknown_esp_41d6b2 - 4) = unknown_ebx_41d6b2;
                *(uint32_t*)(unknown_esp_41d6b2 - 8) = unknown_edi_41d6b2;
                *(uint32_t*)(unknown_esp_41d6b2 - 0xc) = unknown_eax_41d6b2;
                *(uint32_t*)(unknown_esp_41d6b2 - 0x10) = 0xffffffff;
                *(uint32_t*)(unknown_esp_41d6b2 - 0x14) = *(uint32_t*)(unknown_ebp_41d6b2 + 8);
                *(uint32_t*)(unknown_esp_41d6b2 - 0x18) = unknown_esi_41d6b2;
                *(uint32_t*)(unknown_esp_41d6b2 - 0x1c) = g_442808;
                if (sub_417cc4(/* unknown arguments */) != 0) {
                    *(uint32_t*)unknown_esp_41d6b2 = *(uint32_t*)(unknown_ebp_41d6b2 - 4);
                    *(uint32_t*)(unknown_esp_41d6b2 - 4) = *(uint32_t*)(unknown_ebp_41d6b2 + 8);
                    sub_414b30(/* unknown arguments */);
                }
            }
            v2 = unknown_ebp_41d6b2;
        }
        *(uint32_t*)(v3 - 4) = *(uint32_t*)(v2 - 4);
        sub_4143bd(/* unknown arguments */);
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

/* 0x41d6fa [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; saves of ebp, ebx, esi, edi not shown
uint32_t sub_41d6fa(uint32_t stack_4) {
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
            v5 = sub_415484(v1);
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

/* 0x41d740 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, edi, esi, ebx not shown
uint32_t sub_41d740(uint8_t *stack_4, uint8_t *stack_8, uint32_t stack_c) {
    uint32_t local_14;
    extern uint32_t g_442808;
    uint32_t v4, v5;
    flags_t v6, v13;
    uint32_t v1 = stack_c;
    if (v1 == 0) return v1;
    uint8_t *v2 = stack_4;
    uint8_t *v3 = stack_8;
    if (g_442808 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            v5 = (v5 & 0xffffff00) | *v2;
            v4 = (v4 & 0xffffff00) | *v3;
            if (v5 == 0 || v4 == 0) break;
            v2 = v2 + 1;
            v3 = v3 + 1;
            local_14 = v1;
            v4 = sub_4146aa(/*?*/ v4, /*?*/ v5);
            v5 = sub_4146aa(/* unknown arguments */);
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
    uint32_t v7 = 0x442800;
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

/* 0x41d7ed [partial] */
// assumes: i386_cdecl 2 (callee ret 2), i386_stdcall 4 (import prototype 4) at 6 calls with inferred arguments; a callee given a frame address touches only the object there; 7 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_41d7ed() {
    uint32_t local_c, local_30, local_34, local_38, local_3c;
    extern uint32_t g_424c50, g_424c54;
    uint32_t v2;
    uint32_t v1 = g_424c50;
    if (v1 != 0xffffffff) {
        g_424c50 = 0xffffffff;
        return (uint8_t)v1;
    }
    if (g_424c54 == 0xffffffff) return 0xffffffff;
    if (g_424c54 == 0xfffffffe) sub_41d97e();
    GetConsoleMode(g_424c54, &local_c);
    SetConsoleMode(g_424c54, 0);
    local_30 = esp - 8;
    local_34 = 1;
    local_38 = esp - 0x20;
    local_3c = g_424c54;
    while (true) {
        if (ReadConsoleInputA(/* unknown arguments */) == 0 || *(uint32_t*)(esp - 8) == 0) break;
        if (*(uint16_t*)(esp - 0x20) == 1 && *(uint32_t*)(esp - 0x1c) != 0) {
            v2 = *(uint8_t*)(esp - 0x12);
            if (*(uint8_t*)(esp - 0x12) != 0) {
                SetConsoleMode(g_424c54, local_c);
                return v2;
            }
            uint32_t v3 = sub_41d8be(esp - 0x1c);
            if (v3 != 0) {
                v2 = *(uint8_t*)v3;
                g_424c50 = *(uint8_t*)(v3 + 1);
                SetConsoleMode(g_424c54, local_c);
                return v2;
            }
        }
        local_30 = esp - 8;
        local_34 = 1;
        local_38 = esp - 0x20;
        local_3c = g_424c54;
    }
    v2 = 0xffffffff;
    SetConsoleMode(g_424c54, local_c);
    return v2;
}

/* 0x41d8be [complete] */
// assumes: saves of ebx, esi not shown
uint32_t sub_41d8be(uint32_t stack_4) {
    uint32_t v4;
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0xc);
    if (((uint8_t)(v2 >> 8) & 1) == 0) {
        if ((v2 & 3) == 0) {
            if ((v2 & 0xc) == 0) {
                uint32_t v3 = *(uint16_t*)(v1 + 8);
                v4 = ((v2 & 0x10) == 0) ? v3 * 8 + 0x424988 : v3 * 8 + 0x42498a;
            } else {
                v4 = (uint32_t)*(uint16_t*)(v1 + 8) * 8 + 0x42498c;
            }
        } else {
            v4 = (uint32_t)*(uint16_t*)(v1 + 8) * 8 + 0x42498e;
        }
        uint8_t v5 = *(uint8_t*)v4;
        if (v5 != 0 && v5 != 0xe0) return 0;
        if (*(uint8_t*)(v4 + 1) == 0) v4 = 0;
        return v4;
    }
    uint16_t v6 = *(uint16_t*)(v1 + 8);
    uint32_t v7 = 0x424910;
    uint32_t v8 = 0;
    while (*(uint16_t*)v7 != v6) {
        v7 = v7 + 0xa;
        v8 = v8 + 1;
        if ((int32_t)v7 >= 0x424988) return 0;
    }
    if ((v2 & 3) != 0) return (v8 + v8 * 4) * 2 + 0x424918;
    if ((v2 & 0xc) != 0) return (v8 + v8 * 4) * 2 + 0x424916;
    uint32_t v9 = v8 + v8 * 4;
    if ((v2 & 0x10) == 0) return v9 * 2 + 0x424912;
    return v9 * 2 + 0x424914;
}

/* 0x41d97e [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; 7 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_41d97e() {
    extern uint32_t g_424c54;
    uint32_t v1 = CreateFileA("CONIN$" /* 0x41e77c */, 0xc0000000, 3, 0, 3, 0, 0);
    g_424c54 = v1;
    return v1;
}

/* 0x41d9d0 [partial] */
uint32_t sub_41d9d0(uint32_t ecx, uint32_t stack_4, uint32_t stack_8) {
    uint32_t v5, v8;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = esi;
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp - 0x20) = *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp - 0x28) = 0;
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = esp - 4;
    uint32_t v3 = 0;
    while (true) {
        uint8_t v4 = *(uint8_t*)v1;
        v5 = (v3 & 0xffffff00) | v4;
        if (v4 == 0) break;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v2 = unknown_ebp_41d9eb;
        v3 = unknown_eax_41d9eb;
        v1 = unknown_edx_41d9eb;
    }
    uint32_t v6 = *(uint32_t*)(v2 + 8);
    while (true) {
        uint8_t v7 = *(uint8_t*)v6;
        v8 = (v5 & 0xffffff00) | v7;
        if (v7 == 0) return v8;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        if (!__x86_cond_ae(unknown_flags_41d9fb)) break;
        v6 = unknown_esi_41d9fb;
        v5 = unknown_eax_41d9fb;
    }
    return unknown_esi_41d9fb - 1;
}

