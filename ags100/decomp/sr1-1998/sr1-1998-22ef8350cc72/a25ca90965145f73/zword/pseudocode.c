/* 0x10000 [partial] */
void sub_10000() {
    uint64_t v1;
    *(uint16_t*)((uint16_t)(sp - 2)) = bx;
    *(uint16_t*)((uint16_t)(sp - 4)) = cx;
    *(uint16_t*)((uint16_t)(sp - 6)) = es;
    *(uint16_t*)((uint16_t)(sp - 8)) = 0;
    *(uint16_t*)((uint16_t)(sp - 0xa)) = cs;
    sub_10281(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
    KERNEL_ordinal_91(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
    if ((uint16_t)unknown_ax_10014 == 0) {
        v1 = unknown_ax_10014;
        goto L_10107;
    }
    *(uint16_t*)((uint32_t)(unknown_ss_base_10014 + 0x14)) = 0xffff;
    *(uint16_t*)0x38 = (uint16_t)unknown_es_10014;
    *(uint16_t*)0x3e = (uint16_t)unknown_bx_10014;
    *(uint16_t*)0x3c = (uint16_t)unknown_si_10014;
    *(uint16_t*)0x3a = (uint16_t)unknown_di_10014;
    *(uint16_t*)0x40 = (uint16_t)unknown_dx_10014;
    *(uint16_t*)((uint16_t)((uint16_t)unknown_sp_10014 - 2)) = (uint16_t)unknown_ds_10014;
    __opaque("instruction or operand form is not modeled for 16-bit x86", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    *(uint16_t*)((uint16_t)((uint16_t)unknown_sp_10048 - 2)) = 0;
    KERNEL_ordinal_30(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
    *(uint16_t*)((uint16_t)((uint16_t)unknown_sp_1004d - 2)) = *(uint16_t*)0x3a;
    RSER_ordinal_5(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
    if ((uint16_t)unknown_ax_10056 != 0) __unknown_continuation(); /* opaque memory: control flow form is not modeled for 16-bit x86 */
    v1 = unknown_ax_10056;
    goto L_10107;
L_10107:
    *(uint16_t*)((uint16_t)((uint16_t)unknown_sp_10014 - 2)) = (uint16_t)((v1 & 0xffffffffffffff00) | 0xff);
    *(uint16_t*)((uint16_t)((uint16_t)unknown_sp_10014 - 4)) = (uint16_t)unknown_cs_10014;
    sub_14a2d(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
    __unknown_continuation(); /* opaque memory: control flow form is not modeled for 16-bit x86 */
}

/* 0x100ea [partial] */
void sub_100ea() {
    *(uint16_t*)((uint16_t)(sp - 2)) = si;
    *(uint16_t*)((uint16_t)(sp - 4)) = di;
    sub_1015a(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
    __unknown_continuation(); /* opaque memory: return form is not modeled for 16-bit x86 */
}

/* 0x100fc [partial] */
void sub_100fc() {
    __unknown_continuation(); /* opaque memory: return form is not modeled for 16-bit x86 */
}

/* 0x100fd [partial] */
void sub_100fd() {
    __unknown_continuation(); /* opaque memory: return form is not modeled for 16-bit x86 */
}

/* 0x100fe [partial] */
void sub_100fe() {
    __unknown_continuation(); /* opaque memory: control flow form is not modeled for 16-bit x86 */
}

/* 0x1015a [partial] */
void sub_1015a() {
    uint64_t v9, v11, v12;
    uint64_t v1 = ax;
    uint16_t v2 = di;
    uint64_t v3 = dx;
    uint16_t v4 = si;
    uint64_t v5 = bx;
    uint64_t v6 = es_base;
    uint16_t v7 = es;
    uint16_t v8 = sp;
    while (true) {
        v9 = (v1 & 0xffffffffffff00ff) | 0;
        uint16_t v10 = v2;
        v11 = (v3 & 0xffffffffffff0000) | v10;
        v12 = (v5 & 0xffffffffffff0000) | v4;
        while (true) {
            uint16_t v13 = v12;
            if (v13 == v10) break;
            if (*(uint8_t*)((uint32_t)(v6 + v13)) != 0xff) {
                uint32_t v14 = v6 + (uint16_t)(v13 + 1);
                if (*(uint8_t*)v14 >= (uint8_t)(v9 >> 8)) {
                    v9 = (v9 & 0xffffffffffff00ff) | ((uint64_t)*(uint8_t*)v14 << 8);
                    v11 = (v11 & 0xffffffffffff0000) | v13;
                }
            }
            v12 = (v12 & 0xffffffffffff0000) | (uint16_t)(v13 + 6);
        }
        uint16_t v15 = v11;
        if (v15 == v10) return;
        uint32_t v16 = v6 + v15;
        uint8_t v17 = *(uint8_t*)v16;
        *(uint8_t*)v16 = 0xff;
        *(uint16_t*)((uint16_t)(v8 - 2)) = v7;
        if (v17 == 0) {
            ((uint64_t (*)())*(uint16_t*)((uint32_t)(v6 + (uint16_t)(v15 + 2))))(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
            v8 = (unknown_sp_10193 & 0xffffffffffff0000) | (uint16_t)((uint16_t)unknown_sp_10193 + 2);
            v7 = *(uint16_t*)((uint16_t)unknown_sp_10193);
            v1 = 0;
            v2 = unknown_di_10193;
            v3 = 0;
            v4 = unknown_si_10193;
            v5 = 0;
            v6 = unknown_es_base_10193;
        } else {
            __opaque("control flow form is not modeled for 16-bit x86", memory);
            v8 = (unknown_sp_1018c & 0xffffffffffff0000) | (uint16_t)((uint16_t)unknown_sp_1018c + 2);
            v7 = *(uint16_t*)((uint16_t)unknown_sp_1018c);
            v1 = 0;
            v2 = unknown_di_1018c;
            v3 = 0;
            v4 = unknown_si_1018c;
            v5 = 0;
            v6 = unknown_es_base_1018c;
        }
    }
}

/* 0x10281 [partial] */
void sub_10281() {
    __unknown_continuation(); /* opaque memory: return form is not modeled for 16-bit x86 */
}

/* 0x149b1 [partial] */
void sub_149b1() {
    extern uint16_t g_2a44, g_2a36;
    uint16_t v2, v3;
    *(uint16_t*)((uint16_t)(sp - 2)) = bp;
    *(uint16_t*)((uint16_t)(sp - 4)) = si;
    uint16_t v1 = (sp & 0xffffffffffff0000) | (uint16_t)(sp - 6);
    *(uint16_t*)((uint16_t)(sp - 6)) = di;
    if (*(uint16_t*)((uint16_t)(sp + 6)) != 0) {
        v2 = cs;
    } else if ((uint16_t)ds == (uint16_t)ss) {
        v3 = cs;
        g_2a44 = 1;
    L_149f0:
        while (g_2a36 != 0) {
            g_2a36 = (uint16_t)(g_2a36 - 1);
            __opaque("control flow form is not modeled for 16-bit x86", memory);
            v1 = unknown_sp_149ec;
            v3 = unknown_cs_149ec;
        }
        *(uint16_t*)((uint16_t)(v1 - 2)) = v3;
        sub_100ea(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
        __opaque("control flow form is not modeled for 16-bit x86", memory);
        v1 = unknown_sp_149fc;
        v2 = unknown_cs_149fc;
    } else {
        *(uint16_t*)((uint16_t)(sp - 8)) = *(uint16_t*)0x3a;
        KERNEL_ordinal_48(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
        if ((int16_t)(uint16_t)unknown_ax_149c8 > 1 || g_2a44 != 0) {
            v1 = unknown_sp_149c8;
            v2 = unknown_cs_149c8;
        } else {
            v1 = unknown_sp_149c8;
            v3 = unknown_cs_149c8;
            g_2a44 = 1;
            goto L_149f0;
        }
    }
    *(uint16_t*)((uint16_t)(v1 - 2)) = v2;
    sub_100fd(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
    *(uint16_t*)((uint16_t)((uint16_t)unknown_sp_14a02 - 2)) = (uint16_t)unknown_cs_14a02;
    sub_100fc(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
    if (*(uint16_t*)((uint16_t)((uint16_t)unknown_bp_14a07 + 6)) != 0) return;
    if (*(uint16_t*)((uint16_t)((uint16_t)unknown_bp_14a07 + 8)) == 0) {
        __opaque("control flow form is not modeled for 16-bit x86", memory);
        __opaque("control flow form is not modeled for 16-bit x86", memory);
    }
    *(uint16_t*)((uint16_t)((uint16_t)unknown_sp_14a07 - 2)) = *(uint16_t*)((uint16_t)((uint16_t)unknown_bp_14a07 + 4));
    *(uint16_t*)((uint16_t)((uint16_t)unknown_sp_14a07 - 4)) = (uint16_t)unknown_cs_14a07;
    sub_100fe(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
}

/* 0x14a2d [partial] */
void sub_14a2d() {
    *(uint16_t*)((uint16_t)(sp - 2)) = bp + 1;
    *(uint16_t*)((uint16_t)(sp - 4)) = si;
    *(uint16_t*)((uint16_t)(sp - 6)) = di;
    *(uint16_t*)((uint16_t)(sp - 8)) = 0;
    *(uint16_t*)((uint16_t)(sp - 0xa)) = 0;
    *(uint16_t*)((uint16_t)(sp - 0xc)) = *(uint16_t*)((uint16_t)(sp + 4));
    sub_149b1(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
    __unknown_continuation(); /* opaque memory: return form is not modeled for 16-bit x86 */
}

