/* 0x401000 [complete] */
uint32_t sub_401000(uint8_t stack_4) {
    extern uint8_t g_4271cc;
    uint8_t v1 = stack_4;
    g_4271cc = v1;
    return (eax & 0xffffff00) | v1;
}

/* 0x401010 [complete] */
uint32_t sub_401010(uint32_t stack_4) {
    extern uint32_t g_41a218, g_4271c8;
    if (stack_4 != 0) {
        g_4271c8 = stack_4;
        return stack_4;
    }
    g_4271c8 = *(uint32_t*)(g_41a218);
    return g_41a218;
}

/* 0x401090 [partial] */
// assumes: saves of esi, edi not shown
uint32_t sub_401090(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_4271c4, g_4271c8;
    int32_t v1 = *(uint32_t*)(esp + 0xc) - *(uint32_t*)(esp + 4) + 1;
    int32_t v2 = *(uint32_t*)(esp + 0x10) - *(uint32_t*)(esp + 8) + 1;
    if (v1 < 1) v1 = 1;
    if (v2 < 1) v2 = 1;
    *(uint32_t*)(esp - 0xc) = v2;
    *(uint32_t*)(esp - 0x10) = v1;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    g_4271c4 = unknown_eax_4010be;
    if (unknown_eax_4010be == 0) return;
    uint32_t v3 = *(uint32_t*)unknown_eax_4010be;
    *(uint32_t*)(unknown_esp_4010be + 4) = *(uint32_t*)(unknown_eax_4010be + 4);
    *(uint32_t*)unknown_esp_4010be = v3;
    *(uint32_t*)(unknown_esp_4010be - 4) = *(uint32_t*)(unknown_esp_4010be - 8) = 0;
    *(uint32_t*)(unknown_esp_4010be - 0xc) = unknown_edi_4010be;
    *(uint32_t*)(unknown_esp_4010be - 0x10) = unknown_esi_4010be;
    *(uint32_t*)(unknown_esp_4010be - 0x14) = unknown_eax_4010be;
    *(uint32_t*)(unknown_esp_4010be - 0x18) = g_4271c8;
    all3927_ordinal_469(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return g_4271c4;
}

/* 0x4013d0 [complete] */
uint32_t sub_4013d0(uint32_t stack_4) {
    extern uint32_t g_43a248;
    g_43a248 = stack_4;
    return stack_4;
}

/* 0x4013e0 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi, ebx, ebp not shown
uint32_t sub_4013e0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t local_4;
    extern uint32_t g_43a248, g_4271c8, g_4271cc, g_43a24c;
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
                if (((uint8_t)(g_43a248 != 1) & (uint32_t)((uint8_t)(stack_8 & v10) > 0)) == 0) {
                    if (g_43a248 != 0) {
                        v11 = g_4271c8;
                        v12 = g_43a24c;
                        v13 = *(uint32_t*)(v11 + 0x1c);
                        v14 = v8 + v6;
                        ((uint32_t (*)())*(uint32_t*)(v13 + 0x24))(v11, v14, v7, v12);
                    }
                } else {
                    v11 = g_4271c8;
                    v12 = g_4271cc & 0xff;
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
    extern uint32_t g_4271c8;
    uint32_t v1 = g_4271c8;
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
    sub_4103b2(esp - 0x7d0, stack_10, esp + 0x14);
    return sub_4015d0(/*?*/ stack_4, /*?*/ stack_8, /*?*/ stack_c, /*?*/ esp - 0x7d0);
}

/* 0x401680 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of esi not shown
uint32_t sub_401680(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_4271c8;
    if (*(uint32_t*)(esp + 0x10) == 0) {
        uint32_t v1 = *(uint32_t*)(esp + 0xc);
        *(uint32_t*)(esp - 8) = *(uint32_t*)(v1 + 4);
        *(uint32_t*)(esp - 0xc) = *(uint32_t*)v1;
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp + 4);
        *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x1c) = 0;
        *(uint32_t*)(esp - 0x20) = g_4271c8;
        *(uint32_t*)(esp - 0x24) = v1;
        all3927_ordinal_469(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return;
    }
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    uint32_t v3 = g_4271c8;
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
    extern uint32_t g_4271c8;
    *(uint32_t*)(esp - 0x14) = 0xfe;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 0xc);
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    *(uint8_t*)0x428720 = 0xfe;
    *(uint32_t*)(esp - 0x20) = v1;
    *(uint32_t*)(esp - 0x24) = v2;
    *(uint32_t*)(esp - 0x28) = g_4271c8;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_4271c8 + 0x1c) + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = g_4271c8;
    *(uint32_t*)(unknown_esp_40171d - 4) = 0xfd;
    *(uint32_t*)(unknown_esp_40171d - 8) = unknown_esi_40171d + 1;
    *(uint8_t*)0x428720 = 0xfd;
    uint32_t v4 = *(uint32_t*)(v3 + 0x1c);
    *(uint32_t*)(unknown_esp_40171d - 0xc) = unknown_ebx_40171d - 1;
    *(uint32_t*)(unknown_esp_40171d - 0x10) = unknown_edi_40171d - 1;
    *(uint32_t*)(unknown_esp_40171d - 0x14) = v3;
    ((uint32_t (*)())*(uint32_t*)(v4 + 0x2c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v5 = g_4271c8;
    uint32_t v6 = *(uint32_t*)(v5 + 0x1c);
    *(uint32_t*)(unknown_esp_40173b - 4) = *(uint32_t*)0x428720 & 0xff;
    *(uint32_t*)(unknown_esp_40173b - 8) = unknown_ebp_40173b + 1;
    *(uint32_t*)(unknown_esp_40173b - 0xc) = unknown_edi_40173b;
    *(uint32_t*)(unknown_esp_40173b - 0x10) = unknown_ebx_40173b;
    *(uint32_t*)(unknown_esp_40173b - 0x14) = unknown_edi_40173b;
    *(uint32_t*)(unknown_esp_40173b - 0x18) = v5;
    ((uint32_t (*)())*(uint32_t*)(v6 + 0x30))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v7 = g_4271c8;
    *(uint8_t*)0x428720 = 0xff;
    uint32_t v8 = *(uint32_t*)(v7 + 0x1c);
    *(uint32_t*)(unknown_esp_401759 + 0x40) = 0xff;
    *(uint32_t*)(unknown_esp_401759 + 0x3c) = unknown_esi_401759;
    *(uint32_t*)(unknown_esp_401759 + 0x38) = unknown_ebp_401759;
    *(uint32_t*)(unknown_esp_401759 + 0x34) = unknown_edi_401759;
    *(uint32_t*)(unknown_esp_401759 + 0x30) = v7;
    ((uint32_t (*)())*(uint32_t*)(v8 + 0x2c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v9 = g_4271c8;
    uint32_t v10 = *(uint32_t*)(v9 + 0x1c);
    *(uint32_t*)(unknown_esp_401777 - 4) = *(uint32_t*)0x428720 & 0xff;
    *(uint32_t*)(unknown_esp_401777 - 8) = unknown_ebp_401777;
    *(uint32_t*)(unknown_esp_401777 - 0xc) = unknown_esi_401777;
    *(uint32_t*)(unknown_esp_401777 - 0x10) = unknown_ebx_401777;
    *(uint32_t*)(unknown_esp_401777 - 0x14) = unknown_esi_401777;
    *(uint32_t*)(unknown_esp_401777 - 0x18) = v9;
    return ((uint32_t (*)())*(uint32_t*)(v10 + 0x30))(/* unknown arguments */);
}

/* 0x4017a0 [complete] */
// assumes: i386_cdecl 1 (callee ret 1), i386_stdcall 1 (import prototype 1) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 7 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4017a0(uint32_t stack_4) {
    sub_4103b2(esp - 0x258, stack_4, esp + 8);
    return MessageBoxA(0, esp - 0x258, 0x41b278, 0x40);
}

/* 0x4017e0 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_4017e0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint8_t v3;
    uint32_t v5, v6;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0x10) = edi;
    if ((int32_t)*(uint32_t*)(esp + 8) <= 0) return *(uint32_t*)(v1 + 0xc) & 0x20;
    uint32_t v2 = esp - 0x10;
    while (true) {
        *(uint32_t*)(v2 - 4) = v1;
        sub_4105e1(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105e1's returns are not understood (depth-unknown) */
        v2 = unknown_esp_4017fb + 4;
        if ((*(uint8_t*)(unknown_ebp_4017fb + 0xc) & 0x20) != 0) return *(uint32_t*)(unknown_ebp_4017fb + 0xc) & 0x20;
        if ((uint8_t)unknown_eax_4017fb == 0x80) {
            v3 = (unknown_eax_4017fb & 0xffffff00) | 0;
            goto L_401811;
        }
        if ((int8_t)(uint8_t)unknown_eax_4017fb >= 0) {
            v3 = unknown_eax_4017fb;
            goto L_401811;
        }
        *(uint32_t*)unknown_esp_4017fb = unknown_ebp_4017fb;
        uint8_t v4 = sub_4105e1(/* unknown arguments */);
        v5 = 1 - (uint32_t)(int8_t)(uint8_t)unknown_eax_4017fb - 1;
        if ((uint32_t)(int8_t)(uint8_t)unknown_eax_4017fb == 1) {
            v6 = unknown_edi_4017fb;
        } else {
            v6 = unknown_edi_4017fb;
            while (true) {
                if (v6 == *(uint32_t*)(unknown_esp_4017fb + 0x1c)) return 0xffffffff;
                *(uint8_t*)(v6 + unknown_ebx_4017fb) = v4;
                v6 = v6 + 1;
                if (v5 == 0) break;
                v5 = v5 - 1;
            }
        }
    L_401836:
        if ((int32_t)v6 >= (int32_t)*(uint32_t*)(unknown_esp_4017fb + 0x1c)) break;
        v1 = unknown_ebp_4017fb;
    }
    return *(uint32_t*)(unknown_ebp_4017fb + 0xc) & 0x20;
L_401811:
    uint32_t v7 = (int8_t)v3;
    if (v7 == 0xffffffff) {
        v6 = unknown_edi_4017fb;
    } else {
        v6 = unknown_edi_4017fb;
        while (true) {
            if (v6 == *(uint32_t*)(unknown_esp_4017fb + 0x1c)) return 0xffffffff;
            *(uint32_t*)unknown_esp_4017fb = unknown_ebp_4017fb;
            *(uint8_t*)(v6 + unknown_ebx_4017fb) = sub_4105e1(/* unknown arguments */);
            v6 = v6 + 1;
            if (v7 == 0) break;
            v7 = v7 - 1;
        }
    }
    goto L_401836;
}

/* 0x4018d0 [partial] */
// assumes: saves of esi, edi not shown
uint32_t sub_4018d0(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    sub_4105e1(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105e1's returns are not understood (depth-unknown) */
    uint32_t v1 = *(uint32_t*)(unknown_esp_4018d7 + 0x10);
    uint32_t v2 = unknown_esp_4018d7 + 4;
    *(uint8_t*)v1 = (uint8_t)unknown_eax_4018d7;
    uint32_t v3 = (unknown_eax_4018d7 & 0xffffff00) | *(uint8_t*)(unknown_edi_4018d7 + 0xc);
    if ((*(uint8_t*)(unknown_edi_4018d7 + 0xc) & 0x10) != 0) return v3;
    while (*(uint8_t*)v1 != 0) {
        *(uint32_t*)(v2 - 4) = unknown_edi_4018d7;
        sub_4105e1(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105e1's returns are not understood (depth-unknown) */
        *(uint8_t*)unknown_esi_4018f3 = (uint8_t)unknown_eax_4018f3;
        v3 = (unknown_eax_4018f3 & 0xffffff00) | *(uint8_t*)(unknown_edi_4018f3 + 0xc);
        v2 = unknown_esp_4018f3 + 4;
        if ((*(uint8_t*)(unknown_edi_4018f3 + 0xc) & 0x10) != 0) return v3;
        v1 = unknown_esi_4018f3;
    }
    return v3;
}

/* 0x4019b0 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, edi, esi not shown
void sub_4019b0(uint32_t ecx) {
    if ((int16_t)*(uint16_t*)(ecx + 0x8d0) <= 0) return;
    uint32_t v1 = 0;
    uint32_t v2 = ecx + 0x94c;
    do {
        uint32_t v3 = *(uint32_t*)v2;
        if (v3 != 0) sub_410427(v3);
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while ((int32_t)v1 < (int32_t)(uint32_t)(int16_t)*(uint16_t*)(ecx + 0x8d0));
}

/* 0x4019f0 [partial] */
// assumes: i386_cdecl 7 (callee ret 7) at 7 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_4019f0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_4271b0, g_41b064, g_43abb8, g_43abc0;
    *(uint32_t*)(esp - 0x14) = 0x41b270;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 4);
    g_4271b0 = *(uint32_t*)(esp + 8);
    sub_40ebc0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ebc0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_401a08 - 4) = 0;
    *(uint32_t*)(unknown_esp_401a08 - 8) = *(uint32_t*)(unknown_esp_401a08 + 0x28);
    *(uint32_t*)(unknown_esp_401a08 - 0xc) = unknown_eax_401a08;
    sub_4101a8(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401a08 - 0x10) = unknown_eax_401a08;
    *(uint32_t*)(unknown_esp_401a08 - 0x14) = 0x100;
    *(uint32_t*)(unknown_esp_401a08 - 0x18) = 4;
    *(uint32_t*)(unknown_esp_401a08 - 0x1c) = *(uint32_t*)(unknown_esp_401a08 + 0x24);
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401a08 - 0x20) = unknown_eax_401a08;
    *(uint32_t*)(unknown_esp_401a08 - 0x24) = 1;
    *(uint32_t*)(unknown_esp_401a08 - 0x28) = 4;
    *(uint32_t*)(unknown_esp_401a08 - 0x2c) = 0x43abbc;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401a08 - 0x30) = unknown_eax_401a08;
    *(uint32_t*)(unknown_esp_401a08 - 0x34) = 1;
    *(uint32_t*)(unknown_esp_401a08 - 0x38) = 4;
    *(uint32_t*)(unknown_esp_401a08 - 0x3c) = unknown_esp_401a08 + 0x20;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401a08 + 4) = unknown_eax_401a08;
    uint32_t v1 = sub_410456(/* unknown arguments */);
    uint32_t v2 = g_41b064;
    *(uint32_t*)unknown_esp_401a08 = 0x41b274;
    *(uint32_t*)(unknown_esp_401a08 - 4) = v2;
    *(uint32_t*)(unknown_esp_401a08 + 0x20) = *(uint32_t*)(unknown_esp_401a08 + 0x20) + v1;
    sub_4105ce(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105ce's returns are not understood (depth-unknown) */
    g_43abb8 = unknown_ebp_401a6c;
    *(uint32_t*)(unknown_esp_401a6c - 4) = unknown_eax_401a6c;
    *(uint32_t*)(unknown_esp_401a6c - 8) = unknown_esi_401a6c;
    g_43abc0 = unknown_ebp_401a6c;
    sub_40ed40(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ed40's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_401a81 - 4) = unknown_ebx_401a81;
    *(uint32_t*)(unknown_esp_401a81 + 0x28) = *(uint32_t*)(unknown_esp_401a81 + 0x2c);
    sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_401a8f - 4) = unknown_esi_401a8f;
    sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
    uint32_t v3 = g_41b064;
    *(uint32_t*)(unknown_esp_401a95 - 4) = 0x41b270;
    *(uint32_t*)(unknown_esp_401a95 - 8) = v3;
    sub_4105ce(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105ce's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_401aa5 - 4) = unknown_eax_401aa5;
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_401aad - 4) = unknown_esi_401aad;
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    uint32_t v4 = unknown_esp_401ab5 + 0x2c;
    if (((uint8_t)(unknown_eax_401ab5 != *(uint32_t*)(unknown_edi_401ab5 + 4)) | (uint32_t)(uint8_t)(unknown_ebx_401ab5 != *(uint32_t*)unknown_edi_401ab5)) != 0) {
        *(uint32_t*)(unknown_esp_401ab5 + 0x28) = unknown_edi_401ab5;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_401ad7 - 4) = unknown_ebp_401ad7;
        *(uint32_t*)(unknown_esp_401ad7 - 8) = unknown_ebx_401ad7;
        all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v4 = unknown_esp_401adf + 0xc;
        g_4271b0 = unknown_eax_401adf;
    }
    uint32_t v5 = *(uint32_t*)(unknown_edi_401ab5 + 0x40);
    *(uint32_t*)(v4 - 4) = unknown_esi_401ab5;
    *(uint32_t*)(v4 - 8) = unknown_ebp_401ab5;
    *(uint32_t*)(v4 - 0xc) = unknown_ebx_401ab5;
    *(uint32_t*)(v4 - 0x10) = v5;
    *(uint32_t*)unknown_edi_401ab5 = unknown_ebx_401ab5;
    *(uint32_t*)(unknown_edi_401ab5 + 4) = unknown_ebp_401ab5;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(v4 - 0x14) = unknown_esi_401ab5;
    sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_401b02 - 4) = g_41b064;
    sub_4190e0(/* unknown arguments */);
    return *(uint32_t*)(unknown_esp_401b02 + 0x28);
}

/* 0x401b20 [partial] */
// assumes: i386_cdecl 5 (callee ret 5) at 5 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_401b20(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t v2, v3;
    sub_4101a8(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 0x10), 0);
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(*(uint32_t*)(esp + 8));
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_401b3a - 4) = unknown_esi_401b3a;
    *(uint32_t*)(unknown_esp_401b3a - 8) = 1;
    *(uint32_t*)(unknown_esp_401b3a - 0xc) = 2;
    *(uint32_t*)(unknown_esp_401b3a - 0x10) = unknown_esp_401b3a + 0x1c;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401b3a - 0x14) = unknown_esi_401b3a;
    *(uint32_t*)(unknown_esp_401b3a - 0x18) = 1;
    *(uint32_t*)(unknown_esp_401b3a - 0x1c) = 2;
    *(uint32_t*)(unknown_esp_401b3a - 0x20) = unknown_esp_401b3a + 0x28;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_401b3a - 0x24) = (int16_t)*(uint16_t*)(unknown_esp_401b3a + 0x28);
    *(uint32_t*)(unknown_esp_401b3a - 0x28) = (int16_t)*(uint16_t*)(unknown_esp_401b3a + 0x1c);
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)unknown_edi_401b6a = unknown_eax_401b6a;
    uint32_t v1 = unknown_esp_401b6a + 0x38;
    if ((int16_t)*(uint16_t*)(unknown_esp_401b6a + 0x50) > 0) {
        v2 = unknown_esp_401b6a + 0x34;
        *(uint32_t*)v2 = unknown_ebx_401b6a;
        v3 = unknown_eax_401b6a + 0x40;
        do {
            uint32_t v4 = *(uint32_t*)v3;
            *(uint32_t*)(v2 - 4) = unknown_esi_401b6a;
            *(uint32_t*)(v2 - 8) = (int16_t)*(uint16_t*)(v2 + 0x10);
            *(uint32_t*)(v2 - 0xc) = v4;
            sub_4017e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4017e0's returns are not understood (depth-unknown) */
            v2 = unknown_esp_401b8c + 0xc;
            v3 = unknown_ebx_401b8c + 4;
        } while ((int32_t)(unknown_edi_401b8c + 1) < (int32_t)(uint32_t)(int16_t)*(uint16_t*)(unknown_esp_401b8c + 0x28));
        v1 = unknown_esp_401b8c + 0x10;
    }
    *(uint32_t*)(v1 - 4) = 1;
    *(uint32_t*)(v1 - 8) = 0x300;
    *(uint32_t*)(v1 - 0xc) = unknown_esi_401b6a;
    sub_4101a8(/* unknown arguments */);
    *(uint32_t*)(v1 - 0x10) = unknown_esi_401b6a;
    return sub_410456(/* unknown arguments */);
}

/* 0x401bc0 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_401bc0(uint16_t *stack_4, uint32_t stack_8) {
    uint16_t *v1 = stack_4;
    uint32_t v2 = stack_8;
    sub_4100c0(v1, 2, 5, v2);
    sub_4100c0(v1 + 7 /* 0xe bytes */, 2, 0x78, v2);
    v1[6] = v1[5] = 0;
    return 0;
}

/* 0x401c00 [complete] */
uint32_t sub_401c00(uint32_t *stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint16_t stack_18) {
    uint32_t *v1 = stack_4;
    v1[v1[0x20]] = stack_8;
    *(uint32_t*)((uint32_t)(v1 + v1[0x20]) + 0x20) = stack_c;
    *(uint32_t*)((uint32_t)(v1 + v1[0x20]) + 0x40) = stack_10;
    *(uint32_t*)((uint32_t)(v1 + v1[0x20]) + 0x60) = stack_14;
    *(uint16_t*)((uint32_t)v1 + v1[0x20] * 2 + 0x84) = stack_18;
    v1[0x20] = v1[0x20] + 1;
    return (uint32_t)v1;
}

/* 0x401c60 [partial] */
// assumes: i386_cdecl 49 (callee ret 45, caller cleanup 4) at 49 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_401c60(uint32_t stack_4) {
    extern uint32_t g_43a250, g_4271b0, g_41b068;
    uint32_t v8, v9, v10, v11, v15, v16, v17, v21, v22, v25, v26, v44, v45, v49;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    g_43a250 = 0;
    *(uint16_t*)(v1 + 0x3718) = 0x140;
    *(uint16_t*)(v1 + 0x371a) = 0xc8;
    *(uint16_t*)(v1 + 0x371c) = 1;
    *(uint32_t*)(v1 + 0x1408) = *(uint32_t*)(v1 + 0x2258) = 0;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v2 = unknown_esp_401ccc;
    uint32_t v3 = unknown_ebx_401ccc;
    do {
        uint32_t v4 = v3 + v3 * 2;
        *(uint32_t*)(v2 - 4) = v3;
        *(uint32_t*)(v2 - 8) = 0x41b2c0;
        *(uint32_t*)(v2 - 0xc) = unknown_ebp_401ccc + (v4 + v4 * 4) * 2 + 0x22ac;
        sub_4105fb(/* unknown arguments */);
        if (v3 == 0) {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            v2 = unknown_esp_401d14;
            v3 = unknown_ebx_401d14;
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < 0x14);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_401d4c - 4) = unknown_ebx_401d4c;
    *(uint32_t*)(unknown_esp_401d4c - 8) = 1;
    *(uint32_t*)(unknown_esp_401d4c - 0xc) = 2;
    *(uint32_t*)(unknown_esp_401d4c - 0x10) = unknown_ebp_401d4c + 0x414;
    sub_4100c0(/* unknown arguments */);
    uint32_t v5 = (int16_t)*(uint16_t*)(unknown_ebp_401d4c + 0x414);
    *(uint32_t*)(unknown_esp_401d4c - 0x14) = unknown_ebx_401d4c;
    *(uint32_t*)(unknown_esp_401d4c - 0x18) = v5;
    *(uint32_t*)(unknown_esp_401d4c - 0x1c) = 2;
    *(uint32_t*)(unknown_esp_401d4c - 0x20) = unknown_ebp_401d4c + 0x416;
    sub_4100c0(/* unknown arguments */);
    uint16_t v6 = ((unknown_ebp_401d4c + 0x414) & 0xffff0000) | *(uint16_t*)(unknown_esp_401d4c + 0x15c);
    *(uint32_t*)(unknown_esp_401d4c + 0x10) = 0;
    if ((int16_t)*(uint16_t*)(unknown_esp_401d4c + 0x15c) < 9) {
        *(uint32_t*)(unknown_esp_401d4c - 4) = unknown_ebx_401d4c;
        if ((int16_t)*(uint16_t*)(unknown_esp_401d4c + 0x15c) >= 7) {
            *(uint32_t*)(unknown_esp_401d4c - 8) = 0x7f;
            *(uint32_t*)(unknown_esp_401d4c - 0xc) = 2;
            *(uint32_t*)(unknown_esp_401d4c - 0x10) = unknown_ebp_401d4c + 0x434;
            sub_4100c0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d4c - 0x14) = unknown_ebx_401d4c;
            *(uint32_t*)(unknown_esp_401d4c - 0x18) = 0x7f;
            *(uint32_t*)(unknown_esp_401d4c - 0x1c) = 2;
            *(uint32_t*)(unknown_esp_401d4c - 0x20) = unknown_ebp_401d4c + 0x538;
            sub_4100c0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d4c - 0x24) = unknown_ebx_401d4c;
            *(uint32_t*)(unknown_esp_401d4c - 0x28) = 0x7f;
            *(uint32_t*)(unknown_esp_401d4c - 0x2c) = 2;
            *(uint32_t*)(unknown_esp_401d4c - 0x30) = unknown_ebp_401d4c + 0x63c;
            sub_4100c0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d4c - 0x34) = unknown_ebx_401d4c;
            *(uint32_t*)(unknown_esp_401d4c - 0x38) = 0x7f;
            *(uint32_t*)(unknown_esp_401d4c - 0x3c) = 2;
            *(uint32_t*)(unknown_esp_401d4c - 0x40) = unknown_ebp_401d4c + 0x740;
            sub_4100c0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d4c - 4) = unknown_ebx_401d4c;
            *(uint32_t*)(unknown_esp_401d4c - 8) = 0x7f;
            *(uint32_t*)(unknown_esp_401d4c - 0xc) = 1;
            *(uint32_t*)(unknown_esp_401d4c - 0x10) = unknown_ebp_401d4c + 0x844;
            sub_4100c0(/* unknown arguments */);
        } else {
            *(uint32_t*)(unknown_esp_401d4c - 8) = unknown_ebp_401d4c + 0x434;
            sub_401bc0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d4c - 0xc) = unknown_ebx_401d4c;
            *(uint32_t*)(unknown_esp_401d4c - 0x10) = unknown_ebp_401d4c + 0x538;
            *(uint16_t*)(unknown_ebp_401d4c + 0x440) = *(uint16_t*)(unknown_ebp_401d4c + 0x43e) = 1;
            sub_401bc0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d4c - 0x14) = unknown_ebx_401d4c;
            *(uint32_t*)(unknown_esp_401d4c - 0x18) = unknown_ebp_401d4c + 0x63c;
            sub_401bc0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d4c - 0x1c) = unknown_ebx_401d4c;
            *(uint32_t*)(unknown_esp_401d4c - 0x20) = unknown_ebp_401d4c + 0x740;
            sub_401bc0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d4c - 0x24) = unknown_ebx_401d4c;
            *(uint32_t*)(unknown_esp_401d4c - 0x28) = 5;
            *(uint32_t*)(unknown_esp_401d4c - 0x2c) = 1;
            *(uint32_t*)(unknown_esp_401d4c - 0x30) = unknown_ebp_401d4c + 0x844;
            sub_4100c0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d4c - 0x34) = unknown_ebx_401d4c;
            *(uint32_t*)(unknown_esp_401d4c - 0x38) = 0x78;
            *(uint32_t*)(unknown_esp_401d4c - 0x3c) = 1;
            *(uint32_t*)(unknown_esp_401d4c - 0x40) = unknown_ebp_401d4c + 0x84b;
            sub_4100c0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_401d4c + 0x10) = 0xfffffffe;
        }
    } else {
        *(uint32_t*)(unknown_esp_401d4c - 4) = unknown_ebx_401d4c;
        *(uint32_t*)(unknown_esp_401d4c - 8) = 1;
        *(uint32_t*)(unknown_esp_401d4c - 0xc) = 4;
        *(uint32_t*)(unknown_esp_401d4c - 0x10) = unknown_ebp_401d4c + 0x2258;
        sub_4100c0(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401d4c - 0x14) = unknown_ebx_401d4c;
        *(uint32_t*)(unknown_esp_401d4c - 0x18) = 0x14;
        *(uint32_t*)(unknown_esp_401d4c - 0x1c) = 0x94;
        *(uint32_t*)(unknown_esp_401d4c - 0x20) = unknown_esi_401d4c;
        sub_4100c0(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401d4c - 0x24) = unknown_ebx_401d4c;
        *(uint32_t*)(unknown_esp_401d4c - 0x28) = 0xa;
        *(uint32_t*)(unknown_esp_401d4c - 0x2c) = 0x94;
        *(uint32_t*)(unknown_esp_401d4c - 0x30) = unknown_ebp_401d4c + 0x3094;
        sub_4100c0(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401d4c - 0x34) = unknown_ebx_401d4c;
        *(uint32_t*)(unknown_esp_401d4c - 0x38) = 1;
        *(uint32_t*)(unknown_esp_401d4c - 0x3c) = 0x94;
        *(uint32_t*)(unknown_esp_401d4c - 0x40) = unknown_ebp_401d4c + 0x365c;
        sub_4100c0(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401d4c - 4) = unknown_ebx_401d4c;
        *(uint32_t*)(unknown_esp_401d4c - 8) = 0x14;
        *(uint32_t*)(unknown_esp_401d4c - 0xc) = 4;
        *(uint32_t*)(unknown_esp_401d4c - 0x10) = unknown_ebp_401d4c + 0x225c;
        sub_4100c0(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401d4c - 0x14) = unknown_ebx_401d4c;
        *(uint32_t*)(unknown_esp_401d4c - 0x18) = 0x14;
        *(uint32_t*)(unknown_esp_401d4c - 0x1c) = 0x1e;
        *(uint32_t*)(unknown_esp_401d4c - 0x20) = unknown_ebp_401d4c + 0x22ac;
        sub_4100c0(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_401d4c - 0x24) = unknown_ebx_401d4c;
        *(uint32_t*)(unknown_esp_401d4c - 0x28) = 1;
        *(uint32_t*)(unknown_esp_401d4c - 0x2c) = 4;
        *(uint32_t*)(unknown_esp_401d4c - 0x30) = unknown_ebp_401d4c + 0x1408;
        sub_4100c0(/* unknown arguments */);
        uint32_t v7 = *(uint32_t*)(unknown_ebp_401d4c + 0x1408);
        *(uint32_t*)(unknown_esp_401d4c - 0x34) = unknown_ebx_401d4c;
        *(uint32_t*)(unknown_esp_401d4c - 0x38) = v7;
        *(uint32_t*)(unknown_esp_401d4c - 0x3c) = 0xf4;
        *(uint32_t*)(unknown_esp_401d4c - 0x40) = unknown_ebp_401d4c + 0x140c;
        sub_4100c0(/* unknown arguments */);
        v6 = ((unknown_ebp_401d4c + 0x1408) & 0xffff0000) | *(uint16_t*)(unknown_esp_401d4c + 0x15c);
    }
    if ((int16_t)v6 >= 9) {
        v8 = unknown_esp_401d4c;
    } else {
        v9 = unknown_ebp_401d4c + 0x442;
        v8 = unknown_esp_401d4c;
        v10 = 0;
        v11 = unknown_edx_401e1c;
        while ((int32_t)v10 < 0x3c) {
            if (*(uint16_t*)v9 == 0xa) {
                v11 = *(uint32_t*)(v8 + 0x10);
                *(uint16_t*)(v9 + 0x104) = v10 + v11 + 7;
            }
            uint16_t v12 = *(uint16_t*)v9;
            if (v12 != 9) {
                if (v12 != 1) {
                    uint32_t v13 = (int16_t)*(uint16_t*)(v9 + 0x208);
                    *(uint32_t*)(v8 - 4) = (unknown_ecx_401e1c & 0xffff0000) | (uint16_t)(int8_t)*(uint8_t*)(v10 + unknown_ebp_401d4c + 0x84b);
                    *(uint32_t*)(v8 - 8) = v13;
                    *(uint32_t*)(v8 - 0xc) = (int16_t)*(uint16_t*)(v9 + 0x104);
                    *(uint32_t*)(v8 - 0x10) = (int16_t)v12;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    uint32_t v14 = (uint32_t)((int32_t)(unknown_edx_401f6c + unknown_edi_401f6c) >> 3);
                    *(uint32_t*)(unknown_esp_401f6c - 4) = v14 + (v14 >> 0x1f);
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_401f83 - 4) = unknown_ebp_401f83 + (unknown_edx_401f83 + (unknown_edx_401f83 + unknown_edx_401f83 * 8) * 4) * 4 + 0x2598;
                    sub_401c00(/* unknown arguments */);
                    v11 = __result_edx();
                    v8 = unknown_esp_401f83 + 0x14;
                    v9 = unknown_esi_401f83;
                    v10 = unknown_edi_401f83;
                }
            } else {
                g_43a250 = (g_43a250 & 0xffffff00) | (uint8_t)(g_43a250 | 0x80);
            }
            v10 = v10 + 1;
            v9 = v9 + 2;
        }
        v15 = unknown_ebp_401d4c + 0x4ba;
        v16 = unknown_ecx_401e1c;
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
                    *(uint32_t*)(v8 - 4) = (v11 & 0xffff0000) | (uint16_t)(int8_t)*(uint8_t*)(v17 + unknown_ebp_401d4c + 0x887);
                    *(uint32_t*)(v8 - 8) = v19;
                    *(uint32_t*)(v8 - 0xc) = (int16_t)*(uint16_t*)(v15 + 0x104);
                    *(uint32_t*)(v8 - 0x10) = (int16_t)v18;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    uint32_t v20 = (uint32_t)((int32_t)unknown_edx_402005 >> 2);
                    *(uint32_t*)(unknown_esp_402005 - 4) = v20 + (v20 >> 0x1f);
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_40201a - 4) = unknown_ebp_40201a + (unknown_edx_40201a + (unknown_edx_40201a + unknown_edx_40201a * 8) * 4) * 4 + 0x3094;
                    sub_401c00(/* unknown arguments */);
                    v11 = __result_edx();
                    v8 = unknown_esp_40201a + 0x14;
                    v16 = unknown_ecx_40202a;
                    v15 = unknown_esi_40201a;
                    v17 = unknown_edi_40201a;
                }
            } else {
                g_43a250 = (g_43a250 & 0xffffff00) | (uint8_t)(g_43a250 | 0x80);
            }
            v17 = v17 + 1;
            v15 = v15 + 2;
        }
        v21 = unknown_ebp_401d4c + 0x434;
        v22 = 0;
        while ((int32_t)v22 < 7) {
            if (*(uint16_t*)v21 == 0xa) *(uint16_t*)(v21 + 0x104) = v22;
            uint16_t v23 = *(uint16_t*)v21;
            if (v23 != 9) {
                if (v23 != 1) {
                    uint32_t v24 = (int16_t)*(uint16_t*)(v21 + 0x208);
                    *(uint32_t*)(v8 - 4) = (v16 & 0xffff0000) | (uint16_t)(int8_t)*(uint8_t*)(v22 + unknown_ebp_401d4c + 0x844);
                    *(uint32_t*)(v8 - 8) = v24;
                    *(uint32_t*)(v8 - 0xc) = (int16_t)*(uint16_t*)(v21 + 0x104);
                    *(uint32_t*)(v8 - 0x10) = (int16_t)v23;
                    *(uint32_t*)(v8 - 0x14) = v22;
                    *(uint32_t*)(v8 - 0x18) = unknown_ebp_401d4c + 0x365c;
                    sub_401c00(/* unknown arguments */);
                    v16 = unknown_ecx_402097;
                }
            } else {
                g_43a250 = (g_43a250 & 0xffffff00) | (uint8_t)(g_43a250 | 0x80);
            }
            v22 = v22 + 1;
            v21 = v21 + 2;
        }
        v25 = unknown_ebp_401d4c + 0x740;
        v26 = 0x6b;
        while (true) {
            if (*(uint16_t*)v25 != 0) g_43a250 = g_43a250 + 1;
            v25 = v25 + 2;
            if (v26 == 1) break;
            v26 = v26 - 1;
        }
    }
    uint32_t v27 = v8 - 4;
    *(uint32_t*)v27 = unknown_ebx_401d4c;
    *(uint32_t*)(v8 - 8) = 1;
    *(uint32_t*)(v8 - 0xc) = 2;
    *(uint32_t*)(v8 - 0x10) = unknown_ebp_401d4c + 0x8ca;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(v8 - 0x14) = unknown_ebx_401d4c;
    *(uint32_t*)(v8 - 0x18) = 1;
    *(uint32_t*)(v8 - 0x1c) = 2;
    *(uint32_t*)(v8 - 0x20) = unknown_ebp_401d4c + 0x8cc;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(v8 - 0x24) = unknown_ebx_401d4c;
    *(uint32_t*)(v8 - 0x28) = 1;
    *(uint32_t*)(v8 - 0x2c) = 2;
    *(uint32_t*)(v8 - 0x30) = unknown_ebp_401d4c + 0x8c6;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(v8 - 0x34) = unknown_ebx_401d4c;
    *(uint32_t*)(v8 - 0x38) = 1;
    *(uint32_t*)(v8 - 0x3c) = 2;
    *(uint32_t*)(v8 - 0x40) = unknown_ebp_401d4c + 0x8c8;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)v27 = unknown_ebx_401d4c;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_40211c - 4) = 1;
    *(uint32_t*)(unknown_esp_40211c - 8) = 2;
    *(uint32_t*)(unknown_esp_40211c - 0xc) = unknown_ebp_40211c + 0x8ce;
    sub_4100c0(/* unknown arguments */);
    uint32_t v28 = (int16_t)*(uint16_t*)(unknown_ebp_40211c + 0x8ce);
    *(uint32_t*)(unknown_esp_40211c - 0x10) = unknown_ebx_40211c;
    *(uint32_t*)(unknown_esp_40211c - 0x14) = v28;
    *(uint32_t*)(unknown_esp_40211c - 0x18) = 0xa;
    *(uint32_t*)(unknown_esp_40211c - 0x1c) = unknown_esi_40211c;
    sub_4100c0(/* unknown arguments */);
    uint16_t v29 = *(uint16_t*)(unknown_esp_40211c + 0x160);
    uint32_t v30 = unknown_esp_40211c + 4;
    if ((int16_t)v29 >= 9) {
        uint32_t v31 = (int16_t)*(uint16_t*)(unknown_ebp_40211c + 0x8ce);
        *(uint32_t*)unknown_esp_40211c = unknown_ebx_40211c;
        *(uint32_t*)(unknown_esp_40211c - 4) = v31;
        *(uint32_t*)(unknown_esp_40211c - 8) = 4;
        *(uint32_t*)(unknown_esp_40211c - 0xc) = unknown_ebp_40211c + 0x36f0;
        sub_4100c0(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_40211c - 0x10) = unknown_ebx_40211c;
        *(uint32_t*)(unknown_esp_40211c - 0x14) = 1;
        *(uint32_t*)(unknown_esp_40211c - 0x18) = 2;
        *(uint32_t*)(unknown_esp_40211c - 0x1c) = unknown_ebp_40211c + 0x3718;
        sub_4100c0(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_40211c - 0x20) = unknown_ebx_40211c;
        *(uint32_t*)(unknown_esp_40211c - 0x24) = 1;
        *(uint32_t*)(unknown_esp_40211c - 0x28) = 2;
        *(uint32_t*)(unknown_esp_40211c - 0x2c) = unknown_ebp_40211c + 0x371a;
        sub_4100c0(/* unknown arguments */);
    }
    if ((int16_t)v29 >= 0xb) {
        *(uint32_t*)unknown_esp_40211c = unknown_ebx_40211c;
        *(uint32_t*)(unknown_esp_40211c - 4) = 1;
        *(uint32_t*)(unknown_esp_40211c - 8) = 2;
        *(uint32_t*)(unknown_esp_40211c - 0xc) = unknown_ebp_40211c + 0x371c;
        sub_4100c0(/* unknown arguments */);
    }
    if ((int16_t)v29 >= 0xa) {
        *(uint32_t*)unknown_esp_40211c = unknown_ebx_40211c;
        *(uint32_t*)(unknown_esp_40211c - 4) = 0xf;
        *(uint32_t*)(unknown_esp_40211c - 8) = 2;
        *(uint32_t*)(unknown_esp_40211c - 0xc) = unknown_ebp_40211c + 0x371e;
        sub_4100c0(/* unknown arguments */);
    }
    *(uint32_t*)unknown_esp_40211c = unknown_ebx_40211c;
    *(uint32_t*)(unknown_esp_40211c - 4) = 1;
    *(uint32_t*)(unknown_esp_40211c - 8) = 0xb;
    *(uint32_t*)(unknown_esp_40211c - 0xc) = unknown_ebp_40211c + 0x936;
    *(uint32_t*)(unknown_esp_40211c + 0x20) = unknown_ebp_40211c + 0x936;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_40211c - 0x10) = unknown_ebx_40211c;
    *(uint32_t*)(unknown_esp_40211c - 0x14) = 1;
    *(uint32_t*)(unknown_esp_40211c - 0x18) = 0xa;
    *(uint32_t*)(unknown_esp_40211c - 0x1c) = unknown_ebp_40211c + 0x941;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_40211c - 0x20) = unknown_ebx_40211c;
    uint32_t v32 = unknown_ebp_40211c + 0x8d0;
    *(uint32_t*)(unknown_esp_40211c - 0x24) = 1;
    *(uint32_t*)(unknown_esp_40211c - 0x28) = 2;
    *(uint32_t*)(unknown_esp_40211c - 0x2c) = v32;
    sub_4100c0(/* unknown arguments */);
    if ((int16_t)*(uint16_t*)(unknown_esp_40211c + 0x160) < 3) {
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        v30 = unknown_esp_402222;
        v32 = unknown_esi_402222;
    } else {
        uint32_t v33 = (int16_t)*(uint16_t*)v32;
        *(uint32_t*)unknown_esp_40211c = unknown_ebx_40211c;
        *(uint32_t*)(unknown_esp_40211c - 4) = v33;
        *(uint32_t*)(unknown_esp_40211c - 8) = 2;
        *(uint32_t*)(unknown_esp_40211c - 0xc) = unknown_ebp_40211c + 0x9ec;
        sub_4100c0(/* unknown arguments */);
    }
    uint16_t v34 = *(uint16_t*)v32;
    *(uint32_t*)(v30 + 0x18) = 0;
    if ((int16_t)v34 > 0) {
        *(uint32_t*)(v30 + 0x14) = unknown_ebp_40211c + 0x9ed;
        *(uint32_t*)(v30 + 0x10) = unknown_ebp_40211c + 0x94c;
        while (true) {
            *(uint32_t*)(v30 - 4) = unknown_ebx_40211c;
            *(uint32_t*)(v30 - 8) = v30 + 0x20;
            sub_4018d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4018d0's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40225e - 4) = (unknown_ecx_40225e ^ 0xffffffff) + 1;
            sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
            *(uint32_t*)(*(uint32_t*)(unknown_esp_402264 + 0x1c)) = unknown_eax_402264;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            if (*(uint8_t*)(unknown_esp_40229e + ((unknown_ecx_40229e ^ 0xffffffff) - 1) + 0x1f) == 0xc8) {
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                *(uint8_t*)((unknown_ecx_4022b7 ^ 0xffffffff) - 1 + *(uint32_t*)unknown_edx_4022b7 - 1) = 0;
                uint32_t v35 = *(uint32_t*)(unknown_esp_4022b7 + 0x14);
                *(uint8_t*)v35 = *(uint8_t*)v35 | 1;
            }
            uint32_t v36 = *(uint32_t*)(unknown_esp_40229e + 0x18) + 1;
            int32_t v37 = (int16_t)*(uint16_t*)(unknown_ebp_40229e + 0x8d0);
            *(uint32_t*)(unknown_esp_40229e + 0x18) = v36;
            *(uint32_t*)(unknown_esp_40229e + 0x10) = *(uint32_t*)(unknown_esp_40229e + 0x10) + 4;
            *(uint32_t*)(unknown_esp_40229e + 0x14) = *(uint32_t*)(unknown_esp_40229e + 0x14) + 2;
            if ((int32_t)v36 >= v37) {
                v30 = unknown_esp_40229e;
                break;
            }
            v30 = unknown_esp_40229e;
        }
    }
    if ((int16_t)*(uint16_t*)(v30 + 0x15c) < 6) {
        *(uint16_t*)(unknown_ebp_40211c + 0x13e4) = 0;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        v30 = unknown_esp_402350;
    } else {
        uint32_t v38 = v30 - 4;
        *(uint32_t*)v38 = unknown_ebx_40211c;
        uint32_t v39 = v30 - 8;
        *(uint32_t*)v39 = 1;
        uint32_t v40 = v30 - 0xc;
        *(uint32_t*)v40 = 2;
        uint32_t v41 = v30 - 0x10;
        *(uint32_t*)v41 = unknown_ebp_40211c + 0x13e4;
        sub_4100c0(/* unknown arguments */);
        uint16_t v42 = *(uint16_t*)(unknown_ebp_40211c + 0x13e4);
        if ((int16_t)v42 > 0) {
            *(uint32_t*)v38 = unknown_ebx_40211c;
            *(uint32_t*)v39 = (int16_t)v42;
            *(uint32_t*)v40 = 0xf4;
            *(uint32_t*)v41 = unknown_ebp_40211c + 0xa5c;
            sub_4100c0(/* unknown arguments */);
        }
    }
    if ((int16_t)*(uint16_t*)(v30 + 0x15c) >= 4) {
        *(uint32_t*)(v30 - 4) = unknown_ebx_40211c;
        sub_40fd50(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fd50's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40235e - 4) = unknown_ebp_40235e;
        *(uint32_t*)(unknown_esp_40235e - 8) = unknown_ebx_40235e;
        sub_40fdb0(/* unknown arguments */);
        v30 = unknown_esp_40235e + 4;
    }
    *(uint32_t*)(v30 - 4) = *(uint32_t*)(unknown_ebp_40211c + 0x10);
    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (!__x86_cond_l(unknown_flags_402395)) {
        *(uint32_t*)(unknown_esp_402395 - 4) = unknown_ebx_402395;
        *(uint32_t*)(unknown_esp_402395 - 8) = 0x10;
        *(uint32_t*)(unknown_esp_402395 - 0xc) = 2;
        *(uint32_t*)(unknown_esp_402395 - 0x10) = unknown_edx_402395;
        sub_4100c0(/* unknown arguments */);
    }
    uint32_t v43 = unknown_ebp_402395 + 0x14;
    *(uint32_t*)(unknown_esp_402395 - 4) = unknown_ebx_402395;
    if ((int16_t)(uint16_t)unknown_esi_402395 < 5) {
        *(uint32_t*)(unknown_esp_402395 - 8) = sub_410456(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_402395 - 0xc) = v43;
        *(uint32_t*)(unknown_esp_402395 - 0x10) = unknown_ebp_402395;
        *(uint32_t*)(unknown_esp_402395 - 0x14) = unknown_ebx_402395;
        v44 = sub_401b20(/* unknown arguments */);
        v45 = unknown_esp_402395;
    } else {
        uint32_t v46 = sub_410456(/* unknown arguments */);
        uint32_t v47 = *(uint32_t*)unknown_ebp_402395;
        *(uint32_t*)(unknown_esp_402395 - 8) = v46;
        *(uint32_t*)(unknown_esp_402395 - 0xc) = v43;
        *(uint32_t*)(unknown_esp_402395 - 0x10) = v47;
        *(uint32_t*)(unknown_esp_402395 - 0x14) = *(uint32_t*)(unknown_esp_402395 + 0x154);
        sub_4019f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4019f0's returns are not understood (depth-unknown) */
        v45 = unknown_esp_4023c4 + 0x14;
        *(uint32_t*)unknown_ebp_4023c4 = g_4271b0;
        v44 = unknown_eax_4023c4;
        v43 = unknown_edi_4023c4;
    }
    uint32_t v48 = v45 + 0x15c;
    if (((uint8_t)((int16_t)*(uint16_t*)v48 < 0xb) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)(*(uint32_t*)unknown_ebp_402395) > 0x140)) != 0) *(uint16_t*)(unknown_ebp_402395 + 0x371c) = 2;
    if ((int16_t)*(uint16_t*)v48 >= 8) {
        *(uint32_t*)(v45 - 4) = v44;
        *(uint32_t*)(v45 - 8) = v43;
        *(uint32_t*)(v45 - 0xc) = unknown_ebp_402395 + 0x10;
        *(uint32_t*)(v45 - 0x10) = unknown_ebx_402395;
        v44 = sub_401b20(/* unknown arguments */);
    }
    *(uint32_t*)(v45 - 4) = v44;
    *(uint32_t*)(v45 - 8) = v43;
    *(uint32_t*)(v45 - 0xc) = unknown_ebp_402395 + 4;
    *(uint32_t*)(v45 - 0x10) = unknown_ebx_402395;
    sub_401b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401b20's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_402438 - 4) = unknown_eax_402438;
    *(uint32_t*)(unknown_esp_402438 - 8) = unknown_edi_402438;
    *(uint32_t*)(unknown_esp_402438 - 0xc) = unknown_ebp_402438 + 8;
    *(uint32_t*)(unknown_esp_402438 - 0x10) = unknown_ebx_402438;
    sub_401b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401b20's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_402444 - 4) = unknown_eax_402444;
    *(uint32_t*)(unknown_esp_402444 - 8) = unknown_edi_402444;
    *(uint32_t*)(unknown_esp_402444 - 0xc) = unknown_ebp_402444 + 0xc;
    *(uint32_t*)(unknown_esp_402444 - 0x10) = unknown_ebx_402444;
    sub_401b20(/* unknown arguments */);
    if ((int16_t)*(uint16_t*)(unknown_esp_402444 + 0x17c) >= 9) {
        v49 = 0;
        while ((int32_t)v49 < 0xb) {
            uint32_t v50 = *(uint32_t*)(unknown_esp_402444 + 0x3c) + v49;
            *(uint8_t*)v50 = (uint8_t)(*(uint8_t*)v50 + *(uint8_t*)(g_41b068 + v49));
            v49 = v49 + 1;
        }
        return v49;
    }
    uint32_t v51 = *(uint32_t*)(unknown_esp_402444 + 0x3c);
    do {
        *(uint8_t*)v51 = (uint8_t)(*(uint8_t*)v51 + 0x3c);
        v51 = v51 + 1;
    } while ((int32_t)(0xfffff6ca - unknown_ebp_402444 + v51) < 0xb);
    return v51;
}

/* 0x4024c0 [partial] */
// assumes: i386_thiscall 1 (callee ret 1), i386_cdecl 15 (callee ret 12, caller cleanup 3) at 16 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
void sub_4024c0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41b068;
    uint32_t v1 = *(uint32_t*)(esp + 8);
    sub_4019b0(v1);
    if (*(uint32_t*)(v1 + 0x3868) != 0) {
        sub_410427(*(uint32_t*)(v1 + 0x3868));
        *(uint32_t*)(v1 + 0x3868) = 0;
    }
    if (*(uint32_t*)(v1 + 0x386c) != 0) {
        sub_410427(*(uint32_t*)(v1 + 0x386c));
        *(uint32_t*)(v1 + 0x386c) = 0;
    }
    *(uint32_t*)(esp - 0x20) = 0x41b270;
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 4);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    sub_40ebc0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ebc0's returns are not understood (depth-unknown) */
    uint32_t v2 = unknown_esp_40251f + 8;
    if (unknown_eax_40251f == 0) {
        *(uint32_t*)(unknown_esp_40251f + 4) = 0x41b3d0;
        sub_406160(/* unknown arguments */);
    }
    *(uint32_t*)(unknown_esp_40251f + 4) = unknown_eax_40251f;
    *(uint32_t*)unknown_esp_40251f = 1;
    *(uint32_t*)(unknown_esp_40251f - 4) = 2;
    *(uint32_t*)(unknown_esp_40251f - 8) = unknown_esp_40251f + 0x18;
    sub_4100c0(/* unknown arguments */);
    uint32_t v3 = *(uint32_t*)(unknown_esp_40251f + 0x18);
    uint16_t v4 = v3;
    *(uint16_t*)(unknown_ebp_40251f + 0xa3c) = v4;
    if (((uint8_t)((int16_t)v4 > 0xb) | (uint32_t)(uint8_t)((int16_t)v4 < 2)) != 0) {
        *(uint32_t*)(unknown_esp_40251f + 4) = 0x41b360;
        sub_406160(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406160's returns are not understood (depth-unknown) */
        v3 = *(uint32_t*)(unknown_esp_402572 + 0x14);
        v2 = unknown_esp_402572 + 4;
    }
    uint16_t v5 = v3;
    if ((int16_t)v5 < 6) {
        if ((int16_t)v5 >= 5) {
            *(uint32_t*)(v2 - 4) = 1;
            *(uint32_t*)(v2 - 8) = 5;
            *(uint32_t*)(v2 - 0xc) = unknown_esi_40251f;
            sub_4101a8(/* unknown arguments */);
            v3 = *(uint32_t*)(v2 + 0x10);
        }
        *(uint32_t*)(v2 - 4) = v3;
        *(uint32_t*)(v2 - 8) = unknown_esi_40251f;
        *(uint32_t*)(v2 - 0xc) = unknown_ebx_40251f;
        *(uint32_t*)(v2 - 0x10) = unknown_ebp_40251f;
        sub_401c60(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401c60 reads eax at entry, outside the 32-bit conventions */
        v2 = unknown_esp_40259f + 0x10;
    } else {
        while (true) {
            *(uint32_t*)(v2 - 4) = unknown_esi_40251f;
            sub_4105e1(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105e1's returns are not understood (depth-unknown) */
            v2 = unknown_esp_4025b9 + 4;
            if (unknown_eax_4025b9 == 0xff) break;
            *(uint32_t*)unknown_esp_4025b9 = unknown_esi_4025b9;
            *(uint32_t*)(unknown_esp_4025b9 - 4) = 1;
            *(uint32_t*)(unknown_esp_4025b9 - 8) = 4;
            *(uint32_t*)(unknown_esp_4025b9 - 0xc) = unknown_esp_4025b9 + 0x18;
            sub_4100c0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_4025b9 - 0x10) = unknown_esi_4025b9;
            uint32_t v6 = sub_410456(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_4025b9 + 0x18) = *(uint32_t*)(unknown_esp_4025b9 + 0x18) + v6;
            if (unknown_eax_4025b9 != 1) {
                if (unknown_eax_4025b9 != 2) {
                    if (unknown_eax_4025b9 != 4) {
                        if (unknown_eax_4025b9 != 3) {
                            if (unknown_eax_4025b9 != 5) {
                                *(uint32_t*)unknown_esp_4025b9 = 0x41b2cc;
                                sub_406160(/* unknown arguments */);
                            } else {
                                *(uint32_t*)unknown_esp_4025b9 = unknown_esi_4025b9;
                                sub_4105e1(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105e1's returns are not understood (depth-unknown) */
                                v2 = unknown_esp_4026dd + 4;
                                if (unknown_eax_4026dd != (uint32_t)(int16_t)*(uint16_t*)(unknown_ebp_4026dd + 0x8ce)) {
                                    *(uint32_t*)unknown_esp_4026dd = 0x41b2f8;
                                    sub_406160(/* unknown arguments */);
                                }
                                uint32_t v7 = (int16_t)*(uint16_t*)(unknown_ebp_4026dd + 0x8ce);
                                *(uint32_t*)unknown_esp_4026dd = unknown_esi_4026dd;
                                *(uint32_t*)(unknown_esp_4026dd - 4) = v7;
                                *(uint32_t*)(unknown_esp_4026dd - 8) = 0x1e;
                                *(uint32_t*)(unknown_esp_4026dd - 0xc) = unknown_ebp_4026dd + 0x373c;
                                sub_4100c0(/* unknown arguments */);
                            }
                        } else {
                            *(uint32_t*)unknown_esp_4025b9 = 0x41b328;
                            sub_406160(/* unknown arguments */);
                        }
                    } else {
                        *(uint32_t*)unknown_esp_4025b9 = unknown_esi_4025b9;
                        *(uint32_t*)(unknown_esp_4025b9 - 4) = 1;
                        *(uint32_t*)(unknown_esp_4025b9 - 8) = unknown_eax_4025b9;
                        *(uint32_t*)(unknown_esp_4025b9 - 0xc) = unknown_esp_4025b9 + 0x1c;
                        sub_4100c0(/* unknown arguments */);
                        *(uint32_t*)(unknown_esp_4025b9 - 0x10) = *(uint32_t*)(unknown_esp_4025b9 + 0x1c) + 5;
                        sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
                        *(uint32_t*)(unknown_esp_4026ad - 4) = unknown_esi_4026ad;
                        *(uint32_t*)(unknown_esp_4026ad - 8) = 1;
                        *(uint32_t*)(unknown_esp_4026ad - 0xc) = *(uint32_t*)(unknown_esp_4026ad + 0x2c);
                        *(uint32_t*)(unknown_esp_4026ad - 0x10) = unknown_eax_4026ad;
                        *(uint32_t*)(unknown_ebp_4026ad + 0x386c) = unknown_eax_4026ad;
                        sub_4100c0(/* unknown arguments */);
                        v2 = unknown_esp_4026ad + 0x14;
                    }
                } else {
                    *(uint32_t*)unknown_esp_4025b9 = unknown_esi_4025b9;
                    *(uint32_t*)(unknown_esp_4025b9 - 4) = 1;
                    *(uint32_t*)(unknown_esp_4025b9 - 8) = 4;
                    *(uint32_t*)(unknown_esp_4025b9 - 0xc) = unknown_esp_4025b9 + 0x28;
                    sub_4100c0(/* unknown arguments */);
                    *(uint32_t*)(unknown_esp_4025b9 - 0x10) = *(uint32_t*)(unknown_esp_4025b9 + 0x28) + 5;
                    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_esp_402627 - 4) = unknown_esi_402627;
                    *(uint32_t*)(unknown_esp_402627 - 8) = 1;
                    *(uint32_t*)(unknown_esp_402627 - 0xc) = *(uint32_t*)(unknown_esp_402627 + 0x38);
                    *(uint32_t*)(unknown_esp_402627 - 0x10) = unknown_eax_402627;
                    *(uint32_t*)(unknown_ebp_402627 + 0x3868) = unknown_eax_402627;
                    sub_4100c0(/* unknown arguments */);
                    v2 = unknown_esp_402627 + 0x14;
                    *(uint8_t*)(*(uint32_t*)(unknown_esp_402627 + 0x38) + *(uint32_t*)(unknown_ebp_402627 + 0x3868)) = 0;
                    if ((int32_t)*(uint32_t*)(unknown_esp_402627 + 0x38) > 0) {
                        do {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            *(uint8_t*)unknown_edi_402670 = (uint8_t)(*(uint8_t*)unknown_edi_402670 + *(uint8_t*)(unknown_edx_402670 + g_41b068));
                        } while ((int32_t)(unknown_ecx_402670 + 1) < (int32_t)*(uint32_t*)(unknown_esp_402670 + 0x24));
                        v2 = unknown_esp_402670;
                    }
                }
            } else {
                *(uint32_t*)unknown_esp_4025b9 = *(uint32_t*)(unknown_esp_4025b9 + 0x14);
                *(uint32_t*)(unknown_esp_4025b9 - 4) = unknown_esi_4025b9;
                *(uint32_t*)(unknown_esp_4025b9 - 8) = unknown_ebx_4025b9;
                *(uint32_t*)(unknown_esp_4025b9 - 0xc) = unknown_ebp_4025b9;
                sub_401c60(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401c60 reads eax at entry, outside the 32-bit conventions */
                v2 = unknown_esp_4025fa + 0x10;
            }
            *(uint32_t*)(v2 - 4) = 0;
            *(uint32_t*)(v2 - 8) = *(uint32_t*)(v2 + 0x14);
            *(uint32_t*)(v2 - 0xc) = unknown_esi_4025b9;
            sub_4101a8(/* unknown arguments */);
        }
    }
    *(uint32_t*)(v2 - 4) = unknown_esi_40259f;
    sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
}

/* 0x402740 [complete] */
void sub_402740() {
}

/* 0x402750 [complete] */
uint32_t sub_402750() {
    return 0;
}

/* 0x402760 [complete] */
uint32_t sub_402760() {
    return 0xffffffff;
}

/* 0x402770 [partial] */
uint32_t sub_402770() {
    all3927_ordinal_921(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v1 = unknown_eax_402770 & 0xff;
    if (v1 != 0) return v1;
    return (uint32_t)(uint8_t)(unknown_eax_402770 >> 8) + 0x12c;
}

/* 0x402f10 [partial] */
void sub_402f10() {
    extern uint32_t g_41b108, g_41b118;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_41b108 = unknown_ecx_402f1a;
    g_41b118 = unknown_eax_402f1a;
    *(uint32_t*)(unknown_esp_402f1a - 4) = unknown_eax_402f1a + (unknown_eax_402f1a + (unknown_eax_402f1a + (unknown_eax_402f1a + unknown_eax_402f1a * 8) * 4) * 4) * 8;
    *(uint32_t*)(unknown_esp_402f1a - 8) = 0x402f00;
    all3927_ordinal_740(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x402f50 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments
uint32_t sub_402f50() {
    uint32_t local_4, local_8, local_c, local_10;
    extern uint32_t g_41a218, g_41ecd8, g_4271c8;
    local_4 = 0;
    local_8 = g_41ecd8;
    local_c = local_10 = 0;
    g_4271c8 = *(uint32_t*)(g_41a218);
    return sub_401680(/* unknown arguments */);
}

/* 0x402f80 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_402f80() {
    extern uint32_t g_41ecd8;
    *(uint32_t*)(esp - 4) = 0;
    *(uint32_t*)(esp - 8) = g_41ecd8;
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp - 0x10) = 0;
    sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_402f8c - 4) = g_41ecd8;
    return sub_401010(/* unknown arguments */);
}

/* 0x402fb0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_402fb0() {
    extern uint32_t g_420e28, g_41eccc;
    sub_402f50(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f50's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_402fb0 - 4) = 1;
    sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
    uint32_t v1 = g_420e28;
    *(uint32_t*)(unknown_esp_402fb7 - 4) = 6;
    g_41eccc = v1;
    return sub_4042e0(/* unknown arguments */);
}

/* 0x402fe0 [partial] */
// assumes: i386_cdecl 3 (callee ret 2, caller cleanup 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_402fe0() {
    extern uint32_t g_41eccc, g_41ecd8;
    sub_4042e0(g_41eccc);
    sub_40ef10(2 /* , more arguments unknown */);
    *(uint32_t*)(esp - 4) = 0;
    *(uint32_t*)(esp - 8) = g_41ecd8;
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp - 0x10) = 0;
    sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_402f8c - 4) = g_41ecd8;
    return sub_401010(/* unknown arguments */);
}

/* 0x403080 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_403080(uint32_t stack_4, uint32_t stack_8) {
    extern uint8_t g_41ec8c;
    extern uint32_t g_41a124, g_43a244, g_43a2d4, g_43a2d0, g_41b10c, g_43a2d8, g_41ecd0, g_41ecd4, g_43a2dc;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(g_41a124) = 0;
    if (v1 == 0) return 0xffffffff;
    int32_t v2 = SeeR_ordinal_405(v1, *(uint32_t*)(esp + 8));
    g_43a244 = v2;
    if (v2 < 0) return 0xfffffffe;
    if (*(uint32_t*)(*(uint32_t*)(v1 + 4) + 0x3e0) != 0) return 0xfffffffd;
    g_43a2d4 = 0;
    g_43a2d0 = 0xffffffff;
    g_41b10c = 0xffffffff;
    g_43a2d8 = 0;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_41ec8c = 0;
    g_41ecd0 = unknown_eax_4030f2;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_41ecd4 = unknown_eax_40310b;
    g_43a2dc = g_43a2dc + 1;
    return 0;
}

/* 0x403130 [partial] */
// assumes: i386_cdecl 5 (caller cleanup 5) at 5 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_403130() {
    extern uint8_t g_41ec8c;
    extern uint32_t g_41a124, g_41a120, g_43a2d4, g_43a2d0, g_42871c, g_43a274, g_43a2dc, g_43a2d8;
    extern int32_t g_41b10c;
    uint32_t v1, v2;
    if (*(uint32_t*)(g_41a124) != 0) sub_406160(g_41a120);
    if (g_43a2d4 == 0) {
        v1 = esp;
        v2 = esi;
    } else {
        sub_40b260(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40b260's returns are not understood (depth-unknown) */
        g_43a2d4 = 0;
        v1 = unknown_esp_403152;
        v2 = unknown_esi_403152;
    }
    uint32_t v3 = g_43a2d0;
    if ((int32_t)v3 >= 0) {
        *(uint32_t*)(v1 - 4) = g_42871c;
        *(uint32_t*)(v1 - 8) = v3;
        sub_403dd0(/* unknown arguments */);
        g_43a2d0 = 0xffffffff;
    }
    if (g_41ec8c != 0) {
        uint32_t v4 = g_43a274;
        *(uint32_t*)(v1 - 4) = 0x41ec8c;
        *(uint32_t*)(v1 - 8) = v4;
        sub_4031e0(/* unknown arguments */);
    }
    g_43a2dc = g_43a2dc - 1;
    if (g_41b10c >= 0) {
        *(uint32_t*)(v1 - 4) = g_41b10c;
        g_41b10c = 0xffffffff;
        sub_409fa0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x409fa0's returns are not understood (depth-unknown) */
        v1 = unknown_esp_4031c1 + 4;
        v2 = unknown_esi_4031c1;
    }
    if (g_43a2d8 == 0) return g_43a2d8;
    g_43a2d8 = g_43a2d8 - 1;
    uint32_t v5 = g_43a2dc;
    *(uint32_t*)(v1 - 4) = v2;
    if (v5 != 0) {
        uint32_t v6 = g_43a2d8 + 1;
        g_43a2d8 = v6;
        return v6;
    }
    sub_402fb0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402fb0's returns are not understood (depth-unknown) */
    sub_40dd10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40dd10's returns are not understood (depth-unknown) */
    sub_402fe0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402fe0's returns are not understood (depth-unknown) */
    if ((int32_t)unknown_esi_403023 < 0) return;
    *(uint32_t*)(unknown_esp_403023 - 4) = unknown_esi_403023;
    uint32_t v7 = sub_40a670(/* unknown arguments */);
    if ((int32_t)v7 >= 0) return;
    *(uint32_t*)(unknown_esp_403023 - 4) = v7;
    *(uint32_t*)(unknown_esp_403023 - 8) = 0x41b4e4;
    sub_407350(/* unknown arguments */);
    return;
}

/* 0x4031e0 [partial] */
// assumes: i386_cdecl 3 (callee ret 1, caller cleanup 2) at 3 calls with inferred arguments; saves of esi, edi not shown
void sub_4031e0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43a278, g_41a120, g_43a244;
    *(uint32_t*)(esp - 0xd4) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0xd8) = *(uint32_t*)(esp + 4);
    sub_403080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403080's returns are not understood (depth-unknown) */
    bool v1 = unknown_eax_4031f5 != 0;
    if (((uint8_t)v1 & (uint32_t)(uint8_t)(unknown_edi_4031f5 == g_43a278)) != 0) {
        *(uint32_t*)(unknown_esp_4031f5 + 4) = g_41a120;
        *(uint32_t*)unknown_esp_4031f5 = unknown_eax_4031f5;
        *(uint32_t*)(unknown_esp_4031f5 - 4) = 0x41b50c;
        *(uint32_t*)(unknown_esp_4031f5 - 8) = unknown_esp_4031f5 + 0x10;
        sub_4105fb(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_4031f5 - 0xc) = unknown_esp_4031f5 + 0x10;
        sub_406160(/* unknown arguments */);
    }
    if (!v1) {
        *(uint32_t*)(unknown_esp_4031f5 + 4) = g_43a244;
        *(uint32_t*)unknown_esp_4031f5 = unknown_edi_4031f5;
        SeeR_ordinal_403(/* unknown arguments */);
        sub_403130(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403130's returns are not understood (depth-unknown) */
    }
}

/* 0x403260 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls
void sub_403260(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_43a244;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (sub_403080(v1, *(uint32_t*)(esp + 8)) == 0) {
        SeeR_ordinal_403(v1, g_43a244, *(uint32_t*)(esp + 0xc));
        sub_403130(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403130's returns are not understood (depth-unknown) */
    }
}

/* 0x4032a0 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls
void sub_4032a0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_43a244;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (sub_403080(v1, *(uint32_t*)(esp + 8)) == 0) {
        SeeR_ordinal_403(v1, g_43a244, *(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10));
        sub_403130(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403130's returns are not understood (depth-unknown) */
    }
}

/* 0x4032e0 [partial] */
// assumes: saves of esi not shown
void sub_4032e0() {
    extern uint32_t g_43a2ac, g_43a294, g_43a298;
    *(uint32_t*)(esp - 4) = ecx;
    uint32_t v1 = g_43a2ac;
    *(uint32_t*)(esp - 8) = ebp;
    if ((int32_t)v1 <= 0) return;
    *(uint32_t*)(esp - 0xc) = ebx;
    *(uint32_t*)(esp - 0x14) = edi;
    *(uint32_t*)(esp - 4) = 0x41ecec;
    uint32_t v2 = esp - 0x14;
    uint32_t v3 = 0;
    uint32_t v4 = 0x41ece8;
    uint32_t v5 = 0x41ecec;
    do {
        uint32_t v6 = *(uint32_t*)(v2 + 0x18);
        if (*(uint32_t*)v5 == v6 || v6 == 0xffffffff) {
            uint32_t v7 = *(uint32_t*)v4;
            if (v7 != 0) {
                *(uint32_t*)(v2 - 4) = v7;
                all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                v1 = g_43a2ac;
                v2 = unknown_esp_403319 + 4;
                v3 = unknown_ebp_403319;
                v4 = unknown_ebx_403319;
                v5 = unknown_esi_403319;
            }
            *(uint32_t*)v4 = 0;
            uint32_t v8 = *(uint32_t*)v5;
            if (v8 == 2) g_43a294 = g_43a294 - 1;
            if (v8 == 1) g_43a298 = g_43a298 - 1;
            v1 = v1 - 1;
            g_43a2ac = v1;
            if ((int32_t)v3 < (int32_t)v1) {
                do {
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                } while (__x86_cond_ne(unknown_flags_403360));
                v1 = g_43a2ac;
                v5 = *(uint32_t*)(unknown_esp_403360 + 0x10);
                v2 = unknown_esp_403360;
                v3 = unknown_ebp_403360;
                v4 = unknown_ebx_403360;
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

/* 0x403390 [partial] */
uint32_t sub_403390() {
    extern uint32_t g_43a2ac, g_43a294, g_43a298;
    uint32_t v2, v3;
    uint32_t v1 = g_43a2ac;
    if ((int32_t)v1 < 5) {
        v2 = esp;
        v3 = esi;
    } else {
        *(uint32_t*)(esp - 4) = 0x41b534;
        sub_406160(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406160's returns are not understood (depth-unknown) */
        v1 = g_43a2ac;
        v2 = unknown_esp_4033a0 + 4;
        v3 = unknown_esi_4033a0;
    }
    uint32_t v4 = *(uint32_t*)(v2 + 0xc);
    if (v4 != 2) {
        if (v4 == 1) g_43a298 = g_43a298 + 1;
    } else {
        g_43a294 = g_43a294 + 1;
    }
    *(uint32_t*)(v2 - 4) = v3;
    uint32_t v5 = (v1 + v1 * 4) << 2;
    *(uint32_t*)(v5 + 0x41ece8) = *(uint32_t*)(v2 + 0x10);
    *(uint32_t*)(v5 + 0x41ecf0) = *(uint32_t*)(v2 + 4);
    *(uint32_t*)(v5 + 0x41ecf4) = *(uint32_t*)(v2 + 8);
    *(uint32_t*)(v5 + 0x41ecec) = v4;
    *(uint32_t*)(v5 + 0x41ecf8) = 0;
    g_43a2ac = v1 + 1;
    return v1;
}

/* 0x403410 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebx, ebp, esi, edi not shown
void sub_403410() {
    extern uint32_t g_43a2f4;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    uint32_t v1 = *(uint32_t*)(unknown_esp_403432 + 0x424);
    uint32_t v2 = *(uint32_t*)(unknown_esp_403432 + 0x420);
    uint32_t v3 = unknown_esp_403432;
    int32_t v4 = unknown_ebx_403432;
    while (true) {
        *(uint32_t*)(v3 - 4) = v1;
        *(uint32_t*)(v3 - 8) = v2;
        *(uint32_t*)(v3 - 0xc) = v4;
        *(uint32_t*)(v3 - 0x10) = v3 + 0x10;
        *(uint32_t*)(v3 - 0x14) = *(uint32_t*)(v3 + 0x418);
        *(uint32_t*)(v3 - 0x18) = *(uint32_t*)(v3 + 0x414);
        all3927_ordinal_591(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_40345a - 4) = 0xffffffff;
        *(uint32_t*)(unknown_esp_40345a - 8) = unknown_esi_40345a;
        *(uint32_t*)(unknown_esp_40345a - 0xc) = unknown_edi_40345a;
        *(uint32_t*)(unknown_esp_40345a - 0x10) = unknown_esp_40345a + 0x28;
        all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        if (g_43a2f4 != 0) {
            *(uint32_t*)(unknown_esp_403469 + 0x24) = 0x40347c;
            sub_402740();
            g_43a2f4 = 0;
        }
        *(uint32_t*)(unknown_esp_403469 + 0x24) = 0xffffffff;
        *(uint32_t*)(unknown_esp_403469 + 0x20) = unknown_esi_403469;
        *(uint32_t*)(unknown_esp_403469 + 0x1c) = unknown_edi_403469;
        *(uint32_t*)(unknown_esp_403469 + 0x18) = unknown_esp_403469 + 0x38;
        all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v3 = unknown_esp_403498 + 0x10;
        v4 = unknown_ebx_403498 + *(uint32_t*)(unknown_esp_403498 + 0x42c);
        if (v4 >= 0x40) break;
        v1 = unknown_esi_403498;
        v2 = unknown_edi_403498;
    }
    *(uint32_t*)(unknown_esp_403498 + 0xc) = 0xffffffff;
    *(uint32_t*)(unknown_esp_403498 + 8) = unknown_esi_403498;
    *(uint32_t*)(unknown_esp_403498 + 4) = unknown_edi_403498;
    *(uint32_t*)unknown_esp_403498 = *(uint32_t*)(unknown_esp_403498 + 0x428);
    all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x4034d0 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments
uint32_t sub_4034d0() {
    extern uint32_t g_41a1e8;
    *(uint32_t*)(esp - 0x404) = esp - 0x400;
    all3927_ordinal_653(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_4034db - 4) = *(uint32_t*)(unknown_esp_4034db + 0x410);
    uint32_t v1 = g_41a1e8;
    *(uint32_t*)(unknown_esp_4034db - 8) = *(uint32_t*)(unknown_esp_4034db + 0x40c);
    *(uint32_t*)(unknown_esp_4034db - 0xc) = *(uint32_t*)(unknown_esp_4034db + 0x408);
    *(uint32_t*)(unknown_esp_4034db - 0x10) = v1;
    *(uint32_t*)(unknown_esp_4034db - 0x14) = unknown_esp_4034db + 4;
    return sub_403410(/* unknown arguments */);
}

/* 0x403520 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_403520(uint32_t stack_4) {
    return sub_4034d0(stack_4, 0, 0xff);
}

/* 0x403540 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_403540(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41a1e8;
    return sub_403410(g_41a1e8, stack_4, stack_8, 0, 0xff);
}

/* 0x403570 [partial] */
// assumes: saves of ebp, edi, ebx, esi not shown
uint32_t sub_403570(uint32_t stack_4) {
    extern uint16_t g_43a0ca, g_43a0c8;
    extern uint32_t g_4250bc, g_41ecdc, g_41b0d4, g_41b0d0;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (*(uint32_t*)v1 == g_4250bc && *(uint32_t*)(v1 + 4) == g_41ecdc) return v1;
    *(uint32_t*)(esp - 0x14) = (uint32_t)(int16_t)g_43a0ca * g_41b0d4;
    *(uint32_t*)(esp - 0x18) = (uint32_t)(int16_t)g_43a0c8 * g_41b0d0;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v2 = *(uint32_t*)unknown_eax_4035b6 - 1;
    *(uint32_t*)(unknown_esp_4035b6 - 4) = *(uint32_t*)(unknown_eax_4035b6 + 4) - 1;
    *(uint32_t*)(unknown_esp_4035b6 - 8) = v2;
    *(uint32_t*)(unknown_esp_4035b6 - 0xc) = *(uint32_t*)(unknown_esp_4035b6 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_4035b6 - 0x14) = unknown_eax_4035b6;
    all3927_ordinal_971(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_4035cc - 4) = unknown_ebx_4035cc - 1;
    *(uint32_t*)(unknown_esp_4035cc - 8) = unknown_ebp_4035cc - 1;
    *(uint32_t*)(unknown_esp_4035cc - 0xc) = *(uint32_t*)(unknown_esp_4035cc - 0x10) = 0;
    *(uint32_t*)(unknown_esp_4035cc - 0x14) = unknown_edi_4035cc;
    all3927_ordinal_971(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_4035df - 4) = unknown_esi_4035df;
    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v3 = *(uint32_t*)unknown_esi_4035e6;
    *(uint32_t*)(unknown_esp_4035e6 - 4) = *(uint32_t*)(unknown_esi_4035e6 + 4);
    *(uint32_t*)(unknown_esp_4035e6 - 8) = v3;
    *(uint32_t*)(unknown_esp_4035e6 - 0xc) = *(uint32_t*)(unknown_esp_4035e6 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_4035e6 - 0x14) = unknown_ebx_4035e6;
    *(uint32_t*)(unknown_esp_4035e6 - 0x18) = unknown_ebp_4035e6;
    *(uint32_t*)(unknown_esp_4035e6 - 0x1c) = *(uint32_t*)(unknown_esp_4035e6 - 0x20) = 0;
    *(uint32_t*)(unknown_esp_4035e6 - 0x24) = unknown_esi_4035e6;
    *(uint32_t*)(unknown_esp_4035e6 - 0x28) = unknown_edi_4035e6;
    all3927_ordinal_1026(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_4035ff + 0x58) = unknown_edi_4035ff;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return;
}

/* 0x403620 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; saves of ebx, esi not shown
uint32_t sub_403620() {
    extern uint32_t g_43a26c, g_4250a4, g_43a278;
    uint32_t v2, v3;
    *(uint32_t*)(esp - 0xc) = 5;
    sub_403520(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403520's returns are not understood (depth-unknown) */
    uint32_t v1 = g_43a26c;
    if ((int32_t)*(uint32_t*)(v1 + 4) <= 0) {
        v2 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v2 = v2 + 1;
            *(uint16_t*)(v3 + g_4250a4 + 0x14) = 0;
            v1 = g_43a26c;
            v3 = v3 + 0x1c;
        } while ((int32_t)v2 < (int32_t)*(uint32_t*)(v1 + 4));
    }
    if (v1 == 0) return v2;
    v2 = g_43a278;
    if (v2 == 0) {
        *(uint32_t*)(v1 + 0x140) = 0;
        return v2;
    }
    *(uint32_t*)(v1 + 0x140) = *(uint32_t*)(*(uint32_t*)v2 + 0x28);
    uint32_t v4 = *(uint32_t*)(g_43a26c + 0x144);
    if (v4 != 0) {
        *(uint32_t*)unknown_esp_403624 = v4;
        sub_410427(/* unknown arguments */);
    }
    uint32_t v5 = g_43a26c;
    *(uint32_t*)unknown_esp_403624 = unknown_edi_403624;
    *(uint32_t*)(unknown_esp_403624 - 4) = *(uint32_t*)(v5 + 0x140) + 0xa;
    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
    *(uint32_t*)(g_43a26c + 0x144) = unknown_eax_4036a0;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_4036dd - 4) = g_43a278;
    uint32_t v6 = SeeR_ordinal_202(/* unknown arguments */);
    g_43a278 = unknown_ebx_4036dd;
    return v6;
}

/* 0x403710 [partial] */
// assumes: i386_cdecl 9 (callee ret 2, caller cleanup 7) at 9 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi not shown
void sub_403710(uint32_t stack_4) {
    extern uint8_t g_43a2b4, g_4372f1, g_4372f3, g_4372f4;
    extern uint16_t g_43a0cc, g_43727e, g_43727a, g_43a0c8, g_43727c, g_437278, g_43a0ca, g_437276;
    extern uint32_t g_43a2b0, g_4369b0, g_4369b8, g_4369b4, g_43a2c8, g_41b0d0, g_4273e8, g_4250a0, g_43a26c, g_4250a4, g_43a258, g_43a25c, g_43a278, g_43a21c, g_43a2cc, g_43a2ec, g_4271e4;
    uint16_t v50;
    uint32_t v2, v5, v8, v10, v11, v12, v13, v34, v35, v42, v43, v44, v49;
    *(uint32_t*)(esp - 0x24) = ebx;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x2c) = edi;
    g_43a2b0 = v1;
    sub_4105fb(/*?*/ esp - 0x20, /*?*/ 0x41b590, /*?*/ v1);
    if (v1 != 0) {
        v2 = esp - 0x2c;
    } else {
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        v2 = unknown_esp_40375b;
    }
    *(uint32_t*)(v2 - 4) = g_4369b0;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40376a - 4) = g_4369b8;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_403773 - 4) = 0xc8;
    *(uint32_t*)(unknown_esp_403773 - 8) = 0x140;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_403785 - 4) = 0xc8;
    *(uint32_t*)(unknown_esp_403785 - 8) = 0x140;
    g_4369b0 = unknown_eax_403785;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    g_4369b8 = unknown_eax_403796;
    *(uint32_t*)(unknown_esp_403796 - 4) = 0x4369b0;
    *(uint32_t*)(unknown_esp_403796 - 8) = unknown_ebp_403796 - 0x1c;
    sub_4024c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4024c0's returns are not understood (depth-unknown) */
    uint32_t v3 = g_4369b4;
    g_43a2c8 = 1;
    uint32_t v4 = unknown_esp_4037a6 + 0x20;
    if ((int32_t)*(uint32_t*)v3 > 0) {
        v5 = 0;
        do {
            int32_t v6 = *(uint32_t*)(v3 + 4);
            *(uint32_t*)(unknown_ebp_4037a6 - 4) = 0;
            if (v6 > 0) {
                while (true) {
                    *(uint32_t*)(unknown_ebp_4037a6 - 8) = v3;
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_4037a6 - 8) + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_4037dc - 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if (unknown_edi_4037ee == 0xfd) {
                        *(uint32_t*)(unknown_ebp_4037ee - 8) = g_4369b4;
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_4037ee - 8) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        *(uint8_t*)(unknown_eax_40380a + unknown_esi_40380a) = 0;
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_40380a - 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    }
                    v3 = g_4369b4;
                    *(uint32_t*)(unknown_ebp_4037ee - 4) = unknown_ebx_4037ee + 1;
                    if ((int32_t)(unknown_ebx_4037ee + 1) >= (int32_t)*(uint32_t*)(v3 + 4)) {
                        v4 = unknown_esp_4037ee;
                        v5 = unknown_esi_4037ee;
                        break;
                    }
                }
            }
            v5 = v5 + 1;
        } while ((int32_t)v5 < (int32_t)*(uint32_t*)v3);
    }
    if ((uint32_t)(int16_t)g_43a0cc != g_41b0d0) {
        *(uint32_t*)(v4 - 4) = g_4369b0;
        g_4369b0 = sub_403570(/* unknown arguments */);
    }
    *(uint32_t*)(v4 - 4) = g_4369b8;
    sub_403570(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403570's returns are not understood (depth-unknown) */
    g_4369b8 = unknown_eax_40385d;
    uint32_t v7 = unknown_esp_40385d + 4;
    g_4273e8 = 0;
    if (((uint8_t)((int32_t)unknown_ebx_40385d >= 0) & (uint32_t)(uint8_t)((int32_t)unknown_ebx_40385d < 0x12c)) == 0) {
        v8 = 0x4273e8;
    } else {
        uint32_t v9 = (unknown_ebx_40385d << 4) + unknown_ebx_40385d;
        v8 = g_4250a0 + (unknown_ebx_40385d + (unknown_ebx_40385d + (v9 + v9 * 8) * 2) * 4) * 4;
    }
    g_43a26c = v8;
    if (*(uint32_t*)v8 == 0) {
        *(uint32_t*)(v8 + 4) = (int16_t)g_43727e;
        v10 = g_43a26c;
        if ((int32_t)*(uint32_t*)(v10 + 4) > 0) {
            v11 = 0x437282;
            v12 = 0;
            do {
                *(uint32_t*)(v12 + v10 + 8) = (int16_t)*(uint16_t*)(v11 + 2);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_ecx_4038f4 + g_43a26c + 0xc) = unknown_eax_4038f4 + (uint32_t)(int16_t)*(uint16_t*)(unknown_esi_4038f4 + 4);
                *(uint16_t*)(unknown_ecx_4038f4 + g_43a26c + 0x10) = *(uint16_t*)unknown_esi_4038f4;
                *(uint8_t*)(unknown_ecx_4038f4 + g_43a26c + 0x20) = *(uint8_t*)(unknown_esi_4038f4 + 8);
                *(uint16_t*)(unknown_ecx_4038f4 + g_43a26c + 0x14) = 0xffff;
                *(uint16_t*)(unknown_ecx_4038f4 + g_43a26c + 0x16) = 0;
                *(uint16_t*)(unknown_ecx_4038f4 + g_43a26c + 0x18) = 0;
                *(uint16_t*)(unknown_ecx_4038f4 + g_43a26c + 0x1a) = 0;
                *(uint16_t*)(unknown_ecx_4038f4 + g_43a26c + 0x1c) = 0xffff;
                *(uint16_t*)(unknown_ecx_4038f4 + g_43a26c + 0x12) = 0xffff;
                if ((int32_t)*(uint32_t*)unknown_edi_4038f4 >= 0) *(uint16_t*)(unknown_ecx_4038f4 + g_43a26c + 0x12) = *(uint32_t*)unknown_edi_4038f4;
                v10 = g_43a26c;
                v11 = unknown_esi_4038f4 + 0xa;
                v12 = unknown_ecx_4038f4 + 0x1c;
            } while ((int32_t)(unknown_ebx_4038f4 + 1) < (int32_t)*(uint32_t*)(v10 + 4));
        }
        v13 = 0x120;
        do {
            *(uint16_t*)(v13 + v10) = 0;
            v10 = g_43a26c;
            v13 = v13 + 2;
        } while ((int32_t)v13 < 0x13e);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        do {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
        } while (__x86_cond_l(unknown_flags_4039ec));
        do {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
        } while (__x86_cond_l(unknown_flags_403a14));
        *(uint32_t*)(g_43a26c) = 1;
        v8 = g_43a26c;
        g_43a2c8 = 2;
        v7 = unknown_esp_403a14;
    }
    g_4250a4 = v8 + 8;
    uint32_t v14 = 0;
    do {
        if (*(uint8_t*)(v14 + 0x42c1ca) == 2) {
            uint32_t v15 = v14 * 4;
            *(uint32_t*)(v15 + 0x41e794) = *(uint32_t*)(v15 + 0x4369c4);
        }
        v14 = v14 + 1;
    } while ((int32_t)v14 < 0x100);
    uint32_t v16 = *(uint32_t*)(unknown_ebp_40385d + 0xc);
    g_43a258 = 0;
    g_43a25c = 0;
    if (v16 != 0) {
        uint32_t v17 = v16 + 0xc;
        uint32_t v18 = *(uint32_t*)(unknown_ebp_40385d + 8);
        *(uint32_t*)(v16 + 0x10) = *(uint32_t*)v17;
        *(uint32_t*)v17 = v18;
        *(uint16_t*)(v16 + 0x3c) = 0;
    }
    g_43a278 = 0;
    if ((g_43a2b4 & 0x40) == 0) {
        uint32_t v19 = g_43a21c;
        if (v19 != 0) {
            *(uint32_t*)(v7 - 4) = 0x43a318;
            *(uint32_t*)(v7 - 8) = v19;
            SeeR_ordinal_201(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fea2's returns are not understood (tail) */
            g_43a278 = unknown_eax_403a9e;
            v7 = unknown_esp_403a9e + 8;
            int32_t v20 = *(uint32_t*)(g_43a26c + 0x140);
            if (v20 <= (int32_t)unknown_esi_403a9e) {
                v16 = unknown_ebx_403a9e;
            } else {
                if (v20 != *(uint32_t*)(*(uint32_t*)unknown_eax_403a9e + 0x28)) {
                    *(uint32_t*)(unknown_esp_403a9e + 4) = 0x41b558;
                    sub_406160(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406160's returns are not understood (depth-unknown) */
                }
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                v7 = unknown_esp_403afb;
                v16 = unknown_ebx_403afb;
            }
        }
    }
    int32_t v21 = g_43a2cc;
    if (((uint8_t)(v16 != 0) & (uint32_t)(uint8_t)(v21 > 0)) != 0) {
        if (v21 < 0xfa0) {
            if (v21 < 0xbb8) {
                if (v21 < 0x7d0) {
                    if (v21 >= 0x3e8) {
                        *(uint32_t*)(v16 + 0x14) = (uint32_t)(int16_t)g_437276 + 1;
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        *(uint32_t*)(unknown_ebx_403bf4 + 0x18) = unknown_edx_403bf4;
                        if (unknown_edx_403bf4 == unknown_edi_403bf4) {
                            uint32_t v22 = (int16_t)g_43a0ca;
                            *(uint32_t*)(unknown_ebx_403bf4 + 0x18) = (uint32_t)((int32_t)(v22 - (uint32_t)((int32_t)v22 >> 31)) >> 1);
                        }
                        *(uint16_t*)(unknown_ebx_403bf4 + 0x38) = 2;
                        v7 = unknown_esp_403bf4;
                        v16 = unknown_ebx_403bf4;
                    }
                } else {
                    *(uint32_t*)(v16 + 0x14) = (uint32_t)(int16_t)g_437278 - 1;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_ebx_403bb6 + 0x18) = unknown_edx_403bb6;
                    if (unknown_edx_403bb6 == unknown_edi_403bb6) {
                        uint32_t v23 = (int16_t)g_43a0ca;
                        *(uint32_t*)(unknown_ebx_403bb6 + 0x18) = (uint32_t)((int32_t)(v23 - (uint32_t)((int32_t)v23 >> 31)) >> 1);
                    }
                    *(uint16_t*)(unknown_ebx_403bb6 + 0x38) = 1;
                    v7 = unknown_esp_403bb6;
                    v16 = unknown_ebx_403bb6;
                }
            } else {
                *(uint32_t*)(v16 + 0x18) = (uint32_t)(int16_t)g_43727c - 1;
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_ebx_403b78 + 0x14) = unknown_edx_403b78;
                if (unknown_edx_403b78 == unknown_edi_403b78) {
                    uint32_t v24 = (int16_t)g_43a0c8;
                    *(uint32_t*)(unknown_ebx_403b78 + 0x14) = (uint32_t)((int32_t)(v24 - (uint32_t)((int32_t)v24 >> 31)) >> 1);
                }
                *(uint16_t*)(unknown_ebx_403b78 + 0x38) = 3;
                v7 = unknown_esp_403b78;
                v16 = unknown_ebx_403b78;
            }
        } else {
            *(uint32_t*)(v16 + 0x18) = (uint32_t)(int16_t)g_43727a + 1;
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            *(uint32_t*)(unknown_ebx_403b39 + 0x14) = unknown_edx_403b39;
            if (unknown_edx_403b39 == unknown_edi_403b39) {
                uint32_t v25 = (int16_t)g_43a0c8;
                *(uint32_t*)(unknown_ebx_403b39 + 0x14) = (uint32_t)((int32_t)(v25 - (uint32_t)((int32_t)v25 >> 31)) >> 1);
            }
            *(uint16_t*)(unknown_ebx_403b39 + 0x38) = (uint16_t)unknown_edi_403b39;
            v7 = unknown_esp_403b39;
            v16 = unknown_ebx_403b39;
        }
        uint32_t v26 = v16 + 0x18;
        uint32_t v27 = g_4369b4;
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
            if ((int32_t)g_43a2cc < 0xbb8) {
                if ((int32_t)g_43a2cc >= 0x3e8) {
                    v34 = *(uint32_t*)v26 - 1;
                    v35 = *(uint32_t*)v26 + 1;
                    while (true) {
                        uint32_t v36 = g_4369b4;
                        uint32_t v37 = *(uint32_t*)v28;
                        *(uint32_t*)v29 = v34;
                        *(uint32_t*)v31 = v37;
                        uint32_t v38 = *(uint32_t*)(v36 + 0x1c);
                        *(uint32_t*)v33 = v36;
                        if ((int32_t)((uint32_t (*)())*(uint32_t*)(v38 + 0x20))(/* unknown arguments */) > 0) {
                            *(uint32_t*)v26 = v34;
                            break;
                        }
                        uint32_t v39 = g_4369b4;
                        uint32_t v40 = *(uint32_t*)v28;
                        *(uint32_t*)v29 = v35;
                        *(uint32_t*)v31 = v40;
                        uint32_t v41 = *(uint32_t*)(v39 + 0x1c);
                        *(uint32_t*)v33 = v39;
                        if ((int32_t)((uint32_t (*)())*(uint32_t*)(v41 + 0x20))(/* unknown arguments */) > 0) {
                            *(uint32_t*)v26 = v35;
                            break;
                        }
                        if ((int32_t)v34 <= (int32_t)(uint32_t)(int16_t)g_43727a) {
                            v42 = 0;
                        } else {
                            v34 = v34 - 1;
                            v42 = 1;
                        }
                        if ((int32_t)v35 < (int32_t)(uint32_t)(int16_t)g_43727c) {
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
                    uint32_t v45 = g_4369b4;
                    *(uint32_t*)v29 = *(uint32_t*)v26;
                    *(uint32_t*)v31 = v43;
                    uint32_t v46 = *(uint32_t*)(v45 + 0x1c);
                    *(uint32_t*)v33 = v45;
                    if ((int32_t)((uint32_t (*)())*(uint32_t*)(v46 + 0x20))(/* unknown arguments */) > 0) {
                        *(uint32_t*)v28 = v43;
                        break;
                    }
                    uint32_t v47 = g_4369b4;
                    *(uint32_t*)v29 = *(uint32_t*)v26;
                    *(uint32_t*)v31 = v44;
                    uint32_t v48 = *(uint32_t*)(v47 + 0x1c);
                    *(uint32_t*)v33 = v47;
                    if ((int32_t)((uint32_t (*)())*(uint32_t*)(v48 + 0x20))(/* unknown arguments */) > 0) {
                        *(uint32_t*)v28 = v44;
                        break;
                    }
                    if ((int32_t)v43 <= (int32_t)(uint32_t)(int16_t)g_437276) {
                        v49 = 0;
                    } else {
                        v43 = v43 - 1;
                        v49 = 1;
                    }
                    if ((int32_t)v44 < (int32_t)(uint32_t)(int16_t)g_437278) {
                        v44 = v44 + 1;
                        v49 = v49 + 1;
                    }
                    if (v49 == 0) break;
                }
            }
        }
        g_43a2cc = 0;
    }
    if ((int8_t)g_4372f1 > 0) {
        *(uint32_t*)(v7 - 4) = (int8_t)g_4372f1;
        sub_408ae0(/* unknown arguments */);
    }
    if (v16 != 0) {
        if (g_4372f3 != 0) {
            *(uint32_t*)(v7 - 4) = 0;
            *(uint8_t*)(v16 + 0x13e) = 0;
            sub_404420(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404420's returns are not understood (depth-unknown) */
            v16 = unknown_ebx_403d55;
            v50 = unknown_edi_403d55;
        } else {
            *(uint32_t*)(v7 - 4) = 0;
            *(uint8_t*)(v16 + 0x13e) = 1;
            sub_4043b0(/* unknown arguments */);
            v50 = 0;
        }
        if ((*(uint8_t*)(v16 + 0x20) & 2) == 0) {
            if (g_4372f4 != 0) {
                *(uint32_t*)(v16 + 8) = (uint32_t)(int8_t)g_4372f4 - 1;
            } else {
                *(uint32_t*)(v16 + 8) = *(uint32_t*)v16;
            }
        }
        *(uint16_t*)(v16 + 0x3a) = v50;
    }
    sub_408aa0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408aa0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_403d7f - 4) = 0xffffffff;
    g_43a2ec = unknown_edi_403d7f;
    sub_4032e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4032e0's returns are not understood (depth-unknown) */
    g_4271e4 = 0xffffffff;
    all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    if (unknown_eax_403da4 != 0) {
        do {
            sub_402770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402770's returns are not understood (depth-unknown) */
            all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        } while (unknown_eax_403daf != 0);
    }
    sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180 reads esi at entry, outside the 32-bit conventions */
    if (unknown_eax_403db5 != 0xffffffff) {
        do {
            sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180 reads esi at entry, outside the 32-bit conventions */
        } while (unknown_eax_403dbf != 0xffffffff);
    }
}

/* 0x403dd0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_403dd0() {
    sub_403620(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403620's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_403dd0 - 4) = *(uint32_t*)(unknown_esp_403dd0 + 8);
    *(uint32_t*)(unknown_esp_403dd0 - 8) = *(uint32_t*)(unknown_esp_403dd0 + 4);
    return sub_403710(/* unknown arguments */);
}

/* 0x403df0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_403df0(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_4;
    extern uint32_t g_4271e0, g_43a2a8, g_43a288;
    local_4 = 7;
    g_4271e0 = g_4271e0 + 1;
    sub_4042e0(/* unknown arguments */);
    uint32_t v1 = stack_8;
    g_43a2a8 = stack_4;
    g_43a288 = v1;
    return stack_4;
}

/* 0x403e20 [partial] */
// assumes: i386_cdecl 8 (caller cleanup 8) at 8 calls with inferred arguments; 7 stores of stack arguments shown only as the arguments of their calls; saves of ebx not shown
uint32_t sub_403e20(uint32_t stack_4) {
    extern uint32_t g_42871c, g_43a27c, g_4250a4, g_433e94;
    bool v16;
    uint32_t v4;
    *(uint32_t*)(esp - 8) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (*(uint8_t*)(v1 + 0x14) == 0) sub_406160(0x41b600);
    if (*(uint32_t*)(v1 + 0xc) != 0x63 && (int32_t)*(uint32_t*)(v1 + 0xc) >= 0xa) sub_406160(0x41b5bc);
    uint8_t v2 = *(uint8_t*)(v1 + 0x14);
    if (v2 == 1) {
        if (*(uint32_t*)(v1 + 8) == 0) *(uint32_t*)(v1 + 8) = *(uint32_t*)(g_42871c);
        if (*(uint32_t*)(v1 + 0xc) != 0x63) {
            return sub_407600(*(uint32_t*)(v1 + 0xc), *(uint32_t*)(v1 + 8));
        }
        uint32_t v3 = g_42871c;
        *(uint32_t*)(v3 + 8) = *(uint32_t*)(v1 + 8) - 1;
        *(uint16_t*)(g_42871c + 0x38) = 0;
        *(uint16_t*)(g_42871c + 0x3a) = 0;
        return v3;
    }
    if (v2 == 2) {
        if (*(uint32_t*)(v1 + 0xc) != 0x63) {
            *(uint32_t*)(esp - 0xc) = *(uint32_t*)(v1 + 4) & 1;
            *(uint32_t*)(esp - 0x10) = *(uint32_t*)(v1 + 0x10);
            *(uint32_t*)(esp - 0x14) = *(uint32_t*)(v1 + 8);
            *(uint32_t*)(esp - 0x18) = *(uint32_t*)(v1 + 0xc);
            sub_407830(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407830's returns are not understood (depth-unknown) */
            v4 = (unknown_eax_403f6e & 0xffffff00) | *(uint8_t*)(unknown_esi_403f6e + 0x15);
            if (*(uint8_t*)(unknown_esi_403f6e + 0x15) == (uint8_t)unknown_ebx_403f6e) return v4;
            *(uint32_t*)(unknown_esp_403f6e + 0xc) = g_4250a4 + (*(uint32_t*)(unknown_esi_403f6e + 0xc) * 8 - *(uint32_t*)(unknown_esi_403f6e + 0xc)) * 4 + 0x16;
            *(uint32_t*)(unknown_esp_403f6e + 8) = 3;
            return sub_40ba30(/* unknown arguments */);
        }
        *(uint16_t*)(g_42871c + 0x3e) = 1;
        if ((*(uint8_t*)(v1 + 4) & 1) != 0) {
            uint32_t v5 = g_42871c + 0x3e;
            *(uint8_t*)v5 = *(uint8_t*)v5 | 2;
        }
        *(uint32_t*)(esp - 0xc) = edi;
        uint32_t v6 = g_42871c + 0x3e;
        *(uint16_t*)v6 = *(uint16_t*)v6 | ((uint32_t)*(uint8_t*)(v1 + 0x10) << 8);
        *(uint16_t*)(g_42871c + 0x38) = *(uint16_t*)(v1 + 8);
        *(uint16_t*)(g_42871c + 0x3a) = 0;
        uint32_t v7 = g_42871c;
        uint32_t v8 = (int16_t)*(uint16_t*)(v7 + 0x38);
        uint32_t v9 = v8 * 8 - v8;
        uint32_t v10 = ((*(uint32_t*)(v7 + 8) * 8 - *(uint32_t*)(v7 + 8)) << 4) + *(uint32_t*)(v7 + 8);
        uint32_t v11 = (int16_t)*(uint16_t*)(v7 + 0x42);
        uint32_t v12 = (uint32_t)(int16_t)*(uint16_t*)(g_43a27c + (v10 + v10 * 4) * 4 + (v9 + v9 * 4) * 8 + 0x1c) + v11;
        *(uint32_t*)(v7 + 0x1c) = v12;
        v4 = (v12 & 0xffffff00) | *(uint8_t*)(v1 + 0x15);
        if (*(uint8_t*)(v1 + 0x15) == 0) return v4;
        uint32_t v13 = g_42871c + 0x3e;
        return sub_40ba30(3, v13);
    }
    if (((uint8_t)(v2 == 4) | (uint32_t)(uint8_t)(v2 == 3)) == 0) {
        if (v2 != 5) {
            return sub_406160(0x41b59c);
        }
        if (*(uint32_t*)(v1 + 0xc) != 0x63) {
            *(uint32_t*)(g_4250a4 + (*(uint32_t*)(v1 + 0xc) * 8 - *(uint32_t*)(v1 + 0xc)) * 4) = *(uint32_t*)v1;
            uint32_t v14 = *(uint32_t*)(v1 + 4);
            *(uint32_t*)(g_4250a4 + (*(uint32_t*)(v1 + 0xc) * 8 - *(uint32_t*)(v1 + 0xc)) * 4 + 4) = v14;
            return v14;
        }
        *(uint32_t*)(g_42871c + 0x14) = *(uint32_t*)v1;
        uint32_t v15 = *(uint32_t*)(v1 + 4);
        *(uint32_t*)(g_42871c + 0x18) = v15;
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
        *(uint32_t*)(esp - 0x1c) = g_433e94;
        sub_4085a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4085a0's returns are not understood (depth-unknown) */
        v4 = (unknown_eax_40401f & 0xffffff00) | *(uint8_t*)(unknown_esi_40401f + 0x15);
        if (*(uint8_t*)(unknown_esi_40401f + 0x15) == 0) return v4;
        *(uint32_t*)(unknown_esp_40401f + 0x10) = g_42871c + 0x3c;
        *(uint32_t*)(unknown_esp_40401f + 0xc) = 2;
        return sub_40ba30(/* unknown arguments */);
    }
    *(uint32_t*)(esp - 0xc) = v16;
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(v1 + 0x10);
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(v1 + 4);
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(v1 + 0xc);
    sub_408530(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408530's returns are not understood (depth-unknown) */
    v4 = (unknown_eax_403fd7 & 0xffffff00) | *(uint8_t*)(unknown_esi_403fd7 + 0x15);
    if (*(uint8_t*)(unknown_esi_403fd7 + 0x15) == 0) return v4;
    *(uint32_t*)(unknown_esp_403fd7 + 0x10) = g_4250a4 + (*(uint32_t*)(unknown_esi_403fd7 + 0xc) * 8 - *(uint32_t*)(unknown_esi_403fd7 + 0xc)) * 4 + 0x14;
    *(uint32_t*)(unknown_esp_403fd7 + 0xc) = 2;
    return sub_40ba30(/* unknown arguments */);
}

/* 0x4040b0 [partial] */
// assumes: saves of ebx, esi not shown
uint32_t sub_4040b0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43a2a8, g_43a28c, g_43a290, g_43a284;
    uint32_t v1 = g_43a2a8;
    *(uint32_t*)(esp - 0xc) = edi;
    if (v1 != 0) return v1;
    uint32_t v2 = *(uint32_t*)(esp + 4);
    if ((int32_t)*(uint32_t*)(esp + 8) >= (int32_t)*(uint32_t*)(v2 + 0xf0)) return v1;
    uint32_t v3 = v2 + (*(uint32_t*)(esp + 8) + *(uint32_t*)(esp + 8) * 2) * 8;
    uint32_t v4 = esp - 0xc;
    do {
        *(uint32_t*)(v4 - 4) = v3;
        sub_403e20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403e20's returns are not understood (depth-unknown) */
        v1 = g_43a2a8;
        v4 = unknown_esp_4040d3 + 4;
        if (v1 != 0) {
            g_43a28c = unknown_ebx_4040d3;
            g_43a290 = unknown_esi_4040d3 + 1;
            g_43a284 = 1;
            return v1;
        }
        v3 = unknown_edi_4040d3 + 0x18;
    } while ((int32_t)(unknown_esi_4040d3 + 1) < (int32_t)*(uint32_t*)(unknown_ebx_4040d3 + 0xf0));
    return *(uint32_t*)(unknown_ebx_4040d3 + 0xf0);
}

/* 0x404120 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_404120(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_43a2b8, g_433e94;
    uint32_t v1 = g_43a2b8;
    uint32_t v2 = (v1 + v1 * 4) << 2;
    *(uint32_t*)(v2 + 0x42b650) = stack_4;
    *(uint32_t*)(v2 + 0x42b654) = stack_8;
    *(uint32_t*)(v2 + 0x42b658) = stack_c;
    *(uint32_t*)(v2 + 0x42b65c) = stack_10;
    *(uint32_t*)(v2 + 0x42b660) = g_433e94;
    g_43a2b8 = v1 + 1;
    if ((int32_t)(v1 + 1) < 0xf) return v2;
    return sub_406160(0x41b620);
}

/* 0x404180 [complete] */
// assumes: i386_cdecl 7 (caller cleanup 7) at 7 calls with inferred arguments; 14 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_404180(uint32_t stack_4) {
    extern uint32_t g_41a124, g_43a274, g_427394, g_43a26c, g_4369ac;
    uint32_t v6;
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)v1;
    if (v2 == 1) {
        *(uint32_t*)(g_41a124) = 0;
        if ((int32_t)*(uint32_t*)(v1 + 8) <= -0x3e8) {
            uint32_t v3 = *(uint32_t*)(*(uint32_t*)(v1 + 4) * 4 + 0x41b0f8);
            return sub_4031e0(g_43a274, v3);
        }
        uint32_t v4 = *(uint32_t*)(*(uint32_t*)(v1 + 4) * 4 + 0x41b0f8);
        return sub_403260(g_43a274, v4, *(uint32_t*)(v1 + 8));
    }
    if (v2 != 2) {
        if (v2 == 3) {
            return sub_403540(0x41e794, 5);
        }
        if (v2 != 4) {
            return sub_406160(0x41b638);
        }
        return sub_404520(*(uint32_t*)(v1 + 4), *(uint32_t*)(v1 + 8));
    }
    if (*(uint32_t*)(v1 + 4) == 1) {
        uint32_t v5 = *(uint32_t*)(v1 + 8);
        g_427394 = 0x41b694;
        v6 = g_43a26c + (v5 + (v5 + v5 * 8) * 4) * 4 + 0x148;
        g_4369ac = *(uint32_t*)(v1 + 8);
        if (v6 == 0) sub_406160(0x41b660);
    } else if (*(uint32_t*)(v1 + 4) != 2) {
        v6 = 0;
        sub_406160(0x41b660);
    } else {
        g_427394 = 0x41b68c;
        v6 = g_43a26c + 0x12a0;
        if (v6 == 0) sub_406160(0x41b660);
    }
    return sub_407dc0(v6, *(uint32_t*)(v1 + 0xc), 0xffffffff);
}

/* 0x404290 [partial] */
// assumes: saves of ebx not shown
uint32_t sub_404290(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43a304, g_43a2c8;
    uint32_t v3, v4;
    uint32_t v1 = g_43a304;
    if (v1 != 0) return v1;
    *(uint32_t*)(esp - 8) = esi;
    int32_t v2 = *(uint32_t*)(esp + 4);
    g_43a304 = 1;
    if (v2 > 0) {
        *(uint32_t*)(esp - 0xc) = edi;
        v3 = *(uint32_t*)(esp + 8);
        v4 = esp - 0xc;
        do {
            *(uint32_t*)(v4 - 4) = v3;
            sub_404180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404180's returns are not understood (depth-unknown) */
            v4 = unknown_esp_4042b5 + 4;
            if (g_43a2c8 != 0) break;
            v3 = unknown_edi_4042b5 + 0x14;
        } while ((int32_t)(unknown_esi_4042b5 + 1) < (int32_t)unknown_ebx_4042b5);
    }
    v1 = g_43a304 - 1;
    g_43a304 = v1;
    return v1;
}

/* 0x4042e0 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_4042e0(uint32_t stack_4) {
    extern uint32_t g_43abc8, g_420e28, g_43a2e4, g_43a2e8;
    uint32_t v1 = stack_4;
    uint32_t v2 = (v1 + v1 * 2) << 3;
    uint32_t v3 = (int16_t)*(uint16_t*)(v2 + 0x42e6e2);
    g_43abc8 = *(uint32_t*)(*(uint32_t*)(v2 + 0x42e6dc) * 4 + 0x42957c);
    uint32_t v4 = (int16_t)*(uint16_t*)(v2 + 0x42e6e0);
    sub_40f240(v4, v3);
    g_420e28 = v1;
    g_43a2e4 = 0;
    g_43a2e8 = 0;
    return 0;
}

/* 0x404330 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_404330() {
    extern uint32_t g_4271d4;
    return sub_4042e0(g_4271d4);
}

/* 0x404340 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_404340(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    uint32_t v2 = v1;
    while (true) {
        uint8_t v3 = *(uint8_t*)((v2 + v2 * 2) * 8 + 0x42e6f0);
        if ((v3 & 4) != 0 && (v3 & 2) == 0) {
            if (v2 == v1) return v2;
            return sub_404380(v2);
        }
        v2 = v2 + 1;
        if ((int32_t)v2 >= 0xa) v2 = 0;
        if (v2 == v1) return v2;
    }
}

/* 0x404380 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 1, callee ret 1) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_404380(uint32_t stack_4) {
    extern uint32_t g_4271d4;
    uint32_t v1 = stack_4;
    if ((*(uint8_t*)((v1 + v1 * 2) * 8 + 0x42e6f0) & 2) != 0) {
        return sub_404340(v1);
    }
    g_4271d4 = v1;
    return sub_4042e0(g_4271d4);
}

/* 0x4043b0 [complete] */
// assumes: saves of esi, edi, ebx not shown
uint32_t sub_4043b0(uint32_t stack_4) {
    extern uint32_t g_42e6d4;
    uint32_t v6, v7;
    uint32_t v1 = stack_4;
    uint32_t v2 = (v1 + v1 * 2) * 8 + 0x42e6f0;
    *(uint8_t*)v2 = *(uint8_t*)v2 & 0xfd;
    int32_t v3 = g_42e6d4;
    if (v3 <= 0) return v3;
    uint32_t v4 = 0;
    uint32_t v5 = 0x42c71c;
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
        v3 = g_42e6d4;
        v4 = v4 + 1;
        v5 = v5 + 0x334;
    } while ((int32_t)v4 < v3);
    return v3;
}

/* 0x404420 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, esi, edi, ebp not shown
uint32_t sub_404420(uint32_t stack_4) {
    extern uint32_t g_42e6d4, g_4271d4;
    uint32_t v4, v5, v6, v7;
    uint32_t v1 = stack_4;
    uint32_t v2 = (v1 + v1 * 2) * 8 + 0x42e6f0;
    *(uint8_t*)v2 = *(uint8_t*)v2 | 2;
    uint32_t v3 = g_42e6d4;
    if ((int32_t)v3 > 0) {
        v4 = 0;
        v5 = 0x42c71c;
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
            v3 = g_42e6d4;
            v4 = v4 + 1;
            v5 = v5 + 0x334;
        } while ((int32_t)v4 < (int32_t)v3);
    }
    if (g_4271d4 != v1) return v3;
    return sub_404340(v1);
}

/* 0x4044a0 [complete] */
// assumes: i386_cdecl 3 (callee ret 2, caller cleanup 1) at 3 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_4044a0(uint32_t stack_4) {
    extern uint32_t g_41b0d8, g_43a254, g_43ac20, g_4271e0, g_41b0e4;
    extern int32_t g_43ac24;
    g_41b0d8 = 0xffffffff;
    sub_404330();
    uint32_t v1 = stack_4;
    g_43a254 = g_43a254 - 1;
    uint32_t v2 = v1 + (v1 + v1 * 4) * 8;
    uint32_t v3 = *(uint32_t*)((v2 + v2 * 4) * 4 + 0x42c9f8);
    if (g_43ac24 <= (int32_t)v3) sub_40f220(g_43ac20, v3 + 2);
    if (g_4271e0 != 0) sub_4042e0(7);
    uint32_t v4 = g_41b0e4;
    if (v1 == v4) g_41b0e4 = 0xffffffff;
    return v4;
}

/* 0x404520 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_404520(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43a274;
    uint32_t v1 = stack_4;
    uint32_t v2 = stack_8;
    uint32_t v3 = v1 + (v1 + v1 * 4) * 8;
    uint32_t v4 = *(uint32_t*)(((v2 + v2 * 8) << 2) + (v3 + v3 * 4) * 4 + 0x42c734);
    uint32_t v5 = (uint32_t)((int32_t)v4 >> 16) & 0xffff;
    if (v5 == 0) return v5;
    if (v5 == 1) {
        return sub_404380(v4 & 0xffff);
    }
    if (v5 != 2) return v5;
    return sub_4032a0(g_43a274, 0x41b6a0, v1 + 1, v2);
}

/* 0x404580 [partial] */
// assumes: saves of esi not shown
uint32_t sub_404580() {
    extern uint32_t g_4272bc;
    extern int32_t g_4272c4;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = unknown_eax_4045b0 + (g_4272bc + unknown_ecx_4045b0);
    if (((uint8_t)((int32_t)v1 >= g_4272c4) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) == 0) return (int16_t)*(uint16_t*)(v1 * 2 + 0x4272cc);
    return 0xffffffff;
}

/* 0x4045f0 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 3) at 3 calls with inferred arguments
uint32_t sub_4045f0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_41ecd8, g_41a218, g_4271c8, g_427394;
    uint32_t v2;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 0x10);
    if (v1 == 0) {
        v2 = esp - 4;
    } else {
        *(uint32_t*)(esp - 8) = 2;
        sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
        g_4271c8 = g_41ecd8;
        uint32_t v3 = g_41a218;
        *(uint32_t*)(unknown_esp_4045fb - 4) = 0;
        *(uint32_t*)(unknown_esp_4045fb - 8) = *(uint32_t*)v3;
        *(uint32_t*)(unknown_esp_4045fb - 0xc) = *(uint32_t*)(unknown_esp_4045fb - 0x10) = 0;
        sub_401680(/* unknown arguments */);
        v2 = unknown_esp_4045fb + 4;
        v1 = unknown_esi_4045fb;
    }
    *(uint32_t*)(v2 - 4) = *(uint32_t*)(v2 + 0x10);
    *(uint32_t*)(v2 - 8) = *(uint32_t*)(v2 + 0xc);
    *(uint32_t*)(v2 - 0xc) = *(uint32_t*)(v2 + 8);
    g_427394 = 0x41b6b0;
    uint32_t v4 = sub_407dc0(/* unknown arguments */);
    if (v1 == 0) return v4;
    uint32_t v5 = g_41a218;
    *(uint32_t*)v2 = 1;
    g_4271c8 = *(uint32_t*)v5;
    return sub_40ef10(/* unknown arguments */);
}

/* 0x404660 [partial] */
// assumes: i386_cdecl 16 (callee ret 4, caller cleanup 12) at 16 calls with inferred arguments; 11 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_404660() {
    extern uint8_t g_42c1bd;
    extern uint16_t g_437276, g_437278, g_43727c, g_43727a;
    extern uint32_t g_42e6d4, g_43a294, g_41b0d8, g_43ac24, g_43a254, g_41b0ec, g_41b0e8, g_41b0e4, g_4271d4, g_42871c, g_4272b8, g_4271e0, g_43a2ac;
    extern int32_t g_43a298;
    uint32_t v5, v6, v17, v18, v24, v25, v30;
    int32_t v1 = g_42e6d4;
    if (v1 > 0) {
        int32_t v2 = g_43a294;
        uint32_t v3 = g_41b0d8;
        int32_t v4 = g_43ac24;
        v5 = 0;
        v6 = 0x42c9fd;
        while (true) {
            if (*(uint8_t*)(v6 - 1) == 1) {
                if (v2 > 0) break;
                if (*(uint8_t*)v6 != 0 && v3 != v5 && v4 < (int32_t)*(uint32_t*)(v6 - 5)) {
                    sub_4042e0(6);
                    g_41b0d8 = v5;
                    g_43a254 = g_43a254 + 1;
                    break;
                }
            }
            v5 = v5 + 1;
            v6 = v6 + 0x334;
            if ((int32_t)v5 >= v1) break;
        }
    }
    if ((int32_t)g_41b0ec >= 0) {
        if (g_41b0e8 == g_41b0ec) {
            if (sub_40f1e0(0) == 0) {
                uint32_t v7 = g_41b0e4;
                uint32_t v8 = g_41b0ec;
                g_41b0ec = 0xffffffff;
                uint32_t v9 = v7 + (v7 + v7 * 4) * 8;
                uint32_t v10 = (v9 + v9 * 4) << 2;
                if (*(uint8_t*)(v10 + 0x42c9fc) == 1 && g_41b0d8 == v7) sub_4044a0(v7);
                if ((*(uint8_t*)(v10 + (v8 + v8 * 8) * 4 + 0x42c740) & 2) == 0) {
                    sub_404120(4, v7, v8, 0);
                } else {
                    uint32_t v11 = sub_404580();
                    if ((int32_t)v11 >= 0) {
                        if (g_4271d4 == 1) {
                            uint32_t v12 = (v11 + (v11 + v11 * 8) * 4) * 4 + 0x4304c0;
                            sub_4045f0(v12, 0, 0xffffffff, 0);
                        }
                        if (g_4271d4 == 4) {
                            *(uint32_t*)(esp - 0x14) = 0;
                            uint32_t v13 = *(uint32_t*)(g_42871c + 0x34);
                            g_4272b8 = v13;
                            *(uint32_t*)(esp - 0x18) = v13;
                            *(uint32_t*)(esp - 0x1c) = 3;
                            *(uint32_t*)(esp - 0x20) = (v11 + (v11 + v11 * 8) * 4) * 4 + 0x4304c0;
                            sub_4045f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4045f0's returns are not understood (depth-unknown) */
                        }
                    }
                }
            }
        } else {
            g_41b0ec = 0xffffffff;
        }
    }
    sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180 reads esi at entry, outside the 32-bit conventions */
    if ((int32_t)unknown_eax_4047b5 > -1) {
        uint32_t v14 = g_41b0e4;
        if ((int32_t)v14 < 0) {
            if (g_43a298 <= 0) {
                if (g_4271e0 == 0) {
                    *(uint32_t*)(unknown_esp_4047b5 - 4) = 0;
                    *(uint32_t*)(unknown_esp_4047b5 - 8) = unknown_eax_4047b5 + 1;
                    *(uint32_t*)(unknown_esp_4047b5 - 0xc) = 3;
                    *(uint32_t*)(unknown_esp_4047b5 - 0x10) = 1;
                    sub_404120(/* unknown arguments */);
                }
            } else if (g_42c1bd == 0) {
                *(uint32_t*)(unknown_esp_4047b5 - 4) = 1;
                sub_4032e0(/* unknown arguments */);
            }
        } else {
            uint32_t v15 = v14 + (v14 + v14 * 4) * 8;
            uint32_t v16 = (v15 + v15 * 4) * 4;
            if ((int32_t)*(uint32_t*)(v16 + 0x42c71c) > 0) {
                v17 = v16 + 0x42c740;
                v18 = 0;
                while (true) {
                    uint8_t v19 = *(uint8_t*)v17;
                    if ((v19 & 1) != 0) {
                        uint32_t v20 = *(uint32_t*)(v17 - 0x20) + *(uint32_t*)(v16 + 0x42c6cc);
                        uint32_t v21 = *(uint32_t*)(v16 + 0x42c6d0) + *(uint32_t*)(v17 - 0x1c);
                        if ((v19 & 2) == 0) {
                            uint32_t v22 = *(uint32_t*)(v17 - 0x18) << 2;
                            uint32_t v23 = *(uint32_t*)(v22 + 0x41ed4c) + v20;
                            *(uint32_t*)(unknown_esp_4047b5 - 4) = *(uint32_t*)(v22 + 0x4250e0) + v21;
                            *(uint32_t*)(unknown_esp_4047b5 - 8) = v23;
                            *(uint32_t*)(unknown_esp_4047b5 - 0xc) = v21;
                            *(uint32_t*)(unknown_esp_4047b5 - 0x10) = v20;
                            if (sub_40f130(/* unknown arguments */) == 0xffffffff) {
                                if ((int32_t)v18 < 0) break;
                                g_41b0ec = v18;
                                break;
                            }
                        } else {
                            *(uint32_t*)(unknown_esp_4047b5 - 4) = *(uint32_t*)(v17 - 8) + v21;
                            *(uint32_t*)(unknown_esp_4047b5 - 8) = *(uint32_t*)(v17 - 0xc) + v20;
                            *(uint32_t*)(unknown_esp_4047b5 - 0xc) = v21;
                            *(uint32_t*)(unknown_esp_4047b5 - 0x10) = v20;
                            if (sub_40f130(/* unknown arguments */) == 0xffffffff) {
                                if ((int32_t)v18 < 0) break;
                                g_41b0ec = v18;
                                break;
                            }
                        }
                    }
                    v18 = v18 + 1;
                    v17 = v17 + 0x24;
                    if ((int32_t)v18 >= (int32_t)*(uint32_t*)(v16 + 0x42c71c)) break;
                }
            }
        }
    }
    all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    if (unknown_eax_4048a6 == 0) {
        v24 = unknown_esp_4048a6;
    } else {
        sub_402770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402770's returns are not understood (depth-unknown) */
        if (unknown_eax_4048b0 != 0) {
            v25 = unknown_eax_4048b0;
        } else {
            sub_402770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402770's returns are not understood (depth-unknown) */
            v25 = unknown_eax_4048bb + 0x12c;
        }
        if (((uint8_t)((int32_t)v25 >= 0x61) & (uint32_t)(uint8_t)((int32_t)v25 <= 0x7a)) != 0) v25 = v25 - 0x20;
        if (v25 == 2) {
            uint32_t v26 = g_42871c;
            uint32_t v27 = g_43a2ac;
            uint32_t v28 = (int16_t)*(uint16_t*)(v26 + 0x40);
            *(uint32_t*)(unknown_esp_4048b0 - 4) = (int16_t)*(uint16_t*)(v26 + 0x42);
            *(uint32_t*)(unknown_esp_4048b0 - 8) = v28;
            *(uint32_t*)(unknown_esp_4048b0 - 0xc) = v27;
            *(uint32_t*)(unknown_esp_4048b0 - 0x10) = 0x41b6bc;
            sub_407350(/* unknown arguments */);
        }
        if (g_43a298 <= 0) {
            *(uint32_t*)(unknown_esp_4048b0 - 4) = 0;
            *(uint32_t*)(unknown_esp_4048b0 - 8) = v25;
            *(uint32_t*)(unknown_esp_4048b0 - 0xc) = 2;
            *(uint32_t*)(unknown_esp_4048b0 - 0x10) = 1;
            sub_404120(/* unknown arguments */);
        } else {
            *(uint32_t*)(unknown_esp_4048b0 - 4) = 1;
            sub_4032e0(/* unknown arguments */);
        }
        v24 = unknown_esp_4048b0;
    }
    uint32_t v29 = g_42871c;
    if ((int32_t)*(uint32_t*)(v29 + 0x14) > (int32_t)(uint32_t)(int16_t)g_437276) {
        v30 = ((int32_t)*(uint32_t*)(v29 + 0x14) < (int32_t)(uint32_t)(int16_t)g_437278) ? 0xffffffff : 1;
    } else {
        v30 = 0;
    }
    uint32_t v31 = v24 + 4;
    uint32_t v32 = v24 + 8;
    uint32_t v33 = v24 + 0xc;
    if ((int32_t)*(uint32_t*)(v29 + 0x18) >= (int32_t)(uint32_t)(int16_t)g_43727c) {
        *(uint32_t*)v33 = 2;
        *(uint32_t*)v32 = 0;
        *(uint32_t*)v31 = 2;
        *(uint32_t*)v24 = 2;
        return sub_404120(/* unknown arguments */);
    }
    if ((int32_t)*(uint32_t*)(v29 + 0x18) <= (int32_t)(uint32_t)(int16_t)g_43727a) {
        *(uint32_t*)v33 = 3;
        *(uint32_t*)v32 = 0;
        *(uint32_t*)v31 = 2;
        *(uint32_t*)v24 = 2;
        return sub_404120(/* unknown arguments */);
    }
    if ((int32_t)v30 < 0) return v30;
    *(uint32_t*)v33 = v30;
    *(uint32_t*)v32 = 0;
    *(uint32_t*)v31 = 2;
    *(uint32_t*)v24 = 2;
    return sub_404120(/* unknown arguments */);
}

/* 0x4049b0 [complete] */
// assumes: saves of ebx, esi, edi not shown
uint32_t sub_4049b0(uint32_t *stack_4) {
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

/* 0x404a70 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 3, callee ret 1) at 4 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_404a70() {
    extern uint8_t g_4372f4, g_42c1ba;
    extern uint32_t g_43a26c, g_4250a4, g_43a27c, g_42871c, g_4369b4, g_42e7d0, g_42e7d4, g_4272b4, g_41b0dc, g_43a2a0, g_43a29c, g_43a2a4, g_4271e4;
    uint32_t v2, v3, v4, v5, v7, v10, v27, v29, v38, v39, v52;
    int32_t v47;
    int32_t v48;
    int32_t v1 = *(uint32_t*)(g_43a26c + 4);
    *(uint32_t*)(esp - 0x18) = edi;
    if (v1 <= 0) {
        v2 = esp - 0x18;
    } else {
        v3 = g_4250a4;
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
                    sub_4087d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4087d0's returns are not understood (depth-unknown) */
                    v3 = g_4250a4;
                    v2 = unknown_esp_404aaf + 0xc;
                    v4 = unknown_ebx_404aaf;
                    v5 = unknown_esi_404aaf;
                    v7 = 0;
                }
                uint32_t v8 = v5 + v3;
                if (*(uint8_t*)(v8 + 0x16) != 0 && (int16_t)*(uint16_t*)(v8 + 0xc) >= 0) {
                    uint32_t v9 = (v7 & 0xffff0000) | *(uint16_t*)(v8 + 0x12);
                    if ((int16_t)*(uint16_t*)(v8 + 0x12) <= 0) {
                        *(uint16_t*)(v8 + 0x10) = (uint16_t)(*(uint16_t*)(v8 + 0x10) + 1);
                        v10 = g_4250a4;
                        uint32_t v11 = v5 + v10;
                        uint32_t v12 = (int16_t)*(uint16_t*)(v11 + 0xc);
                        uint32_t v13 = ((v12 * 8 - v12) << 4) + v12;
                        uint16_t v14 = *(uint16_t*)(g_43a27c + ((int16_t)*(uint16_t*)(v11 + 0xe) + (v13 + v13 * 4) * 2) * 2 + 2);
                        if ((int16_t)*(uint16_t*)(v11 + 0x10) >= (int16_t)v14) {
                            if (*(uint8_t*)(v11 + 0x16) != 1) {
                                if (*(uint8_t*)(v11 + 0x16) != 3) {
                                    *(uint16_t*)(v11 + 0x10) = 0;
                                } else {
                                    *(uint8_t*)(v11 + 0x16) = 0;
                                    *(uint16_t*)(v5 + g_4250a4 + 0x10) = 0;
                                }
                            } else {
                                *(uint8_t*)(v11 + 0x16) = 0;
                                uint32_t v15 = v5 + g_4250a4 + 0x10;
                                *(uint16_t*)v15 = (uint16_t)(*(uint16_t*)v15 - 1);
                            }
                            v10 = g_4250a4;
                        }
                        uint32_t v16 = v5 + v10;
                        uint32_t v17 = (int16_t)*(uint16_t*)(v16 + 0xe);
                        uint32_t v18 = (uint32_t)(int16_t)*(uint16_t*)(v16 + 0x10) + (v17 + v17 * 4) * 2;
                        uint32_t v19 = (int16_t)*(uint16_t*)(v16 + 0xc);
                        uint32_t v20 = ((v19 * 8 - v19) << 4) + v19;
                        uint32_t v21 = g_43a27c + (v20 + v20 * 4) * 4 + (v18 * 8 - v18) * 4;
                        *(uint16_t*)(v16 + 8) = *(uint16_t*)(v21 + 0x14);
                        uint32_t v22 = v5 + g_4250a4;
                        *(uint16_t*)(v22 + 0x12) = (uint16_t)((uint16_t)(int8_t)*(uint8_t*)(v22 + 0x17) + *(uint16_t*)(v21 + 0x1c));
                    } else {
                        *(uint16_t*)(v8 + 0x12) = v9 - 1;
                    }
                    v3 = g_4250a4;
                }
            }
            v4 = v4 + 1;
            v5 = v5 + 0x1c;
        } while ((int32_t)v4 < (int32_t)*(uint32_t*)(g_43a26c + 4));
    }
    uint32_t v23 = g_42871c;
    uint32_t v24 = g_4369b4;
    uint32_t v25 = *(uint32_t*)(v23 + 0x14);
    *(uint32_t*)(v2 - 4) = *(uint32_t*)(v23 + 0x18);
    *(uint32_t*)(v2 - 8) = v25;
    *(uint32_t*)(v2 - 0xc) = v24;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(v24 + 0x1c) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_404bf2 >= 0) {
        uint32_t v26 = g_42871c;
        if ((*(uint8_t*)(v26 + 0x20) & 2) == 0) {
            v27 = (int16_t)*(uint16_t*)(unknown_eax_404bf2 * 2 + 0x437d96);
            if ((int32_t)v27 > 0) {
                *(uint32_t*)(v26 + 8) = v27 - 1;
            } else if (g_4372f4 != 0) {
                v27 = (int8_t)g_4372f4;
                *(uint32_t*)(v26 + 8) = v27 - 1;
            } else {
                *(uint32_t*)(v26 + 8) = *(uint32_t*)v26;
            }
        }
    }
    int32_t v28 = g_42e7d0;
    *(uint32_t*)(unknown_esp_404bf2 + 0x1c) = 0;
    if (v28 > 0) {
        *(uint32_t*)(unknown_esp_404bf2 + 0x20) = 0;
        v29 = 0;
        do {
            uint32_t v30 = v29 + g_42e7d4;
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
                            if ((int16_t)v34 >= (int16_t)*(uint16_t*)(g_43a27c + (v33 + v36 * 2) * 2 + 2)) {
                                if ((v31 & 2) != 0) {
                                    *(uint16_t*)(v30 + 0x3a) = 0;
                                } else {
                                    *(uint16_t*)(v30 + 0x3e) = 0;
                                    *(uint16_t*)(v30 + 0x3a) = (((v30 + 0x3c) & 0xffff0000) | v34) - 1;
                                }
                            }
                            uint32_t v37 = (uint32_t)(int16_t)*(uint16_t*)(v30 + 0x3a) + (v33 + v33 * 4) * 2 + 1;
                            v38 = (int16_t)*(uint16_t*)(g_43a27c + v36 * 4 + (v37 * 8 - v37) * 4);
                            v39 = *(uint8_t*)(v30 + 0x3f);
                            *(uint32_t*)(v30 + 0x1c) = v38 + v39;
                        } else {
                            *(uint32_t*)(v30 + 0x1c) = *(uint32_t*)(v30 + 0x1c) - 1;
                        }
                    }
                } else {
                    if (((uint8_t)((int8_t)g_42c1ba > 0) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)(v30 + 0x1c) > 0)) == 0) {
                        *(uint32_t*)(unknown_esp_404bf2 + 8) = v30 + 0x18;
                        *(uint32_t*)(unknown_esp_404bf2 + 4) = v30 + 0x14;
                        *(uint32_t*)unknown_esp_404bf2 = v30 + 0x3c;
                        if (sub_4087d0(/* unknown arguments */) == 2) {
                            uint32_t v40 = (int16_t)*(uint16_t*)(v30 + 0x3c);
                            *(uint32_t*)(unknown_esp_404bf2 + 8) = (((v40 << 4) + v40) << 4) + 0x4210b0;
                            *(uint16_t*)(v30 + 0x38) = sub_4049b0(/* unknown arguments */);
                        }
                    }
                    uint32_t v41 = (int16_t)*(uint16_t*)(v30 + 0x38);
                    uint32_t v42 = ((*(uint32_t*)(v30 + 8) * 8 - *(uint32_t*)(v30 + 8)) << 4) + *(uint32_t*)(v30 + 8);
                    uint32_t v43 = v42 + v42 * 4;
                    uint32_t v44 = v41 + v43 * 2;
                    uint32_t v45 = v44 + v44 + 2;
                    if ((int16_t)*(uint16_t*)(v30 + 0x3a) > (int16_t)*(uint16_t*)(v45 + g_43a27c)) *(uint16_t*)(v30 + 0x3a) = 1;
                    if ((int16_t)*(uint16_t*)(v30 + 0x3c) >= 1) {
                        if ((int32_t)*(uint32_t*)(v30 + 0x1c) <= 0) {
                            *(uint16_t*)(v30 + 0x3a) = (uint16_t)(*(uint16_t*)(v30 + 0x3a) + 1);
                            if ((int16_t)*(uint16_t*)(v30 + 0x3a) >= (int16_t)*(uint16_t*)(v45 + g_43a27c)) *(uint16_t*)(v30 + 0x3a) = 1;
                            uint32_t v46 = (uint32_t)(int16_t)*(uint16_t*)(v30 + 0x3a) + (v41 + v41 * 4) * 2 + 1;
                            v38 = (int16_t)*(uint16_t*)(g_43a27c + v43 * 4 + (v46 * 8 - v46) * 4);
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
            v47 = *(uint32_t*)(unknown_esp_404bf2 + 0x1c) + 1;
            v29 = *(uint32_t*)(unknown_esp_404bf2 + 0x20) + 0x140;
            v48 = g_42e7d0;
            *(uint32_t*)(unknown_esp_404bf2 + 0x1c) = v47;
            *(uint32_t*)(unknown_esp_404bf2 + 0x20) = v29;
        } while (v47 < v48);
    }
    uint32_t v49 = g_4272b4;
    if ((int32_t)v49 >= 0) {
        g_4272b4 = v49 - 1;
        if ((int32_t)(v49 - 1) < 1) {
            *(uint32_t*)(unknown_esp_404bf2 + 8) = 1;
            sub_4032e0(/* unknown arguments */);
        }
    }
    uint32_t v50 = g_41b0dc;
    if ((int32_t)v50 >= 0) {
        if ((int32_t)g_43a2a0 <= 0) {
            uint32_t v51 = g_43a27c;
            v52 = g_43a2a4 + 1;
            g_43a2a4 = v52;
            uint32_t v53 = ((g_43a29c * 8 - g_43a29c) << 4) + g_43a29c;
            uint32_t v54 = (v53 + v53 * 4) << 2;
            if ((int32_t)v52 >= (int32_t)(uint32_t)(int16_t)*(uint16_t*)(v54 + v51 + 2)) {
                g_43a2a4 = 0;
                v52 = 0;
            }
            uint32_t v55 = v52 + 1;
            uint32_t v56 = (uint32_t)(int16_t)*(uint16_t*)(v54 + (v55 * 8 - v55) * 4 + v51) + 5;
            *(uint32_t*)(unknown_esp_404bf2 + 8) = *(uint32_t*)((v50 + v50 * 4) * 4 + 0x41ece8);
            g_43a2a0 = v56;
            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            uint32_t v57 = g_43a29c;
            *(uint32_t*)unknown_esp_404ed0 = *(uint32_t*)(unknown_esp_404ed0 - 4) = 0;
            uint32_t v58 = ((v57 * 8 - v57) << 4) + v57;
            uint32_t v59 = g_43a27c + (g_43a2a4 * 8 - g_43a2a4) * 4 + (v58 + v58 * 4) * 4 + 0x14;
            uint32_t v60 = *(uint32_t*)(*(uint32_t*)v59 * 4 + 0x42957c);
            uint32_t v61 = g_41b0dc;
            *(uint32_t*)(unknown_esp_404ed0 - 8) = v60;
            uint32_t v62 = *(uint32_t*)((v61 + v61 * 4) * 4 + 0x41ece8);
            uint32_t v63 = *(uint32_t*)(v60 + 0x1c);
            *(uint32_t*)(unknown_esp_404ed0 - 0xc) = v62;
            uint32_t v64 = *(uint32_t*)(v62 + 0x1c);
            if (*(uint32_t*)v63 != 8) {
                ((uint32_t (*)())*(uint32_t*)(v64 + 0x3c))(/* unknown arguments */);
            } else {
                ((uint32_t (*)())*(uint32_t*)(v64 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            }
        } else {
            g_43a2a0 = g_43a2a0 - 1;
        }
    }
    uint32_t v65 = g_4271e4;
    if ((int32_t)v65 <= 0) return v65;
    v65 = v65 - 1;
    g_4271e4 = v65;
    return v65;
}

/* 0x404f60 [partial] */
// assumes: i386_cdecl 11 (callee ret 8, caller cleanup 2, callee ret, depth unproven 1), i386_thiscall 2 (callee ret 2) at 13 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_404f60() {
    extern uint8_t g_4273ac;
    extern uint32_t g_429554, g_4271d8, g_4346cc;
    uint32_t v8, v13, v14, v22;
    g_4273ac = 0;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint32_t*)(unknown_esp_404f7b + 0x14) = g_429554;
    *(uint32_t*)(unknown_esp_404f7b + 0x18) = (unknown_ecx_404f7b ^ 0xffffffff) - 1 + unknown_ebp_404f7b;
    uint32_t v1 = unknown_esp_404f7b;
    uint32_t v2 = unknown_ebx_404f7b;
    uint32_t v3 = unknown_ebp_404f7b;
    while (true) {
        if (v3 >= *(uint32_t*)(v1 + 0x18)) {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            v1 = unknown_esp_404fbd;
            v2 = unknown_ebx_404fbd;
            v3 = unknown_ebp_404fbd;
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
                v1 = unknown_esp_405218;
                v2 = unknown_ebx_405218;
                v3 = unknown_ebp_405218;
            } else {
                uint32_t v5 = v1 - 4;
                *(uint32_t*)v5 = (int8_t)*(uint8_t*)(v3 + 1);
                uint32_t v6 = sub_410714(/* unknown arguments */);
                v3 = v3 + 2;
                if (v2 != 0) {
                    if (v2 != 1) {
                        *(uint32_t*)v5 = *(uint32_t*)(v1 + 0x14);
                        *(uint32_t*)(v1 - 8) = 0x4273ac;
                        uint32_t v7 = sub_401510(/* unknown arguments */);
                        v8 = *(uint32_t*)(v1 + 0x70) - v7 - 1;
                    } else {
                        uint32_t v9 = *(uint32_t*)(v1 + 0x14);
                        *(uint32_t*)v5 = v9;
                        *(uint32_t*)(v1 - 8) = 0x4273ac;
                        uint32_t v10 = sub_401510(v9 /* , more arguments unknown */);
                        uint32_t v11 = *(uint32_t*)(v1 + 0x70);
                        v8 = (uint32_t)((int32_t)(v11 - (uint32_t)((int32_t)v11 >> 31)) >> 1) - (uint32_t)((int32_t)(v10 - (uint32_t)((int32_t)v10 >> 31)) >> 1);
                    }
                } else {
                    v8 = 2;
                }
                *(uint32_t*)v5 = 0x4273ac;
                *(uint32_t*)(v1 - 8) = *(uint32_t*)(v1 + 0x14);
                *(uint32_t*)(v1 - 0xc) = *(uint32_t*)(v1 + 0x6c) + 2;
                *(uint32_t*)(v1 - 0x10) = v8 + *(uint32_t*)(v1 + 0x68);
                sub_4015d0(/* unknown arguments */);
                uint32_t v12 = v1 + 0x76;
                g_4273ac = 0;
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
            *(uint32_t*)v17 = 0x41b720;
            uint32_t v18 = v1 - 8;
            *(uint32_t*)v18 = v16;
            *(uint8_t*)(v18 + v14 + 0x24) = 0;
            uint32_t v19 = v1 + 0x30;
            *(uint8_t*)v19 = 0;
            if (sub_419170(/* unknown arguments */) != 0) {
                *(uint32_t*)v17 = 0x41b714;
                *(uint32_t*)v18 = v16;
                if (sub_419170(/* unknown arguments */) != 0) {
                    *(uint32_t*)v17 = 0x41b704;
                    *(uint32_t*)v18 = v16;
                    if (sub_419170(/* unknown arguments */) != 0) {
                        *(uint32_t*)v17 = 0x41b6f8;
                        *(uint32_t*)v18 = v16;
                        if (sub_419170(/* unknown arguments */) != 0) {
                            *(uint32_t*)v17 = 0x41b6ec;
                            *(uint32_t*)v18 = v16;
                            if (sub_419170(/* unknown arguments */) == 0) {
                                *(uint32_t*)v17 = v19;
                                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                                *(uint32_t*)(unknown_esp_4050e1 - 4) = unknown_eax_4050e1;
                                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                                *(uint32_t*)(unknown_esp_4050ea - 4) = unknown_eax_4050ea;
                                sub_4090e0(/* unknown arguments */);
                            }
                        } else {
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                        }
                    } else {
                        uint32_t v20 = g_4271d8;
                        *(uint32_t*)v17 = g_4346cc;
                        *(uint32_t*)v18 = v20;
                        uint32_t v21 = v1 - 0xc;
                        *(uint32_t*)v21 = 0x1d;
                        *(uint32_t*)v21 = sub_40e650(/* unknown arguments */);
                        *(uint32_t*)(v1 - 0x10) = v19;
                        sub_4105fb(/* unknown arguments */);
                    }
                } else {
                    v22 = g_4346cc;
                    *(uint32_t*)v17 = v22;
                    *(uint32_t*)v18 = 0x41b710;
                    *(uint32_t*)(v1 - 0xc) = v19;
                    sub_4105fb(/* unknown arguments */);
                }
            } else {
                v22 = g_4271d8;
                *(uint32_t*)v17 = v22;
                *(uint32_t*)v18 = 0x41b710;
                *(uint32_t*)(v1 - 0xc) = v19;
                sub_4105fb(/* unknown arguments */);
            }
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            v1 = unknown_esp_40511f;
            v2 = unknown_ebx_40511f;
            v3 = unknown_ebp_40511f;
        }
    }
}

/* 0x405230 [complete] */
// assumes: saves of esi not shown
uint32_t sub_405230() {
    extern uint16_t g_4346d0;
    extern uint32_t g_4272c4, g_42871c;
    int32_t v1 = (int16_t)g_4346d0;
    g_4272c4 = 0;
    if (v1 <= 0) return 0;
    uint32_t v2 = g_42871c + 0x44;
    uint32_t v3 = 0;
    do {
        if ((int16_t)*(uint16_t*)v2 > 0) {
            *(uint16_t*)(g_4272c4 * 2 + 0x4272cc) = v3;
            g_4272c4 = g_4272c4 + 1;
        }
        v3 = v3 + 1;
        v2 = v2 + 2;
    } while ((int32_t)v3 < v1);
    return v3;
}

/* 0x405280 [partial] */
// assumes: i386_cdecl 10 (caller cleanup 4, callee ret 6), i386_thiscall 1 (callee ret 1) at 11 calls with inferred arguments; 10 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
void sub_405280(uint32_t stack_4) {
    extern uint8_t g_42c1be;
    extern uint32_t g_4271c8, g_41b0e4, g_4271e0, g_43ac20, g_43ac24, g_41b0e8, g_41b0f0, g_41b0f4, g_41b0ec, g_4272c0, g_4272c8, g_4272bc, g_41b0d4, g_429554;
    extern int32_t g_4272c4;
    bool v29;
    uint32_t v11, v12, v13, v14, v22, v23, v26, v32, v33, v34, v35, v36, v39, v40, v41, v42;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint8_t v2 = *(uint8_t*)(v1 + 0x331);
    *(uint32_t*)(esp - 0xc4) = edi;
    if (v2 == 0) return;
    if ((int32_t)*(uint32_t*)(v1 + 0x10) >= 0) {
        *(uint8_t*)0x428720 = *(uint8_t*)(v1 + 0x10);
        uint32_t v3 = *(uint32_t*)0x428720 & 0xff;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_4271c8 + 0x1c) + 0x34))(g_4271c8, *(uint32_t*)v1, *(uint32_t*)(v1 + 4), *(uint32_t*)(v1 + 8), *(uint32_t*)(v1 + 0xc), v3);
    } else {
        uint32_t v4 = *(uint32_t*)(0x42957c - (*(uint32_t*)(v1 + 0x10) << 2));
        sub_401680(*(uint32_t*)v1, *(uint32_t*)(v1 + 4), v4, 0);
    }
    *(uint8_t*)0x428720 = *(uint8_t*)(v1 + 0x18);
    *(uint32_t*)(esp - 0xc8) = *(uint32_t*)0x428720 & 0xff;
    *(uint32_t*)(esp - 0xcc) = *(uint32_t*)(v1 + 0xc);
    *(uint32_t*)(esp - 0xd0) = *(uint32_t*)(v1 + 8);
    *(uint32_t*)(esp - 0xd4) = *(uint32_t*)(v1 + 4);
    *(uint32_t*)(esp - 0xd8) = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0xdc) = g_4271c8;
    all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v5 = *(uint32_t*)(unknown_ebx_405324 + 8);
    uint32_t v6 = *(uint32_t*)(unknown_ebx_405324 + 4);
    *(uint32_t*)(unknown_esp_405324 - 4) = *(uint32_t*)(unknown_ebx_405324 + 0xc);
    uint32_t v7 = *(uint32_t*)unknown_ebx_405324;
    *(uint32_t*)(unknown_esp_405324 - 8) = v5;
    *(uint32_t*)(unknown_esp_405324 - 0xc) = v6;
    *(uint32_t*)(unknown_esp_405324 - 0x10) = v7;
    uint32_t v8 = sub_40f130(/* unknown arguments */);
    uint32_t v9 = unknown_esp_405324 + 0x18;
    if (v8 == 0xffffffff) g_41b0e4 = *(uint32_t*)(unknown_esp_405324 + 0xe4);
    uint32_t v10 = *(uint32_t*)(unknown_ebx_405324 + 0x50);
    *(uint32_t*)(unknown_esp_405324 + 0x30) = 0;
    if ((int32_t)v10 <= 0) {
        v11 = unknown_ebx_405324;
        v12 = unknown_ecx_405339;
    } else {
        v13 = unknown_ebx_405324 + 0x5c;
        *(uint32_t*)(unknown_esp_405324 + 0x2c) = v13;
        v11 = unknown_ebx_405324;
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
                if ((int32_t)v14 < 0 || (int32_t)v14 >= 0x834 || *(uint32_t*)((v23 = v14 * 4) + 0x42957c) == 0) {
                    *(uint32_t*)(v9 - 4) = v10;
                    *(uint32_t*)(v9 - 8) = v14;
                    *(uint32_t*)(v9 - 0xc) = *(uint32_t*)(v9 + 0x18);
                    *(uint32_t*)(v9 - 0x10) = *(uint32_t*)(v9 + 0xcc);
                    v22 = v9 + 0x2c;
                    *(uint32_t*)(v9 - 0x14) = 0x41b72c;
                    *(uint32_t*)(v9 - 0x18) = v22;
                    sub_4105fb(/* unknown arguments */);
                    *(uint32_t*)(v9 - 0x1c) = v22;
                    sub_406160(/* unknown arguments */);
                } else {
                    uint32_t v24 = *(uint32_t*)(v23 + 0x4250e0);
                    *(uint32_t*)(v9 + 0x28) = *(uint32_t*)(v23 + 0x41ed4c);
                    *(uint32_t*)(v9 + 0x24) = v24;
                }
            } else {
                uint32_t v25 = *(uint32_t*)(v13 + 0x10);
                *(uint32_t*)(v9 + 0x28) = *(uint32_t*)(v13 + 0xc);
                *(uint32_t*)(v9 + 0x24) = v25;
            }
            v26 = g_41b0e4;
            if (v26 == *(uint32_t*)(v9 + 0xcc) && (*(uint8_t*)v18 & 1) != 0) {
                v26 = g_4271e0;
                if (v26 == 0) {
                    *(uint32_t*)(v9 - 4) = *(uint32_t*)(v9 + 0x24) + v19 - 1;
                    *(uint32_t*)(v9 - 8) = *(uint32_t*)(v9 + 0x28) + *(uint32_t*)v15 - 1;
                    *(uint32_t*)(v9 - 0xc) = v19;
                    *(uint32_t*)(v9 - 0x10) = *(uint32_t*)v15;
                    v26 = sub_40f130(/* unknown arguments */);
                    if (v26 == 0xffffffff) {
                        uint32_t v27 = *(uint32_t*)(v9 + 0x18);
                        uint32_t v28 = g_43ac20 - *(uint32_t*)v15;
                        g_41b0e8 = v27;
                        g_41b0f0 = v28;
                        g_41b0f4 = g_43ac24 - v19;
                        if (g_41b0ec != v27 || (int32_t)(v26 = *(uint32_t*)(v13 + 8)) <= 0) {
                            v26 = *(uint32_t*)(v13 + 4);
                            if ((int32_t)v26 > 0) v14 = v26;
                        } else {
                            v14 = v26;
                        }
                    }
                }
            }
            if ((*(uint8_t*)v18 & 2) == 0) {
                if (((((v26 & 0xffffff00) | (uint8_t)(*(uint8_t*)v18 ^ 0xff)) & 1) | (uint8_t)((int32_t)g_4271e0 > 0)) == 0) {
                    v29 = 0;
                } else {
                    v29 = 1;
                }
                uint32_t v30 = v29 == 1;
                if ((v30 & (uint8_t)(g_42c1be != 0)) == 0) {
                    uint32_t v31 = *(uint32_t*)(v14 * 4 + 0x42957c);
                    *(uint32_t*)(v9 - 4) = 0;
                    *(uint32_t*)(v9 - 8) = v31;
                    *(uint32_t*)(v9 - 0xc) = *(uint32_t*)v20;
                    *(uint32_t*)(v9 - 0x10) = *(uint32_t*)v15;
                    sub_401680(/* unknown arguments */);
                }
                if ((v30 & (uint8_t)(g_42c1be == 0)) != 0) {
                    v32 = *(uint32_t*)(v14 * 4 + 0x42957c);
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
                                    uint32_t v37 = g_4271c8;
                                    *(uint32_t*)(v9 - 4) = 0x10;
                                    *(uint32_t*)(v9 - 8) = v36;
                                    *(uint32_t*)(v9 - 0xc) = v35;
                                    uint32_t v38 = *(uint32_t*)(v37 + 0x1c);
                                    *(uint32_t*)(v9 - 0x10) = v37;
                                    ((uint32_t (*)())*(uint32_t*)(v38 + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                                    v9 = unknown_esp_4056b8 + 0x10;
                                    v36 = unknown_edi_4056b8 + 2;
                                    if ((int32_t)(unknown_esi_4056b8 + 2) >= (int32_t)*(uint32_t*)(*(uint32_t*)(unknown_ebp_4056b8 * 4 + 0x42957c) + 4)) break;
                                    v35 = unknown_ebx_4056b8;
                                }
                                v33 = *(uint32_t*)(unknown_esp_4056b8 + 0x2c);
                                v11 = *(uint32_t*)(unknown_esp_4056b8 + 0xd8);
                                v13 = *(uint32_t*)(unknown_esp_4056b8 + 0x24);
                                v14 = unknown_ebp_4056b8;
                            }
                            v32 = *(uint32_t*)(v14 * 4 + 0x42957c);
                            v33 = v33 + 1;
                            *(uint32_t*)(v9 + 0x1c) = v33;
                        } while ((int32_t)v33 < (int32_t)*(uint32_t*)v32);
                    }
                }
            } else {
                if (g_4272c0 == 0) {
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    g_4272c8 = unknown_eax_4054a2;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    g_4272c0 = unknown_eax_4054bd * unknown_ecx_4054bd;
                    v9 = unknown_esp_4054bd;
                    v11 = unknown_ebx_4054bd;
                }
                if (g_4272c4 < 0) sub_405230();
                v39 = g_4272bc;
                v40 = *(uint32_t*)(v9 + 0x10);
                v41 = *(uint32_t*)(v9 + 0x20);
                if ((int32_t)v39 < g_4272c4) {
                    v42 = v39 * 2 + 0x4272cc;
                    while ((int32_t)v39 < (int32_t)(g_4272bc + g_4272c0)) {
                        uint32_t v43 = (int16_t)*(uint16_t*)v42;
                        *(uint32_t*)(v9 - 4) = 0;
                        *(uint32_t*)(v9 - 8) = *(uint32_t*)(*(uint32_t*)(((v43 << 4) + v43) * 4 + 0x4346f0) * 4 + 0x42957c);
                        *(uint32_t*)(v9 - 0xc) = v41;
                        *(uint32_t*)(v9 - 0x10) = v40;
                        sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        if (unknown_edx_405549 != unknown_ecx_405549 - 1) {
                            v41 = unknown_ebp_405549;
                            v40 = unknown_esi_405549;
                        } else {
                            v40 = *(uint32_t*)(unknown_esp_405549 + 0x10);
                            v41 = unknown_ebp_405549 + (g_41b0d4 + (g_41b0d4 + g_41b0d4 * 4) * 2) * 2;
                        }
                        v39 = unknown_edi_405549 + 1;
                        v42 = unknown_ebx_405549 + 2;
                        if ((int32_t)v39 >= g_4272c4) {
                            v9 = unknown_esp_405549;
                            break;
                        }
                        v9 = unknown_esp_405549;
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
    *(uint32_t*)v47 = g_429554;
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
    sub_404f60(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404f60's returns are not understood (depth-unknown) */
}

/* 0x405700 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of ebx, esi not shown
uint32_t sub_405700(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_4369b8, g_4369b0;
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
                uint32_t v8 = g_4369b8;
                uint32_t v9 = v7 + *(uint32_t*)(v4 + 0x10);
                uint32_t v10 = *(uint32_t*)(v8 + 0x1c);
                *(uint32_t*)(v5 - 4) = v9;
                *(uint32_t*)(v5 - 8) = v3;
                *(uint32_t*)(v5 - 0xc) = v8;
                uint32_t v11 = ((uint32_t (*)())*(uint32_t*)(v10 + 0x20))(/* unknown arguments */);
                if ((int32_t)v11 >= 1 && (int32_t)(uint32_t)(int16_t)*(uint16_t*)(v11 * 2 + 0x436dc6) > (int32_t)*(uint32_t*)(v4 + 0x14)) {
                    uint32_t v12 = g_4369b0;
                    *(uint32_t*)(v4 - 0xc) = v9;
                    uint32_t v13 = v4 - 8;
                    *(uint32_t*)v13 = v12;
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v13 + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_40576a - 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40577a + 8) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    *(uint8_t*)(unknown_eax_405785 + *(uint32_t*)(unknown_ebp_405785 - 4)) = (uint8_t)unknown_ebx_405785;
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_405785 + 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    v7 = *(uint32_t*)(unknown_ebp_405796 + 0xc);
                    v4 = unknown_ebp_405796;
                    v5 = unknown_esp_405796;
                    v3 = unknown_edi_405796;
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

/* 0x4057c0 [complete] */
void sub_4057c0() {
    extern uint32_t g_43a2f0;
    g_43a2f0 = 0;
}

/* 0x4057d0 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_4057d0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_43a2f0;
    uint32_t v1 = g_43a2f0;
    uint32_t v2 = v1 << 4;
    *(uint32_t*)(v2 + 0x420e30) = stack_4;
    *(uint32_t*)(v2 + 0x420e34) = stack_10;
    *(uint32_t*)(v2 + 0x420e38) = stack_8;
    *(uint32_t*)(v2 + 0x420e3c) = stack_c;
    g_43a2f0 = v1 + 1;
    if ((int32_t)(v1 + 1) < 0x27) return v2;
    return sub_406160(0x41b774);
}

/* 0x405820 [partial] */
// assumes: saves of esi, edi not shown
void sub_405820() {
    extern uint32_t g_43a2f0;
    uint32_t v3, v5, v6, v7, v8, v11, v12;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    uint32_t v1 = g_43a2f0;
    bool v2 = (int32_t)v1 <= 0;
    if (!v2) {
        *(uint32_t*)(unknown_esp_405846 - 4) = unknown_ebx_405846;
        *(uint32_t*)(unknown_esp_405846 - 8) = unknown_ebp_405846;
        *(uint32_t*)(unknown_esp_405846 + 8) = 0x420e34;
        v3 = unknown_edx_405846;
        do {
            int32_t v4 = *(uint32_t*)(*(uint32_t*)(unknown_esp_405846 + 8));
            v5 = unknown_esp_405846 + 0x34;
            v6 = 0;
            while (true) {
                if (v4 < (int32_t)*(uint32_t*)v5) {
                    v7 = v1 - 2;
                    if ((int32_t)v7 >= (int32_t)v6) {
                        v8 = unknown_esp_405846 - 8 + v7 * 4 + 0x40;
                        while (true) {
                            uint32_t v9 = unknown_esp_405846 - 8 + v7;
                            uint32_t v10 = v8 - 4;
                            *(uint8_t*)(v9 + 0x15) = *(uint8_t*)(v9 + 0x14);
                            *(uint32_t*)v8 = *(uint32_t*)v10;
                            v7 = v7 - 1;
                            if ((int32_t)v7 < (int32_t)v6) break;
                            v8 = v10;
                        }
                        *(uint8_t*)(unknown_esp_405846 - 8 + v6 + 0x14) = v3;
                        *(uint32_t*)(unknown_esp_405846 - 8 + v6 * 4 + 0x3c) = v4;
                        break;
                    }
                    *(uint8_t*)(unknown_esp_405846 - 8 + v6 + 0x14) = v3;
                    *(uint32_t*)(unknown_esp_405846 - 8 + v6 * 4 + 0x3c) = v4;
                    break;
                }
                v6 = v6 + 1;
                v5 = v5 + 4;
                if ((int32_t)v6 >= (int32_t)v1) break;
            }
            v3 = v3 + 1;
            *(uint32_t*)(unknown_esp_405846 + 8) = *(uint32_t*)(unknown_esp_405846 + 8) + 0x10;
        } while ((int32_t)v3 < (int32_t)v1);
    }
    if (!v2) {
        v11 = unknown_esp_405846;
        v12 = 0;
        do {
            uint32_t v13 = (uint32_t)(int8_t)*(uint8_t*)(v11 + v12 + 0xc) << 4;
            *(uint32_t*)(v11 - 4) = 1;
            uint32_t v14 = *(uint32_t*)(v13 + 0x420e3c);
            uint32_t v15 = *(uint32_t*)(v13 + 0x420e38);
            *(uint32_t*)(v11 - 8) = *(uint32_t*)(v13 + 0x420e30);
            *(uint32_t*)(v11 - 0xc) = v14;
            *(uint32_t*)(v11 - 0x10) = v15;
            sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
            v11 = unknown_esp_4058d5 + 0x10;
            v12 = unknown_esi_4058d5 + 1;
        } while ((int32_t)v12 < (int32_t)g_43a2f0);
    }
}

/* 0x4058f0 [partial] */
// assumes: i386_cdecl 7 (caller cleanup 3, callee ret 4) at 7 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_4058f0() {
    extern uint8_t g_43a2b4;
    extern uint16_t g_43a0c8, g_43a0ca;
    extern uint32_t g_43a294, g_42871c, g_41b0d0, g_4250bc, g_41ecdc, g_43a258, g_41b0d4, g_43a25c, g_4369b0, g_43a26c, g_4250a4, g_42e7d0, g_42e7d4, g_43a2b0, g_4369b4, g_41b0e8, g_42e6d4;
    uint32_t v3, v4, v13, v14, v15, v16, v29, v30, v36, v37, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    int32_t v27;
    int32_t v71;
    uint32_t v1 = g_43a294;
    *(uint32_t*)(esp - 0x1c) = edi;
    if (v1 != 0) return v1;
    uint16_t v2 = g_43a0c8;
    *(uint32_t*)(esp - 0x20) = ebx;
    *(uint32_t*)(esp - 0x24) = ebp;
    if (((uint8_t)((int16_t)v2 > 0x140) | (uint32_t)(uint8_t)((int16_t)g_43a0ca > 0xc8)) == 0) {
        v3 = g_43a258;
        v4 = g_43a25c;
    } else {
        uint32_t v5 = g_41b0d0;
        uint32_t v6 = g_4250bc;
        uint32_t v7 = g_41ecdc;
        v3 = *(uint32_t*)(g_42871c + 0x14) * v5 - (uint32_t)((int32_t)(v6 - (uint32_t)((int32_t)v6 >> 31)) >> 1);
        g_43a258 = v3;
        v4 = *(uint32_t*)(g_42871c + 0x18) * g_41b0d4 - (uint32_t)((int32_t)(v7 - (uint32_t)((int32_t)v7 >> 31)) >> 1);
        g_43a25c = v4;
        if ((int32_t)v3 < 0) {
            g_43a258 = 0;
            v3 = 0;
        }
        if ((int32_t)v4 < 0) {
            g_43a25c = 0;
            v4 = 0;
        }
        uint32_t v8 = (uint32_t)(int16_t)g_43a0c8 * v5;
        if ((int32_t)(v6 + v3) > (int32_t)v8) {
            v3 = v8 - v6;
            g_43a258 = v3;
        }
        uint32_t v9 = (uint32_t)(int16_t)g_43a0ca * g_41b0d4;
        if ((int32_t)(v4 + v7) > (int32_t)v9) {
            v4 = v9 - v7;
            g_43a25c = v4;
        }
    }
    uint32_t v10 = 0 - v4;
    uint32_t v11 = 0 - v3;
    sub_401680(v11, v10, g_4369b0, 0);
    uint32_t v12 = sub_4057c0();
    if ((g_43a2b4 & 4) != 0) {
        v13 = esp - 0x24;
    } else {
        if ((int32_t)*(uint32_t*)(g_43a26c + 4) <= 0) {
            v13 = esp - 0x24;
        } else {
            v14 = g_4250a4;
            v13 = esp - 0x24;
            v15 = 0;
            v16 = 0;
            do {
                if (*(uint8_t*)(v15 + v14 + 0x18) != 0) {
                    uint32_t v17 = *(uint32_t*)(v16 * 4 + 0x41eb94);
                    if (v17 != 0) {
                        *(uint32_t*)(v13 - 4) = v17;
                        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        v14 = g_4250a4;
                        v13 = unknown_esp_405a29 + 4;
                        v15 = unknown_ebx_405a29;
                    }
                    uint32_t v18 = (uint32_t)(int16_t)*(uint16_t*)(v15 + v14 + 8) << 2;
                    *(uint32_t*)(v13 - 4) = *(uint32_t*)(v18 + 0x4250e0);
                    *(uint32_t*)(v13 - 8) = *(uint32_t*)(v18 + 0x41ed4c);
                    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                    *(uint32_t*)(unknown_esp_405a73 - 4) = unknown_eax_405a73;
                    *(uint32_t*)(unknown_ebp_405a73 * 4 + 0x41eb94) = unknown_eax_405a73;
                    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                    uint32_t v19 = (int16_t)*(uint16_t*)(unknown_ebx_405a81 + g_4250a4 + 8);
                    *(uint32_t*)(unknown_esp_405a81 + 8) = *(uint32_t*)(unknown_esp_405a81 + 4) = 0;
                    uint32_t v20 = *(uint32_t*)(v19 * 4 + 0x42957c);
                    uint32_t v21 = *(uint32_t*)(unknown_ebp_405a81 * 4 + 0x41eb94);
                    *(uint32_t*)unknown_esp_405a81 = v20;
                    *(uint32_t*)(unknown_esp_405a81 - 4) = v21;
                    uint32_t v22 = *(uint32_t*)(v21 + 0x1c);
                    if (*(uint32_t*)(*(uint32_t*)(v20 + 0x1c)) != 8) {
                        ((uint32_t (*)())*(uint32_t*)(v22 + 0x3c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    } else {
                        ((uint32_t (*)())*(uint32_t*)(v22 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    }
                    uint32_t v23 = g_43a25c + unknown_esi_405ab3;
                    uint32_t v24 = g_43a258;
                    *(uint32_t*)(unknown_esp_405ab3 + 0xc) = *(uint32_t*)(unknown_ebx_405ab3 + g_4250a4 + 4);
                    uint32_t v25 = unknown_ebp_405ab3 * 4;
                    uint32_t v26 = *(uint32_t*)(v25 + 0x41eb94);
                    *(uint32_t*)(unknown_esp_405ab3 + 8) = v23;
                    *(uint32_t*)(unknown_esp_405ab3 + 4) = v24 + unknown_edi_405ab3;
                    *(uint32_t*)unknown_esp_405ab3 = v26;
                    sub_405700(/* unknown arguments */);
                    v27 = *(uint32_t*)(v25 + 0x43a0a0);
                    if (v27 < 1) v27 = *(uint32_t*)(unknown_ebx_405ab3 + g_4250a4 + 4);
                    *(uint32_t*)(unknown_esp_405ab3 + 0xc) = v27;
                    uint32_t v28 = *(uint32_t*)(v25 + 0x41eb94);
                    *(uint32_t*)(unknown_esp_405ab3 + 8) = unknown_esi_405ab3;
                    *(uint32_t*)(unknown_esp_405ab3 + 4) = unknown_edi_405ab3;
                    *(uint32_t*)unknown_esp_405ab3 = v28;
                    sub_4057d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4057d0's returns are not understood (depth-unknown) */
                    v14 = g_4250a4;
                    v13 = unknown_esp_405b0a + 0x10;
                    v15 = unknown_ebx_405b0a;
                    v16 = unknown_ebp_405b0a;
                }
                v16 = v16 + 1;
                v15 = v15 + 0x1c;
            } while ((int32_t)v16 < (int32_t)*(uint32_t*)(g_43a26c + 4));
        }
        v12 = g_42e7d0;
        *(uint32_t*)(v13 + 0x18) = 0;
        if ((int32_t)v12 > 0) {
            v29 = g_42e7d4;
            *(uint32_t*)(v13 + 0x1c) = 0;
            *(uint32_t*)(v13 + 0x10) = 0x41ebbc;
            v30 = 0;
            do {
                uint32_t v31 = v29 + v30;
                if (*(uint8_t*)(v31 + 0x13e) != 0 && *(uint32_t*)(v31 + 0xc) == g_43a2b0) {
                    uint32_t v32 = *(uint32_t*)(*(uint32_t*)(v13 + 0x10));
                    if (v32 != 0) {
                        *(uint32_t*)(v13 - 4) = v32;
                        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        v29 = g_42e7d4;
                        v13 = unknown_esp_405b7b + 4;
                        v30 = unknown_esi_405b7b;
                    }
                    uint32_t v33 = v29 + v30;
                    *(uint32_t*)(v13 - 4) = *(uint32_t*)(v33 + 0x18);
                    uint32_t v34 = g_4369b4;
                    uint32_t v35 = *(uint32_t*)(v34 + 0x1c);
                    *(uint32_t*)(v13 - 8) = *(uint32_t*)(v33 + 0x14);
                    *(uint32_t*)(v13 - 0xc) = v34;
                    ((uint32_t (*)())*(uint32_t*)(v35 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    v36 = unknown_esp_405bd7 + 0xc;
                    if (unknown_eax_405bd7 != 0) {
                        v37 = unknown_eax_405bd7;
                    } else {
                        uint32_t v38 = g_4369b4;
                        uint32_t v39 = *(uint32_t*)(unknown_edi_405bd7 + 0x14) + 2;
                        *(uint32_t*)(unknown_esp_405bd7 + 8) = *(uint32_t*)(unknown_edi_405bd7 + 0x18);
                        *(uint32_t*)(unknown_esp_405bd7 + 4) = v39;
                        uint32_t v40 = *(uint32_t*)(v38 + 0x1c);
                        *(uint32_t*)unknown_esp_405bd7 = v38;
                        ((uint32_t (*)())*(uint32_t*)(v40 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        v36 = unknown_esp_405bfc + 0xc;
                        if (unknown_eax_405bfc != 0) {
                            v37 = unknown_eax_405bfc;
                        } else {
                            uint32_t v41 = g_4369b4;
                            uint32_t v42 = *(uint32_t*)(unknown_edi_405bfc + 0x14) - 2;
                            *(uint32_t*)(unknown_esp_405bfc + 8) = *(uint32_t*)(unknown_edi_405bfc + 0x18);
                            *(uint32_t*)(unknown_esp_405bfc + 4) = v42;
                            uint32_t v43 = *(uint32_t*)(v41 + 0x1c);
                            *(uint32_t*)unknown_esp_405bfc = v41;
                            ((uint32_t (*)())*(uint32_t*)(v43 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                            v36 = unknown_esp_405c1d + 0xc;
                            if (unknown_eax_405c1d != 0) {
                                v37 = unknown_eax_405c1d;
                            } else {
                                uint32_t v44 = g_4369b4;
                                uint32_t v45 = *(uint32_t*)(unknown_edi_405c1d + 0x14);
                                uint32_t v46 = *(uint32_t*)(v44 + 0x1c);
                                *(uint32_t*)(unknown_esp_405c1d + 8) = *(uint32_t*)(unknown_edi_405c1d + 0x18) + 2;
                                *(uint32_t*)(unknown_esp_405c1d + 4) = v45;
                                *(uint32_t*)unknown_esp_405c1d = v44;
                                ((uint32_t (*)())*(uint32_t*)(v46 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                                v36 = unknown_esp_405c3e + 0xc;
                                if (unknown_eax_405c3e != 0) {
                                    v37 = unknown_eax_405c3e;
                                } else {
                                    uint32_t v47 = g_4369b4;
                                    uint32_t v48 = *(uint32_t*)(unknown_edi_405c3e + 0x14);
                                    uint32_t v49 = *(uint32_t*)(v47 + 0x1c);
                                    *(uint32_t*)(unknown_esp_405c3e + 8) = *(uint32_t*)(unknown_edi_405c3e + 0x18) - 2;
                                    *(uint32_t*)(unknown_esp_405c3e + 4) = v48;
                                    *(uint32_t*)unknown_esp_405c3e = v47;
                                    v37 = ((uint32_t (*)())*(uint32_t*)(v49 + 0x20))(/* unknown arguments */);
                                }
                            }
                        }
                    }
                    if ((*(uint8_t*)(unknown_edi_405bd7 + 0x20) & 1) != 0) {
                        v50 = unknown_ebx_405bd7 * 4;
                        v51 = *(uint32_t*)(v50 + 0x41ed4c);
                        *(uint32_t*)(v36 - 4) = *(uint32_t*)(v50 + 0x4250e0);
                        *(uint32_t*)(v36 - 8) = v51;
                        all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        *(uint32_t*)(unknown_esp_405dab - 4) = unknown_eax_405dab;
                        *(uint32_t*)(*(uint32_t*)(unknown_esp_405dab + 0x18)) = unknown_eax_405dab;
                        all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        v52 = *(uint32_t*)(unknown_ebx_405db8 * 4 + 0x42957c);
                        v53 = *(uint32_t*)(*(uint32_t*)(unknown_esp_405db8 + 0x1c));
                        v54 = *(uint32_t*)(v52 + 0x1c);
                        *(uint32_t*)(unknown_esp_405db8 + 8) = *(uint32_t*)(unknown_esp_405db8 + 4) = 0;
                        v55 = *(uint32_t*)(v53 + 0x1c);
                        v56 = *(uint32_t*)v54;
                        *(uint32_t*)unknown_esp_405db8 = v52;
                        *(uint32_t*)(unknown_esp_405db8 - 4) = v53;
                        if (v56 != 8) {
                            ((uint32_t (*)())*(uint32_t*)(v55 + 0x3c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        } else {
                            ((uint32_t (*)())*(uint32_t*)(v55 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        }
                        v57 = unknown_esp_405ddf + 0x10;
                        v58 = g_43a25c + unknown_esi_405ddf;
                        v59 = g_43a258 + unknown_ebp_405ddf;
                        *(uint32_t*)(unknown_esp_405ddf + 0xc) = *(uint32_t*)(unknown_edi_405ddf + 0x18);
                        v60 = *(uint32_t*)unknown_ebx_405ddf;
                        *(uint32_t*)(unknown_esp_405ddf + 8) = v58;
                        *(uint32_t*)(unknown_esp_405ddf + 4) = v59;
                        *(uint32_t*)unknown_esp_405ddf = v60;
                        sub_405700(/* unknown arguments */);
                        v61 = *(uint32_t*)(unknown_esp_405ddf + 0x20);
                    } else {
                        if (((uint8_t)((int32_t)v37 >= 0) & (uint32_t)(uint8_t)((int32_t)v37 < 0xf)) == 0 || (uint32_t)(int16_t)*(uint16_t*)(v37 * 2 + 0x43a0ce) == 0) {
                            v50 = unknown_ebx_405bd7 * 4;
                            v51 = *(uint32_t*)(v50 + 0x41ed4c);
                            *(uint32_t*)(v36 - 4) = *(uint32_t*)(v50 + 0x4250e0);
                            *(uint32_t*)(v36 - 8) = v51;
                            all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            *(uint32_t*)(unknown_esp_405dab - 4) = unknown_eax_405dab;
                            *(uint32_t*)(*(uint32_t*)(unknown_esp_405dab + 0x18)) = unknown_eax_405dab;
                            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            v52 = *(uint32_t*)(unknown_ebx_405db8 * 4 + 0x42957c);
                            v54 = *(uint32_t*)(v52 + 0x1c);
                            v53 = *(uint32_t*)(*(uint32_t*)(unknown_esp_405db8 + 0x1c));
                            *(uint32_t*)(unknown_esp_405db8 + 8) = *(uint32_t*)(unknown_esp_405db8 + 4) = 0;
                            v56 = *(uint32_t*)v54;
                            v55 = *(uint32_t*)(v53 + 0x1c);
                            *(uint32_t*)unknown_esp_405db8 = v52;
                            *(uint32_t*)(unknown_esp_405db8 - 4) = v53;
                            if (v56 != 8) {
                                ((uint32_t (*)())*(uint32_t*)(v55 + 0x3c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                            } else {
                                ((uint32_t (*)())*(uint32_t*)(v55 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                            }
                            v57 = unknown_esp_405ddf + 0x10;
                            v58 = g_43a25c + unknown_esi_405ddf;
                            v59 = g_43a258 + unknown_ebp_405ddf;
                            *(uint32_t*)(unknown_esp_405ddf + 0xc) = *(uint32_t*)(unknown_edi_405ddf + 0x18);
                            v60 = *(uint32_t*)unknown_ebx_405ddf;
                            *(uint32_t*)(unknown_esp_405ddf + 8) = v58;
                            *(uint32_t*)(unknown_esp_405ddf + 4) = v59;
                            *(uint32_t*)unknown_esp_405ddf = v60;
                            sub_405700(/* unknown arguments */);
                            v61 = *(uint32_t*)(unknown_esp_405ddf + 0x20);
                        } else {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            *(uint32_t*)(unknown_esp_405cd2 + 0x20) = unknown_ecx_405cd2;
                            uint32_t v62 = (uint32_t)((int32_t)unknown_edx_405cd2 >> 5);
                            *(uint32_t*)(unknown_esp_405cd2 + 0x14) = v62 + (v62 >> 0x1f);
                            *(uint32_t*)(unknown_esp_405cd2 - 4) = *(uint32_t*)(unknown_esp_405cd2 + 0x14);
                            *(uint32_t*)(unknown_esp_405cd2 - 8) = unknown_ecx_405cd2;
                            all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            *(uint32_t*)(unknown_esp_405d10 - 4) = unknown_eax_405d10;
                            *(uint32_t*)(*(uint32_t*)(unknown_esp_405d10 + 0x18)) = unknown_eax_405d10;
                            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            uint32_t v63 = *(uint32_t*)(unknown_ebx_405d1d * 4 + 0x42957c);
                            *(uint32_t*)(unknown_esp_405d1d - 4) = *(uint32_t*)(unknown_esp_405d1d + 0x20);
                            *(uint32_t*)(unknown_esp_405d1d - 8) = *(uint32_t*)(unknown_esp_405d1d + 0x2c);
                            uint32_t v64 = *(uint32_t*)(*(uint32_t*)(unknown_esp_405d1d + 0x1c));
                            *(uint32_t*)(unknown_esp_405d1d - 0xc) = *(uint32_t*)(unknown_esp_405d1d - 0x10) = 0;
                            *(uint32_t*)(unknown_esp_405d1d - 0x14) = v63;
                            *(uint32_t*)(unknown_esp_405d1d - 0x18) = v64;
                            all3927_ordinal_1029(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                            uint32_t v65 = g_43a258;
                            uint32_t v66 = g_43a25c + unknown_esi_405d40;
                            *(uint32_t*)(unknown_esp_405d40 - 4) = *(uint32_t*)(unknown_edi_405d40 + 0x18);
                            uint32_t v67 = *(uint32_t*)unknown_ebx_405d40;
                            *(uint32_t*)(unknown_esp_405d40 - 8) = v66;
                            *(uint32_t*)(unknown_esp_405d40 - 0xc) = v65 + unknown_ebp_405d40;
                            *(uint32_t*)(unknown_esp_405d40 - 0x10) = v67;
                            sub_405700(/* unknown arguments */);
                            v57 = unknown_esp_405d40 + 0x24;
                            v61 = unknown_ebx_405d40;
                        }
                    }
                    uint32_t v68 = *(uint32_t*)v61;
                    *(uint32_t*)(v57 - 4) = *(uint32_t*)(unknown_edi_405d40 + 0x18);
                    *(uint32_t*)(v57 - 8) = unknown_esi_405d40;
                    *(uint32_t*)(v57 - 0xc) = unknown_ebp_405d40;
                    *(uint32_t*)(v57 - 0x10) = v68;
                    sub_4057d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4057d0's returns are not understood (depth-unknown) */
                    v13 = unknown_esp_405e18 + 0x10;
                    *(uint16_t*)(unknown_edi_405e18 + 0x10c) = g_43a258 + unknown_ebp_405e18;
                    v30 = *(uint32_t*)(unknown_esp_405e18 + 0x2c);
                    *(uint16_t*)(unknown_edi_405e18 + 0x10e) = g_43a25c + unknown_esi_405e18;
                    v29 = g_42e7d4;
                }
                uint32_t v69 = v13 + 0x18;
                uint32_t v70 = v13 + 0x10;
                v12 = *(uint32_t*)v69 + 1;
                v30 = v30 + 0x140;
                v71 = g_42e7d0;
                *(uint32_t*)v69 = v12;
                *(uint32_t*)v70 = *(uint32_t*)v70 + 4;
                *(uint32_t*)(v13 + 0x1c) = v30;
            } while ((int32_t)v12 < v71);
        }
        if ((g_43a2b4 & 2) == 0) {
            sub_405820(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405820's returns are not understood (depth-unknown) */
            v12 = unknown_eax_405e7c;
            v13 = unknown_esp_405e7c;
        }
    }
    v1 = (v12 & 0xffffff00) | g_43a2b4;
    uint32_t v72 = v13 + 4;
    g_41b0e8 = 0xffffffff;
    if ((g_43a2b4 & 1) != 0) return v1;
    v1 = g_42e6d4;
    if ((int32_t)v1 <= 0) return v1;
    uint32_t v73 = 0;
    uint32_t v74 = 0x42c6cc;
    do {
        if (*(uint8_t*)(v74 + 0x330) != 1) {
            *(uint32_t*)v72 = v73;
            *(uint32_t*)v13 = v74;
            sub_405280(/* unknown arguments */);
        }
        v1 = g_42e6d4;
        v73 = v73 + 1;
        v74 = v74 + 0x334;
    } while ((int32_t)v73 < (int32_t)v1);
    return v1;
}

/* 0x405ed0 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of esi not shown
uint32_t sub_405ed0() {
    extern uint32_t g_43a2ac, g_43a294, g_41b0d8;
    extern int32_t g_43ac24;
    uint32_t v2, v3;
    int32_t v1 = g_43a2ac;
    *(uint32_t*)(esp - 8) = edi;
    if (v1 <= 0) {
        v2 = esp - 8;
    } else {
        v3 = 0x41ecf4;
        v2 = esp - 8;
        do {
            uint32_t v4 = *(uint32_t*)(v3 - 0xc);
            uint32_t v5 = *(uint32_t*)v3;
            uint32_t v6 = *(uint32_t*)(v3 - 4);
            *(uint32_t*)(v2 - 4) = 1;
            *(uint32_t*)(v2 - 8) = v4;
            *(uint32_t*)(v2 - 0xc) = v5;
            *(uint32_t*)(v2 - 0x10) = v6;
            sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
            v2 = unknown_esp_405eef + 0x10;
            v3 = unknown_esi_405eef + 0x14;
        } while ((int32_t)(unknown_edi_405eef + 1) < (int32_t)g_43a2ac);
    }
    uint32_t v7 = g_41b0d8;
    if (((uint8_t)((int32_t)v7 >= 0) & (uint32_t)(uint8_t)(g_43a294 == 0)) == 0) return v7;
    *(uint32_t*)(v2 - 4) = v7;
    uint32_t v8 = v7 + (v7 + v7 * 4) * 8;
    *(uint32_t*)(v2 - 8) = (v8 + v8 * 4) * 4 + 0x42c6cc;
    sub_405280(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405280's returns are not understood (depth-unknown) */
    v7 = g_41b0d8;
    uint32_t v9 = v7 + (v7 + v7 * 4) * 8;
    if (g_43ac24 > (int32_t)*(uint32_t*)((v9 + v9 * 4) * 4 + 0x42c6d8)) {
        *(uint32_t*)(unknown_esp_405f32 + 4) = v7;
        g_41b0d8 = 0xffffffff;
        return sub_4044a0(/* unknown arguments */);
    }
    if (v7 != 0xffffffff) return v7;
    *(uint32_t*)(unknown_esp_405f32 + 4) = v7;
    return sub_4044a0(/* unknown arguments */);
}

/* 0x405f80 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_405f80() {
    extern uint32_t g_420e28, g_43ac20, g_43ac24, g_41b110, g_41b114, g_43a2e8, g_43a2e4, g_43a27c, g_43abc8, g_41a218, g_41ecd8, g_4271c8, g_43a258, g_43a25c, g_4250c4, g_4250c8;
    uint32_t v2, v8, v12;
    uint32_t v1 = g_420e28;
    *(uint32_t*)(esp - 0x10) = edi;
    if ((int16_t)*(uint16_t*)((v1 + v1 * 2) * 8 + 0x42e6e4) < 0) {
        v2 = esp - 0x10;
    } else {
        sub_40eea0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40eea0's returns are not understood (depth-unknown) */
        uint32_t v3 = g_43ac20;
        uint32_t v4 = g_43ac24;
        uint32_t v5 = (g_420e28 + g_420e28 * 2) << 3;
        if ((*(uint8_t*)(v5 + 0x42e6f0) & 1) == 0 || v3 != g_41b110 || v4 != g_41b114) {
            if ((int32_t)g_43a2e8 <= 0) {
                uint32_t v6 = (int16_t)*(uint16_t*)(v5 + 0x42e6e4);
                uint32_t v7 = g_43a27c;
                v8 = g_43a2e4 + 1;
                g_43a2e4 = v8;
                uint32_t v9 = ((v6 * 8 - v6) << 4) + v6;
                uint32_t v10 = v9 + v9 * 4;
                if ((int32_t)v8 >= (int32_t)(uint32_t)(int16_t)*(uint16_t*)(v7 + v10 * 4 + 2)) {
                    g_43a2e4 = 0;
                    v8 = 0;
                }
                uint32_t v11 = v8 + 1;
                g_43abc8 = *(uint32_t*)(*(uint32_t*)((v10 << 2) + (v8 * 8 - v8) * 4 + v7 + 0x14) * 4 + 0x42957c);
                v12 = (uint32_t)(int16_t)*(uint16_t*)((v10 << 2) + (v11 * 8 - v11) * 4 + v7) + 5;
            } else {
                v12 = g_43a2e8 - 1;
            }
            g_43a2e8 = v12;
        }
        g_41b110 = v3;
        g_41b114 = v4;
        v2 = unknown_esp_405f9b;
    }
    *(uint32_t*)(v2 - 4) = 1;
    sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
    uint32_t v13 = g_41a218;
    uint32_t v14 = g_41ecd8;
    *(uint32_t*)(unknown_esp_406088 - 4) = 0;
    *(uint32_t*)(unknown_esp_406088 - 8) = v14;
    uint32_t v15 = *(uint32_t*)v13;
    *(uint32_t*)(unknown_esp_406088 - 0xc) = *(uint32_t*)(unknown_esp_406088 - 0x10) = 0;
    g_4271c8 = v15;
    sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4060a7 - 4) = g_41ecd8;
    sub_401010(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_4060a7 - 8) = 2;
    sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
    uint32_t v16 = g_43a25c + g_43ac24;
    g_4250c4 = g_43a258 + g_43ac20;
    g_4250c8 = v16;
    if (((uint8_t)(unknown_edi_4060ba != g_43ac24) | (uint32_t)(uint8_t)(unknown_esi_4060ba != g_43ac20)) == 0) return v16;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v17 = *(uint32_t*)(unknown_ecx_40610d + 0x1c);
    *(uint32_t*)(unknown_esp_40610d - 4) = unknown_esi_40610d;
    *(uint32_t*)(unknown_esp_40610d - 8) = unknown_eax_40610d;
    *(uint32_t*)(unknown_esp_40610d - 0xc) = unknown_ecx_40610d;
    ((uint32_t (*)())*(uint32_t*)(v17 + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406119 - 4) = 6;
    *(uint32_t*)(unknown_esp_406119 - 8) = unknown_eax_406119;
    *(uint32_t*)(unknown_esp_406119 - 0xc) = 1;
    *(uint32_t*)(unknown_esp_406119 - 0x10) = 2;
    return sub_404120(/* unknown arguments */);
}

/* 0x406160 [partial] */
// assumes: i386_cdecl 5 (callee ret 5) at 5 calls with inferred arguments; saves of esi not shown
void sub_406160() {
    extern uint8_t g_42c9fc, g_42cd30, g_42ca28;
    extern uint32_t g_43a308, g_42e6d4, g_42c71c, g_42c6e8, g_42c6d8, g_42c6dc, g_42cd2c, g_42ca18, g_42ca10, g_42c6ec, g_42c6f0, g_42c6cc, g_42c6d0, g_42c6d4, g_42c6e4, g_42c6e0, g_42ca00, g_42ca04, g_42ca08, g_42ca0c, g_42ca14;
    extern int32_t g_42ca50;
    uint32_t v3, v4;
    all3927_ordinal_451(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v1 = *(uint32_t*)(unknown_esp_406161 + 8);
    uint8_t v2 = *(uint8_t*)v1;
    if (v2 == 0x7c) {
        v3 = unknown_esp_406161;
    } else {
        if (v2 != 0x21) {
            v4 = unknown_esp_406161 - 4;
            *(uint32_t*)v4 = 0x41b8c8;
        } else {
            v1 = v1 + 1;
            v4 = unknown_esp_406161 - 4;
            *(uint32_t*)v4 = 0x41b964;
        }
        sub_4017a0(/* unknown arguments */);
        v3 = v4 + 4;
    }
    if (*(uint8_t*)v1 != 0x7c) {
        *(uint32_t*)(v3 - 4) = v1;
        *(uint32_t*)(v3 - 8) = 0x41b8c4;
        *(uint32_t*)(v3 - 0xc) = 0x42bdac;
        sub_4105fb(/* unknown arguments */);
        *(uint32_t*)(v3 - 0x10) = 0x42bdac;
        sub_4017a0(/* unknown arguments */);
    }
    uint32_t v5 = v3 - 4;
    *(uint32_t*)v5 = 0x41b8b8;
    sub_4190e0(/* unknown arguments */);
    *(uint32_t*)(v3 - 8) = 0x41b8a8;
    sub_4107df(/* unknown arguments */);
    g_43a308 = 1;
    *(uint32_t*)v5 = 3;
    sub_40fee7(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fee7's returns are not understood (depth-unknown) */
    uint32_t v6 = *(uint32_t*)unknown_esp_4061cf;
    *(uint32_t*)unknown_esp_4061cf = unknown_ebx_4061cf;
    *(uint32_t*)(unknown_esp_4061cf - 4) = v6;
    *(uint32_t*)(unknown_esp_4061cf - 8) = unknown_edi_4061cf;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    g_42e6d4 = unknown_ebx_4061f4;
    g_42c71c = unknown_edx_4061f4;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    g_42c6e8 = unknown_ebx_40621e;
    g_42c6d8 = 0xd;
    g_42c6dc = unknown_eax_40621e;
    g_42cd2c = 0xd;
    g_42ca18 = unknown_eax_40621e;
    g_42ca10 = unknown_eax_40621e;
    g_42c6ec = 1;
    g_42c6f0 = unknown_edx_40621e;
    g_42c6cc = unknown_edx_40621e;
    g_42c6d0 = unknown_edx_40621e;
    g_42c6d4 = 0x13f;
    g_42c9fc = (uint8_t)unknown_edx_40621e;
    g_42c6e4 = unknown_edx_40621e;
    g_42c6e0 = unknown_edx_40621e;
    g_42cd30 = 1;
    g_42ca00 = unknown_edx_40621e;
    g_42ca04 = 0xe;
    g_42ca08 = 0x13f;
    g_42ca0c = 0x2e;
    g_42ca28 = (uint8_t)unknown_edx_40621e;
    g_42ca14 = 0xf;
    g_42ca50 = 0xa;
    uint32_t v7 = 0x42ca5c;
    uint32_t v8 = 0;
    do {
        *(uint32_t*)(v7 - 4) = unknown_edx_40621e;
        *(uint32_t*)(v7 - 8) = v8 << 5;
        *(uint32_t*)v7 = v8 + 0x7fb;
        *(uint32_t*)(v7 + 4) = unknown_edx_40621e;
        *(uint32_t*)(v7 + 0xc) = unknown_edx_40621e;
        *(uint32_t*)(v7 + 8) = unknown_edx_40621e;
        *(uint32_t*)(v7 + 0x10) = unknown_edx_40621e;
        *(uint8_t*)(v7 + 0x18) = 1;
        *(uint32_t*)(v7 + 0x14) = unknown_edx_40621e;
        v8 = v8 + 1;
        v7 = v7 + 0x24;
    } while ((int32_t)v8 < g_42ca50);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x406710 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_406710() {
    uint32_t local_4;
    extern uint32_t g_43a2f4;
    uint32_t v1 = g_43a2f4;
    if (v1 == 0) return v1;
    local_4 = 0x40671e;
    v1 = sub_402740();
    g_43a2f4 = 0;
    return v1;
}

/* 0x406740 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_406740(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    uint32_t v1 = stack_4;
    if ((int32_t)v1 < 0) return v1;
    uint32_t v2 = v1 * 4;
    uint32_t v3 = *(uint32_t*)(v2 + 0x4250e0) * stack_14 + stack_c;
    uint32_t v4 = *(uint32_t*)(v2 + 0x41ed4c) * stack_10 + stack_8;
    return sub_401680(v4, v3, *(uint32_t*)(v2 + 0x42957c), 0);
}

/* 0x406790 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_406790(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_4271c8;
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
        *(uint32_t*)(esp - 0x28) = g_4271c8;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_4271c8 + 0x1c) + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        uint32_t v2 = g_4271c8;
        *(uint32_t*)(unknown_esp_4067bb - 4) = 0;
        *(uint32_t*)(unknown_esp_4067bb - 8) = unknown_esi_4067bb;
        *(uint32_t*)(unknown_esp_4067bb - 0xc) = unknown_edi_4067bb;
        *(uint32_t*)(unknown_esp_4067bb - 0x10) = unknown_ebx_4067bb;
        *(uint32_t*)(unknown_esp_4067bb - 0x14) = unknown_ebp_4067bb;
        *(uint32_t*)(unknown_esp_4067bb - 0x18) = v2;
        all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return;
    }
    if ((int32_t)*(uint32_t*)(v1 + 0x10) < 0) {
        *(uint8_t*)0x428720 = 0;
    } else {
        *(uint8_t*)0x428720 = *(uint32_t*)(v1 + 0x10);
    }
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)0x428720 & 0xff;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0x20) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x28) = g_4271c8;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_4271c8 + 0x1c) + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = *(uint32_t*)(unknown_esi_406818 + 0x10);
    uint32_t v4 = unknown_esp_406818 + 0x18;
    if ((int32_t)v3 < 0) {
        *(uint32_t*)(unknown_esp_406818 + 0x14) = 0;
        *(uint32_t*)(unknown_esp_406818 + 0x10) = *(uint32_t*)(0x42957c - (v3 << 2));
        *(uint32_t*)(unknown_esp_406818 + 0xc) = unknown_ebx_406818;
        *(uint32_t*)(unknown_esp_406818 + 8) = unknown_ebp_406818;
        sub_401680(/* unknown arguments */);
    }
    if ((int32_t)unknown_ebx_406818 <= (int32_t)*(uint32_t*)(unknown_esp_406818 + 0x38)) {
        v5 = *(uint32_t*)(unknown_esi_406818 + 0xec);
        v6 = unknown_ebx_406818;
        do {
            *(uint32_t*)(v4 - 4) = 0;
            *(uint32_t*)(v4 - 8) = 0xffffffff;
            *(uint32_t*)(v4 - 0xc) = v6;
            *(uint32_t*)(v4 - 0x10) = unknown_ebp_406818;
            *(uint32_t*)(v4 - 0x14) = v5;
            sub_406740(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406740's returns are not understood (depth-unknown) */
            uint32_t v7 = *(uint32_t*)(unknown_esi_406855 + 0x110);
            *(uint32_t*)(unknown_esp_406855 - 4) = *(uint32_t*)(unknown_esp_406855 - 8) = 0;
            *(uint32_t*)(unknown_esp_406855 - 0xc) = unknown_edi_406855;
            *(uint32_t*)(unknown_esp_406855 - 0x10) = *(uint32_t*)(unknown_esp_406855 + 0x30) + 1;
            *(uint32_t*)(unknown_esp_406855 - 0x14) = v7;
            sub_406740(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406740's returns are not understood (depth-unknown) */
            v5 = *(uint32_t*)(unknown_esi_40686c + 0xec);
            v4 = unknown_esp_40686c + 0x28;
            v6 = unknown_edi_40686c + *(uint32_t*)(v5 * 4 + 0x4250e0);
        } while (v6 <= (int32_t)*(uint32_t*)(unknown_esp_40686c + 0x48));
    }
    if ((int32_t)unknown_ebp_406818 <= (int32_t)*(uint32_t*)(v4 + 0x1c)) {
        v8 = *(uint32_t*)(unknown_esi_406818 + 0x134);
        v9 = unknown_ebp_406818;
        do {
            *(uint32_t*)(v4 - 4) = 0xffffffff;
            *(uint32_t*)(v4 - 8) = 0;
            *(uint32_t*)(v4 - 0xc) = unknown_ebx_406818;
            *(uint32_t*)(v4 - 0x10) = v9;
            *(uint32_t*)(v4 - 0x14) = v8;
            sub_406740(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406740's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_4068a0 - 4) = *(uint32_t*)(unknown_esp_4068a0 - 8) = 0;
            *(uint32_t*)(unknown_esp_4068a0 - 0xc) = *(uint32_t*)(unknown_esp_4068a0 + 0x34) + 1;
            uint32_t v10 = *(uint32_t*)(unknown_esi_4068a0 + 0x158);
            *(uint32_t*)(unknown_esp_4068a0 - 0x10) = unknown_edi_4068a0;
            *(uint32_t*)(unknown_esp_4068a0 - 0x14) = v10;
            sub_406740(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406740's returns are not understood (depth-unknown) */
            v8 = *(uint32_t*)(unknown_esi_4068b9 + 0x134);
            v4 = unknown_esp_4068b9 + 0x28;
            v9 = unknown_edi_4068b9 + *(uint32_t*)(v8 * 4 + 0x41ed4c);
        } while (v9 <= (int32_t)*(uint32_t*)(unknown_esp_4068b9 + 0x44));
    }
    uint32_t v11 = *(uint32_t*)(unknown_esi_406818 + 0x5c);
    *(uint32_t*)(v4 - 4) = 0xffffffff;
    *(uint32_t*)(v4 - 8) = 0xffffffff;
    *(uint32_t*)(v4 - 0xc) = unknown_ebx_406818;
    *(uint32_t*)(v4 - 0x10) = unknown_ebp_406818;
    *(uint32_t*)(v4 - 0x14) = v11;
    sub_406740(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406740's returns are not understood (depth-unknown) */
    uint32_t v12 = *(uint32_t*)(unknown_esi_4068e0 + 0x80);
    *(uint32_t*)(unknown_esp_4068e0 - 4) = 0;
    *(uint32_t*)(unknown_esp_4068e0 - 8) = 0xffffffff;
    *(uint32_t*)(unknown_esp_4068e0 - 0xc) = *(uint32_t*)(unknown_esp_4068e0 + 0x34) + 1;
    *(uint32_t*)(unknown_esp_4068e0 - 0x10) = unknown_ebp_4068e0;
    *(uint32_t*)(unknown_esp_4068e0 - 0x14) = v12;
    sub_406740(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406740's returns are not understood (depth-unknown) */
    uint32_t v13 = *(uint32_t*)(unknown_esi_4068f9 + 0xa4);
    *(uint32_t*)(unknown_esp_4068f9 - 4) = 0xffffffff;
    *(uint32_t*)(unknown_esp_4068f9 - 8) = 0;
    *(uint32_t*)(unknown_esp_4068f9 - 0xc) = unknown_ebx_4068f9;
    *(uint32_t*)(unknown_esp_4068f9 - 0x10) = *(uint32_t*)(unknown_esp_4068f9 + 0x44) + 1;
    *(uint32_t*)(unknown_esp_4068f9 - 0x14) = v13;
    sub_406740(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406740's returns are not understood (depth-unknown) */
    uint32_t v14 = *(uint32_t*)(unknown_esi_406912 + 0xc8);
    *(uint32_t*)(unknown_esp_406912 - 4) = *(uint32_t*)(unknown_esp_406912 - 8) = 0;
    *(uint32_t*)(unknown_esp_406912 - 0xc) = unknown_edi_406912;
    *(uint32_t*)(unknown_esp_406912 - 0x10) = unknown_ebp_406912;
    *(uint32_t*)(unknown_esp_406912 - 0x14) = v14;
    return sub_406740(/* unknown arguments */);
}

/* 0x406940 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 3), i386_thiscall 3 (callee ret 3) at 6 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_406940(uint32_t ecx, uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_42b77c, g_427398;
    bool v11;
    uint32_t v6, v12;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0x18) = edi;
    *(uint32_t*)(esp + 0xc) = v1;
    g_42b77c = 0;
    *(uint32_t*)(esp - 8) = 0;
    uint32_t v2 = esp - 0x18;
    uint32_t v3 = v1;
    do {
        if (*(uint8_t*)v3 == 0x5b) {
            *(uint8_t*)v3 = 0;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint8_t*)unknown_ebp_406995 = 0x5b;
            uint32_t v4 = g_42b77c + 1;
            g_42b77c = v4;
            if ((int32_t)v4 >= 0xf) {
                *(uint32_t*)(unknown_esp_406995 - 4) = 0x41baa4;
                sub_406160(/* unknown arguments */);
            }
            v1 = unknown_ebp_406995 + 1;
            *(uint32_t*)(unknown_esp_406995 + 0x24) = v1;
            v2 = unknown_esp_406995;
            v3 = unknown_ebp_406995;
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
            uint32_t v9 = *(uint32_t*)(v7 * 4 + 0x429554);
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
                        if ((int32_t)unknown_ebx_406a44 < (int32_t)(0 - ((unknown_ecx_406a44 ^ 0xffffffff) - 1))) {
                            *(uint32_t*)(unknown_esp_406a44 - 4) = 0x41ba74;
                            sub_406160(/* unknown arguments */);
                        }
                        if (*(uint8_t*)(unknown_ebx_406a44 + unknown_ebp_406a44) == 0x20) {
                            v12 = unknown_ebx_406a44;
                            v3 = unknown_ebp_406a44;
                            break;
                        }
                    }
                }
                *(uint8_t*)(v12 + v3) = 0;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                *(uint32_t*)(unknown_esp_406a82 + 0x24) = unknown_esi_406a82;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                g_42b77c = unknown_edx_406a9f;
                if ((int32_t)unknown_edx_406a9f >= 0xf) {
                    *(uint32_t*)(unknown_esp_406a9f - 4) = 0x41baa4;
                    sub_406160(/* unknown arguments */);
                }
                v3 = unknown_ebx_406a9f + unknown_ebp_406a9f;
                *(uint8_t*)v3 = 0x20;
                v1 = v3 + 1;
                *(uint32_t*)(unknown_esp_406a9f + 0x24) = v1;
                v2 = unknown_esp_406a9f;
            }
            v6 = *(uint32_t*)(v2 + 0x10);
            if (v6 != 0) {
                if (v6 == 1) {
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    *(uint32_t*)(unknown_esp_406af7 + 0x14) = unknown_esi_406af7;
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    g_42b77c = unknown_eax_406b19;
                    v2 = unknown_esp_406b19;
                    v1 = unknown_ebx_406b19;
                    v3 = unknown_ebp_406b19;
                    v6 = unknown_edx_406b19;
                }
            } else {
                *(uint8_t*)v3 = *(uint8_t*)(v2 + 0x14);
            }
        }
        v3 = v3 + 1;
    } while (v6 == 0);
    uint32_t v13 = g_42b77c;
    g_427398 = 0;
    if ((int32_t)v13 <= 0) return v13;
    uint32_t v14 = 0x42b7d0;
    uint32_t v15 = 0;
    do {
        uint32_t v16 = *(uint32_t*)(v2 + 0x20) * 4 + 0x429554;
        uint32_t v17 = *(uint32_t*)v16;
        uint32_t v18 = v2 - 4;
        *(uint32_t*)v18 = v17;
        uint32_t v19 = v2 - 8;
        *(uint32_t*)v19 = v14;
        uint32_t v20 = sub_401510(v17 /* , more arguments unknown */);
        uint32_t v21 = g_427398;
        if ((int32_t)v20 > (int32_t)v21) {
            *(uint32_t*)v18 = *(uint32_t*)v16;
            *(uint32_t*)v19 = v14;
            g_427398 = sub_401510(v21 /* , more arguments unknown */);
        }
        v13 = g_42b77c;
        v15 = v15 + 1;
        v14 = v14 + 0x64;
    } while ((int32_t)v15 < (int32_t)v13);
    return v13;
}

/* 0x406b90 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_406b90(uint8_t *stack_4) {
    uint8_t v4;
    uint8_t *v1 = stack_4;
    uint8_t v2 = *v1;
    uint32_t v3 = (eax & 0xffffff00) | v2;
    if (v2 == 0) return v3;
    do {
        if ((uint8_t)v3 > 0x7e) v3 = sub_406160(0x41bad0);
        v1 = v1 + 1;
        v4 = *v1;
        v3 = (v3 & 0xffffff00) | v4;
    } while (v4 != 0);
    return v3;
}

/* 0x406bc0 [partial] */
// assumes: i386_thiscall 2 (callee ret 2), i386_cdecl 16 (callee ret 9, caller cleanup 4, callee ret, depth unproven 3) at 18 calls with inferred arguments; eax is set for 1 call, which the convention does not pass; saves of ebx, ebp, esi, edi not shown
uint32_t sub_406bc0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint8_t g_42c1bb;
    extern uint32_t g_42b77c, g_41ecdc, g_427398, g_4250bc, g_4271c8, g_41ecd8, g_4272b4;
    uint32_t v4, v18, v19, v20, v23, v24, v25, v29, v30, v31;
    int32_t v27;
    *(uint32_t*)(esp - 4) = 0;
    if (*(uint32_t*)(esp + 0x18) != 0) *(uint32_t*)(esp - 4) = 1;
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 0x10);
    sub_406b90(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406b90's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_406be6 - 4) = unknown_esi_406be6;
    *(uint32_t*)(unknown_esp_406be6 - 8) = unknown_ebp_406be6;
    *(uint32_t*)(unknown_esp_406be6 - 0xc) = *(uint32_t*)(unknown_esp_406be6 + 0x28) - 6;
    sub_406940(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406940's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_406bf5 - 4) = *(uint32_t*)(unknown_ebp_406bf5 * 4 + 0x429554);
    *(uint32_t*)(unknown_esp_406bf5 - 8) = 0x41ba28;
    uint32_t v1 = sub_401570(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_406bf5 + 0x20) = v1;
    if ((int32_t)*(uint32_t*)(unknown_esp_406bf5 + 0x30) < 0) {
        uint32_t v2 = g_42b77c * v1;
        uint32_t v3 = (uint32_t)((int32_t)(g_41ecdc - (uint32_t)((int32_t)g_41ecdc >> 31)) >> 1) - (uint32_t)((int32_t)(v2 - (uint32_t)((int32_t)v2 >> 31)) >> 1) - 3;
        *(uint32_t*)(unknown_esp_406bf5 + 0x30) = v3;
    }
    v4 = ((int32_t)g_427398 >= (int32_t)unknown_ebx_406bf5) ? unknown_edi_406bf5 : g_427398 + 6;
    if ((int32_t)*(uint32_t*)(unknown_esp_406bf5 + 0x2c) >= -1) {
        if ((int32_t)*(uint32_t*)(unknown_esp_406bf5 + 0x2c) < 0) *(uint32_t*)(unknown_esp_406bf5 + 0x2c) = (uint32_t)((int32_t)(g_4250bc - (uint32_t)((int32_t)g_4250bc >> 31)) >> 1) - (uint32_t)((int32_t)(v4 - (uint32_t)((int32_t)v4 >> 31)) >> 1);
    } else {
        int32_t v5 = 0 - *(uint32_t*)(unknown_esp_406bf5 + 0x2c) - (uint32_t)((int32_t)(v4 - (uint32_t)((int32_t)v4 >> 31)) >> 1);
        *(uint32_t*)(unknown_esp_406bf5 + 0x2c) = v5;
        if (v5 < 0) *(uint32_t*)(unknown_esp_406bf5 + 0x2c) = 0;
        if ((int32_t)(*(uint32_t*)(unknown_esp_406bf5 + 0x2c) + v4) >= (int32_t)g_4250bc) *(uint32_t*)(unknown_esp_406bf5 + 0x2c) = g_4250bc - v4;
    }
    *(uint32_t*)(unknown_esp_406bf5 + 0xc) = 0xf;
    sub_401000(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_406bf5 + 8) = 1;
    sub_4032e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4032e0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_406caa - 4) = g_42b77c * unknown_esi_406caa + 6;
    *(uint32_t*)(unknown_esp_406caa - 8) = unknown_edi_406caa;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_406cbc - 4) = unknown_eax_406cbc;
    sub_401010(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_406cbc - 8) = unknown_eax_406cbc;
    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v6 = g_4271c8;
    *(uint32_t*)(unknown_esp_406ccb - 4) = 0;
    *(uint32_t*)(unknown_esp_406ccb - 8) = v6;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(v6 + 0x1c) + 0x94))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v7 = unknown_esp_406cdd + 0x20;
    if (*(uint32_t*)(unknown_esp_406cdd + 0x50) == unknown_esi_406cdd) {
        if (g_42c1bb != 0) {
            uint32_t v8 = (uint32_t)(int8_t)g_42c1bb - 1;
            *(uint32_t*)(unknown_esp_406cdd + 0x1c) = unknown_ebx_406cdd;
            uint32_t v9 = v8 + (v8 + v8 * 4) * 8;
            uint32_t v10 = *(uint32_t*)(((v9 + v9 * 4) << 2) + 0x42c728) * 4;
            uint32_t v11 = *(uint32_t*)(v10 + 0x41ed4c);
            *(uint32_t*)(unknown_esp_406cdd + 0x44) = unknown_edi_406cdd + v11 * 2;
            uint32_t v12 = *(uint32_t*)(v10 + 0x4250e0);
            *(uint32_t*)(unknown_esp_406cdd + 0x3c) = *(uint32_t*)(unknown_esp_406cdd + 0x3c) - v11;
            *(uint32_t*)(unknown_esp_406cdd + 0x40) = *(uint32_t*)(unknown_esp_406cdd + 0x40) - v12;
            all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_406e79 - 4) = g_42b77c * *(uint32_t*)(unknown_esp_406e79 + 0x14) + *(uint32_t*)unknown_edi_406e79 * 2 + 6;
            *(uint32_t*)(unknown_esp_406e79 - 8) = *(uint32_t*)(unknown_esp_406e79 + 0x28);
            all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_406e96 - 4) = unknown_eax_406e96;
            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_406e9f - 4) = unknown_ebx_406e9f;
            sub_401010(/* unknown arguments */);
            uint32_t v13 = g_4271c8;
            uint32_t v14 = *(uint32_t*)unknown_edi_406e9f;
            uint32_t v15 = *(uint32_t*)unknown_ebp_406e9f;
            uint32_t v16 = *(uint32_t*)(v13 + 4);
            *(uint32_t*)(unknown_esp_406e9f - 8) = unknown_esi_406e9f + 0x42c6cc;
            uint32_t v17 = *(uint32_t*)v13 - v15 - 1;
            *(uint32_t*)(unknown_esp_406e9f - 0xc) = v16 - v14 - 1;
            *(uint32_t*)(unknown_esp_406e9f - 0x10) = v17;
            *(uint32_t*)(unknown_esp_406e9f - 0x14) = v14;
            *(uint32_t*)(unknown_esp_406e9f - 0x18) = v15;
            sub_406790(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406790's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_406ecb - 4) = *(uint32_t*)(unknown_esi_406ecb + 0x42c6e0);
            sub_401000(/* unknown arguments */);
            v7 = unknown_esp_406ecb + 0x28;
            if ((int32_t)g_42b77c > 0) {
                v18 = unknown_edi_406ecb + 3;
                *(uint32_t*)(unknown_esp_406ecb + 0x58) = unknown_ebp_406ecb + 3;
                v19 = 0x42b7d0;
                v20 = 0;
                do {
                    *(uint32_t*)(unknown_esp_406ecb + 0x24) = v19;
                    *(uint32_t*)(unknown_esp_406ecb + 0x20) = *(uint32_t*)(*(uint32_t*)(unknown_esp_406ecb + 0x3c) * 4 + 0x429554);
                    *(uint32_t*)(unknown_esp_406ecb + 0x1c) = v18;
                    *(uint32_t*)(unknown_esp_406ecb + 0x18) = *(uint32_t*)(unknown_esp_406ecb + 0x58);
                    sub_401630(/* unknown arguments */);
                    v20 = v20 + 1;
                    v19 = v19 + 0x64;
                    v18 = v18 + *(uint32_t*)(unknown_esp_406ecb + 0x38);
                } while ((int32_t)v20 < (int32_t)g_42b77c);
            }
        } else {
            uint32_t v21 = g_4271c8;
            *(uint32_t*)(unknown_esp_406cdd + 0x1c) = unknown_esi_406cdd;
            uint32_t v22 = *(uint32_t*)v21 - 1;
            *(uint32_t*)(unknown_esp_406cdd + 0x18) = *(uint32_t*)(v21 + 4) - 1;
            *(uint32_t*)(unknown_esp_406cdd + 0x14) = v22;
            *(uint32_t*)(unknown_esp_406cdd + 0x10) = *(uint32_t*)(unknown_esp_406cdd + 0xc) = unknown_esi_406cdd;
            sub_406790(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406790's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_406dd2 - 4) = unknown_esi_406dd2;
            sub_401000(/* unknown arguments */);
            v23 = g_42b77c;
            v7 = unknown_esp_406dd2 + 0x14;
            *(uint32_t*)(unknown_esp_406dd2 + 0x38) = unknown_esi_406dd2;
            if ((int32_t)v23 > (int32_t)unknown_esi_406dd2) {
                v24 = 3;
                v25 = 0x42b7d0;
                do {
                    uint32_t v26 = *(uint32_t*)(unknown_ebp_406dd2 * 4 + 0x429554);
                    *(uint32_t*)(unknown_esp_406dd2 + 0x10) = v25;
                    *(uint32_t*)(unknown_esp_406dd2 + 0xc) = v26;
                    *(uint32_t*)(unknown_esp_406dd2 + 8) = v24;
                    *(uint32_t*)(unknown_esp_406dd2 + 4) = 3;
                    sub_401630(/* unknown arguments */eax=v23);
                    v23 = *(uint32_t*)(unknown_esp_406dd2 + 0x38) + 1;
                    v25 = v25 + 0x64;
                    v24 = v24 + *(uint32_t*)(unknown_esp_406dd2 + 0x24);
                    v27 = g_42b77c;
                    *(uint32_t*)(unknown_esp_406dd2 + 0x38) = v23;
                } while ((int32_t)v23 < v27);
            }
        }
    } else {
        int32_t v28 = g_42b77c;
        *(uint32_t*)(unknown_esp_406cdd + 0x44) = unknown_esi_406cdd;
        if (v28 > (int32_t)unknown_esi_406cdd) {
            *(uint32_t*)(unknown_esp_406cdd + 0x48) = 3;
            v29 = (uint32_t)((int32_t)(unknown_edi_406cdd - (uint32_t)((int32_t)unknown_edi_406cdd >> 31)) >> 1);
            *(uint32_t*)(unknown_esp_406cdd + 0x34) = v29;
            v30 = 0x42b7d0;
            v31 = unknown_ecx_406cdd;
            while (true) {
                uint32_t v32 = unknown_ebp_406cdd * 4 + 0x429554;
                *(uint32_t*)(unknown_esp_406cdd + 0x1c) = *(uint32_t*)v32;
                *(uint32_t*)(unknown_esp_406cdd + 0x18) = v30;
                uint32_t v33 = sub_401510(v31 /* , more arguments unknown */);
                uint32_t v34 = v29 - (uint32_t)((int32_t)(v33 - (uint32_t)((int32_t)v33 >> 31)) >> 1);
                if ((int8_t)*(uint8_t*)(unknown_ebp_406cdd + 0x43697a) >= 0) {
                    *(uint32_t*)(unknown_esp_406cdd + 0x1c) = 0x10;
                    sub_401000(/* unknown arguments */);
                    uint32_t v35 = (int8_t)*(uint8_t*)(unknown_ebp_406cdd + 0x43697a);
                    *(uint32_t*)(unknown_esp_406cdd + 0x18) = v30;
                    *(uint32_t*)(unknown_esp_406cdd + 0x14) = *(uint32_t*)(v35 * 4 + 0x429554);
                    *(uint32_t*)(unknown_esp_406cdd + 0x10) = *(uint32_t*)(unknown_esp_406cdd + 0x48);
                    *(uint32_t*)(unknown_esp_406cdd + 0xc) = v34;
                    sub_401630(/* unknown arguments */);
                }
                *(uint32_t*)(unknown_esp_406cdd + 0x1c) = *(uint32_t*)(unknown_esp_406cdd + 0x50);
                sub_401000(/* unknown arguments */);
                uint32_t v36 = *(uint32_t*)v32;
                *(uint32_t*)(unknown_esp_406cdd + 0x18) = v30;
                *(uint32_t*)(unknown_esp_406cdd + 0x14) = v36;
                *(uint32_t*)(unknown_esp_406cdd + 0x10) = *(uint32_t*)(unknown_esp_406cdd + 0x48);
                *(uint32_t*)(unknown_esp_406cdd + 0xc) = v34;
                sub_401630(/* unknown arguments */);
                v31 = g_42b77c;
                uint32_t v37 = *(uint32_t*)(unknown_esp_406cdd + 0x44) + 1;
                v30 = v30 + 0x64;
                *(uint32_t*)(unknown_esp_406cdd + 0x44) = v37;
                *(uint32_t*)(unknown_esp_406cdd + 0x48) = *(uint32_t*)(unknown_esp_406cdd + 0x48) + *(uint32_t*)(unknown_esp_406cdd + 0x30);
                if ((int32_t)v37 >= (int32_t)v31) break;
                v29 = *(uint32_t*)(unknown_esp_406cdd + 0x34);
            }
        }
    }
    *(uint32_t*)(v7 - 4) = unknown_ebx_406cdd;
    *(uint32_t*)(v7 - 8) = 1;
    *(uint32_t*)(v7 - 0xc) = *(uint32_t*)(v7 + 0x20);
    *(uint32_t*)(v7 - 0x10) = *(uint32_t*)(v7 + 0x1c);
    sub_403390(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403390's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_406f34 - 4) = g_41ecd8;
    sub_401010(/* unknown arguments */);
    if (*(uint32_t*)(unknown_esp_406f34 + 0x3c) == 0) {
        *(uint32_t*)(unknown_esp_406f34 + 0xc) = 0;
        *(uint32_t*)(unknown_esp_406f34 + 8) = 4;
        uint32_t v38 = sub_40ba30(/* unknown arguments */);
        g_4272b4 = 0xffffffff;
        return v38;
    }
    sub_402f50(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f50's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_406f50 - 4) = 0;
    *(uint32_t*)(unknown_esp_406f50 - 8) = unknown_ebx_406f50;
    *(uint32_t*)(unknown_esp_406f50 - 0xc) = unknown_edi_406f50;
    *(uint32_t*)(unknown_esp_406f50 - 0x10) = unknown_esi_406f50;
    sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_406f5a - 4) = 1;
    sub_4032e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4032e0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_406f61 - 4) = 1;
    sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
    uint32_t v39 = unknown_esp_406f68 + 0x18;
    while (true) {
        *(uint32_t*)(v39 - 4) = 0;
        sub_40ef10(/* unknown arguments */);
        sub_406710();
        sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180 reads esi at entry, outside the 32-bit conventions */
        if ((int32_t)unknown_eax_406f85 > -1) {
            *(uint32_t*)(unknown_esp_406f85 - 4) = 2;
            sub_40ef10(/* unknown arguments */);
            sub_402f80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f80's returns are not understood (depth-unknown) */
            g_4272b4 = 0xffffffff;
            return;
        }
        all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        if (unknown_eax_406f8f != 0) break;
        v39 = unknown_esp_406f8f;
    }
    sub_402770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402770's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_406f85 - 4) = 2;
    sub_40ef10(/* unknown arguments */);
    sub_402f80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f80's returns are not understood (depth-unknown) */
    g_4272b4 = 0xffffffff;
    return;
}

/* 0x407080 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 3) at 3 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_407080(uint32_t ecx, uint32_t stack_4, uint32_t stack_8) {
    extern uint8_t g_42c1c0;
    extern uint32_t g_41b108, g_4272b4, g_42e7d4, g_4250bc, g_43a2b0, g_43a258, g_41b0d0, g_43a27c, g_41b0d4, g_43a25c, g_41b0dc, g_43a2a4, g_43a2a0, g_43a29c;
    uint32_t v1, v13, v14, v15, v16, v31, v32, v33, v35, v38;
    *(uint32_t*)(esp - 0x18) = edi;
    if (*(uint32_t*)(esp + 8) == 0) {
        v1 = esp - 0x18;
    } else {
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        g_4272b4 = ((unknown_edx_4070a2 >> 3) + 1) * g_41b108;
        v1 = unknown_esp_4070a2;
    }
    uint32_t v2 = v1 + 0x24;
    uint32_t v3 = g_4250bc;
    uint32_t v4 = v1 + 0x10;
    uint32_t v5 = g_42e7d4;
    *(uint32_t*)v4 = 0xffffffff;
    uint32_t v6 = (*(uint32_t*)v2 + *(uint32_t*)v2 * 4) << 6;
    uint32_t v7 = v6 + v5;
    uint32_t v8 = *(uint32_t*)(v7 + 0xc);
    *(uint32_t*)(v1 + 0x14) = *(uint32_t*)(v7 + 0x20) >> 0x18;
    uint32_t v9 = (uint32_t)((int32_t)v3 >> 31);
    int32_t v10 = (uint32_t)((int32_t)(v3 + (v9 & 3)) >> 2) + (uint32_t)((int32_t)(v3 - v9) >> 1);
    uint32_t v11 = v1 + 0x20;
    uint32_t v12 = g_43a2b0;
    *(uint32_t*)v11 = v10;
    *(uint32_t*)v2 = 0;
    if (v8 != v12) {
        v13 = 0xffffffff;
        v14 = 0;
        v15 = 0xffffffff;
    } else {
        v16 = *(uint32_t*)(v7 + 0x14) * g_41b0d0 - g_43a258;
        if ((int32_t)v16 < 2) v16 = 2;
        uint32_t v17 = (int16_t)*(uint16_t*)(v7 + 0x38);
        uint32_t v18 = *(uint32_t*)(v7 + 8);
        uint32_t v19 = g_43a27c;
        uint32_t v20 = (uint32_t)(int16_t)*(uint16_t*)(v7 + 0x3a) + (v17 + v17 * 4) * 2;
        uint32_t v21 = ((v18 * 8 - v18) << 4) + v18;
        uint32_t v22 = *(uint32_t*)(v19 + (v21 + v21 * 4) * 4 + (v20 * 8 - v20) * 4 + 0x14) * 4 + 0x4250e0;
        v13 = *(uint32_t*)(v7 + 0x18) * g_41b0d4 - *(uint32_t*)v22 - g_43a25c - 0x19;
        if ((int32_t)v13 < 5) v13 = 5;
        uint32_t v23 = *(uint32_t*)(v7 + 4);
        v15 = 0 - v16;
        bool v24 = (int32_t)v23 < 0;
        if (v24) {
            v10 = *(uint32_t*)v11;
            v14 = *(uint32_t*)v2;
        } else if (g_42c1c0 != 1) {
            if (!v24) {
                *(uint16_t*)(v7 + 0x3e) = 0x503;
                uint32_t v25 = g_42e7d4;
                *(uint32_t*)v4 = v18;
                uint32_t v26 = v6 + v25;
                *(uint32_t*)(v26 + 8) = *(uint32_t*)(v26 + 4);
                *(uint16_t*)(v6 + g_42e7d4 + 0x3a) = 0;
                uint32_t v27 = v6 + g_42e7d4 + 0x20;
                *(uint32_t*)v27 = *(uint32_t*)v27 | 2;
            }
            v10 = *(uint32_t*)v11;
            v14 = *(uint32_t*)v2;
        } else {
            uint32_t v28 = ((v23 * 8 - v23) << 4) + v23;
            uint32_t v29 = v19 + (v28 + v28 * 4) * 4;
            int32_t v30 = (int16_t)*(uint16_t*)(v29 + 2);
            if (v30 <= 0) {
                v31 = 0;
                v32 = 0;
            } else {
                v33 = v29 + 0x14;
                *(uint32_t*)v2 = v30;
                v31 = 0;
                v32 = 0;
                do {
                    uint32_t v34 = *(uint32_t*)v33 << 2;
                    if ((int32_t)*(uint32_t*)(v34 + 0x41ed4c) > (int32_t)v31) v31 = *(uint32_t*)(v34 + 0x41ed4c);
                    if ((int32_t)*(uint32_t*)(v34 + 0x4250e0) > (int32_t)v32) v32 = *(uint32_t*)(v34 + 0x4250e0);
                    v35 = *(uint32_t*)v2;
                    v33 = v33 + 0x1c;
                    *(uint32_t*)v2 = v35 - 1;
                } while (v35 != 1);
            }
            *(uint32_t*)(v1 - 4) = v32 + 1;
            *(uint32_t*)(v1 - 8) = v31 + 1;
            all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_407209 - 4) = unknown_eax_407209;
            all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            uint32_t v36 = *(uint32_t*)(*(uint32_t*)(unknown_ebp_407212 + 0x14) * 4 + 0x42957c);
            if (*(uint32_t*)(*(uint32_t*)(v36 + 0x1c)) != 8) {
                uint32_t v37 = *(uint32_t*)(unknown_ebx_407212 + 0x1c);
                *(uint32_t*)(unknown_esp_407212 + 8) = *(uint32_t*)(unknown_esp_407212 + 4) = 0;
                *(uint32_t*)unknown_esp_407212 = v36;
                v38 = unknown_esp_407212 - 4;
                *(uint32_t*)v38 = unknown_ebx_407212;
                ((uint32_t (*)())*(uint32_t*)(v37 + 0x3c))(/* unknown arguments */);
            } else {
                uint32_t v39 = *(uint32_t*)(unknown_ebx_407212 + 0x1c);
                *(uint32_t*)(unknown_esp_407212 + 8) = *(uint32_t*)(unknown_esp_407212 + 4) = 0;
                *(uint32_t*)unknown_esp_407212 = v36;
                *(uint32_t*)(unknown_esp_407212 - 4) = unknown_ebx_407212;
                ((uint32_t (*)())*(uint32_t*)(v39 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v38 = unknown_esp_407236;
            }
            *(uint32_t*)(v38 + 0xc) = unknown_ebx_407212;
            *(uint32_t*)(v38 + 8) = 3;
            *(uint32_t*)(v38 + 4) = 0x14;
            *(uint32_t*)v38 = 0xa;
            sub_403390(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403390's returns are not understood (depth-unknown) */
            g_41b0dc = unknown_eax_407251;
            g_43a2a4 = 0;
            v1 = unknown_esp_407251 + 0x10;
            g_43a2a0 = (uint32_t)(int16_t)*(uint16_t*)(unknown_ebp_407251 + 0x1c) + 5;
            g_43a29c = *(uint32_t*)(unknown_esi_407251 + g_42e7d4 + 4);
            v15 = unknown_edi_407251 + 0xf;
            v10 = *(uint32_t*)(unknown_esp_407251 + 0x30);
            uint32_t v40 = 0x13b - v15;
            if (v10 <= (int32_t)v40) {
                v13 = 0x17;
                v14 = unknown_ebx_407251;
                v6 = unknown_esi_407251;
            } else {
                v13 = 0x17;
                v14 = unknown_ebx_407251;
                v6 = unknown_esi_407251;
                v10 = v40;
            }
        }
    }
    uint32_t v41 = v1 - 4;
    *(uint32_t*)v41 = *(uint32_t*)(v1 + 0x14);
    *(uint32_t*)(v1 - 8) = 0;
    *(uint32_t*)(v1 - 0xc) = *(uint32_t*)(v1 + 0x1c);
    *(uint32_t*)(v1 - 0x10) = v10;
    *(uint32_t*)(v1 - 0x14) = v13;
    *(uint32_t*)(v1 - 0x18) = v15;
    uint32_t v42 = sub_406bc0(/* unknown arguments */);
    if (v14 != 0) {
        *(uint32_t*)v41 = 3;
        v42 = sub_4032e0(/* unknown arguments */);
    }
    int32_t v43 = *(uint32_t*)(v1 + 0x10);
    g_41b0dc = 0xffffffff;
    if (v43 < 0) return v42;
    uint32_t v44 = v6 + g_42e7d4 + 0x20;
    *(uint32_t*)v44 = *(uint32_t*)v44 & 0xfffffffd;
    *(uint32_t*)(v6 + g_42e7d4 + 8) = v43;
    v42 = g_42e7d4;
    *(uint16_t*)(v6 + v42 + 0x3e) = 0;
    *(uint16_t*)(v6 + g_42e7d4 + 0x3a) = 0;
    return v42;
}

/* 0x407350 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; 9 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_407350(uint32_t stack_4) {
    extern uint8_t g_42c1bf;
    extern uint32_t g_433e94, g_4250bc;
    sub_4103b2(esp - 0x154, *(uint32_t*)(esp + 4), esp + 8);
    if (g_42c1bf == 0) {
        *(uint32_t*)(esp - 0x158) = esi;
        uint32_t v1 = (uint32_t)((int32_t)g_4250bc >> 31);
        uint32_t v2 = (uint32_t)((int32_t)(g_4250bc + (v1 & 3)) >> 2) + (uint32_t)((int32_t)(g_4250bc - v1) >> 1);
        return sub_406bc0(0xffffffff, 0xffffffff, v2, esp - 0x154, 1, 0);
    }
    *(uint32_t*)(esp - 0x158) = g_433e94;
    *(uint32_t*)(esp - 0x15c) = 1;
    *(uint32_t*)(esp - 0x160) = esp - 0x154;
    sub_407080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407080's returns are not understood (depth-unknown) */
    return;
}

/* 0x407400 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 4) at 4 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
void sub_407400(uint32_t stack_4) {
    extern uint16_t g_437280;
    uint32_t v3;
    *(uint32_t*)(esp - 8) = edi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if ((int32_t)v1 >= 0x1f4) {
        uint32_t v2 = v1 * 4 + 0x4359d0;
        if (*(uint32_t*)v2 == 0) sub_406160(0x41bb70);
        sub_407350(*(uint32_t*)v2);
        return;
    }
    if ((int32_t)v1 < (int32_t)(uint32_t)(int16_t)g_437280) {
        v3 = eax;
    } else {
        v3 = sub_406160(0x41bb3c);
    }
    uint32_t v4 = v1 * 2 + 0x43739d;
    uint32_t v5 = v1 * 4 + 0x4372fc;
    uint32_t v6 = esp - 8;
    while (true) {
        uint8_t v7 = *(uint8_t*)(v4 - 1);
        if ((int8_t)v7 <= 0) {
            *(uint32_t*)(v6 - 4) = *(uint32_t*)v5;
            v3 = sub_407350(/* unknown arguments */);
        } else {
            uint32_t v8 = *(uint32_t*)v5;
            uint32_t v9 = ((v3 & 0xffffff00) | *(uint8_t*)v4) & 2;
            *(uint32_t*)(v6 - 4) = (uint32_t)(int8_t)v7 - 1;
            *(uint32_t*)(v6 - 8) = v9;
            *(uint32_t*)(v6 - 0xc) = v8;
            sub_407080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407080's returns are not understood (depth-unknown) */
            v6 = unknown_esp_407474 + 0xc;
            v4 = unknown_esi_407474;
            v5 = unknown_edi_407474;
            v3 = unknown_eax_407474;
        }
        if ((*(uint8_t*)v4 & 1) == 0) return;
        v5 = v5 + 4;
        v4 = v4 + 2;
    }
}

/* 0x407600 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_407600(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43a26c, g_4250a4, g_43a27c;
    extern int32_t g_42e6d8;
    uint32_t v1 = stack_4;
    if (((uint8_t)((int32_t)v1 >= (int32_t)*(uint32_t*)(g_43a26c + 4)) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_406160(0x41bc34);
    uint32_t v2 = stack_8 - 1;
    if ((int32_t)v2 >= g_42e6d8) sub_406160(0x41bc08);
    uint32_t v3 = (v1 * 8 - v1) << 2;
    *(uint16_t*)(v3 + g_4250a4 + 0xc) = v2;
    *(uint16_t*)(v3 + g_4250a4 + 0x10) = 0;
    *(uint16_t*)(v3 + g_4250a4 + 0xe) = 0;
    *(uint8_t*)(v3 + g_4250a4 + 0x16) = 0;
    uint32_t v4 = ((v2 * 8 - v2) << 4) + v2;
    *(uint16_t*)(v3 + g_4250a4 + 8) = *(uint16_t*)(g_43a27c + (v4 + v4 * 4) * 4 + 0x14);
    return v3;
}

/* 0x4077a0 [complete] */
// assumes: saves of ebx, esi not shown
uint32_t sub_4077a0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_42871c, g_42e7d4, g_43a27c;
    uint32_t v1;
    v1 = (stack_4 != 0x63) ? ((stack_4 + stack_4 * 4 - 0x1f4) << 6) + g_42e7d4 : g_42871c;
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
    uint32_t v8 = g_43a27c + (((v5 + v5 * 8) << 2) - v5) * 8 + (v7 + v7 * 4) * 4 + 0x1c;
    *(uint32_t*)(v1 + 0x1c) = (uint32_t)(int16_t)*(uint16_t*)v8 + v4;
    return v1;
}

/* 0x407830 [complete] */
// assumes: i386_cdecl 3 (caller cleanup 2, callee ret 1) at 3 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi, ebx not shown
uint32_t sub_407830(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_4250a4, g_43a26c, g_43a27c;
    uint32_t v1 = stack_4;
    uint32_t v2 = (v1 * 8 - v1) << 2;
    if ((int16_t)*(uint16_t*)(v2 + g_4250a4 + 0xc) < 0) sub_406160(0x41bd20);
    if ((int32_t)v1 >= 0x63) {
        return sub_4077a0(v1, stack_8, stack_c, stack_10);
    }
    if (((uint8_t)((int32_t)v1 >= (int32_t)*(uint32_t*)(g_43a26c + 4)) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_406160(0x41bcf0);
    *(uint8_t*)(v2 + g_4250a4 + 0x16) = (uint8_t)((uint8_t)stack_10 + 1);
    uint32_t v3 = stack_8;
    uint16_t v4 = stack_c;
    *(uint16_t*)(v2 + g_4250a4 + 0xe) = v3;
    *(uint16_t*)(v2 + g_4250a4 + 0x10) = 0;
    *(uint8_t*)(v2 + g_4250a4 + 0x17) = v4;
    uint32_t v5 = v2 + g_4250a4;
    uint32_t v6 = (int16_t)*(uint16_t*)(v5 + 0xc);
    uint32_t v7 = ((v6 * 8 - v6) << 4) + v6;
    uint32_t v8 = g_43a27c + (((v3 + v3 * 8) << 2) - v3) * 8;
    *(uint16_t*)(v5 + 0x12) = (uint16_t)(*(uint16_t*)(v8 + (v7 + v7 * 4) * 4 + 0x1c) + v4);
    return v8;
}

/* 0x407920 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_407920(uint32_t stack_4) {
    extern uint32_t g_43a26c, g_4250a4;
    uint32_t v1 = stack_4;
    if (((uint8_t)((int32_t)v1 >= (int32_t)*(uint32_t*)(g_43a26c + 4)) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_406160(0x41bd54);
    uint32_t v2 = v1 * 8 - v1;
    *(uint8_t*)(g_4250a4 + v2 * 4 + 0x18) = 0;
    return v2;
}

/* 0x407970 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_407970(uint32_t stack_4) {
    extern uint32_t g_43a26c, g_4250a4;
    uint32_t v1 = stack_4;
    if (((uint8_t)((int32_t)v1 >= (int32_t)*(uint32_t*)(g_43a26c + 4)) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_406160(0x41bd7c);
    uint32_t v2 = v1 * 8 - v1;
    *(uint8_t*)(g_4250a4 + v2 * 4 + 0x18) = 1;
    return v2;
}

/* 0x407a20 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 7 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_407a20(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    sub_4105fb(/*?*/ 0x425078, /*?*/ stack_4, /*?*/ stack_8);
    uint32_t v1 = stack_c + 0x61;
    sub_4105fb(/*?*/ 0x41eca0, /*?*/ 0x41bdcc, /*?*/ 0x425078, /*?*/ v1);
    return 0x41eca0;
}

/* 0x407ad0 [partial] */
// assumes: i386_cdecl 8 (callee ret 5, caller cleanup 3) at 8 calls with inferred arguments; saves of esi, edi not shown
void sub_407ad0() {
    extern uint32_t g_43a310, g_41ece0, g_41a218;
    *(uint32_t*)(esp - 0x420) = 0xff;
    *(uint32_t*)(esp - 0x424) = 0;
    *(uint32_t*)(esp - 0x428) = esp - 0x400;
    all3927_ordinal_654(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_407ae4 - 4) = *(uint32_t*)(unknown_esp_407ae4 + 0x42c);
    *(uint32_t*)(unknown_esp_407ae4 - 8) = 0x41be40;
    *(uint32_t*)(unknown_esp_407ae4 - 0xc) = unknown_esp_407ae4 + 0x14;
    g_43a310 = *(uint32_t*)(unknown_esp_407ae4 + 0x430);
    sub_4105fb(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_407ae4 - 0x10) = 0x41b270;
    *(uint32_t*)(unknown_esp_407ae4 - 0x14) = unknown_esp_407ae4 + 0x14;
    sub_40ebc0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ebc0's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_407b18 + 0x20;
    if (unknown_eax_407b18 == 0) {
        *(uint32_t*)(unknown_esp_407b18 + 0x1c) = unknown_edi_407b18;
        *(uint32_t*)(unknown_esp_407b18 + 0x18) = 0x41be34;
        *(uint32_t*)(unknown_esp_407b18 + 0x14) = unknown_esp_407b18 + 0x28;
        sub_4105fb(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_407b18 + 0x10) = 0x41b270;
        *(uint32_t*)(unknown_esp_407b18 + 0xc) = unknown_esp_407b18 + 0x28;
        sub_40ebc0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ebc0's returns are not understood (depth-unknown) */
        v1 = unknown_esp_407b40 + 0x14;
        if (unknown_eax_407b40 == 0) {
            *(uint32_t*)(unknown_esp_407b40 + 0x10) = 0x41be18;
            sub_406160(/* unknown arguments */);
        }
    }
    *(uint32_t*)(v1 - 4) = 1;
    *(uint32_t*)(v1 - 8) = 8;
    *(uint32_t*)(v1 - 0xc) = unknown_esi_407b18;
    sub_4101a8(/* unknown arguments */);
    *(uint32_t*)(v1 - 0x10) = unknown_esi_407b18;
    *(uint32_t*)(v1 - 0x14) = 1;
    *(uint32_t*)(v1 - 0x18) = 2;
    *(uint32_t*)(v1 - 0x1c) = 0x43a240;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(v1 - 0x20) = unknown_esi_407b18;
    *(uint32_t*)(v1 - 0x24) = 1;
    *(uint32_t*)(v1 - 0x28) = 2;
    *(uint32_t*)(v1 - 0x2c) = 0x4273de;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(v1 - 0x30) = unknown_esi_407b18;
    sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_407b84 - 4) = 0x190;
    *(uint32_t*)(unknown_esp_407b84 - 8) = 0x280;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    g_41ece0 = unknown_eax_407b93;
    if (unknown_eax_407b93 == 0) {
        *(uint32_t*)(unknown_esp_407b93 + 0x3c) = 0x41bdf4;
        sub_406160(/* unknown arguments */);
    }
    *(uint32_t*)(unknown_esp_407b93 + 0x3c) = *(uint32_t*)(g_41a218);
    all3927_ordinal_488(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v2 = g_41ece0;
    *(uint32_t*)(unknown_esp_407bbc - 4) = 0x407a60;
    *(uint32_t*)(unknown_esp_407bbc - 8) = 0;
    *(uint32_t*)(unknown_esp_407bbc - 0xc) = v2;
    *(uint32_t*)(unknown_esp_407bbc - 0x10) = unknown_esp_407bbc + 4;
    all3927_ordinal_889(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    if (unknown_eax_407bd5 == 0xfffffffe) {
        *(uint32_t*)(unknown_esp_407bd5 + 0x10) = 0x41bdd4;
        sub_406160(/* unknown arguments */);
    }
    *(uint32_t*)(unknown_esp_407bd5 + 0x10) = g_41ece0;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_407bf7 - 4) = 0;
    *(uint32_t*)(unknown_esp_407bf7 - 8) = 0xff;
    *(uint32_t*)(unknown_esp_407bf7 - 0xc) = 0;
    *(uint32_t*)(unknown_esp_407bf7 - 0x10) = unknown_esp_407bf7 + 0x18;
    all3927_ordinal_1002(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x407c20 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
void sub_407c20() {
    extern uint32_t g_43a314;
    uint32_t v1, v2, v4;
    if (g_43a314 == 0) {
        v1 = esp - 0x34;
        v2 = esi;
    } else {
        *(uint32_t*)(esp - 0x38) = g_43a314;
        all3927_ordinal_546(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v1 = unknown_esp_407c2d + 4;
        v2 = unknown_esi_407c2d;
    }
    *(uint32_t*)(v1 - 4) = v2;
    *(uint32_t*)(v1 - 8) = *(uint32_t*)(v1 + 0x38);
    all3927_ordinal_791(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v3 = unknown_esp_407c3c + 4;
    g_43a314 = unknown_eax_407c3c;
    if (unknown_eax_407c3c != 0) {
        v4 = unknown_eax_407c3c;
    } else {
        *(uint32_t*)unknown_esp_407c3c = unknown_esi_407c3c;
        *(uint32_t*)(unknown_esp_407c3c - 4) = 0x41be4c;
        *(uint32_t*)(unknown_esp_407c3c - 8) = unknown_esp_407c3c + 8;
        sub_4105fb(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_407c3c - 0xc) = unknown_esp_407c3c + 8;
        sub_406160(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406160's returns are not understood (depth-unknown) */
        v4 = g_43a314;
        v3 = unknown_esp_407c63 + 0x10;
    }
    *(uint32_t*)(v3 - 4) = 0;
    *(uint32_t*)(v3 - 8) = 0x3e8;
    *(uint32_t*)(v3 - 0xc) = 0x80;
    *(uint32_t*)(v3 - 0x10) = 0xff;
    *(uint32_t*)(v3 - 0x14) = v4;
    all3927_ordinal_893(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x407c90 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 2, callee ret 2) at 4 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_407c90(uint32_t stack_4) {
    extern uint8_t g_43a2b4;
    *(uint32_t*)(esp - 0x18) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if ((int32_t)v1 >= 0x3e8) {
        return sub_408ae0(v1 - 0x3e8);
    }
    if ((g_43a2b4 & 0x10) != 0) return;
    sub_4105fb(/*?*/ esp - 0x14, /*?*/ 0x41be7c, /*?*/ v1, /*?*/ edi);
    *(uint32_t*)(esp - 0x2c) = 0x41b270;
    *(uint32_t*)(esp - 0x30) = esp - 0x14;
    all3927_ordinal_861(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v2 = unknown_esp_407cde + 0x14;
    if (unknown_eax_407cde != 0) {
        *(uint32_t*)(v2 - 4) = unknown_eax_407cde;
        all3927_ordinal_858(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v2 = unknown_esp_407d0b + 4;
    } else {
        *(uint32_t*)(unknown_esp_407cde + 0x10) = unknown_esi_407cde;
        *(uint32_t*)(unknown_esp_407cde + 0xc) = 0x41be70;
        *(uint32_t*)(unknown_esp_407cde + 8) = unknown_esp_407cde + 0x1c;
        sub_4105fb(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_407cde + 4) = 0x41b270;
        *(uint32_t*)unknown_esp_407cde = unknown_esp_407cde + 0x1c;
        all3927_ordinal_861(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v2 = unknown_esp_407d01 + 0x14;
        if (unknown_eax_407d01 != 0) {
            *(uint32_t*)(v2 - 4) = unknown_eax_407cde;
            all3927_ordinal_858(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            v2 = unknown_esp_407d0b + 4;
        }
    }
    *(uint32_t*)(v2 - 4) = v2 + 8;
    sub_407c20(/* unknown arguments */);
    return;
}

/* 0x407d30 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 1, callee ret 1) at 2 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_407d30(uint32_t stack_4) {
    extern uint32_t g_42871c;
    uint32_t v1 = stack_4;
    if (((uint8_t)((int32_t)v1 >= 0x64) | (uint32_t)(uint8_t)((int32_t)v1 < 0)) != 0) sub_406160(0x41be88);
    uint32_t v2 = g_42871c + v1 * 2 + 0x44;
    *(uint16_t*)v2 = (uint16_t)(*(uint16_t*)v2 + 1);
    return sub_405230();
}

/* 0x407d70 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_407d70(uint32_t stack_4) {
    extern uint32_t g_43a2dc, g_41b10c;
    extern int32_t g_436164;
    int32_t v1 = *(uint32_t*)(esp + 4);
    if (((uint8_t)(v1 >= g_436164) | (uint32_t)(uint8_t)(v1 < 0)) != 0) sub_406160(0x41beb0);
    if (g_43a2dc == 0) {
        *(uint32_t*)(esp - 8) = v1;
        sub_409fa0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x409fa0's returns are not understood (depth-unknown) */
        return;
    }
    g_41b10c = v1;
    return g_43a2dc;
}

/* 0x407dc0 [partial] */
// assumes: i386_cdecl 19 (caller cleanup 12, callee ret 7) at 19 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_407dc0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_42871c, g_433e94, g_427394, g_4369ac, g_43a2dc, g_43a274, g_43a278, g_43a26c, g_43a2cc;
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
            L_407e27:
                uint32_t v7 = ((int32_t)v3 >= 0) & (((int32_t)*(uint32_t*)v6 < 0x63) & ((int32_t)*(uint32_t*)v6 >= 0));
                if (v7 != 0) {
                    uint32_t v8 = v3 * 2;
                    uint32_t v9 = g_42871c + v8 + 0x44;
                    *(uint16_t*)v9 = (uint16_t)(*(uint16_t*)v9 - 1);
                    if (*(uint16_t*)(g_42871c + v8 + 0x44) == 0) {
                        *(uint32_t*)(g_42871c + 0x34) = 0xffffffff;
                        if (sub_4090a0() == 4) {
                            *(uint32_t*)(v5 - 4) = 0;
                            sub_404380(/* unknown arguments */);
                        }
                    }
                    sub_405230();
                }
                uint32_t v10 = *(uint32_t*)(v5 + 0x10);
                if (*(uint16_t*)v10 != 0) {
                    *(uint32_t*)(v5 - 4) = (int16_t)*(uint16_t*)v10;
                    sub_4090b0(/* unknown arguments */);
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
                                g_43a2cc = v14;
                                int32_t v15 = *(uint32_t*)v13;
                                bool v16 = ((uint8_t)(v14 == 0) & ((uint8_t)(v12 == g_43a26c + 0x12a0) & (uint32_t)(uint8_t)(v15 < 4))) == 0;
                                if (!v16) {
                                    if (v15 != 0) {
                                        v17 = (v15 != 1) ? (uint32_t)(uint8_t)(v15 == 2) + 3 : 1;
                                    } else {
                                        v17 = 2;
                                    }
                                    uint32_t v18 = v17 + v17 * 4;
                                    uint32_t v19 = v18 + v18 * 4;
                                    uint32_t v20 = (v19 + v19 * 4) << 3;
                                    g_43a2cc = v20;
                                    v21 = ((int32_t)v17 >= 3) ? v20 + *(uint32_t*)(g_42871c + 0x14) : v20 + *(uint32_t*)(g_42871c + 0x18);
                                    g_43a2cc = v21;
                                }
                                *(uint32_t*)(v5 - 4) = *(uint32_t*)(v13 + 0x40);
                                return sub_408e10(/* unknown arguments */);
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
                                                                    *(uint32_t*)(v5 - 4) = 0x41bedc;
                                                                    sub_406160(/* unknown arguments */);
                                                                } else {
                                                                    *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                                                    sub_407d70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407d70's returns are not understood (depth-unknown) */
                                                                    v22 = unknown_esp_40808f;
                                                                    v3 = unknown_ebx_40808f;
                                                                    v4 = unknown_ebp_40808f;
                                                                }
                                                            } else {
                                                                *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                                                sub_409d60(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x409d60's returns are not understood (depth-unknown) */
                                                                v22 = unknown_esp_40807f;
                                                                v3 = unknown_ebx_40807f;
                                                                v4 = unknown_ebp_40807f;
                                                            }
                                                            v5 = v22 + 4;
                                                        } else {
                                                            uint32_t v23 = *(uint32_t*)(v4 + 0x20);
                                                            *(uint32_t*)(v5 - 4) = *(uint32_t*)v6;
                                                            *(uint32_t*)(v5 - 8) = v23;
                                                            sub_407ad0(/* unknown arguments */);
                                                        }
                                                    } else {
                                                        *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                                        sub_407c90(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407c90's returns are not understood (depth-unknown) */
                                                        v22 = unknown_esp_408058;
                                                        v3 = unknown_ebx_408058;
                                                        v4 = unknown_ebp_408058;
                                                        v5 = v22 + 4;
                                                    }
                                                } else {
                                                    *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                                    sub_407970(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407970's returns are not understood (depth-unknown) */
                                                    v22 = unknown_esp_408048;
                                                    v3 = unknown_ebx_408048;
                                                    v4 = unknown_ebp_408048;
                                                    v5 = v22 + 4;
                                                }
                                            } else {
                                                *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                                sub_407920(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407920's returns are not understood (depth-unknown) */
                                                v22 = unknown_esp_408038;
                                                v3 = unknown_ebx_408038;
                                                v4 = unknown_ebp_408038;
                                                v5 = v22 + 4;
                                            }
                                        } else {
                                            *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                            sub_407920(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407920's returns are not understood (depth-unknown) */
                                            *(uint32_t*)(unknown_esp_40801c - 4) = *(uint32_t*)(unknown_ebp_40801c + 0x40);
                                            sub_407d30(/* unknown arguments */);
                                            v5 = unknown_esp_40801c + 4;
                                            v3 = unknown_ebx_40801c;
                                            v4 = unknown_ebp_40801c;
                                        }
                                    } else {
                                        *(uint32_t*)(v5 - 4) = *(uint32_t*)v6;
                                        sub_407d30(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407d30's returns are not understood (depth-unknown) */
                                        v22 = unknown_esp_408009;
                                        v3 = unknown_ebx_408009;
                                        v4 = unknown_ebp_408009;
                                        v5 = v22 + 4;
                                    }
                                } else {
                                    uint32_t v24 = v4 + 0x20;
                                    if ((int32_t)*(uint32_t*)v24 >= 0xa) {
                                        *(uint32_t*)(v5 - 4) = 0x41bf2c;
                                        sub_406160(/* unknown arguments */);
                                    }
                                    uint32_t v25 = *(uint32_t*)v24 + *(uint32_t*)v24 * 2;
                                    if (*(uint32_t*)((*(uint32_t*)v24 + (v25 + v25 * 4) * 4) * 4 + 0x4374fc) == 0) {
                                        *(uint32_t*)(v5 - 4) = 0x41bf04;
                                        sub_406160(/* unknown arguments */);
                                    }
                                    uint32_t v26 = *(uint32_t*)v24;
                                    *(uint32_t*)(v5 - 4) = 0;
                                    uint32_t v27 = v26 + v26 * 2;
                                    *(uint32_t*)(v5 - 8) = (v26 + (v27 + v27 * 4) * 4) * 4 + 0x43740c;
                                    sub_4040b0(/* unknown arguments */);
                                }
                            } else {
                                uint32_t v28 = g_427394;
                                *(uint32_t*)(v5 - 4) = 0x41bf58;
                                uint32_t v29 = v5 - 8;
                                *(uint32_t*)v29 = v28;
                                uint32_t v30 = sub_410900(/* unknown arguments */);
                                uint32_t v31 = v5 - 0xc;
                                uint32_t v32 = g_427394;
                                *(uint32_t*)v31 = 0x41ba5c;
                                uint32_t v33 = v5 - 0x10;
                                *(uint32_t*)v33 = v32;
                                if (((uint32_t)(v30 > 0) | (uint32_t)(sub_410900(/* unknown arguments */) > 0)) == 0) {
                                    uint32_t v34 = g_4369ac;
                                    uint32_t v35 = g_427394;
                                    *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                    *(uint32_t*)v29 = v34;
                                    *(uint32_t*)v31 = v35;
                                    uint32_t v36 = sub_407a20(/* unknown arguments */);
                                    uint32_t v37 = g_43a278;
                                    *(uint32_t*)v33 = v36;
                                    *(uint32_t*)(v5 - 0x14) = v37;
                                    sub_4031e0(/* unknown arguments */);
                                } else {
                                    uint32_t v38 = g_4369ac;
                                    uint32_t v39 = g_427394;
                                    *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                                    *(uint32_t*)v29 = v38;
                                    *(uint32_t*)v31 = v39;
                                    uint32_t v40 = sub_407a20(/* unknown arguments */);
                                    if (g_43a2dc == 0) {
                                        uint32_t v41 = g_43a274;
                                        *(uint32_t*)(v5 - 4) = v40;
                                        *(uint32_t*)v29 = v41;
                                        sub_4031e0(/* unknown arguments */);
                                    } else {
                                        __opaque("atomic or repeat prefix semantics are not modeled", memory);
                                        __opaque("atomic or repeat prefix semantics are not modeled", memory);
                                        __opaque("atomic or repeat prefix semantics are not modeled", memory);
                                        v5 = unknown_esp_407f5a;
                                        v3 = unknown_ebx_407f5a;
                                        v4 = unknown_ebp_407f5a;
                                    }
                                }
                            }
                        } else {
                            v22 = v5 - 4;
                            *(uint32_t*)(v5 - 4) = g_433e94;
                            sub_409690(/* unknown arguments */);
                            v5 = v22 + 4;
                        }
                    }
                } else {
                    *(uint32_t*)(v5 - 4) = *(uint32_t*)(v4 + 0x20);
                    sub_407400(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407400 reads eax at entry, outside the 32-bit conventions */
                    v22 = unknown_esp_407ea6;
                    v3 = unknown_ebx_407ea6;
                    v4 = unknown_ebp_407ea6;
                    v5 = v22 + 4;
                }
            } else if ((int32_t)v3 < 0) {
                goto L_407e27;
            } else if (*(uint32_t*)v6 != 0) {
                if (*(uint32_t*)v6 == v3) goto L_407e27;
            } else {
                *(uint32_t*)(v5 - 4) = 0x41bf64;
                sub_406160(/* unknown arguments */);
                goto L_407e27;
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

/* 0x408180 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_408180(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    uint32_t v1 = (int32_t)stack_4 <= (int32_t)stack_14;
    return 0 - (uint32_t)((((uint8_t)((int32_t)stack_4 >= (int32_t)stack_c) & (uint32_t)(uint8_t)((int32_t)stack_8 >= (int32_t)stack_10) & v1) & (uint8_t)((int32_t)stack_8 <= (int32_t)stack_18)) > 0);
}

/* 0x4081d0 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_4081d0() {
    extern uint8_t g_42c1c1;
    extern uint32_t g_41b0d4, g_41b0d0;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_4081e3 - 4) = unknown_edi_4081e3;
    *(uint32_t*)(unknown_esp_4081e3 - 8) = unknown_eax_4081e3 + unknown_ebp_4081e3 - 1;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_408203 - 4) = unknown_eax_408203 + unknown_ecx_408203 - 1;
    *(uint32_t*)(unknown_esp_408203 - 8) = unknown_ebp_408203;
    *(uint32_t*)(unknown_esp_408203 - 0xc) = unknown_ecx_408203;
    *(uint32_t*)(unknown_esp_408203 - 0x10) = unknown_esi_408203;
    *(uint32_t*)(unknown_esp_408203 - 0x14) = unknown_edi_408203;
    uint32_t v1 = sub_408180(/* unknown arguments */);
    if (v1 == 0) return v1;
    if (g_42c1c1 == 0) return 0xffffffff;
    uint32_t v2 = *(uint32_t*)(unknown_ebx_408203 * 4 + 0x42957c);
    uint32_t v3 = (unknown_edi_408203 - *(uint32_t*)(unknown_esp_408203 + 0x20)) * g_41b0d0;
    uint32_t v4 = *(uint32_t*)(v2 + 0x1c);
    *(uint32_t*)unknown_esp_408203 = (unknown_esi_408203 - unknown_ebp_408203) * g_41b0d4;
    *(uint32_t*)(unknown_esp_408203 - 4) = v3;
    *(uint32_t*)(unknown_esp_408203 - 8) = v2;
    uint32_t v5 = ((uint32_t (*)())*(uint32_t*)(v4 + 0x20))(/* unknown arguments */);
    if (v5 != 0) return 0xffffffff;
    return v5;
}

/* 0x408360 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of esi not shown
uint32_t sub_408360() {
    extern uint32_t g_42e7d0, g_42e7d4, g_43a2b0, g_43a27c;
    int32_t v12;
    int32_t v1 = g_42e7d0;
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
        uint32_t v5 = v4 + g_42e7d4;
        if (*(uint32_t*)(v5 + 0xc) == g_43a2b0 && *(uint8_t*)(v5 + 0x13e) != 0 && (*(uint8_t*)(v5 + 0x20) & 4) == 0) {
            uint32_t v6 = (int16_t)*(uint16_t*)(v5 + 0x38);
            uint32_t v7 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 0x3a) + (v6 + v6 * 4) * 2;
            uint32_t v8 = ((*(uint32_t*)(v5 + 8) * 8 - *(uint32_t*)(v5 + 8)) << 4) + *(uint32_t*)(v5 + 8);
            uint32_t v9 = *(uint32_t*)(g_43a27c + (v8 + v8 * 4) * 4 + (v7 * 8 - v7) * 4 + 0x14);
            *(uint32_t*)(v2 - 4) = v9;
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            *(uint32_t*)(unknown_esp_408414 - 4) = *(uint32_t*)(unknown_esi_408414 + 0x18) - unknown_eax_408414;
            *(uint32_t*)(unknown_esp_408414 - 8) = unknown_edi_408414;
            *(uint32_t*)(unknown_esp_408414 - 0xc) = unknown_ebx_408414;
            *(uint32_t*)(unknown_esp_408414 - 0x10) = *(uint32_t*)(unknown_esp_408414 + 0x24);
            uint32_t v10 = sub_4081d0(/* unknown arguments */);
            v2 = unknown_esp_408414 + 4;
            if (v10 != 0 && (int32_t)*(uint32_t*)(unknown_esi_408414 + 0x18) >= (int32_t)*(uint32_t*)(unknown_esp_408414 + 0x14)) {
                *(uint32_t*)(unknown_esp_408414 + 0x14) = *(uint32_t*)(unknown_esi_408414 + 0x18);
                *(uint32_t*)(unknown_esp_408414 + 0x1c) = unknown_ebp_408414;
            }
            v3 = unknown_ebp_408414;
        }
        uint32_t v11 = v2 + 0x14;
        v3 = v3 + 1;
        v4 = *(uint32_t*)v11 + 0x140;
        v12 = g_42e7d0;
        *(uint32_t*)v11 = v4;
    } while ((int32_t)v3 < v12);
    return *(uint32_t*)(v2 + 0x18);
}

/* 0x408530 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 1, callee ret 1) at 2 calls with inferred arguments; 9 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_408530(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_41b0e0, g_4369b4, g_4250a4;
    uint32_t v1 = stack_4;
    g_41b0e0 = stack_10;
    if ((int32_t)v1 >= 9) sub_406160(0x41c000);
    uint32_t v2 = (v1 * 8 - v1) << 2;
    uint32_t v3 = v2 + g_4250a4;
    int32_t v4 = sub_40f9a0(/*?*/ *(uint32_t*)v3, /*?*/ *(uint32_t*)(v3 + 4), /*?*/ stack_8, /*?*/ stack_c, /*?*/ g_4369b4, /*?*/ v1 + 1, /*?*/ 1, /*?*/ stack_14);
    if (v4 > 0) *(uint16_t*)(v2 + g_4250a4 + 0x14) = v4;
    return v4;
}

/* 0x4085a0 [complete] */
// assumes: i386_cdecl 4 (caller cleanup 2, callee ret 2) at 4 calls with inferred arguments; 11 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_4085a0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_42e7d4, g_43a2b0, g_4369b4, g_41b0e0;
    uint32_t v1 = stack_4;
    uint32_t v2 = ((v1 + v1 * 4) << 6) + g_42e7d4;
    if (*(uint32_t*)(v2 + 0xc) != g_43a2b0) sub_406160(0x41c048);
    g_41b0e0 = (int16_t)*(uint16_t*)(v2 + 0x40);
    uint32_t v3 = sub_40f9a0(/*?*/ *(uint32_t*)(v2 + 0x14), /*?*/ *(uint32_t*)(v2 + 0x18), /*?*/ stack_8, /*?*/ stack_c, /*?*/ g_4369b4, /*?*/ v1 + 5, /*?*/ 1, /*?*/ stack_10);
    if ((int32_t)v3 > 0) {
        *(uint16_t*)(v2 + 0x3c) = v3;
        uint32_t v4 = (((v3 << 4) + v3) << 4) + 0x4210b0;
        *(uint16_t*)(v2 + 0x38) = sub_4049b0(v4);
    }
    uint32_t v5 = stack_14;
    if (v5 == 0) return v5;
    return sub_406160(0x41c030);
}

/* 0x4087d0 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 1, callee ret 2) at 3 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
uint32_t sub_4087d0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v12, v27;
    int32_t v16;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x24) = edi;
    *(uint32_t*)(esp - 8) = 0;
    if ((int16_t)*(uint16_t*)v1 < 1) sub_406160(0x41c078);
    uint32_t v2 = (int16_t)*(uint16_t*)v1;
    uint32_t v3 = ((v2 << 4) + v2) << 4;
    uint32_t v4 = v3 + 0x4210b0;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(*(uint32_t*)(esp + 8));
    uint32_t v5 = *(uint32_t*)(v3 + 0x4211ac);
    uint8_t v6 = *(uint8_t*)(v3 + 0x4211bc);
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
        uint32_t v11 = sub_4109d0();
        *(uint32_t*)(unknown_esp_408876 + 0x10) = *(uint32_t*)(unknown_esi_408876 + 0xf4) - v11;
        v12 = unknown_esp_408876;
        v8 = unknown_ebx_408876;
        v4 = unknown_esi_408876;
        v5 = unknown_edi_408876;
    } else {
        uint32_t v13 = (uint32_t)(v9 >> 16) & 0xffff;
        if (((uint8_t)(v13 == 0) | (uint32_t)(uint8_t)(v13 == 0xffff)) != 0) *(uint8_t*)(v3 + 0x4211bc) = v6 | 2;
        v12 = esp - 0x24;
    }
    uint32_t v14 = v4 + 0x10c;
    if ((*(uint8_t*)v14 & 2) == 0) {
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        uint32_t v15 = sub_4109d0();
        v16 = *(uint32_t*)(unknown_esi_40893e + 0xf8) - v15;
        v12 = unknown_esp_40893e;
        v4 = unknown_esi_40893e;
        v5 = unknown_edi_40893e;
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

/* 0x408a50 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
void sub_408a50() {
    extern uint32_t g_43a2f4, g_43a2bc;
    if (g_43a2f4 != 0) {
        g_43a2f4 = 0;
        sub_402740();
    }
    if (g_43a2bc != 0) {
        all3927_ordinal_1023(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_408a71 - 4) = g_43a2bc;
        all3927_ordinal_544(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        g_43a2bc = 0;
    }
}

/* 0x408aa0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_408aa0() {
    extern uint8_t g_4372f5;
    extern uint32_t g_43a2f4;
    uint32_t v1 = (int8_t)g_4372f5;
    uint32_t v2 = v1 + v1 * 2;
    uint32_t v3 = v2 + v2 * 4;
    *(uint32_t*)(esp - 4) = v3 + v3 + 0xa0;
    if (g_43a2f4 == 0) {
        *(uint32_t*)(esp - 8) = 0xffffffff;
        all3927_ordinal_1012(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return;
    }
    return sub_402740();
}

/* 0x408ae0 [partial] */
// assumes: i386_cdecl 7 (callee ret 6, caller cleanup 1) at 7 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
void sub_408ae0(uint32_t stack_4) {
    extern uint8_t g_43a2b4;
    extern uint32_t g_43a2f4, g_43a234, g_43a2c0, g_43a2bc, g_43a2c4, g_43a23c;
    uint32_t v2, v4, v5;
    uint8_t v1 = g_43a2b4;
    *(uint32_t*)(esp - 0x18) = esi;
    *(uint32_t*)(esp - 0x1c) = edi;
    if ((v1 & 0x20) != 0) return;
    if ((int32_t)*(uint32_t*)(esp + 4) < 0) {
        sub_408a50(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408a50's returns are not understood (depth-unknown) */
        return;
    }
    sub_4105fb(/*?*/ esp - 0x14, /*?*/ 0x41c0f4, /*?*/ *(uint32_t*)(esp + 4));
    if (g_43a2f4 != 0) sub_402740();
    g_43a2f4 = 0;
    if (g_43a234 != 0 && g_43a2c0 != 0) g_43a2c0 = 0;
    if (g_43a2bc == 0) {
        v2 = esp - 0x1c;
    } else {
        *(uint32_t*)(esp - 0x20) = g_43a2bc;
        all3927_ordinal_544(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v2 = unknown_esp_408b4f + 4;
    }
    *(uint32_t*)(v2 - 4) = v2 + 8;
    all3927_ordinal_786(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v3 = unknown_esp_408b5d + 4;
    g_43a2bc = unknown_eax_408b5d;
    if (unknown_eax_408b5d == unknown_edi_408b5d) {
        if (g_43a23c == unknown_edi_408b5d) {
            v4 = unknown_eax_408b5d;
            if (g_43a2f4 == unknown_edi_408b5d && v4 == unknown_edi_408b5d) {
                g_43a2c4 = unknown_edi_408b5d;
                if (g_43a234 != unknown_edi_408b5d) {
                    *(uint32_t*)(v3 - 4) = unknown_esi_408b5d;
                    v5 = v3 + 8;
                    *(uint32_t*)(v3 - 8) = 0x41c0cc;
                    *(uint32_t*)(v3 - 0xc) = v5;
                    sub_4105fb(/* unknown arguments */);
                    *(uint32_t*)(v3 - 0x10) = unknown_esi_408b5d;
                    *(uint32_t*)(v3 - 0x14) = 0x41c0c0;
                    *(uint32_t*)(v3 - 0x18) = v5;
                    g_43a2c0 = unknown_edi_408b5d;
                    sub_4105fb(/* unknown arguments */);
                    g_43a2c0 = unknown_edi_408b5d;
                }
            }
            sub_408aa0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408aa0's returns are not understood (depth-unknown) */
            return;
        }
        *(uint32_t*)unknown_esp_408b5d = unknown_esi_408b5d;
        *(uint32_t*)(unknown_esp_408b5d - 4) = 0x41c0b4;
        *(uint32_t*)(unknown_esp_408b5d - 8) = unknown_esp_408b5d + 0xc;
        sub_4105fb(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_408b5d - 0xc) = 1;
        *(uint32_t*)(unknown_esp_408b5d - 0x10) = unknown_esp_408b5d + 0xc;
        if (sub_402750() != 0) {
            g_43a2f4 = 1;
            sub_408aa0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408aa0's returns are not understood (depth-unknown) */
            return;
        }
    } else {
        *(uint32_t*)unknown_esp_408b5d = 0xffffffff;
        *(uint32_t*)(unknown_esp_408b5d - 4) = unknown_eax_408b5d;
        g_43a2c4 = unknown_esi_408b5d;
        all3927_ordinal_892(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        v3 = unknown_esp_408b78 + 8;
        if (unknown_eax_408b78 != 0) {
            *(uint32_t*)(unknown_esp_408b78 + 4) = 0x41c0d8;
            sub_406160(/* unknown arguments */);
        }
    }
    v4 = g_43a2bc;
    if (g_43a2f4 == unknown_edi_408b5d && v4 == unknown_edi_408b5d) {
        g_43a2c4 = unknown_edi_408b5d;
        if (g_43a234 != unknown_edi_408b5d) {
            *(uint32_t*)(v3 - 4) = unknown_esi_408b5d;
            v5 = v3 + 8;
            *(uint32_t*)(v3 - 8) = 0x41c0cc;
            *(uint32_t*)(v3 - 0xc) = v5;
            sub_4105fb(/* unknown arguments */);
            *(uint32_t*)(v3 - 0x10) = unknown_esi_408b5d;
            *(uint32_t*)(v3 - 0x14) = 0x41c0c0;
            *(uint32_t*)(v3 - 0x18) = v5;
            g_43a2c0 = unknown_edi_408b5d;
            sub_4105fb(/* unknown arguments */);
            g_43a2c0 = unknown_edi_408b5d;
        }
    }
    sub_408aa0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408aa0's returns are not understood (depth-unknown) */
}

/* 0x408e10 [complete] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_408e10(uint32_t stack_4) {
    extern uint32_t g_43a2e0, g_43a2dc, g_42871c, g_43a2d0;
    if (((uint8_t)(g_43a2dc == 0) & (uint32_t)(uint8_t)(g_43a2e0 == 0)) != 0) {
        return sub_403dd0(stack_4, g_42871c);
    }
    uint32_t v1 = g_43a2d0;
    if ((int32_t)v1 >= 0) v1 = sub_406160(0x41c1d0);
    g_43a2d0 = stack_4;
    return v1;
}

/* 0x4090a0 [complete] */
uint32_t sub_4090a0() {
    extern uint32_t g_4271d4;
    return g_4271d4;
}

/* 0x4090b0 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_4090b0(uint32_t stack_4) {
    extern uint8_t g_42c1b7;
    extern uint32_t g_4271d8;
    uint32_t v1 = stack_4;
    g_4271d8 = g_4271d8 + v1;
    if ((int32_t)v1 <= 0) return v1;
    uint8_t v2 = g_42c1b7;
    v1 = (v1 & 0xffffff00) | v2;
    if ((int8_t)v2 <= 0) return v1;
    return sub_407c90((uint32_t)(int8_t)v2);
}

/* 0x4090e0 [partial] */
// assumes: i386_cdecl 4 (callee ret 3, caller cleanup 1) at 4 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_4090e0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint16_t g_43a0c8;
    extern uint32_t g_41b0e4, g_41b0e8, g_43a26c, g_4250a4, g_4369bc;
    uint32_t v7, v9, v10, v11;
    int32_t v16;
    int32_t v17;
    uint32_t v1 = g_41b0e4;
    *(uint32_t*)(esp - 0x10) = edi;
    if ((int32_t)v1 >= 0) {
        *(uint8_t*)(*(uint32_t*)(esp + 0xc)) = 0;
        if ((int32_t)g_41b0e8 < 0) return;
        uint32_t v2 = g_41b0e4 + (g_41b0e4 + g_41b0e4 * 4) * 8;
        uint8_t v3 = *(uint8_t*)(((g_41b0e8 + g_41b0e8 * 8) << 2) + (v2 + v2 * 4) * 4 + 0x42c740) & 2;
        if (v3 == 0) return;
        if ((int32_t)sub_404580() < 0) return;
    } else {
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        int32_t v4 = unknown_esi_409169 + unknown_eax_409169;
        int32_t v5 = (int16_t)g_43a0c8;
        *(uint32_t*)(unknown_esp_409169 + 0x18) = v4;
        uint32_t v6 = (int32_t)unknown_ebp_409169 < (int32_t)unknown_edi_409169;
        if (((uint8_t)(v4 >= (int32_t)unknown_ecx_409169) | (uint32_t)(uint8_t)((int32_t)unknown_ebp_409169 >= v5) | v6 | (uint8_t)(v4 < (int32_t)unknown_edi_409169)) != 0) {
            *(uint8_t*)(*(uint32_t*)(unknown_esp_409169 + 0x1c)) = 0;
            return v6;
        }
        *(uint32_t*)(unknown_esp_409169 - 4) = v4;
        *(uint32_t*)(unknown_esp_409169 - 8) = unknown_ebp_409169;
        *(uint8_t*)(*(uint32_t*)(unknown_esp_409169 + 0x1c)) = 0;
        sub_408360(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x408360 reads eax at entry, outside the 32-bit conventions */
        v7 = unknown_esp_4091b5 + 8;
        if ((int32_t)unknown_eax_4091b5 >= (int32_t)unknown_edi_4091b5) {
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            return;
        }
        uint32_t v8 = g_43a26c;
        *(uint32_t*)(unknown_esp_4091b5 + 0x1c) = unknown_edi_4091b5;
        if ((int32_t)*(uint32_t*)(v8 + 4) <= (int32_t)unknown_edi_4091b5) {
            v9 = unknown_esi_4091b5;
        } else {
            v10 = g_4250a4;
            v9 = unknown_esi_4091b5;
            v11 = unknown_edi_4091b5;
            do {
                uint32_t v12 = v11 + v10;
                if (*(uint8_t*)(v12 + 0x18) != 0) {
                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v12 + 4);
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_409228 - 4) = unknown_eax_409228 + unknown_ebx_409228;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_409238 - 4) = unknown_ecx_409238 - unknown_eax_409238;
                    *(uint32_t*)(unknown_esp_409238 - 8) = unknown_ebx_409238;
                    *(uint32_t*)(unknown_esp_409238 - 0xc) = *(uint32_t*)(unknown_esp_409238 + 0x20);
                    *(uint32_t*)(unknown_esp_409238 - 0x10) = unknown_ebp_409238;
                    uint32_t v13 = sub_408180(/* unknown arguments */);
                    v7 = unknown_esp_409238 + 8;
                    if (v13 != 0) {
                        uint32_t v14 = *(uint32_t*)(unknown_esp_409238 + 0x1c) + *(uint32_t*)(unknown_esp_409238 + 0x1c) * 2;
                        if (*(uint8_t*)((v14 + v14 * 4) * 2 + 0x43a0ec) != 0) {
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            return;
                        }
                        *(uint32_t*)(unknown_esp_409238 + 4) = *(uint32_t*)(unknown_esp_409238 + 0x1c);
                        *(uint32_t*)unknown_esp_409238 = 0x41c29c;
                        *(uint32_t*)(unknown_esp_409238 - 4) = *(uint32_t*)(unknown_esp_409238 + 0x24);
                        return sub_4105fb(/* unknown arguments */);
                    }
                    v10 = g_4250a4;
                    v9 = *(uint32_t*)(unknown_esp_409238 + 0x20);
                    v11 = unknown_edi_409238;
                }
                uint32_t v15 = v7 + 0x14;
                v16 = *(uint32_t*)v15 + 1;
                v11 = v11 + 0x1c;
                v17 = *(uint32_t*)(g_43a26c + 4);
                *(uint32_t*)v15 = v16;
            } while (v16 < v17);
        }
        uint32_t v18 = g_4369bc;
        *(uint32_t*)(v7 - 4) = v9;
        *(uint32_t*)(v7 - 8) = unknown_ebp_4091b5;
        *(uint32_t*)(v7 - 0xc) = v18;
        if ((int32_t)((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(v18 + 0x1c) + 0x20))(/* unknown arguments */) <= 0) return;
    }
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    return;
}

/* 0x409690 [complete] */
uint32_t sub_409690(uint32_t stack_4) {
    extern uint32_t g_42e7d4;
    uint32_t v1 = (stack_4 + stack_4 * 4) << 6;
    *(uint16_t*)(v1 + g_42e7d4 + 0x3c) = 0;
    *(uint16_t*)(v1 + g_42e7d4 + 0x3a) = 0;
    return v1;
}

/* 0x409720 [partial] */
// assumes: i386_cdecl 6 (callee ret 1, caller cleanup 5) at 6 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_409720(uint32_t stack_4) {
    extern uint16_t g_4346d0;
    extern uint32_t g_4271e8, g_42871c, g_4369b4, g_41b0d4, g_41b0d0, g_43a25c, g_43a258, g_41a218;
    uint32_t v3, v11;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = ecx;
    uint32_t v1 = g_4271e8;
    *(uint32_t*)(esp - 0x14) = edi;
    if (v1 == 0) return;
    uint32_t v2 = *(uint32_t*)(esp + 4);
    if (v2 == 0) {
        if ((int16_t)g_4346d0 > (int16_t)v2) {
            v3 = 0x44;
            do {
                v2 = v2 + 1;
                *(uint16_t*)(v3 + g_42871c) = 1;
                v3 = v3 + 2;
            } while ((int32_t)v2 < (int32_t)(uint32_t)(int16_t)g_4346d0);
        }
        return sub_405230();
    }
    if (v2 == 1) {
        return sub_407350(0x41c448);
    }
    if (v2 != 2) {
        if (v2 != 3) {
            sub_406160(0x41c40c);
            return;
        }
        sub_402fb0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402fb0's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_4098cf - 4) = 0x41c42c;
        sub_40dea0(/* unknown arguments */);
        sub_402fe0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402fe0's returns are not understood (depth-unknown) */
        if ((int32_t)unknown_esi_4098e3 < 0) return;
        *(uint32_t*)(unknown_esp_4098e3 - 4) = unknown_esi_4098e3;
        return sub_408e10(/* unknown arguments */);
    }
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(g_4369b4 + 4);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(g_4369b4);
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v4 = g_4369b4;
    *(uint32_t*)(unknown_ebp_40979e + 8) = unknown_eax_40979e;
    uint32_t v5 = *(uint32_t*)unknown_eax_40979e;
    *(uint32_t*)(unknown_esp_40979e - 4) = *(uint32_t*)(unknown_eax_40979e + 4);
    *(uint32_t*)(unknown_esp_40979e - 8) = v5;
    *(uint32_t*)(unknown_esp_40979e - 0xc) = *(uint32_t*)(unknown_esp_40979e - 0x10) = *(uint32_t*)(unknown_esp_40979e - 0x14) = *(uint32_t*)(unknown_esp_40979e - 0x18) = 0;
    *(uint32_t*)(unknown_esp_40979e - 0x1c) = unknown_eax_40979e;
    *(uint32_t*)(unknown_esp_40979e - 0x20) = v4;
    all3927_ordinal_469(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v6 = g_42871c;
    uint32_t v7 = *(uint32_t*)(unknown_esi_4097c0 + 0x1c);
    uint32_t v8 = *(uint32_t*)(v6 + 0x14);
    *(uint32_t*)(unknown_esp_4097c0 - 4) = *(uint32_t*)(v6 + 0x18);
    *(uint32_t*)(unknown_esp_4097c0 - 8) = v8;
    *(uint32_t*)(unknown_esp_4097c0 - 0xc) = unknown_esi_4097c0;
    uint32_t v9 = ((uint32_t (*)())*(uint32_t*)(v7 + 0x20))(/* unknown arguments */);
    uint32_t v10 = unknown_esp_4097c0 + 0x28;
    if (v9 == 0) {
        *(uint32_t*)(unknown_esp_4097c0 + 0x24) = unknown_esi_4097c0;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return;
    }
    if ((int32_t)*(uint32_t*)unknown_esi_4097c0 > 0) {
        v11 = 0;
        do {
            int32_t v12 = *(uint32_t*)(unknown_esi_4097c0 + 4);
            *(uint32_t*)(unknown_ebp_4097c0 - 4) = 0;
            if (v12 > 0) {
                while (true) {
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_4097c0 + 8) + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_409811 + 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_ebx_409821 > 0) {
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_409821 + 8) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        *(uint8_t*)(unknown_eax_409830 + unknown_edi_409830) = 1;
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_409830 + 8) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    }
                    int32_t v13 = *(uint32_t*)(unknown_ebp_409821 - 4) + 1;
                    int32_t v14 = *(uint32_t*)(unknown_esi_409821 + 4);
                    *(uint32_t*)(unknown_ebp_409821 - 4) = v13;
                    if (v13 >= v14) {
                        v10 = unknown_esp_409821;
                        v11 = unknown_edi_409821;
                        break;
                    }
                }
            }
            v11 = v11 + 1;
        } while ((int32_t)v11 < (int32_t)*(uint32_t*)unknown_esi_4097c0);
    }
    uint32_t v15 = g_42871c;
    *(uint32_t*)(v10 - 4) = 0xe;
    uint32_t v16 = *(uint32_t*)(v15 + 0x14);
    *(uint32_t*)(v10 - 8) = *(uint32_t*)(v15 + 0x18);
    *(uint32_t*)(v10 - 0xc) = v16;
    *(uint32_t*)(v10 - 0x10) = unknown_esi_4097c0;
    all3927_ordinal_619(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v17 = *(uint32_t*)unknown_esi_409866 * g_41b0d0;
    uint32_t v18 = g_43a25c;
    *(uint32_t*)(unknown_esp_409866 - 4) = *(uint32_t*)(unknown_esi_409866 + 4) * g_41b0d4;
    uint32_t v19 = g_43a258;
    *(uint32_t*)(unknown_esp_409866 - 8) = v17;
    uint32_t v20 = g_41a218;
    *(uint32_t*)(unknown_esp_409866 - 0xc) = 0 - v18;
    uint32_t v21 = *(uint32_t*)v20;
    *(uint32_t*)(unknown_esp_409866 - 0x10) = 0 - v19;
    *(uint32_t*)(unknown_esp_409866 - 0x14) = unknown_esi_409866;
    *(uint32_t*)(unknown_esp_409866 - 0x18) = v21;
    all3927_ordinal_1029(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40989c - 4) = unknown_esi_40989c;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    if (unknown_eax_4098b2 == 0) {
        do {
            all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        } while (unknown_eax_4098b8 == 0);
    }
    sub_402770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402770's returns are not understood (depth-unknown) */
    return;
}

/* 0x4099c0 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 4 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_4099c0(uint32_t stack_4) {
    extern uint32_t g_43a2a8, g_425074;
    uint32_t v5;
    if (g_43a2a8 != 0) return 0;
    uint32_t v1 = g_425074;
    uint32_t v2 = ((stack_4 << 7) - stack_4) << 1;
    if ((int32_t)*(uint32_t*)(v2 + v1) <= 0) return 1;
    uint32_t v3 = 0;
    uint32_t v4 = v2;
    while (true) {
        if (g_43a2a8 != 0) return 0;
        v5 = *(uint32_t*)(v1 + v4 + 4);
        if (v5 != 0) {
            if (v5 - 1 <= 0x19) break;
            sub_4105fb(/*?*/ esp - 0x34, /*?*/ 0x41c4a8, /*?*/ v5 - 1);
            sub_406160(esp - 0x34 /* , more arguments unknown */);
        }
        v1 = g_425074;
        v3 = v3 + 1;
        v4 = v4 + 0x19;
        if ((int32_t)v3 >= (int32_t)*(uint32_t*)(v2 + v1)) return 1;
    }
    __jump_indirect(*(uint32_t*)((v5 - 1) * 4 + 0x409cf8));
}

/* 0x409d60 [partial] */
// assumes: i386_cdecl 10 (callee ret 6, caller cleanup 4) at 10 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of edi not shown
uint32_t sub_409d60(uint32_t stack_4) {
    extern uint32_t g_41d6fc, g_425074, g_43a2e0, g_43a2dc, g_43a2d0, g_42871c;
    sub_4105fb(/*?*/ esp - 0x34, /*?*/ g_41d6fc, /*?*/ *(uint32_t*)(esp + 4), /*?*/ edi, /*?*/ esi);
    *(uint32_t*)(esp - 0x4c) = 0x41b270;
    *(uint32_t*)(esp - 0x50) = esp - 0x34;
    sub_4105ce(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105ce's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_409d85 + 0x14;
    if (unknown_eax_409d85 == 0) {
        *(uint32_t*)(unknown_esp_409d85 + 0x10) = unknown_esp_409d85 + 0x1c;
        sub_406160(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406160's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_409d98 - 4) = 0x41c5bc;
        sub_406160(/* unknown arguments */);
        v1 = unknown_esp_409d98 + 4;
    }
    uint32_t v2 = v1 - 4;
    *(uint32_t*)v2 = unknown_edi_409d85;
    if (sub_40fd30(/* unknown arguments */) != 2) {
        *(uint32_t*)v2 = 0x41c590;
        sub_406160(/* unknown arguments */);
    }
    *(uint32_t*)v2 = unknown_edi_409d85;
    if (sub_40fd30(/* unknown arguments */) != 0xfe) {
        *(uint32_t*)v2 = 0x41c568;
        sub_406160(/* unknown arguments */);
    }
    *(uint32_t*)v2 = unknown_edi_409d85;
    uint32_t v3 = sub_40fd30(/* unknown arguments */);
    *(uint32_t*)(v1 - 8) = ((v3 << 7) - v3) << 1;
    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_409df4 - 4) = unknown_edi_409df4;
    *(uint32_t*)(unknown_esp_409df4 - 8) = 0xfe;
    *(uint32_t*)(unknown_esp_409df4 - 0xc) = unknown_esi_409df4;
    *(uint32_t*)(unknown_esp_409df4 - 0x10) = unknown_eax_409df4;
    g_425074 = unknown_eax_409df4;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_409df4 - 0x14) = unknown_edi_409df4;
    sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
    uint32_t v4 = g_43a2e0;
    *(uint32_t*)(unknown_esp_409e0c - 4) = 0;
    g_43a2e0 = v4 + 1;
    sub_4099c0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4099c0's returns are not understood (tail) */
    g_43a2e0 = g_43a2e0 - 1;
    if ((int32_t)g_43a2dc <= 0) {
        uint32_t v5 = g_43a2d0;
        if ((int32_t)v5 >= 0) {
            *(uint32_t*)(unknown_esp_409e20 + 0x24) = g_42871c;
            *(uint32_t*)(unknown_esp_409e20 + 0x20) = v5;
            sub_403dd0(/* unknown arguments */);
            g_43a2d0 = 0xffffffff;
        }
    }
    *(uint32_t*)(unknown_esp_409e20 + 0x24) = g_425074;
    return sub_410427(/* unknown arguments */);
}

/* 0x409e80 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of esi not shown
uint32_t sub_409e80(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43a274;
    *(uint32_t*)(esp - 8) = edi;
    if ((int32_t)*(uint32_t*)(esp + 8) < 0) return 0xffffffff;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = *(uint32_t*)(v1 + 0x458) + *(uint32_t*)(esp + 8);
    uint32_t v3 = esp - 8;
    while (true) {
        uint8_t v4 = *(uint8_t*)v2;
        if (v4 == 1) {
            uint32_t v5 = *(uint32_t*)((uint32_t)(int16_t)*(uint16_t*)(v2 + 3) * 4 + 0x428740);
            *(uint32_t*)(v3 - 4) = (int16_t)*(uint16_t*)(v2 + 1);
            *(uint32_t*)(v3 - 8) = 1;
            *(uint32_t*)(v3 - 0xc) = v5;
            sub_407080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407080's returns are not understood (depth-unknown) */
            v3 = unknown_esp_409eb3 + 0xc;
            v2 = unknown_esi_409eb3 + 5;
            v1 = unknown_edi_409eb3;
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
                        *(uint32_t*)(v3 - 4) = 0x41c5e4;
                        sub_406160(/* unknown arguments */);
                    } else {
                        uint32_t v6 = g_43a274;
                        *(uint32_t*)(v3 - 4) = (int16_t)*(uint16_t*)(v2 + 1);
                        *(uint32_t*)(v3 - 8) = 0x41c5fc;
                        *(uint32_t*)(v3 - 0xc) = v6;
                        sub_403260(/* unknown arguments */);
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

/* 0x409fa0 [partial] */
// assumes: i386_thiscall 1 (callee ret 1), i386_cdecl 13 (caller cleanup 6, callee ret 6, callee ret, depth unproven 1) at 14 calls with inferred arguments; eax is set for 1 call, which the convention does not pass; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_409fa0(uint32_t stack_4) {
    extern uint8_t g_42c1b9, g_428720, g_42c1bc;
    extern uint32_t g_429554, g_420e28, g_4271c0, g_4271c8, g_41ecdc, g_4250bc, g_42871c, g_42b77c, g_43ac24, g_433e94;
    uint32_t v8, v12, v14, v15, v22, v30, v31, v35, v36, v37, v38, v43, v44;
    flags_t v13;
    int32_t v29;
    int32_t v42;
    *(uint32_t*)(esp - 0x5c) = ebx;
    *(uint32_t*)(esp - 0x60) = g_429554;
    *(uint32_t*)(esp - 0x64) = 0x41ba28;
    *(uint32_t*)(esp - 0x44) = 1;
    uint32_t v1 = sub_401570(ecx, 0x41ba28, g_429554);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    uint32_t v3 = g_420e28;
    *(uint32_t*)(esp - 0x40) = v1;
    uint32_t v4 = g_4271c0;
    *(uint32_t*)(esp - 0x34) = v3;
    *(uint32_t*)(esp - 0x4c) = 0xffffffff;
    uint32_t v5 = v4 + (((v2 + v2 * 8) << 5) + v2) * 4;
    uint32_t v6 = (int16_t)*(uint16_t*)(v5 + 0x47a);
    *(uint32_t*)(esp - 0x68) = v6;
    uint32_t v7 = sub_409e80(v5, v6 /* , more arguments unknown */);
    if (v7 == 0xfffffffe) return v7;
    if ((int32_t)v7 >= 0) {
        *(uint32_t*)(esp + 4) = v7;
        v2 = v7;
    }
    if ((int32_t)v2 < 0) {
        v8 = esp - 0x5c;
        *(uint32_t*)(v8 - 4) = *(uint32_t*)(v8 + 0x28);
        return sub_4042e0(/* unknown arguments */);
    }
    *(uint32_t*)(esp - 0x60) = ebp;
    *(uint32_t*)(esp - 0x68) = edi;
    uint32_t v9 = esp - 0x68;
    do {
        *(uint32_t*)(v9 - 4) = 6;
        sub_4042e0(/* unknown arguments */);
        uint32_t v10 = v9 + 0x1c;
        *(uint32_t*)(v9 + 0x30) = g_4271c0 + (((v2 + v2 * 8) << 5) + v2) * 4;
        if (*(uint32_t*)v10 != v2) *(uint32_t*)v10 = v2;
        sub_402f50(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f50's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40a040 - 4) = 0;
        sub_4013d0(/* unknown arguments */);
        int32_t v11 = *(uint32_t*)(unknown_edi_40a040 + 0x480);
        *(uint32_t*)(unknown_esp_40a040 + 0x2c) = 0;
        if (v11 <= 0) {
            v12 = 0;
            *(uint32_t*)(unknown_esp_40a040 - 4) = 0x41c60c;
            sub_406160(/* unknown arguments */);
            v13 = __flags_x86_subtract_subtract32(v12, 1);
        } else {
            v14 = unknown_edi_40a040 + 0x41c;
            v15 = 0;
            v12 = 0;
            do {
                if ((*(uint8_t*)v14 & 1) != 0) {
                    *(uint8_t*)(unknown_esp_40a040 + v12 + 0x38) = v15;
                    v12 = v12 + 1;
                }
                v15 = v15 + 1;
                v14 = v14 + 4;
            } while ((int32_t)v15 < v11);
            *(uint32_t*)(unknown_esp_40a040 + 0x2c) = v12;
            if ((int32_t)v12 >= 1) {
                v13 = __flags_x86_subtract_subtract32(v12, 1);
            } else {
                *(uint32_t*)(unknown_esp_40a040 - 4) = 0x41c60c;
                sub_406160(/* unknown arguments */);
                v13 = __flags_x86_subtract_subtract32(v12, 1);
            }
        }
        if (!__x86_cond_le(v13)) {
            uint8_t v16 = g_42c1b9;
            g_428720 = 0;
            if ((int8_t)v16 <= 0) {
                uint32_t v17 = g_41ecdc;
                *(uint32_t*)(unknown_esp_40a040 - 4) = 0;
                uint32_t v18 = v17 - v12 * *(uint32_t*)(unknown_esp_40a040 + 0x28);
                uint32_t v19 = g_4271c8;
                uint32_t v20 = *(uint32_t*)(v19 + 0x1c);
                *(uint32_t*)(unknown_esp_40a040 - 8) = v17 - 1;
                uint32_t v21 = g_4250bc;
                *(uint32_t*)(unknown_esp_40a040 + 0x18) = v18 - 1;
                *(uint32_t*)(unknown_esp_40a040 - 0xc) = v21 - 1;
                *(uint32_t*)(unknown_esp_40a040 - 0x10) = v18 - 2;
                *(uint32_t*)(unknown_esp_40a040 - 0x14) = 0;
                *(uint32_t*)(unknown_esp_40a040 - 0x18) = v19;
                ((uint32_t (*)())*(uint32_t*)(v20 + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v22 = unknown_esp_40a129 + 0x18;
                *(uint32_t*)(unknown_esp_40a129 + 0x38) = g_4250bc - 5;
            } else {
                *(uint32_t*)(unknown_esp_40a040 - 4) = 0;
                uint32_t v23 = (uint32_t)(int8_t)v16 + ((uint32_t)(int8_t)v16 + (uint32_t)(int8_t)v16 * 4) * 8;
                uint32_t v24 = g_4271c8;
                uint32_t v25 = (v23 + v23 * 4) * 4;
                uint32_t v26 = *(uint32_t*)(v25 + 0x42c39c);
                uint32_t v27 = *(uint32_t*)(v24 + 0x1c);
                *(uint32_t*)(unknown_esp_40a040 - 8) = *(uint32_t*)(v25 + 0x42c3a4);
                *(uint32_t*)(unknown_esp_40a040 + 0x18) = v26;
                uint32_t v28 = *(uint32_t*)(v25 + 0x42c398);
                *(uint32_t*)(unknown_esp_40a040 - 0xc) = *(uint32_t*)(v25 + 0x42c3a0);
                *(uint32_t*)(unknown_esp_40a040 - 0x10) = v26;
                *(uint32_t*)(unknown_esp_40a040 - 0x14) = v28;
                *(uint32_t*)(unknown_esp_40a040 - 0x18) = v24;
                *(uint32_t*)(unknown_esp_40a040 + 0x24) = v28;
                ((uint32_t (*)())*(uint32_t*)(v27 + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v22 = unknown_esp_40a0e5 + 0x18;
                *(uint32_t*)(unknown_esp_40a0e5 + 0x38) = *(uint32_t*)(unknown_esi_40a0e5 + 8) - unknown_edi_40a0e5 - 5;
            }
            *(uint32_t*)(v22 + 0x10) = 0xfffffff6;
            while (true) {
            L_40a143:
                v29 = *(uint32_t*)(v22 + 0x18) + 1;
                if ((int32_t)unknown_ebp_40a0e5 <= 0) {
                    v30 = unknown_ebp_40a0e5;
                } else {
                    *(uint32_t*)(v22 + 0x14) = v22 + 0x48;
                    v31 = 0;
                    do {
                        uint32_t v32 = v22 - 4;
                        *(uint32_t*)v32 = *(uint32_t*)(g_42871c + 0x20) >> 0x18;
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
                        sub_406940(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406940's returns are not understood (depth-unknown) */
                        v22 = unknown_esp_40a1a5 + 0xc;
                        *(uint16_t*)(*(uint32_t*)(unknown_esp_40a1a5 + 0x20)) = (uint16_t)unknown_edi_40a1a5;
                        v35 = g_42b77c;
                        if ((int32_t)v35 <= 0) {
                            v30 = unknown_ebp_40a1a5;
                            v36 = unknown_edi_40a1a5;
                        } else {
                            v37 = 0x42b7d0;
                            v38 = 0;
                            v36 = unknown_edi_40a1a5;
                            do {
                                uint32_t v39 = g_429554;
                                *(uint32_t*)(unknown_esp_40a1a5 + 8) = v37;
                                *(uint32_t*)(unknown_esp_40a1a5 + 4) = v39;
                                *(uint32_t*)unknown_esp_40a1a5 = v36;
                                *(uint32_t*)(unknown_esp_40a1a5 - 4) = ((0 - (uint32_t)(v38 > 0)) & 6) + *(uint32_t*)(unknown_esp_40a1a5 + 0x30);
                                sub_4015d0(/* unknown arguments */eax=v35);
                                v36 = v36 + *(uint32_t*)(unknown_esp_40a1a5 + 0x34);
                                v35 = g_42b77c;
                                v38 = v38 + 1;
                                v37 = v37 + 0x64;
                            } while ((int32_t)v38 < (int32_t)v35);
                            v30 = *(uint32_t*)(unknown_esp_40a1a5 + 0x38);
                        }
                        v29 = v36 + (uint32_t)(int8_t)g_42c1bc;
                        v31 = unknown_ebx_40a1a5 + 1;
                        *(uint32_t*)(unknown_esp_40a1a5 + 0x20) = *(uint32_t*)(unknown_esp_40a1a5 + 0x20) + 2;
                    } while ((int32_t)v31 < (int32_t)v30);
                }
                *(uint32_t*)(v22 - 4) = 1;
                sub_40ef10(/* unknown arguments */);
                while (true) {
                    *(uint32_t*)(v22 - 4) = 0;
                    sub_40ef10(/* unknown arguments */);
                    sub_406710();
                    int32_t v40 = g_43ac24;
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
                    sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180 reads esi at entry, outside the 32-bit conventions */
                    if (unknown_eax_40a2a4 == 0xffffffff) {
                        if (*(uint32_t*)(unknown_esp_40a2a4 + 0x14) != unknown_esi_40a2a4) {
                            *(uint32_t*)(unknown_esp_40a2a4 - 4) = 2;
                            sub_40ef10(/* unknown arguments */);
                            v22 = unknown_esp_40a2a4;
                            goto L_40a143;
                        }
                        v22 = unknown_esp_40a2a4;
                        v30 = unknown_ebp_40a2a4;
                        v29 = unknown_edi_40a2a4;
                    } else {
                        if ((int32_t)unknown_esi_40a2a4 >= 0) break;
                        v22 = unknown_esp_40a2a4;
                        v30 = unknown_ebp_40a2a4;
                        v29 = unknown_edi_40a2a4;
                    }
                }
                break;
            }
            *(uint32_t*)(unknown_esp_40a2a4 - 4) = 2;
            sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
        }
        all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        if (unknown_eax_40a2f4 != 0) {
            do {
                sub_402770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402770's returns are not understood (depth-unknown) */
                all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            } while (unknown_eax_40a2ff != 0);
        }
        sub_402f80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f80's returns are not understood (depth-unknown) */
        uint32_t v45 = unknown_esi_40a305 * 8 - unknown_esi_40a305;
        *(uint32_t*)(unknown_esp_40a305 - 4) = g_433e94;
        *(uint32_t*)(unknown_esp_40a305 - 8) = 1;
        *(uint32_t*)(unknown_esp_40a305 - 0xc) = unknown_edi_40a305 + (v45 + v45 * 4) * 2;
        sub_407080(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x407080's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40a323 - 4) = (int16_t)*(uint16_t*)(unknown_edi_40a323 + unknown_esi_40a323 * 2 + 0x45c);
        *(uint32_t*)(unknown_esp_40a323 - 8) = unknown_edi_40a323;
        uint32_t v46 = sub_409e80(/* unknown arguments */);
        v9 = unknown_esp_40a323 + 0xc;
        if (v46 == 0xfffffffe) break;
        if ((int32_t)v46 < 0) {
            v2 = unknown_ebx_40a323;
        } else {
            *(uint32_t*)(unknown_esp_40a323 + 0x78) = v46;
            v2 = v46;
        }
    } while ((int32_t)v2 >= 0);
    v8 = unknown_esp_40a323 + 0x18;
    *(uint32_t*)(v8 - 4) = *(uint32_t*)(v8 + 0x28);
    return sub_4042e0(/* unknown arguments */);
}

/* 0x40a670 [partial] */
// assumes: i386_cdecl 24 (callee ret 16, caller cleanup 8) at 24 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40a670(uint32_t stack_4) {
    extern uint32_t g_41b11c, g_41b124, g_41b120, g_41ecdc, g_43a294, g_43a298, g_4271d4, g_420e28, g_43a258, g_43a25c, g_43a264, g_43a274, g_4250a0, g_42e7d4, g_436164, g_42e7cc, g_433e90, g_42e7d0, g_43a278, g_43a2b0, g_4271c0, g_41b0e4, g_41b0e8, g_41b0ec, g_4271e4, g_43a2c8;
    uint32_t v7, v16, v23, v27, v30, v31, v34, v42, v43;
    flags_t v6, v15;
    int32_t v32;
    sub_4105fb(/*?*/ esp - 0x848, /*?*/ g_41b11c, /*?*/ *(uint32_t*)(esp + 4), /*?*/ edi, /*?*/ esi, /*?*/ ebp, /*?*/ ebx);
    *(uint32_t*)(esp - 0x874) = 0x41b270;
    *(uint32_t*)(esp - 0x878) = esp - 0x848;
    sub_4105ce(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105ce's returns are not understood (depth-unknown) */
    if (unknown_eax_40a69a == 0) return 0xffffffff;
    uint32_t v1 = g_41b124;
    *(uint32_t*)(unknown_esp_40a69a + 0x10) = unknown_eax_40a69a;
    *(uint32_t*)(unknown_esp_40a69a + 0xc) = 1;
    *(uint32_t*)(unknown_esp_40a69a + 8) = v1;
    *(uint32_t*)(unknown_esp_40a69a + 4) = unknown_esp_40a69a + 0x44;
    sub_4100c0(/* unknown arguments */);
    uint32_t v2 = g_41b120;
    *(uint8_t*)(unknown_esp_40a69a + 0x14 + g_41b124 + 0x30) = 0;
    uint32_t v3 = unknown_esp_40a69a + 0x44;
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
    *(uint32_t*)(unknown_esp_40a69a + 0x10) = unknown_eax_40a69a;
    if (v7 != 0) {
        sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
        return 0xfffffffe;
    }
    *(uint32_t*)(unknown_esp_40a69a + 0xc) = unknown_esp_40a69a + 0x44;
    sub_4018d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4018d0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a732 - 4) = unknown_ebp_40a732;
    uint32_t v10 = sub_41912a(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_40a732 + 4) = unknown_ebp_40a732;
    if (v10 != 7) {
        sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
        return 0xfffffffd;
    }
    *(uint32_t*)unknown_esp_40a732 = 1;
    uint32_t v11 = unknown_esp_40a732 + 0x38;
    *(uint32_t*)(unknown_esp_40a732 - 4) = 8;
    *(uint32_t*)(unknown_esp_40a732 - 8) = v11;
    sub_4100c0(/* unknown arguments */);
    *(uint8_t*)(unknown_esp_40a732 + 0x40) = 0;
    uint32_t v12 = 0x41c660;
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
    *(uint32_t*)(unknown_esp_40a732 + 4) = unknown_ebp_40a732;
    if (v16 != unknown_edi_40a732) {
        sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
        return 0xfffffffc;
    }
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    if (unknown_eax_40a7c7 != g_41ecdc) {
        *(uint32_t*)unknown_esp_40a7c7 = 0x41c73c;
        sub_406160(/* unknown arguments */);
    }
    *(uint32_t*)unknown_esp_40a7c7 = 0xffffffff;
    sub_4032e0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4032e0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a7e8 - 4) = unknown_ebp_40a7e8;
    g_43a294 = unknown_edi_40a7e8;
    g_43a298 = unknown_edi_40a7e8;
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a7fa - 4) = unknown_eax_40a7fa;
    sub_402f10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f10's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a800 - 4) = unknown_ebp_40a800;
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a806 - 4) = unknown_ebp_40a806;
    g_4271d4 = unknown_eax_40a806;
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a811 - 4) = unknown_ebp_40a811;
    g_420e28 = unknown_eax_40a811;
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a81c - 4) = unknown_ebp_40a81c;
    g_43a258 = unknown_eax_40a81c;
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a827 - 4) = unknown_ebp_40a827;
    g_43a25c = unknown_eax_40a827;
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    g_43a264 = unknown_eax_40a832;
    uint32_t v19 = g_43a274;
    *(uint32_t*)(unknown_esp_40a832 - 4) = unknown_ebp_40a832;
    uint32_t v20 = *(uint32_t*)(*(uint32_t*)v19 + 0x28);
    if (sub_41912a(/* unknown arguments */) != v20) {
        *(uint32_t*)(unknown_esp_40a832 + 0x1c) = 0x41c700;
        sub_406160(/* unknown arguments */);
    }
    uint32_t v21 = g_43a274;
    *(uint32_t*)(unknown_esp_40a832 + 0x1c) = unknown_ebp_40a832;
    *(uint32_t*)(unknown_esp_40a832 + 0x18) = 1;
    *(uint32_t*)(unknown_esp_40a832 + 0x14) = v20;
    *(uint32_t*)(unknown_esp_40a832 + 0x10) = *(uint32_t*)(v21 + 4) + 0x400;
    sub_4100c0(/* unknown arguments */);
    uint32_t v22 = 0;
    do {
        v23 = g_4250a0;
        uint32_t v24 = v22 + v23;
        if (*(uint32_t*)(v24 + 0x144) != unknown_edi_40a832 && (int32_t)*(uint32_t*)(v24 + 0x140) > (int32_t)unknown_edi_40a832) {
            *(uint32_t*)(unknown_esp_40a832 + 0x1c) = *(uint32_t*)(v24 + 0x144);
            sub_410427(/* unknown arguments */);
            *(uint32_t*)(v22 + g_4250a0 + 0x140) = unknown_edi_40a832;
            *(uint32_t*)(v22 + g_4250a0 + 0x144) = unknown_edi_40a832;
            v23 = g_4250a0;
        }
        *(uint32_t*)(v22 + v23) = unknown_edi_40a832;
        v22 = v22 + 0x1334;
    } while ((int32_t)v22 < 0x1680f0);
    sub_403620(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403620's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40a8cf - 4) = unknown_ebp_40a8cf;
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    uint32_t v25 = unknown_esp_40a8d5 + 4;
    if ((int32_t)unknown_eax_40a8d5 > 0x12c) {
        *(uint32_t*)unknown_esp_40a8d5 = 0x41c6e4;
        sub_406160(/* unknown arguments */);
    }
    uint32_t v26 = 0;
    do {
        v27 = g_4250a0;
        uint32_t v28 = v26 + v27;
        if (((uint8_t)(*(uint32_t*)(v28 + 0x144) != 0) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)(v28 + 0x140) > 0)) != 0) {
            *(uint32_t*)unknown_esp_40a8d5 = *(uint32_t*)(v28 + 0x144);
            sub_410427(/* unknown arguments */);
            v27 = g_4250a0;
        }
        *(uint32_t*)(v26 + v27 + 0x140) = 0;
        *(uint32_t*)(v26 + g_4250a0 + 0x144) = 0;
        v26 = v26 + 0x1334;
    } while ((int32_t)v26 < 0x1680f0);
    uint32_t v29 = g_4250a0;
    *(uint32_t*)unknown_esp_40a8d5 = unknown_ebp_40a8d5;
    *(uint32_t*)(unknown_esp_40a8d5 - 4) = unknown_eax_40a8d5;
    *(uint32_t*)(unknown_esp_40a8d5 - 8) = 0x1334;
    *(uint32_t*)(unknown_esp_40a8d5 - 0xc) = v29;
    sub_4100c0(/* unknown arguments */);
    if ((int32_t)unknown_eax_40a8d5 > 0) {
        v30 = unknown_eax_40a8d5;
        v31 = 0;
        v32 = 0;
        do {
            uint32_t v33 = v31 + g_4250a0;
            if ((int32_t)*(uint32_t*)(v33 + 0x140) <= v32) {
                *(uint32_t*)(v33 + 0x144) = v32;
                v34 = v30;
            } else {
                *(uint32_t*)(v25 - 4) = *(uint32_t*)(v33 + 0x140) + 5;
                sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
                uint32_t v35 = g_4250a0;
                *(uint32_t*)(unknown_esp_40a97f - 4) = unknown_ebp_40a97f;
                *(uint32_t*)(unknown_esp_40a97f - 8) = 1;
                *(uint32_t*)(unknown_esi_40a97f + v35 + 0x144) = unknown_eax_40a97f;
                uint32_t v36 = unknown_esi_40a97f + g_4250a0;
                uint32_t v37 = *(uint32_t*)(v36 + 0x144);
                *(uint32_t*)(unknown_esp_40a97f - 0xc) = *(uint32_t*)(v36 + 0x140);
                *(uint32_t*)(unknown_esp_40a97f - 0x10) = v37;
                sub_4100c0(/* unknown arguments */);
                v25 = unknown_esp_40a97f + 4;
                v34 = unknown_ebx_40a97f;
                v31 = unknown_esi_40a97f;
                v32 = unknown_edi_40a97f;
            }
            v31 = v31 + 0x1334;
            v30 = v34 - 1;
        } while (v34 != 1);
    }
    *(uint32_t*)(v25 - 4) = unknown_ebp_40a8d5;
    *(uint32_t*)(v25 - 8) = 1;
    *(uint32_t*)(v25 - 0xc) = 0x1bc;
    *(uint32_t*)(v25 - 0x10) = 0x4271d8;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(v25 - 0x14) = unknown_ebp_40a8d5;
    *(uint32_t*)(v25 - 0x18) = 0x3c;
    *(uint32_t*)(v25 - 0x1c) = 0x110;
    *(uint32_t*)(v25 - 0x20) = 0x4210b0;
    sub_4100c0(/* unknown arguments */);
    *(uint32_t*)(v25 + 0x14) = g_42e7d4;
    *(uint32_t*)(v25 - 0x24) = unknown_ebp_40a8d5;
    *(uint32_t*)(v25 - 0x28) = 1;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    uint32_t v38 = g_436164;
    *(uint32_t*)(unknown_esp_40aa16 - 4) = 0xa814;
    *(uint32_t*)(unknown_esp_40aa16 - 8) = 0x42c198;
    *(uint32_t*)(unknown_esp_40aa16 + 0x40) = unknown_eax_40aa16;
    *(uint32_t*)(unknown_esp_40aa16 + 0x38) = unknown_edx_40aa16;
    sub_4100c0(/* unknown arguments */);
    if (g_436164 != v38) {
        *(uint32_t*)(unknown_esp_40aa16 + 0x24) = 0x41c6a8;
        sub_406160(/* unknown arguments */);
    }
    uint32_t v39 = *(uint32_t*)(unknown_esp_40aa16 + 0x40);
    g_42e7d4 = *(uint32_t*)(unknown_esp_40aa16 + 0x3c);
    g_42e7cc = unknown_ebx_40aa16;
    g_433e90 = v39;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (unknown_edx_40aa7c != g_42e7d0) {
        *(uint32_t*)(unknown_esp_40aa7c - 4) = 0x41c66c;
        sub_406160(/* unknown arguments */);
    }
    uint32_t v40 = g_42e7d0;
    uint32_t v41 = g_42e7d4;
    *(uint32_t*)(unknown_esp_40aa7c - 4) = unknown_ebp_40aa7c;
    *(uint32_t*)(unknown_esp_40aa7c - 8) = v40;
    *(uint32_t*)(unknown_esp_40aa7c - 0xc) = 0x140;
    *(uint32_t*)(unknown_esp_40aa7c - 0x10) = v41;
    sub_4100c0(/* unknown arguments */);
    if (g_43a278 != 0) {
        *(uint32_t*)(unknown_esp_40aa7c - 4) = g_43a278;
        SeeR_ordinal_202(/* unknown arguments */);
        g_43a278 = 0;
    }
    *(uint32_t*)(unknown_esp_40aa7c - 4) = unknown_ebp_40aa7c;
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40aacb - 4) = unknown_ebp_40aacb;
    *(uint32_t*)(unknown_esp_40aacb - 8) = 0x100;
    *(uint32_t*)(unknown_esp_40aacb - 0xc) = 4;
    *(uint32_t*)(unknown_esp_40aacb - 0x10) = 0x41e794;
    g_43a2b0 = unknown_eax_40aacb;
    sub_4100c0(/* unknown arguments */);
    if ((int32_t)g_436164 > 0) {
        v42 = 0;
        v43 = 0;
        do {
            uint32_t v44 = g_4271c0;
            *(uint32_t*)unknown_esp_40aacb = unknown_ebp_40aacb;
            *(uint32_t*)(unknown_esp_40aacb - 4) = 0xf;
            *(uint32_t*)(unknown_esp_40aacb - 8) = 4;
            *(uint32_t*)(unknown_esp_40aacb - 0xc) = v43 + v44 + 0x41c;
            sub_4100c0(/* unknown arguments */);
            v42 = v42 + 1;
            v43 = v43 + 0x484;
        } while ((int32_t)v42 < (int32_t)g_436164);
    }
    *(uint32_t*)unknown_esp_40aacb = unknown_ebp_40aacb;
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40ab23 - 4) = unknown_ebp_40ab23;
    g_41b0e4 = unknown_eax_40ab23;
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40ab2e - 4) = unknown_ebp_40ab2e;
    g_41b0e8 = unknown_eax_40ab2e;
    sub_41912a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41912a's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40ab39 - 4) = unknown_ebp_40ab39;
    g_41b0ec = unknown_eax_40ab39;
    sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40ab44 - 4) = g_4271d4;
    sub_404380(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404380's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40ab56 - 4) = unknown_esi_40ab56;
    sub_4042e0(/* unknown arguments */);
    uint32_t v45 = g_43a2b0;
    uint32_t v46 = g_4271e4;
    *(uint32_t*)(unknown_esp_40ab56 - 8) = 0;
    *(uint32_t*)(unknown_esp_40ab56 - 0xc) = v45;
    sub_403710(/* unknown arguments */);
    g_4271e4 = v46;
    g_43a2c8 = 3;
    return 0;
}

/* 0x40aba0 [partial] */
// assumes: i386_cdecl 13 (callee ret, depth unproven 1, callee ret 6, caller cleanup 6) at 13 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40aba0() {
    extern uint8_t g_428720;
    extern uint16_t g_4346d0, g_42e740, g_42e742;
    extern uint32_t g_42871c, g_41b0d4, g_41b0d0, g_4250bc, g_41ecdc, g_4271c8, g_42b560, g_42b564, g_420d34, g_42b568, g_41a1d8, g_43ac20, g_4369ac, g_42e73c, g_4272b8;
    extern int32_t g_43ac24;
    uint32_t v5, v6, v7, v8, v9, v16, v21, v39, v40, v41, v42, v43, v48, v60, v62, v64, v68;
    flags_t v18;
    int32_t v61;
    sub_402f50(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f50's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_40abaa;
    while (true) {
    L_40abaf:
        uint32_t v2 = v1 + 0x14;
        int32_t v3 = (int16_t)g_4346d0;
        *(uint32_t*)v2 = 0;
        uint32_t v4 = v1 + 0x10;
        *(uint32_t*)v4 = 0;
        if (v3 <= 0) {
            *(uint32_t*)(v1 - 4) = 0x1c;
            sub_40e650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e650's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40b183 - 4) = 0x18;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            sub_40e650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e650's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40b1f2 - 4) = unknown_esp_40b1f2 + 0x48;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            sub_407350(/* unknown arguments */);
            sub_402f80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f80's returns are not understood (depth-unknown) */
            return 0xffffffff;
        }
        v5 = v1 + 0x80;
        v6 = g_42871c + 0x44;
        v7 = 0;
        v8 = 0x4346f0;
        v9 = 0;
        do {
            if ((int16_t)*(uint16_t*)v6 > 0 && *(uint8_t*)(v8 - 0x1c) != 0) {
                uint32_t v10 = *(uint32_t*)v8;
                *(uint32_t*)(v5 - 4) = v9;
                *(uint32_t*)v5 = v10;
                uint32_t v11 = v10 * 4;
                if ((int32_t)*(uint32_t*)(v11 + 0x41ed4c) > (int32_t)v7) v7 = *(uint32_t*)(v11 + 0x41ed4c);
                if ((int32_t)*(uint32_t*)(v11 + 0x4250e0) > (int32_t)*(uint32_t*)v4) *(uint32_t*)v4 = *(uint32_t*)(v11 + 0x4250e0);
                v5 = v5 + 8;
                *(uint32_t*)v2 = *(uint32_t*)v2 + 1;
            }
            v9 = v9 + 1;
            v6 = v6 + 2;
            v8 = v8 + 0x44;
        } while ((int32_t)v9 < (int32_t)(uint32_t)(int16_t)g_4346d0);
        if ((int32_t)*(uint32_t*)v2 < 1) {
            *(uint32_t*)(v1 - 4) = 0x1c;
            sub_40e650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e650's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40b183 - 4) = 0x18;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            sub_40e650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e650's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40b1f2 - 4) = unknown_esp_40b1f2 + 0x48;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            sub_407350(/* unknown arguments */);
            sub_402f80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f80's returns are not understood (depth-unknown) */
            return 0xffffffff;
        }
        uint32_t v12 = g_41b0d4;
        uint32_t v13 = *(uint32_t*)v4 + v12 * 4;
        uint32_t v14 = g_41b0d0;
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
        uint32_t v25 = (uint32_t)((int32_t)(g_4250bc - (uint32_t)((int32_t)g_4250bc >> 31)) >> 1) - (uint32_t)((int32_t)(v21 - (uint32_t)((int32_t)v21 >> 31)) >> 1);
        uint32_t v26 = v1 + 0x28;
        *(uint32_t*)v26 = (uint32_t)((int32_t)(g_41ecdc - (uint32_t)((int32_t)g_41ecdc >> 31)) >> 1);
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
        g_428720 = 0;
        uint32_t v33 = g_41b0d4;
        *(uint32_t*)(v1 - 0x14) = 0;
        uint32_t v34 = g_41b0d0 + g_41b0d0;
        uint32_t v35 = v1 + 0x18;
        *(uint32_t*)v35 = v32 + v33 * 2;
        uint32_t v36 = v1 + 0x24;
        *(uint32_t*)v36 = v34 + v25;
        uint32_t v37 = *(uint32_t*)(g_4271c8 + 0x1c);
        *(uint32_t*)(v1 - 0x18) = v30 - 1;
        *(uint32_t*)(v1 - 0x1c) = v25 - v34 + v21;
        *(uint32_t*)(v1 - 0x20) = *(uint32_t*)v35;
        uint32_t v38 = g_4271c8;
        *(uint32_t*)(v1 - 0x24) = *(uint32_t*)v36;
        *(uint32_t*)(v1 - 0x28) = v38;
        ((uint32_t (*)())*(uint32_t*)(v37 + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        v39 = unknown_esp_40ad4b + 0x28;
        if ((int32_t)*(uint32_t*)(unknown_esp_40ad4b + 0x3c) <= 0) {
            v40 = unknown_ebp_40ad4b;
        } else {
            v41 = unknown_esp_40ad4b + 0xa8;
            *(uint32_t*)(unknown_esp_40ad4b + 0x44) = (uint32_t)((int32_t)(unknown_ebx_40ad4b - (uint32_t)((int32_t)unknown_ebx_40ad4b >> 31)) >> 1);
            *(uint32_t*)(unknown_esp_40ad4b + 0x64) = (uint32_t)((int32_t)(*(uint32_t*)(unknown_esp_40ad4b + 0x54) - (uint32_t)((int32_t)*(uint32_t*)(unknown_esp_40ad4b + 0x54) >> 31)) >> 1);
            v42 = unknown_ebx_40ad4b;
            v43 = 0;
            do {
                uint32_t v44 = *(uint32_t*)v41;
                *(uint32_t*)(v39 - 4) = 1;
                uint32_t v45 = *(uint32_t*)(v44 * 4 + 0x42957c);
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
                v42 = *(uint32_t*)(unknown_esp_40ade6 + 0x20);
                v39 = unknown_esp_40ade6 + 0x10;
                v43 = unknown_esi_40ade6 + 1;
                v41 = unknown_ebp_40ade6 + 8;
            } while ((int32_t)v43 < (int32_t)*(uint32_t*)(unknown_esp_40ade6 + 0x24));
            v40 = *(uint32_t*)(unknown_esp_40ade6 + 0x38);
        }
        uint32_t v52 = g_41b0d4;
        uint32_t v53 = g_42b560;
        *(uint32_t*)(v39 - 4) = 0;
        *(uint32_t*)(v39 - 8) = v53;
        *(uint32_t*)(v39 - 0xc) = v40 + v52 * 2;
        *(uint32_t*)(v39 - 0x10) = unknown_edi_40ad4b + 2;
        sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
        uint32_t v54 = g_42b564;
        uint32_t v55 = g_41b0d4;
        *(uint32_t*)(unknown_esp_40ae19 - 4) = 0;
        *(uint32_t*)(unknown_esp_40ae19 - 8) = v54;
        uint32_t v56 = g_420d34;
        *(uint32_t*)(unknown_esp_40ae19 - 0xc) = unknown_ebp_40ae19 + v55 * 2;
        *(uint32_t*)(unknown_esp_40ae19 - 0x10) = v56 + unknown_edi_40ae19 + 3;
        sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
        uint32_t v57 = g_42b568;
        uint32_t v58 = g_41b0d4;
        *(uint32_t*)(unknown_esp_40ae3b - 4) = 0;
        *(uint32_t*)(unknown_esp_40ae3b - 8) = v57;
        uint32_t v59 = g_420d34;
        *(uint32_t*)(unknown_esp_40ae3b - 0xc) = unknown_ebp_40ae3b + v58 * 2;
        *(uint32_t*)(unknown_esp_40ae3b - 0x10) = unknown_edi_40ae3b + v59 * 2 + 4;
        sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40ae5e - 4) = 1;
        sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40ae65 - 4) = 6;
        sub_4042e0(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_40ae65 + 0x44) = *(uint32_t*)(unknown_esp_40ae65 + 0x54) = 0xffffffff;
        *(uint32_t*)(unknown_esp_40ae65 + 0x50) = 6;
        while (true) {
            all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            if (unknown_eax_40ae8d != 0) {
                v60 = unknown_esi_40ae8d;
                break;
            }
            *(uint32_t*)(unknown_esp_40ae8d - 4) = unknown_eax_40ae8d;
            sub_40ef10(/* unknown arguments */);
            sub_406710();
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            v61 = unknown_eax_40aec8 + unknown_esi_40aec8 * 4;
            if ((int32_t)unknown_ecx_40aec8 <= (int32_t)*(uint32_t*)(unknown_esp_40aec8 + 0x18)) v61 = 0xffffffff;
            sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180 reads esi at entry, outside the 32-bit conventions */
            if (unknown_eax_40aef1 != 0) {
                if (unknown_esi_40aef1 == *(uint32_t*)(unknown_esp_40aef1 + 0x20)) {
                    v62 = unknown_esp_40aef1;
                } else {
                    *(uint32_t*)(unknown_esp_40aef1 - 4) = 2;
                    sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
                    uint32_t v63 = *(uint32_t*)(unknown_esp_40b06c + 0x24);
                    v62 = unknown_esp_40b06c + 4;
                    v64 = v63 & 0x80000003;
                    if ((int32_t)v64 < 0) v64 = ((v64 - 1) | 0xfffffffc) + 1;
                    uint32_t v65 = v64 * unknown_ebp_40b06c + *(uint32_t*)(unknown_esp_40b06c + 0x28) + 1;
                    uint32_t v66 = (uint32_t)((int32_t)(v63 + ((uint32_t)((int32_t)v63 >> 31) & 3)) >> 2) * unknown_ebx_40b06c + *(uint32_t*)(unknown_esp_40b06c + 0x1c) + 1;
                    if ((int32_t)*(uint32_t*)(unknown_esp_40b06c + 0x24) >= 0) {
                        *(uint32_t*)unknown_esp_40b06c = 0;
                        *(uint32_t*)(unknown_esp_40b06c - 4) = v66 + unknown_ebx_40b06c - 1;
                        *(uint32_t*)(unknown_esp_40b06c - 8) = v65 + unknown_ebp_40b06c - 1;
                        *(uint32_t*)(unknown_esp_40b06c - 0xc) = v66;
                        uint32_t v67 = g_4271c8;
                        *(uint32_t*)(unknown_esp_40b06c - 0x10) = v65;
                        *(uint32_t*)(unknown_esp_40b06c - 0x14) = v67;
                        g_428720 = 0;
                        all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        v62 = unknown_esp_40b0c9 + 0x18;
                    }
                    if ((int32_t)unknown_esi_40b06c >= 0) {
                        g_428720 = 0xe;
                        v68 = unknown_esi_40b06c & 0x80000003;
                        if ((int32_t)v68 < 0) v68 = ((v68 - 1) | 0xfffffffc) + 1;
                        *(uint32_t*)(v62 - 4) = 0xe;
                        uint32_t v69 = v68 * unknown_ebp_40b06c + *(uint32_t*)(v62 + 0x24) + 1;
                        uint32_t v70 = (uint32_t)((int32_t)(unknown_esi_40b06c + ((uint32_t)((int32_t)unknown_esi_40b06c >> 31) & 3)) >> 2) * unknown_ebx_40b06c + *(uint32_t*)(v62 + 0x18) + 1;
                        *(uint32_t*)(v62 - 8) = v70 + unknown_ebx_40b06c - 1;
                        *(uint32_t*)(v62 - 0xc) = v69 + unknown_ebp_40b06c - 1;
                        *(uint32_t*)(v62 - 0x10) = v70;
                        uint32_t v71 = g_4271c8;
                        *(uint32_t*)(v62 - 0x14) = v69;
                        *(uint32_t*)(v62 - 0x18) = v71;
                        all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                        v62 = unknown_esp_40b121 + 0x18;
                    }
                    *(uint32_t*)(v62 - 4) = 1;
                    sub_40ef10(/* unknown arguments */);
                }
                *(uint32_t*)(v62 + 0x20) = unknown_esi_40aef1;
            } else {
                uint32_t v72 = (int32_t)g_43ac20 > (int32_t)*(uint32_t*)(unknown_esp_40aef1 + 0x34);
                uint32_t v73 = g_43ac24 > (int32_t)*(uint32_t*)(unknown_esp_40aef1 + 0x38);
                bool v74 = (((unknown_eax_40aef1 & 0xffffff00) | (g_43ac24 < (int32_t)*(uint32_t*)(unknown_esp_40aef1 + 0x30))) | (uint32_t)(uint8_t)((int32_t)g_43ac20 < (int32_t)unknown_edi_40aef1) | v72 | v73) != 0;
                if (!v74) {
                    if (g_43ac24 >= (int32_t)*(uint32_t*)(unknown_esp_40aef1 + 0x28)) {
                        if ((int32_t)(g_43ac20 - unknown_edi_40aef1 - 2) >= 0) {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            if ((int32_t)unknown_eax_40affe < 3) {
                                if (unknown_eax_40affe != 0) {
                                    if (unknown_eax_40affe != 1) {
                                        v60 = g_41a1d8;
                                        break;
                                    }
                                    *(uint32_t*)(unknown_esp_40affe + 0x10) = 0xffffffff;
                                    *(uint32_t*)(unknown_esp_40affe - 4) = *(uint32_t*)(unknown_esp_40affe + 0x1c) = 6;
                                    sub_4042e0(/* unknown arguments */);
                                    *(uint32_t*)(unknown_esp_40affe + 0x20) = unknown_esi_40affe;
                                } else {
                                    *(uint32_t*)(unknown_esp_40affe + 0x10) = 0xffffffff;
                                    *(uint32_t*)(unknown_esp_40affe - 4) = *(uint32_t*)(unknown_esp_40affe + 0x1c) = 1;
                                    sub_4042e0(/* unknown arguments */);
                                    *(uint32_t*)(unknown_esp_40affe + 0x20) = unknown_esi_40affe;
                                }
                            }
                        }
                    } else if ((int32_t)unknown_esi_40aef1 >= 0) {
                        uint32_t v75 = *(uint32_t*)(unknown_esp_40aef1 + 0x1c);
                        uint32_t v76 = unknown_esp_40aef1 + unknown_esi_40aef1 * 8 + 0x7c;
                        uint32_t v77 = *(uint32_t*)v76;
                        g_4369ac = v77;
                        if (v75 != 1) {
                            if (v75 == 4) {
                                uint32_t v78 = *(uint32_t*)v76;
                                uint32_t v79 = *(uint32_t*)(unknown_esp_40aef1 + 0x10);
                                *(uint32_t*)(unknown_esp_40aef1 - 4) = 1;
                                g_4272b8 = v79;
                                *(uint32_t*)(unknown_esp_40aef1 - 8) = v79;
                                *(uint32_t*)(unknown_esp_40aef1 - 0xc) = 3;
                                *(uint32_t*)(unknown_esp_40aef1 - 0x10) = (v78 + (v78 + v78 * 8) * 4) * 4 + 0x4304c0;
                                sub_4045f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4045f0's returns are not understood (depth-unknown) */
                                *(uint32_t*)(unknown_esp_40b15d - 4) = 2;
                                sub_40ef10(/* unknown arguments */);
                                v1 = unknown_esp_40b15d + 0x10;
                                goto L_40abaf;
                            }
                            *(uint32_t*)(unknown_esp_40aef1 + 0x10) = v77;
                            *(uint32_t*)(unknown_esp_40aef1 - 4) = 4;
                            uint32_t v80 = ((v77 << 4) + v77) * 4 + 0x4346f0;
                            g_42e73c = *(uint32_t*)v80;
                            uint32_t v81 = *(uint32_t*)(*(uint32_t*)v80 * 4 + 0x41ed4c);
                            g_42e740 = (uint32_t)((int32_t)(v81 - (uint32_t)((int32_t)v81 >> 31)) >> 1);
                            uint32_t v82 = *(uint32_t*)(*(uint32_t*)v80 * 4 + 0x4250e0);
                            g_42e742 = (uint32_t)((int32_t)(v82 - (uint32_t)((int32_t)v82 >> 31)) >> 1);
                            sub_4042e0(/* unknown arguments */);
                            *(uint32_t*)(unknown_esp_40aef1 + 0x1c) = 4;
                        } else {
                            *(uint32_t*)(unknown_esp_40aef1 - 4) = v75;
                            *(uint32_t*)(unknown_esp_40aef1 - 8) = 0xffffffff;
                            *(uint32_t*)(unknown_esp_40aef1 - 0xc) = 0;
                            *(uint32_t*)(unknown_esp_40aef1 - 0x10) = (v77 + (v77 + v77 * 8) * 4) * 4 + 0x4304c0;
                            sub_4045f0(/* unknown arguments */);
                        }
                    }
                }
            }
        }
        break;
    }
    ((uint32_t (*)())v60)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if (unknown_eax_40b221 != 0) {
        do {
            sub_402770(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402770's returns are not understood (depth-unknown) */
            ((uint32_t (*)())unknown_esi_40b227)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        } while (unknown_eax_40b22c != 0);
    }
    sub_404330();
    *(uint32_t*)(unknown_esp_40b221 - 4) = 2;
    sub_40ef10(/* unknown arguments */);
    sub_402f80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x402f80's returns are not understood (depth-unknown) */
    return *(uint32_t*)(unknown_esp_40b241 + 0x10);
}

/* 0x40b260 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of esi not shown
uint32_t sub_40b260() {
    extern uint32_t g_42871c;
    sub_40aba0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40aba0's returns are not understood (depth-unknown) */
    if ((int32_t)unknown_eax_40b261 < 0) return 0xffffffff;
    uint32_t v1 = g_42871c;
    *(uint32_t*)(unknown_esp_40b261 - 4) = 4;
    *(uint32_t*)(v1 + 0x34) = unknown_eax_40b261;
    sub_404380(/* unknown arguments */);
    return;
}

/* 0x40b720 [partial] */
// assumes: i386_cdecl 6 (caller cleanup 4, callee ret 2) at 6 calls with inferred arguments; saves of esi not shown
uint32_t sub_40b720() {
    extern uint8_t g_43a2b4;
    extern uint32_t g_43a30c, g_43a300, g_42871c, g_4369bc, g_43a254, g_41b0e4, g_43a2f4, g_43a2b8, g_43a264;
    extern int32_t g_43a2c8;
    uint32_t v4;
    g_43a30c = 1;
    g_43a300 = 0;
    *(uint32_t*)(esp - 8) = 0;
    *(uint32_t*)(esp - 0xc) = 0xfffffc18;
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp - 0x14) = 1;
    sub_404120(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404120's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40b73d - 4) = 6;
    *(uint32_t*)(unknown_esp_40b73d - 8) = unknown_esi_40b73d;
    *(uint32_t*)(unknown_esp_40b73d - 0xc) = *(uint32_t*)(unknown_esp_40b73d - 0x10) = 2;
    sub_404120(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404120's returns are not understood (depth-unknown) */
    if (((uint8_t)(g_43a2c8 > (int32_t)unknown_esi_40b749) & (uint32_t)(uint8_t)(g_43a2c8 != 3)) != 0) {
        *(uint32_t*)(unknown_esp_40b749 + 0x1c) = 5;
        *(uint32_t*)(unknown_esp_40b749 + 0x18) = unknown_esi_40b749;
        *(uint32_t*)(unknown_esp_40b749 + 0x14) = *(uint32_t*)(unknown_esp_40b749 + 0x10) = 2;
        sub_404120(/* unknown arguments */);
    }
    uint32_t v1 = g_42871c;
    *(uint32_t*)(unknown_esp_40b749 + 0x1c) = unknown_ebx_40b749;
    uint32_t v2 = g_4369bc;
    uint32_t v3 = *(uint32_t*)(v1 + 0x14);
    *(uint32_t*)(unknown_esp_40b749 + 0x18) = *(uint32_t*)(v1 + 0x18);
    *(uint32_t*)(unknown_esp_40b749 + 0x14) = v3;
    *(uint32_t*)(unknown_esp_40b749 + 0x10) = v2;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(v2 + 0x1c) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40b78f - 4) = unknown_esi_40b78f;
    *(uint32_t*)(unknown_esp_40b78f - 8) = unknown_eax_40b78f;
    *(uint32_t*)(unknown_esp_40b78f - 0xc) = 1;
    *(uint32_t*)(unknown_esp_40b78f - 0x10) = 2;
    sub_404120(/* unknown arguments */);
    sub_404660(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404660's returns are not understood (depth-unknown) */
    g_43a30c = 2;
    if ((g_43a2b4 & 8) == 0 && g_43a254 == unknown_esi_40b7a0) sub_404a70(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404a70's returns are not understood (depth-unknown) */
    g_41b0e4 = 0xffffffff;
    g_43a30c = 3;
    sub_4058f0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4058f0's returns are not understood (depth-unknown) */
    if (g_43a2f4 != unknown_esi_40b7da) {
        *(uint32_t*)(unknown_esp_40b7da - 4) = 0x40b7ec;
        sub_402740();
        g_43a2f4 = unknown_esi_40b7da;
    }
    g_43a30c = 4;
    sub_405ed0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405ed0's returns are not understood (depth-unknown) */
    g_43a30c = 5;
    sub_405f80(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x405f80's returns are not understood (depth-unknown) */
    g_43a30c = 6;
    if (g_43a2c8 <= (int32_t)unknown_esi_40b814) {
        v4 = unknown_esp_40b814;
    } else {
        *(uint32_t*)(unknown_esp_40b814 - 4) = *(uint32_t*)(unknown_esp_40b814 - 8) = *(uint32_t*)(unknown_esp_40b814 - 0xc) = unknown_esi_40b814;
        *(uint32_t*)(unknown_esp_40b814 - 0x10) = 3;
        sub_404120(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404120's returns are not understood (depth-unknown) */
        v4 = unknown_esp_40b831 + 0x10;
        if (g_43a2c8 == 2) {
            *(uint32_t*)(unknown_esp_40b831 + 0xc) = 4;
            *(uint32_t*)(unknown_esp_40b831 + 8) = unknown_esi_40b831;
            *(uint32_t*)(unknown_esp_40b831 + 4) = *(uint32_t*)unknown_esp_40b831 = 2;
            sub_404120(/* unknown arguments */);
        }
    }
    uint32_t v5 = g_43a2b8;
    *(uint32_t*)(v4 - 4) = 0x42b650;
    *(uint32_t*)(v4 - 8) = v5;
    g_43a2c8 = unknown_esi_40b814;
    sub_404290(/* unknown arguments */);
    g_43a2b8 = unknown_esi_40b814;
    g_43a30c = 7;
    sub_406710();
    g_43a264 = g_43a264 + 1;
    uint32_t v6 = g_43a300;
    while (v6 == unknown_esi_40b814) {
        v6 = g_43a300;
    }
    return v6;
}

/* 0x40b930 [partial] */
// assumes: i386_cdecl 3 (callee ret 1, caller cleanup 2) at 3 calls with inferred arguments; saves of ebx not shown
uint32_t sub_40b930() {
    extern uint32_t g_43a2a8, g_43a288, g_4271e0, g_43a284, g_43a290, g_43a28c;
    extern int32_t g_43a298;
    uint32_t v2, v3;
    sub_40b720(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40b720's returns are not understood (depth-unknown) */
    uint32_t v1 = g_43a2a8;
    if (v1 == 0) return 0;
    if (v1 == 2) {
        if ((int16_t)*(uint16_t*)(g_43a288) >= 1) return 0;
        g_43a2a8 = 0;
        v2 = 0;
        v3 = unknown_esp_40b931;
    } else if (v1 == 3) {
        if (*(uint8_t*)(g_43a288) != 0) return 0;
        g_43a2a8 = 0;
        v2 = 0;
        v3 = unknown_esp_40b931;
    } else if (v1 == 5) {
        if ((int16_t)*(uint16_t*)(g_43a288) >= 0) return 0;
        g_43a2a8 = 0;
        v2 = 0;
        v3 = unknown_esp_40b931;
    } else if (v1 != 4) {
        *(uint32_t*)(unknown_esp_40b931 - 4) = 0x41cc04;
        sub_406160(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406160's returns are not understood (depth-unknown) */
        v3 = unknown_esp_40b9b7 + 4;
        if (g_43a2a8 != unknown_ebx_40b9b7) return 0;
        v2 = unknown_ebx_40b9b7;
    } else {
        if (g_43a298 >= 1) return 0;
        g_43a2a8 = 0;
        v2 = 0;
        v3 = unknown_esp_40b931;
    }
    sub_404330();
    g_4271e0 = g_4271e0 - 1;
    if (g_43a284 != 1) {
        if (g_43a284 != 3) {
            if (g_43a284 == 2) {
                *(uint32_t*)(v3 - 4) = 0x41cbe8;
                sub_406160(/* unknown arguments */);
            }
            g_43a284 = v2;
            return 0;
        }
        g_43a284 = v2;
        return 0xffffffff;
    }
    uint32_t v4 = g_43a28c;
    *(uint32_t*)(v3 - 4) = g_43a290;
    *(uint32_t*)(v3 - 8) = v4;
    sub_4040b0(/* unknown arguments */);
    g_43a284 = v2;
    return 0;
}

/* 0x40ba30 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
void sub_40ba30(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43a284;
    *(uint32_t*)(esp - 4) = 0;
    sub_403df0(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8));
    g_43a284 = 3;
    sub_40b930(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40b930's returns are not understood (depth-unknown) */
    if (unknown_eax_40ba4e == 0) {
        do {
            sub_40b930(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40b930's returns are not understood (depth-unknown) */
        } while (unknown_eax_40ba57 == 0);
    }
}

/* 0x40c670 [partial] */
void sub_40c670(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x14) = 0x40ba80;
    all3927_ordinal_2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x40c6a0 [partial] */
// assumes: saves of ebx, ebp, esi, edi not shown
void sub_40c6a0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint8_t g_428720;
    extern uint32_t g_4271c8;
    *(uint32_t*)(esp - 0x14) = 7;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 0xc);
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    g_428720 = 7;
    *(uint32_t*)(esp - 0x20) = v1;
    *(uint32_t*)(esp - 0x24) = v2;
    *(uint32_t*)(esp - 0x28) = g_4271c8;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_4271c8 + 0x1c) + 0x34))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = g_4271c8;
    *(uint32_t*)(unknown_esp_40c6ca - 4) = 0;
    *(uint32_t*)(unknown_esp_40c6ca - 8) = unknown_esi_40c6ca;
    *(uint32_t*)(unknown_esp_40c6ca - 0xc) = unknown_edi_40c6ca;
    *(uint32_t*)(unknown_esp_40c6ca - 0x10) = unknown_ebx_40c6ca;
    *(uint32_t*)(unknown_esp_40c6ca - 0x14) = unknown_ebp_40c6ca;
    *(uint32_t*)(unknown_esp_40c6ca - 0x18) = v3;
    g_428720 = 0;
    all3927_ordinal_923(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x40c6f0 [complete] */
uint32_t sub_40c6f0(uint32_t *stack_4, uint32_t *stack_8, uint32_t *stack_c, uint32_t *stack_10) {
    extern uint32_t g_41b0d0, g_41b0d4;
    uint32_t *v1 = stack_4;
    *v1 = *v1 * g_41b0d0;
    uint32_t *v2 = stack_c;
    *v2 = *v2 * g_41b0d0;
    uint32_t *v3 = stack_8;
    *v3 = *v3 * g_41b0d4;
    uint32_t *v4 = stack_10;
    *v4 = *v4 * g_41b0d4;
    return (uint32_t)v4;
}

/* 0x40c730 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi, edi not shown
void sub_40c730() {
    extern uint32_t g_43a6e8, g_41d350;
    sub_40c6f0(esp + 4, esp + 8, esp + 0xc, esp + 0x10);
    uint32_t v1 = 0x43a508;
    uint32_t v2 = 0;
    while (true) {
        if (*(uint32_t*)v1 == 0) {
            if ((int32_t)v2 < 0) sub_406160(0x41d358);
            break;
        }
        v1 = v1 + 0x10;
        v2 = v2 + 1;
        if ((int32_t)v1 >= 0x43a558) {
            sub_406160(0x41d358);
            break;
        }
    }
    *(uint32_t*)(esp - 0x10) = 2;
    g_43a6e8 = g_43a6e8 + 1;
    sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
    uint32_t v3 = *(uint32_t*)(unknown_esp_40c78d + 0x20) + 4;
    uint32_t v4 = *(uint32_t*)(unknown_esp_40c78d + 0x18) - 2;
    uint32_t v5 = *(uint32_t*)(unknown_esp_40c78d + 0x1c) + 4;
    uint32_t v6 = *(uint32_t*)(unknown_esp_40c78d + 0x14) - 2;
    *(uint32_t*)(unknown_esp_40c78d + 0x20) = v3;
    *(uint32_t*)(unknown_esp_40c78d + 0x1c) = v5;
    *(uint32_t*)(unknown_esp_40c78d - 4) = v3 + v4;
    *(uint32_t*)(unknown_esp_40c78d - 8) = v5 + v6;
    *(uint32_t*)(unknown_esp_40c78d - 0xc) = v4;
    *(uint32_t*)(unknown_esp_40c78d - 0x10) = *(uint32_t*)(unknown_esp_40c78d + 0x14) = v6;
    *(uint32_t*)(unknown_esp_40c78d + 0x18) = v4;
    sub_401090(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401090's returns are not understood (depth-unknown) */
    uint32_t v7 = *(uint32_t*)(unknown_esp_40c7cb + 0x28);
    uint32_t v8 = *(uint32_t*)(unknown_esp_40c7cb + 0x30);
    *(uint32_t*)(unknown_esi_40c7cb + 0x43a508) = unknown_eax_40c7cb;
    uint32_t v9 = *(uint32_t*)(unknown_esp_40c7cb + 0x24);
    *(uint32_t*)(unknown_esi_40c7cb + 0x43a50c) = v9;
    *(uint32_t*)(unknown_esp_40c7cb - 4) = v7 + v8 - 1;
    uint32_t v10 = *(uint32_t*)(unknown_esp_40c7cb + 0x2c);
    *(uint32_t*)(unknown_esi_40c7cb + 0x43a510) = v7;
    *(uint32_t*)(unknown_esp_40c7cb - 8) = v9 + v10 - 1;
    *(uint32_t*)(unknown_esp_40c7cb - 0xc) = v7 + 1;
    *(uint32_t*)(unknown_esp_40c7cb - 0x10) = v9 + 1;
    sub_40c6a0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c6a0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40c800 - 4) = 1;
    sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esi_40c807 + 0x43a514) = g_41d350;
    g_41d350 = unknown_edi_40c807;
}

/* 0x40c830 [partial] */
// assumes: saves of esi not shown
uint32_t sub_40c830() {
    extern uint32_t g_41d350, g_43a6e8;
    *(uint32_t*)(esp - 8) = 2;
    sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40c833 - 4) = 0;
    uint32_t v1 = *(uint32_t*)(unknown_esp_40c833 + 0xc) << 4;
    uint32_t v2 = *(uint32_t*)(v1 + 0x43a508);
    uint32_t v3 = *(uint32_t*)(v1 + 0x43a510);
    g_41d350 = *(uint32_t*)(v1 + 0x43a514);
    uint32_t v4 = *(uint32_t*)(v1 + 0x43a50c);
    *(uint32_t*)(unknown_esp_40c833 - 8) = v2;
    *(uint32_t*)(unknown_esp_40c833 - 0xc) = v3;
    *(uint32_t*)(unknown_esp_40c833 - 0x10) = v4;
    sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40c861 - 4) = *(uint32_t*)(unknown_esi_40c861 + 0x43a508);
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40c86d - 4) = 1;
    sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
    uint32_t v5 = g_43a6e8 - 1;
    *(uint32_t*)(unknown_esi_40c875 + 0x43a508) = 0;
    g_43a6e8 = v5;
    return v5;
}

/* 0x40c8a0 [partial] */
// assumes: saves of ebx, ebp, esi, edi not shown
uint32_t sub_40c8a0() {
    extern uint32_t g_43ac20, g_43a6e4, g_41d350, g_43a6f0;
    extern int32_t g_43ac24;
    *(uint32_t*)(esp - 4) = ecx;
    int32_t v1 = g_43ac20;
    g_43a6e4 = 0;
    *(uint32_t*)(esp - 4) = 0;
    uint32_t v2 = 0x43a558;
    while (true) {
        uint32_t v3 = *(uint32_t*)v2;
        if (v3 != 0 && g_41d350 == *(uint32_t*)(v3 + 0x1c)) {
            uint32_t v4 = v1 < (int32_t)(*(uint32_t*)(v3 + 0xc) + *(uint32_t*)(v3 + 4));
            v1 = g_43ac20;
            uint32_t v5 = v1 > (int32_t)*(uint32_t*)(v3 + 4);
            uint32_t v6 = v4 & (g_43ac24 < (int32_t)(*(uint32_t*)(v3 + 0x10) + *(uint32_t*)(v3 + 8))) & v5;
            if (((uint8_t)(g_43ac24 > (int32_t)*(uint32_t*)(v3 + 8)) & v6) != 0) {
                g_43a6f0 = *(uint32_t*)(esp - 4);
                ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(esp - 4) * 4 + 0x43a558)) + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                return;
            }
        }
        v2 = v2 + 4;
        *(uint32_t*)(esp - 4) = *(uint32_t*)(esp - 4) + 1;
        if ((int32_t)v2 >= 0x43a5a8) return 0;
    }
}

/* 0x40c950 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_40c950(uint32_t stack_4) {
    extern uint32_t g_41d350;
    uint32_t v1 = stack_4;
    uint32_t v2 = g_41d350;
    uint32_t v3 = 0;
    uint32_t v4 = 0x43a558;
    while ((int32_t)v4 < 0x43a5a8) {
        uint32_t v5 = *(uint32_t*)v4;
        if (v5 != 0 && *(uint32_t*)(v5 + 0x1c) == v2 && (*(uint32_t*)(v5 + 0x18) & v1) != 0) return v3;
        v4 = v4 + 4;
        v3 = v3 + 1;
    }
    return 0xffffffff;
}

/* 0x40c990 [partial] */
// assumes: i386_cdecl 9 (callee ret 6, caller cleanup 2, callee ret, depth unproven 1) at 9 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
uint32_t sub_40c990() {
    extern uint32_t g_41d350, g_43a6e4, g_43a6f0;
    uint32_t v7;
    int32_t v5;
    *(uint32_t*)(esp - 0x10) = edi;
    sub_4013d0(0);
    uint32_t v1 = esp - 0x10;
    uint32_t v2 = 0x43a558;
    while ((int32_t)v2 < 0x43a5a8) {
        if (*(uint32_t*)v2 != 0) {
            *(uint32_t*)(v1 - 4) = 2;
            sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
            uint32_t v3 = *(uint32_t*)unknown_esi_40c9aa;
            v1 = unknown_esp_40c9aa + 4;
            if (g_41d350 == *(uint32_t*)(v3 + 0x1c) && *(uint8_t*)(v3 + 0x22) != 0) {
                *(uint8_t*)(v3 + 0x22) = 0;
                ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v3))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v1 = unknown_esp_40c9cb;
            }
            *(uint32_t*)(v1 - 4) = 1;
            sub_40ef10(/* unknown arguments */);
            v2 = unknown_esi_40c9aa;
        }
        v2 = v2 + 4;
    }
    uint32_t v4 = *(uint32_t*)(v1 + 0x14);
    while (true) {
        *(uint32_t*)(v4 + 4) = 0xffffffff;
        *(uint32_t*)v4 = 0;
        g_43a6e4 = 0;
        all3927_ordinal_773(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        if (unknown_eax_40ca09 != 0) {
            all3927_ordinal_921(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            v5 = unknown_eax_40ca13 & 0xff;
            if (v5 == 0) {
                all3927_ordinal_921(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                v5 = (unknown_eax_40ca1f & 0xff) + 0x12c;
            }
            if (v5 != 0xd) {
                if (v5 != 0x1b) {
                    *(uint32_t*)(unknown_esp_40ca13 - 4) = 2;
                    int32_t v6 = sub_40c950(/* unknown arguments */);
                    if (((uint8_t)(v5 >= 0x174) & ((uint8_t)(v6 >= 0) & (uint32_t)(uint8_t)(v5 <= 0x17d))) == 0) {
                        *(uint32_t*)(unknown_esp_40ca13 - 4) = 4;
                        if ((int32_t)sub_40c950(/* unknown arguments */) >= 0) {
                            *(uint32_t*)(unknown_esp_40ca13 - 4) = 4;
                            v7 = *(uint32_t*)(*(uint32_t*)(sub_40c950(/* unknown arguments */) * 4 + 0x43a558));
                            *(uint32_t*)(unknown_esp_40ca13 - 4) = 0;
                            *(uint32_t*)(unknown_esp_40ca13 - 8) = v5;
                            *(uint32_t*)(unknown_esp_40ca13 - 0xc) = 0x5b;
                            ((uint32_t (*)())*(uint32_t*)(v7 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                            v5 = unknown_esi_40cab1;
                        }
                    } else {
                        *(uint32_t*)(unknown_esp_40ca13 - 4) = 2;
                        v7 = *(uint32_t*)(*(uint32_t*)(sub_40c950(/* unknown arguments */) * 4 + 0x43a558));
                        *(uint32_t*)(unknown_esp_40ca13 - 4) = 0;
                        *(uint32_t*)(unknown_esp_40ca13 - 8) = v5;
                        *(uint32_t*)(unknown_esp_40ca13 - 0xc) = 0x5b;
                        ((uint32_t (*)())*(uint32_t*)(v7 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        v5 = unknown_esi_40cab1;
                    }
                } else {
                    *(uint32_t*)(unknown_esp_40ca13 - 4) = 0x200;
                    *(uint32_t*)(unknown_edi_40ca13 + 4) = sub_40c950(/* unknown arguments */);
                    *(uint32_t*)unknown_edi_40ca13 = 1;
                }
            } else {
                *(uint32_t*)(unknown_esp_40ca13 - 4) = 0x100;
                *(uint32_t*)(unknown_edi_40ca13 + 4) = sub_40c950(/* unknown arguments */);
                *(uint32_t*)unknown_edi_40ca13 = 1;
            }
            if ((int32_t)*(uint32_t*)(unknown_edi_40ca13 + 4) < 0) {
                *(uint32_t*)unknown_edi_40ca13 = 2;
                *(uint32_t*)(unknown_edi_40ca13 + 8) = v5;
            }
        }
        sub_40f180(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f180 reads esi at entry, outside the 32-bit conventions */
        if (unknown_eax_40cac4 != 0xffffffff && sub_40c8a0(/* unknown arguments */) != 0) {
            uint32_t v8 = g_43a6f0;
            *(uint32_t*)unknown_edi_40cac4 = 1;
            *(uint32_t*)(unknown_edi_40cac4 + 4) = v8;
        }
        if (g_43a6e4 != 0) {
            *(uint32_t*)unknown_edi_40cac4 = g_43a6e4;
            *(uint32_t*)(unknown_edi_40cac4 + 4) = g_43a6f0;
        }
        if ((int32_t)*(uint32_t*)unknown_edi_40cac4 > 0) return 0;
        *(uint32_t*)(unknown_esp_40cac4 - 4) = 0;
        sub_40ef10(/* unknown arguments */);
        sub_406710();
        v4 = unknown_edi_40cac4;
    }
}

/* 0x40cb20 [partial] */
// assumes: i386_cdecl 5 (callee ret 2, caller cleanup 3), i386_thiscall 1 (callee ret 1) at 6 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
void sub_40cb20(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint32_t g_429554, g_43a238, g_41d350;
    uint32_t v4;
    *(uint32_t*)(esp - 0x18) = edi;
    sub_40c6f0(esp + 8, esp + 0xc, esp + 0x10, esp + 0x14);
    *(uint32_t*)(esp - 8) = 0xffffffff;
    uint32_t v1 = 0x43a55c;
    uint32_t v2 = 1;
    while (true) {
        if (*(uint32_t*)v1 == 0) {
            *(uint32_t*)(esp - 8) = v2;
            if ((int32_t)v2 < 0) sub_406160(0x41d394);
            break;
        }
        v1 = v1 + 4;
        v2 = v2 + 1;
        if ((int32_t)v1 >= 0x43a5a8) {
            v2 = 0xffffffff;
            sub_406160(0x41d394);
            break;
        }
    }
    uint32_t v3 = *(uint32_t*)(esp + 4) & 0xff;
    if (v3 != 1) {
        if (v3 != 2) {
            if (v3 != 3) {
                if (v3 != 4) {
                    sub_406160(0x41d374);
                    v4 = esp - 0x18;
                } else {
                    *(uint32_t*)(esp - 0x1c) = 0x58;
                    sub_410e43(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410e43's returns are not understood (depth-unknown) */
                    v4 = unknown_esp_40cd48 + 4;
                    if (unknown_eax_40cd48 == unknown_ebp_40cd48) {
                        *(uint32_t*)(unknown_ebx_40cbb8 * 4 + 0x43a558) = 0;
                        v2 = unknown_ebx_40cbb8;
                    } else {
                        uint32_t v5 = *(uint32_t*)(unknown_esp_40cd48 + 0x34);
                        uint32_t v6 = *(uint32_t*)(unknown_esp_40cd48 + 0x2c);
                        uint32_t v7 = *(uint32_t*)(unknown_esp_40cd48 + 0x28);
                        uint32_t v8 = *(uint32_t*)(unknown_esp_40cd48 + 0x24);
                        *(uint8_t*)(unknown_eax_40cd48 + 0x20) = *(uint8_t*)(unknown_eax_40cd48 + 0x21) = 1;
                        *(uint32_t*)unknown_eax_40cd48 = 0x41a228;
                        *(uint32_t*)(unknown_eax_40cd48 + 4) = v8;
                        *(uint32_t*)(unknown_eax_40cd48 + 8) = v7;
                        *(uint32_t*)(unknown_eax_40cd48 + 0xc) = v6;
                        if (v5 == unknown_ebp_40cd48) {
                            *(uint8_t*)(unknown_eax_40cd48 + 0x24) = 0;
                            *(uint32_t*)(unknown_eax_40cd48 + 0x10) = g_43a238 + 1;
                            *(uint32_t*)(unknown_ebx_40cd48 * 4 + 0x43a558) = unknown_eax_40cd48;
                            v2 = unknown_ebx_40cd48;
                        } else {
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            __opaque("atomic or repeat prefix semantics are not modeled", memory);
                            *(uint32_t*)(unknown_edx_40cda3 + 0x10) = g_43a238 + 1;
                            *(uint32_t*)(unknown_ebx_40cda3 * 4 + 0x43a558) = unknown_edx_40cda3;
                            v4 = unknown_esp_40cda3;
                            v2 = unknown_ebx_40cda3;
                        }
                    }
                }
            } else {
                *(uint32_t*)(esp - 0x1c) = 0x74;
                sub_410e43(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410e43's returns are not understood (depth-unknown) */
                v4 = unknown_esp_40ccbe + 4;
                if (unknown_eax_40ccbe == unknown_ebp_40ccbe) {
                    *(uint32_t*)(unknown_ebx_40cbb8 * 4 + 0x43a558) = 0;
                    v2 = unknown_ebx_40cbb8;
                } else {
                    *(uint32_t*)(unknown_esp_40ccbe + 0x18) = *(uint32_t*)(unknown_esp_40ccbe + 0x24);
                    *(uint8_t*)(unknown_eax_40ccbe + 0x20) = *(uint8_t*)(unknown_eax_40ccbe + 0x21) = 1;
                    *(uint32_t*)unknown_eax_40ccbe = 0x41a234;
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    *(uint32_t*)(unknown_esp_40ccf7 + 0x30) = unknown_edx_40ccf7 + 0x24;
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    __opaque("atomic or repeat prefix semantics are not modeled", memory);
                    uint32_t v9 = *(uint32_t*)(unknown_esp_40cd16 + 0x14);
                    *(uint32_t*)(unknown_edx_40cd16 + 8) = unknown_ebx_40cd16;
                    v2 = *(uint32_t*)(unknown_esp_40cd16 + 0x10);
                    *(uint32_t*)(unknown_edx_40cd16 + 4) = v9;
                    *(uint32_t*)(unknown_edx_40cd16 + 0xc) = unknown_ebp_40cd16;
                    *(uint32_t*)(unknown_edx_40cd16 + 0x10) = g_43a238;
                    *(uint32_t*)(v2 * 4 + 0x43a558) = unknown_edx_40cd16;
                    v4 = unknown_esp_40cd16;
                }
            }
        } else {
            *(uint32_t*)(esp - 0x1c) = 0x84;
            sub_410e43(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410e43's returns are not understood (depth-unknown) */
            v4 = unknown_esp_40cc3c + 4;
            if (unknown_eax_40cc3c == unknown_ebp_40cc3c) {
                *(uint32_t*)(unknown_ebx_40cc3c * 4 + 0x43a558) = 0;
                v2 = unknown_ebx_40cc3c;
            } else {
                uint32_t v10 = *(uint32_t*)(unknown_esp_40cc3c + 0x30);
                uint32_t v11 = *(uint32_t*)(unknown_esp_40cc3c + 0x28);
                uint32_t v12 = *(uint32_t*)(unknown_esp_40cc3c + 0x24);
                *(uint32_t*)(unknown_eax_40cc3c + 0xc) = *(uint32_t*)(unknown_esp_40cc3c + 0x2c);
                *(uint32_t*)(unknown_eax_40cc3c + 8) = v11;
                *(uint8_t*)(unknown_eax_40cc3c + 0x20) = *(uint8_t*)(unknown_eax_40cc3c + 0x21) = 1;
                *(uint32_t*)unknown_eax_40cc3c = 0x41a240;
                *(uint32_t*)(unknown_eax_40cc3c + 4) = v12;
                *(uint32_t*)(unknown_eax_40cc3c + 0x10) = v10;
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_ecx_40cc78 + 0x10) = unknown_esi_40cc78 - unknown_edx_40cc78;
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                *(uint32_t*)(unknown_ecx_40cc87 + 0x24) = *(uint32_t*)(unknown_ecx_40cc87 + 0x28) = *(uint32_t*)(unknown_ecx_40cc87 + 0x30) = unknown_ebp_40cc87;
                *(uint32_t*)(unknown_ecx_40cc87 + 0x2c) = unknown_eax_40cc87;
                *(uint32_t*)(unknown_ebx_40cc87 * 4 + 0x43a558) = unknown_ecx_40cc87;
                v4 = unknown_esp_40cc87;
                v2 = unknown_ebx_40cc87;
            }
        }
    } else {
        if (*(uint32_t*)(esp + 0x10) == 0xffffffff) {
            *(uint32_t*)(esp + 0x10) = sub_401510(g_429554, *(uint32_t*)(esp + 0x18), g_429554) + 0x14;
        }
        *(uint32_t*)(esp - 0x1c) = 0x44;
        sub_410e43(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410e43's returns are not understood (depth-unknown) */
        v4 = unknown_esp_40cbb8 + 4;
        if (unknown_eax_40cbb8 == unknown_ebp_40cbb8) {
            *(uint32_t*)(unknown_ebx_40cbb8 * 4 + 0x43a558) = 0;
            v2 = unknown_ebx_40cbb8;
        } else {
            uint32_t v13 = *(uint32_t*)(unknown_esp_40cbb8 + 0x28);
            uint32_t v14 = *(uint32_t*)(unknown_esp_40cbb8 + 0x24);
            uint32_t v15 = *(uint32_t*)(unknown_esp_40cbb8 + 0x30) + 1;
            *(uint32_t*)(unknown_eax_40cbb8 + 0xc) = *(uint32_t*)(unknown_esp_40cbb8 + 0x2c);
            *(uint32_t*)(unknown_eax_40cbb8 + 0x10) = v15;
            *(uint8_t*)(unknown_eax_40cbb8 + 0x20) = *(uint8_t*)(unknown_eax_40cbb8 + 0x21) = 1;
            *(uint32_t*)unknown_eax_40cbb8 = 0x41a24c;
            *(uint32_t*)(unknown_eax_40cbb8 + 4) = v14;
            *(uint32_t*)(unknown_eax_40cbb8 + 8) = v13;
            *(uint32_t*)(unknown_eax_40cbb8 + 0x14) = 0;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_ebx_40cc16 * 4 + 0x43a558) = unknown_edx_40cc16;
            v4 = unknown_esp_40cc16;
            v2 = unknown_ebx_40cc16;
        }
    }
    uint32_t v16 = v2 * 4 + 0x43a558;
    uint32_t v17 = *(uint32_t*)v16;
    *(uint32_t*)(v4 - 4) = 0;
    *(uint32_t*)(v17 + 0x18) = *(uint32_t*)(v4 + 0x1c);
    sub_4013d0(/* unknown arguments */);
    uint32_t v18 = *(uint32_t*)v16;
    uint32_t v19 = g_41d350;
    *(uint32_t*)(v4 - 8) = 2;
    *(uint32_t*)(v18 + 0x1c) = v19;
    sub_40ef10(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ef10's returns are not understood (depth-unknown) */
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebx_40ce03 * 4 + 0x43a558))))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40ce14 - 4) = 1;
    sub_40ef10(/* unknown arguments */);
}

/* 0x40d980 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_40d980(uint32_t stack_4) {
    uint32_t v1 = stack_4 * 4 + 0x43a558;
    uint32_t v2 = sub_410e51(*(uint32_t*)v1);
    *(uint32_t*)v1 = 0;
    return v2;
}

/* 0x40d9b0 [partial] */
uint32_t sub_40d9b0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t v1 = *(uint32_t*)(*(uint32_t*)(esp + 4) * 4 + 0x43a558);
    if (v1 == 0) return 0xffffffff;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v1 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    return;
}

/* 0x40d9e0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_40d9e0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41d354, g_43a334;
    uint32_t v1 = sub_410e5c(*(uint32_t*)(esp + 4), 0x43a328);
    g_41d354 = v1;
    if (v1 == 0xffffffff) return v1;
    uint32_t v2 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(v2 + 0xfc) = g_43a334;
    *(uint32_t*)(v2 + 0x100) = 0;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    return;
}

/* 0x40da50 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_40da50() {
    extern uint32_t g_41d354;
    uint32_t v1 = g_41d354;
    if (v1 != 0xffffffff) v1 = sub_410feb(v1);
    g_41d354 = 0xffffffff;
    return v1;
}

/* 0x40da70 [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_40da70(uint32_t stack_4) {
    extern uint32_t g_41d354, g_43a334;
    uint32_t v1 = sub_410f26(g_41d354, 0x43a328);
    if (v1 != 0xffffffff) {
        uint32_t v2 = *(uint32_t*)(esp + 4);
        *(uint32_t*)(v2 + 0xfc) = g_43a334;
        *(uint32_t*)(v2 + 0x100) = 0;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        return;
    }
    sub_40da50();
    return 0xffffffff;
}

/* 0x40dae0 [partial] */
// assumes: i386_cdecl 9 (callee ret 7, caller cleanup 2) at 9 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi not shown
uint32_t sub_40dae0(uint32_t stack_4) {
    extern uint8_t g_43a5b4;
    extern uint32_t g_43a6f4, g_43a320, g_41b124;
    uint8_t v11;
    uint32_t v3, v4, v10, v16, v20;
    g_43a6f4 = 0;
    g_43a320 = 0;
    *(uint32_t*)(esp - 0x108) = ebx;
    *(uint32_t*)(esp - 0x114) = edi;
    *(uint32_t*)(esp - 0x118) = 0;
    uint32_t v1 = sub_40d9e0(0x41d3e8, esp - 0x104);
    uint32_t v2 = *(uint32_t*)(esp + 4);
    if (v1 != 0) {
        v3 = esp - 0x114;
        v4 = 1;
    } else {
        v3 = esp - 0x114;
        v4 = 1;
        while (true) {
            if ((int32_t)g_43a6f4 >= 0x14) {
                g_43a320 = v4;
                break;
            }
            uint32_t v5 = v3 + 0x10;
            uint32_t v6 = v3 - 4;
            *(uint32_t*)v6 = 0x41d3e4;
            uint32_t v7 = v3 - 8;
            *(uint32_t*)v7 = v5;
            if (sub_410900(/* unknown arguments */) == 0) {
                *(uint32_t*)v6 = 0x41b270;
                *(uint32_t*)v7 = v5;
                sub_4105ce(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105ce's returns are not understood (depth-unknown) */
                uint32_t v8 = g_41b124;
                *(uint32_t*)(unknown_esp_40db65 - 4) = unknown_ebx_40db65;
                *(uint32_t*)(unknown_esp_40db65 - 8) = v8;
                *(uint32_t*)(unknown_esp_40db65 - 0xc) = unknown_eax_40db65;
                sub_4101a8(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_40db65 - 0x10) = unknown_eax_40db65;
                uint8_t v9 = sub_4105e1(/* unknown arguments */);
                g_43a5b4 = v9;
                if (v9 != 0) {
                    v10 = 0x43a5b4;
                    do {
                        *(uint32_t*)(unknown_esp_40db65 + 4) = unknown_eax_40db65;
                        v10 = v10 + 1;
                        v11 = sub_4105e1(/* unknown arguments */);
                        *(uint8_t*)v10 = v11;
                    } while (v11 != 0);
                }
                *(uint32_t*)(unknown_esp_40db65 + 4) = unknown_eax_40db65;
                sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
                *(uint32_t*)(unknown_esp_40dba2 - 4) = 0x43a5b4;
                *(uint32_t*)(unknown_esp_40dba2 - 8) = 0;
                *(uint32_t*)(unknown_esp_40dba2 - 0xc) = unknown_ebx_40dba2;
                *(uint32_t*)(unknown_esp_40dba2 - 0x10) = unknown_ebp_40dba2;
                sub_40d9b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d9b0's returns are not understood (depth-unknown) */
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                uint32_t v12 = unknown_edx_40dbc4 * 4;
                *(uint32_t*)(unknown_esp_40dbc4 - 4) = (unknown_ecx_40dbc4 ^ 0xffffffff) - 1 + (unknown_esp_40dbc4 + 0x22);
                uint32_t v13 = sub_410709(/* unknown arguments */);
                uint32_t v14 = *(uint32_t*)(unknown_esp_40dbc4 + 0x120);
                uint32_t v15 = g_43a6f4;
                *(uint32_t*)(v12 + 0x43a474) = v13;
                *(uint32_t*)(unknown_esp_40dbc4 - 8) = unknown_esp_40dbc4 + 0x24;
                *(uint32_t*)(v12 + 0x43a690) = (v14 << 0x10) + *(uint32_t*)(unknown_esp_40dbc4 + 0x124);
                g_43a6f4 = v15 + 1;
                v16 = sub_40da70(/* unknown arguments */);
                v3 = unknown_esp_40dbc4 + 0x14;
                v4 = unknown_ebx_40dbc4;
                v2 = unknown_ebp_40dbc4;
            } else {
                *(uint32_t*)v6 = v5;
                v16 = sub_40da70(/* unknown arguments */);
            }
            if (v16 != 0) break;
        }
    }
    sub_40da50();
    uint32_t v17 = g_43a6f4;
    if ((int32_t)v17 >= 0x14) g_43a320 = v4;
    int32_t v18 = v17 - 1;
    if (v18 <= 0) return v18;
    uint32_t v19 = 0;
    do {
        if (v18 > 0) {
            v20 = 0;
            do {
                uint32_t v21 = v20 * 4;
                if (*(uint32_t*)(v21 + 0x43a690) < *(uint32_t*)(v21 + 0x43a694)) {
                    *(uint32_t*)(v3 - 4) = 0x43a5b4;
                    *(uint32_t*)(v3 - 8) = v20;
                    *(uint32_t*)(v3 - 0xc) = 4;
                    *(uint32_t*)(v3 - 0x10) = v2;
                    sub_40d9b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d9b0's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_esp_40dc70 - 4) = 0x43a4c8;
                    *(uint32_t*)(unknown_esp_40dc70 - 8) = unknown_esi_40dc70 + 1;
                    *(uint32_t*)(unknown_esp_40dc70 - 0xc) = 4;
                    *(uint32_t*)(unknown_esp_40dc70 - 0x10) = unknown_ebp_40dc70;
                    sub_40d9b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d9b0's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_esp_40dc81 - 4) = 0x43a5b4;
                    *(uint32_t*)(unknown_esp_40dc81 - 8) = unknown_edi_40dc81;
                    *(uint32_t*)(unknown_esp_40dc81 - 0xc) = 5;
                    *(uint32_t*)(unknown_esp_40dc81 - 0x10) = unknown_ebp_40dc81;
                    sub_40d9b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d9b0's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_esp_40dc8f - 4) = 0x43a4c8;
                    *(uint32_t*)(unknown_esp_40dc8f - 8) = unknown_esi_40dc8f;
                    *(uint32_t*)(unknown_esp_40dc8f - 0xc) = 5;
                    *(uint32_t*)(unknown_esp_40dc8f - 0x10) = unknown_ebp_40dc8f;
                    sub_40d9b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d9b0's returns are not understood (depth-unknown) */
                    uint32_t v22 = unknown_esi_40dc9d * 4;
                    uint32_t v23 = *(uint32_t*)(v22 + 0x43a474);
                    *(uint32_t*)(v22 + 0x43a474) = *(uint32_t*)(v22 + 0x43a478);
                    v17 = g_43a6f4;
                    *(uint32_t*)(v22 + 0x43a478) = v23;
                    uint32_t v24 = *(uint32_t*)(v22 + 0x43a690);
                    *(uint32_t*)(v22 + 0x43a690) = *(uint32_t*)(v22 + 0x43a694);
                    v3 = unknown_esp_40dc9d + 0x40;
                    *(uint32_t*)(v22 + 0x43a694) = v24;
                    v19 = unknown_ebx_40dc9d;
                    v2 = unknown_ebp_40dc9d;
                    v20 = unknown_esi_40dc9d;
                }
                v20 = v20 + 1;
            } while ((int32_t)v20 < (int32_t)(v17 - 1));
        }
        v19 = v19 + 1;
        v18 = v17 - 1;
    } while ((int32_t)v19 < v18);
    return v18;
}

/* 0x40dd10 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 3, callee ret 1) at 4 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
void sub_40dd10() {
    extern uint32_t g_41d33c, g_41d340, g_43a238, g_43a6e0, g_41b11c;
    extern int32_t g_43a6f4;
    *(uint32_t*)(esp - 0x2c) = 0x78;
    *(uint32_t*)(esp - 0x30) = 0xc8;
    *(uint32_t*)(esp - 0x34) = (uint32_t)((int32_t)(g_41d340 - (uint32_t)((int32_t)g_41d340 >> 31)) >> 1) - 0x3c;
    *(uint32_t*)(esp - 0x38) = (uint32_t)((int32_t)(g_41d33c - (uint32_t)((int32_t)g_41d33c >> 31)) >> 1) - 0x64;
    *(uint32_t*)(esp - 0x14) = g_43a238 + 5;
    sub_40c730(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c730 reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40dd4a - 4) = 0x1f;
    *(uint32_t*)(unknown_esp_40dd4a + 0x28) = unknown_eax_40dd4a;
    sub_40e650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e650's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40dd5e - 4) = unknown_eax_40dd5e;
    *(uint32_t*)(unknown_esp_40dd5e - 8) = 0xa;
    *(uint32_t*)(unknown_esp_40dd5e - 0xc) = 0x3c;
    *(uint32_t*)(unknown_esp_40dd5e - 0x10) = unknown_ebx_40dd5e;
    *(uint32_t*)(unknown_esp_40dd5e - 0x14) = unknown_ebp_40dd5e;
    *(uint32_t*)(unknown_esp_40dd5e - 0x18) = 0x101;
    sub_40cb20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40cb20 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40dd6f - 4) = 0x1a;
    *(uint32_t*)(unknown_esp_40dd6f + 0x3c) = unknown_eax_40dd6f;
    sub_40e650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e650's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40dd7a - 4) = unknown_eax_40dd7a;
    *(uint32_t*)(unknown_esp_40dd7a - 8) = 0xa;
    *(uint32_t*)(unknown_esp_40dd7a - 0xc) = 0x3c;
    *(uint32_t*)(unknown_esp_40dd7a - 0x10) = *(uint32_t*)(unknown_esp_40dd7a + 0x44) + unknown_esi_40dd7a + 5;
    *(uint32_t*)(unknown_esp_40dd7a - 0x14) = unknown_ebp_40dd7a;
    *(uint32_t*)(unknown_esp_40dd7a - 0x18) = 0x201;
    sub_40cb20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40cb20 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40dd93 + 0x44) = 0;
    *(uint32_t*)(unknown_esp_40dd93 + 0x40) = 0x50;
    *(uint32_t*)(unknown_esp_40dd93 + 0x3c) = 0x78;
    *(uint32_t*)(unknown_esp_40dd93 + 0x38) = unknown_esi_40dd93 + 0x1e;
    *(uint32_t*)(unknown_esp_40dd93 + 0x34) = unknown_edi_40dd93 + 0xa;
    *(uint32_t*)(unknown_esp_40dd93 + 0x30) = 2;
    sub_40cb20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40cb20 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40ddad - 4) = 0x32;
    sub_40e650(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40e650's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40ddb6 - 4) = unknown_eax_40ddb6;
    *(uint32_t*)(unknown_esp_40ddb6 - 8) = 0;
    *(uint32_t*)(unknown_esp_40ddb6 - 0xc) = 0x78;
    *(uint32_t*)(unknown_esp_40ddb6 - 0x10) = unknown_ebx_40ddb6;
    *(uint32_t*)(unknown_esp_40ddb6 - 0x14) = unknown_edi_40ddb6;
    *(uint32_t*)(unknown_esp_40ddb6 - 0x18) = 3;
    sub_40cb20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40cb20 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40ddc4 - 4) = *(uint32_t*)(unknown_esp_40ddc4 - 8) = 0;
    *(uint32_t*)(unknown_esp_40ddc4 - 0xc) = 2;
    *(uint32_t*)(unknown_esp_40ddc4 - 0x10) = unknown_esi_40ddc4;
    sub_40d9b0(/* unknown arguments */);
    uint32_t v1 = unknown_esp_40ddc4 + 0x34;
    *(uint32_t*)(unknown_esp_40ddc4 + 0x30) = unknown_esi_40ddc4;
    sub_40dae0(/* unknown arguments */);
    g_43a6e0 = 0;
    do {
        *(uint32_t*)(v1 - 4) = v1 + 0x1c;
        sub_40c990(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c990's returns are not understood (depth-unknown) */
        v1 = unknown_esp_40ddf5 + 4;
    } while (*(uint32_t*)(unknown_esp_40ddf5 + 0x20) != 1);
    if (*(uint32_t*)(unknown_esp_40ddf5 + 0x24) != *(uint32_t*)(unknown_esp_40ddf5 + 0x14)) {
        if (*(uint32_t*)(unknown_esp_40ddf5 + 0x24) == unknown_ebp_40ddf5) g_43a6e0 = 0;
    } else {
        *(uint32_t*)unknown_esp_40ddf5 = *(uint32_t*)(unknown_esp_40ddf5 - 4) = 0;
        *(uint32_t*)(unknown_esp_40ddf5 - 8) = 3;
        *(uint32_t*)(unknown_esp_40ddf5 - 0xc) = unknown_esi_40ddf5;
        sub_40d9b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d9b0's returns are not understood (depth-unknown) */
        v1 = unknown_esp_40de19 + 0x10;
        if ((int32_t)unknown_eax_40de19 >= g_43a6f4) {
            g_43a6e0 = 0;
        } else {
            *(uint32_t*)(unknown_esp_40de19 + 0xc) = *(uint32_t*)(unknown_esp_40de19 + 8) = 0;
            *(uint32_t*)(unknown_esp_40de19 + 4) = 3;
            *(uint32_t*)unknown_esp_40de19 = unknown_esi_40de19;
            sub_40d9b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d9b0's returns are not understood (depth-unknown) */
            uint32_t v2 = g_41b11c;
            *(uint32_t*)(unknown_esp_40de32 - 4) = *(uint32_t*)(unknown_eax_40de32 * 4 + 0x43a474);
            *(uint32_t*)(unknown_esp_40de32 - 8) = v2;
            *(uint32_t*)(unknown_esp_40de32 - 0xc) = 0x43a440;
            sub_4105fb(/* unknown arguments */);
            v1 = unknown_esp_40de32 + 0x10;
            g_43a6e0 = 0x43a440;
        }
    }
    *(uint32_t*)(v1 - 4) = unknown_ebx_40ddf5;
    sub_40d980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d980's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40de6e - 4) = unknown_esi_40de6e;
    sub_40d980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d980's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40de74 - 4) = *(uint32_t*)(unknown_esp_40de74 + 0x18);
    sub_40d980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d980's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40de7e - 4) = unknown_ebp_40de7e;
    sub_40d980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d980's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40de84 - 4) = *(uint32_t*)(unknown_esp_40de84 + 0x28);
    sub_40c830(/* unknown arguments */);
}

/* 0x40dea0 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40dea0() {
    *(uint32_t*)(esp - 0x20) = 0x28;
    *(uint32_t*)(esp - 0x24) = 0xc8;
    *(uint32_t*)(esp - 0x28) = 0x50;
    *(uint32_t*)(esp - 0x2c) = 0x3c;
    sub_40c730(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c730 reads edi at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40deb2 - 4) = 0x41d3f4;
    *(uint32_t*)(unknown_esp_40deb2 - 8) = 0xa;
    *(uint32_t*)(unknown_esp_40deb2 - 0xc) = 0x3c;
    *(uint32_t*)(unknown_esp_40deb2 - 0x10) = 0x55;
    *(uint32_t*)(unknown_esp_40deb2 - 0x14) = 0xc3;
    *(uint32_t*)(unknown_esp_40deb2 - 0x18) = 0x101;
    sub_40cb20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40cb20 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40dece - 4) = *(uint32_t*)(unknown_esp_40dece - 8) = 0;
    *(uint32_t*)(unknown_esp_40dece - 0xc) = 0x78;
    *(uint32_t*)(unknown_esp_40dece - 0x10) = 0x6d;
    *(uint32_t*)(unknown_esp_40dece - 0x14) = 0x46;
    *(uint32_t*)(unknown_esp_40dece - 0x18) = 4;
    sub_40cb20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40cb20 reads ebx at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_40dee1 + 0x3c) = *(uint32_t*)(unknown_esp_40dee1 + 0x60);
    *(uint32_t*)(unknown_esp_40dee1 + 0x38) = 0;
    *(uint32_t*)(unknown_esp_40dee1 + 0x34) = 0x78;
    *(uint32_t*)(unknown_esp_40dee1 + 0x30) = 0x55;
    *(uint32_t*)(unknown_esp_40dee1 + 0x2c) = 0x46;
    *(uint32_t*)(unknown_esp_40dee1 + 0x28) = 3;
    sub_40cb20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40cb20 reads ebx at entry, outside the 32-bit conventions */
    uint32_t v1 = unknown_esp_40defa + 0x18;
    do {
        *(uint32_t*)(v1 - 4) = v1 + 0x10;
        sub_40c990(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c990's returns are not understood (depth-unknown) */
        v1 = unknown_esp_40df09 + 4;
    } while (*(uint32_t*)(unknown_esp_40df09 + 0x14) != 1);
    *(uint32_t*)unknown_esp_40df09 = 0x43a4c8;
    *(uint32_t*)(unknown_esp_40df09 - 4) = 0;
    *(uint32_t*)(unknown_esp_40df09 - 8) = 1;
    *(uint32_t*)(unknown_esp_40df09 - 0xc) = unknown_esi_40df09;
    sub_40d9b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d9b0's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40df24 - 4) = unknown_ebp_40df24;
    sub_40d980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d980's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40df2a - 4) = unknown_esi_40df2a;
    sub_40d980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d980's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40df30 - 4) = unknown_ebx_40df30;
    sub_40d980(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40d980's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40df36 - 4) = unknown_edi_40df36;
    sub_40c830(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c830's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_40df3c - 4) = 0x43a4c8;
    return sub_410709(/* unknown arguments */);
}

/* 0x40e650 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 1, callee ret 3) at 4 calls with inferred arguments; saves of ebx, esi, edi not shown
uint32_t sub_40e650(uint32_t stack_4) {
    extern uint32_t g_41d43c, g_43a6fc, g_43a8f8;
    flags_t v3;
    if (*(uint32_t*)(esp + 4) == g_41d43c) return g_43a6fc;
    *(uint32_t*)(esp - 0xdc) = 0x41d2dc;
    *(uint32_t*)(esp - 0xe0) = 0x41d428;
    g_41d43c = *(uint32_t*)(esp + 4);
    sub_40ebc0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ebc0's returns are not understood (depth-unknown) */
    uint32_t v1 = g_43a8f8;
    uint32_t v2 = unknown_esp_40e688 + 8;
    if ((int32_t)(v1 & 0x80000001) >= 0) {
        v3 = __flags_x86_logic_and32(v1, 0x80000001);
    } else {
        uint32_t v4 = (v1 & 0x80000001) - 1;
        v3 = __flags_x86_increment_add32(v4 | 0xfffffffe, 1, __flags_x86_logic_or32(v4, 0xfffffffe));
    }
    g_43a6fc = 0x43a7fc;
    if (!__x86_cond_e(v3)) g_43a6fc = 0x43a700;
    g_43a8f8 = g_43a8f8 + 1;
    if (unknown_eax_40e688 == 0) {
        *(uint32_t*)(unknown_esp_40e688 + 4) = 0x41d47c;
        sub_406160(/* unknown arguments */);
    }
    *(uint8_t*)(g_43a6fc) = 0;
    if ((*(uint8_t*)(unknown_eax_40e688 + 0xc) & 0x10) != 0) {
        *(uint32_t*)(v2 - 4) = unknown_esi_40e688;
        sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
        return 0x41d448;
    }
    while (true) {
        *(uint32_t*)(v2 - 4) = unknown_esi_40e688;
        *(uint32_t*)(v2 - 8) = 0xc7;
        *(uint32_t*)(v2 - 0xc) = v2 + 0x10;
        sub_4110a2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4110a2's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40e6f4 - 4) = 5;
        *(uint32_t*)(unknown_esp_40e6f4 - 8) = 0x41d470;
        *(uint32_t*)(unknown_esp_40e6f4 - 0xc) = unknown_esp_40e6f4 + 0x1c;
        uint32_t v5 = sub_4192a0(/* unknown arguments */);
        v2 = unknown_esp_40e6f4 + 0xc;
        if (v5 == 0) {
            *(uint32_t*)(v2 - 4) = unknown_esi_40e688;
            sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
            return 0x41d448;
        }
        if (*(uint8_t*)(unknown_esp_40e6f4 + 0x1c) != 0x3b) {
            *(uint32_t*)(unknown_esp_40e6f4 + 8) = g_43a6fc;
            *(uint32_t*)(unknown_esp_40e6f4 + 4) = unknown_esp_40e6f4 + 0x18;
            *(uint32_t*)unknown_esp_40e6f4 = 0x41d464;
            *(uint32_t*)(unknown_esp_40e6f4 - 4) = unknown_esp_40e6f4 + 0x1c;
            sub_41106e(/* unknown arguments */);
            if (*(uint32_t*)(unknown_esp_40e6f4 + 0x18) == unknown_edi_40e6f4) break;
        }
        if ((uint8_t)(*(uint8_t*)(unknown_esi_40e6f4 + 0xc) & (uint8_t)unknown_ebx_40e6f4) != 0) {
            *(uint32_t*)(v2 - 4) = unknown_esi_40e688;
            sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
            return 0x41d448;
        }
    }
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (*(uint8_t*)((unknown_ecx_40e768 ^ 0xffffffff) - 1 + unknown_edx_40e768 - 1) == 0x5c) {
        do {
            *(uint32_t*)(unknown_esp_40e768 - 4) = 0x41d444;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40e781 - 4) = (unknown_ecx_40e781 ^ 0xffffffff) - 1 + unknown_edx_40e781 - 1;
            sub_4105fb(/* unknown arguments */);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint32_t*)(unknown_esp_40e79d - 4) = unknown_esi_40e79d;
            *(uint32_t*)(unknown_esp_40e79d - 8) = 0x64;
            *(uint32_t*)(unknown_esp_40e79d - 0xc) = (unknown_ecx_40e79d ^ 0xffffffff) - 1 + unknown_edx_40e79d;
            sub_4110a2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4110a2's returns are not understood (depth-unknown) */
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            *(uint8_t*)((unknown_ecx_40e7bd ^ 0xffffffff) - 1 + unknown_edx_40e7bd - 1) = (uint8_t)unknown_eax_40e7bd;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
        } while (*(uint8_t*)((unknown_ecx_40e7d1 ^ 0xffffffff) - 1 + unknown_edx_40e7d1 - 1) == (uint8_t)unknown_ebx_40e7d1);
    }
    *(uint32_t*)(unknown_esp_40e768 - 4) = unknown_esi_40e768;
    sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
    return g_43a6fc;
}

/* 0x40eaf0 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi, edi not shown
uint32_t sub_40eaf0(uint32_t stack_4) {
    extern uint8_t g_41d5e4;
    extern uint16_t g_43a920;
    if (g_41d5e4 == 0x20 || (int16_t)g_43a920 <= 0) return 0xffffffff;
    uint32_t v1 = stack_4;
    uint32_t v2 = 0;
    uint32_t v3 = 0x43a928;
    do {
        uint32_t v4 = *(uint32_t*)v3;
        uint32_t v5 = sub_419170(v4, v1);
        if (v5 == 0) return *(uint32_t*)(v2 * 4 + 0x43aa68);
        v2 = v2 + 1;
        v3 = v3 + 4;
    } while ((int32_t)v2 < (int32_t)(uint32_t)(int16_t)g_43a920);
    return 0xffffffff;
}

/* 0x40eb50 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40eb50(uint32_t stack_4) {
    extern uint8_t g_41d5e4;
    extern uint16_t g_43a920;
    extern uint32_t g_43aba8;
    if (g_41d5e4 == 0x20) return 0xffffffff;
    uint32_t v1 = g_43aba8;
    if ((int16_t)g_43a920 <= 0) return 0xffffffff;
    uint32_t v2 = stack_4;
    uint32_t v3 = 0x43aa68;
    uint32_t v4 = 0;
    do {
        uint32_t v5 = *(uint32_t*)(v3 - 0x140);
        uint32_t v6 = sub_419170(v5, v2);
        if (v6 == 0) return v1;
        uint32_t v7 = *(uint32_t*)v3;
        v3 = v3 + 4;
        v1 = v1 + v7;
        v4 = v4 + 1;
    } while ((int32_t)v4 < (int32_t)(uint32_t)(int16_t)g_43a920);
    if ((int32_t)v4 >= 0x3e7) return v1;
    return 0xffffffff;
}

/* 0x40ebc0 [partial] */
// assumes: i386_cdecl 7 (caller cleanup 5, callee ret 2) at 7 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_40ebc0(uint32_t stack_4, uint32_t stack_8) {
    extern uint8_t g_41d5e4;
    extern uint32_t g_41d638, g_43a914;
    extern int32_t g_43a918;
    uint32_t v3, v6;
    uint32_t v1 = g_41d638;
    *(uint32_t*)(esp - 8) = edi;
    g_43a918 = 0xffffffff;
    if (v1 != 2) {
        *(uint32_t*)(esp - 0xc) = ebx;
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
        sub_40eb50(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40eb50 reads eax at entry, outside the 32-bit conventions */
        uint32_t v2 = *(uint32_t*)(unknown_esp_40ec61 + 0x18);
        v3 = unknown_esp_40ec61 + 8;
        uint32_t v4 = ((int32_t)unknown_eax_40ec61 < 1) | (*(uint8_t*)v2 != 0x72);
        *(uint32_t*)(unknown_esp_40ec61 + 4) = v2;
        if (v4 == 0) {
            *(uint32_t*)unknown_esp_40ec61 = 0x41d5e4;
            g_43a914 = sub_4105ce(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_40ec61 + 4) = 0;
            *(uint32_t*)unknown_esp_40ec61 = unknown_esi_40ec61;
            sub_40eb50(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40eb50 reads eax at entry, outside the 32-bit conventions */
            uint32_t v5 = g_43a914;
            *(uint32_t*)unknown_esp_40ecaa = unknown_eax_40ecaa;
            v6 = unknown_esp_40ecaa - 4;
            *(uint32_t*)v6 = v5;
            sub_4101a8(/* unknown arguments */);
            *(uint32_t*)(v6 - 4) = unknown_esi_40ec49;
            sub_40eaf0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40eaf0 reads eax at entry, outside the 32-bit conventions */
            v3 = unknown_esp_40ecc0 + 0x10;
            g_43a918 = unknown_eax_40ecc0;
        } else {
            *(uint32_t*)unknown_esp_40ec61 = unknown_esi_40ec61;
            g_43a914 = sub_4105ce(/* unknown arguments */);
        }
    } else {
        uint32_t v7 = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 0xc) = v7;
        if (*(uint8_t*)v7 == 0x72) {
            uint32_t v8 = *(uint32_t*)(esp + 4);
            uint32_t v9 = sub_4105ce(v8, v7);
            g_43a914 = v9;
            if (v9 != 0 || g_41d5e4 == 0x20) {
                v3 = esp - 8;
            } else {
                *(uint32_t*)(esp - 0xc) = v8;
                sub_40eb50(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40eb50 reads eax at entry, outside the 32-bit conventions */
                v3 = unknown_esp_40ec23 + 4;
                if ((int32_t)unknown_eax_40ec23 >= 0) {
                    *(uint32_t*)unknown_esp_40ec23 = unknown_edi_40ec23;
                    *(uint32_t*)(unknown_esp_40ec23 - 4) = 0x41d5e4;
                    g_43a914 = sub_4105ce(/* unknown arguments */);
                    *(uint32_t*)unknown_esp_40ec23 = 0;
                    *(uint32_t*)(unknown_esp_40ec23 - 4) = unknown_esi_40ec23;
                    sub_40eb50(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40eb50 reads eax at entry, outside the 32-bit conventions */
                    uint32_t v10 = g_43a914;
                    *(uint32_t*)unknown_esp_40ec49 = unknown_eax_40ec49;
                    v6 = unknown_esp_40ec49 - 4;
                    *(uint32_t*)v6 = v10;
                    sub_4101a8(/* unknown arguments */);
                    *(uint32_t*)(v6 - 4) = unknown_esi_40ec49;
                    sub_40eaf0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40eaf0 reads eax at entry, outside the 32-bit conventions */
                    v3 = unknown_esp_40ecc0 + 0x10;
                    g_43a918 = unknown_eax_40ecc0;
                }
            }
        } else {
            g_43a914 = sub_4105ce(*(uint32_t*)(esp + 4), v7);
            v3 = esp - 8;
        }
    }
    uint32_t v11 = v3 + 4;
    uint32_t v12 = g_43a914;
    if (g_43a918 >= 0) return v12;
    *(uint32_t*)v11 = v12;
    *(uint32_t*)v3 = sub_4190ae(/* unknown arguments */);
    sub_419036(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x419036 reads ebx at entry, outside the 32-bit conventions */
    g_43a918 = unknown_eax_40ece4;
    return g_43a914;
}

/* 0x40ed00 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments
uint32_t sub_40ed00(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_4, local_8;
    extern uint32_t g_43abc0, g_43abb8;
    extern int32_t g_43abbc;
    int32_t v1;
    if (g_43abbc > 0) {
        v1 = g_43abc0 + 1;
        g_43abc0 = v1;
        if (v1 > g_43abbc) return v1;
    }
    local_4 = stack_8;
    local_8 = stack_4;
    g_43abb8 = g_43abb8 + 1;
    return sub_410403(/* unknown arguments */);
}

/* 0x40ed40 [partial] */
// assumes: i386_cdecl 6 (caller cleanup 4, callee ret 2) at 6 calls with inferred arguments; saves of edi not shown
uint32_t sub_40ed40() {
    extern uint32_t g_43abc0;
    uint8_t v10;
    uint32_t v16, v19;
    g_43abc0 = 0;
    *(uint32_t*)(esp - 0x10) = 0x1000;
    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_40ed53 + 4;
    if (unknown_eax_40ed53 == 0) {
        *(uint32_t*)unknown_esp_40ed53 = 0x41d654;
        sub_41064d(/* unknown arguments */);
        *(uint32_t*)unknown_esp_40ed53 = 4;
        sub_40fee7(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fee7's returns are not understood (depth-unknown) */
        v1 = unknown_esp_40ed70;
    }
    *(uint32_t*)(v1 - 4) = unknown_ebx_40ed53;
    uint32_t v2 = *(uint32_t*)(v1 + 0x10);
    *(uint32_t*)(v1 - 8) = unknown_ebp_40ed53;
    uint32_t v3 = v1 - 0xc;
    *(uint32_t*)v3 = unknown_esi_40ed53;
    uint32_t v4 = 0xff0;
    while (true) {
        uint32_t v5 = v2 + 4;
        uint32_t v6 = *(uint32_t*)v5 - 1;
        *(uint32_t*)v5 = v6;
        if ((int32_t)v6 < 0) {
            *(uint32_t*)(v3 - 4) = v2;
            *(uint32_t*)(v3 + 0x1c) = sub_4111b8(/* unknown arguments */);
        } else {
            uint32_t v7 = *(uint32_t*)v2;
            *(uint32_t*)(v3 + 0x1c) = *(uint8_t*)v7;
            *(uint32_t*)v2 = v7 + 1;
        }
        if (*(uint32_t*)(v3 + 0x1c) == 0xffffffff) {
            *(uint32_t*)(v3 - 4) = unknown_edi_40ed53;
            return sub_410427(/* unknown arguments */);
        }
        *(uint32_t*)(v3 + 0x14) = 1;
        do {
            if ((*(uint32_t*)(v3 + 0x1c) & *(uint32_t*)(v3 + 0x14)) == 0) {
                uint32_t v8 = v2 + 4;
                uint32_t v9 = *(uint32_t*)v8 - 1;
                *(uint32_t*)v8 = v9;
                if ((int32_t)v9 < 0) {
                    *(uint32_t*)(v3 - 4) = v2;
                    v10 = sub_4111b8(/* unknown arguments */);
                } else {
                    uint32_t v11 = *(uint32_t*)v2;
                    v10 = *(uint8_t*)v11;
                    *(uint32_t*)v2 = v11 + 1;
                }
                uint8_t v12 = v10;
                uint32_t v13 = *(uint32_t*)(v3 + 0x20);
                *(uint8_t*)(v4 + unknown_edi_40ed53) = v12;
                *(uint32_t*)(v3 - 4) = v13;
                *(uint32_t*)(v3 - 8) = (int8_t)v12;
                sub_40ed00(/* unknown arguments */);
                v4 = (v4 + 1) & 0xfff;
            } else {
                *(uint32_t*)(v3 - 4) = v2;
                *(uint32_t*)(v3 - 8) = 1;
                uint32_t v14 = v3 + 0x10;
                *(uint32_t*)(v3 - 0xc) = 2;
                *(uint32_t*)(v3 - 0x10) = v14;
                *(uint32_t*)v14 = 0;
                sub_4100c0(/* unknown arguments */);
                uint32_t v15 = *(uint32_t*)v14;
                v16 = (v4 - v15 - 1) & 0xfff;
                *(uint32_t*)v14 = v16;
                if (((uint32_t)((int32_t)v15 >> 12) & 0xf) != 0xfffffffd) {
                    do {
                        uint8_t v17 = *(uint8_t*)(v16 + unknown_edi_40ed53);
                        *(uint32_t*)(v3 - 4) = *(uint32_t*)(v3 + 0x20);
                        *(uint32_t*)(v3 - 8) = (int8_t)v17;
                        *(uint8_t*)(v4 + unknown_edi_40ed53) = v17;
                        sub_40ed00(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40ed00's returns are not understood (depth-unknown) */
                        v3 = unknown_esp_40ee15 + 8;
                        v16 = (*(uint32_t*)(unknown_esp_40ee15 + 0x18) + 1) & 0xfff;
                        v4 = (unknown_esi_40ee15 + 1) & 0xfff;
                        *(uint32_t*)(unknown_esp_40ee15 + 0x18) = v16;
                    } while (unknown_ebp_40ee15 != 1);
                    v2 = unknown_ebx_40ee15;
                }
            }
            uint32_t v18 = v3 + 0x14;
            v19 = *(uint32_t*)v18 << 1;
            *(uint32_t*)v18 = v19;
        } while ((uint8_t)v19 != 0);
    }
}

/* 0x40eea0 [partial] */
// assumes: saves of esi not shown
uint32_t sub_40eea0() {
    extern uint32_t g_41a160, g_43ac20, g_41a164, g_43ac24;
    all3927_ordinal_896(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = (uint32_t)((int32_t)unknown_edx_40eeb2 >> 7);
    g_43ac20 = (v1 + (v1 >> 0x1f)) * *(uint32_t*)(g_41a160);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v2 = (uint32_t)((int32_t)unknown_edx_40eedc >> 6);
    uint32_t v3 = *(uint32_t*)(g_41a164);
    g_43ac24 = (v2 + (v2 >> 0x1f)) * v3;
    if ((int32_t)unknown_ecx_40eedc >= (int32_t)unknown_esi_40eedc) g_43ac20 = unknown_esi_40eedc - 1;
    return v3;
}

/* 0x40ef10 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40ef10() {
    extern uint8_t g_43ac1c, g_43ac1d;
    extern uint32_t g_43ac20, g_43ac28, g_43ac2c, g_43ac24, g_4250c0, g_4271b8, g_4271c8, g_43ac18, g_43ac30, g_43ac34;
    *(uint32_t*)(esp - 4) = ecx;
    sub_40eea0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40eea0's returns are not understood (depth-unknown) */
    uint32_t v1 = g_43ac20 - g_43ac28;
    g_43ac20 = v1;
    uint32_t v2 = g_43ac24 - g_43ac2c;
    g_43ac24 = v2;
    uint32_t v3 = g_4271b8;
    uint32_t v4 = g_4271c8;
    *(uint32_t*)(unknown_esp_40ef44 - 4) = v3 - 1;
    *(uint32_t*)(unknown_esp_40ef44 - 8) = g_4250c0 - 1;
    *(uint32_t*)(unknown_esp_40ef44 - 0xc) = *(uint32_t*)(unknown_esp_40ef44 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_40ef44 - 0x14) = v4;
    all3927_ordinal_971(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v5 = g_43ac1c == 0xff;
    *(uint32_t*)(unknown_esp_40efa6 + 0x24) = v5;
    if ((v5 & (uint8_t)(*(uint32_t*)(unknown_esp_40efa6 + 0x2c) == 0)) != 0) {
        if (((uint8_t)(g_43ac24 != unknown_ebx_40efa6) | (uint32_t)(uint8_t)(g_43ac20 != unknown_edi_40efa6)) != 0) {
            uint32_t v6 = g_43ac18;
            *(uint32_t*)(unknown_esp_40efa6 + 0x10) = 0;
            *(uint32_t*)(unknown_esp_40efa6 + 0xc) = v6;
            *(uint32_t*)(unknown_esp_40efa6 + 8) = unknown_ebx_40efa6;
            *(uint32_t*)(unknown_esp_40efa6 + 4) = unknown_edi_40efa6;
            sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
            *(uint32_t*)(unknown_esp_40efff - 4) = g_43ac18;
            all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            uint32_t v7 = g_43ac24;
            *(uint32_t*)(unknown_esp_40f00a - 4) = v7 + unknown_ebp_40f00a;
            uint32_t v8 = g_43ac20;
            *(uint32_t*)(unknown_esp_40f00a - 8) = v8 + unknown_esi_40f00a;
            *(uint32_t*)(unknown_esp_40f00a - 0xc) = v7;
            *(uint32_t*)(unknown_esp_40f00a - 0x10) = v8;
            sub_401090(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401090's returns are not understood (depth-unknown) */
            g_43ac18 = unknown_eax_40f025;
            uint32_t v9 = g_43ac24;
            uint32_t v10 = (int8_t)g_43ac1d;
            *(uint32_t*)(unknown_esp_40f025 - 4) = 1;
            uint32_t v11 = g_43ac20;
            *(uint32_t*)(unknown_esp_40f025 - 8) = *(uint32_t*)(v10 * 4 + 0x43abc8);
            *(uint32_t*)(unknown_esp_40f025 - 0xc) = v9;
            *(uint32_t*)(unknown_esp_40f025 - 0x10) = v11;
            sub_401680(/* unknown arguments */);
        }
    } else if (((uint8_t)(*(uint32_t*)(unknown_esp_40efa6 + 0x2c) == 1) & (uint32_t)(uint8_t)(g_43ac1c == 0)) != 0) {
        uint32_t v12 = g_43ac24;
        *(uint32_t*)(unknown_esp_40efa6 + 0x10) = v12 + unknown_ebp_40efa6;
        uint32_t v13 = g_43ac20;
        *(uint32_t*)(unknown_esp_40efa6 + 0xc) = v13 + unknown_esi_40efa6;
        *(uint32_t*)(unknown_esp_40efa6 + 8) = v12;
        *(uint32_t*)(unknown_esp_40efa6 + 4) = v13;
        sub_401090(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401090's returns are not understood (depth-unknown) */
        g_43ac18 = unknown_eax_40f088;
        uint32_t v14 = g_43ac24;
        uint32_t v15 = (int8_t)g_43ac1d;
        *(uint32_t*)(unknown_esp_40f088 - 4) = 1;
        uint32_t v16 = g_43ac20;
        *(uint32_t*)(unknown_esp_40f088 - 8) = *(uint32_t*)(v15 * 4 + 0x43abc8);
        *(uint32_t*)(unknown_esp_40f088 - 0xc) = v14;
        *(uint32_t*)(unknown_esp_40f088 - 0x10) = v16;
        sub_401680(/* unknown arguments */);
        g_43ac1c = 0xff;
    } else if ((*(uint32_t*)(unknown_esp_40efa6 + 0x24) & (uint8_t)(*(uint32_t*)(unknown_esp_40efa6 + 0x2c) == 2)) != 0) {
        uint32_t v17 = g_43ac18;
        *(uint32_t*)(unknown_esp_40efa6 + 0x10) = 0;
        *(uint32_t*)(unknown_esp_40efa6 + 0xc) = v17;
        *(uint32_t*)(unknown_esp_40efa6 + 8) = unknown_ebx_40efa6;
        *(uint32_t*)(unknown_esp_40efa6 + 4) = unknown_edi_40efa6;
        sub_401680(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401680's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40f0db - 4) = g_43ac18;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        g_43ac1c = 0;
    }
    g_43ac20 = g_43ac20 + g_43ac28;
    g_43ac24 = g_43ac24 + g_43ac2c;
    g_43ac30 = g_43ac28;
    g_43ac34 = g_43ac2c;
    return g_43ac28;
}

/* 0x40f130 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_40f130(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern int32_t g_43ac20, g_43ac24;
    uint32_t v1 = g_43ac20 <= (int32_t)stack_c;
    return 0 - (uint32_t)((((uint8_t)(g_43ac20 >= (int32_t)stack_4) & (uint32_t)(uint8_t)(g_43ac24 >= (int32_t)stack_8) & v1) & (uint8_t)(g_43ac24 <= (int32_t)stack_10)) > 0);
}

/* 0x40f180 [partial] */
// assumes: saves of esi, edi not shown
uint32_t sub_40f180() {
    extern uint32_t g_41a158;
    extern int32_t g_43ac38;
    all3927_ordinal_896(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v1 = g_41a158;
    if (((uint8_t)(g_43ac38 > 0) & (uint32_t)(uint8_t)((int32_t)*(uint32_t*)v1 > 0)) != 0) return 0xffffffff;
    g_43ac38 = *(uint32_t*)v1;
    return;
}

/* 0x40f1e0 [partial] */
uint32_t sub_40f1e0() {
    extern uint32_t g_41a158;
    all3927_ordinal_896(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return 0 - (uint32_t)((*(uint32_t*)(*(uint32_t*)(unknown_esp_40f1e0 + 4) * 4 + 0x41a258) & *(uint32_t*)(g_41a158)) > 0);
}

/* 0x40f220 [partial] */
void sub_40f220(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4);
    all3927_ordinal_906(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
}

/* 0x40f240 [complete] */
uint32_t sub_40f240(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43ac28, g_43ac2c;
    uint32_t v1 = stack_8;
    g_43ac28 = stack_4;
    g_43ac2c = v1;
    return stack_4;
}

/* 0x40f310 [partial] */
uint32_t sub_40f310(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_43ac3c, g_43ac40, g_43b5b4, g_43b5b8;
    *(uint32_t*)(esp - 4) = 0x40f2c0;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    uint32_t v2 = *(uint32_t*)(esp + 8);
    g_43ac3c = 0xffffffff;
    g_43ac40 = 0xffffffff;
    *(uint32_t*)(esp - 8) = 0;
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x10) = v1;
    *(uint32_t*)(esp - 0x14) = v2;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x1c) = g_43b5b4;
    g_43b5b8 = 0;
    all3927_ordinal_560(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return g_43b5b8 == 0;
}

/* 0x40f360 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 3, callee ret 1) at 4 calls with inferred arguments; saves of ebp, ebx, esi, edi not shown
uint32_t sub_40f360(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_43b5b4, g_43ac44, g_43ac48;
    uint32_t v8, v20, v26;
    uint32_t v1 = *(uint32_t*)(esp + 0x14);
    g_43b5b4 = v1;
    g_43ac44 = 0xffffffff;
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(v1 + 4);
    *(uint32_t*)(esp - 0x20) = *(uint32_t*)v1;
    all3927_ordinal_507(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v2 = g_43b5b4;
    *(uint32_t*)(unknown_ebp_40f382 + 0x18) = unknown_eax_40f382;
    uint32_t v3 = *(uint32_t*)unknown_eax_40f382;
    *(uint32_t*)(unknown_esp_40f382 - 4) = *(uint32_t*)(unknown_eax_40f382 + 4);
    *(uint32_t*)(unknown_esp_40f382 - 8) = v3;
    *(uint32_t*)(unknown_esp_40f382 - 0xc) = *(uint32_t*)(unknown_esp_40f382 - 0x10) = *(uint32_t*)(unknown_esp_40f382 - 0x14) = *(uint32_t*)(unknown_esp_40f382 - 0x18) = 0;
    *(uint32_t*)(unknown_esp_40f382 - 0x1c) = unknown_eax_40f382;
    *(uint32_t*)(unknown_esp_40f382 - 0x20) = v2;
    all3927_ordinal_469(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_40f3a4 + 8);
    uint32_t v5 = *(uint32_t*)(unknown_edi_40f3a4 + 0x1c);
    *(uint32_t*)(unknown_esp_40f3a4 - 4) = *(uint32_t*)(unknown_ebp_40f3a4 + 0xc);
    *(uint32_t*)(unknown_esp_40f3a4 - 8) = v4;
    *(uint32_t*)(unknown_esp_40f3a4 - 0xc) = unknown_edi_40f3a4;
    uint32_t v6 = ((uint32_t (*)())*(uint32_t*)(v5 + 0x20))(/* unknown arguments */);
    uint32_t v7 = unknown_esp_40f3a4 + 0x28;
    if (v6 == 0) {
        *(uint32_t*)(unknown_esp_40f3a4 + 0x24) = unknown_edi_40f3a4;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return 0;
    }
    if ((int32_t)*(uint32_t*)unknown_edi_40f3a4 > 0) {
        v8 = 0;
        do {
            int32_t v9 = *(uint32_t*)(unknown_edi_40f3a4 + 4);
            *(uint32_t*)(unknown_ebp_40f3a4 - 4) = 0;
            if (v9 > 0) {
                while (true) {
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40f3a4 + 0x18) + 0x24))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_40f3f2 + 0x18) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_ebx_40f402 > 0) {
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40f402 + 0x18) + 0x20))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        *(uint8_t*)(unknown_eax_40f411 + unknown_esi_40f411) = 1;
                        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(*(uint32_t*)(unknown_ebp_40f411 + 0x18) + 0x1c) + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    }
                    int32_t v10 = *(uint32_t*)(unknown_ebp_40f402 - 4) + 1;
                    int32_t v11 = *(uint32_t*)(unknown_edi_40f402 + 4);
                    *(uint32_t*)(unknown_ebp_40f402 - 4) = v10;
                    if (v10 >= v11) {
                        v7 = unknown_esp_40f402;
                        v8 = unknown_esi_40f402;
                        break;
                    }
                }
            }
            v8 = v8 + 1;
        } while ((int32_t)v8 < (int32_t)*(uint32_t*)unknown_edi_40f3a4);
    }
    uint32_t v12 = *(uint32_t*)(unknown_ebp_40f3a4 + 0xc);
    uint32_t v13 = *(uint32_t*)(unknown_ebp_40f3a4 + 8);
    *(uint32_t*)(v7 - 4) = 0xe8;
    *(uint32_t*)(v7 - 8) = v12;
    *(uint32_t*)(v7 - 0xc) = v13;
    *(uint32_t*)(v7 - 0x10) = unknown_edi_40f3a4;
    all3927_ordinal_619(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v14 = *(uint32_t*)(unknown_ebp_40f445 + 0x10);
    uint32_t v15 = *(uint32_t*)(unknown_edi_40f445 + 0x1c);
    *(uint32_t*)(unknown_esp_40f445 - 4) = *(uint32_t*)(unknown_ebp_40f445 + 0x14);
    *(uint32_t*)(unknown_esp_40f445 - 8) = v14;
    *(uint32_t*)(unknown_esp_40f445 - 0xc) = unknown_edi_40f445;
    uint32_t v16 = ((uint32_t (*)())*(uint32_t*)(v15 + 0x20))(/* unknown arguments */);
    uint32_t v17 = unknown_esp_40f445 + 0x10;
    if (v16 == 0xe8) {
        *(uint32_t*)(unknown_esp_40f445 + 0xc) = unknown_edi_40f445;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return 1;
    }
    int32_t v18 = *(uint32_t*)unknown_edi_40f445;
    *(uint32_t*)(unknown_ebp_40f445 + 0xc) = 0x1869f;
    if (v18 <= 0) {
        *(uint32_t*)(v17 - 4) = unknown_edi_40f445;
        all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        return 0;
    }
    uint32_t v19 = 0;
    do {
        if ((int32_t)*(uint32_t*)(unknown_edi_40f445 + 4) > 0xe) {
            v20 = 0xe;
            do {
                uint32_t v21 = v17 - 4;
                uint32_t v22 = *(uint32_t*)(unknown_edi_40f445 + 0x1c);
                *(uint32_t*)v21 = v20;
                *(uint32_t*)(v17 - 8) = v19;
                *(uint32_t*)(v17 - 0xc) = unknown_edi_40f445;
                if (((uint32_t (*)())*(uint32_t*)(v22 + 0x20))(/* unknown arguments */) == 0xe8) {
                    uint32_t v23 = v19 - *(uint32_t*)(unknown_ebp_40f445 + 0x10);
                    uint32_t v24 = v20 - *(uint32_t*)(unknown_ebp_40f445 + 0x14);
                    uint32_t v25 = v23 * v23;
                    *(uint32_t*)v21 = v25;
                    *(uint32_t*)(unknown_ebp_40f445 + 8) = v24 * v24 + v25;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_ebp_40f4c0 + 8) = unknown_esp_40f4c0;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    if (((uint8_t)(unknown_eax_40f4cc >> 8) & 0x41) != 0) {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        if (((uint8_t)(unknown_eax_40f4f0 >> 8) & 1) == 0) {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            if (((uint8_t)(unknown_eax_40f514 >> 8) & 1) == 0) {
                                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            } else {
                                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            }
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            sub_4109d0();
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            v26 = unknown_eax_40f538;
                        } else {
                            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                            *(uint32_t*)(*(uint32_t*)unknown_ecx_40f502) = 0x22;
                            v26 = unknown_eax_40f502;
                        }
                    } else {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        *(uint32_t*)(*(uint32_t*)unknown_edx_40f4d9) = 0x22;
                        v26 = 0x7fffffff;
                    }
                    uint32_t v27 = *(uint32_t*)(unknown_ebp_40f4d9 + 8);
                    *(uint32_t*)(unknown_esp_40f4d9 - 4) = unknown_ebp_40f4d9 - 8;
                    *(uint32_t*)v27 = v26;
                    sub_40f5d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f5d0's returns are not understood (depth-unknown) */
                    v17 = unknown_esp_40f543 + 8;
                    int32_t v28 = ((uint32_t)((int32_t)*(uint32_t*)unknown_eax_40f543 >> 15) & 1) + (uint32_t)((int32_t)*(uint32_t*)unknown_eax_40f543 >> 16);
                    if (v28 < (int32_t)*(uint32_t*)(unknown_ebp_40f543 + 0xc)) {
                        *(uint32_t*)(unknown_ebp_40f543 + 0xc) = v28;
                        *(uint32_t*)(unknown_ebp_40f543 + 0x18) = unknown_ebx_40f543;
                        *(uint32_t*)(unknown_ebp_40f543 - 4) = unknown_esi_40f543;
                    }
                    v19 = unknown_ebx_40f543;
                    v20 = unknown_esi_40f543;
                }
                v20 = v20 + 5;
            } while ((int32_t)v20 < (int32_t)*(uint32_t*)(unknown_edi_40f445 + 4));
        }
        v19 = v19 + 5;
    } while ((int32_t)v19 < (int32_t)*(uint32_t*)unknown_edi_40f445);
    if ((int32_t)*(uint32_t*)(unknown_ebp_40f445 + 0xc) < 0x15f90) {
        uint32_t v29 = *(uint32_t*)(unknown_ebp_40f445 - 4);
        g_43ac44 = *(uint32_t*)(unknown_ebp_40f445 + 0x18);
        g_43ac48 = v29;
    }
    *(uint32_t*)(v17 - 4) = unknown_edi_40f445;
    all3927_ordinal_541(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    return 0;
}

/* 0x40f5d0 [partial] */
uint32_t sub_40f5d0(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 8);
    all3927_ordinal_626(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    uint32_t v1 = *(uint32_t*)(unknown_esp_40f5d5 + 8);
    *(uint32_t*)v1 = unknown_eax_40f5d5;
    return v1;
}

/* 0x40f5f0 [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_40f5f0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_43b5c0, g_43b5cc, g_43b5c8, g_43b5c4, g_43b5b4, g_43b5ac, g_43b5b0, g_43b5bc;
    uint8_t v17;
    uint32_t v7, v8, v15, v16;
    int32_t v9;
    int32_t v10;
    *(uint32_t*)(esp - 4) = ecx;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if ((*(uint8_t*)(*(uint32_t*)(*(uint32_t*)(esp + 8) * 4 + 0x43ac4c) + v1) & 0x80) != 0) return 0;
    if ((int32_t)g_43b5c0 > 0x4e20) return 0;
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    g_43b5c0 = g_43b5c0 + 1;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0x1c) = v2;
    *(uint32_t*)(esp - 0x20) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x24) = v1;
    sub_40f310(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f310 reads eax at entry, outside the 32-bit conventions */
    if (unknown_eax_40f63f != 0) {
        g_43b5cc = unknown_edi_40f63f;
        g_43b5c8 = unknown_ebx_40f63f;
        g_43b5c0 = g_43b5c0 - 1;
        g_43b5c4 = 0;
        return 2;
    }
    uint32_t v3 = unknown_ebx_40f63f - *(uint32_t*)(unknown_esp_40f63f + 0x30);
    uint32_t v4 = (uint32_t)((int32_t)v3 >> 31);
    uint32_t v5 = unknown_edi_40f63f - unknown_ebp_40f63f;
    uint32_t v6 = (uint32_t)((int32_t)v5 >> 31);
    if ((int32_t)((v5 ^ v6) - v6) <= (int32_t)((v3 ^ v4) - v4)) {
        if ((int32_t)unknown_ebx_40f63f <= (int32_t)*(uint32_t*)(unknown_esp_40f63f + 0x30)) {
            v7 = ((int32_t)unknown_ebx_40f63f >= (int32_t)*(uint32_t*)(unknown_esp_40f63f + 0x30)) ? 1 : 2;
        } else {
            v7 = 0;
        }
    } else {
        v7 = ((((int32_t)unknown_edi_40f63f <= (int32_t)unknown_ebp_40f63f) + 0xffffffff) & 0xfffffffe) + 3;
    }
    *(uint32_t*)(unknown_esp_40f63f + 0x20) = 0;
    while (true) {
        v8 = g_43b5b4;
        while (true) {
            *(uint32_t*)(unknown_esp_40f63f + 0x28) = unknown_ebx_40f63f;
            *(uint32_t*)(unknown_esp_40f63f + 0x2c) = unknown_edi_40f63f;
            if (v7 != 0) {
                if (v7 != 2) {
                    if (v7 != 3) {
                        if (v7 != 1) {
                            v9 = unknown_ebx_40f63f;
                            v10 = unknown_edi_40f63f;
                        } else {
                            v10 = unknown_edi_40f63f - 1;
                            *(uint32_t*)(unknown_esp_40f63f + 0x2c) = v10;
                            v9 = unknown_ebx_40f63f;
                        }
                    } else {
                        v10 = unknown_edi_40f63f + 1;
                        *(uint32_t*)(unknown_esp_40f63f + 0x2c) = v10;
                        v9 = unknown_ebx_40f63f;
                    }
                } else {
                    v9 = unknown_ebx_40f63f + 1;
                    *(uint32_t*)(unknown_esp_40f63f + 0x28) = v9;
                    v10 = unknown_edi_40f63f;
                }
            } else {
                v9 = unknown_ebx_40f63f - 1;
                *(uint32_t*)(unknown_esp_40f63f + 0x28) = v9;
                v10 = unknown_edi_40f63f;
            }
            int32_t v11 = *(uint32_t*)(unknown_esp_40f63f + 0x20) + 1;
            *(uint32_t*)(unknown_esp_40f63f + 0x20) = v11;
            if (v11 > 5) {
                g_43b5c0 = g_43b5c0 - 1;
                return 0;
            }
            uint32_t v12 = (int32_t)*(uint32_t*)(unknown_esp_40f63f + 0x2c) < 0;
            uint32_t v13 = v9 < 0;
            if (((uint8_t)(v10 >= (int32_t)*(uint32_t*)(v8 + 4)) | (uint32_t)(uint8_t)(v9 >= (int32_t)*(uint32_t*)v8) | v12 | v13) == 0) {
                uint32_t v14 = *(uint32_t*)(v8 + 0x1c);
                *(uint32_t*)(unknown_esp_40f63f + 0xc) = *(uint32_t*)(unknown_esp_40f63f + 0x2c);
                *(uint32_t*)(unknown_esp_40f63f + 8) = v9;
                *(uint32_t*)(unknown_esp_40f63f + 4) = v8;
                if (((uint32_t (*)())*(uint32_t*)(v14 + 0x20))(/* unknown arguments */) != 0) {
                    v15 = unknown_edi_40f63f * 4 + 0x43ac4c;
                    v16 = *(uint32_t*)v15 + unknown_ebx_40f63f;
                    v17 = v7;
                    if ((uint8_t)(*(uint8_t*)v16 & (uint8_t)((uint32_t)1 << (v17 & 0x1f))) == 0) break;
                }
                v8 = g_43b5b4;
            }
            if (g_43b5bc != 0) {
                v7 = v7 - 1;
                if ((int32_t)v7 < 0) v7 = 3;
            } else {
                v7 = v7 + 1;
                if ((int32_t)v7 > 3) v7 = 0;
            }
        }
        *(uint8_t*)v16 = (uint8_t)(__x86_shift_left8(1, v17) | *(uint8_t*)v16);
        uint32_t v18 = *(uint32_t*)v15 + unknown_ebx_40f63f;
        uint32_t v19 = *(uint32_t*)(unknown_esp_40f63f + 0x30);
        *(uint8_t*)v18 = *(uint8_t*)v18 | 0x80;
        *(uint32_t*)(unknown_esp_40f63f + 0xc) = *(uint32_t*)(unknown_esp_40f63f + 0x34);
        *(uint32_t*)(unknown_esp_40f63f + 8) = v19;
        *(uint32_t*)(unknown_esp_40f63f + 4) = *(uint32_t*)(unknown_esp_40f63f + 0x2c);
        *(uint32_t*)unknown_esp_40f63f = *(uint32_t*)(unknown_esp_40f63f + 0x28);
        uint32_t v20 = sub_40f5f0(/* unknown arguments */);
        if (v20 != 0) {
            uint32_t v21 = *(uint32_t*)v15 + unknown_ebx_40f63f;
            g_43b5c0 = g_43b5c0 - 1;
            *(uint8_t*)v21 = *(uint8_t*)v21 & 0x7f;
            if (v20 != 2) return 1;
            *(uint32_t*)(g_43b5ac + g_43b5c4 * 4) = unknown_ebx_40f63f;
            *(uint32_t*)(g_43b5b0 + g_43b5c4 * 4) = unknown_edi_40f63f;
            int32_t v22 = g_43b5c4 + 1;
            g_43b5c4 = v22;
            return (((v22 < 0x3e7) + 0xffffffff) & 0xfffffffe) + 2;
        }
    }
}

/* 0x40f870 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 2, callee ret 2) at 4 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
uint32_t sub_40f870(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_43b5b4, g_43b5bc, g_43b5c4, g_41d698, g_43ac48;
    extern int32_t g_43ac44;
    uint32_t v4, v5, v6;
    *(uint32_t*)(esp - 0x10) = edi;
    if (*(uint32_t*)(esp + 0x14) == 0) {
        uint32_t v1 = *(uint32_t*)(*(uint32_t*)(esp + 0x10));
        uint32_t v2 = *(uint32_t*)(*(uint32_t*)(esp + 0xc));
        uint32_t v3 = ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(g_43b5b4 + 0x1c) + 0x20))(g_43b5b4, v2, v1);
        if (v3 == 0) return 0;
    }
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    g_43b5c4 = 0;
    if (g_43b5bc != 0) {
        v4 = g_41d698;
        v5 = *(uint32_t*)(unknown_esp_40f8c7 + 0x14);
    L_40f946:
        if (g_43b5bc != 1) {
            v6 = unknown_esp_40f8c7;
        } else {
            if (v4 == 0) return v4;
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            __opaque("atomic or repeat prefix semantics are not modeled", memory);
            v5 = *(uint32_t*)(unknown_esp_40f977 + 0x14);
            v6 = unknown_esp_40f977;
        }
        uint32_t v7 = *(uint32_t*)unknown_ebx_40f8c7;
        *(uint32_t*)(v6 - 4) = *(uint32_t*)unknown_esi_40f8c7;
        *(uint32_t*)(v6 - 8) = v7;
        *(uint32_t*)(v6 - 0xc) = unknown_ebp_40f8c7;
        *(uint32_t*)(v6 - 0x10) = v5;
        return sub_40f5f0(/* unknown arguments */) > 0;
    }
    v5 = *(uint32_t*)(unknown_esp_40f8c7 + 0x14);
    g_41d698 = 1;
    uint32_t v8 = *(uint32_t*)unknown_esi_40f8c7;
    uint32_t v9 = *(uint32_t*)unknown_ebx_40f8c7;
    *(uint32_t*)(unknown_esp_40f8c7 - 4) = g_43b5b4;
    *(uint32_t*)(unknown_esp_40f8c7 - 8) = v8;
    *(uint32_t*)(unknown_esp_40f8c7 - 0xc) = v9;
    *(uint32_t*)(unknown_esp_40f8c7 - 0x10) = unknown_ebp_40f8c7;
    *(uint32_t*)(unknown_esp_40f8c7 - 0x14) = v5;
    v4 = sub_40f360(/* unknown arguments */);
    g_41d698 = v4;
    if (v4 != 0) goto L_40f946;
    while (g_43ac44 >= 0) {
        *(uint32_t*)unknown_ebx_40f8c7 = g_43ac44;
        uint32_t v10 = g_43ac48;
        *(uint32_t*)unknown_esi_40f8c7 = v10;
        uint32_t v11 = *(uint32_t*)unknown_ebx_40f8c7;
        *(uint32_t*)(unknown_esp_40f8c7 - 4) = g_43b5b4;
        *(uint32_t*)(unknown_esp_40f8c7 - 8) = v10;
        *(uint32_t*)(unknown_esp_40f8c7 - 0xc) = v11;
        *(uint32_t*)(unknown_esp_40f8c7 - 0x10) = unknown_ebp_40f8c7;
        *(uint32_t*)(unknown_esp_40f8c7 - 0x14) = v5;
        v4 = sub_40f360(/* unknown arguments */);
        g_41d698 = v4;
        if (v4 != 0) goto L_40f946;
    }
    return 0;
}

/* 0x40f9a0 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 2, callee ret 1) at 3 calls with inferred arguments; saves of ebp, ebx, esi, edi not shown
uint32_t sub_40f9a0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_43b5b4, g_43b5bc, g_43ac4c, g_43b5c8, g_43b5c4, g_43b5b0, g_43b5ac, g_43b5cc, g_41a144, g_41a13c, g_41b0e0;
    uint32_t v4, v5, v14, v18, v26, v27, v29, v30, v31, v38, v39, v40, v41, v42, v43;
    uint32_t v1 = *(uint32_t*)(esp + 0x14);
    g_43b5b4 = v1;
    g_43b5bc = 0;
    *(uint32_t*)(esp - 0x74) = *(uint32_t*)(v1 + 4) * *(uint32_t*)v1;
    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
    uint32_t v2 = g_43b5b4;
    g_43ac4c = unknown_eax_40f9c0;
    uint32_t v3 = unknown_esp_40f9c0 + 4;
    if ((int32_t)*(uint32_t*)(v2 + 4) > 1) {
        v4 = 1;
        v5 = 0x43ac50;
        do {
            uint32_t v6 = v4 * *(uint32_t*)v2 + g_43ac4c;
            v4 = v4 + 1;
            *(uint32_t*)v5 = v6;
            v5 = v5 + 4;
        } while ((int32_t)v4 < (int32_t)*(uint32_t*)(v2 + 4));
    }
    uint32_t v7 = *(uint32_t*)(unknown_ebp_40f9c0 + 8);
    uint32_t v8 = *(uint32_t*)(unknown_ebp_40f9c0 + 0xc);
    *(uint32_t*)(unknown_ebp_40f9c0 - 0xc) = v7;
    *(uint32_t*)(unknown_ebp_40f9c0 - 0x10) = v8;
    uint32_t v9 = *(uint32_t*)(unknown_ebp_40f9c0 + 0x24);
    g_43b5c8 = 0xffffffff;
    if (v9 == unknown_edi_40f9c0) {
        uint32_t v10 = *(uint32_t*)(unknown_ebp_40f9c0 + 0x20);
        *(uint32_t*)unknown_esp_40f9c0 = v10;
        *(uint32_t*)(unknown_esp_40f9c0 - 4) = unknown_ebp_40f9c0 + 0x14;
        *(uint32_t*)(unknown_esp_40f9c0 - 8) = unknown_ebp_40f9c0 + 0x10;
        *(uint32_t*)(unknown_esp_40f9c0 - 0xc) = v8;
        *(uint32_t*)(unknown_esp_40f9c0 - 0x10) = v7;
        if (sub_40f870(/* unknown arguments */) == 0) {
            *(uint32_t*)unknown_esp_40f9c0 = v10;
            *(uint32_t*)(unknown_esp_40f9c0 - 4) = unknown_ebp_40f9c0 + 0x14;
            *(uint32_t*)(unknown_esp_40f9c0 - 8) = unknown_ebp_40f9c0 + 0x10;
            *(uint32_t*)(unknown_esp_40f9c0 - 0xc) = v8;
            *(uint32_t*)(unknown_esp_40f9c0 - 0x10) = v7;
            g_43b5bc = 1;
            if (sub_40f870(/* unknown arguments */) == 0) g_43b5c4 = 0xffffffff;
        }
    } else {
        g_43b5c4 = unknown_edi_40f9c0;
    }
    *(uint32_t*)unknown_esp_40f9c0 = g_43ac4c;
    sub_410427(/* unknown arguments */);
    uint32_t v11 = g_43b5c4;
    if ((int32_t)v11 < 0) return 0;
    *(uint32_t*)(unknown_ebp_40f9c0 + 0x18) = 1;
    *(uint32_t*)(unknown_ebp_40f9c0 - 0x60) = (v7 << 0x10) + v8;
    *(uint32_t*)(unknown_ebp_40f9c0 + 8) = unknown_ebp_40f9c0 - 0x5c;
    uint32_t v12 = g_43b5b0;
    uint32_t v13 = 1;
    while (true) {
        v14 = v11 - 1;
        *(uint32_t*)(unknown_ebp_40f9c0 + 0x24) = 0xffffffff;
        if ((int32_t)v14 < 0) break;
        while (true) {
            uint32_t v15 = v14 * 4;
            uint32_t v16 = g_43b5ac;
            *(uint32_t*)(v3 - 4) = *(uint32_t*)(v12 + v15);
            uint32_t v17 = *(uint32_t*)(unknown_ebp_40f9c0 + 0xc);
            *(uint32_t*)(v3 - 8) = *(uint32_t*)(v16 + v15);
            *(uint32_t*)(v3 - 0xc) = v17;
            *(uint32_t*)(v3 - 0x10) = v7;
            sub_40f310(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40f310 reads eax at entry, outside the 32-bit conventions */
            v12 = g_43b5b0;
            v3 = unknown_esp_40fac7 + 0x10;
            if (unknown_eax_40fac7 == 0) {
                v18 = unknown_esi_40fac7;
            } else {
                uint32_t v19 = unknown_edi_40fac7 * 4;
                uint32_t v20 = g_43b5ac;
                uint32_t v21 = *(uint32_t*)(v12 + v19);
                *(uint32_t*)(unknown_ebp_40fac7 + 0x24) = unknown_edi_40fac7;
                v18 = (*(uint32_t*)(v20 + v19) << 0x10) + v21;
            }
            v14 = unknown_edi_40fac7 - 1;
            if ((int32_t)v14 < 0) break;
            v7 = unknown_ebx_40fac7;
        }
        if ((int32_t)v18 <= 0) {
            v13 = *(uint32_t*)(unknown_ebp_40fac7 + 0x18);
            break;
        }
        uint32_t v22 = *(uint32_t*)(unknown_ebp_40fac7 + 8);
        int32_t v23 = *(uint32_t*)(unknown_ebp_40fac7 + 0x18) + 1;
        *(uint32_t*)v22 = v18;
        *(uint32_t*)(unknown_ebp_40fac7 + 0x18) = v23;
        *(uint32_t*)(unknown_ebp_40fac7 + 8) = v22 + 4;
        if (v23 >= 0x13) {
            *(uint32_t*)(unknown_esp_40fac7 + 0xc) = 0x41d6d8;
            sub_406160(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x406160's returns are not understood (depth-unknown) */
            v12 = g_43b5b0;
            v3 = unknown_esp_40fb10 + 4;
            v18 = unknown_esi_40fb10;
        }
        v11 = *(uint32_t*)(unknown_ebp_40fac7 + 0x24);
        v13 = *(uint32_t*)(unknown_ebp_40fac7 + 0x18);
        g_43b5c4 = v11;
        v7 = (uint32_t)((int32_t)v18 >> 16) & 0xffff;
        *(uint32_t*)(unknown_ebp_40fac7 + 0xc) = v18 & 0xffff;
    }
    if ((int32_t)g_43b5c8 >= 0) {
        *(uint32_t*)(unknown_ebp_40f9c0 + v13 * 4 - 0x60) = (g_43b5c8 << 0x10) + g_43b5cc;
        v13 = v13 + 1;
    }
    uint32_t v24 = *(uint32_t*)(unknown_ebp_40f9c0 + 0x1c);
    *(uint32_t*)(unknown_ebp_40f9c0 + v13 * 4 - 0x60) = (*(uint32_t*)(unknown_ebp_40f9c0 + 0x10) << 0x10) + *(uint32_t*)(unknown_ebp_40f9c0 + 0x14);
    uint32_t v25 = ((v24 << 4) + v24) << 4;
    *(uint32_t*)(v25 + 0x421100) = v13 + 1;
    *(uint32_t*)(unknown_ebp_40f9c0 + 8) = v25;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (!__x86_cond_le(unknown_flags_40fb95)) {
        v26 = unknown_edx_40fb95;
        v27 = unknown_eax_40fb95;
        while (true) {
            uint32_t v28 = *(uint32_t*)v26;
            *(uint32_t*)v26 = (v28 & 0xffff) | (((uint32_t)((int32_t)v28 >> 16) & 0xffff) << 0x10);
            if (v27 == 1) break;
            v26 = v26 + 4;
            v27 = v27 - 1;
        }
    }
    if ((int32_t)(unknown_eax_40fb95 - 1) <= 0) {
        v29 = unknown_ebx_40fb95;
    } else {
        v30 = unknown_ebx_40fb95 + 0x4210b4;
        *(uint32_t*)(unknown_ebp_40fb95 + 0x18) = unknown_eax_40fb95 - 1;
        *(uint32_t*)(unknown_ebp_40fb95 + 0xc) = v30;
        v31 = unknown_esp_40fb95;
        while (true) {
            uint32_t v32 = *(uint32_t*)(v30 - 4);
            uint32_t v33 = *(uint32_t*)v30;
            uint32_t v34 = ((uint32_t)((int32_t)v32 >> 16) & 0xffff) - ((uint32_t)((int32_t)v33 >> 16) & 0xffff);
            *(uint32_t*)(unknown_ebp_40fb95 - 4) = v32 & 0xffff;
            uint32_t v35 = (uint32_t)((int32_t)v34 >> 31);
            *(uint32_t*)(unknown_ebp_40fb95 - 8) = v33 & 0xffff;
            *(uint32_t*)(unknown_ebp_40fb95 + 0x20) = ((v34 ^ v35) - v35) << 0x10;
            uint32_t v36 = (v32 & 0xffff) - (v33 & 0xffff);
            uint32_t v37 = (uint32_t)((int32_t)v36 >> 31);
            *(uint32_t*)(unknown_ebp_40fb95 + 0x24) = ((v36 ^ v37) - v37) << 0x10;
            v38 = *(uint32_t*)(unknown_ebp_40fb95 + 0x20);
            v39 = *(uint32_t*)(unknown_ebp_40fb95 + 0x24);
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
                *(uint32_t*)(g_41a144) = 0x22;
                v41 = 0x7fffffff;
            } else {
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                if ((int32_t)unknown_eax_40fc46 >= 0) {
                    v31 = unknown_esp_40fc46;
                    v41 = unknown_eax_40fc46;
                    v40 = unknown_ebx_40fc46;
                } else {
                    v31 = unknown_esp_40fc46;
                    v40 = unknown_ebx_40fc46;
                    *(uint32_t*)(g_41a144) = 0x22;
                    v41 = 0x7fffffff;
                }
            }
            if ((v40 & 1) != 0) v41 = 0 - v41;
            *(uint32_t*)(v31 - 4) = v41;
            all3927_ordinal_595(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            v31 = unknown_esp_40fc67 + 4;
            v42 = *(uint32_t*)(g_41a13c + ((uint32_t)((int32_t)(unknown_eax_40fc67 - 0x3fc000) >> 15) & 0x1ff) * 4) * g_41b0e0;
            v43 = *(uint32_t*)(g_41a13c + ((uint32_t)((int32_t)(unknown_eax_40fc67 + 0x4000) >> 15) & 0x1ff) * 4) * g_41b0e0;
            if ((int32_t)unknown_edi_40fc67 < (int32_t)unknown_esi_40fc67) v43 = 0 - v43;
            if ((int32_t)*(uint32_t*)(unknown_ebp_40fc67 - 8) < (int32_t)*(uint32_t*)(unknown_ebp_40fc67 - 4)) v42 = 0 - v42;
            uint32_t v44 = *(uint32_t*)(unknown_ebp_40fc67 + 0xc);
            *(uint32_t*)(v44 + 0x50) = v43;
            uint32_t v45 = *(uint32_t*)(unknown_ebp_40fc67 + 8);
            *(uint32_t*)(v44 + 0xa0) = v42;
            *(uint32_t*)(v45 + 0x4211a4) = *(uint32_t*)(unknown_ebp_40fc67 - 0xc);
            *(uint32_t*)(v45 + 0x4211a8) = *(uint32_t*)(unknown_ebp_40fc67 - 0x10);
            uint32_t v46 = *(uint32_t*)(unknown_ebp_40fc67 + 0x18);
            *(uint32_t*)(unknown_ebp_40fc67 + 0xc) = v44 + 4;
            *(uint32_t*)(unknown_ebp_40fc67 + 0x18) = v46 - 1;
            if (v46 == 1) break;
            v30 = *(uint32_t*)(unknown_ebp_40fc67 + 0xc);
        }
        v29 = *(uint32_t*)(unknown_ebp_40fc67 + 8);
    }
    *(uint32_t*)(v29 + 0x4211ac) = 0;
    *(uint32_t*)(v29 + 0x4211b0) = 0;
    *(uint8_t*)(v29 + 0x4211bc) = 0;
    *(uint32_t*)(v29 + 0x4211b4) = 0xffffffff;
    *(uint32_t*)(v29 + 0x4211b8) = 0xffffffff;
    return *(uint32_t*)(unknown_ebp_40fb95 + 0x1c);
}

/* 0x40fd30 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; 4 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_40fd30(uint32_t stack_4) {
    sub_4100c0(esp + 4, 4, 1, *(uint32_t*)(esp + 4));
    return *(uint32_t*)(esp + 4);
}

/* 0x40fd50 [complete] */
// assumes: i386_cdecl 5 (callee ret 3, caller cleanup 2) at 5 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_40fd50(uint32_t stack_4) {
    uint32_t local_8;
    uint32_t v4, v6;
    uint32_t v1 = stack_4;
    local_8 = v1;
    if (sub_40fd30(/* unknown arguments */) != 1) sub_406160(0x41d748);
    local_8 = v1;
    uint32_t v2 = sub_40fd30(/* unknown arguments */);
    if ((int32_t)v2 <= 0) return v2;
    while (true) {
        uint32_t v3 = *(uint32_t*)(v1 + 4) - 1;
        *(uint32_t*)(v1 + 4) = v3;
        if ((int32_t)v3 < 0) {
            v4 = sub_4111b8(v1);
        } else {
            uint32_t v5 = *(uint32_t*)v1;
            v4 = *(uint8_t*)v5;
            *(uint32_t*)v1 = v5 + 1;
        }
        v6 = sub_4101a8(v1, v4, 1);
        if (v2 == 1) break;
        v2 = v2 - 1;
    }
    return v6;
}

/* 0x40fdb0 [partial] */
// assumes: i386_cdecl 5 (callee ret 5) at 5 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_40fdb0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41d6fc;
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
        v9 = sub_4100c0(/* unknown arguments */);
        if ((((*(uint32_t*)(v1 + 0xc) >> 4) & 1) | (uint8_t)(*(uint32_t*)v6 == 0xffffffff)) != 0) break;
        if (((uint8_t)((int32_t)*(uint32_t*)v6 >= 5) & (uint32_t)(uint8_t)((int16_t)*(uint16_t*)(v2 + 0xa3c) < 7)) != 0) *(uint32_t*)v6 = *(uint32_t*)v6 + 2;
        *(uint32_t*)v4 = v1;
        *(uint32_t*)v5 = 1;
        *(uint32_t*)v7 = 4;
        *(uint32_t*)v8 = v3 + 0x2c;
        sub_4100c0(/* unknown arguments */);
        uint32_t v10 = g_41d6fc;
        *(uint32_t*)(v3 - 0x14) = *(uint32_t*)v6;
        uint32_t v11 = v3 + 0x10;
        *(uint32_t*)(v3 - 0x18) = v10;
        *(uint32_t*)(v3 - 0x1c) = v11;
        sub_4105fb(/* unknown arguments */);
        *(uint32_t*)(v3 - 0x20) = 0x41b274;
        *(uint32_t*)(v3 - 0x24) = v11;
        sub_4105ce(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4105ce's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40fe3d - 4) = *(uint32_t*)(unknown_esp_40fe3d + 0x50);
        sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_40fe49 - 4) = unknown_ebx_40fe49;
        *(uint32_t*)(unknown_esp_40fe49 - 8) = 1;
        *(uint32_t*)(unknown_esp_40fe49 - 0xc) = *(uint32_t*)(unknown_esp_40fe49 + 0x54);
        *(uint32_t*)(unknown_esp_40fe49 - 0x10) = unknown_eax_40fe49;
        sub_4100c0(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_40fe49 - 0x14) = unknown_esi_40fe49;
        *(uint32_t*)(unknown_esp_40fe49 - 0x18) = 1;
        *(uint32_t*)(unknown_esp_40fe49 - 0x1c) = *(uint32_t*)(unknown_esp_40fe49 + 0x54);
        *(uint32_t*)(unknown_esp_40fe49 - 0x20) = unknown_eax_40fe49;
        sub_410234(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_40fe49 + 0x24) = unknown_esi_40fe49;
        sub_41006a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41006a reads edi at entry, outside the 32-bit conventions */
        v3 = unknown_esp_40fe70 + 4;
        v1 = unknown_ebx_40fe70;
        v2 = unknown_ebp_40fe70;
    }
    return v9;
}

/* 0x40fe90 [partial] */
void sub_40fe90() {
    extern uint32_t g_41a128;
    __jump_indirect(g_41a128);
}

/* 0x40fe96 [partial] */
void sub_40fe96() {
    extern uint32_t g_41a11c;
    __jump_indirect(g_41a11c);
}

/* 0x40fe9c [partial] */
void sub_40fe9c() {
    extern uint32_t g_41a118;
    __jump_indirect(g_41a118);
}

/* 0x40fea2 [partial] */
void sub_40fea2() {
    extern uint32_t g_41a114;
    __jump_indirect(g_41a114);
}

/* 0x40feba [partial] */
// assumes: i386_cdecl 2 (callee ret, depth unproven 1, caller cleanup 1) at 2 calls with inferred arguments
uint32_t sub_40feba() {
    extern uint32_t g_41d778;
    uint32_t v2;
    uint32_t v1 = g_41d778;
    if (v1 == 0) {
        v2 = esp;
    } else {
        ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        v2 = unknown_esp_40fec3;
    }
    *(uint32_t*)(v2 - 4) = 0x41b02c;
    *(uint32_t*)(v2 - 8) = 0x41b01c;
    sub_40ffa2(/* unknown arguments */);
    *(uint32_t*)(v2 - 0xc) = 0x41b018;
    *(uint32_t*)(v2 - 0x10) = 0x41b000;
    return sub_40ffa2(/* unknown arguments */);
}

/* 0x40fee7 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_40fee7(uint32_t stack_4) {
    return sub_40ff09(stack_4, 0, 0);
}

/* 0x40fef8 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_40fef8(uint32_t stack_4) {
    return sub_40ff09(stack_4, 1, 0);
}

/* 0x40ff09 [partial] */
// assumes: i386_stdcall 3 (import prototype 3), i386_cdecl 2 (caller cleanup 2) at 5 calls with inferred arguments; saves of edi not shown
uint32_t sub_40ff09(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint8_t g_43b610;
    extern uint32_t g_43b618, g_43b614, g_43cc50, g_43cc4c;
    uint32_t v5, v7, v8;
    *(uint32_t*)(esp - 8) = 1;
    uint32_t v1 = *(uint32_t*)(esp - 8);
    if (g_43b618 == v1) {
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4);
        uint32_t v2 = GetCurrentProcess();
        *(uint32_t*)(esp - 0xc) = v2;
        TerminateProcess(v2 /* , more arguments unknown */);
    }
    *(uint32_t*)(esp - 8) = ebx;
    uint32_t v3 = *(uint32_t*)(esp + 0xc);
    uint32_t v4 = *(uint32_t*)(esp + 8);
    g_43b614 = v1;
    g_43b610 = v3;
    if (v4 != 0) {
        v5 = esp - 8;
    } else {
        if (g_43cc50 == 0) {
            v5 = esp - 8;
        } else {
            uint32_t v6 = g_43cc4c;
            *(uint32_t*)(esp - 0xc) = esi;
            v7 = v6 - 4;
            if (v7 < g_43cc50) {
                v8 = esp - 0xc;
            } else {
                v8 = esp - 0xc;
                do {
                    uint32_t v9 = *(uint32_t*)v7;
                    if (v9 != 0) {
                        ((uint32_t (*)())v9)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                        v1 = unknown_edi_40ff5b;
                        v8 = unknown_esp_40ff5b;
                        v3 = unknown_ebx_40ff5b;
                        v7 = unknown_esi_40ff5b;
                    }
                    v7 = v7 - 4;
                } while (v7 >= g_43cc50);
            }
            v5 = v8 + 4;
        }
        *(uint32_t*)(v5 - 4) = 0x41b03c;
        *(uint32_t*)(v5 - 8) = 0x41b030;
        sub_40ffa2(/* unknown arguments */);
    }
    *(uint32_t*)(v5 - 4) = 0x41b044;
    *(uint32_t*)(v5 - 8) = 0x41b040;
    uint32_t v10 = sub_40ffa2(/* unknown arguments */);
    if (v3 != 0) return v10;
    *(uint32_t*)v5 = *(uint32_t*)(v5 + 0xc);
    g_43b618 = v1;
    return ExitProcess(/* unknown arguments */);
}

/* 0x40ffa2 [partial] */
void sub_40ffa2(uint32_t stack_4) {
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = esp - 4;
    while (v1 < *(uint32_t*)(v2 + 0xc)) {
        uint32_t v3 = *(uint32_t*)v1;
        if (v3 != 0) {
            ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v1 = unknown_esi_40ffb3;
            v2 = unknown_esp_40ffb3;
        }
        v1 = v1 + 4;
    }
}

/* 0x41006a [partial] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
void sub_41006a(uint32_t stack_4) {
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 8) = edi;
    uint8_t v2 = *(uint32_t*)(v1 + 0xc);
    if ((v2 & 0x40) == 0 && (v2 & 0x83) != 0) {
        sub_411632(v1);
        sub_4115cc(v1);
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(v1 + 0x10);
        sub_411519(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411519 reads eax at entry, outside the 32-bit conventions */
        if ((int32_t)unknown_eax_410094 >= 0 && *(uint32_t*)(unknown_esi_410094 + 0x1c) != 0) {
            *(uint32_t*)(unknown_esp_410094 + 8) = *(uint32_t*)(unknown_esi_410094 + 0x1c);
            sub_410427(/* unknown arguments */);
            *(uint32_t*)(unknown_esi_410094 + 0x1c) = 0;
        }
        v1 = unknown_esi_410094;
    }
    *(uint32_t*)(v1 + 0xc) = 0;
}

/* 0x4100c0 [partial] */
// assumes: saves of ebx, esi not shown
void sub_4100c0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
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
                sub_4111b8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4111b8's returns are not understood (depth-unknown) */
                v5 = unknown_esp_410169 + 4;
                if (unknown_eax_410169 == 0xffffffff) {
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                *(uint8_t*)unknown_ebx_410169 = (uint8_t)unknown_eax_410169;
                v2 = unknown_ebx_410169 + 1;
                v7 = *(uint32_t*)(unknown_esi_410169 + 0x18);
                *(uint32_t*)(unknown_ebp_410169 + 8) = *(uint32_t*)(unknown_ebp_410169 + 8) - 1;
                *(uint32_t*)(unknown_ebp_410169 + 0x14) = v7;
            } else {
                if (*(uint32_t*)v6 != 0) {
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    v1 = unknown_ecx_410144 - unknown_edx_410144;
                    v5 = unknown_esp_410144;
                    v2 = unknown_ebx_410144;
                    v3 = unknown_esi_410144;
                }
                *(uint32_t*)(v5 - 4) = v1;
                *(uint32_t*)(v5 - 8) = v2;
                *(uint32_t*)(v5 - 0xc) = *(uint32_t*)(v3 + 0x10);
                sub_411704(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411704 reads eax at entry, outside the 32-bit conventions */
                v5 = unknown_esp_410150 + 0xc;
                if (unknown_eax_410150 == 0) {
                    *(uint32_t*)(unknown_esi_410150 + 0xc) = *(uint32_t*)(unknown_esi_410150 + 0xc) | 0x10;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                if (unknown_eax_410150 == 0xffffffff) {
                    *(uint32_t*)(unknown_esi_410150 + 0xc) = *(uint32_t*)(unknown_esi_410150 + 0xc) | 0x20;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                *(uint32_t*)(unknown_ebp_410150 + 8) = *(uint32_t*)(unknown_ebp_410150 + 8) - unknown_eax_410150;
                v2 = unknown_ebx_410150 + unknown_eax_410150;
            }
        } else {
            uint32_t v8 = *(uint32_t*)(v3 + 4);
            if (v8 == 0) {
                v6 = v4 + 0x14;
                if (v1 < *(uint32_t*)v6) {
                    *(uint32_t*)(v5 - 4) = v3;
                    sub_4111b8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4111b8's returns are not understood (depth-unknown) */
                    v5 = unknown_esp_410169 + 4;
                    if (unknown_eax_410169 == 0xffffffff) {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        return;
                    }
                    *(uint8_t*)unknown_ebx_410169 = (uint8_t)unknown_eax_410169;
                    v7 = *(uint32_t*)(unknown_esi_410169 + 0x18);
                    v2 = unknown_ebx_410169 + 1;
                    *(uint32_t*)(unknown_ebp_410169 + 8) = *(uint32_t*)(unknown_ebp_410169 + 8) - 1;
                    *(uint32_t*)(unknown_ebp_410169 + 0x14) = v7;
                } else {
                    if (*(uint32_t*)v6 != 0) {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        v1 = unknown_ecx_410144 - unknown_edx_410144;
                        v5 = unknown_esp_410144;
                        v2 = unknown_ebx_410144;
                        v3 = unknown_esi_410144;
                    }
                    *(uint32_t*)(v5 - 4) = v1;
                    *(uint32_t*)(v5 - 8) = v2;
                    *(uint32_t*)(v5 - 0xc) = *(uint32_t*)(v3 + 0x10);
                    sub_411704(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411704 reads eax at entry, outside the 32-bit conventions */
                    v5 = unknown_esp_410150 + 0xc;
                    if (unknown_eax_410150 == 0) {
                        *(uint32_t*)(unknown_esi_410150 + 0xc) = *(uint32_t*)(unknown_esi_410150 + 0xc) | 0x10;
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        return;
                    }
                    if (unknown_eax_410150 == 0xffffffff) {
                        *(uint32_t*)(unknown_esi_410150 + 0xc) = *(uint32_t*)(unknown_esi_410150 + 0xc) | 0x20;
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        return;
                    }
                    *(uint32_t*)(unknown_ebp_410150 + 8) = *(uint32_t*)(unknown_ebp_410150 + 8) - unknown_eax_410150;
                    v2 = unknown_ebx_410150 + unknown_eax_410150;
                }
            } else {
                if (v1 >= v8) v1 = v8;
                *(uint32_t*)(v5 - 4) = v1;
                *(uint32_t*)(v5 - 8) = *(uint32_t*)v3;
                *(uint32_t*)(v5 - 0xc) = v2;
                sub_411900(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411900's returns are not understood (tail) */
                *(uint32_t*)(unknown_ebp_41011e + 8) = *(uint32_t*)(unknown_ebp_41011e + 8) - unknown_edi_41011e;
                *(uint32_t*)(unknown_esi_41011e + 4) = *(uint32_t*)(unknown_esi_41011e + 4) - unknown_edi_41011e;
                *(uint32_t*)unknown_esi_41011e = *(uint32_t*)unknown_esi_41011e + unknown_edi_41011e;
                v5 = unknown_esp_41011e + 0xc;
                v2 = unknown_ebx_41011e + unknown_edi_41011e;
            }
        }
        if (*(uint32_t*)(unknown_ebp_41011e + 8) == 0) return;
        v1 = *(uint32_t*)(unknown_ebp_41011e + 8);
        v4 = unknown_ebp_41011e;
        v3 = unknown_esi_41011e;
    }
}

/* 0x4101a8 [complete] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_4101a8(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_43b5d0;
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0xc);
    if ((v2 & 0x83) == 0) {
        g_43b5d0 = 0x16;
        return 0xffffffff;
    }
    uint32_t v3 = stack_c;
    if (v3 != 0 && v3 != 1 && v3 != 2) {
        g_43b5d0 = 0x16;
        return 0xffffffff;
    }
    *(uint32_t*)(v1 + 0xc) = (v2 & 0xffffff00) | (uint8_t)(v2 & 0xef);
    if (v3 == 1) {
        uint32_t v4 = sub_410456(v1);
        stack_8 = stack_8 + v4;
        v3 = 0;
    }
    sub_411632(v1);
    uint32_t v5 = *(uint32_t*)(v1 + 0xc);
    if ((v5 & 0x80) != 0) {
        *(uint32_t*)(v1 + 0xc) = (v5 & 0xffffff00) | (uint8_t)(v5 & 0xfc);
    } else if ((v5 & 1) != 0) {
        if ((v5 & 8) != 0 && ((uint8_t)(v5 >> 8) & 4) == 0) *(uint32_t*)(v1 + 0x18) = 0x200;
    }
    uint32_t v6 = sub_411c35(*(uint32_t*)(v1 + 0x10), stack_8, v3);
    return (v6 != 0xffffffff) + 0xffffffff;
}

/* 0x410234 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, caller cleanup 1) at 2 calls with inferred arguments; saves of ebx, esi not shown
void sub_410234(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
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
        L_4102a6:
            uint32_t v6 = v3 + 0x14;
            if (v1 < *(uint32_t*)v6) {
                uint32_t v7 = v3 + 8;
                uint32_t v8 = *(uint32_t*)v7;
                *(uint32_t*)(v4 - 4) = v2;
                *(uint32_t*)(v4 - 8) = (int8_t)*(uint8_t*)v8;
                if (sub_411ccf(/* unknown arguments */) == 0xffffffff) {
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
                    if (sub_411632(/* unknown arguments */) != 0) {
                        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                        return;
                    }
                }
                if (*(uint32_t*)v6 != 0) {
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    v1 = unknown_ebx_4102c4 - unknown_edx_4102c4;
                    v3 = unknown_ebp_4102c4;
                    v4 = unknown_esp_4102c4;
                    v2 = unknown_esi_4102c4;
                }
                *(uint32_t*)(v4 - 4) = v1;
                *(uint32_t*)(v4 - 8) = *(uint32_t*)(v3 + 8);
                *(uint32_t*)(v4 - 0xc) = *(uint32_t*)(v2 + 0x10);
                sub_411de4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411de4 reads eax at entry, outside the 32-bit conventions */
                v4 = unknown_esp_4102d6 + 0xc;
                if (unknown_eax_4102d6 == 0xffffffff) {
                    *(uint32_t*)(unknown_esi_4102d6 + 0xc) = *(uint32_t*)(unknown_esi_4102d6 + 0xc) | 0x20;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                *(uint32_t*)(unknown_ebp_4102d6 + 8) = *(uint32_t*)(unknown_ebp_4102d6 + 8) + unknown_eax_4102d6;
                v1 = unknown_ebx_4102d6 - unknown_eax_4102d6;
                if (unknown_eax_4102d6 < unknown_edi_4102d6) {
                    *(uint32_t*)(unknown_esi_4102d6 + 0xc) = *(uint32_t*)(unknown_esi_4102d6 + 0xc) | 0x20;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    return;
                }
                v3 = unknown_ebp_410292;
                v2 = unknown_esi_410292;
            }
        } else {
            uint32_t v10 = *(uint32_t*)(v2 + 4);
            if (v10 == 0) goto L_4102a6;
            if (v1 >= v10) v1 = v10;
            *(uint32_t*)(v4 - 4) = v1;
            *(uint32_t*)(v4 - 8) = *(uint32_t*)(v3 + 8);
            *(uint32_t*)(v4 - 0xc) = *(uint32_t*)v2;
            sub_411900(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411900's returns are not understood (tail) */
            *(uint32_t*)(unknown_esi_410292 + 4) = *(uint32_t*)(unknown_esi_410292 + 4) - unknown_edi_410292;
            *(uint32_t*)unknown_esi_410292 = *(uint32_t*)unknown_esi_410292 + unknown_edi_410292;
            v4 = unknown_esp_410292 + 0xc;
            v1 = unknown_ebx_410292 - unknown_edi_410292;
            *(uint32_t*)(unknown_ebp_410292 + 8) = *(uint32_t*)(unknown_ebp_410292 + 8) + unknown_edi_410292;
            v3 = unknown_ebp_410292;
            v2 = unknown_esi_410292;
        }
    } while (v1 != 0);
}

/* 0x41033e [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_41033e(uint32_t stack_4) {
    extern uint32_t g_43b64c;
    return sub_410350(stack_4, g_43b64c);
}

/* 0x410350 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, callee ret, depth unproven 1) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_410350(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v1, v2;
    if (stack_4 > 0xffffffe0) return 0;
    do {
        v1 = sub_41037c(stack_4);
        if (v1 != 0 || stack_8 == v1) return v1;
        v2 = sub_411f91(/*?*/ stack_4);
    } while (v2 != 0);
    return 0;
}

/* 0x41037c [partial] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments
void sub_41037c(uint32_t stack_4) {
    extern uint32_t g_41d7a4, g_43cc3c;
    uint32_t v2;
    *(uint32_t*)(esp - 4) = esi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 > g_41d7a4) {
        v2 = esp - 4;
    } else {
        *(uint32_t*)(esp - 8) = v1;
        sub_41237c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41237c reads esi at entry, outside the 32-bit conventions */
        v2 = unknown_esp_41038a + 4;
        if (unknown_eax_41038a != 0) return;
        v1 = unknown_esi_41038a;
    }
    if (v1 == 0) {
        uint32_t v3 = v2 - 4;
        *(uint32_t*)v3 = 1;
        v1 = *(uint32_t*)v3;
    }
    *(uint32_t*)(v2 - 4) = (v1 + 0xf) & 0xfffffff0;
    *(uint32_t*)(v2 - 8) = 0;
    *(uint32_t*)(v2 - 0xc) = g_43cc3c;
    HeapAlloc(/* unknown arguments */);
}

/* 0x4103b2 [complete] */
struct s_4103b2_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint32_t field_8;
    uint32_t field_c;
    uint8_t pad_10[0x14];
};
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_4103b2(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    struct s_4103b2_1 local_24;
    local_24.field_8 = stack_4;
    local_24.field_0 = stack_4;
    local_24.field_c = 0x42;
    local_24.field_4 = 0x7fffffff;
    uint32_t v1 = sub_412b27(&local_24, stack_8, stack_c);
    int32_t v2 = local_24.field_4 - 1;
    local_24.field_4 = v2;
    if (v2 < 0) {
        sub_411ccf(0, &local_24);
    } else {
        *(uint8_t*)(local_24.field_0) = 0;
    }
    return v1;
}

/* 0x410403 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_410403(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v1 = stack_8;
    int32_t v2 = *(uint32_t*)(v1 + 4) - 1;
    *(uint32_t*)(v1 + 4) = v2;
    if (v2 < 0) {
        return sub_411ccf(stack_4, v1);
    }
    uint8_t v3 = (uint8_t)stack_4;
    *(uint8_t*)(*(uint32_t*)v1) = v3;
    *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
    return v3;
}

/* 0x410427 [complete] */
// assumes: i386_cdecl 2 (callee ret 2), i386_stdcall 1 (import prototype 1) at 3 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_410427(uint32_t stack_4) {
    uint32_t local_8;
    extern uint32_t g_43cc3c;
    uint32_t v1 = stack_4;
    if (v1 == 0) return;
    uint32_t v2 = sub_412026(v1);
    local_8 = v1;
    if (v2 == 0) {
        HeapFree(g_43cc3c, 0, v1);
        return;
    }
    return sub_412051(v2, v1);
}

/* 0x410456 [complete] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; 9 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi, edi not shown
uint32_t sub_410456(uint32_t stack_4) {
    uint32_t local_10, local_8, local_c;
    extern uint32_t g_43b5d0;
    uint32_t v11, v13;
    flags_t v12;
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0x10);
    local_10 = v2;
    if ((int32_t)*(uint32_t*)(v1 + 4) < 0) *(uint32_t*)(v1 + 4) = 0;
    uint32_t v3 = sub_411c35(v2, 0, 1);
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
            g_43b5d0 = 0x16;
            return 0xffffffff;
        }
    } else if ((*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v2 >> 5) * 4 + 0x43cb20) + (v2 & 0x1f) * 8 + 4) & 0x80) != 0) {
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
            uint32_t v8 = (uint32_t)((int32_t)v2 >> 5) * 4 + 0x43cb20;
            uint32_t v9 = (v2 & 0x1f) << 3;
            if ((*(uint8_t*)(v9 + *(uint32_t*)v8 + 4) & 0x80) != 0) {
                uint32_t v10 = sub_411c35(local_10, 0, 2);
                if (v10 != local_8) {
                    sub_411c35(local_10, local_8, 0);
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

/* 0x4105ae [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments
uint32_t sub_4105ae() {
    sub_41364c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41364c's returns are not understood (depth-unknown) */
    if (unknown_eax_4105ae == 0) return;
    *(uint32_t*)(unknown_esp_4105ae - 4) = unknown_eax_4105ae;
    *(uint32_t*)(unknown_esp_4105ae - 8) = *(uint32_t*)(unknown_esp_4105ae + 0xc);
    *(uint32_t*)(unknown_esp_4105ae - 0xc) = *(uint32_t*)(unknown_esp_4105ae + 8);
    *(uint32_t*)(unknown_esp_4105ae - 0x10) = *(uint32_t*)(unknown_esp_4105ae + 4);
    return sub_4134dc(/* unknown arguments */);
}

/* 0x4105ce [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4105ce(uint32_t stack_4, uint32_t stack_8) {
    return sub_4105ae(stack_4, stack_8, 0x40);
}

/* 0x4105e1 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_4105e1(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    int32_t v2 = *(uint32_t*)(v1 + 4) - 1;
    *(uint32_t*)(v1 + 4) = v2;
    if (v2 < 0) {
        return sub_4111b8(v1);
    }
    uint32_t v3 = *(uint32_t*)v1;
    uint32_t v4 = *(uint8_t*)v3;
    *(uint32_t*)v1 = v3 + 1;
    return v4;
}

/* 0x4105fb [complete] */
struct s_4105fb_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint32_t field_8;
    uint32_t field_c;
    uint8_t pad_10[0x14];
};
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_4105fb(uint32_t stack_4, uint32_t stack_8) {
    struct s_4105fb_1 local_24;
    local_24.field_8 = stack_4;
    local_24.field_0 = stack_4;
    local_24.field_c = 0x42;
    local_24.field_4 = 0x7fffffff;
    uint32_t v1 = sub_412b27(&local_24, stack_8, esp + 0xc);
    int32_t v2 = local_24.field_4 - 1;
    local_24.field_4 = v2;
    if (v2 < 0) {
        sub_411ccf(0, &local_24);
    } else {
        *(uint8_t*)(local_24.field_0) = 0;
    }
    return v1;
}

/* 0x41064d [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebx, esi, edi not shown
void sub_41064d() {
    *(uint32_t*)(esp - 0x10) = 0x41d7d8;
    sub_4136c4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4136c4's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_410656 - 4) = unknown_esp_410656 + 0x18;
    *(uint32_t*)(unknown_esp_410656 - 8) = *(uint32_t*)(unknown_esp_410656 + 0x14);
    *(uint32_t*)(unknown_esp_410656 - 0xc) = unknown_esi_410656;
    sub_412b27(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x412b27's returns are not understood (tail) */
    *(uint32_t*)(unknown_esp_410667 - 4) = unknown_esi_410667;
    *(uint32_t*)(unknown_esp_410667 - 8) = unknown_edi_410667;
    sub_413751(/* unknown arguments */);
}

/* 0x41067e [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_41067e(uint8_t *stack_4) {
    extern uint32_t g_41da38;
    extern int32_t g_41dc44;
    uint32_t v3, v7, v9;
    uint8_t *v1 = stack_4;
    while (true) {
        if (g_41dc44 <= 1) {
            uint32_t v2 = *v1;
            v3 = ((v2 & 0xffffff00) | *(uint8_t*)(g_41da38 + v2 * 2)) & 8;
        } else {
            uint32_t v4 = *v1;
            v3 = sub_413847(/*?*/ v4, /*?*/ 8);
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
        if (g_41dc44 <= 1) {
            v9 = ((g_41da38 & 0xffffff00) | *(uint8_t*)(g_41da38 + v7 * 2)) & 4;
        } else {
            v9 = sub_413847(/*?*/ v7, /*?*/ 4);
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

/* 0x410709 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_410709(uint32_t stack_4) {
    return sub_41067e(stack_4);
}

/* 0x410714 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 8 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_410714(uint32_t stack_4) {
    uint32_t local_18;
    extern uint32_t g_43b66c, g_41da38;
    extern int32_t g_41dc44;
    uint32_t v1, v3, v5;
    *(uint32_t*)(esp - 8) = ecx;
    if (g_43b66c == 0) {
        v1 = *(uint32_t*)(esp + 4);
        if ((int32_t)v1 < 0x41 || (int32_t)v1 > 0x5a) return v1;
        return v1 + 0x20;
    }
    v1 = *(uint32_t*)(esp + 4);
    local_18 = 1;
    uint32_t v2 = local_18;
    if ((int32_t)v1 < 0x100) {
        if (g_41dc44 <= (int32_t)v2) {
            v3 = ((g_41da38 & 0xffffff00) | *(uint8_t*)(g_41da38 + v1 * 2)) & v2;
        } else {
            local_18 = v2;
            v3 = sub_413847(/*?*/ v1);
        }
        if (v3 == 0) return v1;
    }
    uint8_t v4 = (uint32_t)((int32_t)v1 >> 8);
    if ((*(uint8_t*)(g_41da38 + (uint32_t)v4 * 2 + 1) & 0x80) == 0) {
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
    uint32_t v6 = sub_4138f4(/*?*/ g_43b66c, /*?*/ 0x100, /*?*/ esp + 4, /*?*/ v5, /*?*/ esp - 8, /*?*/ 3, /*?*/ 0);
    if (v6 == 0) return v1;
    if (v6 != v2) return ((uint32_t)*(uint8_t*)(esp - 7) << 8) | *(uint8_t*)(esp - 8);
    return *(uint8_t*)(esp - 8);
}

/* 0x4107df [complete] */
struct s_4107df_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint32_t field_8;
    uint32_t field_c;
    uint8_t pad_10[4];
};
// assumes: i386_cdecl 3 (caller cleanup 1, callee ret 2), i386_thiscall 1 (callee ret 1) at 4 calls with inferred arguments; a callee given a frame address touches only the object there; 11 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_4107df(uint32_t stack_4) {
    extern uint8_t g_43b5dd;
    extern uint32_t g_43b5d0;
    struct s_4107df_1 local_14;
    uint32_t v3;
    uint32_t v1 = sub_4110f9("COMSPEC" /* 0x41a2b0 */);
    local_14.field_0 = v1;
    if (stack_4 == 0) {
        if (v1 != 0) {
            uint32_t v2 = sub_413e40(v1, 0);
            return 0 - (uint32_t)(v2 > 0) + 1;
        }
        return 0;
    }
    local_14.field_4 = 0x41a2ac;
    local_14.field_8 = stack_4;
    local_14.field_c = 0;
    if (v1 != 0) {
        v3 = sub_413ca6(&local_14, 0, v1, &local_14, 0);
        if (v3 != 0xffffffff) return v3;
        if (g_43b5d0 != 2 && g_43b5d0 != 0xd) return v3;
    }
    uint8_t v4 = g_43b5dd;
    local_14.field_0 = 0x41a2a0;
    if ((v4 & 0x80) == 0) local_14.field_0 = 0x41a298;
    return sub_413b43(0, local_14.field_0, &local_14, 0);
}

/* 0x410875 [partial] */
// assumes: i386_cdecl 2 (callee ret 1, callee ret, depth unproven 1), i386_stdcall 1 (import prototype 1) at 3 calls with inferred arguments; saves of ebx, esi not shown
void sub_410875(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41d7a4, g_43cc3c, g_43b64c;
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
            if (v1 <= g_41d7a4) {
                *(uint32_t*)(v2 - 4) = v1;
                sub_41237c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41237c reads esi at entry, outside the 32-bit conventions */
                v2 = unknown_esp_4108a5 + 4;
                if (unknown_eax_4108a5 != 0) {
                    *(uint32_t*)unknown_esp_4108a5 = unknown_ebx_4108a5;
                    *(uint32_t*)(unknown_esp_4108a5 - 4) = 0;
                    *(uint32_t*)(unknown_esp_4108a5 - 8) = unknown_eax_4108a5;
                    sub_413e90(/* unknown arguments */);
                    return;
                }
                v1 = unknown_ebx_4108a5;
                v3 = unknown_esi_4108a5;
            }
            *(uint32_t*)(v2 - 4) = v3;
            *(uint32_t*)(v2 - 8) = 8;
            *(uint32_t*)(v2 - 0xc) = g_43cc3c;
            uint32_t v5 = HeapAlloc(/* unknown arguments */);
            if (v5 != 0) return;
        }
        if (g_43b64c == 0) return;
        *(uint32_t*)(v2 - 4) = v3;
        if (sub_411f91(/* unknown arguments */) == 0) return;
    }
}

/* 0x410900 [complete] */
uint32_t sub_410900(uint32_t stack_4, uint8_t *stack_8) {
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
                goto L_410929;
            }
        L_41093a:
            uint8_t v8 = *(uint8_t*)v3;
            v5 = (v5 & 0xffffff00) | v8;
            v9 = v3 + 1;
            if (v8 != v4) {
                v3 = v9;
                goto L_41092c;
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
L_41092c:
    uint8_t v28 = v5;
    if (v28 == v2) goto L_41093a;
    if (v28 == 0) return 0;
L_410929:
    v5 = (v5 & 0xffffff00) | *(uint8_t*)v3;
    v3 = v3 + 1;
    goto L_41092c;
}

/* 0x4109d0 [partial] */
// assumes: saves of ebp not shown
uint32_t sub_4109d0() {
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint16_t*)(unknown_ebp_4109da - 4) = (uint16_t)(((uint32_t)*(uint16_t*)(unknown_ebp_4109da - 2) & 0xffff00ff) | ((uint32_t)(uint8_t)(__extract16_8_at8(*(uint16_t*)(unknown_ebp_4109da - 2)) | 0xc) << 8));
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    return *(uint32_t*)(unknown_ebp_4109ec - 0xc);
}

/* 0x410a20 [complete] */
// assumes: saves of edi, esi, ebx not shown
uint32_t sub_410a20(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v4, v6, v8, v9;
    uint32_t v1 = stack_c;
    if (v1 == 0) return stack_4;
    uint32_t v2 = stack_8;
    uint32_t v3 = stack_4;
    if ((v2 & 3) == 0) {
        v9 = v1 >> 2;
        if (v9 != 0) goto L_410ab1;
        v4 = eax;
        goto L_410a65;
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
            goto L_410b09;
        }
        if ((v2 & 3) == 0) {
            v9 = v6 >> 2;
            if (v9 == 0) goto L_410a60;
            v1 = v6;
            goto L_410ab1;
        }
        v1 = v6;
    }
    do {
    L_410a9b:
        *(uint8_t*)v3 = v4;
        v3 = v3 + 1;
        v1 = v6;
    L_410a9e:
        v6 = v1 - 1;
    } while (v1 != 1);
    return stack_4;
    while (true) {
    L_410ab1:
        uint32_t v10 = *(uint32_t*)v2;
        v4 = v10 ^ 0xffffffff ^ (v10 + 0x7efefeff);
        uint32_t v11 = *(uint32_t*)v2;
        v2 = v2 + 4;
        if ((v4 & 0x81010100) != 0) {
            if ((uint8_t)v11 == 0) {
                *(uint32_t*)v3 = 0;
                goto L_410aff;
            }
            if ((uint8_t)(v11 >> 8) == 0) {
                *(uint32_t*)v3 = v11 & 0xff;
                goto L_410aff;
            }
            if ((v11 & 0xff0000) == 0) {
                *(uint32_t*)v3 = v11 & 0xffff;
                goto L_410aff;
            }
            if ((v11 & 0xff000000) == 0) {
                *(uint32_t*)v3 = v11;
                goto L_410aff;
            }
        }
        *(uint32_t*)v3 = v11;
        v3 = v3 + 4;
        if (v9 == 1) {
            v6 = v1;
            goto L_410a60;
        }
        v9 = v9 - 1;
    }
    goto L_410a9b;
L_410aff:
    v3 = v3 + 4;
    v8 = v9 - 1;
    if (v9 != 1) goto L_410b09;
    goto L_410b11;
L_410a60:
    v1 = v6 & 3;
    if (v1 == 0) return stack_4;
    goto L_410a65;
    while (true) {
    L_410a65:
        uint8_t v12 = *(uint8_t*)v2;
        v4 = (v4 & 0xffffff00) | v12;
        v2 = v2 + 1;
        *(uint8_t*)v3 = v12;
        v3 = v3 + 1;
        if (v12 == 0) break;
        if (v1 == 1) return stack_4;
        v1 = v1 - 1;
    }
    goto L_410a9e;
    while (true) {
    L_410b09:
        *(uint32_t*)v3 = 0;
        v3 = v3 + 4;
        if (v8 == 1) break;
        v8 = v8 - 1;
    }
    goto L_410b11;
L_410b11:
    v6 = v1 & 3;
    if (v6 == 0) return stack_4;
    v4 = 0;
    goto L_410a9b;
}

/* 0x410b20 [complete] */
uint32_t sub_410b20(uint32_t stack_4) {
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

/* 0x410ba0 [complete] */
// assumes: saves of edi not shown
uint32_t sub_410ba0(uint32_t stack_4, uint32_t stack_8) {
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

/* 0x410bb0 [complete] */
// assumes: saves of edi not shown
uint32_t sub_410bb0(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v3;
    uint32_t v1 = stack_4;
    if ((v1 & 3) == 0) {
        while (true) {
        L_410bcc:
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
            if ((v1 & 3) == 0) goto L_410bcc;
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

/* 0x410c90 [complete] */
uint32_t sub_410c90(uint32_t stack_4, uint8_t *stack_8) {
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

/* 0x410d14 [complete] */
// assumes: i386_stdcall 2 (import prototype 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 4 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_410d14(uint32_t stack_4, uint32_t stack_8) {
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

/* 0x410d67 [partial] */
// assumes: i386_stdcall 3 (import prototype 3) at 3 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of edi not shown
void sub_410d67() {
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
    extern uint16_t g_43b63a, g_43b638, g_43b636, g_43b632, g_43b630;
    extern uint32_t g_43b628;
    TIME_ZONE_INFORMATION local_d0;
    SYSTEMTIME local_24;
    SYSTEMTIME local_14;
    uint32_t v1, v2, v3, v4;
    *(uint32_t*)(esp - 4) = ebp;
    GetLocalTime(&local_14);
    GetSystemTime(&local_24);
    if (local_24.wMinute != g_43b63a) {
    L_410dcc:
        v1 = GetTimeZoneInformation(&local_d0);
        if (v1 != 0xffffffff && v1 == 2 && local_d0.DaylightDate.wMonth != 0 && local_d0.DaylightBias != 0) *(uint32_t*)(esp - 0xd4) = 1;
        *(uint32_t*)(esp - 0xd4) = esi;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        g_43b628 = unknown_eax_410e09;
        v2 = unknown_esp_410e09 + 8;
        v3 = unknown_ebp_410e09;
        v4 = unknown_eax_410e09;
    } else if (local_24.wHour != g_43b638) {
        v1 = GetTimeZoneInformation(&local_d0);
        if (v1 != 0xffffffff && v1 == 2 && local_d0.DaylightDate.wMonth != 0 && local_d0.DaylightBias != 0) *(uint32_t*)(esp - 0xd4) = 1;
        *(uint32_t*)(esp - 0xd4) = esi;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        g_43b628 = unknown_eax_410e09;
        v2 = unknown_esp_410e09 + 8;
        v3 = unknown_ebp_410e09;
        v4 = unknown_eax_410e09;
    } else if (local_24.wDay != g_43b636) {
        goto L_410dcc;
    } else if (local_24.wMonth != g_43b632) {
        goto L_410dcc;
    } else if (local_24.wYear != g_43b630) {
        goto L_410dcc;
    } else {
        v4 = g_43b628;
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
    sub_414470(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414470 reads eax at entry, outside the 32-bit conventions */
    if (*(uint32_t*)(unknown_ebp_410e30 + 8) != 0) *(uint32_t*)(*(uint32_t*)(unknown_ebp_410e30 + 8)) = unknown_eax_410e30;
}

/* 0x410e43 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_410e43(uint32_t stack_4) {
    return sub_410350(stack_4, 1);
}

/* 0x410e51 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_410e51(uint32_t stack_4) {
    return sub_410427(stack_4);
}

/* 0x410e5c [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 4 (callee ret 4) at 6 calls with inferred arguments; a callee given a frame address touches only the object there; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_410e5c(uint32_t stack_4, uint32_t *stack_8) {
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
    extern uint32_t g_43b5d0;
    WIN32_FIND_DATAA local_144;
    local_14c = (uint32_t)&local_144;
    uint32_t v1 = FindFirstFileA(stack_4, &local_144);
    if (v1 != 0xffffffff) {
        local_14c = esi;
        uint32_t *v2 = stack_8;
        *v2 = (0 - (uint32_t)(local_144.dwFileAttributes - 0x80 > 0)) & local_144.dwFileAttributes;
        v2[1] = sub_41100a(&local_144.ftCreationTime);
        v2[2] = sub_41100a(&local_144.ftLastAccessTime);
        v2[3] = sub_41100a(&local_144.ftLastWriteTime);
        v2[4] = local_144.nFileSizeLow;
        sub_410ba0(v2 + 5 /* 0x14 bytes */, local_144.cFileName);
        return v1;
    }
    uint32_t v3 = GetLastError();
    local_14c = 2;
    uint32_t v4 = local_14c;
    if (v3 >= v4) {
        if (v3 <= 3) {
            g_43b5d0 = v4;
            return 0xffffffff;
        }
        if (v3 == 8) {
            g_43b5d0 = 0xc;
            return 0xffffffff;
        }
        if (v3 == 0x12) {
            g_43b5d0 = v4;
            return 0xffffffff;
        }
    }
    g_43b5d0 = 0x16;
    return 0xffffffff;
}

/* 0x410f26 [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 4 (callee ret 4) at 6 calls with inferred arguments; a callee given a frame address touches only the object there; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_410f26(uint32_t stack_4, uint32_t *stack_8) {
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
    extern uint32_t g_43b5d0;
    WIN32_FIND_DATAA local_144;
    local_148 = (uint32_t)&local_144;
    if (FindNextFileA(stack_4, &local_144) != 0) {
        local_148 = esi;
        uint32_t *v1 = stack_8;
        *v1 = (0 - (uint32_t)(local_144.dwFileAttributes - 0x80 > 0)) & local_144.dwFileAttributes;
        v1[1] = sub_41100a(&local_144.ftCreationTime);
        v1[2] = sub_41100a(&local_144.ftLastAccessTime);
        v1[3] = sub_41100a(&local_144.ftLastWriteTime);
        v1[4] = local_144.nFileSizeLow;
        sub_410ba0(v1 + 5 /* 0x14 bytes */, local_144.cFileName);
        return 0;
    }
    uint32_t v2 = GetLastError();
    local_148 = 2;
    uint32_t v3 = local_148;
    if (v2 >= v3) {
        if (v2 <= 3) {
            g_43b5d0 = v3;
            return 0xffffffff;
        }
        if (v2 == 8) {
            g_43b5d0 = 0xc;
            return 0xffffffff;
        }
        if (v2 == 0x12) {
            g_43b5d0 = v3;
            return 0xffffffff;
        }
    }
    g_43b5d0 = 0x16;
    return 0xffffffff;
}

/* 0x410feb [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_410feb(uint32_t stack_4) {
    extern uint32_t g_43b5d0;
    uint32_t v1 = FindClose(stack_4);
    if (v1 != 0) return 0;
    g_43b5d0 = 0x16;
    return 0xffffffff;
}

/* 0x41100a [partial] */
// assumes: i386_stdcall 2 (import prototype 2) at 2 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_41100a(uint32_t stack_4) {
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
    sub_414470(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414470 reads eax at entry, outside the 32-bit conventions */
    return;
}

/* 0x41106e [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebp not shown
uint32_t sub_41106e(uint32_t stack_4) {
    *(uint32_t*)(esp - 0x18) = 0x49;
    *(uint32_t*)(esp - 0x28) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 4);
    sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_ebp_411085 - 0x1c) = unknown_eax_411085;
    *(uint32_t*)(unknown_esp_411085 - 4) = unknown_ebp_411085 + 0x10;
    *(uint32_t*)(unknown_esp_411085 - 8) = *(uint32_t*)(unknown_ebp_411085 + 0xc);
    *(uint32_t*)(unknown_esp_411085 - 0xc) = unknown_ebp_411085 - 0x20;
    return sub_414532(/* unknown arguments */);
}

/* 0x4110a2 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, edi, esi not shown
uint32_t sub_4110a2(uint8_t *stack_4, uint32_t stack_8, uint32_t stack_c) {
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
                v6 = sub_4111b8(v4);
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

/* 0x4110f9 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebx, esi not shown
uint32_t sub_4110f9() {
    extern uint32_t g_43cc44, g_43b5f8, g_43b600;
    uint32_t v2;
    uint32_t v1 = g_43cc44;
    *(uint32_t*)(esp - 0xc) = edi;
    if (v1 == 0) return 0;
    if (g_43b5f8 != 0) {
        v2 = esp - 0xc;
    } else {
        if (g_43b600 == g_43b5f8) return 0;
        sub_415022(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415022's returns are not understood (depth-unknown) */
        if (unknown_eax_411117 != 0 || g_43b5f8 == 0) return 0;
        v2 = unknown_esp_411117;
    }
    uint32_t v3 = *(uint32_t*)(v2 + 0x10);
    if (v3 == 0) return 0;
    *(uint32_t*)(v2 - 4) = v3;
    sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
    uint32_t v4 = unknown_esp_411133 + 4;
    uint32_t v5 = unknown_esi_411133;
    while (true) {
        uint32_t v6 = *(uint32_t*)v5;
        if (v6 == 0) break;
        *(uint32_t*)(v4 - 4) = v6;
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_411142 + 4;
        if (unknown_eax_411142 > unknown_edi_411142) {
            uint32_t v7 = *(uint32_t*)unknown_esi_411142;
            if (*(uint8_t*)(v7 + unknown_edi_411142) == 0x3d) {
                *(uint32_t*)unknown_esp_411142 = unknown_edi_411142;
                *(uint32_t*)(unknown_esp_411142 - 4) = unknown_ebx_411142;
                *(uint32_t*)(unknown_esp_411142 - 8) = v7;
                if (sub_414fe3(/* unknown arguments */) == 0) return *(uint32_t*)unknown_esi_411142 + unknown_edi_411142 + 1;
            }
        }
        v5 = unknown_esi_411142 + 4;
    }
    return 0;
}

/* 0x411180 [partial] */
// assumes: saves of ebp, edi, esi, ebx not shown
void sub_411180() {
    __unknown_continuation(L_41118b, L_4111b1); /* opaque memory: control flow form is not modeled for 32-bit x86 */
L_41118b:
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    if (*(uint8_t*)(unknown_esi_41119f - 1) > *(uint8_t*)(unknown_edi_41119f - 1) || *(uint8_t*)(unknown_esi_41119f - 1) == *(uint8_t*)(unknown_edi_41119f - 1)) return;
    return;
L_4111b1:
    return;
}

/* 0x4111b8 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_4111b8(uint32_t stack_4) {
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
        sub_415090(v1);
    }
    *(uint32_t*)(esp - 8) = *(uint32_t*)(v1 + 0x18);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(v1 + 8);
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(v1 + 0x10);
    sub_411704(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411704 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esi_411200 + 4) = unknown_eax_411200;
    if (unknown_eax_411200 == 0 || unknown_eax_411200 == 0xffffffff) {
        *(uint32_t*)(unknown_esi_411200 + 0xc) = *(uint32_t*)(unknown_esi_411200 + 0xc) | (((0 - (uint32_t)(unknown_eax_411200 > 0)) & 0x10) + 0x10);
        *(uint32_t*)(unknown_esi_411200 + 4) = 0;
        return 0xffffffff;
    }
    uint32_t v4 = *(uint32_t*)(unknown_esi_411200 + 0xc);
    if ((v4 & 0x82) == 0) {
        uint32_t v5 = *(uint32_t*)(unknown_esi_411200 + 0x10);
        *(uint32_t*)(unknown_esp_411200 + 8) = unknown_edi_411200;
        v6 = (v5 == 0xffffffff) ? 0x41d7b0 : *(uint32_t*)((uint32_t)((int32_t)v5 >> 5) * 4 + 0x43cb20) + (v5 & 0x1f) * 8;
        if ((*(uint8_t*)(v6 + 4) & 0x82) == 0x82) *(uint32_t*)(unknown_esi_411200 + 0xc) = (v4 & 0xffff00ff) | ((uint32_t)(uint8_t)((uint8_t)(v4 >> 8) | 0x20) << 8);
    }
    if (*(uint32_t*)(unknown_esi_411200 + 0x18) == 0x200 && (*(uint32_t*)(unknown_esi_411200 + 0xc) & 8) != 0 && ((uint8_t)(*(uint32_t*)(unknown_esi_411200 + 0xc) >> 8) & 4) == 0) *(uint32_t*)(unknown_esi_411200 + 0x18) = 0x1000;
    uint32_t v7 = *(uint32_t*)unknown_esi_411200;
    *(uint32_t*)(unknown_esi_411200 + 4) = unknown_eax_411200 - 1;
    uint32_t v8 = *(uint8_t*)v7;
    *(uint32_t*)unknown_esi_411200 = v7 + 1;
    return v8;
}

/* 0x411291 [partial] */
// assumes: i386_stdcall 4 (import prototype 4), i386_cdecl 6 (callee ret 3, caller cleanup 2, callee ret, depth unproven 1) at 10 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi not shown
uint32_t sub_411291() {
    extern uint32_t g_43b5e8, g_43b5e4, g_43b5e0, g_43b5dc, g_43cc40, g_43b640;
    uint32_t v3;
    *(uint32_t*)(esp - 8) = 0xffffffff;
    *(uint32_t*)(esp - 0xc) = 0x41a2b8;
    *(uint32_t*)(esp - 0x10) = 0x4157e0;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x14;
    *(uint32_t*)(esp - 0x78) = edi;
    *(uint32_t*)(esp - 0x1c) = esp - 0x78;
    uint32_t v1 = GetVersion();
    uint32_t v2 = (uint8_t)(v1 >> 8);
    g_43b5e8 = v2;
    g_43b5e4 = v1 & 0xff;
    g_43b5e0 = ((v1 & 0xff) << 8) + v2;
    g_43b5dc = v1 >> 0x10;
    if (sub_411fac(0) == 0) sub_4113ac(0x1c);
    *(uint32_t*)(esp - 8) = 0;
    sub_413331(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x413331's returns are not understood (depth-unknown) */
    g_43cc40 = GetCommandLineA();
    sub_4155b6(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4155b6's returns are not understood (depth-unknown) */
    g_43b640 = unknown_eax_411310;
    sub_415369();
    sub_4152b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4152b0's returns are not understood (depth-unknown) */
    sub_40feba(/* unknown arguments */);
    *(uint32_t*)(unknown_ebp_41131f - 0x30) = unknown_esi_41131f;
    *(uint32_t*)(unknown_esp_41131f - 4) = unknown_ebp_41131f - 0x5c;
    GetStartupInfoA(/* unknown arguments */);
    *(uint32_t*)(unknown_ebp_41131f - 0x64) = sub_415258();
    if ((*(uint8_t*)(unknown_ebp_41131f - 0x30) & 1) == 0) {
        *(uint32_t*)(unknown_esp_41131f - 4) = 0xa;
        v3 = *(uint32_t*)(unknown_esp_41131f - 4);
    } else {
        v3 = *(uint16_t*)(unknown_ebp_41131f - 0x2c);
    }
    *(uint32_t*)(unknown_esp_41131f - 4) = v3;
    *(uint32_t*)(unknown_esp_41131f - 8) = *(uint32_t*)(unknown_ebp_41131f - 0x64);
    *(uint32_t*)(unknown_esp_41131f - 0xc) = *(uint32_t*)(unknown_esp_41131f - 0x10) = unknown_esi_41131f;
    *(uint32_t*)(unknown_esp_41131f - 0x10) = GetModuleHandleA(/* unknown arguments */);
    sub_40c670(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40c670's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_ebp_41135a - 0x60) = unknown_eax_41135a;
    *(uint32_t*)(unknown_esp_41135a - 4) = unknown_eax_41135a;
    sub_40fee7(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fee7's returns are not understood (depth-unknown) */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_411363 - 0x14);
    uint32_t v5 = *(uint32_t*)(*(uint32_t*)v4);
    *(uint32_t*)(unknown_ebp_411363 - 0x68) = v5;
    *(uint32_t*)(unknown_esp_411363 - 4) = v4;
    *(uint32_t*)(unknown_esp_411363 - 8) = v5;
    return sub_4150d4(/* unknown arguments */);
}

/* 0x411387 [partial] */
// assumes: i386_cdecl 3 (callee ret, depth unproven 1, callee ret 1, caller cleanup 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_411387(uint32_t stack_4) {
    extern uint32_t g_43b648, g_41d790;
    if (g_43b648 == 1) sub_4158b8(/* unknown arguments */);
    sub_4158f1(/*?*/ stack_4);
    return ((uint32_t (*)())g_41d790)(0xff /* , more arguments unknown */);
}

/* 0x4113ac [partial] */
// assumes: i386_cdecl 2 (callee ret, depth unproven 1, callee ret 1), i386_stdcall 1 (import prototype 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4113ac(uint32_t stack_4) {
    extern uint32_t g_43b648;
    if (g_43b648 == 1) sub_4158b8(/* unknown arguments */);
    sub_4158f1(/*?*/ stack_4);
    return ExitProcess(0xff);
}

/* 0x4113d0 [partial] */
// assumes: i386_cdecl 7 (caller cleanup 1, callee ret 5, callee ret, depth unproven 1), i386_stdcall 2 (import prototype 2) at 9 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
void sub_4113d0(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41d7a4, g_43cc3c, g_43b64c;
    uint32_t v6, v7, v8, v14, v15;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x10) = edi;
    if (v1 == 0) {
        sub_41033e(*(uint32_t*)(esp + 8));
        return;
    }
    uint32_t v2 = *(uint32_t*)(esp + 8);
    if (v2 == 0) {
        sub_410427(v1);
        return;
    }
    uint32_t v3 = esp - 0x10;
    do {
        if (v2 <= 0xffffffe0) {
            uint32_t v4 = v3 - 4;
            *(uint32_t*)v4 = v1;
            uint32_t v5 = sub_412026(/* unknown arguments */);
            if (v5 == 0) {
                if (v2 == 0) {
                    *(uint32_t*)v4 = 1;
                    v2 = *(uint32_t*)v4;
                }
                v2 = (v2 + 0xf) & 0xfffffff0;
                *(uint32_t*)v4 = v2;
                *(uint32_t*)(v3 - 8) = v1;
                *(uint32_t*)(v3 - 0xc) = 0;
                *(uint32_t*)(v3 - 0x10) = g_43cc3c;
                v6 = HeapReAlloc(/* unknown arguments */);
                if (v6 != 0) return;
            } else {
                if (v2 <= g_41d7a4) {
                    *(uint32_t*)v4 = v2;
                    *(uint32_t*)(v3 - 8) = v1;
                    *(uint32_t*)(v3 - 0xc) = v5;
                    if (sub_412831(/* unknown arguments */) == 0) {
                        *(uint32_t*)v4 = v2;
                        sub_41237c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41237c reads esi at entry, outside the 32-bit conventions */
                        v3 = unknown_esp_411439 + 4;
                        if (unknown_eax_411439 == 0) {
                            v1 = unknown_ebx_411439;
                            v2 = unknown_esi_411439;
                        } else {
                            v7 = *(uint32_t*)(unknown_ebx_411439 - 4) - 1;
                            if (v7 >= unknown_esi_411439) v7 = unknown_esi_411439;
                            *(uint32_t*)unknown_esp_411439 = v7;
                            *(uint32_t*)(unknown_esp_411439 - 4) = unknown_ebx_411439;
                            *(uint32_t*)(unknown_esp_411439 - 8) = unknown_eax_411439;
                            sub_411900(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411900's returns are not understood (tail) */
                            *(uint32_t*)(unknown_esp_411452 - 4) = unknown_ebx_411452;
                            *(uint32_t*)(unknown_esp_411452 - 8) = unknown_ebp_411452;
                            sub_412051(/* unknown arguments */);
                            v3 = unknown_esp_411452 + 0xc;
                            v1 = unknown_ebx_411452;
                            v2 = unknown_esi_411452;
                            v8 = unknown_edi_411452;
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
                *(uint32_t*)v12 = g_43cc3c;
                uint32_t v13 = HeapAlloc(/* unknown arguments */);
                if (v13 != 0) {
                    v14 = *(uint32_t*)(v1 - 4) - 1;
                    if (v14 >= v2) v14 = v2;
                    *(uint32_t*)v10 = v14;
                    *(uint32_t*)v11 = v1;
                    *(uint32_t*)v12 = v13;
                    sub_411900(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411900's returns are not understood (tail) */
                    *(uint32_t*)(unknown_esp_411498 - 4) = unknown_ebx_411498;
                    *(uint32_t*)(unknown_esp_411498 - 8) = unknown_ebp_411498;
                    sub_412051(/* unknown arguments */);
                    v3 = unknown_esp_411498 + 0xc;
                    v1 = unknown_ebx_411498;
                    v2 = unknown_esi_411498;
                    v6 = unknown_edi_411498;
                    if (v6 != 0) return;
                }
            }
        }
        if (g_43b64c == 0) break;
        *(uint32_t*)(v3 - 4) = v2;
        v15 = sub_411f91(/* unknown arguments */);
    } while (v15 != 0);
}

/* 0x411519 [partial] */
// assumes: i386_cdecl 5 (callee ret 5), i386_stdcall 2 (import prototype 2) at 7 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
uint32_t sub_411519(uint32_t stack_4) {
    extern uint32_t g_43cc20, g_43b5d4, g_43b5d0;
    uint32_t v3;
    *(uint32_t*)(esp - 0x10) = edi;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 >= g_43cc20 || (*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x43cb20) + ((v1 & 0x1f) << 3) + 4) & 1) == 0) {
        g_43b5d4 = 0;
        g_43b5d0 = 9;
        return 0xffffffff;
    }
    if (sub_415c31(v1) != 0xffffffff) {
        if (v1 == 1 || v1 == 2) {
            uint32_t v2 = sub_415c31(2);
            if (sub_415c31(1) != v2) {
                v3 = sub_415c31(v1);
                if (CloseHandle(v3) == 0) GetLastError();
            }
        } else {
            v3 = sub_415c31(v1);
            if (CloseHandle(v3) == 0) GetLastError();
        }
    }
    *(uint32_t*)(esp - 0x14) = v1;
    sub_415bb7(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415bb7 reads eax at entry, outside the 32-bit conventions */
    *(uint8_t*)(*(uint32_t*)unknown_ebx_411595 + unknown_esi_411595 + 4) = 0;
    if (unknown_ebp_411595 == 0) return 0;
    *(uint32_t*)unknown_esp_411595 = unknown_ebp_411595;
    sub_415a44(/* unknown arguments */);
    return 0xffffffff;
}

/* 0x4115cc [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_4115cc(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0xc);
    uint8_t v3 = v2;
    if ((v3 & 0x83) == 0 || (v3 & 8) == 0) return v2;
    sub_410427(*(uint32_t*)(v1 + 8));
    *(uint16_t*)(v1 + 0xc) = *(uint16_t*)(v1 + 0xc) & 0xfbf7;
    *(uint32_t*)v1 = *(uint32_t*)(v1 + 8) = *(uint32_t*)(v1 + 4) = 0;
    return 0;
}

/* 0x411632 [partial] */
// assumes: saves of ebx, esi not shown
void sub_411632(uint32_t stack_4) {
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
            sub_411de4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411de4 reads eax at entry, outside the 32-bit conventions */
            if (unknown_eax_41165e != unknown_edi_41165e) {
                *(uint32_t*)(unknown_esi_41165e + 0xc) = *(uint32_t*)(unknown_esi_41165e + 0xc) | 0x20;
            } else {
                uint32_t v5 = *(uint32_t*)(unknown_esi_41165e + 0xc);
                if ((v5 & 0x80) != 0) *(uint32_t*)(unknown_esi_41165e + 0xc) = (v5 & 0xffffff00) | (uint8_t)(v5 & 0xfd);
            }
            v1 = unknown_esi_41165e;
        }
    }
    *(uint32_t*)(v1 + 4) = 0;
    *(uint32_t*)v1 = *(uint32_t*)(v1 + 8);
}

/* 0x411704 [complete] */
struct s_411704_1 {
    uint32_t field_0 __attribute__((packed));
    uint32_t field_4 __attribute__((packed));
    uint8_t pad_8[3];
};
struct s_411704_2 {
    uint8_t field_0;
    uint8_t pad_1[4];
};
// assumes: i386_stdcall 4 (import prototype 4), i386_cdecl 2 (callee ret 2) at 6 calls with inferred arguments; a callee given a frame address touches only the object there; 10 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_411704(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t local_20;
    extern uint32_t g_43cc20, g_43b5d0, g_43b5d4;
    struct s_411704_1 local_10;
    struct s_411704_2 local_5;
    uint8_t v7, v15;
    uint32_t v6, v16;
    if (stack_4 >= g_43cc20) {
        g_43b5d4 = 0;
        g_43b5d0 = 9;
        return 0xffffffff;
    }
    uint32_t v1 = (stack_4 & 0x1f) << 3;
    uint32_t v2 = (uint32_t)((int32_t)stack_4 >> 5) * 4 + 0x43cb20;
    uint32_t v3 = *(uint32_t*)v2 + v1;
    uint8_t v4 = *(uint8_t*)(v3 + 4);
    if ((v4 & 1) == 0) {
        g_43b5d4 = 0;
        g_43b5d0 = 9;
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
            g_43b5d0 = 9;
            g_43b5d4 = local_20;
            return 0xffffffff;
        }
        if (v10 == 0x6d) return 0;
        local_20 = v10;
        sub_415a44(v10);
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
                                    sub_411c35(stack_4, 0xffffffff, 1);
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

/* 0x411900 [partial] */
// assumes: saves of ebp, edi, esi not shown
void sub_411900(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    uint32_t v3 = *(uint32_t*)(esp + 4);
    if (v3 <= v1 || v3 >= v2 + v1) {
        if ((v3 & 3) != 0) {
            if (v2 < 4) {
                __jump_indirect(*(uint32_t*)((v2 - 4) * 4 + 0x411a58));
            }
            __jump_indirect(*(uint32_t*)((v3 & 3) * 4 + 0x411960));
        }
        if ((v2 >> 2) < 8) {
            __jump_indirect(*(uint32_t*)((v2 >> 2) * 4 + 0x4119dc));
        }
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __jump_indirect(*(uint32_t*)(unknown_edx_411933 * 4 + 0x411a48));
    }
    uint32_t v4 = (v2 + v3 - 4) & 3;
    if (v4 != 0) {
        if (v2 < 4) {
            __jump_indirect(*(uint32_t*)(v2 * 4 + 0x411be0));
        }
        __jump_indirect(*(uint32_t*)(v4 * 4 + 0x411ae8));
    }
    if ((v2 >> 2) < 8) {
        __jump_indirect(*(uint32_t*)((0 - (v2 >> 2)) * 4 + 0x411b90));
    }
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __jump_indirect(*(uint32_t*)(unknown_edx_411ab6 * 4 + 0x411be0));
}

/* 0x411c35 [complete] */
// assumes: i386_cdecl 2 (callee ret 2), i386_stdcall 2 (import prototype 2) at 4 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi, edi not shown
uint32_t sub_411c35(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_43cc20, g_43b5d0, g_43b5d4;
    uint32_t v6;
    uint32_t v1 = stack_4;
    if (v1 >= g_43cc20) {
        g_43b5d4 = 0;
        g_43b5d0 = 9;
        return 0xffffffff;
    }
    uint32_t v2 = (uint32_t)((int32_t)v1 >> 5) * 4 + 0x43cb20;
    uint32_t v3 = (v1 & 0x1f) << 3;
    if ((*(uint8_t*)(*(uint32_t*)v2 + v3 + 4) & 1) == 0) {
        g_43b5d4 = 0;
        g_43b5d0 = 9;
        return 0xffffffff;
    }
    uint32_t v4 = sub_415c31(v1);
    if (v4 == 0xffffffff) {
        g_43b5d0 = 9;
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
    sub_415a44(v6);
    return 0xffffffff;
}

/* 0x411ccf [partial] */
// assumes: i386_cdecl 3 (callee ret 2, caller cleanup 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_411ccf(uint32_t stack_4, uint32_t stack_8) {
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
        if (v1 == 0x41d7d8 || v1 == 0x41d7f8) {
            *(uint32_t*)(esp - 0x10) = v4;
            if (sub_415cc5(v4) == 0) {
                *(uint32_t*)(esp - 0x10) = v1;
                sub_415090(v1);
            }
        } else {
            *(uint32_t*)(esp - 0x10) = v1;
            sub_415090(v1);
        }
    }
    uint16_t v8 = *(uint16_t*)v2;
    *(uint32_t*)(esp - 0x10) = edi;
    if ((v8 & 0x108) == 0) {
        *(uint32_t*)(esp - 0x14) = 1;
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x14);
        *(uint32_t*)(esp - 0x18) = esp + 4;
        *(uint32_t*)(esp - 0x1c) = v4;
        sub_411de4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411de4 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_ebp_411db7 + 0xc) = unknown_eax_411db7;
        v9 = unknown_ebp_411db7;
        v1 = unknown_esi_411db7;
        v10 = unknown_edi_411db7;
    } else {
        uint32_t v11 = *(uint32_t*)(v1 + 8);
        v10 = *(uint32_t*)v1 - v11;
        *(uint32_t*)v1 = v11 + 1;
        *(uint32_t*)v6 = *(uint32_t*)(v1 + 0x18) - 1;
        if (v10 <= 0) {
            v12 = (v4 == 0xffffffff) ? 0x41d7b0 : *(uint32_t*)((uint32_t)((int32_t)v4 >> 5) * 4 + 0x43cb20) + (v4 & 0x1f) * 8;
            if ((*(uint8_t*)(v12 + 4) & 0x20) != 0) {
                *(uint32_t*)(esp - 0x14) = 2;
                sub_411c35(v4, 0, 2);
            }
            v9 = esp - 4;
        } else {
            *(uint32_t*)(esp - 0x14) = v10;
            *(uint32_t*)(esp - 0x18) = v11;
            *(uint32_t*)(esp - 0x1c) = v4;
            sub_411de4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411de4 reads eax at entry, outside the 32-bit conventions */
            *(uint32_t*)(unknown_ebp_411d64 + 0xc) = unknown_eax_411d64;
            v9 = unknown_ebp_411d64;
            v1 = unknown_esi_411d64;
            v10 = unknown_edi_411d64;
        }
        *(uint8_t*)(*(uint32_t*)(v1 + 8)) = *(uint8_t*)(v9 + 8);
    }
    if (*(uint32_t*)(v9 + 0xc) == v10) return *(uint32_t*)(v9 + 8) & 0xff;
    uint32_t v13 = v1 + 0xc;
    *(uint32_t*)v13 = *(uint32_t*)v13 | 0x20;
    return 0xffffffff;
}

/* 0x411de4 [complete] */
// assumes: i386_cdecl 2 (callee ret 2), i386_stdcall 4 (import prototype 4) at 6 calls with inferred arguments; 10 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_411de4(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_43cc20, g_43b5d0, g_43b5d4;
    uint32_t v6;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x41c) = ebx;
    if (v1 >= g_43cc20) {
        g_43b5d4 = 0;
        g_43b5d0 = 9;
        return 0xffffffff;
    }
    uint32_t v2 = (uint32_t)((int32_t)v1 >> 5) * 4 + 0x43cb20;
    uint32_t v3 = (v1 & 0x1f) << 3;
    uint8_t v4 = *(uint8_t*)(*(uint32_t*)v2 + v3 + 4);
    if ((v4 & 1) == 0) {
        g_43b5d4 = 0;
        g_43b5d0 = 9;
        return 0xffffffff;
    }
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp - 0x14) = 0;
    if (*(uint32_t*)(esp + 0xc) == 0) return 0;
    if ((v4 & 0x20) != 0) {
        *(uint32_t*)(esp - 0x428) = 2;
        sub_411c35(v1, 0, 2);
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
            g_43b5d0 = 0x1c;
            g_43b5d4 = 0;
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
        g_43b5d0 = 0x1c;
        g_43b5d4 = 0;
        return 0xffffffff;
    }
    *(uint32_t*)(esp - 0x428) = 5;
    if (*(uint32_t*)(esp + 4) != *(uint32_t*)(esp - 0x428)) {
        *(uint32_t*)(esp - 0x428) = *(uint32_t*)(esp + 4);
        sub_415a44(*(uint32_t*)(esp + 4));
        return 0xffffffff;
    }
    g_43b5d0 = 9;
    g_43b5d4 = *(uint32_t*)(esp - 0x428);
    return 0xffffffff;
}

/* 0x411f91 [partial] */
uint32_t sub_411f91(uint32_t stack_4) {
    extern uint32_t g_43b650;
    uint32_t v1 = g_43b650;
    if (v1 == 0) return 0;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 4);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if (unknown_eax_411f9e == 0) return 0;
    *(uint32_t*)unknown_esp_411f9e = 1;
    return *(uint32_t*)unknown_esp_411f9e;
}

/* 0x411fac [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 1 (callee ret 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_411fac(uint32_t stack_4) {
    uint32_t local_4;
    extern uint32_t g_43cc3c;
    local_4 = 0;
    uint32_t v1 = stack_4 == 0;
    uint32_t v2 = HeapCreate(v1, 0x1000, 0);
    g_43cc3c = v2;
    if (v2 == 0) return 0;
    if (sub_411fe8() != 0) {
        local_4 = 1;
        return local_4;
    }
    local_4 = g_43cc3c;
    HeapDestroy(g_43cc3c);
    return 0;
}

/* 0x411fe8 [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_411fe8() {
    uint32_t local_4;
    extern uint32_t g_43cc3c, g_43cc38, g_43cc30, g_43cc34, g_43cc2c, g_43cc24;
    local_4 = 0x140;
    uint32_t v1 = HeapAlloc(g_43cc3c, 0, 0x140);
    g_43cc38 = v1;
    if (v1 == 0) return v1;
    g_43cc30 = 0;
    g_43cc34 = 0;
    local_4 = 1;
    g_43cc2c = v1;
    g_43cc24 = 0x10;
    return local_4;
}

/* 0x412026 [complete] */
uint32_t sub_412026(uint32_t stack_4) {
    extern uint32_t g_43cc34, g_43cc38;
    uint32_t v1 = g_43cc38;
    uint32_t v2 = v1 + (g_43cc34 + g_43cc34 * 4) * 4;
    while (v1 < v2) {
        if (stack_4 - *(uint32_t*)(v1 + 0xc) < 0x100000) return v1;
        v1 = v1 + 0x14;
    }
    return 0;
}

/* 0x412051 [partial] */
// assumes: i386_stdcall 3 (import prototype 3) at 3 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_412051(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43cc30, g_43cc28, g_43cc3c, g_43cc34, g_43cc38, g_43cc2c;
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
    if (g_43cc30 == 0) {
        v51 = *(uint32_t*)(esp + 4);
    } else {
        uint32_t v53 = (g_43cc28 << 0xf) + *(uint32_t*)(g_43cc30 + 0xc);
        *(uint32_t*)(esp - 0x28) = 0x4000;
        VirtualFree(v53, 0x8000, 0x4000);
        uint32_t v54 = g_43cc30 + 8;
        *(uint32_t*)v54 = *(uint32_t*)v54 | ((uint32_t)0x80000000 >> ((uint8_t)g_43cc28 & 0x1f));
        *(uint32_t*)(*(uint32_t*)(g_43cc30 + 0x10) + g_43cc28 * 4 + 0xc4) = 0;
        uint32_t v55 = *(uint32_t*)(g_43cc30 + 0x10) + 0x43;
        *(uint8_t*)v55 = (uint8_t)(*(uint8_t*)v55 - 1);
        v56 = g_43cc30;
        if (*(uint8_t*)(*(uint32_t*)(v56 + 0x10) + 0x43) == 0) {
            uint32_t v57 = v56 + 4;
            *(uint32_t*)v57 = *(uint32_t*)v57 & 0xfffffffe;
            v56 = g_43cc30;
        }
        if (*(uint32_t*)(v56 + 8) != 0xffffffff) {
            v51 = *(uint32_t*)(esp + 4);
        } else {
            *(uint32_t*)(esp - 0x28) = 0x8000;
            uint32_t v58 = *(uint32_t*)(v56 + 0xc);
            VirtualFree(v58, 0, 0x8000);
            uint32_t v59 = *(uint32_t*)(g_43cc30 + 0x10);
            *(uint32_t*)(esp - 0x28) = v59;
            HeapFree(g_43cc3c, 0, v59);
            *(uint32_t*)(esp - 0x28) = ((g_43cc34 + g_43cc34 * 4) << 2) - g_43cc30 + g_43cc38 - 0x14;
            *(uint32_t*)(esp - 0x2c) = g_43cc30 + 0x14;
            *(uint32_t*)(esp - 0x30) = g_43cc30;
            sub_415cf0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415cf0's returns are not understood (tail) */
            v51 = *(uint32_t*)(unknown_ebp_41233f + 8);
            g_43cc34 = g_43cc34 - 1;
            if (v51 > g_43cc30) v51 = v51 - 0x14;
            g_43cc2c = g_43cc38;
            v7 = unknown_esi_41233f;
        }
    }
    g_43cc30 = v51;
    g_43cc28 = v7;
    return v51;
}

/* 0x41237c [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; saves of ebp, ebx, esi, edi not shown
uint32_t sub_41237c(uint32_t stack_4) {
    uint32_t local_18, local_8, local_14, local_c, local_10, local_28;
    extern uint32_t g_43cc34, g_43cc38, g_43cc2c, g_43cc30, g_43cc28;
    uint32_t v5, v7, v13, v14, v18;
    flags_t v8;
    uint32_t v1 = g_43cc38;
    uint32_t v2 = v1 + (g_43cc34 + g_43cc34 * 4) * 4;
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
    uint32_t v6 = g_43cc2c;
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
                    v7 = sub_412685();
                    *(uint32_t*)(esp + 4) = v7;
                    if (v7 == 0) return 0;
                }
            }
            local_28 = v7;
            uint32_t v9 = sub_412736(v7);
            uint32_t v10 = v7 + 0x10;
            *(uint32_t*)(*(uint32_t*)v10) = v9;
            if (*(uint32_t*)(*(uint32_t*)v10) == 0xffffffff) return 0;
        }
    }
    g_43cc2c = v7;
    uint32_t v11 = *(uint32_t*)(v7 + 0x10);
    uint32_t v12 = *(uint32_t*)v11;
    local_8 = v12;
    if (v12 == 0xffffffff) {
    L_412498:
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
        if (((*(uint32_t*)(v15 + 0xc4) & local_c) | (*(uint32_t*)(v15 + 0x44) & v5)) == 0) goto L_412498;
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
    if (v41 == 0 && v7 == g_43cc30 && local_8 == g_43cc28) g_43cc30 = 0;
    *(uint32_t*)v11 = local_8;
    return v40 + 4;
}

/* 0x412685 [complete] */
// assumes: i386_stdcall 4 (import prototype 4) at 4 calls with inferred arguments; 14 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_412685() {
    extern uint32_t g_43cc34, g_43cc24, g_43cc38, g_43cc3c;
    uint32_t v1 = g_43cc34;
    if (v1 == g_43cc24) {
        uint32_t v2 = (g_43cc24 + g_43cc24 * 4 + 0x50) << 2;
        uint32_t v3 = HeapReAlloc(g_43cc3c, 0, g_43cc38, v2);
        if (v3 == 0) return 0;
        g_43cc24 = g_43cc24 + 0x10;
        g_43cc38 = v3;
        v1 = g_43cc34;
    }
    uint32_t v4 = g_43cc38 + (v1 + v1 * 4) * 4;
    uint32_t v5 = HeapAlloc(g_43cc3c, 8, 0x41c4);
    uint32_t v6 = v4 + 0x10;
    *(uint32_t*)v6 = v5;
    if (v5 == 0) return 0;
    uint32_t v7 = VirtualAlloc(0, 0x100000, 0x2000, 4);
    *(uint32_t*)(v4 + 0xc) = v7;
    if (v7 != 0) {
        *(uint32_t*)(v4 + 8) = 0xffffffff;
        *(uint32_t*)v4 = 0;
        *(uint32_t*)(v4 + 4) = 0;
        g_43cc34 = g_43cc34 + 1;
        *(uint32_t*)(*(uint32_t*)v6) = 0xffffffff;
        return v4;
    }
    HeapFree(g_43cc3c, 0, *(uint32_t*)v6);
    return 0;
}

/* 0x412736 [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi, edi not shown
uint32_t sub_412736(uint32_t stack_4) {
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

/* 0x412831 [complete] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_412831(uint32_t *stack_4, uint32_t stack_8, uint32_t stack_c) {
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

/* 0x412b27 [partial] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_412b27(uint32_t stack_4, uint8_t *stack_8) {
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
        v5 = ((int8_t)v4 < 0x20 || (int8_t)v4 > 0x78) ? 0 : (((uint32_t)(int8_t)v4 & 0xffffff00) | *(uint8_t*)((uint32_t)(int8_t)v4 + 0x41a2a4)) & 0xf;
        v6 = (uint32_t)((int32_t)(uint32_t)(int8_t)*(uint8_t*)(v3 + v5 * 8 + 0x41a2c4) >> 4);
        local_34 = v6;
        if (v6 <= 7) break;
        uint8_t v7 = *stack_8;
        v2 = (v2 & 0xffffff00) | v7;
        stack_8 = stack_8 + 1;
        if (v7 == 0) return local_18;
        v3 = local_34;
    }
    __jump_indirect(*(uint32_t*)(v6 * 4 + 0x413248));
}

/* 0x413268 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_413268(uint32_t stack_4, uint32_t stack_8, uint32_t *stack_c) {
    uint32_t v3;
    uint32_t v1 = stack_8;
    int32_t v2 = *(uint32_t*)(v1 + 4) - 1;
    *(uint32_t*)(v1 + 4) = v2;
    if (v2 < 0) {
        v3 = sub_411ccf(stack_4, v1);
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

/* 0x413331 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1), i386_stdcall 5 (import prototype 5) at 6 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
uint32_t sub_413331() {
    extern uint32_t g_43cb20, g_43cc20;
    uint32_t v4, v5, v6, v7, v8, v9, v15, v19;
    *(uint32_t*)(esp - 0x58) = 0x100;
    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
    uint32_t v1 = unknown_esp_41333d + 4;
    if (unknown_eax_41333d == 0) {
        *(uint32_t*)unknown_esp_41333d = 0x1b;
        sub_411387(/* unknown arguments */);
    }
    g_43cb20 = unknown_eax_41333d;
    g_43cc20 = 0x20;
    uint32_t v2 = unknown_eax_41333d + 0x100;
    uint32_t v3 = unknown_eax_41333d;
    while (v3 < v2) {
        *(uint8_t*)(v3 + 4) = 0;
        *(uint32_t*)v3 = 0xffffffff;
        *(uint8_t*)(v3 + 5) = 0xa;
        v3 = v3 + 8;
        v2 = g_43cb20 + 0x100;
    }
    *(uint32_t*)unknown_esp_41333d = unknown_esp_41333d + 0x14;
    GetStartupInfoA(/* unknown arguments */);
    if (*(uint16_t*)(unknown_esp_41333d + 0x46) != 0 && *(uint32_t*)(unknown_esp_41333d + 0x48) != 0) {
        v4 = *(uint32_t*)(*(uint32_t*)(unknown_esp_41333d + 0x48));
        v5 = *(uint32_t*)(unknown_esp_41333d + 0x48) + 4;
        v6 = v4 + v5;
        if ((int32_t)v4 >= 0x800) v4 = 0x800;
        if ((int32_t)g_43cc20 < (int32_t)v4) {
            while (true) {
                *(uint32_t*)(v1 - 4) = 0x100;
                sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
                v1 = unknown_esp_4133cd + 4;
                if (unknown_eax_4133cd == 0) {
                    v4 = g_43cc20;
                    v6 = unknown_ebx_4133cd;
                    v5 = unknown_ebp_4133cd;
                    break;
                }
                g_43cc20 = g_43cc20 + 0x20;
                *(uint32_t*)unknown_edi_4133cd = unknown_eax_4133cd;
                v7 = unknown_eax_4133cd + 0x100;
                v8 = unknown_eax_4133cd;
                while (v8 < v7) {
                    *(uint8_t*)(v8 + 4) = 0;
                    *(uint32_t*)v8 = 0xffffffff;
                    *(uint8_t*)(v8 + 5) = 0xa;
                    v8 = v8 + 8;
                    v7 = *(uint32_t*)unknown_edi_4133cd + 0x100;
                }
                if ((int32_t)g_43cc20 >= (int32_t)unknown_esi_4133cd) {
                    v6 = unknown_ebx_4133cd;
                    v5 = unknown_ebp_4133cd;
                    v4 = unknown_esi_4133cd;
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
                            uint32_t v12 = *(uint32_t*)((uint32_t)((int32_t)v9 >> 5) * 4 + 0x43cb20) + (v9 & 0x1f) * 8;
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
        uint32_t v14 = g_43cb20 + v13 * 8;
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
    *(uint32_t*)(v1 - 4) = g_43cc20;
    return SetHandleCount(/* unknown arguments */);
}

/* 0x4134dc [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi, edi not shown
uint32_t sub_4134dc(uint32_t stack_4, uint8_t *stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t local_8, local_c, local_1c;
    extern uint32_t g_43b7a4, g_43b65c;
    uint32_t v4, v5;
    local_8 = local_c = ecx;
    uint32_t v1 = g_43b7a4;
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
    int32_t v10 = sub_416175(/*?*/ stack_4, /*?*/ v4, /*?*/ stack_c);
    if (v10 < 0) return 0;
    uint32_t v11 = stack_10;
    g_43b65c = g_43b65c + 1;
    *(uint32_t*)(v11 + 0xc) = v5;
    *(uint32_t*)(v11 + 4) = 0;
    *(uint32_t*)v11 = 0;
    *(uint32_t*)(v11 + 8) = 0;
    *(uint32_t*)(v11 + 0x1c) = 0;
    *(uint32_t*)(v11 + 0x10) = v10;
    return v11;
}

/* 0x41364c [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi, edi not shown
uint32_t sub_41364c() {
    extern uint32_t g_43cb00, g_43bae8;
    uint32_t v8;
    int32_t v1 = g_43cb00;
    if (v1 <= 0) return 0;
    uint32_t v2 = g_43bae8;
    uint32_t v3 = 0;
    uint32_t v4 = v2;
    do {
        uint32_t v5 = *(uint32_t*)v4;
        if (v5 == 0) {
            uint32_t v6 = v3 << 2;
            uint32_t v7 = sub_41033e(0x20);
            *(uint32_t*)(v6 + g_43bae8) = v7;
            v8 = *(uint32_t*)(v6 + g_43bae8);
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

/* 0x4136c4 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of esi not shown
uint32_t sub_4136c4(uint32_t stack_4) {
    extern uint32_t g_43b65c;
    uint32_t v4, v7, v8, v9;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = *(uint32_t*)(v1 + 0x10);
    *(uint32_t*)(esp - 8) = v2;
    uint32_t v3 = sub_415cc5(v2);
    if (v3 == 0) return 0;
    if (v1 != 0x41d7d8) {
        if (v1 != 0x41d7f8) return 0;
        *(uint32_t*)(esp - 8) = 1;
        v4 = *(uint32_t*)(esp - 8);
    } else {
        v4 = 0;
    }
    g_43b65c = g_43b65c + 1;
    if ((*(uint16_t*)(v1 + 0xc) & 0x10c) != 0) return 0;
    uint32_t v5 = v4 * 4 + 0x43b654;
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
        sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
        v7 = unknown_esp_413714 + 4;
        *(uint32_t*)unknown_edi_413714 = unknown_eax_413714;
        if (unknown_eax_413714 != 0) {
            v1 = unknown_esi_413714;
            v8 = unknown_ebx_413714;
            v5 = unknown_edi_413714;
            v9 = *(uint32_t*)v5;
            *(uint32_t*)(v1 + 0x18) = v8;
            *(uint32_t*)(v1 + 8) = v9;
            *(uint32_t*)v1 = v9;
            *(uint32_t*)(v1 + 4) = v8;
        } else {
            *(uint32_t*)unknown_esp_413714 = 2;
            *(uint32_t*)(unknown_esi_413714 + 8) = unknown_esi_413714 + 0x14;
            *(uint32_t*)unknown_esi_413714 = unknown_esi_413714 + 0x14;
            uint32_t v10 = *(uint32_t*)unknown_esp_413714;
            *(uint32_t*)(unknown_esi_413714 + 0x18) = *(uint32_t*)(unknown_esi_413714 + 4) = v10;
            v1 = unknown_esi_413714;
        }
    }
    uint32_t v11 = v1 + 0xc;
    *(uint16_t*)v11 = *(uint16_t*)v11 | 0x1102;
    uint32_t v12 = v7 - 4;
    *(uint32_t*)v12 = 1;
    return *(uint32_t*)v12;
}

/* 0x413751 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_413751(uint32_t stack_4, uint32_t stack_8) {
    if (stack_4 == 0) {
        uint32_t v1 = stack_8;
        if ((*(uint8_t*)(v1 + 0xd) & 0x10) == 0) return;
        sub_411632(v1);
        return;
    }
    uint32_t v2 = stack_8;
    if ((*(uint8_t*)(v2 + 0xd) & 0x10) == 0) return;
    uint32_t v3 = sub_411632(v2);
    *(uint8_t*)(v2 + 0xd) = *(uint8_t*)(v2 + 0xd) & 0xee;
    *(uint32_t*)(v2 + 0x18) = *(uint32_t*)v2 = *(uint32_t*)(v2 + 8) = 0;
    return v3;
}

/* 0x413847 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; 6 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_413847(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_c;
    extern uint32_t g_41da38;
    *(uint32_t*)(esp - 8) = ecx;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 + 1 <= 0x100) return ((uint32_t)*(uint16_t*)(g_41da38 + v1 * 2)) & *(uint32_t*)(esp + 8);
    local_c = esi;
    uint8_t v2 = (uint32_t)((int32_t)v1 >> 8);
    if ((*(uint8_t*)(g_41da38 + (uint32_t)v2 * 2 + 1) & 0x80) == 0) {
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
    uint32_t v4 = sub_416486(/*?*/ 1, /*?*/ esp - 8, /*?*/ v3, /*?*/ esp + 6, /*?*/ 0, /*?*/ 0);
    if (v4 == 0) return v4;
    return ((uint32_t)*(uint16_t*)(esp + 6)) & *(uint32_t*)(esp + 8);
}

/* 0x4138c0 [partial] */
// assumes: saves of ebx not shown
void sub_4138c0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    if ((*(uint32_t*)(esp + 0x10) | *(uint32_t*)(esp + 8)) == 0) {
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        return;
    }
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x4138f4 [partial] */
// assumes: i386_stdcall 9 (import prototype 9), i386_cdecl 1 (callee ret 1) at 10 calls with inferred arguments; 22 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_4138f4(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20) {
    extern uint32_t g_43b660, g_43b67c;
    uint32_t v2, v3, v4;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = 0xffffffff;
    *(uint32_t*)(esp - 0xc) = 0x41a340;
    *(uint32_t*)(esp - 0x10) = 0x4157e0;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x14;
    *(uint32_t*)(esp - 0x3c) = edi;
    *(uint32_t*)(esp - 0x1c) = esp - 0x3c;
    if (g_43b660 == 0) {
        *(uint32_t*)(esp - 0x48) = 1;
        uint32_t v1 = *(uint32_t*)(esp - 0x48);
        *(uint32_t*)(esp - 0x48) = v1;
        if (LCMapStringW(0, 0x100, 0x41a33c, v1, 0, 0) == 0) {
            *(uint32_t*)(esp - 0x48) = v1;
            if (LCMapStringA(0, 0x100, 0x41a338, v1, 0, 0) == 0) {
                v2 = esp - 4;
                v3 = fs_base;
                v4 = 0;
                *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
                return v4;
            }
            g_43b660 = 2;
        } else {
            g_43b660 = v1;
        }
    }
    if ((int32_t)*(uint32_t*)(esp + 0x10) > 0) {
        *(uint32_t*)(esp + 0x10) = sub_413b18(*(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10));
    }
    if (g_43b660 == 2) {
        *(uint32_t*)(esp - 0x48) = *(uint32_t*)(esp + 0x10);
        v4 = LCMapStringA(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10), *(uint32_t*)(esp + 0x14), *(uint32_t*)(esp + 0x18));
        v2 = esp - 4;
        v3 = fs_base;
    } else if (g_43b660 != 1) {
        v2 = esp - 4;
        v3 = fs_base;
        v4 = 0;
    } else {
        if (*(uint32_t*)(esp + 0x1c) == 0) *(uint32_t*)(esp + 0x1c) = g_43b67c;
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
            sub_4165d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4165d0 reads eax at entry, outside the 32-bit conventions */
            *(uint32_t*)(unknown_ebp_4139f1 - 0x18) = *(uint32_t*)(unknown_ebp_4139f1 - 0x24) = unknown_esp_4139f1;
            *(uint32_t*)(unknown_ebp_4139f1 - 4) = 0xffffffff;
            if (*(uint32_t*)(unknown_ebp_4139f1 - 0x24) == unknown_edi_4139f1) {
                v2 = unknown_ebp_4139f1;
                v3 = unknown_fs_base_4139f1;
                v4 = 0;
            } else {
                *(uint32_t*)(unknown_esp_4139f1 - 4) = unknown_ebx_4139f1;
                *(uint32_t*)(unknown_esp_4139f1 - 8) = *(uint32_t*)(unknown_ebp_4139f1 - 0x24);
                *(uint32_t*)(unknown_esp_4139f1 - 0xc) = *(uint32_t*)(unknown_ebp_4139f1 + 0x14);
                *(uint32_t*)(unknown_esp_4139f1 - 0x10) = *(uint32_t*)(unknown_ebp_4139f1 + 0x10);
                *(uint32_t*)(unknown_esp_4139f1 - 0x14) = 1;
                *(uint32_t*)(unknown_esp_4139f1 - 0x18) = *(uint32_t*)(unknown_ebp_4139f1 + 0x20);
                if (MultiByteToWideChar(/* unknown arguments */) == 0) {
                    v2 = unknown_ebp_4139f1;
                    v3 = unknown_fs_base_4139f1;
                    v4 = 0;
                } else {
                    *(uint32_t*)(unknown_esp_4139f1 - 4) = *(uint32_t*)(unknown_esp_4139f1 - 8) = unknown_edi_4139f1;
                    *(uint32_t*)(unknown_esp_4139f1 - 0xc) = unknown_ebx_4139f1;
                    *(uint32_t*)(unknown_esp_4139f1 - 0x10) = *(uint32_t*)(unknown_ebp_4139f1 - 0x24);
                    *(uint32_t*)(unknown_esp_4139f1 - 0x14) = *(uint32_t*)(unknown_ebp_4139f1 + 0xc);
                    *(uint32_t*)(unknown_esp_4139f1 - 0x18) = *(uint32_t*)(unknown_ebp_4139f1 + 8);
                    v4 = LCMapStringW(/* unknown arguments */);
                    *(uint32_t*)(unknown_ebp_4139f1 - 0x28) = v4;
                    if (v4 == unknown_edi_4139f1) {
                        v2 = unknown_ebp_4139f1;
                        v3 = unknown_fs_base_4139f1;
                        v4 = 0;
                    } else if ((*(uint8_t*)(unknown_ebp_4139f1 + 0xd) & 4) != 0) {
                        if (*(uint32_t*)(unknown_ebp_4139f1 + 0x1c) == unknown_edi_4139f1) {
                            v2 = unknown_ebp_4139f1;
                            v3 = unknown_fs_base_4139f1;
                        } else if ((int32_t)v4 > (int32_t)*(uint32_t*)(unknown_ebp_4139f1 + 0x1c)) {
                            v2 = unknown_ebp_4139f1;
                            v3 = unknown_fs_base_4139f1;
                            v4 = 0;
                        } else {
                            *(uint32_t*)(unknown_esp_4139f1 - 4) = *(uint32_t*)(unknown_ebp_4139f1 + 0x1c);
                            *(uint32_t*)(unknown_esp_4139f1 - 8) = *(uint32_t*)(unknown_ebp_4139f1 + 0x18);
                            *(uint32_t*)(unknown_esp_4139f1 - 0xc) = unknown_ebx_4139f1;
                            *(uint32_t*)(unknown_esp_4139f1 - 0x10) = *(uint32_t*)(unknown_ebp_4139f1 - 0x24);
                            *(uint32_t*)(unknown_esp_4139f1 - 0x14) = *(uint32_t*)(unknown_ebp_4139f1 + 0xc);
                            *(uint32_t*)(unknown_esp_4139f1 - 0x18) = *(uint32_t*)(unknown_ebp_4139f1 + 8);
                            if (LCMapStringW(/* unknown arguments */) != 0) {
                                v2 = unknown_ebp_4139f1;
                                v3 = unknown_fs_base_4139f1;
                            } else {
                                v2 = unknown_ebp_4139f1;
                                v3 = unknown_fs_base_4139f1;
                                v4 = 0;
                            }
                        }
                    } else {
                        *(uint32_t*)(unknown_ebp_4139f1 - 4) = 1;
                        sub_4165d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4165d0 reads eax at entry, outside the 32-bit conventions */
                        *(uint32_t*)(unknown_ebp_413aa5 - 0x18) = *(uint32_t*)(unknown_ebp_413aa5 - 0x20) = unknown_esp_413aa5;
                        *(uint32_t*)(unknown_ebp_413aa5 - 4) = 0xffffffff;
                        if (unknown_esp_413aa5 == unknown_edi_413aa5) {
                            v2 = unknown_ebp_413aa5;
                            v3 = unknown_fs_base_413aa5;
                            v4 = 0;
                        } else {
                            *(uint32_t*)(unknown_esp_413aa5 - 4) = unknown_esi_413aa5;
                            *(uint32_t*)(unknown_esp_413aa5 - 8) = unknown_esp_413aa5;
                            *(uint32_t*)(unknown_esp_413aa5 - 0xc) = *(uint32_t*)(unknown_ebp_413aa5 - 0x1c);
                            *(uint32_t*)(unknown_esp_413aa5 - 0x10) = *(uint32_t*)(unknown_ebp_413aa5 - 0x24);
                            *(uint32_t*)(unknown_esp_413aa5 - 0x14) = *(uint32_t*)(unknown_ebp_413aa5 + 0xc);
                            *(uint32_t*)(unknown_esp_413aa5 - 0x18) = *(uint32_t*)(unknown_ebp_413aa5 + 8);
                            if (LCMapStringW(/* unknown arguments */) == 0) {
                                v2 = unknown_ebp_413aa5;
                                v3 = unknown_fs_base_413aa5;
                                v4 = 0;
                            } else {
                                uint32_t v7 = *(uint32_t*)(unknown_ebp_413aa5 + 0x1c);
                                *(uint32_t*)(unknown_esp_413aa5 - 4) = *(uint32_t*)(unknown_esp_413aa5 - 8) = unknown_edi_413aa5;
                                if (v7 != unknown_edi_413aa5) {
                                    *(uint32_t*)(unknown_esp_413aa5 - 0xc) = *(uint32_t*)(unknown_ebp_413aa5 + 0x1c);
                                    *(uint32_t*)(unknown_esp_413aa5 - 0x10) = *(uint32_t*)(unknown_ebp_413aa5 + 0x18);
                                } else {
                                    *(uint32_t*)(unknown_esp_413aa5 - 0xc) = *(uint32_t*)(unknown_esp_413aa5 - 0x10) = unknown_edi_413aa5;
                                }
                                *(uint32_t*)(unknown_esp_413aa5 - 0x14) = unknown_esi_413aa5;
                                *(uint32_t*)(unknown_esp_413aa5 - 0x18) = unknown_esp_413aa5;
                                *(uint32_t*)(unknown_esp_413aa5 - 0x1c) = 0x220;
                                *(uint32_t*)(unknown_esp_413aa5 - 0x20) = *(uint32_t*)(unknown_ebp_413aa5 + 0x20);
                                v4 = WideCharToMultiByte(/* unknown arguments */);
                                if (v4 == unknown_edi_413aa5) {
                                    v2 = unknown_ebp_413aa5;
                                    v3 = unknown_fs_base_413aa5;
                                    v4 = 0;
                                } else {
                                    v2 = unknown_ebp_4139f1;
                                    v3 = unknown_fs_base_4139f1;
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

/* 0x413b18 [complete] */
// assumes: saves of esi not shown
uint32_t sub_413b18(uint8_t *stack_4, uint32_t stack_8) {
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

/* 0x413b43 [partial] */
// assumes: i386_thiscall 3 (callee ret 3), i386_cdecl 9 (callee ret 9) at 12 calls with inferred arguments; 6 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_413b43(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_43b5d0;
    uint32_t v4;
    flags_t v7;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 0xc) = ecx;
    *(uint32_t*)(esp - 0x14) = edi;
    uint32_t v1 = sub_413ca6(ecx, *(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10));
    *(uint32_t*)(esp - 0xc) = v1;
    if (v1 != 0xffffffff || g_43b5d0 != 2) return *(uint32_t*)((esp - 4) - 8);
    if (sub_4166d3(*(uint32_t*)(esp + 8), 0x2f) != 0) return *(uint32_t*)((esp - 4) - 8);
    *(uint32_t*)(esp - 0x18) = 0x41a35c;
    sub_4110f9(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4110f9's returns are not understood (depth-unknown) */
    if (unknown_eax_413b90 == 0) return *(uint32_t*)(unknown_ebp_413b90 - 8);
    *(uint32_t*)unknown_esp_413b90 = 0x104;
    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
    if (unknown_eax_413ba5 == 0) return *(uint32_t*)(unknown_ebp_413ba5 - 8);
    *(uint32_t*)unknown_esp_413ba5 = unknown_ebx_413ba5;
    *(uint32_t*)(unknown_esp_413ba5 - 4) = 0x103;
    *(uint32_t*)(unknown_esp_413ba5 - 8) = unknown_eax_413ba5;
    uint32_t v2 = unknown_esp_413ba5 - 0xc;
    *(uint32_t*)v2 = unknown_edi_413ba5;
    while (true) {
        uint32_t v3 = sub_41665f(/* unknown arguments */);
        v4 = v2 + 0xc;
        *(uint32_t*)(unknown_ebp_413ba5 - 4) = v3;
        if (v3 == 0 || *(uint8_t*)unknown_esi_413ba5 == 0) break;
        *(uint32_t*)(v2 + 8) = unknown_esi_413ba5;
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        uint32_t v5 = unknown_eax_413bdb + unknown_esi_413bdb - 1;
        uint32_t v6 = *(uint32_t*)unknown_esp_413bdb;
        if (*(uint8_t*)v5 != 0x5c) {
            v7 = __flags_x86_subtract_subtract8(*(uint8_t*)v5, 0x2f);
        } else {
            *(uint32_t*)unknown_esp_413bdb = 0x5c;
            *(uint32_t*)(unknown_esp_413bdb - 4) = unknown_esi_413bdb;
            uint32_t v8 = sub_4165ff(v6 /* , more arguments unknown */);
            v7 = __flags_x86_subtract_subtract32(v5, v8);
        }
        if (!__x86_cond_e(v7)) {
            *(uint32_t*)unknown_esp_413bdb = 0x41a358;
            *(uint32_t*)(unknown_esp_413bdb - 4) = unknown_esi_413bdb;
            sub_410bb0(/* unknown arguments */);
        }
        *(uint32_t*)unknown_esp_413bdb = unknown_esi_413bdb;
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_413c0b - 4) = *(uint32_t*)(unknown_ebp_413c0b + 0xc);
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_413c15 + 8;
        if (unknown_edi_413c15 + unknown_eax_413c15 >= 0x104) break;
        *(uint32_t*)(unknown_esp_413c15 + 4) = *(uint32_t*)(unknown_ebp_413c15 + 0xc);
        *(uint32_t*)unknown_esp_413c15 = unknown_esi_413c15;
        sub_410bb0(/* unknown arguments */);
        v2 = unknown_esp_413c15 - 4;
        *(uint32_t*)v2 = *(uint32_t*)(unknown_ebp_413c15 + 0x14);
        *(uint32_t*)(unknown_esp_413c15 - 8) = *(uint32_t*)(unknown_ebp_413c15 + 0x10);
        *(uint32_t*)(unknown_esp_413c15 - 0xc) = unknown_esi_413c15;
        *(uint32_t*)(unknown_esp_413c15 - 0x10) = *(uint32_t*)(unknown_ebp_413c15 + 8);
        uint32_t v9 = sub_413ca6(/* unknown arguments */);
        *(uint32_t*)(unknown_ebp_413c15 - 8) = v9;
        if (v9 != 0xffffffff) break;
        if (g_43b5d0 != 2) {
            *(uint32_t*)(unknown_esp_413c15 + 4) = 0x5c;
            *(uint32_t*)unknown_esp_413c15 = unknown_esi_413c15;
            if (unknown_esi_413c15 != sub_4166d3(/* unknown arguments */)) {
                *(uint32_t*)(unknown_esp_413c15 + 4) = 0x2f;
                *(uint32_t*)unknown_esp_413c15 = unknown_esi_413c15;
                if (unknown_esi_413c15 != sub_4166d3(/* unknown arguments */)) break;
            }
            *(uint32_t*)(unknown_esp_413c15 + 4) = 0x5c;
            *(uint32_t*)unknown_esp_413c15 = unknown_esi_413c15 + 1;
            if (unknown_esi_413c15 + 1 != sub_4166d3(/* unknown arguments */)) {
                *(uint32_t*)(unknown_esp_413c15 + 4) = 0x2f;
                *(uint32_t*)unknown_esp_413c15 = unknown_esi_413c15 + 1;
                if (unknown_esi_413c15 + 1 != sub_4166d3(/* unknown arguments */)) break;
            }
        }
        *(uint32_t*)(unknown_esp_413c15 + 4) = unknown_ebx_413c15;
        *(uint32_t*)unknown_esp_413c15 = unknown_esi_413c15;
        *(uint32_t*)v2 = *(uint32_t*)(unknown_ebp_413c15 - 4);
    }
    *(uint32_t*)(v4 - 4) = unknown_esi_413ba5;
    sub_410427(/* unknown arguments */);
    return *(uint32_t*)(unknown_ebp_413ba5 - 8);
}

/* 0x413ca6 [partial] */
// assumes: i386_thiscall 3 (callee ret 3), i386_cdecl 11 (callee ret 9, caller cleanup 2) at 14 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_413ca6(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v4, v5, v6, v7, v11;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 0xc) = ecx;
    uint32_t v1 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x18) = edi;
    *(uint32_t*)(esp - 0x1c) = 0x5c;
    uint32_t v2 = sub_4165ff(ecx, v1, 0x5c);
    *(uint32_t*)(esp - 0x24) = 0x2f;
    *(uint32_t*)(esp - 0x28) = v1;
    uint32_t v3 = sub_4165ff(/* unknown arguments */);
    if (v3 != 0) {
        if (v2 == 0 || v3 > v2) {
            v4 = esp - 4;
            v5 = esp - 0x18;
            v6 = unknown_ecx_413cc0;
            v2 = v3;
        } else {
            v4 = esp - 4;
            v5 = esp - 0x18;
            v6 = unknown_ecx_413cc0;
        }
        v7 = v1;
    } else if (v2 != 0) {
        v4 = esp - 4;
        v5 = esp - 0x18;
        v6 = unknown_ecx_413cc0;
        v7 = v1;
    } else {
        *(uint32_t*)(esp - 0x1c) = 0x3a;
        v2 = sub_4166d3(v1, 0x3a);
        v6 = *(uint32_t*)(esp - 0x1c);
        if (v2 != 0) {
            v4 = esp - 4;
            v5 = esp - 0x18;
            v7 = v1;
        } else {
            *(uint32_t*)(esp - 0x1c) = v1;
            sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
            *(uint32_t*)(unknown_esp_413ce1 - 4) = unknown_eax_413ce1 + 3;
            sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
            v5 = unknown_esp_413cea + 8;
            if (unknown_eax_413cea == 0) return 0xffffffff;
            *(uint32_t*)(unknown_esp_413cea + 4) = 0x41a384;
            *(uint32_t*)unknown_esp_413cea = unknown_eax_413cea;
            sub_410ba0(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_413cea - 4) = unknown_ebx_413cea;
            *(uint32_t*)(unknown_esp_413cea - 8) = unknown_eax_413cea;
            sub_410bb0(/* unknown arguments */);
            v2 = unknown_eax_413cea + 2;
            v4 = unknown_ebp_413cea;
            v6 = unknown_ecx_413d04;
            v1 = unknown_ebx_413cea;
            v7 = unknown_eax_413cea;
        }
    }
    uint32_t v8 = v4 - 8;
    *(uint32_t*)v8 = 0xffffffff;
    uint32_t v9 = v5 - 4;
    *(uint32_t*)v9 = 0x2e;
    uint32_t v10 = v5 - 8;
    *(uint32_t*)v10 = v2;
    if (sub_4165ff(v6 /* , more arguments unknown */) == 0) {
        *(uint32_t*)v9 = v7;
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_413d5b - 4) = unknown_eax_413d5b + 5;
        sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_ebp_413d64 - 4) = unknown_eax_413d64;
        if (unknown_eax_413d64 == 0) return 0xffffffff;
        *(uint32_t*)(unknown_esp_413d64 + 4) = unknown_edi_413d64;
        *(uint32_t*)unknown_esp_413d64 = unknown_eax_413d64;
        sub_410ba0(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_413d64 - 4) = unknown_edi_413d64;
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        v5 = unknown_esp_413d81 + 0xc;
        v11 = 0x41dc5c;
        while (true) {
            *(uint32_t*)(unknown_esp_413d81 + 8) = *(uint32_t*)v11;
            *(uint32_t*)(unknown_esp_413d81 + 4) = unknown_eax_413d81 + unknown_ebx_413d81;
            sub_410ba0(/* unknown arguments */);
            *(uint32_t*)unknown_esp_413d81 = 0;
            *(uint32_t*)(unknown_esp_413d81 - 4) = *(uint32_t*)(unknown_ebp_413d81 - 4);
            if (sub_413e40(/* unknown arguments */) != 0xffffffff) {
                *(uint32_t*)(unknown_esp_413d81 + 8) = *(uint32_t*)(unknown_ebp_413d81 + 0x14);
                *(uint32_t*)(unknown_esp_413d81 + 4) = *(uint32_t*)(unknown_ebp_413d81 + 0x10);
                *(uint32_t*)unknown_esp_413d81 = *(uint32_t*)(unknown_ebp_413d81 - 4);
                *(uint32_t*)(unknown_esp_413d81 - 4) = *(uint32_t*)(unknown_ebp_413d81 + 8);
                *(uint32_t*)(unknown_ebp_413d81 - 8) = sub_413def(/* unknown arguments */);
                break;
            }
            v11 = v11 - 4;
            if ((int32_t)v11 < 0x41dc50) break;
        }
        *(uint32_t*)(unknown_esp_413d81 + 8) = *(uint32_t*)(unknown_ebp_413d81 - 4);
        sub_410427(/* unknown arguments */);
        v1 = *(uint32_t*)(unknown_ebp_413d81 + 0xc);
        v4 = unknown_ebp_413d81;
        v7 = unknown_edi_413d81;
    } else {
        *(uint32_t*)v9 = 0;
        *(uint32_t*)v10 = v7;
        if (sub_413e40(/* unknown arguments */) != 0xffffffff) {
            *(uint32_t*)v9 = *(uint32_t*)(v4 + 0x14);
            *(uint32_t*)v10 = *(uint32_t*)(v4 + 0x10);
            *(uint32_t*)(v5 - 0xc) = v7;
            *(uint32_t*)(v5 - 0x10) = *(uint32_t*)(v4 + 8);
            *(uint32_t*)v8 = sub_413def(/* unknown arguments */);
        }
    }
    if (v7 != v1) {
        *(uint32_t*)(v5 - 4) = v7;
        sub_410427(/* unknown arguments */);
    }
    return *(uint32_t*)(v4 - 8);
}

/* 0x413def [complete] */
// assumes: i386_cdecl 4 (caller cleanup 1, callee ret 3) at 4 calls with inferred arguments; a callee given a frame address touches only the object there; 11 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi not shown
uint32_t sub_413def(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    uint32_t v1 = sub_416925(*(uint32_t*)(esp + 0xc), *(uint32_t*)(esp + 0x10), esp + 0x10, esp + 0xc, stack_8);
    if (v1 == 0xffffffff) return v1;
    uint32_t v2 = sub_416746(/*?*/ stack_4, /*?*/ stack_8, /*?*/ *(uint32_t*)(esp + 0x10), /*?*/ *(uint32_t*)(esp + 0xc));
    sub_410427(*(uint32_t*)(esp + 0x10));
    sub_410427(*(uint32_t*)(esp + 0xc));
    return v2;
}

/* 0x413e40 [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 1 (callee ret 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_413e40(uint32_t stack_4, uint8_t stack_8) {
    extern uint32_t g_43b5d0, g_43b5d4;
    uint32_t v1 = GetFileAttributesA(stack_4);
    if (v1 == 0xffffffff) {
        uint32_t v2 = GetLastError();
        sub_415a44(v2);
        return 0xffffffff;
    }
    if ((v1 & 1) == 0 || (stack_8 & 2) == 0) return 0;
    g_43b5d0 = 0xd;
    g_43b5d4 = 5;
    return 0xffffffff;
}

/* 0x413e90 [partial] */
uint32_t sub_413e90(uint32_t stack_4, uint8_t stack_8, uint32_t stack_c) {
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
            if (unknown_edx_413ed1 == 0) return *(uint32_t*)(unknown_esp_413ed1 + 8);
            v5 = unknown_esp_413ed1;
            v1 = unknown_edx_413ed1;
            v4 = unknown_eax_413ed1;
            v2 = unknown_edi_413ed1;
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

/* 0x413f00 [complete] */
// assumes: saves of ebx, edi, esi not shown
uint32_t sub_413f00(uint32_t stack_4, uint8_t stack_8) {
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

/* 0x413fce [partial] */
// assumes: saves of ebp not shown
uint32_t sub_413fce() {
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
    if (__x86_cond_be(unknown_flags_414000)) return 0;
    *(uint32_t*)(unknown_esp_414000 - 4) = 1;
    return *(uint32_t*)(unknown_esp_414000 - 4);
}

/* 0x4140f5 [complete] */
struct s_4140f5_1 {
    uint32_t field_0;
    uint32_t field_4;
    uint8_t pad_8[4];
};
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_4140f5(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t local_10;
    struct s_4140f5_1 local_c;
    local_c.field_4 = local_c.field_0 = ecx;
    local_10 = *(uint32_t*)(esp + 0xc);
    if (stack_4 == 0) {
        sub_41704e(/*?*/ esp + 0xc, /*?*/ *(uint32_t*)(esp + 0xc));
        uint32_t v1 = stack_8;
        *(uint32_t*)v1 = *(uint32_t*)(esp + 0xc);
        return v1;
    }
    sub_417021(/*?*/ &local_c, /*?*/ *(uint32_t*)(esp + 0xc));
    uint32_t v2 = stack_8;
    *(uint32_t*)v2 = local_c.field_0;
    *(uint32_t*)(v2 + 4) = local_c.field_4;
    return v2;
}

/* 0x414133 [partial] */
// assumes: i386_cdecl 4 (caller cleanup 2, callee ret 2) at 4 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_414133(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint8_t g_43b688, g_41dc48;
    extern uint32_t g_43b684;
    uint32_t v2, v3, v5, v6, v7;
    *(uint32_t*)(esp - 4) = ebp;
    uint8_t v1 = g_43b688;
    *(uint32_t*)(esp - 8) = ebx;
    *(uint32_t*)(esp - 0xc) = esi;
    if (v1 == 0) {
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp - 0x14) = ecx;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v2 = sub_4170f2(/* unknown arguments */);
        v3 = *(uint32_t*)(unknown_ebp_41416f + 0x10);
        *(uint32_t*)(unknown_esp_41416f - 4) = v2;
        uint32_t v4 = *(uint32_t*)(unknown_ebp_41416f + 0xc);
        *(uint32_t*)(unknown_esp_41416f - 8) = v3 + 1;
        *(uint32_t*)(unknown_esp_41416f - 0xc) = ((int32_t)v3 > 0) + (v4 + (*(uint32_t*)v2 == 0x2d));
        sub_41707b(/* unknown arguments */);
        v5 = unknown_esp_41416f + 8;
        v6 = unknown_ebp_41416f;
        v7 = unknown_edi_41416f;
    } else {
        v3 = *(uint32_t*)(esp + 0xc);
        v2 = g_43b684;
        uint32_t v8 = (int32_t)v3 > 0;
        uint32_t v9 = (*(uint32_t*)v2 == 0x2d) + *(uint32_t*)(esp + 8);
        sub_41444b(v9, v8);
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
        *(uint8_t*)v11 = g_41dc48;
        v10 = v11;
    }
    uint32_t v13 = v5 - 4;
    *(uint32_t*)v13 = 0x41a3c8;
    *(uint32_t*)(v5 - 8) = (g_43b688 == 0) + v10 + v3;
    uint32_t v14 = sub_410ba0(/* unknown arguments */);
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
        *(uint8_t*)unknown_ecx_41420b = (uint8_t)(*(uint8_t*)unknown_ecx_41420b + (uint8_t)unknown_eax_41420b);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v6 = unknown_ebp_414212;
        v5 = unknown_esp_414212;
        v15 = unknown_edx_414212;
        v16 = unknown_ecx_414212;
    }
    uint32_t v17 = v16 + 1;
    if ((int32_t)v15 >= 0xa) {
        *(uint32_t*)(v5 - 4) = 0xa;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        *(uint8_t*)unknown_ecx_414222 = (uint8_t)(*(uint8_t*)unknown_ecx_414222 + (uint8_t)unknown_eax_414222);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v6 = unknown_ebp_414229;
        v15 = unknown_edx_414229;
        v17 = unknown_ecx_414229;
    }
    uint32_t v18 = v17 + 1;
    *(uint8_t*)v18 = *(uint8_t*)v18 + v15;
    return *(uint32_t*)(v6 + 0xc);
}

/* 0x414237 [partial] */
// assumes: i386_cdecl 4 (callee ret 2, caller cleanup 2) at 4 calls with inferred arguments; saves of ebx, ebp, esi not shown
void sub_414237(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint8_t g_43b688, g_41dc48;
    extern uint32_t g_43b68c, g_43b684;
    uint32_t v3, v4, v5, v7, v9;
    int32_t v10;
    uint8_t v1 = g_43b688;
    uint32_t v2 = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x10) = edi;
    if (v1 == 0) {
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x18) = ecx;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v3 = sub_4170f2(/* unknown arguments */);
        v4 = *(uint32_t*)(unknown_esp_41427a + 0x24);
        *(uint32_t*)(unknown_esp_41427a - 4) = v3;
        *(uint32_t*)(unknown_esp_41427a - 8) = *(uint32_t*)(v3 + 4) + v4;
        *(uint32_t*)(unknown_esp_41427a - 0xc) = (uint32_t)(uint8_t)(*(uint32_t*)v3 == 0x2d) + unknown_ebp_41427a;
        sub_41707b(/* unknown arguments */);
        v5 = unknown_esp_41427a + 8;
        v2 = unknown_ebp_41427a;
    } else {
        v4 = *(uint32_t*)(esp + 0xc);
        v3 = g_43b684;
        if (g_43b68c == v4) {
            uint32_t v6 = (*(uint32_t*)v3 == 0x2d) + g_43b68c + v2;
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
        sub_41444b(/* unknown arguments */);
        *(uint8_t*)v7 = 0x30;
        v9 = v7 + 1;
    }
    if ((int32_t)v4 <= 0) return;
    *(uint32_t*)(v5 - 4) = 1;
    *(uint32_t*)(v5 - 8) = v9;
    sub_41444b(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41444b's returns are not understood (depth-unknown) */
    *(uint8_t*)unknown_edi_4142d0 = g_41dc48;
    if ((int32_t)*(uint32_t*)(unknown_esi_4142d0 + 4) >= 0) return;
    if (g_43b688 == 0) {
        v10 = 0 - *(uint32_t*)(unknown_esi_4142d0 + 4);
        if ((int32_t)unknown_ebx_4142d0 < v10) v10 = unknown_ebx_4142d0;
    } else {
        v10 = 0 - *(uint32_t*)(unknown_esi_4142d0 + 4);
    }
    *(uint32_t*)(unknown_esp_4142d0 + 4) = v10;
    *(uint32_t*)unknown_esp_4142d0 = unknown_edi_4142d0 + 1;
    sub_41444b(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41444b's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_esp_4142fd - 4) = unknown_ebx_4142fd;
    *(uint32_t*)(unknown_esp_4142fd - 8) = 0x30;
    *(uint32_t*)(unknown_esp_4142fd - 0xc) = unknown_edi_4142fd;
    sub_413e90(/* unknown arguments */);
}

/* 0x414315 [partial] */
// assumes: i386_cdecl 3 (callee ret 1, caller cleanup 2) at 3 calls with inferred arguments; saves of ebp, ebx, esi, edi not shown
uint32_t sub_414315() {
    extern uint8_t g_43b690;
    extern uint32_t g_43b684, g_43b68c;
    uint8_t v9;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x18) = ecx;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = sub_4170f2(/* unknown arguments */);
    g_43b684 = v1;
    uint32_t v2 = *(uint32_t*)(unknown_ebp_414322 + 0x10);
    g_43b68c = *(uint32_t*)(v1 + 4) - 1;
    uint32_t v3 = *(uint32_t*)v1;
    *(uint32_t*)(unknown_esp_414322 - 4) = v1;
    *(uint32_t*)(unknown_esp_414322 - 8) = v2;
    *(uint32_t*)(unknown_esp_414322 - 0xc) = (v3 == 0x2d) + *(uint32_t*)(unknown_ebp_414322 + 0xc);
    sub_41707b(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41707b's returns are not understood (depth-unknown) */
    uint32_t v4 = g_43b684 + 4;
    int32_t v5 = *(uint32_t*)v4 - 1;
    int32_t v6 = g_43b68c;
    g_43b690 = v6 < v5;
    uint32_t v7 = *(uint32_t*)v4 - 1;
    g_43b68c = v7;
    if ((int32_t)v7 < -4 || (int32_t)v7 >= (int32_t)unknown_ebx_41434c) {
        *(uint32_t*)(unknown_esp_41434c + 0x10) = *(uint32_t*)(unknown_ebp_41434c + 0x14);
        *(uint32_t*)(unknown_esp_41434c + 0xc) = unknown_ebx_41434c;
        *(uint32_t*)(unknown_esp_41434c + 8) = *(uint32_t*)(unknown_ebp_41434c + 0xc);
        *(uint32_t*)(unknown_esp_41434c + 4) = unknown_edi_41434c;
        return sub_4143b0(/* unknown arguments */);
    }
    if (v6 >= v5) {
        *(uint32_t*)(unknown_esp_41434c + 0x10) = unknown_ebx_41434c;
        *(uint32_t*)(unknown_esp_41434c + 0xc) = *(uint32_t*)(unknown_ebp_41434c + 0xc);
        *(uint32_t*)(unknown_esp_41434c + 8) = unknown_edi_41434c;
        return sub_4143d7(/* unknown arguments */);
    }
    uint32_t v8 = unknown_esi_41434c;
    while (true) {
        v9 = *(uint8_t*)v8;
        if (v9 == 0) break;
        v8 = v8 + 1;
    }
    uint32_t v10 = v8 - 1;
    *(uint8_t*)v10 = *(uint8_t*)v10 & v9;
    *(uint32_t*)(unknown_esp_41434c + 0x10) = unknown_ebx_41434c;
    *(uint32_t*)(unknown_esp_41434c + 0xc) = *(uint32_t*)(unknown_ebp_41434c + 0xc);
    *(uint32_t*)(unknown_esp_41434c + 8) = unknown_edi_41434c;
    return sub_4143d7(/* unknown arguments */);
}

/* 0x4143b0 [partial] */
void sub_4143b0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint8_t g_43b688;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 0x10);
    g_43b688 = 1;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
    sub_414133(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414133's returns are not understood (depth-unknown) */
    g_43b688 = 0;
}

/* 0x4143d7 [partial] */
void sub_4143d7(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint8_t g_43b688;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 0xc);
    g_43b688 = 1;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 4);
    sub_414237(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414237's returns are not understood (depth-unknown) */
    g_43b688 = 0;
}

/* 0x4143fa [partial] */
// assumes: i386_cdecl 2 (caller cleanup 2) at 2 calls with inferred arguments; saves of ebp not shown
uint32_t sub_4143fa(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14) {
    if (*(uint32_t*)(esp + 0xc) == 0x65 || *(uint32_t*)(esp + 0xc) == 0x45) {
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0x14);
        *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 0x10);
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp + 4);
        sub_414133(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0x10), *(uint32_t*)(esp + 0x14));
        return;
    }
    if (*(uint32_t*)(esp + 0xc) != 0x66) {
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0x14);
        *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 0x10);
        *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp + 4);
        sub_414315(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414315's returns are not understood (depth-unknown) */
        return;
    }
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 0x10);
    *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
    return sub_414237(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0x10));
}

/* 0x41444b [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments
void sub_41444b(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 4) = edi;
    if (*(uint32_t*)(esp + 8) != 0) {
        *(uint32_t*)(esp - 8) = esi;
        *(uint32_t*)(esp - 0xc) = *(uint32_t*)(esp + 4);
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_41445a - 4) = unknown_eax_41445a + 1;
        *(uint32_t*)(unknown_esp_41445a - 8) = unknown_esi_41445a;
        *(uint32_t*)(unknown_esp_41445a - 0xc) = unknown_esi_41445a + unknown_edi_41445a;
        sub_415cf0(/* unknown arguments */);
    }
}

/* 0x414470 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of edi not shown
uint32_t sub_414470(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_41df58, g_41df5c, g_41df60;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x2c) = ebx;
    int32_t v1 = *(uint32_t*)(esp + 4) - 0x76c;
    if (v1 < 0x46 || v1 > 0x8a) return 0xffffffff;
    *(uint32_t*)(esp - 0x30) = esi;
    sub_417215(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x417215's returns are not understood (depth-unknown) */
    *(uint32_t*)(unknown_ebp_4144af - 8) = unknown_esi_4144af;
    *(uint32_t*)(unknown_ebp_4144af - 0x10) = unknown_ebx_4144af;
    uint32_t v2 = unknown_ebx_4144af * 0x16d + (unknown_esi_4144af + (uint32_t)((int32_t)(unknown_ebx_4144af - 1) >> 2));
    *(uint32_t*)(unknown_ebp_4144af - 0x1c) = *(uint32_t*)(unknown_ebp_4144af + 0x14);
    uint32_t v3 = ((*(uint32_t*)(unknown_ebp_4144af + 0x14) + (v2 + v2 * 2) * 8) * 0x3c + *(uint32_t*)(unknown_ebp_4144af + 0x18)) * 0x3c + g_41df58;
    *(uint32_t*)(unknown_ebp_4144af - 0x14) = unknown_edi_4144af - 1;
    uint32_t v4 = v3 + *(uint32_t*)(unknown_ebp_4144af + 0x1c) + 0x7c558180;
    *(uint32_t*)(unknown_ebp_4144af + 8) = v4;
    if (*(uint32_t*)(unknown_ebp_4144af + 0x20) == 1) return v4 + g_41df60;
    if (*(uint32_t*)(unknown_ebp_4144af + 0x20) != 0xffffffff || g_41df5c == 0) return v4;
    *(uint32_t*)(unknown_esp_4144af + 4) = unknown_ebp_4144af - 0x24;
    uint32_t v5 = sub_417488(/* unknown arguments */);
    v4 = *(uint32_t*)(unknown_ebp_4144af + 8);
    if (v5 != 0) v4 = v4 + g_41df60;
    return v4;
}

/* 0x414532 [partial] */
// assumes: i386_cdecl 30 (callee ret 15, caller cleanup 15), i386_stdcall 1 (callee ret 1) at 31 calls with inferred arguments; saves of ebx, esi not shown
uint32_t sub_414532(uint32_t stack_4, uint32_t stack_8) {
    extern uint8_t g_41dc48;
    extern uint32_t g_41da38, g_41dc68;
    extern int32_t g_41dc44;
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
        if (g_41dc44 <= 1) {
            uint32_t v8 = v3;
            v9 = ((v8 & 0xffffff00) | *(uint8_t*)(g_41da38 + v8 * 2)) & 8;
        } else {
            *(uint32_t*)(v7 - 4) = 8;
            *(uint32_t*)(v7 - 8) = v3;
            v9 = sub_413847(/* unknown arguments */);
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
            *(uint32_t*)v12 = sub_414fbf(/* unknown arguments */);
            sub_414fa8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414fa8's returns are not understood (depth-unknown) */
            v1 = unknown_esi_41459d + 1;
            *(uint32_t*)(unknown_esp_41459d - 4) = *(uint8_t*)v1;
            v13 = sub_41783c(/* unknown arguments */);
            v7 = unknown_esp_41459d + 8;
            while (true) {
                if (v13 == 0) {
                    v4 = unknown_ebp_41459d;
                    v10 = unknown_ebx_41459d;
                    v6 = unknown_edi_41459d;
                    break;
                }
                v1 = v1 + 1;
                *(uint32_t*)(unknown_esp_41459d + 4) = *(uint8_t*)v1;
                v13 = sub_41783c(/* unknown arguments */);
            }
        }
        if (*(uint8_t*)v1 != 0x25) {
            *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) + 1;
            *(uint32_t*)(v7 - 4) = v6;
            sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
            v1 = unknown_esi_414ea8 + 1;
            uint32_t v14 = *(uint8_t*)unknown_esi_414ea8;
            *(uint32_t*)(unknown_ebp_414ea8 - 0x14) = unknown_eax_414ea8;
            *(uint32_t*)(unknown_ebp_414ea8 + 0xc) = v1;
            if (v14 != unknown_eax_414ea8) {
                *(uint32_t*)(unknown_ebp_414ea8 - 4) = *(uint32_t*)(unknown_ebp_414ea8 - 4) - 1;
                *(uint32_t*)unknown_esp_414ea8 = unknown_edi_414ea8;
                *(uint32_t*)(unknown_esp_414ea8 - 4) = unknown_eax_414ea8;
                v4 = unknown_ebp_414ea8;
                sub_414fa8(/* unknown arguments */);
                goto L_414f38;
            }
            uint32_t v15 = (uint8_t)unknown_eax_414ea8;
            if ((*(uint8_t*)(g_41da38 + v15 * 2 + 1) & 0x80) == 0) {
                v4 = unknown_ebp_414ea8;
                v7 = unknown_esp_414ea8 + 4;
                v16 = v15;
            } else {
                *(uint32_t*)(unknown_ebp_414ea8 - 4) = *(uint32_t*)(unknown_ebp_414ea8 - 4) + 1;
                *(uint32_t*)unknown_esp_414ea8 = unknown_edi_414ea8;
                uint32_t v17 = sub_414f8e(/* unknown arguments */);
                uint32_t v18 = *(uint8_t*)v1;
                v1 = unknown_esi_414ea8 + 2;
                *(uint32_t*)(unknown_ebp_414ea8 + 0xc) = v1;
                if (v18 != v17) {
                    *(uint32_t*)(unknown_ebp_414ea8 - 4) = *(uint32_t*)(unknown_ebp_414ea8 - 4) - 1;
                    *(uint32_t*)unknown_esp_414ea8 = unknown_edi_414ea8;
                    *(uint32_t*)(unknown_esp_414ea8 - 4) = v17;
                    sub_414fa8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414fa8's returns are not understood (depth-unknown) */
                    *(uint32_t*)(unknown_ebp_414f26 - 4) = *(uint32_t*)(unknown_ebp_414f26 - 4) - 1;
                    *(uint32_t*)(unknown_esp_414f26 - 4) = unknown_edi_414f26;
                    *(uint32_t*)(unknown_esp_414f26 - 8) = unknown_ebx_414f26;
                    sub_414fa8(/* unknown arguments */);
                    v4 = unknown_ebp_414f26;
                    goto L_414f38;
                }
                *(uint32_t*)(unknown_ebp_414ea8 - 4) = *(uint32_t*)(unknown_ebp_414ea8 - 4) - 1;
                v4 = unknown_ebp_414ea8;
                v7 = unknown_esp_414ea8 + 4;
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
                if (g_41dc44 <= 1) {
                    v32 = ((v31 & 0xffffff00) | *(uint8_t*)(g_41da38 + v31 * 2)) & 4;
                } else {
                    *(uint32_t*)(v7 - 4) = 4;
                    *(uint32_t*)(v7 - 8) = v31;
                    v32 = sub_413847(/* unknown arguments */);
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
                    v43 = sub_414f8e(/* unknown arguments */);
                } else {
                    v41 = v7 - 4;
                    *(uint32_t*)v41 = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)(v7 - 8) = v4 - 4;
                    v43 = sub_414fbf(/* unknown arguments */);
                }
                v7 = v41 + 4;
                *(uint32_t*)(v4 - 0x14) = v43;
            }
            if (*(uint32_t*)v26 != 0 && *(uint32_t*)v27 == 0) {
                *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) - 1;
                *(uint32_t*)(v7 - 8) = *(uint32_t*)(v4 - 0x14);
                sub_414fa8(/* unknown arguments */);
                goto L_414f38;
            }
            if ((int32_t)v39 > 0x6f) {
                v16 = v39 - 0x70;
                if (v39 == 0x70) {
                    *(uint8_t*)v28 = 1;
                    goto L_414c45;
                }
                if (v39 == 0x73) {
                    if ((int8_t)*(uint8_t*)v25 > 0) *(uint8_t*)v24 = 1;
                    v44 = 0x41dc78;
                    *(uint8_t*)v20 = 0xff;
                    goto L_414aa2;
                }
                v16 = v39 - 0x75;
                if (v39 == 0x75) goto L_414c45;
                v16 = v39 - 0x78;
                if (v39 == 0x78) goto L_41477b;
                if (v39 == 0x7b) {
                    if ((int8_t)*(uint8_t*)v25 > 0) *(uint8_t*)v24 = 1;
                    uint32_t v45 = *(uint32_t*)v34;
                    v44 = v45 + 1;
                    *(uint32_t*)v34 = v44;
                    if (*(uint8_t*)v44 == 0x5e) {
                        v44 = v45 + 2;
                        *(uint8_t*)v20 = 0xff;
                    }
                    goto L_414aa2;
                }
                v16 = *(uint8_t*)v38;
                if (v16 != *(uint32_t*)(v4 - 0x14)) {
                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) - 1;
                    *(uint32_t*)(v7 - 8) = *(uint32_t*)(v4 - 0x14);
                    sub_414fa8(/* unknown arguments */);
                    goto L_414f38;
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
                goto L_414c45;
            } else if (v39 == 0x63) {
                if (*(uint32_t*)v26 == 0) {
                    *(uint32_t*)v27 = *(uint32_t*)v27 + 1;
                    *(uint32_t*)v26 = 1;
                }
                if ((int8_t)*(uint8_t*)v25 > 0) *(uint8_t*)v24 = 1;
                v44 = 0x41dc80;
                *(uint8_t*)v20 = 0xff;
                goto L_414aa2;
            } else if (v39 == 0x64) {
                v16 = 0;
                goto L_414c45;
            } else if ((int32_t)v39 <= 0x64) {
                v16 = *(uint8_t*)v38;
                if (v16 != *(uint32_t*)(v4 - 0x14)) {
                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) - 1;
                    *(uint32_t*)(v7 - 8) = *(uint32_t*)(v4 - 0x14);
                    sub_414fa8(/* unknown arguments */);
                    goto L_414f38;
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
                        sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                        v7 = unknown_esp_4147bb + 4;
                        *(uint32_t*)(unknown_ebp_4147bb - 0x14) = unknown_eax_4147bb;
                        v4 = unknown_ebp_4147bb;
                        v48 = unknown_eax_4147bb;
                        v49 = unknown_esi_4147bb;
                        v50 = unknown_edi_4147bb;
                    }
                } else {
                    *(uint8_t*)v49 = v48;
                    v51 = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)v27 = *(uint32_t*)v27 - 1;
                    v52 = v4 - 4;
                    *(uint32_t*)v52 = *(uint32_t*)v52 + 1;
                    *(uint32_t*)(v7 - 4) = v51;
                    sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                    v7 = unknown_esp_4147bb + 4;
                    *(uint32_t*)(unknown_ebp_4147bb - 0x14) = unknown_eax_4147bb;
                    v4 = unknown_ebp_4147bb;
                    v48 = unknown_eax_4147bb;
                    v49 = unknown_esi_4147bb;
                    v50 = unknown_edi_4147bb;
                }
                if (*(uint32_t*)(v4 - 0x20) == 0 || (int32_t)*(uint32_t*)(v4 - 0xc) > 0x15d) *(uint32_t*)(v4 - 0xc) = 0x15d;
                while (true) {
                    if (g_41dc44 <= 1) {
                        v53 = ((g_41da38 & 0xffffff00) | *(uint8_t*)(g_41da38 + v48 * 2)) & 4;
                    } else {
                        *(uint32_t*)(v7 - 4) = 4;
                        *(uint32_t*)(v7 - 8) = v48;
                        v53 = sub_413847(/* unknown arguments */);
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
                    sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                    v7 = unknown_esp_414819 + 4;
                    *(uint32_t*)(unknown_ebp_414819 - 0x14) = unknown_eax_414819;
                    v4 = unknown_ebp_414819;
                    v48 = unknown_eax_414819;
                    v49 = unknown_esi_414819;
                    v50 = unknown_edi_414819;
                }
                if (g_41dc48 == (uint8_t)v48) {
                    uint32_t v58 = v4 - 0xc;
                    uint32_t v59 = *(uint32_t*)v58;
                    *(uint32_t*)v58 = *(uint32_t*)v58 - 1;
                    if (v59 != 0) {
                        uint32_t v60 = v4 - 4;
                        *(uint32_t*)v60 = *(uint32_t*)v60 + 1;
                        *(uint32_t*)(v7 - 4) = v50;
                        sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                        *(uint8_t*)unknown_esi_41483c = g_41dc48;
                        v7 = unknown_esp_41483c + 4;
                        *(uint32_t*)(unknown_ebp_41483c - 0x14) = unknown_eax_41483c;
                        v49 = unknown_esi_41483c + 1;
                        while (true) {
                            if (g_41dc44 <= 1) {
                                v61 = ((g_41da38 & 0xffffff00) | *(uint8_t*)(g_41da38 + unknown_ebx_41483c * 2)) & 4;
                            } else {
                                *(uint32_t*)(v7 - 4) = 4;
                                *(uint32_t*)(v7 - 8) = unknown_ebx_41483c;
                                v61 = sub_413847(/* unknown arguments */);
                            }
                            if (v61 == 0) {
                                v4 = unknown_ebp_41483c;
                                v48 = unknown_ebx_41483c;
                                v50 = unknown_edi_41483c;
                                break;
                            }
                            uint32_t v62 = *(uint32_t*)(unknown_ebp_41483c - 0xc);
                            *(uint32_t*)(unknown_ebp_41483c - 0xc) = *(uint32_t*)(unknown_ebp_41483c - 0xc) - 1;
                            if (v62 == 0) {
                                v4 = unknown_ebp_41483c;
                                v48 = unknown_ebx_41483c;
                                v50 = unknown_edi_41483c;
                                break;
                            }
                            *(uint32_t*)(unknown_ebp_41483c - 0x1c) = *(uint32_t*)(unknown_ebp_41483c - 0x1c) + 1;
                            *(uint8_t*)v49 = (uint8_t)unknown_ebx_41483c;
                            *(uint32_t*)(unknown_ebp_41483c - 4) = *(uint32_t*)(unknown_ebp_41483c - 4) + 1;
                            *(uint32_t*)(v7 - 4) = unknown_edi_41483c;
                            sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                            v7 = unknown_esp_414887 + 4;
                            *(uint32_t*)(unknown_ebp_414887 - 0x14) = unknown_eax_414887;
                            v49 = unknown_esi_414887;
                        }
                    }
                }
                if (*(uint32_t*)(v4 - 0x1c) != 0) {
                    if (v48 == 0x65) {
                    L_4148ac:
                        uint32_t v63 = v4 - 0xc;
                        uint32_t v64 = *(uint32_t*)v63;
                        *(uint32_t*)v63 = *(uint32_t*)v63 - 1;
                        if (v64 != 0) {
                            *(uint8_t*)v49 = 0x65;
                            uint32_t v65 = v4 - 4;
                            *(uint32_t*)v65 = *(uint32_t*)v65 + 1;
                            *(uint32_t*)(v7 - 4) = v50;
                            sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                            v7 = unknown_esp_4148be + 4;
                            *(uint32_t*)(unknown_ebp_4148be - 0x14) = unknown_eax_4148be;
                            if (unknown_eax_4148be != 0x2d) {
                                if (unknown_eax_4148be != 0x2b) {
                                    v66 = unknown_esi_4148be;
                                } else {
                                    v66 = unknown_esi_4148be;
                                    v67 = *(uint32_t*)(unknown_ebp_4148be - 0xc);
                                    *(uint32_t*)(unknown_ebp_4148be - 0xc) = *(uint32_t*)(unknown_ebp_4148be - 0xc) - 1;
                                    if (v67 != 0) {
                                        *(uint32_t*)(unknown_ebp_4148be - 4) = *(uint32_t*)(unknown_ebp_4148be - 4) + 1;
                                        *(uint32_t*)(v7 - 4) = unknown_edi_4148be;
                                        sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                                        v7 = unknown_esp_4148eb + 4;
                                        *(uint32_t*)(unknown_ebp_4148eb - 0x14) = unknown_eax_4148eb;
                                        v66 = unknown_esi_4148eb;
                                    } else {
                                        *(uint32_t*)(unknown_ebp_4148be - 0xc) = *(uint32_t*)(unknown_ebp_4148be - 0xc) & v67;
                                    }
                                }
                            } else {
                                *(uint8_t*)unknown_esi_4148be = (uint8_t)unknown_eax_4148be;
                                v66 = unknown_esi_4148be + 1;
                                v67 = *(uint32_t*)(unknown_ebp_4148be - 0xc);
                                *(uint32_t*)(unknown_ebp_4148be - 0xc) = *(uint32_t*)(unknown_ebp_4148be - 0xc) - 1;
                                if (v67 != 0) {
                                    *(uint32_t*)(unknown_ebp_4148be - 4) = *(uint32_t*)(unknown_ebp_4148be - 4) + 1;
                                    *(uint32_t*)(v7 - 4) = unknown_edi_4148be;
                                    sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                                    v7 = unknown_esp_4148eb + 4;
                                    *(uint32_t*)(unknown_ebp_4148eb - 0x14) = unknown_eax_4148eb;
                                    v66 = unknown_esi_4148eb;
                                } else {
                                    *(uint32_t*)(unknown_ebp_4148be - 0xc) = *(uint32_t*)(unknown_ebp_4148be - 0xc) & v67;
                                }
                            }
                        L_4148f6:
                            if (g_41dc44 <= 1) {
                                v68 = ((g_41da38 & 0xffffff00) | *(uint8_t*)(g_41da38 + unknown_ebx_4148be * 2)) & 4;
                            } else {
                                *(uint32_t*)(v7 - 4) = 4;
                                *(uint32_t*)(v7 - 8) = unknown_ebx_4148be;
                                v68 = sub_413847(/* unknown arguments */);
                            }
                            if (v68 == 0 || (v69 = *(uint32_t*)(unknown_ebp_4148be - 0xc), *(uint32_t*)(unknown_ebp_4148be - 0xc) = *(uint32_t*)(unknown_ebp_4148be - 0xc) - 1, v69 == 0)) {
                                v4 = unknown_ebp_4148be;
                                v48 = unknown_ebx_4148be;
                                v50 = unknown_edi_4148be;
                            } else {
                                *(uint32_t*)(unknown_ebp_4148be - 0x1c) = *(uint32_t*)(unknown_ebp_4148be - 0x1c) + 1;
                                *(uint8_t*)v66 = (uint8_t)unknown_ebx_4148be;
                                *(uint32_t*)(unknown_ebp_4148be - 4) = *(uint32_t*)(unknown_ebp_4148be - 4) + 1;
                                *(uint32_t*)(v7 - 4) = unknown_edi_4148be;
                                sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                                v7 = unknown_esp_4148eb + 4;
                                *(uint32_t*)(unknown_ebp_4148eb - 0x14) = unknown_eax_4148eb;
                                v66 = unknown_esi_4148eb;
                                goto L_4148f6;
                            L_41477b:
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
                                            sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                                            v7 = unknown_esp_414a21 + 4;
                                            *(uint32_t*)(unknown_ebp_414a21 - 0x14) = unknown_eax_414a21;
                                            v4 = unknown_ebp_414a21;
                                            v70 = unknown_eax_414a21;
                                            v39 = unknown_esi_414a21;
                                            v71 = unknown_edi_414a21;
                                            v16 = unknown_eax_414a21;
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
                                        sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                                        v7 = unknown_esp_414a21 + 4;
                                        *(uint32_t*)(unknown_ebp_414a21 - 0x14) = unknown_eax_414a21;
                                        v4 = unknown_ebp_414a21;
                                        v70 = unknown_eax_414a21;
                                        v39 = unknown_esi_414a21;
                                        v71 = unknown_edi_414a21;
                                        v16 = unknown_eax_414a21;
                                    } else {
                                        *(uint8_t*)v23 = 1;
                                        v71 = 0;
                                    }
                                }
                                if (v70 == 0x30) {
                                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                    uint32_t v73 = v4 - 4;
                                    *(uint32_t*)v73 = *(uint32_t*)v73 + 1;
                                    sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                                    v7 = unknown_esp_414a3b + 4;
                                    *(uint32_t*)(unknown_ebp_414a3b - 0x14) = unknown_eax_414a3b;
                                    if ((uint8_t)unknown_eax_414a3b == 0x78 || (uint8_t)unknown_eax_414a3b == 0x58) {
                                        *(uint32_t*)unknown_esp_414a3b = *(uint32_t*)(unknown_ebp_414a3b + 8);
                                        *(uint32_t*)(unknown_ebp_414a3b - 4) = *(uint32_t*)(unknown_ebp_414a3b - 4) + 1;
                                        v70 = sub_414f8e(/* unknown arguments */);
                                        *(uint32_t*)(unknown_ebp_414a3b - 0x14) = v70;
                                        *(uint32_t*)unknown_esp_414a3b = 0x78;
                                        v16 = v70;
                                        v39 = *(uint32_t*)unknown_esp_414a3b;
                                        v4 = unknown_ebp_414a3b;
                                        v71 = unknown_edi_414a3b;
                                    } else {
                                        *(uint32_t*)(unknown_ebp_414a3b - 0x1c) = 1;
                                        if (unknown_esi_414a3b == 0x78) {
                                            *(uint32_t*)unknown_esp_414a3b = *(uint32_t*)(unknown_ebp_414a3b + 8);
                                            *(uint32_t*)(unknown_ebp_414a3b - 4) = *(uint32_t*)(unknown_ebp_414a3b - 4) - 1;
                                            *(uint32_t*)(unknown_esp_414a3b - 4) = unknown_eax_414a3b;
                                            v16 = sub_414fa8(/* unknown arguments */);
                                            *(uint32_t*)unknown_esp_414a3b = 0x30;
                                            v70 = *(uint32_t*)unknown_esp_414a3b;
                                            v4 = unknown_ebp_414a3b;
                                            v39 = unknown_esi_414a3b;
                                            v71 = unknown_edi_414a3b;
                                            *(uint32_t*)(v4 - 0x14) = v70;
                                        } else {
                                            *(uint32_t*)unknown_esp_414a3b = 0x6f;
                                            v70 = unknown_eax_414a3b;
                                            v16 = unknown_eax_414a3b;
                                            v39 = *(uint32_t*)unknown_esp_414a3b;
                                            v4 = unknown_ebp_414a3b;
                                            v71 = unknown_edi_414a3b;
                                        }
                                    }
                                }
                                goto L_414c7a;
                            L_414aa2:
                                *(uint32_t*)(v7 - 4) = 0x20;
                                uint32_t v74 = v7 - 8;
                                *(uint32_t*)v74 = 0;
                                *(uint32_t*)(v7 - 0xc) = v4 - 0x64;
                                v75 = sub_413e90(/* unknown arguments */);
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
                                L_414f38:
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
                                sub_414fa8(/* unknown arguments */);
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
                                    sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                                    v7 = unknown_esp_414b6f + 4;
                                    *(uint32_t*)(unknown_ebp_414b6f - 0x14) = unknown_eax_414b6f;
                                    if (unknown_eax_414b6f == 0xffffffff) {
                                        *(uint32_t*)(unknown_ebp_414b6f - 4) = *(uint32_t*)(unknown_ebp_414b6f - 4) - 1;
                                        *(uint32_t*)unknown_esp_414b6f = unknown_edi_414b6f;
                                        *(uint32_t*)(unknown_esp_414b6f - 4) = unknown_eax_414b6f;
                                        v16 = sub_414fa8(/* unknown arguments */);
                                        v4 = unknown_ebp_414b6f;
                                        v86 = unknown_esi_414b6f;
                                        break;
                                    }
                                    *(uint32_t*)unknown_esp_414b6f = 1;
                                    uint32_t v89 = ((int8_t)*(uint8_t*)(unknown_ebp_414b6f + (uint32_t)((int32_t)unknown_eax_414b6f >> 3) - 0x64) ^ (uint32_t)(int8_t)*(uint8_t*)(unknown_ebp_414b6f - 0x18)) & ((uint32_t)*(uint32_t*)unknown_esp_414b6f << ((uint8_t)(unknown_eax_414b6f & 7) & 0x1f));
                                    if (v89 == 0) {
                                        *(uint32_t*)(unknown_ebp_414b6f - 4) = *(uint32_t*)(unknown_ebp_414b6f - 4) - 1;
                                        *(uint32_t*)unknown_esp_414b6f = unknown_edi_414b6f;
                                        *(uint32_t*)(unknown_esp_414b6f - 4) = unknown_eax_414b6f;
                                        v16 = sub_414fa8(/* unknown arguments */);
                                        v4 = unknown_ebp_414b6f;
                                        v86 = unknown_esi_414b6f;
                                        break;
                                    }
                                    if (*(uint8_t*)(unknown_ebp_414b6f - 0xe) != 0) {
                                        *(uint32_t*)(unknown_ebp_414b6f - 0x30) = *(uint32_t*)(unknown_ebp_414b6f - 0x30) + 1;
                                        v4 = unknown_ebp_414b6f;
                                        v86 = unknown_esi_414b6f;
                                    } else {
                                        if (*(uint8_t*)(unknown_ebp_414b6f - 0x16) == 0) {
                                            *(uint8_t*)unknown_esi_414b6f = (uint8_t)unknown_eax_414b6f;
                                            v86 = unknown_esi_414b6f + 1;
                                        } else {
                                            uint32_t v90 = g_41da38;
                                            *(uint8_t*)(unknown_ebp_414b6f - 0x38) = (uint8_t)unknown_eax_414b6f;
                                            if ((*(uint8_t*)(v90 + (uint32_t)(uint8_t)unknown_eax_414b6f * 2 + 1) & 0x80) != 0) {
                                                *(uint32_t*)(unknown_ebp_414b6f - 4) = *(uint32_t*)(unknown_ebp_414b6f - 4) + 1;
                                                *(uint32_t*)unknown_esp_414b6f = unknown_edi_414b6f;
                                                *(uint8_t*)(unknown_ebp_414b6f - 0x37) = sub_414f8e(/* unknown arguments */);
                                            }
                                            *(uint32_t*)unknown_esp_414b6f = g_41dc44;
                                            *(uint32_t*)(unknown_esp_414b6f - 4) = unknown_ebp_414b6f - 0x38;
                                            *(uint32_t*)(unknown_esp_414b6f - 8) = unknown_ebp_414b6f - 0x3e;
                                            sub_417774(/* unknown arguments */);
                                            *(uint16_t*)unknown_esi_414b6f = *(uint16_t*)(unknown_ebp_414b6f - 0x3e);
                                            v86 = unknown_esi_414b6f + 2;
                                        }
                                        *(uint32_t*)(unknown_ebp_414b6f - 0x2c) = v86;
                                        v4 = unknown_ebp_414b6f;
                                    }
                                    v85 = unknown_edi_414b6f;
                                }
                                if (*(uint32_t*)(v4 - 0x30) == v86) goto L_414f38;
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
                                goto L_414e99;
                            L_414c45:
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
                                            v70 = sub_414f8e(/* unknown arguments */);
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
                                        v70 = sub_414f8e(/* unknown arguments */);
                                        v71 = 0;
                                        v16 = v70;
                                        *(uint32_t*)(v4 - 0x14) = v70;
                                    } else {
                                        *(uint8_t*)v23 = 1;
                                        v71 = 0;
                                    }
                                }
                                goto L_414c7a;
                            L_414c7a:
                                if (*(uint32_t*)(v4 - 0x30) == 0) {
                                    if (*(uint8_t*)(v4 - 0xf) != 0) {
                                        v47 = v7;
                                    } else {
                                        v47 = v7;
                                        while (true) {
                                            if (v39 == 0x78) {
                                                if (g_41dc44 <= 1) {
                                                    v93 = ((g_41da38 & 0xffffff00) | *(uint8_t*)(g_41da38 + v70 * 2)) & 0x80;
                                                } else {
                                                    *(uint32_t*)(v47 - 4) = 0x80;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v93 = sub_413847(/* unknown arguments */);
                                                }
                                                if (v93 == 0) {
                                                    *(uint32_t*)(v47 - 4) = *(uint32_t*)(v4 + 8);
                                                    v94 = v4 - 4;
                                                    *(uint32_t*)v94 = *(uint32_t*)v94 - 1;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v16 = sub_414fa8(/* unknown arguments */);
                                                    break;
                                                }
                                                *(uint32_t*)(v47 - 4) = v70;
                                                v95 = v71 << 4;
                                                v70 = sub_414f57(/* unknown arguments */);
                                                *(uint32_t*)(v4 - 0x14) = v70;
                                                v16 = v70;
                                            } else if (v39 == 0x70) {
                                                if (g_41dc44 <= 1) {
                                                    v93 = ((g_41da38 & 0xffffff00) | *(uint8_t*)(g_41da38 + v70 * 2)) & 0x80;
                                                } else {
                                                    *(uint32_t*)(v47 - 4) = 0x80;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v93 = sub_413847(/* unknown arguments */);
                                                }
                                                if (v93 == 0) {
                                                    *(uint32_t*)(v47 - 4) = *(uint32_t*)(v4 + 8);
                                                    v94 = v4 - 4;
                                                    *(uint32_t*)v94 = *(uint32_t*)v94 - 1;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v16 = sub_414fa8(/* unknown arguments */);
                                                    break;
                                                }
                                                *(uint32_t*)(v47 - 4) = v70;
                                                v95 = v71 << 4;
                                                v70 = sub_414f57(/* unknown arguments */);
                                                *(uint32_t*)(v4 - 0x14) = v70;
                                                v16 = v70;
                                            } else {
                                                if (g_41dc44 <= 1) {
                                                    v16 = ((g_41da38 & 0xffffff00) | *(uint8_t*)(g_41da38 + v70 * 2)) & 4;
                                                } else {
                                                    *(uint32_t*)(v47 - 4) = 4;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v16 = sub_413847(/* unknown arguments */);
                                                }
                                                if (v16 == 0) {
                                                    *(uint32_t*)(v47 - 4) = *(uint32_t*)(v4 + 8);
                                                    v94 = v4 - 4;
                                                    *(uint32_t*)v94 = *(uint32_t*)v94 - 1;
                                                    *(uint32_t*)(v47 - 8) = v70;
                                                    v16 = sub_414fa8(/* unknown arguments */);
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
                                                        v16 = sub_414fa8(/* unknown arguments */);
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
                                            sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                                            v47 = unknown_esp_414e31 + 4;
                                            *(uint32_t*)(unknown_ebp_414e31 - 0x14) = unknown_eax_414e31;
                                            v4 = unknown_ebp_414e31;
                                            v70 = unknown_eax_414e31;
                                            v39 = unknown_esi_414e31;
                                            v71 = unknown_edi_414e31;
                                        }
                                    }
                                    if (*(uint8_t*)(v4 - 0x17) != 0) v71 = 0 - v71;
                                } else {
                                    if (*(uint8_t*)(v4 - 0xf) == 0) {
                                        while (true) {
                                            if (v39 != 0x78) {
                                                if (g_41dc44 <= 1) {
                                                    v100 = ((g_41da38 & 0xffffff00) | *(uint8_t*)(g_41da38 + v70 * 2)) & 4;
                                                } else {
                                                    *(uint32_t*)(v7 - 4) = 4;
                                                    *(uint32_t*)(v7 - 8) = v70;
                                                    v100 = sub_413847(/* unknown arguments */);
                                                }
                                                if (v100 == 0) {
                                                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                                    v101 = v4 - 4;
                                                    *(uint32_t*)v101 = *(uint32_t*)v101 - 1;
                                                    *(uint32_t*)(v7 - 8) = v70;
                                                    v16 = sub_414fa8(/* unknown arguments */);
                                                    break;
                                                }
                                                if (v39 != 0x6f) {
                                                    *(uint32_t*)(v7 - 4) = 0;
                                                    *(uint32_t*)(v7 - 8) = 0xa;
                                                    *(uint32_t*)(v7 - 0xc) = *(uint32_t*)(v4 - 0x24);
                                                    *(uint32_t*)(v7 - 0x10) = *(uint32_t*)(v4 - 0x28);
                                                    v102 = sub_4138c0(/* unknown arguments */);
                                                } else {
                                                    if ((int32_t)v70 >= 0x38) {
                                                        *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                                        v101 = v4 - 4;
                                                        *(uint32_t*)v101 = *(uint32_t*)v101 - 1;
                                                        *(uint32_t*)(v7 - 8) = v70;
                                                        v16 = sub_414fa8(/* unknown arguments */);
                                                        break;
                                                    }
                                                    *(uint32_t*)(v7 - 4) = 3;
                                                    sub_417870(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x417870 reads eax at entry, outside the 32-bit conventions */
                                                    v4 = unknown_ebp_414d19;
                                                    v7 = unknown_esp_414d19;
                                                    v70 = unknown_ebx_414d19;
                                                    v39 = unknown_esi_414d19;
                                                    v71 = unknown_edi_414d19;
                                                    v102 = unknown_eax_414d19;
                                                }
                                                *(uint32_t*)(v4 - 0x28) = v102;
                                                *(uint32_t*)(v4 - 0x24) = unknown_edx_414d19;
                                            } else {
                                                if (g_41dc44 <= 1) {
                                                    v103 = ((g_41da38 & 0xffffff00) | *(uint8_t*)(g_41da38 + v70 * 2)) & 0x80;
                                                } else {
                                                    *(uint32_t*)(v7 - 4) = 0x80;
                                                    *(uint32_t*)(v7 - 8) = v70;
                                                    v103 = sub_413847(/* unknown arguments */);
                                                }
                                                if (v103 == 0) {
                                                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                                                    v101 = v4 - 4;
                                                    *(uint32_t*)v101 = *(uint32_t*)v101 - 1;
                                                    *(uint32_t*)(v7 - 8) = v70;
                                                    v16 = sub_414fa8(/* unknown arguments */);
                                                    break;
                                                }
                                                *(uint32_t*)(v7 - 4) = 4;
                                                sub_417870(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x417870 reads eax at entry, outside the 32-bit conventions */
                                                *(uint32_t*)(unknown_esp_414cc9 - 4) = unknown_ebx_414cc9;
                                                *(uint32_t*)(unknown_ebp_414cc9 - 0x28) = unknown_eax_414cc9;
                                                *(uint32_t*)(unknown_ebp_414cc9 - 0x24) = unknown_edx_414cc9;
                                                v70 = sub_414f57(/* unknown arguments */);
                                                *(uint32_t*)(unknown_ebp_414cc9 - 0x14) = v70;
                                                v4 = unknown_ebp_414cc9;
                                                v7 = unknown_esp_414cc9;
                                                v39 = unknown_esi_414cc9;
                                                v71 = unknown_edi_414cc9;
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
                                            sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
                                            v7 = unknown_esp_414d53 + 4;
                                            *(uint32_t*)(unknown_ebp_414d53 - 0x14) = unknown_eax_414d53;
                                            v4 = unknown_ebp_414d53;
                                            v70 = unknown_eax_414d53;
                                            v39 = unknown_esi_414d53;
                                            v71 = unknown_edi_414d53;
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
                                if (*(uint32_t*)(v4 - 0x1c) == 0) goto L_414f38;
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
                                goto L_414e99;
                            }
                        }
                    } else if (v48 == 0x45) {
                        goto L_4148ac;
                    }
                }
                uint32_t v116 = v4 - 4;
                *(uint32_t*)v116 = *(uint32_t*)v116 - 1;
                *(uint32_t*)(v7 - 4) = v50;
                *(uint32_t*)(v7 - 8) = v48;
                sub_414fa8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414fa8's returns are not understood (depth-unknown) */
                v47 = unknown_esp_414931 + 8;
                if (*(uint32_t*)(unknown_ebp_414931 - 0x1c) == 0) {
                    v4 = unknown_ebp_414931;
                    goto L_414f38;
                }
                if (*(uint8_t*)(unknown_ebp_414931 - 0xe) != 0) {
                    v4 = unknown_ebp_414931;
                    v16 = 0;
                } else {
                    *(uint32_t*)(unknown_ebp_414931 - 0x34) = *(uint32_t*)(unknown_ebp_414931 - 0x34) + 1;
                    *(uint8_t*)unknown_esi_414931 = 0;
                    *(uint32_t*)(unknown_esp_414931 + 4) = unknown_ebp_414931 - 0x1c4;
                    uint32_t v117 = (int8_t)*(uint8_t*)(unknown_ebp_414931 - 0xd);
                    *(uint32_t*)unknown_esp_414931 = *(uint32_t*)(unknown_ebp_414931 - 0x2c);
                    *(uint32_t*)(unknown_esp_414931 - 4) = v117 - 1;
                    v16 = ((uint32_t (*)())g_41dc68)(/* unknown arguments */);
                    v4 = unknown_ebp_414931;
                }
            } else if (v39 == 0x69) {
                uint32_t v118 = v7 - 4;
                *(uint32_t*)v118 = 0x64;
                v39 = *(uint32_t*)v118;
                v16 = 0;
                goto L_41477b;
            } else if (v39 != 0x6e) {
                v16 = *(uint8_t*)v38;
                if (v16 != *(uint32_t*)(v4 - 0x14)) {
                    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v4 + 8);
                    *(uint32_t*)(v4 - 4) = *(uint32_t*)(v4 - 4) - 1;
                    *(uint32_t*)(v7 - 8) = *(uint32_t*)(v4 - 0x14);
                    sub_414fa8(/* unknown arguments */);
                    goto L_414f38;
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
        L_414e99:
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
        if (v122 == 0) goto L_414f38;
        v6 = *(uint32_t*)(v4 + 8);
    }
}

/* 0x414f57 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_414f57(uint32_t stack_4) {
    extern uint32_t g_41da38;
    extern int32_t g_41dc44;
    uint32_t v1, v2;
    if (g_41dc44 <= 1) {
        v1 = stack_4;
        v2 = ((g_41da38 & 0xffffff00) | *(uint8_t*)(g_41da38 + v1 * 2)) & 4;
    } else {
        v1 = stack_4;
        v2 = sub_413847(/*?*/ v1, /*?*/ 4);
    }
    if (v2 != 0) return v1;
    return (v1 & 0xffffffdf) - 7;
}

/* 0x414f8e [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_414f8e(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    int32_t v2 = *(uint32_t*)(v1 + 4) - 1;
    *(uint32_t*)(v1 + 4) = v2;
    if (v2 < 0) {
        return sub_4111b8(v1);
    }
    uint32_t v3 = *(uint32_t*)v1;
    uint32_t v4 = *(uint8_t*)v3;
    *(uint32_t*)v1 = v3 + 1;
    return v4;
}

/* 0x414fa8 [partial] */
void sub_414fa8(uint32_t stack_4, uint32_t stack_8) {
    if (*(uint32_t*)(esp + 4) != 0xffffffff) {
        *(uint32_t*)(esp - 4) = *(uint32_t*)(esp + 8);
        *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4);
        sub_41788f(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41788f reads eax at entry, outside the 32-bit conventions */
    }
}

/* 0x414fbf [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of esi not shown
void sub_414fbf(uint32_t stack_4) {
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 8) = edi;
    uint32_t v2 = esp - 8;
    while (true) {
        *(uint32_t*)(v2 - 4) = *(uint32_t*)(v2 + 0x10);
        *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
        sub_414f8e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x414f8e's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_414fcb - 4) = unknown_eax_414fcb;
        uint32_t v3 = sub_41783c(/* unknown arguments */);
        v2 = unknown_esp_414fcb + 4;
        if (v3 == 0) break;
        v1 = unknown_esi_414fcb;
    }
}

/* 0x414fe3 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 7 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_414fe3(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    extern uint32_t g_43b8b4, g_43bae4;
    if (stack_c == 0) return 0;
    uint32_t v1 = sub_4178fd(/*?*/ g_43bae4, /*?*/ 1, /*?*/ stack_4, /*?*/ stack_c, /*?*/ stack_8, /*?*/ stack_c, /*?*/ g_43b8b4);
    if (v1 != 0) return v1 - 2;
    return 0x7fffffff;
}

/* 0x415022 [partial] */
// assumes: i386_stdcall 2 (import prototype 2) at 2 calls with inferred arguments; saves of ebx, ebp, esi not shown
uint32_t sub_415022() {
    extern uint32_t g_43b600;
    *(uint32_t*)(esp - 4) = ecx;
    uint32_t v1 = g_43b600;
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
        sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
        *(uint32_t*)(unknown_esp_41504e + 0x14) = unknown_eax_41504e;
        if (unknown_eax_41504e == unknown_edi_41504e) return 0xffffffff;
        *(uint32_t*)unknown_esp_41504e = *(uint32_t*)(unknown_esp_41504e - 4) = unknown_edi_41504e;
        *(uint32_t*)(unknown_esp_41504e - 8) = unknown_ebp_41504e;
        *(uint32_t*)(unknown_esp_41504e - 0xc) = unknown_eax_41504e;
        *(uint32_t*)(unknown_esp_41504e - 0x10) = 0xffffffff;
        *(uint32_t*)(unknown_esp_41504e - 0x14) = *(uint32_t*)unknown_esi_41504e;
        *(uint32_t*)(unknown_esp_41504e - 0x18) = unknown_edi_41504e;
        *(uint32_t*)(unknown_esp_41504e - 0x1c) = 1;
        if (WideCharToMultiByte(/* unknown arguments */) == 0) return 0xffffffff;
        *(uint32_t*)unknown_esp_41504e = unknown_edi_41504e;
        *(uint32_t*)(unknown_esp_41504e - 4) = *(uint32_t*)(unknown_esp_41504e + 0x14);
        sub_417f5a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x417f5a reads eax at entry, outside the 32-bit conventions */
        v2 = *(uint32_t*)(unknown_esi_415072 + 4);
        v3 = unknown_esp_415072 + 8;
        if (v2 == unknown_edi_415072) break;
        v4 = unknown_edi_415072;
    }
    return 0;
}

/* 0x415090 [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_415090(uint32_t stack_4) {
    extern uint32_t g_43b65c;
    g_43b65c = g_43b65c + 1;
    uint32_t v1 = sub_41033e(0x1000);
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

/* 0x4150d4 [complete] */
// assumes: i386_cdecl 3 (callee ret 1, caller cleanup 2), i386_stdcall 1 (import prototype 1) at 4 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebp, ebx not shown
uint32_t sub_4150d4(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_c, local_10;
    extern uint32_t g_43b694, g_41dd00, g_41dd04, g_41dd0c;
    uint32_t v5, v6;
    local_c = stack_4;
    uint32_t v1 = sub_415215(stack_4);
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
    stack_4 = g_43b694;
    g_43b694 = stack_8;
    if (*(uint32_t*)(v1 + 4) != 8) {
        *(uint32_t*)(v1 + 8) = 0;
        local_c = *(uint32_t*)(v1 + 4);
        ((uint32_t (*)())v2)(*(uint32_t*)(v1 + 4));
    } else {
        uint32_t v3 = g_41dd00;
        uint32_t v4 = g_41dd04 + v3;
        local_c = esi;
        if ((int32_t)v3 < (int32_t)v4) {
            v5 = v4 - v3;
            v6 = (v3 + v3 * 2) * 4 + 0x41dc90;
            while (true) {
                *(uint32_t*)v6 = 0;
                v6 = v6 + 0xc;
                if (v5 == 1) break;
                v5 = v5 - 1;
            }
        }
        uint32_t v7 = *(uint32_t*)v1;
        uint32_t v8 = g_41dd0c;
        if (v7 != 0xc000008e) {
            if (v7 != 0xc0000090) {
                if (v7 != 0xc0000091) {
                    if (v7 != 0xc0000093) {
                        if (v7 != 0xc000008d) {
                            if (v7 != 0xc000008f) {
                                if (v7 == 0xc0000092) g_41dd0c = 0x8a;
                            } else {
                                g_41dd0c = 0x86;
                            }
                        } else {
                            g_41dd0c = 0x82;
                        }
                    } else {
                        g_41dd0c = 0x85;
                    }
                } else {
                    g_41dd0c = 0x84;
                }
            } else {
                g_41dd0c = 0x81;
            }
        } else {
            g_41dd0c = 0x83;
        }
        local_10 = g_41dd0c;
        ((uint32_t (*)())v2)(8);
        g_41dd0c = v8;
    }
    g_43b694 = stack_4;
    return 0xffffffff;
}

/* 0x415215 [complete] */
// assumes: saves of esi not shown
uint32_t sub_415215(uint32_t stack_4) {
    extern uint32_t g_41dd08, g_41dc88;
    uint32_t v3;
    uint32_t v1 = stack_4;
    uint32_t v2 = g_41dd08;
    if (g_41dc88 == v1) {
        v3 = 0x41dc88;
    } else {
        v3 = 0x41dc88;
        do {
            v3 = v3 + 0xc;
            if (v3 >= (v2 + v2 * 2) * 4 + 0x41dc88) break;
        } while (*(uint32_t*)v3 != v1);
    }
    if (v3 >= (v2 + v2 * 2) * 4 + 0x41dc88) return 0;
    if (*(uint32_t*)v3 != v1) v3 = 0;
    return v3;
}

/* 0x415258 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; a callee given a frame address touches only the object there; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_415258() {
    uint32_t local_4;
    extern uint32_t g_43cc48, g_43cc40;
    uint32_t v3;
    if (g_43cc48 == 0) sub_417f3e();
    local_4 = esi;
    uint32_t v1 = g_43cc40;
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
            uint32_t v5 = sub_4181a0((uint32_t)v4);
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

/* 0x4152b0 [partial] */
// assumes: i386_cdecl 5 (callee ret 3, caller cleanup 2) at 5 calls with inferred arguments; saves of ebx, esi not shown
uint32_t sub_4152b0() {
    extern uint32_t g_43cc48, g_43b640, g_43b5f8, g_43cc44;
    uint32_t v9, v10, v11;
    uint32_t v1 = g_43cc48;
    *(uint32_t*)(esp - 0xc) = edi;
    if (v1 == 0) sub_417f3e();
    uint32_t v2 = g_43b640;
    uint8_t v3 = 0;
    uint32_t v4 = esp - 0xc;
    uint32_t v5 = 0;
    while (true) {
        uint8_t v6 = *(uint8_t*)v2;
        if (v6 == v3) break;
        *(uint32_t*)(v4 - 4) = v2;
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_4152d6 + 4;
        v2 = unknown_esi_4152d6 + unknown_eax_4152d6 + 1;
        v3 = unknown_ebx_4152d6;
        v5 = unknown_edi_4152d6;
    }
    *(uint32_t*)(v4 - 4) = v5 * 4 + 4;
    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
    uint32_t v7 = unknown_esp_4152ea + 4;
    g_43b5f8 = unknown_eax_4152ea;
    if (unknown_eax_4152ea == unknown_ebx_4152ea) {
        *(uint32_t*)unknown_esp_4152ea = 9;
        sub_411387(/* unknown arguments */);
    }
    uint32_t v8 = g_43b640;
    if (*(uint8_t*)v8 == (uint8_t)unknown_ebx_4152ea) {
        v9 = unknown_eax_4152ea;
    } else {
        *(uint32_t*)unknown_esp_4152ea = unknown_ebp_4152ea;
        v10 = unknown_esp_4152ea;
        do {
            *(uint32_t*)(v10 - 4) = v8;
            sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
            v10 = unknown_esp_415310 + 4;
            v11 = unknown_eax_415310 + 1;
            if (*(uint8_t*)unknown_edi_415310 == 0x3d) {
                v9 = unknown_esi_415310;
            } else {
                *(uint32_t*)unknown_esp_415310 = v11;
                sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
                v10 = unknown_esp_41531f + 4;
                *(uint32_t*)unknown_esi_41531f = unknown_eax_41531f;
                if (unknown_eax_41531f == unknown_ebx_41531f) {
                    *(uint32_t*)unknown_esp_41531f = 9;
                    sub_411387(/* unknown arguments */);
                }
                *(uint32_t*)unknown_esp_41531f = unknown_edi_41531f;
                *(uint32_t*)(unknown_esp_41531f - 4) = *(uint32_t*)unknown_esi_41531f;
                sub_410ba0(/* unknown arguments */);
                v9 = unknown_esi_41531f + 4;
                v11 = unknown_ebp_41531f;
            }
            v8 = unknown_edi_415310 + v11;
        } while (*(uint8_t*)v8 != (uint8_t)unknown_ebx_415310);
        v7 = v10 + 4;
    }
    *(uint32_t*)(v7 - 4) = g_43b640;
    uint32_t v12 = sub_410427(/* unknown arguments */);
    g_43b640 = unknown_ebx_4152ea;
    *(uint32_t*)v9 = unknown_ebx_4152ea;
    g_43cc44 = 1;
    return v12;
}

/* 0x415369 [partial] */
// assumes: i386_cdecl 4 (callee ret 3, caller cleanup 1), i386_stdcall 1 (import prototype 1) at 5 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_415369() {
    extern uint32_t g_43cc48, g_43cc40, g_43b608, g_43b5f0, g_43b5ec;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 0xc) = ecx;
    *(uint32_t*)(esp - 0x10) = ebx;
    if (g_43cc48 == 0) sub_417f3e();
    GetModuleFileNameA(0, 0x43b698, 0x104);
    uint32_t v1 = g_43cc40;
    g_43b608 = 0x43b698;
    if (*(uint8_t*)v1 == 0) v1 = 0x43b698;
    sub_415402(v1, 0, 0, esp - 8, esp - 0xc);
    *(uint32_t*)(esp - 0x30) = *(uint32_t*)(esp - 0xc) + *(uint32_t*)(esp - 8) * 4;
    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
    if (unknown_eax_4153bf == unknown_ebx_4153bf) {
        *(uint32_t*)(unknown_esp_4153bf + 0x14) = 8;
        sub_411387(/* unknown arguments */);
    }
    *(uint32_t*)(unknown_esp_4153bf + 0x14) = unknown_ebp_4153bf - 8;
    *(uint32_t*)(unknown_esp_4153bf + 0x10) = unknown_ebp_4153bf - 4;
    *(uint32_t*)(unknown_esp_4153bf + 0xc) = unknown_eax_4153bf + *(uint32_t*)(unknown_ebp_4153bf - 4) * 4;
    *(uint32_t*)(unknown_esp_4153bf + 8) = unknown_eax_4153bf;
    *(uint32_t*)(unknown_esp_4153bf + 4) = unknown_edi_4153bf;
    sub_415402(/* unknown arguments */);
    uint32_t v2 = *(uint32_t*)(unknown_ebp_4153bf - 4) - 1;
    g_43b5f0 = unknown_eax_4153bf;
    g_43b5ec = v2;
    return v2;
}

/* 0x415402 [complete] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_415402(uint32_t stack_4, uint32_t *stack_8, uint8_t *stack_c, uint32_t *stack_10, uint32_t stack_14) {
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
            if ((*(uint8_t*)((uint32_t)v6 + 0x43b9e1) & 4) == 0) {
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
            if ((*(uint8_t*)((uint32_t)v9 + 0x43b9e1) & 4) == 0 || (*(uint32_t*)v1 = *(uint32_t*)v1 + 1, v3 == 0)) {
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
                    if ((*(uint8_t*)((uint32_t)v14 + 0x43b9e1) & 4) != 0) {
                        v8 = v8 + 1;
                        *(uint32_t*)v1 = *(uint32_t*)v1 + 1;
                    }
                } else {
                    if ((*(uint8_t*)((uint32_t)v14 + 0x43b9e1) & 4) != 0) {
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

/* 0x4155b6 [partial] */
// assumes: i386_stdcall 8 (import prototype 8), i386_cdecl 2 (callee ret 1, caller cleanup 1) at 10 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls; saves of ebx, ebp, esi not shown
void sub_4155b6() {
    extern uint32_t g_43b79c;
    uint32_t v1, v2, v3, v7, v8;
    *(uint32_t*)(esp - 4) = *(uint32_t*)(esp - 8) = ecx;
    *(uint32_t*)(esp - 0x18) = edi;
    if (g_43b79c != 0) {
        if (g_43b79c != 1) {
            if (g_43b79c != 2) return;
            v1 = 0;
            goto L_415693;
        }
        v2 = 0;
    } else {
        v2 = GetEnvironmentStringsW();
        if (v2 == 0) {
            v1 = GetEnvironmentStrings();
            if (v1 == 0) return;
            g_43b79c = 2;
            goto L_415693;
        }
        g_43b79c = 1;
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
    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
    v7 = unknown_esp_415652 + 4;
    *(uint32_t*)(unknown_esp_415652 + 0x14) = unknown_eax_415652;
    if (unknown_eax_415652 == unknown_ebx_415652) {
        v2 = unknown_esi_415652;
        *(uint32_t*)(v7 - 4) = v2;
        FreeEnvironmentStringsW(/* unknown arguments */);
        return;
    }
    *(uint32_t*)unknown_esp_415652 = *(uint32_t*)(unknown_esp_415652 - 4) = unknown_ebx_415652;
    *(uint32_t*)(unknown_esp_415652 - 8) = unknown_ebp_415652;
    *(uint32_t*)(unknown_esp_415652 - 0xc) = unknown_eax_415652;
    *(uint32_t*)(unknown_esp_415652 - 0x10) = *(uint32_t*)(unknown_esp_415652 + 0x18);
    *(uint32_t*)(unknown_esp_415652 - 0x14) = unknown_esi_415652;
    *(uint32_t*)(unknown_esp_415652 - 0x18) = *(uint32_t*)(unknown_esp_415652 - 0x1c) = unknown_ebx_415652;
    if (WideCharToMultiByte(/* unknown arguments */) == 0) {
        *(uint32_t*)unknown_esp_415652 = *(uint32_t*)(unknown_esp_415652 + 0x14);
        sub_410427(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_415652 + 0x14) = unknown_ebx_415652;
    }
    v2 = unknown_esi_415652;
    *(uint32_t*)(v7 - 4) = v2;
    FreeEnvironmentStringsW(/* unknown arguments */);
    return;
L_415693:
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
    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
    if (unknown_eax_4156b9 != unknown_ebx_4156b9) {
        *(uint32_t*)unknown_esp_4156b9 = unknown_ebp_4156b9;
        *(uint32_t*)(unknown_esp_4156b9 - 4) = unknown_edi_4156b9;
        *(uint32_t*)(unknown_esp_4156b9 - 8) = unknown_eax_4156b9;
        sub_411900(/* unknown arguments */);
    }
    *(uint32_t*)unknown_esp_4156b9 = unknown_edi_4156b9;
    FreeEnvironmentStringsA(/* unknown arguments */);
}

/* 0x4156e8 [complete] */
// assumes: i386_stdcall 1 (callee ret 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; 4 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
void sub_4156e8(uint32_t stack_4) {
    uint32_t local_4, local_14;
    local_4 = ebp;
    local_14 = (uint32_t)&local_4;
    RtlUnwind(stack_4, 0x415700, 0, 0);
}

/* 0x41572a [partial] */
// assumes: saves of ebx, esi, edi not shown
uint32_t sub_41572a(uint32_t stack_4) {
    uint32_t v3;
    *(uint32_t*)(esp - 0x10) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x14) = 0xfffffffe;
    *(uint32_t*)(esp - 0x18) = 0x415708;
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
            sub_4157be(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the frame helper 0x4157be cannot be composed: an address the helper computes is not on the stack */
            ((uint32_t (*)())*(uint32_t*)(unknown_ebx_415779 + unknown_esi_415779 * 4 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v1 = unknown_esp_41577e;
            v2 = unknown_fs_base_41577e;
        }
    }
    *(uint32_t*)(v2) = *(uint32_t*)v1;
    return v3;
}

/* 0x4157be [complete] */
// assumes: saves of ebx not shown
void sub_4157be(uint32_t stack_4) {
    uint32_t local_8;
    extern uint32_t g_41dd18, g_41dd14, g_41dd1c;
    local_8 = ecx;
    g_41dd18 = *(uint32_t*)(ebp + 8);
    g_41dd14 = eax;
    g_41dd1c = ebp;
}

/* 0x4157e0 [partial] */
// assumes: i386_cdecl 3 (caller cleanup 3) at 3 calls with inferred arguments; saves of ebx, esi, edi not shown
uint32_t sub_4157e0() {
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x1c) = esp - 4;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = *(uint32_t*)(unknown_ebp_4157ea + 0xc);
    uint32_t v2 = *(uint32_t*)(unknown_ebp_4157ea + 8);
    if ((*(uint32_t*)(v2 + 4) & 6) != 0) {
        *(uint32_t*)(unknown_esp_4157ea - 4) = unknown_ebp_4157ea;
        *(uint32_t*)(unknown_esp_4157ea - 8) = 0xffffffff;
        *(uint32_t*)(unknown_esp_4157ea - 0xc) = v1;
        sub_41572a(/* unknown arguments */);
        return 1;
    }
    *(uint32_t*)(unknown_ebp_4157ea - 8) = v2;
    *(uint32_t*)(unknown_ebp_4157ea - 4) = *(uint32_t*)(unknown_ebp_4157ea + 0x10);
    *(uint32_t*)(v1 - 4) = unknown_ebp_4157ea - 8;
    uint32_t v3 = *(uint32_t*)(v1 + 0xc);
    uint32_t v4 = *(uint32_t*)(v1 + 8);
    uint32_t v5 = unknown_ebp_4157ea;
    uint32_t v6 = unknown_esp_4157ea;
    while (v3 != 0xffffffff) {
        uint32_t v7 = v4 + (v3 + v3 * 2) * 4 + 4;
        if (*(uint32_t*)v7 != 0) {
            *(uint32_t*)(v6 - 4) = v3;
            *(uint32_t*)(v6 - 8) = v5;
            ((uint32_t (*)())*(uint32_t*)v7)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v5 = *(uint32_t*)unknown_esp_415827;
            v6 = unknown_esp_415827 + 8;
            v3 = *(uint32_t*)(unknown_esp_415827 + 4);
            v1 = *(uint32_t*)(v5 + 0xc);
            if (unknown_eax_415827 != 0) {
                if ((int32_t)unknown_eax_415827 < 0) return 0;
                *(uint32_t*)(unknown_esp_415827 + 4) = v1;
                sub_4156e8(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_415827 + 4) = v3;
                *(uint32_t*)unknown_esp_415827 = v1;
                sub_41572a(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_415827 + 4) = 1;
                sub_4157be(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the frame helper 0x4157be cannot be composed: an address the helper computes is not on the stack */
                uint32_t v8 = unknown_edi_415858 + unknown_ecx_415858 * 4;
                *(uint32_t*)(unknown_ebx_415858 + 0xc) = *(uint32_t*)v8;
                ((uint32_t (*)())*(uint32_t*)(v8 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                v5 = unknown_ebp_415863;
                v6 = unknown_esp_415863;
                v1 = unknown_ebx_415863;
                v3 = unknown_esi_415863;
            }
        }
        v4 = *(uint32_t*)(v1 + 8);
        v3 = *(uint32_t*)(v4 + (v3 + v3 * 2) * 4);
    }
    return 1;
}

/* 0x4158b8 [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_4158b8() {
    extern uint32_t g_43b648, g_41d794, g_43b7a0;
    uint32_t v3;
    uint32_t v1 = g_43b648;
    if (v1 != 1) {
        if (v1 != 0 || g_41d794 != 1) return v1;
    }
    sub_4158f1(/*?*/ 0xfc);
    uint32_t v2 = g_43b7a0;
    if (v2 == 0) {
        v3 = esp;
    } else {
        ((uint32_t (*)())v2)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        v3 = unknown_esp_4158e3;
    }
    *(uint32_t*)(v3 - 4) = 0xff;
    return sub_4158f1(/* unknown arguments */);
}

/* 0x4158f1 [partial] */
// assumes: i386_stdcall 3 (import prototype 3), i386_cdecl 7 (callee ret 6, caller cleanup 1) at 10 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4158f1(uint32_t stack_4) {
    extern uint32_t g_43b648, g_41d794;
    uint32_t v6;
    *(uint32_t*)(esp - 4) = ebp;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = 0;
    uint32_t v3 = 0x41dd20;
    while (v1 != *(uint32_t*)v3) {
        v3 = v3 + 8;
        v2 = v2 + 1;
        if ((int32_t)v3 >= 0x41ddb0) break;
    }
    *(uint32_t*)(esp - 0x1ac) = esi;
    uint32_t v4 = v2 << 3;
    if (v1 != *(uint32_t*)(v4 + 0x41dd20)) return v3;
    v3 = g_43b648;
    if (v3 == 1) {
        *(uint32_t*)(esp - 0x1b0) = 0;
        *(uint32_t*)(esp - 0x1b4) = esp + 4;
        *(uint32_t*)(esp - 0x1b8) = *(uint32_t*)(v4 + 0x41dd24);
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)unknown_esp_415a29 = unknown_eax_415a29;
        *(uint32_t*)(unknown_esp_415a29 - 4) = *(uint32_t*)unknown_esi_415a29;
        *(uint32_t*)(unknown_esp_415a29 - 8) = 0xfffffff4;
        *(uint32_t*)(unknown_esp_415a29 - 8) = GetStdHandle(/* unknown arguments */);
        return WriteFile(/* unknown arguments */);
    }
    if (v3 == 0 && g_41d794 == 1) {
        *(uint32_t*)(esp - 0x1b0) = 0;
        *(uint32_t*)(esp - 0x1b4) = esp + 4;
        *(uint32_t*)(esp - 0x1b8) = *(uint32_t*)(v4 + 0x41dd24);
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)unknown_esp_415a29 = unknown_eax_415a29;
        *(uint32_t*)(unknown_esp_415a29 - 4) = *(uint32_t*)unknown_esi_415a29;
        *(uint32_t*)(unknown_esp_415a29 - 8) = 0xfffffff4;
        *(uint32_t*)(unknown_esp_415a29 - 8) = GetStdHandle(/* unknown arguments */);
        return WriteFile(/* unknown arguments */);
    }
    if (v1 == 0xfc) return v3;
    if (GetModuleFileNameA(0, esp - 0x1a8, 0x104) == 0) sub_410ba0(esp - 0x1a8, "<program name unknown>" /* 0x41a6a8 */);
    *(uint32_t*)(esp - 0x1b0) = edi;
    *(uint32_t*)(esp - 0x1b4) = esp - 0x1a8;
    sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
    uint32_t v5 = unknown_esp_415989 + 4;
    if (unknown_eax_415989 + 1 <= 0x3c) {
        v6 = unknown_edi_415989;
    } else {
        *(uint32_t*)unknown_esp_415989 = unknown_ebp_415989 - 0x1a4;
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_41599c - 4) = 3;
        v6 = unknown_eax_41599c + (unknown_ebp_41599c - 0x1df);
        *(uint32_t*)(unknown_esp_41599c - 8) = 0x41a6a4;
        *(uint32_t*)(unknown_esp_41599c - 0xc) = v6;
        sub_410a20(/* unknown arguments */);
        v5 = unknown_esp_41599c + 4;
    }
    *(uint32_t*)(v5 - 4) = 0x41a688;
    *(uint32_t*)(v5 - 8) = unknown_ebp_415989 - 0xa0;
    sub_410ba0(/* unknown arguments */);
    *(uint32_t*)(v5 - 0xc) = v6;
    *(uint32_t*)(v5 - 0x10) = unknown_ebp_415989 - 0xa0;
    sub_410bb0(/* unknown arguments */);
    *(uint32_t*)(v5 - 0x14) = 0x41a684;
    *(uint32_t*)(v5 - 0x18) = unknown_ebp_415989 - 0xa0;
    sub_410bb0(/* unknown arguments */);
    *(uint32_t*)(v5 - 0x1c) = *(uint32_t*)(unknown_esi_415989 + 0x41dd24);
    *(uint32_t*)(v5 - 0x20) = unknown_ebp_415989 - 0xa0;
    sub_410bb0(/* unknown arguments */);
    *(uint32_t*)(v5 - 0x24) = 0x12010;
    *(uint32_t*)(v5 - 0x28) = 0x41a65c;
    *(uint32_t*)(v5 - 0x2c) = unknown_ebp_415989 - 0xa0;
    return sub_4181e2(/* unknown arguments */);
}

/* 0x415a44 [complete] */
uint32_t sub_415a44(uint32_t stack_4) {
    extern uint32_t g_43b5d4, g_43b5d0;
    uint32_t v1 = stack_4;
    g_43b5d4 = v1;
    uint32_t v2 = 0;
    uint32_t v3 = 0x41ddb0;
    while (v1 != *(uint32_t*)v3) {
        v3 = v3 + 8;
        v2 = v2 + 1;
        if ((int32_t)v3 >= 0x41df18) {
            if (v1 < 0x13) {
                if (v1 >= 0xbc) {
                    g_43b5d0 = 8;
                    if (v1 <= 0xca) return v3;
                }
                g_43b5d0 = 0x16;
                return v3;
            }
            if (v1 > 0x24) {
                if (v1 < 0xbc) {
                    g_43b5d0 = 0x16;
                    return v3;
                }
                g_43b5d0 = 8;
                if (v1 > 0xca) g_43b5d0 = 0x16;
                return v3;
            }
            g_43b5d0 = 0xd;
            return v3;
        }
    }
    uint32_t v4 = *(uint32_t*)(v2 * 8 + 0x41ddb4);
    g_43b5d0 = v4;
    return v4;
}

/* 0x415aab [partial] */
// assumes: saves of ebx, esi not shown
void sub_415aab() {
    extern uint32_t g_43cc20;
    uint32_t v3;
    *(uint32_t*)(esp - 0xc) = edi;
    uint32_t v1 = 0;
    uint32_t v2 = 0x43cb20;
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
        if ((int32_t)v2 >= 0x43cc20) return;
    }
    *(uint32_t*)(esp - 0x10) = 0x100;
    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
    if (unknown_eax_415afd == 0) return;
    g_43cc20 = g_43cc20 + 0x20;
    uint32_t v5 = unknown_edi_415afd * 4 + 0x43cb20;
    uint32_t v6 = unknown_eax_415afd + 0x100;
    *(uint32_t*)v5 = unknown_eax_415afd;
    uint32_t v7 = unknown_eax_415afd;
    while (v7 < v6) {
        *(uint8_t*)(v7 + 4) = 0;
        *(uint32_t*)v7 = 0xffffffff;
        *(uint8_t*)(v7 + 5) = 0xa;
        v7 = v7 + 8;
        v6 = *(uint32_t*)v5 + unknown_esi_415afd;
    }
}

/* 0x415b40 [partial] */
struct s_415b40_1 {
    uint32_t field_0;
    uint32_t field_4;
};
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; saves of esi not shown
uint32_t sub_415b40(uint32_t stack_4, uint32_t stack_8) {
    uint32_t local_c;
    extern uint32_t g_43cc20, g_41d794, g_43b5d4, g_43b5d0;
    struct s_415b40_1 local_14;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = g_43cc20;
    *(uint32_t*)(esp - 8) = edi;
    if (v1 >= v2) {
        g_43b5d4 = 0;
        g_43b5d0 = 9;
        return 0xffffffff;
    }
    uint32_t v3 = (uint32_t)((int32_t)v1 >> 5) * 4 + 0x43cb20;
    uint32_t v4 = (v1 & 0x1f) << 3;
    if (*(uint32_t*)(*(uint32_t*)v3 + v4) != 0xffffffff) {
        g_43b5d4 = 0;
        g_43b5d0 = 9;
        return 0xffffffff;
    }
    uint32_t v5 = g_41d794;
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

/* 0x415bb7 [partial] */
struct s_415bb7_1 {
    uint32_t field_0;
    uint32_t field_4;
};
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; saves of esi not shown
uint32_t sub_415bb7(uint32_t stack_4) {
    extern uint32_t g_43cc20, g_41d794, g_43b5d4, g_43b5d0;
    struct s_415bb7_1 local_10;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    uint32_t v2 = g_43cc20;
    *(uint32_t*)(esp - 8) = edi;
    if (v1 >= v2) {
        g_43b5d4 = 0;
        g_43b5d0 = 9;
        return 0xffffffff;
    }
    uint32_t v3 = (uint32_t)((int32_t)v1 >> 5) * 4 + 0x43cb20;
    uint32_t v4 = (v1 & 0x1f) << 3;
    uint32_t v5 = *(uint32_t*)v3 + v4;
    if ((*(uint8_t*)(v5 + 4) & 1) == 0 || *(uint32_t*)v5 == 0xffffffff) {
        g_43b5d4 = 0;
        g_43b5d0 = 9;
        return 0xffffffff;
    }
    if (g_41d794 == 1) {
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

/* 0x415c31 [complete] */
uint32_t sub_415c31(uint32_t stack_4) {
    extern uint32_t g_43cc20, g_43b5d4, g_43b5d0;
    if (stack_4 < g_43cc20) {
        uint32_t v1 = *(uint32_t*)((uint32_t)((int32_t)stack_4 >> 5) * 4 + 0x43cb20) + (stack_4 & 0x1f) * 8;
        if ((*(uint8_t*)(v1 + 4) & 1) != 0) return *(uint32_t*)v1;
    }
    g_43b5d4 = 0;
    g_43b5d0 = 9;
    return 0xffffffff;
}

/* 0x415cc5 [complete] */
uint32_t sub_415cc5(uint32_t stack_4) {
    extern uint32_t g_43cc20;
    uint32_t v1 = stack_4;
    if (v1 < g_43cc20) return (((v1 & 0x1f) & 0xffffff00) | *(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x43cb20) + (v1 & 0x1f) * 8 + 4)) & 0x40;
    return 0;
}

/* 0x415cf0 [partial] */
// assumes: saves of ebp, edi, esi not shown
void sub_415cf0(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v1 = *(uint32_t*)(esp + 8);
    uint32_t v2 = *(uint32_t*)(esp + 0xc);
    uint32_t v3 = *(uint32_t*)(esp + 4);
    if (v3 <= v1 || v3 >= v2 + v1) {
        if ((v3 & 3) != 0) {
            if (v2 < 4) {
                __jump_indirect(*(uint32_t*)((v2 - 4) * 4 + 0x415e48));
            }
            __jump_indirect(*(uint32_t*)((v3 & 3) * 4 + 0x415d50));
        }
        if ((v2 >> 2) < 8) {
            __jump_indirect(*(uint32_t*)((v2 >> 2) * 4 + 0x415dcc));
        }
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        __jump_indirect(*(uint32_t*)(unknown_edx_415d23 * 4 + 0x415e38));
    }
    uint32_t v4 = (v2 + v3 - 4) & 3;
    if (v4 != 0) {
        if (v2 < 4) {
            __jump_indirect(*(uint32_t*)(v2 * 4 + 0x415fd0));
        }
        __jump_indirect(*(uint32_t*)(v4 * 4 + 0x415ed8));
    }
    if ((v2 >> 2) < 8) {
        __jump_indirect(*(uint32_t*)((0 - (v2 >> 2)) * 4 + 0x415f80));
    }
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __jump_indirect(*(uint32_t*)(unknown_edx_415ea6 * 4 + 0x415fd0));
}

/* 0x416025 [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; 7 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_416025(uint32_t stack_4, uint16_t stack_8) {
    uint32_t local_8;
    extern uint32_t g_43b66c, g_41dc44, g_43b67c, g_43b5d0;
    uint32_t v2;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    if (v1 == 0) return v1;
    if (g_43b66c != 0) {
        *(uint32_t*)(esp + 4) = 0;
        local_8 = esp + 4;
        v2 = WideCharToMultiByte(g_43b67c, 0x220, esp + 8, 1, v1, g_41dc44, 0, esp + 4);
        if (v2 != 0 && *(uint32_t*)(esp + 4) == 0) return v2;
        g_43b5d0 = 0x2a;
        return 0xffffffff;
    }
    if (*(uint16_t*)(esp + 8) > 0xff) {
        g_43b5d0 = 0x2a;
        return 0xffffffff;
    }
    local_8 = 1;
    *(uint8_t*)v1 = *(uint16_t*)(esp + 8);
    return local_8;
}

/* 0x416175 [partial] */
// assumes: i386_stdcall 4 (import prototype 4), i386_cdecl 5 (callee ret 5) at 9 calls with inferred arguments; saves of ebx, esi not shown
void sub_416175(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_43b8b0, g_43b5d0, g_43b5d4, g_43b5d8;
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
        if (((uint8_t)(v1 >> 8) & 0x40) != 0 || g_43b8b0 != 0x8000) *(uint8_t*)(esp - 5) = *(uint8_t*)(esp - 5) | 0x80;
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
            g_43b5d0 = 0x16;
            g_43b5d4 = 0;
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
            g_43b5d0 = 0x16;
            g_43b5d4 = 0;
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
                g_43b5d0 = 0x16;
                g_43b5d4 = 0;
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
                g_43b5d0 = 0x16;
                g_43b5d4 = 0;
                return;
            }
            *(uint32_t*)(esp - 0xc) = 2;
        }
    }
    uint32_t v5 = *(uint32_t*)(esp + 8);
    if ((v5 & 0x100) != 0 && (((g_43b5d8 ^ 0xff) & *(uint32_t*)(esp + 0x10)) & 0x80) == 0) *(uint32_t*)(esp - 0x30) = 1;
    if ((v5 & 0x40) != 0) *(uint8_t*)(esp - 0xe) = *(uint8_t*)(esp - 0xe) | 1;
    sub_415aab(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415aab reads ebx at entry, outside the 32-bit conventions */
    if (unknown_eax_4162ed == 0xffffffff) {
        g_43b5d4 = 0;
        g_43b5d0 = 0x18;
        return;
    }
    *(uint32_t*)(unknown_esp_4162ed - 4) = 0;
    *(uint32_t*)(unknown_esp_4162ed - 8) = unknown_esi_4162ed;
    *(uint32_t*)(unknown_esp_4162ed - 0xc) = *(uint32_t*)(unknown_ebp_4162ed - 8);
    *(uint32_t*)(unknown_esp_4162ed - 0x10) = unknown_ebp_4162ed - 0x1c;
    *(uint32_t*)(unknown_esp_4162ed - 0x14) = *(uint32_t*)(unknown_ebp_4162ed - 0x10);
    *(uint32_t*)(unknown_esp_4162ed - 0x18) = *(uint32_t*)(unknown_ebp_4162ed - 0xc);
    *(uint32_t*)(unknown_esp_4162ed - 0x1c) = *(uint32_t*)(unknown_ebp_4162ed + 8);
    uint32_t v6 = CreateFileA(/* unknown arguments */);
    if (v6 == 0xffffffff) {
        *(uint32_t*)(unknown_esp_4162ed - 4) = GetLastError();
        sub_415a44(/* unknown arguments */);
        return;
    }
    *(uint32_t*)(unknown_esp_4162ed - 4) = v6;
    uint32_t v7 = GetFileType(/* unknown arguments */);
    if (v7 == 0) {
        *(uint32_t*)(unknown_esp_4162ed - 4) = v6;
        CloseHandle(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_4162ed - 4) = GetLastError();
        sub_415a44(/* unknown arguments */);
        return;
    }
    if (v7 != 2) {
        if (v7 == 3) *(uint8_t*)(unknown_ebp_4162ed - 1) = *(uint8_t*)(unknown_ebp_4162ed - 1) | 8;
    } else {
        *(uint8_t*)(unknown_ebp_4162ed - 1) = *(uint8_t*)(unknown_ebp_4162ed - 1) | 0x40;
    }
    *(uint32_t*)(unknown_esp_4162ed - 4) = v6;
    *(uint32_t*)(unknown_esp_4162ed - 8) = unknown_eax_4162ed;
    sub_415b40(/* unknown arguments */);
    uint8_t v8 = *(uint8_t*)(unknown_ebp_4162ed - 1) | 1;
    *(uint8_t*)(unknown_ebp_4162ed + 0xb) = v8;
    uint32_t v9 = (uint32_t)((int32_t)unknown_eax_4162ed >> 5) * 4 + 0x43cb20;
    uint32_t v10 = (unknown_eax_4162ed & 0x1f) << 3;
    uint8_t v11 = *(uint8_t*)(unknown_ebp_4162ed + 0xb) & 0x48;
    uint32_t v12 = *(uint32_t*)v9;
    *(uint8_t*)(unknown_ebp_4162ed + 0xb) = v11;
    *(uint8_t*)(v12 + v10 + 4) = v8;
    if (v11 != 0) {
        if (*(uint8_t*)(unknown_ebp_4162ed + 0xb) != 0 || (*(uint8_t*)(unknown_ebp_4162ed + 0xc) & 8) == 0) return;
        v13 = *(uint32_t*)v9 + v10 + 4;
        *(uint8_t*)v13 = *(uint8_t*)v13 | 0x20;
        return;
    }
    if ((v8 & 0x80) == 0 || (*(uint8_t*)(unknown_ebp_4162ed + 0xc) & 2) == 0) {
        if (*(uint8_t*)(unknown_ebp_4162ed + 0xb) == 0 && (*(uint8_t*)(unknown_ebp_4162ed + 0xc) & 8) != 0) {
            v13 = *(uint32_t*)v9 + v10 + 4;
            *(uint8_t*)v13 = *(uint8_t*)v13 | 0x20;
        }
        return;
    }
    *(uint32_t*)(unknown_esp_4162ed - 4) = 2;
    *(uint32_t*)(unknown_esp_4162ed - 8) = 0xffffffff;
    *(uint32_t*)(unknown_esp_4162ed - 0xc) = unknown_eax_4162ed;
    uint32_t v14 = sub_411c35(/* unknown arguments */);
    *(uint32_t*)(unknown_ebp_4162ed - 0x10) = v14;
    if (v14 == 0xffffffff) {
        if (g_43b5d4 == 0x83) {
            if (*(uint8_t*)(unknown_ebp_4162ed + 0xb) == 0 && (*(uint8_t*)(unknown_ebp_4162ed + 0xc) & 8) != 0) {
                v13 = *(uint32_t*)v9 + v10 + 4;
                *(uint8_t*)v13 = *(uint8_t*)v13 | 0x20;
            }
            return;
        }
        v15 = unknown_esp_4162ed;
    } else {
        *(uint8_t*)(unknown_ebp_4162ed + 0x13) = 0;
        *(uint32_t*)(unknown_esp_4162ed - 4) = 1;
        *(uint32_t*)(unknown_esp_4162ed - 8) = unknown_ebp_4162ed + 0x13;
        *(uint32_t*)(unknown_esp_4162ed - 0xc) = unknown_eax_4162ed;
        sub_411704(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411704 reads eax at entry, outside the 32-bit conventions */
        v15 = unknown_esp_4163d0 + 0xc;
        if (unknown_eax_4163d0 == 0 && *(uint8_t*)(unknown_ebp_4163d0 + 0x13) == 0x1a) {
            *(uint32_t*)(unknown_esp_4163d0 + 8) = *(uint32_t*)(unknown_ebp_4163d0 - 0x10);
            *(uint32_t*)(unknown_esp_4163d0 + 4) = unknown_ebx_4163d0;
            if (sub_41826b(/* unknown arguments */) == 0xffffffff) {
                *(uint32_t*)(v15 - 4) = unknown_ebx_4162ed;
                sub_411519(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411519 reads eax at entry, outside the 32-bit conventions */
                return;
            }
        }
        *(uint32_t*)(unknown_esp_4163d0 + 8) = *(uint32_t*)(unknown_esp_4163d0 + 4) = 0;
        *(uint32_t*)unknown_esp_4163d0 = unknown_ebx_4163d0;
        if (sub_411c35(/* unknown arguments */) != 0xffffffff) {
            v10 = unknown_esi_4163d0;
            v9 = unknown_edi_4163d0;
            if (*(uint8_t*)(unknown_ebp_4162ed + 0xb) == 0 && (*(uint8_t*)(unknown_ebp_4162ed + 0xc) & 8) != 0) {
                v13 = *(uint32_t*)v9 + v10 + 4;
                *(uint8_t*)v13 = *(uint8_t*)v13 | 0x20;
            }
            return;
        }
    }
    *(uint32_t*)(v15 - 4) = unknown_ebx_4162ed;
    sub_411519(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411519 reads eax at entry, outside the 32-bit conventions */
}

/* 0x416486 [partial] */
// assumes: i386_stdcall 6 (import prototype 6), i386_cdecl 1 (callee ret 1) at 7 calls with inferred arguments; 12 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_416486(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint32_t g_43b7a8, g_43b66c, g_43b67c;
    uint32_t v2, v3, v4, v5;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = 0xffffffff;
    *(uint32_t*)(esp - 0xc) = 0x41a6c0;
    *(uint32_t*)(esp - 0x10) = 0x4157e0;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x14;
    *(uint32_t*)(esp - 0x38) = edi;
    *(uint32_t*)(esp - 0x1c) = esp - 0x38;
    uint32_t v1 = g_43b7a8;
    if (v1 == 0) {
        *(uint32_t*)(esp - 0x3c) = esp - 0x20;
        *(uint32_t*)(esp - 0x40) = 1;
        v1 = *(uint32_t*)(esp - 0x40);
        *(uint32_t*)(esp - 0x40) = v1;
        if (GetStringTypeW(v1, 0x41a33c, v1, esp - 0x20) == 0) {
            *(uint32_t*)(esp - 0x3c) = esp - 0x20;
            *(uint32_t*)(esp - 0x40) = v1;
            if (GetStringTypeA(0, v1, 0x41a338, v1, esp - 0x20) == 0) {
                v2 = esp - 4;
                v3 = fs_base;
                v4 = 0;
                *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
                return v4;
            }
            *(uint32_t*)(esp - 0x3c) = 2;
            v1 = *(uint32_t*)(esp - 0x3c);
        }
        g_43b7a8 = v1;
    }
    if (v1 == 2) {
        v5 = *(uint32_t*)(esp + 0x18);
        if (v5 == 0) v5 = g_43b66c;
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
        if (*(uint32_t*)(esp + 0x14) == 0) *(uint32_t*)(esp + 0x14) = g_43b67c;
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
            sub_4165d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4165d0 reads eax at entry, outside the 32-bit conventions */
            *(uint32_t*)(unknown_ebp_416565 - 0x18) = *(uint32_t*)(unknown_ebp_416565 - 0x24) = unknown_esp_416565;
            *(uint32_t*)(unknown_esp_416565 - 4) = unknown_edi_416565;
            *(uint32_t*)(unknown_esp_416565 - 8) = unknown_ebx_416565;
            *(uint32_t*)(unknown_esp_416565 - 0xc) = unknown_esp_416565;
            sub_413e90(/* unknown arguments */);
            *(uint32_t*)(unknown_ebp_416565 - 4) = 0xffffffff;
            if (unknown_esp_416565 == unknown_ebx_416565) {
                v2 = unknown_ebp_416565;
                v3 = unknown_fs_base_416565;
                v4 = 0;
            } else {
                *(uint32_t*)(unknown_esp_416565 - 4) = *(uint32_t*)(unknown_ebp_416565 - 0x20);
                *(uint32_t*)(unknown_esp_416565 - 8) = unknown_esp_416565;
                *(uint32_t*)(unknown_esp_416565 - 0xc) = *(uint32_t*)(unknown_ebp_416565 + 0x10);
                *(uint32_t*)(unknown_esp_416565 - 0x10) = *(uint32_t*)(unknown_ebp_416565 + 0xc);
                *(uint32_t*)(unknown_esp_416565 - 0x14) = 1;
                *(uint32_t*)(unknown_esp_416565 - 0x18) = *(uint32_t*)(unknown_ebp_416565 + 0x18);
                uint32_t v8 = MultiByteToWideChar(/* unknown arguments */);
                if (v8 == unknown_ebx_416565) {
                    v2 = unknown_ebp_416565;
                    v3 = unknown_fs_base_416565;
                    v4 = 0;
                } else {
                    *(uint32_t*)(unknown_esp_416565 - 4) = *(uint32_t*)(unknown_ebp_416565 + 0x14);
                    *(uint32_t*)(unknown_esp_416565 - 8) = v8;
                    *(uint32_t*)(unknown_esp_416565 - 0xc) = unknown_esp_416565;
                    *(uint32_t*)(unknown_esp_416565 - 0x10) = *(uint32_t*)(unknown_ebp_416565 + 8);
                    v4 = GetStringTypeW(/* unknown arguments */);
                    v2 = unknown_ebp_416565;
                    v3 = unknown_fs_base_416565;
                }
            }
        }
    }
    *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
    return v4;
}

/* 0x4165d0 [complete] */
// assumes: a callee given a frame address touches only the object there
uint32_t sub_4165d0() {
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

/* 0x4165ff [complete] */
// assumes: i386_thiscall 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi not shown
uint32_t sub_4165ff(uint8_t *stack_4, uint32_t stack_8) {
    extern uint32_t g_43b8cc;
    uint32_t v5;
    flags_t v6;
    uint8_t *v7;
    if (g_43b8cc == 0) {
        return sub_4183c0(ecx, stack_4, stack_8);
    }
    uint8_t *v1 = stack_4;
    uint8_t *v2 = 0;
    uint32_t v3 = ebx;
    do {
        uint8_t v4 = *v1;
        v5 = (v3 & 0xffffff00) | v4;
        if ((*(uint8_t*)((uint32_t)v4 + 0x43b9e1) & 4) == 0) {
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

/* 0x41665f [complete] */
// assumes: saves of ebp, esi not shown
uint32_t sub_41665f(uint32_t stack_4, uint8_t *stack_8, uint32_t stack_c) {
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

/* 0x4166d3 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp not shown
uint32_t sub_4166d3(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43b8cc;
    uint8_t v2;
    uint32_t v3;
    if (g_43b8cc == 0) {
        return sub_413f00(stack_4, stack_8);
    }
    uint32_t v1 = stack_4;
    while (true) {
        v2 = *(uint8_t*)v1;
        if (v2 == 0) break;
        if ((*(uint8_t*)((uint32_t)v2 + 0x43b9e1) & 4) == 0) {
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

/* 0x416746 [partial] */
// assumes: i386_cdecl 4 (callee ret 3, callee ret, depth unproven 1), i386_stdcall 7 (import prototype 7) at 11 calls with inferred arguments; 9 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_416746(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10) {
    extern uint32_t g_43b5d0, g_43b5d4, g_43cc20;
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
            g_43b5d0 = 0x16;
            g_43b5d4 = 0;
            return 0xffffffff;
        }
        if (v1 > 3) {
            if (v1 != 4) {
                g_43b5d0 = 0x16;
                g_43b5d4 = 0;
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
    sub_413e90(esp - 0x64, 0, v5);
    *(uint32_t*)(esp - 0x64) = v5;
    uint32_t v6 = g_43cc20;
    if (v6 != 0) {
        v7 = v6 - 1;
        while (*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v7 >> 5) * 4 + 0x43cb20) + (v7 & 0x1f) * 8 + 4) == 0) {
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
    uint32_t v10 = sub_410875(/*?*/ (uint32_t)v9);
    *(uint32_t*)(esp - 0x30) = v10;
    *(uint32_t*)v10 = v6;
    uint32_t v11 = *(uint32_t*)(esp - 0x30);
    uint32_t v12 = v11 + 4;
    uint32_t v13 = v11 + v6 + 4;
    if ((int32_t)v6 > 0) {
        v14 = 0;
        do {
            uint32_t v15 = *(uint32_t*)((uint32_t)((int32_t)v14 >> 5) * 4 + 0x43cb20) + (v14 & 0x1f) * 8;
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
    g_43b5d0 = 0;
    *(uint32_t*)(esp - 0x74) = esp - 0x20;
    *(uint32_t*)(esp - 0x78) = esp - 0x64;
    *(uint32_t*)(esp - 0x7c) = 0;
    *(uint32_t*)(esp - 0x80) = *(uint32_t*)(esp + 0x10);
    g_43b5d4 = 0;
    uint32_t v20 = CreateProcessA(*(uint32_t*)(esp + 8), *(uint32_t*)(esp - 0x10), 0, 0, 1, *(uint32_t*)(esp - 0xc) /* , more arguments unknown */);
    uint32_t v21 = GetLastError();
    *(uint32_t*)(esp - 0x74) = *(uint32_t*)(esp - 0x30);
    sub_410427(*(uint32_t*)(esp - 0x30));
    if (v20 == 0) {
        *(uint32_t*)(esp - 0x74) = v21;
        sub_415a44(v21);
        return 0xffffffff;
    }
    if (*(uint32_t*)(esp + 4) != 2) {
        v22 = esp - 4;
        v23 = esp - 0x70;
        v24 = 0;
    } else {
        *(uint32_t*)(esp - 0x74) = 0;
        sub_40fef8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40fef8's returns are not understood (depth-unknown) */
        v22 = unknown_ebp_4168d3;
        v23 = unknown_esp_4168d3;
        v24 = unknown_edi_4168d3;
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

/* 0x416925 [partial] */
// assumes: i386_cdecl 7 (caller cleanup 2, callee ret 5) at 7 calls with inferred arguments; saves of esi not shown
uint32_t sub_416925(uint32_t stack_4) {
    extern uint32_t g_43b640, g_43b5d0, g_43b5d4;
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
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_41693d + 4;
        v5 = unknown_edi_41693d + unknown_eax_41693d + 1;
        v3 = unknown_ebp_41693d;
        v1 = unknown_ebx_41693d;
        v2 = unknown_esi_41693d;
    }
    *(uint32_t*)(v4 - 4) = v5;
    uint32_t v7 = sub_41033e(/* unknown arguments */);
    uint32_t v8 = *(uint32_t*)(v3 + 0x10);
    *(uint32_t*)v8 = v7;
    if (v7 == 0) {
        *(uint32_t*)(*(uint32_t*)(v3 + 0x14)) = 0;
        g_43b5d0 = 0xc;
        g_43b5d4 = 8;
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
            sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
            v4 = unknown_esp_416975 + 4;
            v8 = *(uint32_t*)unknown_esp_416975;
            v2 = unknown_esi_416975 + unknown_eax_416975 + 1;
            v3 = unknown_ebp_416975;
            v9 = unknown_edi_416975;
        }
        v14 = g_43b640;
        if (v14 == 0) {
            sub_4155b6(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4155b6's returns are not understood (depth-unknown) */
            g_43b640 = unknown_eax_4169b1;
            if (unknown_eax_4169b1 == 0) return 0xffffffff;
            v3 = unknown_ebp_4169b1;
            v4 = unknown_esp_4169b1;
            v2 = unknown_esi_4169b1;
            v14 = unknown_eax_4169b1;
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
                sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
                v11 = unknown_ebx_4169d3 + unknown_eax_4169d3 + 1;
                v16 = g_43b640;
                v4 = unknown_esp_4169d3 + 4;
                v14 = v16 + v11;
                uint8_t v17 = *(uint8_t*)v14;
                v15 = (*(uint32_t*)unknown_esp_4169d3 & 0xffffff00) | v17;
                if (v17 == 0) {
                    v3 = unknown_ebp_4169d3;
                    v2 = unknown_esi_4169d3;
                    v14 = v16;
                    break;
                }
                v3 = unknown_ebp_4169d3;
                v2 = unknown_esi_4169d3;
            }
        }
        v18 = v14 + v11;
        v12 = v11;
        while (*(uint8_t*)v18 == 0x3d) {
            if (*(uint8_t*)(v18 + 1) == 0 || *(uint8_t*)(v18 + 2) != 0x3a || *(uint8_t*)(v18 + 3) != 0x3d) break;
            *(uint32_t*)(v4 - 4) = v18 + 4;
            sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
            v12 = unknown_edi_416a0b + unknown_eax_416a0b + 5;
            v4 = unknown_esp_416a0b + 4;
            v18 = g_43b640 + v12;
            v3 = unknown_ebp_416a0b;
            v11 = unknown_ebx_416a0b;
            v2 = unknown_esi_416a0b;
        }
        uint32_t v19 = v4 - 4;
        *(uint32_t*)v19 = v12 - v11 + v2;
        uint32_t v20 = sub_41033e(/* unknown arguments */);
        *(uint32_t*)(*(uint32_t*)(v3 + 0x14)) = v20;
        if (v20 == 0) {
            uint32_t v21 = *(uint32_t*)(v3 + 0x10);
            *(uint32_t*)v19 = *(uint32_t*)v21;
            sub_410427(/* unknown arguments */);
            *(uint32_t*)v21 = 0;
            g_43b5d0 = 0xc;
            g_43b5d4 = 8;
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
        sub_410ba0(/* unknown arguments */);
        uint32_t v26 = *(uint32_t*)v24;
        *(uint32_t*)(v4 - 0xc) = *(uint32_t*)v26;
        *(uint32_t*)v22 = v26 + 4;
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_416a75 + 0xc;
        v27 = unknown_esi_416a75 + unknown_eax_416a75 + 1;
        v3 = unknown_ebp_416a75;
        v11 = unknown_ebx_416a75;
        v12 = unknown_edi_416a75;
    } else {
        v27 = v23 + 1;
    }
    while (true) {
        uint32_t v28 = v3 + 0x10;
        uint32_t v29 = *(uint32_t*)(*(uint32_t*)v28);
        if (v29 == 0) break;
        *(uint32_t*)(v4 - 4) = v29;
        *(uint32_t*)(v4 - 8) = v27;
        sub_410ba0(/* unknown arguments */);
        uint32_t v30 = *(uint32_t*)v28;
        *(uint32_t*)v28 = *(uint32_t*)v28 + 4;
        *(uint32_t*)(v4 - 0xc) = *(uint32_t*)v30;
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        v4 = unknown_esp_416a9b + 0xc;
        v23 = unknown_esi_416a9b + unknown_eax_416a9b;
        *(uint8_t*)v23 = 0x20;
        v3 = unknown_ebp_416a9b;
        v11 = unknown_ebx_416a9b;
        v12 = unknown_edi_416a9b;
        v27 = v23 + 1;
    }
    uint32_t v31 = *(uint32_t*)(v3 + 0x14);
    *(uint8_t*)(v27 - 1) = 0;
    *(uint8_t*)v27 = 0;
    uint32_t v32 = *(uint32_t*)v31;
    if (*(uint32_t*)(v3 + 0xc) != 0) {
        *(uint32_t*)(v4 - 4) = v12 - v11;
        *(uint32_t*)(v4 - 8) = g_43b640 + v11;
        *(uint32_t*)(v4 - 0xc) = v32;
        sub_411900(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411900's returns are not understood (tail) */
        v4 = unknown_esp_416acd + 0xc;
        v32 = unknown_esi_416acd + (unknown_edi_416acd - unknown_ebx_416acd);
        v33 = *(uint32_t*)(unknown_ebp_416acd + 0xc);
        while (true) {
            uint32_t v34 = *(uint32_t*)v33;
            if (v34 == 0) {
                v3 = unknown_ebp_416acd;
                break;
            }
            *(uint32_t*)(v4 - 4) = v34;
            *(uint32_t*)(v4 - 8) = v32;
            sub_410ba0(/* unknown arguments */);
            *(uint32_t*)(v4 - 0xc) = *(uint32_t*)v33;
            sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
            v4 = unknown_esp_416aef + 0xc;
            v32 = unknown_esi_416aef + unknown_eax_416aef + 1;
            v33 = unknown_edi_416aef;
        }
    }
    if (v32 != 0) {
        if (v32 == *(uint32_t*)(*(uint32_t*)(v3 + 0x14))) {
            *(uint8_t*)v32 = 0;
            v32 = v32 + 1;
        }
        *(uint8_t*)v32 = 0;
    }
    *(uint32_t*)(v4 - 4) = g_43b640;
    sub_410427(/* unknown arguments */);
    g_43b640 = 0;
    return 0;
}

/* 0x416b29 [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; saves of ebp, esi not shown
void sub_416b29() {
    *(uint32_t*)(esp - 8) = ecx;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_416b2f - 4) = *(uint32_t*)(unknown_ebp_416b2f - 4);
    uint32_t v1 = sub_416b74(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_416b2f - 8) = (v1 & (*(uint32_t*)(unknown_ebp_416b2f + 0xc) ^ 0xffffffff)) | (*(uint32_t*)(unknown_ebp_416b2f + 8) & *(uint32_t*)(unknown_ebp_416b2f + 0xc));
    *(uint32_t*)(unknown_ebp_416b2f + 0xc) = sub_416c06(/* unknown arguments */);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x416b74 [complete] */
// assumes: saves of ebx, ebp, edi not shown
uint32_t sub_416b74(uint32_t stack_4) {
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

/* 0x416c06 [complete] */
// assumes: saves of ebx, esi not shown
uint32_t sub_416c06(uint32_t stack_4) {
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

/* 0x416c8f [partial] */
// assumes: saves of esi not shown
uint32_t sub_416c8f() {
    *(uint32_t*)(esp - 8) = 0x20;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_416c98 - 4) = 0x1f;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = *(uint32_t*)(unknown_esp_416ca3 + 0xc);
    if ((*(uint32_t*)(v1 + unknown_esi_416ca3 * 4) & (((uint32_t)0xffffffff << ((uint8_t)(*(uint32_t*)unknown_esp_416ca3 - unknown_edx_416ca3) & 0x1f)) ^ 0xffffffff)) != 0) return 0;
    uint32_t v2 = unknown_esi_416ca3 + 1;
    if ((int32_t)v2 >= 3) {
        *(uint32_t*)unknown_esp_416ca3 = 1;
        return *(uint32_t*)unknown_esp_416ca3;
    }
    uint32_t v3 = v1 + v2 * 4;
    while (*(uint32_t*)v3 == 0) {
        v2 = v2 + 1;
        v3 = v3 + 4;
        if ((int32_t)v2 >= 3) {
            *(uint32_t*)unknown_esp_416ca3 = 1;
            return *(uint32_t*)unknown_esp_416ca3;
        }
    }
    return 0;
}

/* 0x416cd8 [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; saves of ebx, esi, edi not shown
uint32_t sub_416cd8() {
    *(uint32_t*)(esp - 0x10) = 0x20;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = unknown_ebx_416cf0 + unknown_esi_416cf0 * 4;
    *(uint32_t*)(unknown_esp_416cf0 - 4) = v1;
    *(uint32_t*)(unknown_esp_416cf0 - 8) = 0x1f;
    uint32_t v2 = *(uint32_t*)(unknown_esp_416cf0 - 8);
    *(uint32_t*)(unknown_esp_416cf0 - 8) = 1;
    *(uint32_t*)(unknown_esp_416cf0 - 8) = (uint32_t)*(uint32_t*)(unknown_esp_416cf0 - 8) << ((uint8_t)(v2 - unknown_edx_416cf0) & 0x1f);
    *(uint32_t*)(unknown_esp_416cf0 - 0xc) = *(uint32_t*)v1;
    uint32_t v3 = sub_4183e7(/* unknown arguments */);
    uint32_t v4 = unknown_esi_416cf0 - 1;
    if ((int32_t)v4 < 0) return v3;
    uint32_t v5 = unknown_ebx_416cf0 + v4 * 4;
    while (v3 != 0) {
        *(uint32_t*)(unknown_esp_416cf0 - 4) = v5;
        *(uint32_t*)(unknown_esp_416cf0 - 8) = 1;
        *(uint32_t*)(unknown_esp_416cf0 - 0xc) = *(uint32_t*)v5;
        v3 = sub_4183e7(/* unknown arguments */);
        v4 = v4 - 1;
        v5 = v5 - 4;
        if ((int32_t)v4 < 0) return v3;
    }
    return v3;
}

/* 0x416d2e [partial] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores overwritten before any read not shown; saves of ebp, ebx, esi, edi not shown
uint32_t sub_416d2e() {
    *(uint32_t*)(esp - 0xc) = ecx;
    *(uint32_t*)(esp - 8) = 0;
    *(uint32_t*)(esp - 0x1c) = 0x20;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_416d4c - 4) = 0x1f;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    uint32_t v1 = *(uint32_t*)(unknown_ebp_416d55 + 8);
    uint32_t v2 = *(uint32_t*)unknown_esp_416d55;
    *(uint32_t*)unknown_esp_416d55 = 1;
    *(uint32_t*)(unknown_ebp_416d55 - 8) = unknown_ecx_416d55;
    uint32_t v3 = v1 + unknown_ecx_416d55 * 4;
    *(uint32_t*)(unknown_ebp_416d55 + 0xc) = v3;
    uint32_t v4 = (uint8_t)(v2 - unknown_edx_416d55);
    if ((*(uint32_t*)v3 & ((uint32_t)*(uint32_t*)unknown_esp_416d55 << (v4 & 0x1f))) != 0) {
        *(uint32_t*)unknown_esp_416d55 = unknown_ebx_416d55 + 1;
        *(uint32_t*)(unknown_esp_416d55 - 4) = *(uint32_t*)(unknown_ebp_416d55 + 8);
        if (sub_416c8f(/* unknown arguments */) == 0) {
            *(uint32_t*)unknown_esp_416d55 = unknown_edi_416d55;
            *(uint32_t*)(unknown_esp_416d55 - 4) = *(uint32_t*)(unknown_ebp_416d55 + 8);
            *(uint32_t*)(unknown_ebp_416d55 - 4) = sub_416cd8(/* unknown arguments */);
        }
        v3 = *(uint32_t*)(unknown_ebp_416d55 + 0xc);
    }
    *(uint32_t*)unknown_esp_416d55 = 3;
    int32_t v5 = *(uint32_t*)unknown_esp_416d55;
    *(uint32_t*)v3 = *(uint32_t*)v3 & ((uint32_t)0xffffffff << (v4 & 0x1f));
    if ((int32_t)(*(uint32_t*)(unknown_ebp_416d55 - 8) + 1) < v5) __opaque("atomic or repeat prefix semantics are not modeled", memory);
    return *(uint32_t*)(unknown_ebp_416d55 - 4);
}

/* 0x416dba [complete] */
// assumes: saves of esi not shown
uint32_t sub_416dba(uint32_t stack_4, uint32_t stack_8) {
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

/* 0x416dd5 [partial] */
// assumes: saves of edi not shown
void sub_416dd5() {
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x416de1 [complete] */
uint32_t sub_416de1(uint32_t *stack_4) {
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

/* 0x416dfc [partial] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_416dfc() {
    uint32_t v4, v9;
    *(uint32_t*)(esp - 0x20) = 0x20;
    *(uint32_t*)(esp - 8) = 3;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_ebp_416e1b - 0xc) = unknown_eax_416e1b;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_ebp_416e24 + 0xc) = 0;
    uint32_t v1 = (uint8_t)unknown_edx_416e24;
    uint32_t v2 = unknown_edi_416e24;
    do {
        uint32_t v3 = *(uint32_t*)v2;
        *(uint32_t*)(unknown_ebp_416e24 - 8) = v3 & (((uint32_t)unknown_esi_416e24 << (v1 & 0x1f)) ^ 0xffffffff);
        *(uint32_t*)v2 = ((uint32_t)v3 >> (v1 & 0x1f)) | *(uint32_t*)(unknown_ebp_416e24 + 0xc);
        v2 = v2 + 4;
        v4 = *(uint32_t*)(unknown_ebp_416e24 - 4);
        uint32_t v5 = (uint32_t)*(uint32_t*)(unknown_ebp_416e24 - 8) << ((uint8_t)(unknown_ebx_416e24 - unknown_edx_416e24) & 0x1f);
        *(uint32_t*)(unknown_ebp_416e24 - 4) = v4 - 1;
        *(uint32_t*)(unknown_ebp_416e24 + 0xc) = v5;
    } while (v4 != 1);
    uint32_t v6 = *(uint32_t*)(unknown_ebp_416e24 - 0xc);
    *(uint32_t*)(unknown_esp_416e24 - 4) = 2;
    uint32_t v7 = *(uint32_t*)(unknown_esp_416e24 - 4);
    *(uint32_t*)(unknown_esp_416e24 - 4) = 8;
    uint32_t v8 = *(uint32_t*)(unknown_esp_416e24 - 4);
    do {
        if ((int32_t)v7 < (int32_t)v6) {
            v9 = *(uint32_t*)(unknown_ebp_416e24 + 8);
            *(uint32_t*)(v8 + v9) = 0;
        } else {
            uint32_t v10 = *(uint32_t*)(unknown_ebp_416e24 + 8);
            v9 = *(uint32_t*)(v8 - (v6 << 2) + v10);
            *(uint32_t*)(v8 + v10) = v9;
        }
        v7 = v7 - 1;
        v8 = v8 - 4;
    } while ((int32_t)v8 >= 0);
    return v9;
}

/* 0x416e89 [partial] */
// assumes: i386_cdecl 8 (callee ret 8) at 8 calls with inferred arguments; 10 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_416e89(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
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
        sub_416dba(esp - 0x1c, esp - 0x10);
        uint32_t v6 = v3 + 8;
        if (sub_416d2e(esp - 0x10, *(uint32_t*)v6) != 0) v4 = (v2 & 0x7fff) - 0x3ffe;
        uint32_t v7 = *(uint32_t*)(v3 + 4);
        if ((int32_t)v4 >= (int32_t)(v7 - *(uint32_t*)v6)) {
            if ((int32_t)v4 > (int32_t)v7) {
                if ((int32_t)v4 < (int32_t)*(uint32_t*)v3) {
                    *(uint32_t*)(esp - 0x2c) = *(uint32_t*)(v3 + 0xc);
                    *(uint8_t*)(esp - 0xd) = *(uint8_t*)(esp - 0xd) & 0x7f;
                    *(uint32_t*)(esp - 0x30) = esp - 0x10;
                    sub_416dfc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416dfc reads esi at entry, outside the 32-bit conventions */
                    v8 = unknown_esp_416fae + 8;
                    v9 = unknown_ebp_416fae;
                    v10 = unknown_esi_416fae;
                    v3 = unknown_edi_416fae;
                    v11 = 0;
                } else {
                    sub_416dd5(esp - 0x10);
                    *(uint32_t*)(esp - 0x30) = *(uint32_t*)(v3 + 0xc);
                    *(uint8_t*)(esp - 0xd) = *(uint8_t*)(esp - 0xd) | 0x80;
                    *(uint32_t*)(esp - 0x34) = esp - 0x10;
                    sub_416dfc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416dfc reads esi at entry, outside the 32-bit conventions */
                    v10 = *(uint32_t*)(unknown_edi_416f8a + 0x14) + *(uint32_t*)unknown_edi_416f8a;
                    v12 = unknown_esp_416f8a + 8;
                    *(uint32_t*)v12 = 1;
                    v9 = unknown_ebp_416f8a;
                    v3 = unknown_edi_416f8a;
                    v8 = v12 + 4;
                    v11 = *(uint32_t*)v12;
                }
            } else {
                sub_416dba(esp - 0x10, esp - 0x1c);
                *(uint32_t*)(esp - 0x34) = v7 - v4;
                *(uint32_t*)(esp - 0x38) = esp - 0x10;
                sub_416dfc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416dfc reads esi at entry, outside the 32-bit conventions */
                *(uint32_t*)(unknown_esp_416f49 - 4) = *(uint32_t*)(unknown_edi_416f49 + 8);
                *(uint32_t*)(unknown_esp_416f49 - 8) = unknown_ebp_416f49 - 0xc;
                sub_416d2e(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_416f49 - 0xc) = *(uint32_t*)(unknown_edi_416f49 + 0xc) + 1;
                *(uint32_t*)(unknown_esp_416f49 - 0x10) = unknown_ebp_416f49 - 0xc;
                sub_416dfc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x416dfc reads esi at entry, outside the 32-bit conventions */
                v13 = unknown_esp_416f63 + 0x20;
                v9 = unknown_ebp_416f63;
                v3 = unknown_edi_416f63;
                v12 = v13 - 4;
                *(uint32_t*)v12 = 2;
                v10 = 0;
                v8 = v12 + 4;
                v11 = *(uint32_t*)v12;
            }
        } else {
            sub_416dd5(esp - 0x10);
            v9 = esp - 4;
            v13 = esp - 0x28;
            v12 = v13 - 4;
            *(uint32_t*)v12 = 2;
            v10 = 0;
            v8 = v12 + 4;
            v11 = *(uint32_t*)v12;
        }
    } else {
        if (sub_416de1(esp - 0x10) != 0) {
            v9 = esp - 4;
            v8 = esp - 0x28;
            v10 = 0;
            v11 = 0;
        } else {
            sub_416dd5(esp - 0x10);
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

/* 0x416ff5 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_416ff5(uint32_t stack_4, uint32_t stack_8) {
    return sub_416e89(stack_4, stack_8, 0x41df28);
}

/* 0x41700b [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_41700b(uint32_t stack_4, uint32_t stack_8) {
    return sub_416e89(stack_4, stack_8, 0x41df40);
}

/* 0x417021 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebp not shown
uint32_t sub_417021(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp - 0x20) = 0;
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x28) = esp + 8;
    *(uint32_t*)(esp - 0x2c) = esp - 0x10;
    sub_418588(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418588's returns are not understood (tail) */
    *(uint32_t*)(unknown_esp_417038 - 4) = *(uint32_t*)(unknown_ebp_417038 + 8);
    *(uint32_t*)(unknown_esp_417038 - 8) = unknown_ebp_417038 - 0xc;
    return sub_416ff5(/* unknown arguments */);
}

/* 0x41704e [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebp not shown
uint32_t sub_41704e(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x1c) = *(uint32_t*)(esp - 0x20) = 0;
    *(uint32_t*)(esp - 0x24) = *(uint32_t*)(esp + 8);
    *(uint32_t*)(esp - 0x28) = esp + 8;
    *(uint32_t*)(esp - 0x2c) = esp - 0x10;
    sub_418588(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418588's returns are not understood (tail) */
    *(uint32_t*)(unknown_esp_417065 - 4) = *(uint32_t*)(unknown_ebp_417065 + 8);
    *(uint32_t*)(unknown_esp_417065 - 8) = unknown_ebp_417065 - 0xc;
    return sub_41700b(/* unknown arguments */);
}

/* 0x41707b [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of ebp, ebx, esi not shown
uint32_t sub_41707b(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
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
        sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_esp_4170dc - 4) = unknown_eax_4170dc + 1;
        *(uint32_t*)(unknown_esp_4170dc - 8) = unknown_edi_4170dc;
        *(uint32_t*)(unknown_esp_4170dc - 0xc) = unknown_esi_4170dc;
        return sub_415cf0(/* unknown arguments */);
    }
    uint32_t v9 = v1 + 4;
    *(uint32_t*)v9 = *(uint32_t*)v9 + 1;
    return v5;
}

/* 0x4170f2 [partial] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; saves of ebp, edi not shown
uint32_t sub_4170f2() {
    extern uint8_t g_43b7b2;
    extern uint16_t g_43b7b0;
    extern uint32_t g_43b7d8, g_43b7d0, g_43b7d4, g_43b7dc;
    *(uint32_t*)(esp - 0x14) = esi;
    *(uint32_t*)(esp - 0x1c) = esp + 4;
    *(uint32_t*)(esp - 0x20) = esp - 0x10;
    sub_417156(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x417156 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_417102 + 4) = 0x43b7b0;
    *(uint32_t*)unknown_esp_417102 = 0;
    *(uint32_t*)(unknown_esp_417102 - 4) = 0x11;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_43b7d8 = sub_418a59(/* unknown arguments */);
    g_43b7d0 = (int8_t)g_43b7b2;
    g_43b7d4 = (int16_t)g_43b7b0;
    g_43b7dc = 0x43b7b4;
    return 0x43b7d0;
}

/* 0x417156 [complete] */
// assumes: saves of ebp, ebx, esi, edi not shown
uint32_t sub_417156(uint32_t stack_4, uint32_t stack_8) {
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

/* 0x417215 [partial] */
void sub_417215() {
    extern uint32_t g_43b898;
    if (g_43b898 == 0) {
        sub_41722a(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41722a reads ebx at entry, outside the 32-bit conventions */
        g_43b898 = g_43b898 + 1;
    }
}

/* 0x41722a [partial] */
// assumes: i386_stdcall 3 (import prototype 3), i386_cdecl 9 (callee ret 8, caller cleanup 1) at 12 calls with inferred arguments; saves of ebx, ebp, esi, edi not shown
void sub_41722a() {
    extern uint16_t g_43b82e, g_43b882;
    extern uint32_t g_43b7e0, g_41e000, g_41dff0, g_43b7e8, g_43b83c, g_41df58, g_43b890, g_41df5c, g_41df60, g_41dfe4, g_43b67c, g_41dfe8, g_43b894;
    uint32_t v8;
    *(uint32_t*)(esp - 4) = ecx;
    *(uint32_t*)(esp - 0x18) = 0x41a70c;
    g_43b7e0 = 0;
    g_41e000 = 0xffffffff;
    g_41dff0 = 0xffffffff;
    sub_4110f9(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4110f9's returns are not understood (depth-unknown) */
    if (unknown_eax_41724d == unknown_ebp_41724d) {
        *(uint32_t*)unknown_esp_41724d = 0x43b7e8;
        uint32_t v1 = GetTimeZoneInformation(/* unknown arguments */);
        if (v1 == unknown_ebx_41724d) return;
        uint32_t v2 = g_43b83c;
        uint32_t v3 = g_43b7e8 * 0x3c;
        uint16_t v4 = g_43b82e;
        *(uint32_t*)unknown_esp_41724d = 1;
        uint32_t v5 = *(uint32_t*)unknown_esp_41724d;
        g_41df58 = v3;
        g_43b7e0 = v5;
        if (v4 != (uint16_t)unknown_ebp_41724d) g_41df58 = v3 + v2 * 0x3c;
        if (g_43b882 == (uint16_t)unknown_ebp_41724d || g_43b890 == unknown_ebp_41724d) {
            g_41df5c = unknown_ebp_41724d;
            g_41df60 = unknown_ebp_41724d;
        } else {
            g_41df5c = v5;
            g_41df60 = (g_43b890 - v2) * 0x3c;
        }
        *(uint32_t*)unknown_esp_41724d = unknown_esp_41724d + 0x14;
        *(uint32_t*)(unknown_esp_41724d - 4) = unknown_ebp_41724d;
        *(uint32_t*)(unknown_esp_41724d - 8) = 0x3f;
        *(uint32_t*)(unknown_esp_41724d - 0xc) = g_41dfe4;
        *(uint32_t*)(unknown_esp_41724d - 0x10) = unknown_ebx_41724d;
        *(uint32_t*)(unknown_esp_41724d - 0x14) = 0x43b7ec;
        *(uint32_t*)(unknown_esp_41724d - 0x18) = 0x220;
        *(uint32_t*)(unknown_esp_41724d - 0x1c) = g_43b67c;
        if (WideCharToMultiByte(/* unknown arguments */) == 0 || *(uint32_t*)(unknown_esp_41724d + 0x14) != unknown_ebp_41724d) {
            *(uint8_t*)(g_41dfe4) = 0;
        } else {
            *(uint8_t*)(g_41dfe4 + 0x3f) = 0;
        }
        *(uint32_t*)unknown_esp_41724d = unknown_esp_41724d + 0x14;
        *(uint32_t*)(unknown_esp_41724d - 4) = unknown_ebp_41724d;
        *(uint32_t*)(unknown_esp_41724d - 8) = 0x3f;
        *(uint32_t*)(unknown_esp_41724d - 0xc) = g_41dfe8;
        *(uint32_t*)(unknown_esp_41724d - 0x10) = unknown_ebx_41724d;
        *(uint32_t*)(unknown_esp_41724d - 0x14) = 0x43b840;
        *(uint32_t*)(unknown_esp_41724d - 0x18) = 0x220;
        *(uint32_t*)(unknown_esp_41724d - 0x1c) = g_43b67c;
        if (WideCharToMultiByte(/* unknown arguments */) == 0 || *(uint32_t*)(unknown_esp_41724d + 0x14) != unknown_ebp_41724d) {
            *(uint8_t*)(g_41dfe8) = 0;
            return;
        }
        *(uint8_t*)(g_41dfe8 + 0x3f) = 0;
        return;
    }
    if (*(uint8_t*)unknown_eax_41724d == 0) return;
    if (g_43b894 != unknown_ebp_41724d) {
        *(uint32_t*)unknown_esp_41724d = g_43b894;
        *(uint32_t*)(unknown_esp_41724d - 4) = unknown_eax_41724d;
        if (sub_410c90(/* unknown arguments */) == 0) return;
    }
    *(uint32_t*)unknown_esp_41724d = g_43b894;
    sub_410427(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_41724d - 4) = unknown_eax_41724d;
    sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_417382 - 4) = unknown_eax_417382 + 1;
    uint32_t v6 = sub_41033e(/* unknown arguments */);
    g_43b894 = v6;
    if (v6 == unknown_ebp_417382) return;
    *(uint32_t*)(unknown_esp_417382 + 4) = unknown_esi_417382;
    *(uint32_t*)unknown_esp_417382 = v6;
    sub_410ba0(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_417382 - 4) = 3;
    *(uint32_t*)(unknown_esp_417382 - 8) = unknown_esi_417382;
    *(uint32_t*)(unknown_esp_417382 - 0xc) = g_41dfe4;
    sub_410a20(/* unknown arguments */);
    uint32_t v7 = unknown_esi_417382 + 3;
    *(uint8_t*)(g_41dfe4 + 3) = 0;
    if (*(uint8_t*)v7 != 0x2d) {
        v8 = unknown_edi_417382;
    } else {
        *(uint32_t*)(unknown_esp_417382 + 4) = 1;
        v7 = unknown_esi_417382 + 4;
        v8 = *(uint32_t*)(unknown_esp_417382 + 4);
    }
    *(uint32_t*)(unknown_esp_417382 + 4) = v7;
    uint32_t v9 = sub_41067e(/* unknown arguments */) * 0xe10;
    g_41df58 = v9;
    while (true) {
        uint8_t v10 = *(uint8_t*)v7;
        if (v10 != 0x2b) {
            if ((int8_t)v10 < 0x30 || (int8_t)v10 > 0x39) break;
        }
        v7 = v7 + 1;
    }
    if (*(uint8_t*)v7 == 0x3a) {
        v7 = v7 + 1;
        *(uint32_t*)(unknown_esp_417382 + 4) = v7;
        uint32_t v11 = sub_41067e(/* unknown arguments */);
        v9 = g_41df58 + v11 * 0x3c;
        g_41df58 = v9;
        while (true) {
            uint8_t v12 = *(uint8_t*)v7;
            if ((int8_t)v12 < 0x30 || (int8_t)v12 > 0x39) break;
            v7 = v7 + 1;
        }
        if (*(uint8_t*)v7 == 0x3a) {
            v7 = v7 + 1;
            *(uint32_t*)(unknown_esp_417382 + 4) = v7;
            uint32_t v13 = sub_41067e(/* unknown arguments */);
            v9 = g_41df58 + v13;
            g_41df58 = v9;
            while (true) {
                uint8_t v14 = *(uint8_t*)v7;
                if ((int8_t)v14 < 0x30 || (int8_t)v14 > 0x39) break;
                v7 = v7 + 1;
            }
        }
    }
    if (v8 != unknown_ebp_417382) g_41df58 = 0 - v9;
    uint32_t v15 = (int8_t)*(uint8_t*)v7;
    g_41df5c = v15;
    if (v15 == unknown_ebp_417382) {
        *(uint8_t*)(g_41dfe8) = 0;
        return;
    }
    *(uint32_t*)(unknown_esp_417382 + 4) = 3;
    *(uint32_t*)unknown_esp_417382 = v7;
    *(uint32_t*)(unknown_esp_417382 - 4) = g_41dfe8;
    sub_410a20(/* unknown arguments */);
    *(uint8_t*)(g_41dfe8 + 3) = 0;
}

/* 0x417488 [partial] */
struct s_417488_1 {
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
uint32_t sub_417488(uint32_t stack_4) {
    extern uint16_t g_43b88e, g_43b880, g_43b88c, g_43b88a, g_43b888, g_43b884, g_43b886, g_43b882, g_43b83a, g_43b82c, g_43b838, g_43b836, g_43b834, g_43b830, g_43b832, g_43b82e;
    extern uint32_t g_41df5c, g_41dff0, g_41e000, g_43b7e0, g_41dff4, g_41e004;
    struct s_417488_1 local_34;
    extern int32_t g_41dff8, g_41e008;
    uint32_t v6;
    *(uint32_t*)(esp - 0xc) = edi;
    if (g_41df5c == 0) return 0;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    local_34.field_24 = 1;
    uint32_t v2 = local_34.field_24;
    uint32_t v3 = *(uint32_t*)(v1 + 0x14);
    if (v3 != g_41dff0 || v3 != g_41e000) {
        if (g_43b7e0 == 0) {
            local_34.field_24 = local_34.field_20 = local_34.field_1c = 0;
            local_34.field_18 = 2;
            local_34.field_14 = local_34.field_10 = 0;
            local_34.field_c = v2;
            local_34.field_8 = 4;
            local_34.field_4 = v3;
            local_34.field_0 = v2;
            sub_417634(v2, v2, v3, 4, v2, 0, 0, 2, 0, 0, 0);
            sub_417634(0, v2, *(uint32_t*)(v1 + 0x14), 0xa, 5, 0, 0, 2, 0, 0, 0);
        } else {
            local_34.field_24 = g_43b88e;
            uint16_t v4 = g_43b880;
            local_34.field_20 = g_43b88c;
            local_34.field_1c = g_43b88a;
            local_34.field_18 = g_43b888;
            if (v4 != 0) {
                local_34.field_14 = g_43b886;
                local_34.field_10 = 0;
                uint32_t v5 = g_43b882;
                local_34.field_c = 0;
                local_34.field_8 = v5;
                local_34.field_4 = v3;
                local_34.field_0 = 0;
                v6 = (uint32_t)&local_34;
            } else {
                uint32_t v7 = g_43b884;
                local_34.field_14 = 0;
                local_34.field_10 = v7;
                local_34.field_c = g_43b886;
                local_34.field_8 = g_43b882;
                local_34.field_4 = v3;
                local_34.field_0 = v2;
                v6 = (uint32_t)&local_34;
            }
            uint32_t v8 = v6 - 4;
            *(uint32_t*)v8 = v2;
            sub_417634(/* unknown arguments */);
            uint16_t v9 = g_43b82c;
            *(uint32_t*)(v6 + 0x24) = g_43b83a;
            *(uint32_t*)(v6 + 0x20) = g_43b838;
            *(uint32_t*)(v6 + 0x1c) = g_43b836;
            *(uint32_t*)(v6 + 0x18) = g_43b834;
            if (v9 != 0) {
                *(uint32_t*)(v6 + 0x14) = g_43b832;
                *(uint32_t*)(v6 + 0x10) = 0;
                uint32_t v10 = g_43b82e;
                *(uint32_t*)(v6 + 0xc) = 0;
                *(uint32_t*)(v6 + 8) = v10;
                *(uint32_t*)(v6 + 4) = *(uint32_t*)(v1 + 0x14);
                *(uint32_t*)v6 = 0;
            } else {
                uint32_t v11 = g_43b830;
                *(uint32_t*)(v6 + 0x14) = 0;
                *(uint32_t*)(v6 + 0x10) = v11;
                *(uint32_t*)(v6 + 0xc) = g_43b832;
                *(uint32_t*)(v6 + 8) = g_43b82e;
                *(uint32_t*)(v6 + 4) = *(uint32_t*)(v1 + 0x14);
                *(uint32_t*)v6 = v2;
            }
            *(uint32_t*)v8 = 0;
            sub_417634(/* unknown arguments */);
        }
    }
    int32_t v12 = g_41dff4;
    int32_t v13 = g_41e004;
    int32_t v14 = *(uint32_t*)(v1 + 0x1c);
    if (v12 >= v13) {
        if (v14 < v13 || v14 > v12) return v2;
        if (v14 > v13 && v14 < v12) return 0;
    } else {
        if (v14 < v12 || v14 > v13) return 0;
        if (v14 > v12 && v14 < v13) return v2;
    }
    int32_t v15 = ((*(uint32_t*)(v1 + 8) * 0x3c + *(uint32_t*)(v1 + 4)) * 0x3c + *(uint32_t*)v1) * 0x3e8;
    v2 = (v14 != v12) ? v15 < g_41e008 : v15 >= g_41dff8;
    return v2;
}

/* 0x417634 [partial] */
uint32_t sub_417634(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint32_t g_41dff4, g_41dff0, g_41dff8, g_41e004, g_41df60, g_41e008, g_41e000;
    uint32_t v2, v3, v4, v9, v12;
    int32_t v6;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = ebx;
    uint32_t v1 = *(uint32_t*)(esp + 0xc);
    *(uint32_t*)(esp - 0xc) = esi;
    if (*(uint32_t*)(esp + 8) != 1) {
        v2 = ((v1 & 3) != 0) ? *(uint32_t*)(*(uint32_t*)(esp + 0x10) * 4 + 0x41e03c) : *(uint32_t*)(*(uint32_t*)(esp + 0x10) * 4 + 0x41e008);
        v3 = v2 + *(uint32_t*)(esp + 0x1c);
        v4 = esp - 4;
    } else {
        *(uint32_t*)(esp + 0xc) = v1;
        uint32_t v5 = *(uint32_t*)(esp + 0xc) & 3;
        *(uint32_t*)(esp + 0xc) = v5;
        *(uint32_t*)(esp - 0x10) = edi;
        *(uint32_t*)(esp - 0x14) = 7;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v3 = ((int32_t)unknown_edx_417689 >= (int32_t)*(uint32_t*)(unknown_ebp_417689 + 0x1c)) ? unknown_ecx_417689 + (*(uint32_t*)(unknown_ebp_417689 + 0x18) * 7 - unknown_edx_417689 + *(uint32_t*)(unknown_ebp_417689 + 0x1c)) : unknown_ecx_417689 + (*(uint32_t*)(unknown_ebp_417689 + 0x18) * 7 - unknown_edx_417689 + *(uint32_t*)(unknown_ebp_417689 + 0x1c)) - 7;
        if (*(uint32_t*)(unknown_ebp_417689 + 0x18) == 5) {
            v6 = (*(uint32_t*)(unknown_ebp_417689 + 0x10) != 0) ? *(uint32_t*)(unknown_esi_417689 + 0x41e040) : *(uint32_t*)(unknown_esi_417689 + 0x41e00c);
            if ((int32_t)v3 > v6) v3 = v3 - 7;
        }
        v4 = unknown_ebp_417689;
        v1 = unknown_ebx_417689;
    }
    if (*(uint32_t*)(v4 + 8) == 1) {
        uint32_t v7 = *(uint32_t*)(v4 + 0x24);
        g_41dff4 = v3;
        uint32_t v8 = v7 * 0x3c + *(uint32_t*)(v4 + 0x28);
        g_41dff0 = v1;
        v9 = (v8 * 0x3c + *(uint32_t*)(v4 + 0x2c)) * 0x3e8 + *(uint32_t*)(v4 + 0x30);
        g_41dff8 = v9;
        return v9;
    }
    uint32_t v10 = *(uint32_t*)(v4 + 0x24);
    g_41e004 = v3;
    uint32_t v11 = *(uint32_t*)(v4 + 0x30);
    v9 = ((v10 * 0x3c + *(uint32_t*)(v4 + 0x28)) * 0x3c + g_41df60 + *(uint32_t*)(v4 + 0x2c)) * 0x3e8 + v11;
    g_41e008 = v9;
    if ((int32_t)v9 < 0) {
        v9 = v9 + 0x5265c00;
        v12 = v3 - 1;
        g_41e008 = v9;
        g_41e004 = v12;
    } else if ((int32_t)v9 >= 0x5265c00) {
        v9 = v9 - 0x5265c00;
        v12 = v3 + 1;
        g_41e008 = v9;
        g_41e004 = v12;
    }
    g_41e000 = v1;
    return v9;
}

/* 0x417774 [complete] */
// assumes: i386_stdcall 2 (import prototype 2) at 2 calls with inferred arguments; 10 stores of stack arguments shown only as the arguments of their calls; saves of ebp, ebx, esi not shown
uint32_t sub_417774(uint16_t *stack_4, uint8_t *stack_8, uint32_t stack_c) {
    uint32_t local_10;
    extern uint32_t g_43b66c, g_41da38, g_41dc44, g_43b67c, g_43b5d0;
    uint32_t v3;
    uint8_t *v1 = stack_8;
    if (v1 == 0 || stack_c == 0) return 0;
    if (*v1 == 0) {
        if (stack_4 == 0) return 0;
        *stack_4 = 0;
        return 0;
    }
    if (g_43b66c == 0) {
        if (stack_4 != 0) *stack_4 = *v1;
        local_10 = 1;
        return local_10;
    }
    if ((*(uint8_t*)(g_41da38 + (uint32_t)*v1 * 2 + 1) & 0x80) == 0) {
        uint32_t v2 = stack_4 != 0;
        local_10 = v2;
        if (MultiByteToWideChar(g_43b67c, 9, v1, 1, stack_4, v2) != 0) {
            local_10 = 1;
            return local_10;
        }
    } else {
        v3 = g_41dc44;
        if ((int32_t)v3 <= 1) {
            if (stack_c >= v3 && v1[1] != 0) return v3;
        } else if ((int32_t)stack_c >= (int32_t)v3) {
            uint32_t v4 = stack_4 != 0;
            local_10 = v4;
            uint32_t v5 = MultiByteToWideChar(g_43b67c, 9, v1, v3, stack_4, v4);
            v3 = g_41dc44;
            if (v5 != 0) return v3;
            if (stack_c >= v3 && v1[1] != 0) return v3;
        }
    }
    g_43b5d0 = 0x2a;
    return 0xffffffff;
}

/* 0x41783c [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_41783c(uint32_t stack_4) {
    extern uint32_t g_41da38;
    extern int32_t g_41dc44;
    if (g_41dc44 <= 1) return ((stack_4 & 0xffffff00) | *(uint8_t*)(g_41da38 + stack_4 * 2)) & 8;
    return sub_413847(/*?*/ stack_4, /*?*/ 8);
}

/* 0x417870 [partial] */
uint32_t sub_417870() {
    if ((uint8_t)ecx >= 0x40) return 0;
    if ((uint8_t)ecx >= 0x20) return 0;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    return (uint32_t)unknown_eax_41787a << ((uint8_t)unknown_ecx_41787a & 0x1f);
}

/* 0x41788f [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_41788f(uint32_t stack_4, uint32_t stack_8) {
    uint32_t v4;
    uint32_t v1 = stack_4;
    if (v1 == 0xffffffff) return 0xffffffff;
    uint32_t v2 = stack_8;
    uint8_t v3 = *(uint32_t*)(v2 + 0xc);
    if ((v3 & 1) == 0) {
        if ((v3 & 0x80) == 0 || (v3 & 2) != 0) return 0xffffffff;
    }
    if (*(uint32_t*)(v2 + 8) == 0) sub_415090(v2);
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

/* 0x4178fd [partial] */
// assumes: i386_stdcall 9 (import prototype 9), i386_cdecl 2 (callee ret 2) at 11 calls with inferred arguments; 23 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_4178fd(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint32_t g_43b89c, g_43b67c;
    uint32_t v2, v3, v5, v8;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = 0xffffffff;
    *(uint32_t*)(esp - 0xc) = 0x41a710;
    *(uint32_t*)(esp - 0x10) = 0x4157e0;
    *(uint32_t*)(esp - 0x14) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x14;
    *(uint32_t*)(esp - 0x50) = edi;
    *(uint32_t*)(esp - 0x1c) = esp - 0x50;
    *(uint32_t*)(esp - 0x54) = 1;
    uint32_t v1 = *(uint32_t*)(esp - 0x54);
    if (g_43b89c == 0) {
        *(uint32_t*)(esp - 0x54) = v1;
        if (CompareStringW(0, 0, 0x41a33c, v1, 0x41a33c, v1) == 0) {
            *(uint32_t*)(esp - 0x54) = v1;
            if (CompareStringA(0, 0, 0x41a338, v1, 0x41a338, v1) == 0) {
                v2 = esp - 4;
                v3 = fs_base;
                v1 = 0;
                *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
                return v1;
            }
            g_43b89c = 2;
        } else {
            g_43b89c = v1;
        }
    }
    uint32_t v4 = *(uint32_t*)(esp + 0x10);
    if ((int32_t)v4 > 0) {
        *(uint32_t*)(esp - 0x54) = v4;
        v4 = sub_413b18(*(uint32_t*)(esp + 0xc), v4);
        *(uint32_t*)(esp + 0x10) = v4;
    }
    if ((int32_t)*(uint32_t*)(esp + 0x18) > 0) {
        *(uint32_t*)(esp - 0x54) = *(uint32_t*)(esp + 0x18);
        *(uint32_t*)(esp + 0x18) = sub_413b18(*(uint32_t*)(esp + 0x14), *(uint32_t*)(esp + 0x18));
    }
    if (g_43b89c == 2) {
        *(uint32_t*)(esp - 0x54) = *(uint32_t*)(esp + 0x18);
        v1 = CompareStringA(*(uint32_t*)(esp + 4), *(uint32_t*)(esp + 8), *(uint32_t*)(esp + 0xc), v4, *(uint32_t*)(esp + 0x14), *(uint32_t*)(esp + 0x18));
        v2 = esp - 4;
        v3 = fs_base;
        *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
        return v1;
    }
    if (g_43b89c != v1) {
        v2 = esp - 4;
        v3 = fs_base;
        v1 = 0;
        *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
        return v1;
    }
    if (*(uint32_t*)(esp + 0x1c) == 0) *(uint32_t*)(esp + 0x1c) = g_43b67c;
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
        goto L_417a7b;
    }
L_417a7b:
    *(uint32_t*)(esp - 0x54) = 0;
    uint32_t v11 = MultiByteToWideChar(*(uint32_t*)(esp + 0x1c), 9, *(uint32_t*)(esp + 0xc), v4, 0, 0);
    *(uint32_t*)(esp - 0x20) = v11;
    if (v11 == 0) {
        v2 = esp - 4;
        v3 = fs_base;
        v1 = 0;
    } else {
        *(uint32_t*)(esp - 8) = 0;
        sub_4165d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4165d0 reads eax at entry, outside the 32-bit conventions */
        *(uint32_t*)(unknown_ebp_417aa1 - 0x18) = *(uint32_t*)(unknown_ebp_417aa1 - 0x24) = unknown_esp_417aa1;
        *(uint32_t*)(unknown_ebp_417aa1 - 4) = 0xffffffff;
        if (*(uint32_t*)(unknown_ebp_417aa1 - 0x24) == unknown_ebx_417aa1) {
            v2 = unknown_ebp_417aa1;
            v3 = unknown_fs_base_417aa1;
            v1 = 0;
        } else {
            *(uint32_t*)(unknown_esp_417aa1 - 4) = *(uint32_t*)(unknown_ebp_417aa1 - 0x1c);
            *(uint32_t*)(unknown_esp_417aa1 - 8) = *(uint32_t*)(unknown_ebp_417aa1 - 0x24);
            *(uint32_t*)(unknown_esp_417aa1 - 0xc) = unknown_esi_417aa1;
            *(uint32_t*)(unknown_esp_417aa1 - 0x10) = *(uint32_t*)(unknown_ebp_417aa1 + 0x10);
            *(uint32_t*)(unknown_esp_417aa1 - 0x14) = unknown_edi_417aa1;
            *(uint32_t*)(unknown_esp_417aa1 - 0x18) = *(uint32_t*)(unknown_ebp_417aa1 + 0x20);
            if (MultiByteToWideChar(/* unknown arguments */) == 0) {
                v2 = unknown_ebp_417aa1;
                v3 = unknown_fs_base_417aa1;
                v1 = 0;
            } else {
                *(uint32_t*)(unknown_esp_417aa1 - 4) = *(uint32_t*)(unknown_esp_417aa1 - 8) = unknown_ebx_417aa1;
                *(uint32_t*)(unknown_esp_417aa1 - 0xc) = *(uint32_t*)(unknown_ebp_417aa1 + 0x1c);
                *(uint32_t*)(unknown_esp_417aa1 - 0x10) = *(uint32_t*)(unknown_ebp_417aa1 + 0x18);
                *(uint32_t*)(unknown_esp_417aa1 - 0x14) = 9;
                *(uint32_t*)(unknown_esp_417aa1 - 0x18) = *(uint32_t*)(unknown_ebp_417aa1 + 0x20);
                uint32_t v12 = MultiByteToWideChar(/* unknown arguments */);
                *(uint32_t*)(unknown_ebp_417aa1 - 0x20) = v12;
                if (v12 == unknown_ebx_417aa1) {
                    v2 = unknown_ebp_417aa1;
                    v3 = unknown_fs_base_417aa1;
                    v1 = 0;
                } else {
                    *(uint32_t*)(unknown_ebp_417aa1 - 4) = unknown_edi_417aa1;
                    sub_4165d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4165d0 reads eax at entry, outside the 32-bit conventions */
                    *(uint32_t*)(unknown_ebp_417b10 - 0x18) = *(uint32_t*)(unknown_ebp_417b10 - 0x28) = unknown_esp_417b10;
                    *(uint32_t*)(unknown_ebp_417b10 - 4) = 0xffffffff;
                    if (unknown_esp_417b10 == unknown_ebx_417b10) {
                        v2 = unknown_ebp_417b10;
                        v3 = unknown_fs_base_417b10;
                        v1 = 0;
                    } else {
                        *(uint32_t*)(unknown_esp_417b10 - 4) = unknown_esi_417b10;
                        *(uint32_t*)(unknown_esp_417b10 - 8) = unknown_esp_417b10;
                        *(uint32_t*)(unknown_esp_417b10 - 0xc) = *(uint32_t*)(unknown_ebp_417b10 + 0x1c);
                        *(uint32_t*)(unknown_esp_417b10 - 0x10) = *(uint32_t*)(unknown_ebp_417b10 + 0x18);
                        *(uint32_t*)(unknown_esp_417b10 - 0x14) = 1;
                        *(uint32_t*)(unknown_esp_417b10 - 0x18) = *(uint32_t*)(unknown_ebp_417b10 + 0x20);
                        if (MultiByteToWideChar(/* unknown arguments */) == 0) {
                            v2 = unknown_ebp_417b10;
                            v3 = unknown_fs_base_417b10;
                            v1 = 0;
                        } else {
                            *(uint32_t*)(unknown_esp_417b10 - 4) = unknown_esi_417b10;
                            *(uint32_t*)(unknown_esp_417b10 - 8) = unknown_esp_417b10;
                            *(uint32_t*)(unknown_esp_417b10 - 0xc) = *(uint32_t*)(unknown_ebp_417b10 - 0x1c);
                            *(uint32_t*)(unknown_esp_417b10 - 0x10) = *(uint32_t*)(unknown_ebp_417b10 - 0x24);
                            *(uint32_t*)(unknown_esp_417b10 - 0x14) = *(uint32_t*)(unknown_ebp_417b10 + 0xc);
                            *(uint32_t*)(unknown_esp_417b10 - 0x18) = *(uint32_t*)(unknown_ebp_417b10 + 8);
                            v1 = CompareStringW(/* unknown arguments */);
                            v2 = unknown_ebp_417b10;
                            v3 = unknown_fs_base_417b10;
                        }
                    }
                }
            }
        }
    }
    *(uint32_t*)(v3) = *(uint32_t*)(v2 - 0x10);
    return v1;
}

/* 0x417b7a [partial] */
// assumes: i386_cdecl 5 (callee ret 5), i386_stdcall 1 (import prototype 1) at 6 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_417b7a(uint32_t stack_4) {
    extern uint32_t g_43b8b4, g_43bae4, g_43b8cc, g_43b8a0;
    uint32_t v3, v5, v7, v9, v10, v12, v13, v15;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x20) = ebx;
    *(uint32_t*)(esp - 0x28) = edi;
    uint32_t v1 = sub_417d13(/*?*/ *(uint32_t*)(esp + 4));
    uint32_t v2 = g_43b8b4;
    *(uint32_t*)(esp + 4) = v1;
    if (v1 == v2) return 0;
    if (v1 == 0) {
        sub_417d90();
    } else {
        v3 = 0x41e088;
        while (*(uint32_t*)v3 != v1) {
            v3 = v3 + 0x30;
            if ((int32_t)v3 >= 0x41e178) {
                uint32_t v4 = GetCPInfo(v1, esp - 0x1c);
                if (v4 != 1) {
                    if (g_43b8a0 != 0) {
                        sub_417d90();
                        sub_417db9();
                        return 0;
                    }
                    return 0xffffffff;
                }
                *(uint32_t*)(esp - 0x2c) = 0x40;
                g_43b8b4 = v1;
                __opaque("atomic or repeat prefix semantics are not modeled", memory);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                g_43bae4 = unknown_ebx_417be7;
                if (__x86_cond_be(unknown_flags_417be7)) {
                    g_43b8cc = unknown_ebx_417be7;
                } else {
                    if (*(uint8_t*)(unknown_ebp_417be7 - 0x12) != 0) {
                        v5 = unknown_ebp_417be7 - 0x11;
                        do {
                            uint8_t v6 = *(uint8_t*)v5;
                            if (v6 == 0) break;
                            v7 = *(uint8_t*)(v5 - 1);
                            while (v7 <= v6) {
                                uint32_t v8 = v7 + 0x43b9e1;
                                *(uint8_t*)v8 = *(uint8_t*)v8 | 4;
                                v7 = v7 + 1;
                            }
                            v9 = v5 + 1;
                            v5 = v5 + 2;
                        } while (*(uint8_t*)v9 != 0);
                    }
                    *(uint32_t*)(unknown_esp_417be7 - 4) = 1;
                    v10 = *(uint32_t*)(unknown_esp_417be7 - 4);
                    do {
                        uint32_t v11 = v10 + 0x43b9e1;
                        *(uint8_t*)v11 = *(uint8_t*)v11 | 8;
                        v10 = v10 + 1;
                    } while (v10 < 0xff);
                    *(uint32_t*)(unknown_esp_417be7 - 4) = unknown_esi_417be7;
                    g_43bae4 = sub_417d5d(/* unknown arguments */);
                    g_43b8cc = 1;
                }
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                sub_417db9();
                return 0;
            }
        }
        *(uint32_t*)(esp - 0x2c) = 0x40;
        __opaque("atomic or repeat prefix semantics are not modeled", memory);
        *(uint32_t*)(unknown_ebp_417c2e - 4) = unknown_ebx_417c2e;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        v12 = unknown_esi_417c39 + 0x41e098;
        do {
            if (*(uint8_t*)v12 != 0) {
                v13 = v12;
                do {
                    uint8_t v14 = *(uint8_t*)(v13 + 1);
                    if (v14 == 0) break;
                    v15 = *(uint8_t*)v13;
                    if (v15 <= v14) {
                        uint8_t v16 = *(uint8_t*)(*(uint32_t*)(unknown_ebp_417c39 - 4) + 0x41e080);
                        do {
                            uint32_t v17 = v15 + 0x43b9e1;
                            *(uint8_t*)v17 = *(uint8_t*)v17 | v16;
                            v15 = v15 + 1;
                        } while (v15 <= v14);
                    }
                    v13 = v13 + 2;
                } while (*(uint8_t*)v13 != 0);
            }
            *(uint32_t*)(unknown_ebp_417c39 - 4) = *(uint32_t*)(unknown_ebp_417c39 - 4) + 1;
            v12 = v12 + 8;
        } while (*(uint32_t*)(unknown_ebp_417c39 - 4) < 4);
        uint32_t v18 = *(uint32_t*)(unknown_ebp_417c39 + 8);
        g_43b8cc = 1;
        *(uint32_t*)(unknown_esp_417c39 - 4) = v18;
        g_43b8b4 = v18;
        sub_417d5d(/* unknown arguments */);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        g_43bae4 = unknown_eax_417ca3;
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    }
    sub_417db9();
    return 0;
}

/* 0x417d13 [partial] */
uint32_t sub_417d13(uint32_t stack_4) {
    extern uint32_t g_43b8a0, g_41a04c, g_41a050, g_43b67c;
    uint32_t v1 = stack_4;
    g_43b8a0 = 0;
    if (v1 == 0xfffffffe) {
        g_43b8a0 = 1;
        __jump_indirect(g_41a04c);
    }
    if (v1 != 0xfffffffd) {
        if (v1 != 0xfffffffc) return v1;
        v1 = g_43b67c;
        g_43b8a0 = 1;
        return v1;
    }
    g_43b8a0 = 1;
    __jump_indirect(g_41a050);
}

/* 0x417d5d [complete] */
uint32_t sub_417d5d(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    if (v1 == 0x3a4) return 0x411;
    if (v1 == 0x3a8) return 0x804;
    if (v1 == 0x3b5) return 0x412;
    if (v1 == 0x3b6) return 0x404;
    return 0;
}

/* 0x417d90 [partial] */
// assumes: saves of edi not shown
void sub_417d90() {
    extern uint32_t g_43b8b4, g_43b8cc, g_43bae4;
    *(uint32_t*)(esp - 8) = 0x40;
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    g_43b8b4 = 0;
    g_43b8cc = 0;
    g_43bae4 = 0;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x417db9 [partial] */
// assumes: i386_stdcall 1 (import prototype 1), i386_cdecl 3 (callee ret 3) at 4 calls with inferred arguments
uint32_t sub_417db9() {
    extern uint32_t g_43b8b4, g_43bae4;
    uint8_t v15;
    uint32_t v2, v3, v8, v9, v10, v11, v12, v13;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x51c) = esi;
    *(uint32_t*)(esp - 0x520) = esp - 0x18;
    *(uint32_t*)(esp - 0x524) = g_43b8b4;
    uint32_t v1 = GetCPInfo(g_43b8b4, esp - 0x18);
    if (v1 != 1) {
        v2 = 0;
        v3 = 0;
        while (v2 < 0x100) {
            if (v2 < 0x41 || v2 > 0x5a) {
                if (v2 < 0x61 || v2 > 0x7a) {
                    *(uint8_t*)(v2 + 0x43b8e0) = 0;
                } else {
                    uint32_t v4 = v2 + 0x43b9e1;
                    *(uint8_t*)v4 = *(uint8_t*)v4 | 0x20;
                    v3 = (v3 & 0xffffff00) | (uint8_t)(v2 - 0x20);
                    *(uint8_t*)(v2 + 0x43b8e0) = v3;
                }
            } else {
                uint32_t v5 = v2 + 0x43b9e1;
                *(uint8_t*)v5 = *(uint8_t*)v5 | 0x10;
                v3 = (v3 & 0xffffff00) | (uint8_t)(v2 + 0x20);
                *(uint8_t*)(v2 + 0x43b8e0) = v3;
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
                v8 = unknown_ebp_417e27;
                v11 = unknown_esp_417e27;
                v13 = 0;
                v10 = unknown_esi_417e27;
                v12 = unknown_edx_417e27;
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
    *(uint32_t*)(v9 - 8) = g_43bae4;
    *(uint32_t*)(v9 - 0xc) = g_43b8b4;
    *(uint32_t*)(v9 - 0x10) = v16;
    uint32_t v17 = v8 - 0x114;
    *(uint32_t*)(v9 - 0x14) = v10;
    *(uint32_t*)(v9 - 0x18) = v17;
    *(uint32_t*)(v9 - 0x1c) = 1;
    sub_416486(/* unknown arguments */);
    *(uint32_t*)(v9 - 0x20) = 0;
    *(uint32_t*)(v9 - 0x24) = g_43b8b4;
    *(uint32_t*)(v9 - 0x28) = v10;
    *(uint32_t*)(v9 - 0x2c) = v8 - 0x214;
    *(uint32_t*)(v9 - 0x30) = v10;
    *(uint32_t*)(v9 - 0x34) = v17;
    *(uint32_t*)(v9 - 0x38) = v10;
    *(uint32_t*)(v9 - 0x3c) = g_43bae4;
    sub_4138f4(/* unknown arguments */);
    *(uint32_t*)(v9 - 0x40) = 0;
    *(uint32_t*)(v9 - 0x44) = g_43b8b4;
    *(uint32_t*)(v9 - 0x48) = v10;
    *(uint32_t*)(v9 - 0x4c) = v8 - 0x314;
    *(uint32_t*)(v9 - 0x50) = v10;
    *(uint32_t*)(v9 - 0x54) = v17;
    *(uint32_t*)(v9 - 0x58) = 0x200;
    *(uint32_t*)(v9 - 0x5c) = g_43bae4;
    sub_4138f4(/* unknown arguments */);
    uint32_t v18 = __result_edx();
    v2 = 0;
    do {
        uint16_t v19 = *(uint16_t*)v16;
        v18 = (v18 & 0xffff0000) | v19;
        if ((v19 & 1) == 0) {
            if ((v19 & 2) == 0) {
                *(uint8_t*)(v2 + 0x43b8e0) = 0;
            } else {
                uint32_t v20 = v2 + 0x43b9e1;
                *(uint8_t*)v20 = *(uint8_t*)v20 | 0x20;
                v18 = (v18 & 0xffffff00) | *(uint8_t*)(v8 + v2 - 0x314);
                *(uint8_t*)(v2 + 0x43b8e0) = v18;
            }
        } else {
            uint32_t v21 = v2 + 0x43b9e1;
            *(uint8_t*)v21 = *(uint8_t*)v21 | 0x10;
            v18 = (v18 & 0xffffff00) | *(uint8_t*)(v8 + v2 - 0x214);
            *(uint8_t*)(v2 + 0x43b8e0) = v18;
        }
        v2 = v2 + 1;
        v16 = v16 + 2;
    } while (v2 < v10);
    return v2;
}

/* 0x417f3e [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
void sub_417f3e() {
    extern uint32_t g_43cc48;
    if (g_43cc48 == 0) {
        sub_417b7a(0xfffffffd);
        g_43cc48 = 1;
    }
}

/* 0x417f5a [partial] */
// assumes: i386_cdecl 8 (callee ret 5, caller cleanup 3), i386_stdcall 1 (import prototype 1) at 9 calls with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
uint32_t sub_417f5a(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43b5f8, g_43b5fc, g_43b600;
    uint32_t v4, v5, v13, v15;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp - 0xc) = ecx;
    *(uint32_t*)(esp - 0x18) = edi;
    if (*(uint32_t*)(esp + 4) == 0) return 0xffffffff;
    uint32_t v1 = sub_4166d3(*(uint32_t*)(esp + 4), 0x3d);
    *(uint32_t*)(esp - 0xc) = v1;
    if (v1 == 0 || *(uint32_t*)(esp + 4) == v1) return 0xffffffff;
    uint32_t v2 = g_43b5f8;
    uint32_t v3 = *(uint8_t*)(v1 + 1) == 0;
    if (v2 == g_43b5fc) {
        v2 = sub_418139(v2);
        g_43b5f8 = v2;
    }
    if (v2 != 0) {
        v4 = esp - 4;
        v5 = esp - 0x18;
    } else {
        if (*(uint32_t*)(esp + 8) == 0 || g_43b600 == 0) {
            if (v3 != 0) return 0;
            *(uint32_t*)(esp - 0x1c) = 4;
            sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
            v5 = unknown_esp_417fd0 + 4;
            g_43b5f8 = unknown_eax_417fd0;
            if (unknown_eax_417fd0 == unknown_edi_417fd0) return 0xffffffff;
            *(uint32_t*)unknown_eax_417fd0 = unknown_edi_417fd0;
            if (g_43b600 != unknown_edi_417fd0) {
                v4 = unknown_ebp_417fd0;
                v3 = unknown_ebx_417fd0;
                v1 = unknown_esi_417fd0;
            } else {
                *(uint32_t*)unknown_esp_417fd0 = 4;
                sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
                v5 = unknown_esp_417feb + 4;
                g_43b600 = unknown_eax_417feb;
                if (unknown_eax_417feb == unknown_edi_417feb) return 0xffffffff;
                *(uint32_t*)unknown_eax_417feb = unknown_edi_417feb;
                v4 = unknown_ebp_417feb;
                v3 = unknown_ebx_417feb;
                v1 = unknown_esi_417feb;
            }
        } else {
            sub_415022(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x415022's returns are not understood (depth-unknown) */
            if (unknown_eax_417fb5 != 0) return 0xffffffff;
            v4 = unknown_ebp_417fb5;
            v5 = unknown_esp_417fb5;
            v3 = unknown_ebx_417fb5;
            v1 = unknown_esi_417fb5;
        }
    }
    uint32_t v6 = v4 + 8;
    uint32_t v7 = g_43b5f8;
    uint32_t v8 = v4 - 4;
    *(uint32_t*)v8 = v7;
    uint32_t v9 = v5 - 4;
    *(uint32_t*)v9 = v1 - *(uint32_t*)v6;
    uint32_t v10 = v5 - 8;
    *(uint32_t*)v10 = *(uint32_t*)v6;
    uint32_t v11 = sub_4180e1(/* unknown arguments */);
    if ((int32_t)v11 < 0 || *(uint32_t*)v7 == 0) {
        if (v3 != 0) return 0;
        if ((int32_t)v11 < 0) v11 = 0 - v11;
        uint32_t v12 = v11 * 4;
        *(uint32_t*)v9 = v12 + 8;
        *(uint32_t*)v10 = v7;
        v13 = sub_4113d0(/* unknown arguments */);
        if (v13 == 0) return 0xffffffff;
        uint32_t v14 = v13 + v12;
        *(uint32_t*)v14 = *(uint32_t*)v6;
        *(uint32_t*)(v14 + 4) = 0;
        g_43b5f8 = v13;
    } else if (v3 == 0) {
        *(uint32_t*)(v7 + v11 * 4) = *(uint32_t*)v6;
    } else {
        v15 = v7 + v11 * 4;
        *(uint32_t*)v9 = *(uint32_t*)v15;
        sub_410427(/* unknown arguments */);
        while (*(uint32_t*)v15 != 0) {
            uint32_t v16 = v15 + 4;
            v11 = v11 + 1;
            *(uint32_t*)v15 = *(uint32_t*)v16;
            v15 = v16;
        }
        *(uint32_t*)v9 = v11 << 2;
        *(uint32_t*)v10 = *(uint32_t*)v8;
        v13 = sub_4113d0(/* unknown arguments */);
        if (v13 != 0) g_43b5f8 = v13;
    }
    if (*(uint32_t*)(v4 + 0xc) == 0) return 0;
    *(uint32_t*)v9 = *(uint32_t*)v6;
    sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_418097 - 4) = unknown_eax_418097 + 2;
    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
    if (unknown_eax_41809f == 0) return 0;
    *(uint32_t*)(unknown_esp_41809f + 4) = *(uint32_t*)(unknown_ebp_41809f + 8);
    *(uint32_t*)unknown_esp_41809f = unknown_eax_41809f;
    sub_410ba0(/* unknown arguments */);
    uint32_t v17 = unknown_eax_41809f - *(uint32_t*)(unknown_ebp_41809f + 8) + *(uint32_t*)(unknown_ebp_41809f - 8);
    *(uint8_t*)v17 = 0;
    *(uint32_t*)(unknown_esp_41809f + 4) = ((0 - (uint32_t)(unknown_ebx_41809f > 0)) ^ 0xffffffff) & (v17 + 1);
    *(uint32_t*)unknown_esp_41809f = unknown_eax_41809f;
    SetEnvironmentVariableA(/* unknown arguments */);
    *(uint32_t*)(unknown_esp_41809f + 4) = unknown_eax_41809f;
    sub_410427(/* unknown arguments */);
    return 0;
}

/* 0x4180e1 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_4180e1(uint32_t stack_4, uint8_t *stack_8) {
    extern uint32_t g_43b5f8;
    uint32_t v1 = g_43b5f8;
    uint32_t v2 = *(uint32_t*)v1;
    if (v2 != 0) {
        uint8_t *v3 = stack_8;
        do {
            uint32_t v4 = sub_414fe3(stack_4, v2, v3);
            if (v4 == 0) {
                uint8_t v5 = v3[*(uint32_t*)v1];
                if (v5 == 0x3d || v5 == 0) return (uint32_t)((int32_t)(v1 - g_43b5f8) >> 2);
            }
            v1 = v1 + 4;
            v2 = *(uint32_t*)v1;
        } while (v2 != 0);
    }
    return 0 - (uint32_t)((int32_t)(v1 - g_43b5f8) >> 2);
}

/* 0x418139 [partial] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; saves of edi, ebx, ebp, esi not shown
uint32_t sub_418139(uint32_t stack_4) {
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
    sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
    uint32_t v5 = unknown_esp_418165 + 4;
    if (unknown_eax_418165 == 0) {
        *(uint32_t*)unknown_esp_418165 = 9;
        sub_411387(/* unknown arguments */);
    }
    uint32_t v6 = *(uint32_t*)unknown_edi_418165;
    uint32_t v7 = unknown_eax_418165;
    while (v6 != 0) {
        *(uint32_t*)(v5 - 4) = v6;
        sub_418cec(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x418cec's returns are not understood (depth-unknown) */
        *(uint32_t*)unknown_esi_418187 = unknown_eax_418187;
        v6 = *(uint32_t*)unknown_ebx_418187;
        v5 = unknown_esp_418187 + 4;
        v7 = unknown_esi_418187 + 4;
    }
    *(uint32_t*)v7 = 0;
    return;
}

/* 0x4181a0 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 3 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4181a0(uint32_t stack_4) {
    return sub_4181b1(stack_4, 0, 4);
}

/* 0x4181b1 [complete] */
uint32_t sub_4181b1(uint8_t stack_4, uint32_t stack_8, uint8_t stack_c) {
    uint32_t local_4;
    uint32_t v2;
    uint32_t v1 = stack_4;
    if ((uint8_t)(*(uint8_t*)(v1 + 0x43b9e1) & stack_c) == 0) {
        v2 = (stack_8 == 0) ? 0 : *(uint16_t*)(v1 * 2 + 0x41da42) & stack_8;
        if (v2 == 0) return v2;
    }
    local_4 = 1;
    return local_4;
}

/* 0x4181e2 [partial] */
// assumes: i386_stdcall 4 (import prototype 4) at 4 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebx, esi not shown
void sub_4181e2() {
    extern uint32_t g_43b8a4, g_43b8a8, g_43b8ac;
    uint32_t v6, v7, v8;
    uint32_t v1 = g_43b8a4;
    *(uint32_t*)(esp - 0xc) = edi;
    if (v1 == 0) {
        uint32_t v2 = LoadLibraryA("user32.dll" /* 0x41a758 */);
        if (v2 == 0) return;
        uint32_t v3 = GetProcAddress(v2, "MessageBoxA" /* 0x41a74c */);
        g_43b8a4 = v3;
        if (v3 == 0) return;
        uint32_t v4 = GetProcAddress(v2, "GetActiveWindow" /* 0x41a73c */);
        *(uint32_t*)(esp - 0x10) = 0x41a728;
        *(uint32_t*)(esp - 0x14) = v2;
        g_43b8a8 = v4;
        g_43b8ac = GetProcAddress(/* unknown arguments */);
    }
    uint32_t v5 = g_43b8a8;
    if (v5 == 0) {
        v6 = 0;
        v7 = esp - 0xc;
    } else {
        ((uint32_t (*)())v5)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if (unknown_eax_41823a == 0 || (v8 = g_43b8ac) == 0) {
            v6 = unknown_eax_41823a;
            v7 = unknown_esp_41823a;
        } else {
            *(uint32_t*)(unknown_esp_41823a - 4) = unknown_eax_41823a;
            ((uint32_t (*)())v8)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v6 = unknown_eax_41824c;
            v7 = unknown_esp_41824c;
        }
    }
    *(uint32_t*)(v7 - 4) = *(uint32_t*)(v7 + 0x18);
    *(uint32_t*)(v7 - 8) = *(uint32_t*)(v7 + 0x14);
    *(uint32_t*)(v7 - 0xc) = *(uint32_t*)(v7 + 0x10);
    *(uint32_t*)(v7 - 0x10) = v6;
    ((uint32_t (*)())g_43b8a4)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
}

/* 0x41826b [partial] */
// assumes: i386_cdecl 8 (callee ret 8), i386_stdcall 2 (import prototype 2) at 10 calls with inferred arguments; saves of ebp not shown
void sub_41826b() {
    extern uint32_t g_43cc20, g_43b5d4, g_43b5d0;
    sub_4165d0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4165d0 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_418273 - 4) = unknown_ebx_418273;
    uint32_t v1 = *(uint32_t*)(unknown_ebp_418273 + 8);
    *(uint32_t*)(unknown_esp_418273 - 8) = unknown_esi_418273;
    if (v1 >= g_43cc20 || (*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x43cb20) + (v1 & 0x1f) * 8 + 4) & 1) == 0) {
        g_43b5d0 = 9;
        return;
    }
    uint32_t v2 = unknown_esp_418273 - 0xc;
    *(uint32_t*)v2 = 1;
    *(uint32_t*)(unknown_esp_418273 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_418273 - 0x14) = v1;
    uint32_t v3 = sub_411c35(/* unknown arguments */);
    *(uint32_t*)(unknown_ebp_418273 + 8) = v3;
    if (v3 == 0xffffffff) return;
    *(uint32_t*)v2 = 2;
    *(uint32_t*)(unknown_esp_418273 - 0x10) = 0;
    *(uint32_t*)(unknown_esp_418273 - 0x14) = v1;
    uint32_t v4 = sub_411c35(/* unknown arguments */);
    if (v4 == 0xffffffff) return;
    *(uint32_t*)v2 = unknown_edi_418273;
    int32_t v5 = *(uint32_t*)(unknown_ebp_418273 + 0xc) - v4;
    if (v5 <= 0) {
        if (v5 < 0) {
            *(uint32_t*)(unknown_esp_418273 - 0x10) = 0;
            *(uint32_t*)(unknown_esp_418273 - 0x14) = *(uint32_t*)(unknown_ebp_418273 + 0xc);
            *(uint32_t*)(unknown_esp_418273 - 0x18) = v1;
            sub_411c35(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_418273 - 0x1c) = v1;
            *(uint32_t*)(unknown_esp_418273 - 0x10) = sub_415c31(/* unknown arguments */);
            if (SetEndOfFile(/* unknown arguments */) <= 0) {
                g_43b5d0 = 0xd;
                g_43b5d4 = GetLastError();
            }
        }
    } else {
        *(uint32_t*)(unknown_esp_418273 - 0x10) = 0x1000;
        *(uint32_t*)(unknown_esp_418273 - 0x14) = 0;
        *(uint32_t*)(unknown_esp_418273 - 0x18) = unknown_ebp_418273 - 0x1000;
        sub_413e90(/* unknown arguments */);
        *(uint32_t*)(unknown_esp_418273 - 0x1c) = 0x8000;
        *(uint32_t*)(unknown_esp_418273 - 0x20) = v1;
        *(uint32_t*)(unknown_ebp_418273 + 0xc) = sub_418d17(/* unknown arguments */);
        while (true) {
            if (v5 >= 0x1000) v5 = 0x1000;
            *(uint32_t*)(v2 - 4) = v5;
            *(uint32_t*)(v2 - 8) = unknown_ebp_418273 - 0x1000;
            *(uint32_t*)(v2 - 0xc) = v1;
            sub_411de4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x411de4 reads eax at entry, outside the 32-bit conventions */
            v2 = unknown_esp_418315 + 0xc;
            if (unknown_eax_418315 == 0xffffffff) {
                if (g_43b5d4 != 5) break;
                g_43b5d0 = 0xd;
                break;
            }
            v5 = unknown_edi_418315 - unknown_eax_418315;
            if (v5 <= 0) break;
            v1 = unknown_ebx_418315;
        }
        *(uint32_t*)(unknown_esp_418315 + 8) = *(uint32_t*)(unknown_ebp_418315 + 0xc);
        *(uint32_t*)(unknown_esp_418315 + 4) = unknown_ebx_418315;
        sub_418d17(/* unknown arguments */);
        v1 = unknown_ebx_418315;
    }
    *(uint32_t*)(v2 - 4) = 0;
    *(uint32_t*)(v2 - 8) = *(uint32_t*)(unknown_ebp_418273 + 8);
    *(uint32_t*)(v2 - 0xc) = v1;
    sub_411c35(/* unknown arguments */);
}

/* 0x4183c0 [partial] */
// assumes: saves of ebp, edi not shown
void sub_4183c0() {
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x4183e7 [complete] */
// assumes: saves of esi not shown
uint32_t sub_4183e7(uint32_t stack_4, uint32_t stack_8, uint32_t *stack_c) {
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

/* 0x418408 [complete] */
// assumes: i386_cdecl 4 (callee ret 4) at 4 calls with inferred arguments; 12 stores of stack arguments shown only as the arguments of their calls; saves of esi, edi not shown
uint32_t sub_418408(uint32_t *stack_4, uint32_t stack_8) {
    uint32_t *v1 = stack_4;
    uint32_t v2 = stack_8;
    if (sub_4183e7(*v1, *(uint32_t*)v2, v1) != 0 && sub_4183e7(v1[1], 1, v1 + 1 /* 4 bytes */) != 0) v1[2] = v1[2] + 1;
    if (sub_4183e7(v1[1], *(uint32_t*)(v2 + 4), v1 + 1 /* 4 bytes */) != 0) v1[2] = v1[2] + 1;
    return sub_4183e7(v1[2], *(uint32_t*)(v2 + 8), v1 + 2 /* 8 bytes */);
}

/* 0x418466 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_418466(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)v1;
    uint32_t v3 = *(uint32_t*)(v1 + 4);
    *(uint32_t*)v1 = v2 + v2;
    *(uint32_t*)(v1 + 4) = (v3 + v3) | (v2 >> 0x1f);
    *(uint32_t*)(v1 + 8) = (*(uint32_t*)(v1 + 8) << 1) | (v3 >> 0x1f);
    return v1;
}

/* 0x418494 [complete] */
// assumes: saves of esi, edi not shown
uint32_t sub_418494(uint32_t stack_4) {
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 4);
    *(uint32_t*)(v1 + 4) = (v2 >> 1) | (*(uint32_t*)(v1 + 8) << 0x1f);
    *(uint32_t*)(v1 + 8) = *(uint32_t*)(v1 + 8) >> 1;
    *(uint32_t*)v1 = (*(uint32_t*)v1 >> 1) | (v2 << 0x1f);
    return v1;
}

/* 0x4184c1 [partial] */
// assumes: i386_cdecl 6 (callee ret 6) at 6 calls with inferred arguments; saves of ebx not shown
uint32_t sub_4184c1(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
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
            *(uint32_t*)(unknown_esp_4184ee - 4) = unknown_ebx_4184ee;
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            sub_418466(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_4184f0 - 4) = unknown_ebx_4184f0;
            sub_418466(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_4184f0 - 8) = unknown_ebp_4184f0 - 0x10;
            *(uint32_t*)(unknown_esp_4184f0 - 0xc) = unknown_ebx_4184f0;
            sub_418408(/* unknown arguments */);
            *(uint32_t*)(unknown_esp_4184f0 - 0x10) = unknown_ebx_4184f0;
            sub_418466(/* unknown arguments */);
            *(uint32_t*)(unknown_ebp_4184f0 - 0xc) = *(uint32_t*)(unknown_ebp_4184f0 - 8) = 0;
            *(uint32_t*)(unknown_ebp_4184f0 - 0x10) = (int8_t)*(uint8_t*)(*(uint32_t*)(unknown_ebp_4184f0 + 8));
            *(uint32_t*)(unknown_esp_4184f0 - 0x14) = unknown_ebp_4184f0 - 0x10;
            *(uint32_t*)(unknown_esp_4184f0 - 0x18) = unknown_ebx_4184f0;
            v1 = sub_418408(/* unknown arguments */);
            *(uint32_t*)(unknown_ebp_4184f0 + 8) = *(uint32_t*)(unknown_ebp_4184f0 + 8) + 1;
            v5 = *(uint32_t*)(unknown_ebp_4184f0 + 0x10);
            *(uint32_t*)(unknown_ebp_4184f0 + 0x10) = v5 - 1;
        } while (v5 != 1);
        v4 = unknown_esp_4184f0 + 8;
        v3 = unknown_ebp_4184f0;
        v2 = unknown_ebx_4184f0;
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
        v1 = sub_418466(/* unknown arguments */);
        uint32_t v11 = v3 - 4;
        *(uint32_t*)v11 = *(uint32_t*)v11 + 0xffff;
    }
    uint16_t v12 = *(uint16_t*)(v3 - 4);
    *(uint16_t*)(v2 + 0xa) = v12;
    return (v1 & 0xffff0000) | v12;
}

/* 0x418588 [partial] */
struct s_418588_1 {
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
void sub_418588(uint32_t stack_4, uint32_t stack_8, uint8_t *stack_c) {
    uint32_t local_64, local_70;
    extern uint32_t g_418a29;
    struct s_418588_1 local_60;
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
    __jump_indirect(g_418a29);
}

/* 0x418a59 [partial] */
// assumes: i386_cdecl 9 (callee ret 9), i386_thiscall 1 (callee ret 1) at 10 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of esi not shown
uint32_t sub_418a59(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c, uint32_t stack_10, uint8_t stack_14, uint32_t stack_18) {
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
                *(uint32_t*)(esp - 0x30) = 0x41a77c;
                v8 = esp - 0x30;
                *(uint32_t*)(v8 - 4) = v2 + 4;
                sub_410ba0(/* unknown arguments */);
                *(uint8_t*)(v2 + 3) = 6;
                *(uint32_t*)(esp - 8) = 0;
                v9 = esp - 4;
                return *(uint32_t*)(v9 - 4);
            }
        }
        if (!v3 && v4 == 0xc0000000) {
            if (*(uint32_t*)(esp + 4) != 0) {
                *(uint32_t*)(esp - 0x30) = 0x41a764;
                v8 = esp - 0x30;
                *(uint32_t*)(v8 - 4) = v2 + 4;
                sub_410ba0(/* unknown arguments */);
                *(uint8_t*)(v2 + 3) = 6;
            } else {
                *(uint32_t*)(esp - 0x30) = 0x41a774;
                v10 = esp - 0x30;
                *(uint32_t*)(v10 - 4) = v2 + 4;
                sub_410ba0(/* unknown arguments */);
                *(uint8_t*)(v2 + 3) = 5;
            }
            *(uint32_t*)(esp - 8) = 0;
            v9 = esp - 4;
            return *(uint32_t*)(v9 - 4);
        }
        if (v7 || *(uint32_t*)(esp + 4) != 0) {
            *(uint32_t*)(esp - 0x30) = 0x41a764;
            v8 = esp - 0x30;
            *(uint32_t*)(v8 - 4) = v2 + 4;
            sub_410ba0(/* unknown arguments */);
            *(uint8_t*)(v2 + 3) = 6;
        } else {
            *(uint32_t*)(esp - 0x30) = 0x41a76c;
            v10 = esp - 0x30;
            *(uint32_t*)(v10 - 4) = v2 + 4;
            sub_410ba0(/* unknown arguments */);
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
        sub_418fad(esp - 0x14, v13, 1);
        if (*(uint16_t*)(esp - 0xa) >= 0x3fff) {
            v12 = v12 + 1;
            *(uint32_t*)(esp - 0x30) = esp - 0x20;
            *(uint32_t*)(esp - 0x34) = esp - 0x14;
            sub_418d8d(/* unknown arguments */);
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
            sub_418466(esp - 0x14);
            v18 = *(uint32_t*)(esp + 0x18);
            *(uint32_t*)(esp + 0x18) = v18 - 1;
        } while (v18 != 1);
        if ((int32_t)v17 < 0) {
            v19 = (0 - v17) & 0xff;
            if ((int32_t)v19 > 0) {
                while (true) {
                    *(uint32_t*)(esp - 0x30) = esp - 0x14;
                    sub_418494(esp - 0x14);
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
                *(uint32_t*)(unknown_esp_418c41 - 4) = unknown_ebp_418c41 - 0x10;
                __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                sub_418466(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_418c46 - 4) = unknown_ebp_418c46 - 0x10;
                sub_418466(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_418c46 - 8) = unknown_ebp_418c46 + 8;
                *(uint32_t*)(unknown_esp_418c46 - 0xc) = unknown_ebp_418c46 - 0x10;
                sub_418408(/* unknown arguments */);
                *(uint32_t*)(unknown_esp_418c46 - 0x10) = unknown_ebp_418c46 - 0x10;
                sub_418466(/* unknown arguments */);
                uint8_t v22 = *(uint8_t*)(unknown_ebp_418c46 - 5);
                *(uint8_t*)(unknown_ebp_418c46 - 5) = 0;
                v5 = unknown_esp_418c46 + 4;
                uint32_t v23 = *(uint32_t*)(unknown_ebp_418c46 + 0x1c);
                *(uint32_t*)(unknown_ebp_418c46 + 0x1c) = *(uint32_t*)(unknown_ebp_418c46 + 0x1c) + 1;
                v24 = *(uint32_t*)(unknown_ebp_418c46 + 0x14);
                *(uint32_t*)(unknown_ebp_418c46 + 0x14) = v24 - 1;
                *(uint8_t*)v23 = (uint8_t)(v22 + 0x30);
            } while (v24 != 1);
            v21 = *(uint32_t*)(unknown_ebp_418c46 + 0x1c);
            v9 = unknown_ebp_418c46;
            v2 = unknown_ebx_418c46;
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

/* 0x418cec [partial] */
// assumes: i386_cdecl 2 (caller cleanup 1, callee ret 1) at 2 calls with inferred arguments
uint32_t sub_418cec(uint32_t stack_4) {
    *(uint32_t*)(esp - 4) = esi;
    if (*(uint32_t*)(esp + 4) == 0) return 0;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4);
    sub_410b20(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x410b20 reads eax at entry, outside the 32-bit conventions */
    *(uint32_t*)(unknown_esp_418cf6 - 4) = unknown_eax_418cf6 + 1;
    uint32_t v1 = sub_41033e(/* unknown arguments */);
    if (v1 == 0) return 0;
    *(uint32_t*)unknown_esp_418cf6 = unknown_esi_418cf6;
    *(uint32_t*)(unknown_esp_418cf6 - 4) = v1;
    return sub_410ba0(/* unknown arguments */);
}

/* 0x418d17 [complete] */
// assumes: saves of esi not shown
uint32_t sub_418d17(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_43cc20, g_43b5d0;
    uint8_t v5;
    uint32_t v1 = stack_4;
    if (v1 >= g_43cc20) {
        g_43b5d0 = 9;
        return 0xffffffff;
    }
    uint32_t v2 = *(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x43cb20);
    uint32_t v3 = v2 + (v1 & 0x1f) * 8 + 4;
    uint8_t v4 = *(uint8_t*)v3;
    if ((v4 & 1) == 0) {
        g_43b5d0 = 9;
        return 0xffffffff;
    }
    if (stack_8 == 0x8000) {
        v5 = (v2 & 0xffffff00) | (uint8_t)(v4 & 0x7f);
    } else {
        if (stack_8 != 0x4000) {
            g_43b5d0 = 0x16;
            return 0xffffffff;
        }
        v5 = (v2 & 0xffffff00) | (uint8_t)(v4 | 0x80);
    }
    uint32_t v6 = 0 - (uint32_t)(((((v1 & 0x1f) & 0xffffff00) | v4) & 0x80) > 0);
    *(uint8_t*)v3 = v5;
    return ((v6 & 0xffff0000) | (uint16_t)(v6 & 0xc000)) + 0x8000;
}

/* 0x418d8d [complete] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; a callee given a frame address touches only the object there; 5 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_418d8d(uint32_t ecx, uint32_t stack_4, uint32_t stack_8) {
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
                if (sub_4183e7(*(uint32_t*)v11, v10, v11) != 0) {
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
    L_418ee4:
        stack_4 = stack_4 + 0xffff;
        if ((int16_t)(uint16_t)stack_4 < 0) {
            v14 = 0 - (uint32_t)(int16_t)(uint16_t)stack_4;
            stack_4 = stack_4 + v14;
            while (true) {
                if ((*(uint8_t*)(esp - 0x28) & 1) != 0) *(uint32_t*)(esp - 0x18) = *(uint32_t*)(esp - 0x18) + 1;
                sub_418494(esp - 0x28);
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
            if (*(uint32_t*)(esp - 0x18) != 0) *(uint8_t*)(esp - 0x28) = *(uint8_t*)(esp - 0x28) | 1;
        }
    } else {
        while ((*(uint8_t*)(esp - 0x1d) & 0x80) == 0) {
            sub_418466(esp - 0x28);
            stack_4 = stack_4 + 0xffff;
            if ((int16_t)(uint16_t)stack_4 <= 0) break;
        }
        if ((int16_t)(uint16_t)stack_4 <= 0) goto L_418ee4;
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

/* 0x418fad [partial] */
// assumes: i386_thiscall 1 (callee ret 1) at 1 call with inferred arguments
void sub_418fad(uint32_t stack_4, uint32_t stack_8, uint32_t stack_c) {
    uint32_t v1, v7, v8;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 0x14) = ebx;
    if (*(uint32_t*)(esp + 8) == 0) return;
    if ((int32_t)*(uint32_t*)(esp + 8) >= 0) {
        v1 = 0x41e120;
    } else {
        *(uint32_t*)(esp + 8) = 0 - *(uint32_t*)(esp + 8);
        v1 = 0x41e280;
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
                *(uint32_t*)(unknown_ebp_41900b - 0xa) = *(uint32_t*)(unknown_ebp_41900b - 0xa) - 1;
                v7 = unknown_ebp_41900b - 0xc;
                v2 = unknown_ebp_41900b;
                v3 = unknown_esp_41900b;
                v1 = unknown_ebx_41900b;
                v8 = unknown_ecx_41900b;
            }
            *(uint32_t*)(v3 - 4) = v7;
            *(uint32_t*)(v3 - 8) = *(uint32_t*)(v2 + 8);
            sub_418d8d(v8 /* , more arguments unknown */);
        }
    } while (*(uint32_t*)(v2 + 0xc) != 0);
}

/* 0x419030 [partial] */
void sub_419030() {
    extern uint32_t g_41a080;
    __jump_indirect(g_41a080);
}

/* 0x419036 [complete] */
// assumes: i386_cdecl 3 (callee ret 3) at 3 calls with inferred arguments; 9 stores of stack arguments shown only as the arguments of their calls; saves of esi, ebx, edi not shown
uint32_t sub_419036(uint32_t stack_4) {
    extern uint32_t g_43cc20, g_43b5d4, g_43b5d0;
    uint32_t v1 = stack_4;
    if (v1 >= g_43cc20 || (*(uint8_t*)(*(uint32_t*)((uint32_t)((int32_t)v1 >> 5) * 4 + 0x43cb20) + (v1 & 0x1f) * 8 + 4) & 1) == 0) {
        g_43b5d4 = 0;
        g_43b5d0 = 9;
        return 0xffffffff;
    }
    uint32_t v2 = sub_411c35(v1, 0, 1);
    if (v2 == 0xffffffff) return 0xffffffff;
    uint32_t v3 = sub_411c35(v1, 0, 2);
    if (v2 == v3) return v3;
    sub_411c35(v1, v2, 0);
    return v3;
}

/* 0x4190ae [complete] */
uint32_t sub_4190ae(uint32_t stack_4) {
    return *(uint32_t*)(stack_4 + 0x10);
}

/* 0x4190b6 [complete] */
// assumes: i386_stdcall 2 (import prototype 2), i386_cdecl 1 (callee ret 1) at 3 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4190b6(uint32_t stack_4) {
    uint32_t v1;
    if (DeleteFileA(stack_4) != 0) {
        v1 = 0;
    } else {
        v1 = GetLastError();
    }
    if (v1 == 0) return 0;
    sub_415a44(v1);
    return 0xffffffff;
}

/* 0x4190e0 [complete] */
// assumes: i386_cdecl 1 (callee ret 1) at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_4190e0(uint32_t stack_4) {
    return sub_4190b6(stack_4);
}

/* 0x41912a [complete] */
// assumes: i386_cdecl 1 (caller cleanup 1) at 1 call with inferred arguments; a callee given a frame address touches only the object there; saves of ebp, ebx, esi, edi not shown
uint32_t sub_41912a(uint32_t stack_4) {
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
            v5 = sub_4111b8(v1);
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

/* 0x419170 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, edi, esi, ebx not shown
uint32_t sub_419170(uint8_t *stack_4, uint8_t *stack_8) {
    extern uint32_t g_43b66c;
    uint32_t v3, v4;
    uint8_t *v1 = stack_8;
    uint8_t *v2 = stack_4;
    if (g_43b66c != 0) {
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
                v3 = sub_410714(/*?*/ v3, /*?*/ v4);
                v4 = sub_410714(/* unknown arguments */);
                uint8_t v7 = v3;
                uint8_t v8 = v4;
                flags_t v9 = __flags_x86_subtract_subtract8(v7, v8);
                if (v7 != v8) return 0 - (uint32_t)(v7 < v8) + 1 - (uint32_t)__x86_cond_b(__flags_x86_subtract_borrow_subtract32(v4, v4, v9));
            }
        }
        return v4;
    }
    uint32_t v10 = 0x43b6ff;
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

/* 0x4191fc [partial] */
// assumes: i386_cdecl 4 (callee ret 4) at 4 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4191fc(uint32_t stack_4) {
    extern uint32_t g_43b66c;
    uint32_t v2, v3;
    *(uint32_t*)(esp - 4) = ebp;
    *(uint32_t*)(esp - 8) = ecx;
    *(uint32_t*)(esp - 0xc) = ebx;
    *(uint32_t*)(esp - 8) = 0;
    if (g_43b66c != 0) {
        *(uint32_t*)(esp - 0x10) = esi;
        *(uint32_t*)(esp - 0x14) = edi;
        uint32_t v1 = sub_4138f4(/*?*/ g_43b66c, /*?*/ 0x200, /*?*/ *(uint32_t*)(esp + 4), /*?*/ 0xffffffff, /*?*/ 0, /*?*/ 0, /*?*/ 0, /*?*/ 1);
        if (v1 == 0) {
            v2 = esp - 4;
            v3 = esp - 0x14;
        } else {
            *(uint32_t*)(esp - 0x18) = v1;
            sub_41033e(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x41033e's returns are not understood (depth-unknown) */
            v3 = unknown_esp_419252 + 4;
            *(uint32_t*)(unknown_ebp_419252 - 4) = unknown_eax_419252;
            if (unknown_eax_419252 != unknown_ebx_419252) {
                *(uint32_t*)unknown_esp_419252 = 1;
                *(uint32_t*)(unknown_esp_419252 - 4) = unknown_ebx_419252;
                *(uint32_t*)(unknown_esp_419252 - 8) = unknown_edi_419252;
                *(uint32_t*)(unknown_esp_419252 - 0xc) = unknown_eax_419252;
                *(uint32_t*)(unknown_esp_419252 - 0x10) = 0xffffffff;
                *(uint32_t*)(unknown_esp_419252 - 0x14) = *(uint32_t*)(unknown_ebp_419252 + 8);
                *(uint32_t*)(unknown_esp_419252 - 0x18) = unknown_esi_419252;
                *(uint32_t*)(unknown_esp_419252 - 0x1c) = g_43b66c;
                if (sub_4138f4(/* unknown arguments */) != 0) {
                    *(uint32_t*)unknown_esp_419252 = *(uint32_t*)(unknown_ebp_419252 - 4);
                    *(uint32_t*)(unknown_esp_419252 - 4) = *(uint32_t*)(unknown_ebp_419252 + 8);
                    sub_410ba0(/* unknown arguments */);
                }
            }
            v2 = unknown_ebp_419252;
        }
        *(uint32_t*)(v3 - 4) = *(uint32_t*)(v2 - 4);
        sub_410427(/* unknown arguments */);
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

/* 0x4192a0 [complete] */
// assumes: i386_cdecl 2 (callee ret 2) at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls; saves of ebp, edi, esi, ebx not shown
uint32_t sub_4192a0(uint8_t *stack_4, uint8_t *stack_8, uint32_t stack_c) {
    uint32_t local_14;
    extern uint32_t g_43b66c;
    uint32_t v4, v5;
    flags_t v6, v13;
    uint32_t v1 = stack_c;
    if (v1 == 0) return v1;
    uint8_t *v2 = stack_4;
    uint8_t *v3 = stack_8;
    if (g_43b66c != 0) {
        v4 = 0;
        v5 = 0;
        do {
            v5 = (v5 & 0xffffff00) | *v2;
            v4 = (v4 & 0xffffff00) | *v3;
            if (v5 == 0 || v4 == 0) break;
            v2 = v2 + 1;
            v3 = v3 + 1;
            local_14 = v1;
            v4 = sub_410714(/*?*/ v4, /*?*/ v5);
            v5 = sub_410714(/* unknown arguments */);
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
    uint32_t v7 = 0x43b664;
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

/* 0x41934d [partial] */
// assumes: i386_cdecl 2 (callee ret 2), i386_stdcall 4 (import prototype 4) at 6 calls with inferred arguments; a callee given a frame address touches only the object there; 7 stores of stack arguments shown only as the arguments of their calls; saves of ebp, esi, edi not shown
uint32_t sub_41934d() {
    uint32_t local_c, local_30, local_34, local_38, local_3c;
    extern uint32_t g_41e780, g_41e784;
    uint32_t v2;
    uint32_t v1 = g_41e780;
    if (v1 != 0xffffffff) {
        g_41e780 = 0xffffffff;
        return (uint8_t)v1;
    }
    if (g_41e784 == 0xffffffff) return 0xffffffff;
    if (g_41e784 == 0xfffffffe) sub_4194de();
    GetConsoleMode(g_41e784, &local_c);
    SetConsoleMode(g_41e784, 0);
    local_30 = esp - 8;
    local_34 = 1;
    local_38 = esp - 0x20;
    local_3c = g_41e784;
    while (true) {
        if (ReadConsoleInputA(/* unknown arguments */) == 0 || *(uint32_t*)(esp - 8) == 0) break;
        if (*(uint16_t*)(esp - 0x20) == 1 && *(uint32_t*)(esp - 0x1c) != 0) {
            v2 = *(uint8_t*)(esp - 0x12);
            if (*(uint8_t*)(esp - 0x12) != 0) {
                SetConsoleMode(g_41e784, local_c);
                return v2;
            }
            uint32_t v3 = sub_41941e(esp - 0x1c);
            if (v3 != 0) {
                v2 = *(uint8_t*)v3;
                g_41e780 = *(uint8_t*)(v3 + 1);
                SetConsoleMode(g_41e784, local_c);
                return v2;
            }
        }
        local_30 = esp - 8;
        local_34 = 1;
        local_38 = esp - 0x20;
        local_3c = g_41e784;
    }
    v2 = 0xffffffff;
    SetConsoleMode(g_41e784, local_c);
    return v2;
}

/* 0x41941e [complete] */
// assumes: saves of ebx, esi not shown
uint32_t sub_41941e(uint32_t stack_4) {
    uint32_t v4;
    uint32_t v1 = stack_4;
    uint32_t v2 = *(uint32_t*)(v1 + 0xc);
    if (((uint8_t)(v2 >> 8) & 1) == 0) {
        if ((v2 & 3) == 0) {
            if ((v2 & 0xc) == 0) {
                uint32_t v3 = *(uint16_t*)(v1 + 8);
                v4 = ((v2 & 0x10) == 0) ? v3 * 8 + 0x41e4b8 : v3 * 8 + 0x41e4ba;
            } else {
                v4 = (uint32_t)*(uint16_t*)(v1 + 8) * 8 + 0x41e4bc;
            }
        } else {
            v4 = (uint32_t)*(uint16_t*)(v1 + 8) * 8 + 0x41e4be;
        }
        uint8_t v5 = *(uint8_t*)v4;
        if (v5 != 0 && v5 != 0xe0) return 0;
        if (*(uint8_t*)(v4 + 1) == 0) v4 = 0;
        return v4;
    }
    uint16_t v6 = *(uint16_t*)(v1 + 8);
    uint32_t v7 = 0x41e440;
    uint32_t v8 = 0;
    while (*(uint16_t*)v7 != v6) {
        v7 = v7 + 0xa;
        v8 = v8 + 1;
        if ((int32_t)v7 >= 0x41e4b8) return 0;
    }
    if ((v2 & 3) != 0) return (v8 + v8 * 4) * 2 + 0x41e448;
    if ((v2 & 0xc) != 0) return (v8 + v8 * 4) * 2 + 0x41e446;
    uint32_t v9 = v8 + v8 * 4;
    if ((v2 & 0x10) == 0) return v9 * 2 + 0x41e442;
    return v9 * 2 + 0x41e444;
}

/* 0x4194de [complete] */
// assumes: i386_stdcall 1 (import prototype 1) at 1 call with inferred arguments; 7 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_4194de() {
    extern uint32_t g_41e784;
    uint32_t v1 = CreateFileA("CONIN$" /* 0x41a784 */, 0xc0000000, 3, 0, 3, 0, 0);
    g_41e784 = v1;
    return v1;
}

