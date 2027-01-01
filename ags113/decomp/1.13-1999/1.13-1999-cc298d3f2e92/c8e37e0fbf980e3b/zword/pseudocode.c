/* 0x401310 [partial] */
void sub_401310() {
    extern uint32_t g_40e23c;
    __jump_indirect(g_40e23c);
}

/* 0x401318 [partial] */
void sub_401318() {
    *(uint32_t*)(esp - 4) = 0x401d50;
    MSVBVM50_ordinal_100(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401310's returns are not understood (tail) */
    *(uint8_t*)unknown_eax_40131d = (uint8_t)(*(uint8_t*)unknown_eax_40131d + (uint8_t)unknown_eax_40131d);
    *(uint8_t*)unknown_eax_40131d = (uint8_t)(*(uint8_t*)unknown_eax_40131d + (uint8_t)unknown_eax_40131d);
    *(uint8_t*)unknown_eax_40131d = (uint8_t)(*(uint8_t*)unknown_eax_40131d + (uint8_t)unknown_eax_40131d);
    *(uint8_t*)unknown_eax_40131d = *(uint8_t*)unknown_eax_40131d ^ (uint8_t)unknown_eax_40131d;
    *(uint8_t*)unknown_eax_40131d = (uint8_t)(*(uint8_t*)unknown_eax_40131d + (uint8_t)unknown_eax_40131d);
    *(uint8_t*)(unknown_eax_40131d + 1) = *(uint8_t*)(unknown_eax_40131d + 1) + (unknown_eax_40131d + 1);
    *(uint8_t*)(unknown_eax_40131d + 1) = *(uint8_t*)(unknown_eax_40131d + 1) + (unknown_eax_40131d + 1);
    *(uint8_t*)(unknown_eax_40131d + 1) = *(uint8_t*)(unknown_eax_40131d + 1) + (unknown_eax_40131d + 1);
    *(uint8_t*)(unknown_ecx_40131d - 0x503126cc) = (uint8_t)(*(uint8_t*)(unknown_ecx_40131d - 0x503126cc) + (uint8_t)unknown_ecx_40131d);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_ecx_401339 + 0x540004b) = *(uint32_t*)(unknown_ecx_401339 + 0x540004b) + unknown_ebx_401339 + (uint32_t)__x86_cond_b(unknown_flags_401339);
    uint32_t v1 = unknown_ecx_401339 - *(uint32_t*)(unknown_ebx_401339 + 0xcb);
    *(uint8_t*)unknown_eax_401339 = (uint8_t)(*(uint8_t*)unknown_eax_401339 + (uint8_t)unknown_eax_401339);
    *(uint8_t*)v1 = (uint8_t)(*(uint8_t*)v1 + (uint8_t)unknown_eax_401339);
    *(uint8_t*)unknown_eax_401339 = (uint8_t)(*(uint8_t*)unknown_eax_401339 + (uint8_t)unknown_eax_401339);
    *(uint8_t*)unknown_eax_401339 = (uint8_t)(*(uint8_t*)unknown_eax_401339 + (uint8_t)unknown_eax_401339);
    *(uint8_t*)unknown_eax_401339 = (uint8_t)(*(uint8_t*)unknown_eax_401339 + (uint8_t)unknown_eax_401339);
    *(uint8_t*)unknown_eax_401339 = (uint8_t)(*(uint8_t*)unknown_eax_401339 + (uint8_t)unknown_eax_401339);
    *(uint8_t*)(unknown_eax_401339 + 0x72) = (uint8_t)(*(uint8_t*)(unknown_eax_401339 + 0x72) + (uint8_t)(unknown_edx_401339 >> 8));
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_401356 - 4) = 0x6d;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint8_t*)unknown_eax_40135a = (uint8_t)(*(uint8_t*)unknown_eax_40135a + (uint8_t)unknown_eax_40135a);
    *(uint8_t*)unknown_eax_40135a = (uint8_t)(*(uint8_t*)unknown_eax_40135a + (uint8_t)unknown_eax_40135a);
    *(uint8_t*)unknown_eax_40135a = (uint8_t)(*(uint8_t*)unknown_eax_40135a + (uint8_t)unknown_eax_40135a);
    *(uint8_t*)unknown_eax_40135a = (uint8_t)(*(uint8_t*)unknown_eax_40135a + (uint8_t)unknown_eax_40135a);
    *(uint8_t*)unknown_eax_40135a = (uint8_t)(*(uint8_t*)unknown_eax_40135a + (uint8_t)unknown_eax_40135a);
    __x86_system_breakpoint();
    __trap();
}

/* 0x403f88 [partial] */
void sub_403f88() {
    extern uint32_t g_40b414;
    uint32_t v1 = g_40b414;
    if (v1 == 0) {
        *(uint32_t*)(esp - 4) = 0x403f78;
        ((uint32_t (*)())0x4011f0)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __jump_indirect(unknown_eax_403f9d);
    }
    __jump_indirect(v1);
}

/* 0x403fd4 [partial] */
void sub_403fd4() {
    extern uint32_t g_40b420;
    uint32_t v1 = g_40b420;
    if (v1 == 0) {
        *(uint32_t*)(esp - 4) = 0x403fc4;
        ((uint32_t (*)())0x4011f0)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __jump_indirect(unknown_eax_403fe9);
    }
    __jump_indirect(v1);
}

/* 0x404050 [partial] */
void sub_404050() {
    extern uint32_t g_40b438;
    uint32_t v1 = g_40b438;
    if (v1 == 0) {
        *(uint32_t*)(esp - 4) = 0x404040;
        ((uint32_t (*)())0x4011f0)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __jump_indirect(unknown_eax_404065);
    }
    __jump_indirect(v1);
}

/* 0x405a20 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_405a20(uint32_t stack_4) {
    extern uint32_t g_40e26c, g_40b024, g_40b038;
    uint16_t v85, v86;
    uint32_t v30, v32, v36, v64, v67, v71, v74, v77, v79, v87;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x9c) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0x9c;
    uint32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0xc) = 0x401000;
    *(uint32_t*)(esp - 0xa0) = v1;
    *(uint32_t*)(esp - 8) = 0;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = *(uint32_t*)(unknown_edi_405a54 + 0x30c);
    *(uint32_t*)(unknown_esp_405a54 - 4) = unknown_esi_405a54;
    *(uint32_t*)(unknown_ebp_405a54 - 0x18) = *(uint32_t*)(unknown_ebp_405a54 - 0x20) = *(uint32_t*)(unknown_ebp_405a54 - 0x24) = *(uint32_t*)(unknown_ebp_405a54 - 0x28) = *(uint32_t*)(unknown_ebp_405a54 - 0x2c) = *(uint32_t*)(unknown_ebp_405a54 - 0x30) = *(uint32_t*)(unknown_ebp_405a54 - 0x34) = *(uint32_t*)(unknown_ebp_405a54 - 0x38) = unknown_ebx_405a54;
    *(uint32_t*)(unknown_ebp_405a54 - 0x3c) = unknown_ebx_405a54;
    *(uint32_t*)(unknown_ebp_405a54 - 0x84) = v3;
    ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405a7f - 4) = unknown_eax_405a7f;
    *(uint32_t*)(unknown_esp_405a7f - 8) = unknown_ebp_405a7f - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405a86 - 4) = unknown_ebp_405a86 - 0x34;
    *(uint32_t*)(unknown_esp_405a86 - 8) = unknown_ebx_405a86;
    uint32_t v4 = *(uint32_t*)unknown_eax_405a86;
    *(uint32_t*)(unknown_esp_405a86 - 0xc) = unknown_eax_405a86;
    ((uint32_t (*)())*(uint32_t*)(v4 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405a96 < (int32_t)unknown_ebx_405a96) {
        *(uint32_t*)(unknown_esp_405a96 - 4) = 0x40;
        *(uint32_t*)(unknown_esp_405a96 - 8) = 0x404140;
        *(uint32_t*)(unknown_esp_405a96 - 0xc) = unknown_edi_405a96;
        *(uint32_t*)(unknown_esp_405a96 - 0x10) = unknown_eax_405a96;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v5 = *(uint32_t*)(unknown_ebp_405a96 - 0x34);
    *(uint32_t*)(unknown_esp_405a96 - 4) = unknown_ebp_405a96 - 0x20;
    *(uint32_t*)(unknown_esp_405a96 - 8) = v5;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v5 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405ab8 < (int32_t)unknown_ebx_405ab8) {
        *(uint32_t*)(unknown_esp_405ab8 - 4) = 0xa0;
        *(uint32_t*)(unknown_esp_405ab8 - 8) = 0x404150;
        *(uint32_t*)(unknown_esp_405ab8 - 0xc) = unknown_edi_405ab8;
        *(uint32_t*)(unknown_esp_405ab8 - 0x10) = unknown_eax_405ab8;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405ab8 - 0x20) = unknown_ebx_405ab8;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    uint32_t v6 = *(uint32_t*)unknown_esi_405aed;
    *(uint32_t*)(unknown_esp_405aed - 4) = unknown_ebp_405aed - 0x28;
    uint32_t v7 = *(uint32_t*)(v6 + 0x70c);
    *(uint32_t*)(unknown_esp_405aed - 8) = unknown_ebp_405aed - 0x24;
    *(uint32_t*)(unknown_esp_405aed - 0xc) = unknown_esi_405aed + 0x38;
    *(uint32_t*)(unknown_esp_405aed - 0x10) = unknown_esi_405aed;
    *(uint32_t*)(unknown_ebp_405aed - 0x88) = v7;
    ((uint32_t (*)())v7)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405b0e < (int32_t)unknown_ebx_405b0e) {
        *(uint32_t*)(unknown_esp_405b0e - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_405b0e - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_405b0e - 0xc) = unknown_esi_405b0e;
        *(uint32_t*)(unknown_esp_405b0e - 0x10) = unknown_eax_405b0e;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_405b0e - 4) = unknown_ebp_405b0e - 0x28;
    *(uint32_t*)(unknown_esp_405b0e - 8) = unknown_ebp_405b0e - 0x24;
    *(uint32_t*)(unknown_esp_405b0e - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405b30 + 8) = unknown_ebp_405b30 - 0x34;
    *(uint32_t*)(unknown_esp_405b30 + 4) = unknown_ebp_405b30 - 0x30;
    *(uint32_t*)unknown_esp_405b30 = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405b43 + 8) = unknown_esi_405b43;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405b43 - 0x84))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405b4d - 4) = unknown_eax_405b4d;
    *(uint32_t*)(unknown_esp_405b4d - 8) = unknown_ebp_405b4d - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405b58 - 4) = unknown_ebp_405b58 - 0x34;
    *(uint32_t*)(unknown_esp_405b58 - 8) = 1;
    uint32_t v8 = *(uint32_t*)unknown_eax_405b58;
    *(uint32_t*)(unknown_esp_405b58 - 0xc) = unknown_eax_405b58;
    ((uint32_t (*)())*(uint32_t*)(v8 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405b69 < 0) {
        *(uint32_t*)(unknown_esp_405b69 - 4) = 0x40;
        *(uint32_t*)(unknown_esp_405b69 - 8) = 0x404140;
        *(uint32_t*)(unknown_esp_405b69 - 0xc) = unknown_ebx_405b69;
        *(uint32_t*)(unknown_esp_405b69 - 0x10) = unknown_eax_405b69;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v9 = *(uint32_t*)(unknown_ebp_405b69 - 0x34);
    *(uint32_t*)(unknown_esp_405b69 - 4) = unknown_ebp_405b69 - 0x20;
    *(uint32_t*)(unknown_esp_405b69 - 8) = v9;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v9 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405b8b < 0) {
        *(uint32_t*)(unknown_esp_405b8b - 4) = 0xa0;
        *(uint32_t*)(unknown_esp_405b8b - 8) = 0x404150;
        *(uint32_t*)(unknown_esp_405b8b - 0xc) = unknown_ebx_405b8b;
        *(uint32_t*)(unknown_esp_405b8b - 0x10) = unknown_eax_405b8b;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405b8b - 0x20) = 0;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405bbe - 4) = unknown_ebp_405bbe - 0x28;
    *(uint32_t*)(unknown_esp_405bbe - 8) = unknown_ebp_405bbe - 0x24;
    *(uint32_t*)(unknown_esp_405bbe - 0xc) = unknown_esi_405bbe + 0x38;
    *(uint32_t*)(unknown_esp_405bbe - 0x10) = unknown_esi_405bbe;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405bbe - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405bd1 < 0) {
        *(uint32_t*)(unknown_esp_405bd1 - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_405bd1 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_405bd1 - 0xc) = unknown_esi_405bd1;
        *(uint32_t*)(unknown_esp_405bd1 - 0x10) = unknown_eax_405bd1;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_405bd1 - 4) = unknown_ebp_405bd1 - 0x28;
    *(uint32_t*)(unknown_esp_405bd1 - 8) = unknown_ebp_405bd1 - 0x24;
    *(uint32_t*)(unknown_esp_405bd1 - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405bf7 + 8) = unknown_ebp_405bf7 - 0x34;
    *(uint32_t*)(unknown_esp_405bf7 + 4) = unknown_ebp_405bf7 - 0x30;
    *(uint32_t*)unknown_esp_405bf7 = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405c0a + 8) = unknown_esi_405c0a;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405c0a - 0x84))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405c14 - 4) = unknown_eax_405c14;
    *(uint32_t*)(unknown_esp_405c14 - 8) = unknown_ebp_405c14 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405c1f - 4) = unknown_ebp_405c1f - 0x34;
    *(uint32_t*)(unknown_esp_405c1f - 8) = 2;
    uint32_t v10 = *(uint32_t*)unknown_eax_405c1f;
    *(uint32_t*)(unknown_esp_405c1f - 0xc) = unknown_eax_405c1f;
    ((uint32_t (*)())*(uint32_t*)(v10 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405c30 < 0) {
        *(uint32_t*)(unknown_esp_405c30 - 4) = 0x40;
        *(uint32_t*)(unknown_esp_405c30 - 8) = 0x404140;
        *(uint32_t*)(unknown_esp_405c30 - 0xc) = unknown_ebx_405c30;
        *(uint32_t*)(unknown_esp_405c30 - 0x10) = unknown_eax_405c30;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v11 = *(uint32_t*)(unknown_ebp_405c30 - 0x34);
    *(uint32_t*)(unknown_esp_405c30 - 4) = unknown_ebp_405c30 - 0x20;
    *(uint32_t*)(unknown_esp_405c30 - 8) = v11;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v11 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405c52 < 0) {
        *(uint32_t*)(unknown_esp_405c52 - 4) = 0xa0;
        *(uint32_t*)(unknown_esp_405c52 - 8) = 0x404150;
        *(uint32_t*)(unknown_esp_405c52 - 0xc) = unknown_ebx_405c52;
        *(uint32_t*)(unknown_esp_405c52 - 0x10) = unknown_eax_405c52;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405c52 - 0x20) = 0;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405c85 - 4) = unknown_ebp_405c85 - 0x28;
    *(uint32_t*)(unknown_esp_405c85 - 8) = unknown_ebp_405c85 - 0x24;
    *(uint32_t*)(unknown_esp_405c85 - 0xc) = unknown_esi_405c85 + 0x38;
    *(uint32_t*)(unknown_esp_405c85 - 0x10) = unknown_esi_405c85;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405c85 - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405c98 < 0) {
        *(uint32_t*)(unknown_esp_405c98 - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_405c98 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_405c98 - 0xc) = unknown_esi_405c98;
        *(uint32_t*)(unknown_esp_405c98 - 0x10) = unknown_eax_405c98;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_405c98 - 4) = unknown_ebp_405c98 - 0x28;
    *(uint32_t*)(unknown_esp_405c98 - 8) = unknown_ebp_405c98 - 0x24;
    *(uint32_t*)(unknown_esp_405c98 - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405cbe + 8) = unknown_ebp_405cbe - 0x34;
    *(uint32_t*)(unknown_esp_405cbe + 4) = unknown_ebp_405cbe - 0x30;
    *(uint32_t*)unknown_esp_405cbe = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405cd1 + 8) = unknown_esi_405cd1;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405cd1 - 0x84))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405cdb - 4) = unknown_eax_405cdb;
    *(uint32_t*)(unknown_esp_405cdb - 8) = unknown_ebp_405cdb - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405ce6 - 4) = unknown_ebp_405ce6 - 0x34;
    *(uint32_t*)(unknown_esp_405ce6 - 8) = 3;
    uint32_t v12 = *(uint32_t*)unknown_eax_405ce6;
    *(uint32_t*)(unknown_esp_405ce6 - 0xc) = unknown_eax_405ce6;
    ((uint32_t (*)())*(uint32_t*)(v12 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405cf7 < 0) {
        *(uint32_t*)(unknown_esp_405cf7 - 4) = 0x40;
        *(uint32_t*)(unknown_esp_405cf7 - 8) = 0x404140;
        *(uint32_t*)(unknown_esp_405cf7 - 0xc) = unknown_ebx_405cf7;
        *(uint32_t*)(unknown_esp_405cf7 - 0x10) = unknown_eax_405cf7;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v13 = *(uint32_t*)(unknown_ebp_405cf7 - 0x34);
    *(uint32_t*)(unknown_esp_405cf7 - 4) = unknown_ebp_405cf7 - 0x20;
    *(uint32_t*)(unknown_esp_405cf7 - 8) = v13;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v13 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405d19 < 0) {
        *(uint32_t*)(unknown_esp_405d19 - 4) = 0xa0;
        *(uint32_t*)(unknown_esp_405d19 - 8) = 0x404150;
        *(uint32_t*)(unknown_esp_405d19 - 0xc) = unknown_ebx_405d19;
        *(uint32_t*)(unknown_esp_405d19 - 0x10) = unknown_eax_405d19;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405d19 - 0x20) = 0;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405d4c - 4) = unknown_ebp_405d4c - 0x28;
    *(uint32_t*)(unknown_esp_405d4c - 8) = unknown_ebp_405d4c - 0x24;
    *(uint32_t*)(unknown_esp_405d4c - 0xc) = unknown_esi_405d4c + 0x38;
    *(uint32_t*)(unknown_esp_405d4c - 0x10) = unknown_esi_405d4c;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405d4c - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405d5f < 0) {
        *(uint32_t*)(unknown_esp_405d5f - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_405d5f - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_405d5f - 0xc) = unknown_esi_405d5f;
        *(uint32_t*)(unknown_esp_405d5f - 0x10) = unknown_eax_405d5f;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_405d5f - 4) = unknown_ebp_405d5f - 0x28;
    *(uint32_t*)(unknown_esp_405d5f - 8) = unknown_ebp_405d5f - 0x24;
    *(uint32_t*)(unknown_esp_405d5f - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405d85 + 8) = unknown_ebp_405d85 - 0x34;
    *(uint32_t*)(unknown_esp_405d85 + 4) = unknown_ebp_405d85 - 0x30;
    *(uint32_t*)unknown_esp_405d85 = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    uint32_t v14 = *(uint32_t*)unknown_esi_405d98;
    *(uint32_t*)(unknown_esp_405d98 + 8) = unknown_esi_405d98;
    ((uint32_t (*)())*(uint32_t*)(v14 + 0x308))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405da4 - 4) = unknown_eax_405da4;
    *(uint32_t*)(unknown_esp_405da4 - 8) = unknown_ebp_405da4 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405daf - 4) = unknown_ebp_405daf - 0x20;
    *(uint32_t*)(unknown_esp_405daf - 8) = unknown_eax_405daf;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_405daf + 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405dbe < 0) {
        *(uint32_t*)(unknown_esp_405dbe - 4) = 0xa8;
        *(uint32_t*)(unknown_esp_405dbe - 8) = 0x4041d4;
        *(uint32_t*)(unknown_esp_405dbe - 0xc) = unknown_ebx_405dbe;
        *(uint32_t*)(unknown_esp_405dbe - 0x10) = unknown_eax_405dbe;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405dbe - 0x20) = 0;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405df1 - 4) = unknown_ebp_405df1 - 0x28;
    *(uint32_t*)(unknown_esp_405df1 - 8) = unknown_ebp_405df1 - 0x24;
    *(uint32_t*)(unknown_esp_405df1 - 0xc) = unknown_esi_405df1 + 0x38;
    *(uint32_t*)(unknown_esp_405df1 - 0x10) = unknown_esi_405df1;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405df1 - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405e04 < 0) {
        *(uint32_t*)(unknown_esp_405e04 - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_405e04 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_405e04 - 0xc) = unknown_esi_405e04;
        *(uint32_t*)(unknown_esp_405e04 - 0x10) = unknown_eax_405e04;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_405e04 - 4) = unknown_ebp_405e04 - 0x28;
    *(uint32_t*)(unknown_esp_405e04 - 8) = unknown_ebp_405e04 - 0x24;
    *(uint32_t*)(unknown_esp_405e04 - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v15 = *(uint32_t*)unknown_esi_405e36;
    *(uint32_t*)(unknown_esp_405e36 - 4) = unknown_esi_405e36;
    ((uint32_t (*)())*(uint32_t*)(v15 + 0x318))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405e3f - 4) = unknown_eax_405e3f;
    *(uint32_t*)(unknown_esp_405e3f - 8) = unknown_ebp_405e3f - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405e4a - 4) = unknown_ebp_405e4a - 0x38;
    *(uint32_t*)(unknown_esp_405e4a - 8) = unknown_eax_405e4a;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_405e4a + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405e59 < 0) {
        *(uint32_t*)(unknown_esp_405e59 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_405e59 - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_405e59 - 0xc) = unknown_ebx_405e59;
        *(uint32_t*)(unknown_esp_405e59 - 0x10) = unknown_eax_405e59;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405e59 - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_405e59 - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    uint32_t v16 = *(uint32_t*)unknown_esi_405e8b;
    *(uint32_t*)(unknown_esp_405e8b - 4) = unknown_ebp_405e8b - 0x3c;
    uint32_t v17 = *(uint32_t*)(v16 + 0x704);
    *(uint32_t*)(unknown_esp_405e8b - 8) = unknown_ebp_405e8b - 0x20;
    *(uint32_t*)(unknown_esp_405e8b - 0xc) = unknown_esi_405e8b;
    *(uint32_t*)(unknown_ebp_405e8b - 0x8c) = v17;
    ((uint32_t (*)())v17)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405ea8 < 0) {
        *(uint32_t*)(unknown_esp_405ea8 - 4) = 0x704;
        *(uint32_t*)(unknown_esp_405ea8 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_405ea8 - 0xc) = unknown_esi_405ea8;
        *(uint32_t*)(unknown_esp_405ea8 - 0x10) = unknown_eax_405ea8;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405ecc - 4) = unknown_esi_405ecc;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_405ecc + 0x310))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405ed3 - 4) = unknown_eax_405ed3;
    *(uint32_t*)(unknown_esp_405ed3 - 8) = unknown_ebp_405ed3 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405ede - 4) = unknown_ebp_405ede - 0x38;
    *(uint32_t*)(unknown_esp_405ede - 8) = unknown_eax_405ede;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_405ede + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405eed < 0) {
        *(uint32_t*)(unknown_esp_405eed - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_405eed - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_405eed - 0xc) = unknown_ebx_405eed;
        *(uint32_t*)(unknown_esp_405eed - 0x10) = unknown_eax_405eed;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405eed - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_405eed - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405f1f - 4) = unknown_ebp_405f1f - 0x3c;
    *(uint32_t*)(unknown_esp_405f1f - 8) = unknown_ebp_405f1f - 0x20;
    *(uint32_t*)(unknown_esp_405f1f - 0xc) = unknown_esi_405f1f;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405f1f - 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405f2e < 0) {
        *(uint32_t*)(unknown_esp_405f2e - 4) = 0x704;
        *(uint32_t*)(unknown_esp_405f2e - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_405f2e - 0xc) = unknown_esi_405f2e;
        *(uint32_t*)(unknown_esp_405f2e - 0x10) = unknown_eax_405f2e;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v18 = *(uint32_t*)unknown_esi_405f56;
    *(uint32_t*)(unknown_esp_405f56 - 4) = unknown_esi_405f56;
    ((uint32_t (*)())*(uint32_t*)(v18 + 0x31c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405f5f - 4) = unknown_eax_405f5f;
    *(uint32_t*)(unknown_esp_405f5f - 8) = unknown_ebp_405f5f - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405f6a - 4) = unknown_ebp_405f6a - 0x38;
    *(uint32_t*)(unknown_esp_405f6a - 8) = unknown_eax_405f6a;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_405f6a + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405f79 < 0) {
        *(uint32_t*)(unknown_esp_405f79 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_405f79 - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_405f79 - 0xc) = unknown_ebx_405f79;
        *(uint32_t*)(unknown_esp_405f79 - 0x10) = unknown_eax_405f79;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405f79 - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_405f79 - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405fab - 4) = unknown_ebp_405fab - 0x3c;
    *(uint32_t*)(unknown_esp_405fab - 8) = unknown_ebp_405fab - 0x20;
    *(uint32_t*)(unknown_esp_405fab - 0xc) = unknown_esi_405fab;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405fab - 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405fba < 0) {
        *(uint32_t*)(unknown_esp_405fba - 4) = 0x704;
        *(uint32_t*)(unknown_esp_405fba - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_405fba - 0xc) = unknown_esi_405fba;
        *(uint32_t*)(unknown_esp_405fba - 0x10) = unknown_eax_405fba;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v19 = *(uint32_t*)unknown_esi_405fe2;
    *(uint32_t*)(unknown_esp_405fe2 - 4) = unknown_esi_405fe2;
    ((uint32_t (*)())*(uint32_t*)(v19 + 0x314))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405feb - 4) = unknown_eax_405feb;
    *(uint32_t*)(unknown_esp_405feb - 8) = unknown_ebp_405feb - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405ff6 - 4) = unknown_ebp_405ff6 - 0x38;
    *(uint32_t*)(unknown_esp_405ff6 - 8) = unknown_eax_405ff6;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_405ff6 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406005 < 0) {
        *(uint32_t*)(unknown_esp_406005 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_406005 - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_406005 - 0xc) = unknown_ebx_406005;
        *(uint32_t*)(unknown_esp_406005 - 0x10) = unknown_eax_406005;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_406005 - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_406005 - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406037 - 4) = unknown_ebp_406037 - 0x3c;
    *(uint32_t*)(unknown_esp_406037 - 8) = unknown_ebp_406037 - 0x20;
    *(uint32_t*)(unknown_esp_406037 - 0xc) = unknown_esi_406037;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406037 - 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406046 < 0) {
        *(uint32_t*)(unknown_esp_406046 - 4) = 0x704;
        *(uint32_t*)(unknown_esp_406046 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_406046 - 0xc) = unknown_esi_406046;
        *(uint32_t*)(unknown_esp_406046 - 0x10) = unknown_eax_406046;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v20 = g_40b024;
    if (v20 == 0) {
        *(uint32_t*)(unknown_esp_40606e - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_40606e - 8) = 0x402b70;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v20 = g_40b024;
    }
    uint32_t v21 = *(uint32_t*)v20;
    *(uint32_t*)(unknown_esp_40606e - 4) = v20;
    ((uint32_t (*)())*(uint32_t*)(v21 + 0x314))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406095 - 4) = unknown_eax_406095;
    *(uint32_t*)(unknown_esp_406095 - 8) = unknown_ebp_406095 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4060a0 - 4) = unknown_ebp_4060a0 - 0x38;
    *(uint32_t*)(unknown_esp_4060a0 - 8) = unknown_eax_4060a0;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4060a0 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4060af < 0) {
        *(uint32_t*)(unknown_esp_4060af - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_4060af - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_4060af - 0xc) = unknown_ebx_4060af;
        *(uint32_t*)(unknown_esp_4060af - 0x10) = unknown_eax_4060af;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_4060af - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_4060af - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4060e1 - 4) = unknown_ebp_4060e1 - 0x3c;
    *(uint32_t*)(unknown_esp_4060e1 - 8) = unknown_ebp_4060e1 - 0x20;
    *(uint32_t*)(unknown_esp_4060e1 - 0xc) = unknown_esi_4060e1;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4060e1 - 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4060f0 < 0) {
        *(uint32_t*)(unknown_esp_4060f0 - 4) = 0x704;
        *(uint32_t*)(unknown_esp_4060f0 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_4060f0 - 0xc) = unknown_esi_4060f0;
        *(uint32_t*)(unknown_esp_4060f0 - 0x10) = unknown_eax_4060f0;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v22 = g_40b024;
    if (v22 == 0) {
        *(uint32_t*)(unknown_esp_406118 - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_406118 - 8) = 0x402b70;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v22 = g_40b024;
    }
    uint32_t v23 = *(uint32_t*)v22;
    *(uint32_t*)(unknown_esp_406118 - 4) = v22;
    ((uint32_t (*)())*(uint32_t*)(v23 + 0x310))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40613f - 4) = unknown_eax_40613f;
    *(uint32_t*)(unknown_esp_40613f - 8) = unknown_ebp_40613f - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40614a - 4) = unknown_ebp_40614a - 0x38;
    *(uint32_t*)(unknown_esp_40614a - 8) = unknown_eax_40614a;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40614a + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406159 < 0) {
        *(uint32_t*)(unknown_esp_406159 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_406159 - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_406159 - 0xc) = unknown_ebx_406159;
        *(uint32_t*)(unknown_esp_406159 - 0x10) = unknown_eax_406159;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_406159 - 4) = *(uint32_t*)(unknown_ebp_406159 - 0x38);
    __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40618e - 4) = unknown_ebp_40618e - 0x24;
    *(uint32_t*)(unknown_esp_40618e - 8) = unknown_ebp_40618e - 0x20;
    *(uint32_t*)(unknown_esp_40618e - 0xc) = unknown_esi_40618e + 0x38;
    *(uint32_t*)(unknown_esp_40618e - 0x10) = unknown_esi_40618e;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40618e - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4061a1 < 0) {
        *(uint32_t*)(unknown_esp_4061a1 - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_4061a1 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_4061a1 - 0xc) = unknown_esi_4061a1;
        *(uint32_t*)(unknown_esp_4061a1 - 0x10) = unknown_eax_4061a1;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_4061a1 - 4) = unknown_ebp_4061a1 - 0x24;
    *(uint32_t*)(unknown_esp_4061a1 - 8) = unknown_ebp_4061a1 - 0x20;
    *(uint32_t*)(unknown_esp_4061a1 - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v24 = g_40b024;
    if (v24 == 0) {
        *(uint32_t*)(unknown_esp_4061d3 - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_4061d3 - 8) = 0x402b70;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v24 = g_40b024;
    }
    uint32_t v25 = *(uint32_t*)v24;
    *(uint32_t*)(unknown_esp_4061d3 - 4) = v24;
    ((uint32_t (*)())*(uint32_t*)(v25 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4061fa - 4) = unknown_eax_4061fa;
    *(uint32_t*)(unknown_esp_4061fa - 8) = unknown_ebp_4061fa - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406205 - 4) = unknown_ebp_406205 - 0x38;
    *(uint32_t*)(unknown_esp_406205 - 8) = unknown_eax_406205;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_406205 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406214 < 0) {
        *(uint32_t*)(unknown_esp_406214 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_406214 - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_406214 - 0xc) = unknown_ebx_406214;
        *(uint32_t*)(unknown_esp_406214 - 0x10) = unknown_eax_406214;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_406214 - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_406214 - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406246 - 4) = unknown_ebp_406246 - 0x3c;
    *(uint32_t*)(unknown_esp_406246 - 8) = unknown_ebp_406246 - 0x20;
    *(uint32_t*)(unknown_esp_406246 - 0xc) = unknown_esi_406246;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406246 - 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406255 < 0) {
        *(uint32_t*)(unknown_esp_406255 - 4) = 0x704;
        *(uint32_t*)(unknown_esp_406255 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_406255 - 0xc) = unknown_esi_406255;
        *(uint32_t*)(unknown_esp_406255 - 0x10) = unknown_eax_406255;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v26 = g_40b024;
    if (v26 == 0) {
        *(uint32_t*)(unknown_esp_40627d - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_40627d - 8) = 0x402b70;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v26 = g_40b024;
    }
    uint32_t v27 = *(uint32_t*)v26;
    *(uint32_t*)(unknown_esp_40627d - 4) = v26;
    ((uint32_t (*)())*(uint32_t*)(v27 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4062a4 - 4) = unknown_eax_4062a4;
    *(uint32_t*)(unknown_esp_4062a4 - 8) = unknown_ebp_4062a4 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4062af - 4) = unknown_ebp_4062af - 0x38;
    *(uint32_t*)(unknown_esp_4062af - 8) = unknown_eax_4062af;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4062af + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4062be < 0) {
        *(uint32_t*)(unknown_esp_4062be - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_4062be - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_4062be - 0xc) = unknown_ebx_4062be;
        *(uint32_t*)(unknown_esp_4062be - 0x10) = unknown_eax_4062be;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_4062be - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_4062be - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4062f0 - 4) = unknown_ebp_4062f0 - 0x3c;
    *(uint32_t*)(unknown_esp_4062f0 - 8) = unknown_ebp_4062f0 - 0x20;
    *(uint32_t*)(unknown_esp_4062f0 - 0xc) = unknown_esi_4062f0;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4062f0 - 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4062ff < 0) {
        *(uint32_t*)(unknown_esp_4062ff - 4) = 0x704;
        *(uint32_t*)(unknown_esp_4062ff - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_4062ff - 0xc) = unknown_esi_4062ff;
        *(uint32_t*)(unknown_esp_4062ff - 0x10) = unknown_eax_4062ff;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v28 = g_40b024;
    if (v28 == 0) {
        *(uint32_t*)(unknown_esp_406327 - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_406327 - 8) = 0x402b70;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v28 = g_40b024;
    }
    uint32_t v29 = *(uint32_t*)v28;
    *(uint32_t*)(unknown_esp_406327 - 4) = v28;
    ((uint32_t (*)())*(uint32_t*)(v29 + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40634e - 4) = unknown_eax_40634e;
    *(uint32_t*)(unknown_esp_40634e - 8) = unknown_ebp_40634e - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406359 - 4) = unknown_ebp_406359 - 0x38;
    *(uint32_t*)(unknown_esp_406359 - 8) = unknown_eax_406359;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_406359 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406368 < 0) {
        *(uint32_t*)(unknown_esp_406368 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_406368 - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_406368 - 0xc) = unknown_ebx_406368;
        *(uint32_t*)(unknown_esp_406368 - 0x10) = unknown_eax_406368;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    if ((uint16_t)unknown_ebx_406392 == 0) {
        v30 = g_40b024;
        if (v30 == 0) {
            *(uint32_t*)(unknown_esp_406392 - 4) = 0x40b024;
            *(uint32_t*)(unknown_esp_406392 - 8) = 0x402b70;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v30 = g_40b024;
        }
        uint32_t v31 = *(uint32_t*)v30;
        *(uint32_t*)(unknown_esp_406392 - 4) = v30;
        ((uint32_t (*)())*(uint32_t*)(v31 + 0x2fc))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_406416 - 4) = unknown_eax_406416;
        *(uint32_t*)(unknown_esp_406416 - 8) = unknown_ebp_406416 - 0x30;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_406421 - 4) = unknown_ebp_406421 - 0x20;
        *(uint32_t*)(unknown_esp_406421 - 8) = unknown_eax_406421;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_406421 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_406430 < 0) {
            *(uint32_t*)(unknown_esp_406430 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_406430 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_406430 - 0xc) = unknown_ebx_406430;
            *(uint32_t*)(unknown_esp_406430 - 0x10) = unknown_eax_406430;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_406430 - 0x20) = 0;
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        *(uint32_t*)(unknown_esp_406463 - 4) = unknown_ebp_406463 - 0x28;
        *(uint32_t*)(unknown_esp_406463 - 8) = unknown_ebp_406463 - 0x24;
        *(uint32_t*)(unknown_esp_406463 - 0xc) = unknown_esi_406463 + 0x38;
        *(uint32_t*)(unknown_esp_406463 - 0x10) = unknown_esi_406463;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406463 - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_406476 < 0) {
            *(uint32_t*)(unknown_esp_406476 - 4) = 0x70c;
            *(uint32_t*)(unknown_esp_406476 - 8) = 0x403d84;
            *(uint32_t*)(unknown_esp_406476 - 0xc) = unknown_esi_406476;
            *(uint32_t*)(unknown_esp_406476 - 0x10) = unknown_eax_406476;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_406476 - 4) = unknown_ebp_406476 - 0x28;
        *(uint32_t*)(unknown_esp_406476 - 8) = unknown_ebp_406476 - 0x24;
        *(uint32_t*)(unknown_esp_406476 - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        v32 = unknown_esp_4064a8;
    } else {
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4063b2 - 4) = unknown_ebp_4063b2 - 0x24;
        *(uint32_t*)(unknown_esp_4063b2 - 8) = unknown_ebp_4063b2 - 0x20;
        *(uint32_t*)(unknown_esp_4063b2 - 0xc) = unknown_esi_4063b2 + 0x38;
        *(uint32_t*)(unknown_esp_4063b2 - 0x10) = unknown_esi_4063b2;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4063b2 - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4063c1 < 0) {
            *(uint32_t*)(unknown_esp_4063c1 - 4) = 0x70c;
            *(uint32_t*)(unknown_esp_4063c1 - 8) = 0x403d84;
            *(uint32_t*)(unknown_esp_4063c1 - 0xc) = unknown_esi_4063c1;
            *(uint32_t*)(unknown_esp_4063c1 - 0x10) = unknown_eax_4063c1;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_4063c1 - 4) = unknown_ebp_4063c1 - 0x24;
        *(uint32_t*)(unknown_esp_4063c1 - 8) = unknown_ebp_4063c1 - 0x20;
        *(uint32_t*)(unknown_esp_4063c1 - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        v32 = unknown_esp_4063e7 + 0xc;
    }
    uint32_t v33 = g_40b038;
    if (v33 == 0) {
        *(uint32_t*)(v32 - 4) = 0x40b038;
        *(uint32_t*)(v32 - 8) = 0x4022ac;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v33 = g_40b038;
        v32 = unknown_esp_4064c1;
    }
    uint32_t v34 = *(uint32_t*)v33;
    *(uint32_t*)(v32 - 4) = v33;
    ((uint32_t (*)())*(uint32_t*)(v34 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4064cf - 4) = unknown_eax_4064cf;
    *(uint32_t*)(unknown_esp_4064cf - 8) = unknown_ebp_4064cf - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4064da - 4) = unknown_ebp_4064da - 0x38;
    *(uint32_t*)(unknown_esp_4064da - 8) = unknown_eax_4064da;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4064da + 0xd8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4064e9 < 0) {
        *(uint32_t*)(unknown_esp_4064e9 - 4) = 0xd8;
        *(uint32_t*)(unknown_esp_4064e9 - 8) = 0x404460;
        *(uint32_t*)(unknown_esp_4064e9 - 0xc) = unknown_ebx_4064e9;
        *(uint32_t*)(unknown_esp_4064e9 - 0x10) = unknown_eax_4064e9;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_4064e9 - 0x58) = *(uint32_t*)(unknown_ebp_4064e9 - 0x38);
    *(uint32_t*)(unknown_ebp_4064e9 - 0x1c) = 1;
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v35 = unknown_esp_406515;
    while ((int16_t)*(uint16_t*)(unknown_ebp_406515 - 0x1c) <= (int16_t)*(uint16_t*)(unknown_ebp_406515 - 0x58)) {
        v36 = g_40b038;
        if (v36 == 0) {
            *(uint32_t*)(v35 - 4) = 0x40b038;
            *(uint32_t*)(v35 - 8) = 0x4022ac;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v36 = g_40b038;
            v35 = unknown_esp_40653c;
        }
        uint32_t v37 = *(uint32_t*)v36;
        *(uint32_t*)(v35 - 4) = v36;
        ((uint32_t (*)())*(uint32_t*)(v37 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40654a - 4) = unknown_eax_40654a;
        *(uint32_t*)(unknown_esp_40654a - 8) = unknown_ebp_40654a - 0x30;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        uint16_t v38 = *(uint16_t*)(unknown_ebp_406555 - 0x1c);
        uint32_t v39 = *(uint32_t*)unknown_eax_406555;
        *(uint32_t*)(unknown_esp_406555 - 4) = unknown_ebp_406555 - 0x20;
        if (__x86_cond_o(__flags_x86_decrement_subtract16(v38, 1, unknown_flags_406555))) {
        L_4066af:
            __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4066af - 4) = unknown_ebp_4066af;
            *(uint32_t*)(unknown_esp_4066af - 0x14) = 0x401166;
            *(uint32_t*)(unknown_esp_4066af - 0x18) = *(uint32_t*)((uint32_t)unknown_fs_base_4066af);
            *(uint32_t*)((uint32_t)unknown_fs_base_4066af) = unknown_esp_4066af - 0x18;
            *(uint32_t*)(unknown_esp_4066af - 0xc0) = unknown_ebx_4066af;
            *(uint32_t*)(unknown_esp_4066af - 0xc4) = unknown_esi_4066af;
            *(uint32_t*)(unknown_esp_4066af - 0xc8) = unknown_edi_4066af;
            *(uint32_t*)(unknown_esp_4066af - 0x10) = unknown_esp_4066af - 0xc8;
            uint32_t v40 = *(uint32_t*)(*(uint32_t*)(unknown_esp_4066af + 4));
            *(uint32_t*)(unknown_esp_4066af - 0xc) = 0x401010;
            *(uint32_t*)(unknown_esp_4066af - 0xcc) = *(uint32_t*)(unknown_esp_4066af + 4);
            *(uint32_t*)(unknown_esp_4066af - 8) = 0;
            *(uint32_t*)(unknown_esp_4066af - 0xa4) = v40;
            ((uint32_t (*)())*(uint32_t*)(v40 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            uint32_t v41 = *(uint32_t*)(unknown_edi_4066fd + 0x30c);
            *(uint32_t*)(unknown_esp_4066fd - 4) = unknown_esi_4066fd;
            *(uint32_t*)(unknown_ebp_4066fd - 0x1c) = *(uint32_t*)(unknown_ebp_4066fd - 0x20) = *(uint32_t*)(unknown_ebp_4066fd - 0x24) = *(uint32_t*)(unknown_ebp_4066fd - 0x28) = *(uint32_t*)(unknown_ebp_4066fd - 0x2c) = *(uint32_t*)(unknown_ebp_4066fd - 0x30) = *(uint32_t*)(unknown_ebp_4066fd - 0x34) = *(uint32_t*)(unknown_ebp_4066fd - 0x38) = unknown_ebx_4066fd;
            *(uint32_t*)(unknown_ebp_4066fd - 0x48) = *(uint32_t*)(unknown_ebp_4066fd - 0x58) = *(uint32_t*)(unknown_ebp_4066fd - 0x68) = *(uint32_t*)(unknown_ebp_4066fd - 0x6c) = *(uint32_t*)(unknown_ebp_4066fd - 0x70) = unknown_ebx_4066fd;
            *(uint32_t*)(unknown_ebp_4066fd - 0xa4) = v41;
            ((uint32_t (*)())v41)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406734 - 4) = unknown_eax_406734;
            *(uint32_t*)(unknown_esp_406734 - 8) = unknown_ebp_406734 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_40673b - 4) = unknown_ebp_40673b - 0x38;
            *(uint32_t*)(unknown_esp_40673b - 8) = unknown_ebx_40673b;
            uint32_t v42 = *(uint32_t*)unknown_eax_40673b;
            *(uint32_t*)(unknown_esp_40673b - 0xc) = unknown_eax_40673b;
            ((uint32_t (*)())*(uint32_t*)(v42 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_40674b < (int32_t)unknown_ebx_40674b) {
                *(uint32_t*)(unknown_esp_40674b - 4) = 0x40;
                *(uint32_t*)(unknown_esp_40674b - 8) = 0x404140;
                *(uint32_t*)(unknown_esp_40674b - 0xc) = unknown_edi_40674b;
                *(uint32_t*)(unknown_esp_40674b - 0x10) = unknown_eax_40674b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_ebp_40674b - 0x80) = *(uint32_t*)(unknown_ebp_40674b - 0x38);
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            uint32_t v43 = *(uint32_t*)(unknown_ebp_40677f - 0xa0);
            *(uint32_t*)(unknown_esp_40677f - 4) = unknown_ebp_40677f - 0x28;
            uint32_t v44 = *(uint32_t*)(v43 + 0x700);
            *(uint32_t*)(unknown_esp_40677f - 8) = unknown_ebp_40677f - 0x24;
            *(uint32_t*)(unknown_esp_40677f - 0xc) = unknown_ebp_40677f - 0x20;
            *(uint32_t*)(unknown_esp_40677f - 0x10) = unknown_esi_40677f + 0x38;
            *(uint32_t*)(unknown_esp_40677f - 0x14) = unknown_esi_40677f;
            *(uint32_t*)(unknown_ebp_40677f - 0xa8) = v44;
            ((uint32_t (*)())v44)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4067a4 < (int32_t)unknown_ebx_4067a4) {
                *(uint32_t*)(unknown_esp_4067a4 - 4) = 0x700;
                *(uint32_t*)(unknown_esp_4067a4 - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_4067a4 - 0xc) = unknown_esi_4067a4;
                *(uint32_t*)(unknown_esp_4067a4 - 0x10) = unknown_eax_4067a4;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v45 = *(uint32_t*)(unknown_ebp_4067a4 - 0x80);
            *(uint32_t*)(unknown_esp_4067a4 - 4) = *(uint32_t*)(unknown_ebp_4067a4 - 0x28);
            *(uint32_t*)(unknown_esp_4067a4 - 8) = v45;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v45 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4067c6 < (int32_t)unknown_ebx_4067c6) {
                uint32_t v46 = *(uint32_t*)(unknown_ebp_4067c6 - 0x80);
                *(uint32_t*)(unknown_esp_4067c6 - 4) = 0xa4;
                *(uint32_t*)(unknown_esp_4067c6 - 8) = 0x404150;
                *(uint32_t*)(unknown_esp_4067c6 - 0xc) = v46;
                *(uint32_t*)(unknown_esp_4067c6 - 0x10) = unknown_eax_4067c6;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_4067c6 - 4) = unknown_ebp_4067c6 - 0x28;
            *(uint32_t*)(unknown_esp_4067c6 - 8) = unknown_ebp_4067c6 - 0x24;
            *(uint32_t*)(unknown_esp_4067c6 - 0xc) = unknown_ebp_4067c6 - 0x20;
            *(uint32_t*)(unknown_esp_4067c6 - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4067f3 + 0xc) = unknown_ebp_4067f3 - 0x38;
            *(uint32_t*)(unknown_esp_4067f3 + 8) = unknown_ebp_4067f3 - 0x34;
            *(uint32_t*)(unknown_esp_4067f3 + 4) = 2;
            __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406806 + 8) = unknown_esi_406806;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406806 - 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406810 - 4) = unknown_eax_406810;
            *(uint32_t*)(unknown_esp_406810 - 8) = unknown_ebp_406810 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_40681b - 4) = unknown_ebp_40681b - 0x38;
            *(uint32_t*)(unknown_esp_40681b - 8) = 1;
            uint32_t v47 = *(uint32_t*)unknown_eax_40681b;
            *(uint32_t*)(unknown_esp_40681b - 0xc) = unknown_eax_40681b;
            ((uint32_t (*)())*(uint32_t*)(v47 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_40682c < 0) {
                *(uint32_t*)(unknown_esp_40682c - 4) = 0x40;
                *(uint32_t*)(unknown_esp_40682c - 8) = 0x404140;
                *(uint32_t*)(unknown_esp_40682c - 0xc) = unknown_ebx_40682c;
                *(uint32_t*)(unknown_esp_40682c - 0x10) = unknown_eax_40682c;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406857 - 4) = unknown_ebp_406857 - 0x28;
            *(uint32_t*)(unknown_esp_406857 - 8) = unknown_ebp_406857 - 0x24;
            *(uint32_t*)(unknown_esp_406857 - 0xc) = unknown_ebp_406857 - 0x20;
            *(uint32_t*)(unknown_esp_406857 - 0x10) = unknown_esi_406857 + 0x38;
            *(uint32_t*)(unknown_esp_406857 - 0x14) = unknown_esi_406857;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406857 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_40686a < 0) {
                *(uint32_t*)(unknown_esp_40686a - 4) = 0x700;
                *(uint32_t*)(unknown_esp_40686a - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_40686a - 0xc) = unknown_esi_40686a;
                *(uint32_t*)(unknown_esp_40686a - 0x10) = unknown_eax_40686a;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v48 = *(uint32_t*)unknown_ebx_40686a;
            *(uint32_t*)(unknown_esp_40686a - 4) = *(uint32_t*)(unknown_ebp_40686a - 0x28);
            *(uint32_t*)(unknown_esp_40686a - 8) = unknown_ebx_40686a;
            ((uint32_t (*)())*(uint32_t*)(v48 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_40688d < 0) {
                *(uint32_t*)(unknown_esp_40688d - 4) = 0xa4;
                *(uint32_t*)(unknown_esp_40688d - 8) = 0x404150;
                *(uint32_t*)(unknown_esp_40688d - 0xc) = unknown_ebx_40688d;
                *(uint32_t*)(unknown_esp_40688d - 0x10) = unknown_eax_40688d;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_40688d - 4) = unknown_ebp_40688d - 0x28;
            *(uint32_t*)(unknown_esp_40688d - 8) = unknown_ebp_40688d - 0x24;
            *(uint32_t*)(unknown_esp_40688d - 0xc) = unknown_ebp_40688d - 0x20;
            *(uint32_t*)(unknown_esp_40688d - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4068b7 + 0xc) = unknown_ebp_4068b7 - 0x38;
            *(uint32_t*)(unknown_esp_4068b7 + 8) = unknown_ebp_4068b7 - 0x34;
            *(uint32_t*)(unknown_esp_4068b7 + 4) = 2;
            __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4068ca + 8) = unknown_esi_4068ca;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4068ca - 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_4068d4 - 4) = unknown_eax_4068d4;
            *(uint32_t*)(unknown_esp_4068d4 - 8) = unknown_ebp_4068d4 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4068df - 4) = unknown_ebp_4068df - 0x38;
            *(uint32_t*)(unknown_esp_4068df - 8) = 2;
            uint32_t v49 = *(uint32_t*)unknown_eax_4068df;
            *(uint32_t*)(unknown_esp_4068df - 0xc) = unknown_eax_4068df;
            ((uint32_t (*)())*(uint32_t*)(v49 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4068f0 < 0) {
                *(uint32_t*)(unknown_esp_4068f0 - 4) = 0x40;
                *(uint32_t*)(unknown_esp_4068f0 - 8) = 0x404140;
                *(uint32_t*)(unknown_esp_4068f0 - 0xc) = unknown_ebx_4068f0;
                *(uint32_t*)(unknown_esp_4068f0 - 0x10) = unknown_eax_4068f0;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_40691b - 4) = unknown_ebp_40691b - 0x28;
            *(uint32_t*)(unknown_esp_40691b - 8) = unknown_ebp_40691b - 0x24;
            *(uint32_t*)(unknown_esp_40691b - 0xc) = unknown_ebp_40691b - 0x20;
            *(uint32_t*)(unknown_esp_40691b - 0x10) = unknown_esi_40691b + 0x38;
            *(uint32_t*)(unknown_esp_40691b - 0x14) = unknown_esi_40691b;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40691b - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_40692e < 0) {
                *(uint32_t*)(unknown_esp_40692e - 4) = 0x700;
                *(uint32_t*)(unknown_esp_40692e - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_40692e - 0xc) = unknown_esi_40692e;
                *(uint32_t*)(unknown_esp_40692e - 0x10) = unknown_eax_40692e;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v50 = *(uint32_t*)unknown_ebx_40692e;
            *(uint32_t*)(unknown_esp_40692e - 4) = *(uint32_t*)(unknown_ebp_40692e - 0x28);
            *(uint32_t*)(unknown_esp_40692e - 8) = unknown_ebx_40692e;
            ((uint32_t (*)())*(uint32_t*)(v50 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406951 < 0) {
                *(uint32_t*)(unknown_esp_406951 - 4) = 0xa4;
                *(uint32_t*)(unknown_esp_406951 - 8) = 0x404150;
                *(uint32_t*)(unknown_esp_406951 - 0xc) = unknown_ebx_406951;
                *(uint32_t*)(unknown_esp_406951 - 0x10) = unknown_eax_406951;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_406951 - 4) = unknown_ebp_406951 - 0x28;
            *(uint32_t*)(unknown_esp_406951 - 8) = unknown_ebp_406951 - 0x24;
            *(uint32_t*)(unknown_esp_406951 - 0xc) = unknown_ebp_406951 - 0x20;
            *(uint32_t*)(unknown_esp_406951 - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_40697b + 0xc) = unknown_ebp_40697b - 0x38;
            *(uint32_t*)(unknown_esp_40697b + 8) = unknown_ebp_40697b - 0x34;
            *(uint32_t*)(unknown_esp_40697b + 4) = 2;
            __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_40698e + 8) = unknown_esi_40698e;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40698e - 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406998 - 4) = unknown_eax_406998;
            *(uint32_t*)(unknown_esp_406998 - 8) = unknown_ebp_406998 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4069a3 - 4) = unknown_ebp_4069a3 - 0x38;
            *(uint32_t*)(unknown_esp_4069a3 - 8) = 3;
            uint32_t v51 = *(uint32_t*)unknown_eax_4069a3;
            *(uint32_t*)(unknown_esp_4069a3 - 0xc) = unknown_eax_4069a3;
            ((uint32_t (*)())*(uint32_t*)(v51 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4069b4 < 0) {
                *(uint32_t*)(unknown_esp_4069b4 - 4) = 0x40;
                *(uint32_t*)(unknown_esp_4069b4 - 8) = 0x404140;
                *(uint32_t*)(unknown_esp_4069b4 - 0xc) = unknown_ebx_4069b4;
                *(uint32_t*)(unknown_esp_4069b4 - 0x10) = unknown_eax_4069b4;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4069df - 4) = unknown_ebp_4069df - 0x28;
            *(uint32_t*)(unknown_esp_4069df - 8) = unknown_ebp_4069df - 0x24;
            *(uint32_t*)(unknown_esp_4069df - 0xc) = unknown_ebp_4069df - 0x20;
            *(uint32_t*)(unknown_esp_4069df - 0x10) = unknown_esi_4069df + 0x38;
            *(uint32_t*)(unknown_esp_4069df - 0x14) = unknown_esi_4069df;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4069df - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4069f2 < 0) {
                *(uint32_t*)(unknown_esp_4069f2 - 4) = 0x700;
                *(uint32_t*)(unknown_esp_4069f2 - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_4069f2 - 0xc) = unknown_esi_4069f2;
                *(uint32_t*)(unknown_esp_4069f2 - 0x10) = unknown_eax_4069f2;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v52 = *(uint32_t*)unknown_ebx_4069f2;
            *(uint32_t*)(unknown_esp_4069f2 - 4) = *(uint32_t*)(unknown_ebp_4069f2 - 0x28);
            *(uint32_t*)(unknown_esp_4069f2 - 8) = unknown_ebx_4069f2;
            ((uint32_t (*)())*(uint32_t*)(v52 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406a15 < 0) {
                *(uint32_t*)(unknown_esp_406a15 - 4) = 0xa4;
                *(uint32_t*)(unknown_esp_406a15 - 8) = 0x404150;
                *(uint32_t*)(unknown_esp_406a15 - 0xc) = unknown_ebx_406a15;
                *(uint32_t*)(unknown_esp_406a15 - 0x10) = unknown_eax_406a15;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_406a15 - 4) = unknown_ebp_406a15 - 0x28;
            *(uint32_t*)(unknown_esp_406a15 - 8) = unknown_ebp_406a15 - 0x24;
            *(uint32_t*)(unknown_esp_406a15 - 0xc) = unknown_ebp_406a15 - 0x20;
            *(uint32_t*)(unknown_esp_406a15 - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406a3f + 0xc) = unknown_ebp_406a3f - 0x38;
            *(uint32_t*)(unknown_esp_406a3f + 8) = unknown_ebp_406a3f - 0x34;
            *(uint32_t*)(unknown_esp_406a3f + 4) = 2;
            __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
            uint32_t v53 = *(uint32_t*)(unknown_ebp_406a52 - 0xa0);
            *(uint32_t*)(unknown_esp_406a52 + 8) = unknown_esi_406a52;
            ((uint32_t (*)())*(uint32_t*)(v53 + 0x308))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406a62 - 4) = unknown_eax_406a62;
            *(uint32_t*)(unknown_esp_406a62 - 8) = unknown_ebp_406a62 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406a6d - 0x78) = unknown_eax_406a6d;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406a88 - 4) = unknown_ebp_406a88 - 0x28;
            *(uint32_t*)(unknown_esp_406a88 - 8) = unknown_ebp_406a88 - 0x24;
            *(uint32_t*)(unknown_esp_406a88 - 0xc) = unknown_ebp_406a88 - 0x20;
            *(uint32_t*)(unknown_esp_406a88 - 0x10) = unknown_esi_406a88 + 0x38;
            *(uint32_t*)(unknown_esp_406a88 - 0x14) = unknown_esi_406a88;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406a88 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406a9b < 0) {
                *(uint32_t*)(unknown_esp_406a9b - 4) = 0x700;
                *(uint32_t*)(unknown_esp_406a9b - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_406a9b - 0xc) = unknown_esi_406a9b;
                *(uint32_t*)(unknown_esp_406a9b - 0x10) = unknown_eax_406a9b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v54 = *(uint32_t*)(unknown_ebp_406a9b - 0x78);
            *(uint32_t*)(unknown_esp_406a9b - 4) = *(uint32_t*)(unknown_ebp_406a9b - 0x28);
            *(uint32_t*)(unknown_esp_406a9b - 8) = v54;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v54 + 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406ac1 < 0) {
                uint32_t v55 = *(uint32_t*)(unknown_ebp_406ac1 - 0x78);
                *(uint32_t*)(unknown_esp_406ac1 - 4) = 0xac;
                *(uint32_t*)(unknown_esp_406ac1 - 8) = 0x4041d4;
                *(uint32_t*)(unknown_esp_406ac1 - 0xc) = v55;
                *(uint32_t*)(unknown_esp_406ac1 - 0x10) = unknown_eax_406ac1;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_406ac1 - 4) = unknown_ebp_406ac1 - 0x28;
            *(uint32_t*)(unknown_esp_406ac1 - 8) = unknown_ebp_406ac1 - 0x24;
            *(uint32_t*)(unknown_esp_406ac1 - 0xc) = unknown_ebp_406ac1 - 0x20;
            *(uint32_t*)(unknown_esp_406ac1 - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406afa - 4) = unknown_esi_406afa;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406afa + 0x318))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406b01 - 4) = unknown_eax_406b01;
            *(uint32_t*)(unknown_esp_406b01 - 8) = unknown_ebp_406b01 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406b0c - 0x78) = unknown_eax_406b0c;
            *(uint32_t*)(unknown_ebp_406b0c - 0x6c) = 0;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            uint32_t v56 = *(uint32_t*)(unknown_ebx_406b24 + 0x708);
            *(uint32_t*)(unknown_esp_406b24 - 4) = unknown_ebp_406b24 - 0x70;
            *(uint32_t*)(unknown_esp_406b24 - 8) = unknown_ebp_406b24 - 0x6c;
            *(uint32_t*)(unknown_esp_406b24 - 0xc) = unknown_ebp_406b24 - 0x20;
            *(uint32_t*)(unknown_esp_406b24 - 0x10) = unknown_esi_406b24;
            *(uint32_t*)(unknown_ebp_406b24 - 0xac) = v56;
            ((uint32_t (*)())v56)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406b3f < 0) {
                *(uint32_t*)(unknown_esp_406b3f - 4) = 0x708;
                *(uint32_t*)(unknown_esp_406b3f - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_406b3f - 0xc) = unknown_esi_406b3f;
                *(uint32_t*)(unknown_esp_406b3f - 0x10) = unknown_eax_406b3f;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v57 = *(uint32_t*)(unknown_ebp_406b3f - 0x78);
            *(uint32_t*)(unknown_esp_406b3f - 4) = *(uint32_t*)(unknown_ebp_406b3f - 0x70);
            *(uint32_t*)(unknown_esp_406b3f - 8) = v57;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v57 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406b61 < 0) {
                uint32_t v58 = *(uint32_t*)(unknown_ebp_406b61 - 0x78);
                *(uint32_t*)(unknown_esp_406b61 - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406b61 - 8) = 0x4041fc;
                *(uint32_t*)(unknown_esp_406b61 - 0xc) = v58;
                *(uint32_t*)(unknown_esp_406b61 - 0x10) = unknown_eax_406b61;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406b8c - 4) = unknown_esi_406b8c;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406b8c + 0x310))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406b93 - 4) = unknown_eax_406b93;
            *(uint32_t*)(unknown_esp_406b93 - 8) = unknown_ebp_406b93 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406b9e - 0x78) = unknown_eax_406b9e;
            *(uint32_t*)(unknown_ebp_406b9e - 0x6c) = 0xffffffff;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406bb6 - 4) = unknown_ebp_406bb6 - 0x70;
            *(uint32_t*)(unknown_esp_406bb6 - 8) = unknown_ebp_406bb6 - 0x6c;
            *(uint32_t*)(unknown_esp_406bb6 - 0xc) = unknown_ebp_406bb6 - 0x20;
            *(uint32_t*)(unknown_esp_406bb6 - 0x10) = unknown_esi_406bb6;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406bb6 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406bc5 < 0) {
                *(uint32_t*)(unknown_esp_406bc5 - 4) = 0x708;
                *(uint32_t*)(unknown_esp_406bc5 - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_406bc5 - 0xc) = unknown_esi_406bc5;
                *(uint32_t*)(unknown_esp_406bc5 - 0x10) = unknown_eax_406bc5;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v59 = *(uint32_t*)(unknown_ebp_406bc5 - 0x78);
            *(uint32_t*)(unknown_esp_406bc5 - 4) = *(uint32_t*)(unknown_ebp_406bc5 - 0x70);
            *(uint32_t*)(unknown_esp_406bc5 - 8) = v59;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v59 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406beb < 0) {
                uint32_t v60 = *(uint32_t*)(unknown_ebp_406beb - 0x78);
                *(uint32_t*)(unknown_esp_406beb - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406beb - 8) = 0x4041fc;
                *(uint32_t*)(unknown_esp_406beb - 0xc) = v60;
                *(uint32_t*)(unknown_esp_406beb - 0x10) = unknown_eax_406beb;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406c16 - 4) = unknown_esi_406c16;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406c16 + 0x31c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406c1d - 4) = unknown_eax_406c1d;
            *(uint32_t*)(unknown_esp_406c1d - 8) = unknown_ebp_406c1d - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406c28 - 0x78) = unknown_eax_406c28;
            *(uint32_t*)(unknown_ebp_406c28 - 0x6c) = 0xffffffff;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406c40 - 4) = unknown_ebp_406c40 - 0x70;
            *(uint32_t*)(unknown_esp_406c40 - 8) = unknown_ebp_406c40 - 0x6c;
            *(uint32_t*)(unknown_esp_406c40 - 0xc) = unknown_ebp_406c40 - 0x20;
            *(uint32_t*)(unknown_esp_406c40 - 0x10) = unknown_esi_406c40;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406c40 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406c4f < 0) {
                *(uint32_t*)(unknown_esp_406c4f - 4) = 0x708;
                *(uint32_t*)(unknown_esp_406c4f - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_406c4f - 0xc) = unknown_esi_406c4f;
                *(uint32_t*)(unknown_esp_406c4f - 0x10) = unknown_eax_406c4f;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v61 = *(uint32_t*)(unknown_ebp_406c4f - 0x78);
            *(uint32_t*)(unknown_esp_406c4f - 4) = *(uint32_t*)(unknown_ebp_406c4f - 0x70);
            *(uint32_t*)(unknown_esp_406c4f - 8) = v61;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v61 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406c75 < 0) {
                uint32_t v62 = *(uint32_t*)(unknown_ebp_406c75 - 0x78);
                *(uint32_t*)(unknown_esp_406c75 - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406c75 - 8) = 0x4041fc;
                *(uint32_t*)(unknown_esp_406c75 - 0xc) = v62;
                *(uint32_t*)(unknown_esp_406c75 - 0x10) = unknown_eax_406c75;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406ca0 - 4) = unknown_esi_406ca0;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406ca0 + 0x314))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406ca7 - 4) = unknown_eax_406ca7;
            *(uint32_t*)(unknown_esp_406ca7 - 8) = unknown_ebp_406ca7 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406cb2 - 0x6c) = 0;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406cc9 - 4) = unknown_ebp_406cc9 - 0x70;
            *(uint32_t*)(unknown_esp_406cc9 - 8) = unknown_ebp_406cc9 - 0x6c;
            *(uint32_t*)(unknown_esp_406cc9 - 0xc) = unknown_ebp_406cc9 - 0x20;
            *(uint32_t*)(unknown_esp_406cc9 - 0x10) = unknown_esi_406cc9;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406cc9 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406cd8 < 0) {
                *(uint32_t*)(unknown_esp_406cd8 - 4) = 0x708;
                *(uint32_t*)(unknown_esp_406cd8 - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_406cd8 - 0xc) = unknown_esi_406cd8;
                *(uint32_t*)(unknown_esp_406cd8 - 0x10) = unknown_eax_406cd8;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v63 = *(uint32_t*)unknown_ebx_406cd8;
            *(uint32_t*)(unknown_esp_406cd8 - 4) = *(uint32_t*)(unknown_ebp_406cd8 - 0x70);
            *(uint32_t*)(unknown_esp_406cd8 - 8) = unknown_ebx_406cd8;
            ((uint32_t (*)())*(uint32_t*)(v63 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406cfb < 0) {
                *(uint32_t*)(unknown_esp_406cfb - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406cfb - 8) = 0x4041fc;
                *(uint32_t*)(unknown_esp_406cfb - 0xc) = unknown_ebx_406cfb;
                *(uint32_t*)(unknown_esp_406cfb - 0x10) = unknown_eax_406cfb;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v64 = g_40b024;
            if (v64 == 0) {
                *(uint32_t*)(unknown_esp_406d23 - 4) = 0x40b024;
                *(uint32_t*)(unknown_esp_406d23 - 8) = 0x402b70;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                v64 = g_40b024;
            }
            uint32_t v65 = *(uint32_t*)v64;
            *(uint32_t*)(unknown_esp_406d23 - 4) = v64;
            ((uint32_t (*)())*(uint32_t*)(v65 + 0x314))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406d4a - 4) = unknown_eax_406d4a;
            *(uint32_t*)(unknown_esp_406d4a - 8) = unknown_ebp_406d4a - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406d55 - 0x6c) = 0;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406d6c - 4) = unknown_ebp_406d6c - 0x70;
            *(uint32_t*)(unknown_esp_406d6c - 8) = unknown_ebp_406d6c - 0x6c;
            *(uint32_t*)(unknown_esp_406d6c - 0xc) = unknown_ebp_406d6c - 0x20;
            *(uint32_t*)(unknown_esp_406d6c - 0x10) = unknown_esi_406d6c;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406d6c - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406d7b < 0) {
                *(uint32_t*)(unknown_esp_406d7b - 4) = 0x708;
                *(uint32_t*)(unknown_esp_406d7b - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_406d7b - 0xc) = unknown_esi_406d7b;
                *(uint32_t*)(unknown_esp_406d7b - 0x10) = unknown_eax_406d7b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v66 = *(uint32_t*)unknown_ebx_406d7b;
            *(uint32_t*)(unknown_esp_406d7b - 4) = *(uint32_t*)(unknown_ebp_406d7b - 0x70);
            *(uint32_t*)(unknown_esp_406d7b - 8) = unknown_ebx_406d7b;
            ((uint32_t (*)())*(uint32_t*)(v66 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406d9e < 0) {
                *(uint32_t*)(unknown_esp_406d9e - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406d9e - 8) = 0x4041fc;
                *(uint32_t*)(unknown_esp_406d9e - 0xc) = unknown_ebx_406d9e;
                *(uint32_t*)(unknown_esp_406d9e - 0x10) = unknown_eax_406d9e;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v67 = g_40b024;
            if (v67 == 0) {
                *(uint32_t*)(unknown_esp_406dc6 - 4) = 0x40b024;
                *(uint32_t*)(unknown_esp_406dc6 - 8) = 0x402b70;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                v67 = g_40b024;
            }
            uint32_t v68 = *(uint32_t*)v67;
            *(uint32_t*)(unknown_esp_406dc6 - 4) = v67;
            ((uint32_t (*)())*(uint32_t*)(v68 + 0x310))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406ded - 4) = unknown_eax_406ded;
            *(uint32_t*)(unknown_esp_406ded - 8) = unknown_ebp_406ded - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406df8 - 0x78) = unknown_eax_406df8;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406e15 - 4) = unknown_ebp_406e15 - 0x28;
            *(uint32_t*)(unknown_esp_406e15 - 8) = unknown_ebp_406e15 - 0x24;
            *(uint32_t*)(unknown_esp_406e15 - 0xc) = unknown_ebp_406e15 - 0x20;
            *(uint32_t*)(unknown_esp_406e15 - 0x10) = unknown_esi_406e15 + 0x38;
            *(uint32_t*)(unknown_esp_406e15 - 0x14) = unknown_esi_406e15;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406e15 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406e28 < 0) {
                *(uint32_t*)(unknown_esp_406e28 - 4) = 0x700;
                *(uint32_t*)(unknown_esp_406e28 - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_406e28 - 0xc) = unknown_esi_406e28;
                *(uint32_t*)(unknown_esp_406e28 - 0x10) = unknown_eax_406e28;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_406e28 - 4) = *(uint32_t*)(unknown_ebp_406e28 - 0x28);
            __vbaI2Str(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaI2Str has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406e4a - 0xb0) = unknown_ebx_406e4a;
            uint32_t v69 = *(uint32_t*)(unknown_ebp_406e4a - 0x78);
            uint32_t v70 = *(uint32_t*)(unknown_ebp_406e4a - 0xb0);
            *(uint32_t*)(unknown_esp_406e4a - 4) = unknown_eax_406e4a;
            *(uint32_t*)(unknown_esp_406e4a - 8) = v69;
            ((uint32_t (*)())*(uint32_t*)(v70 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406e61 < 0) {
                *(uint32_t*)(unknown_esp_406e61 - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406e61 - 8) = 0x4041fc;
                *(uint32_t*)(unknown_esp_406e61 - 0xc) = unknown_ebx_406e61;
                *(uint32_t*)(unknown_esp_406e61 - 0x10) = unknown_eax_406e61;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_406e61 - 4) = unknown_ebp_406e61 - 0x28;
            *(uint32_t*)(unknown_esp_406e61 - 8) = unknown_ebp_406e61 - 0x24;
            *(uint32_t*)(unknown_esp_406e61 - 0xc) = unknown_ebp_406e61 - 0x20;
            *(uint32_t*)(unknown_esp_406e61 - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v71 = g_40b024;
            if (v71 == 0) {
                *(uint32_t*)(unknown_esp_406e97 - 4) = 0x40b024;
                *(uint32_t*)(unknown_esp_406e97 - 8) = 0x402b70;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                v71 = g_40b024;
            }
            uint32_t v72 = *(uint32_t*)v71;
            *(uint32_t*)(unknown_esp_406e97 - 4) = v71;
            ((uint32_t (*)())*(uint32_t*)(v72 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406ebe - 4) = unknown_eax_406ebe;
            *(uint32_t*)(unknown_esp_406ebe - 8) = unknown_ebp_406ebe - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406ec9 - 0x6c) = 0;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406ee0 - 4) = unknown_ebp_406ee0 - 0x70;
            *(uint32_t*)(unknown_esp_406ee0 - 8) = unknown_ebp_406ee0 - 0x6c;
            *(uint32_t*)(unknown_esp_406ee0 - 0xc) = unknown_ebp_406ee0 - 0x20;
            *(uint32_t*)(unknown_esp_406ee0 - 0x10) = unknown_esi_406ee0;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406ee0 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406eef < 0) {
                *(uint32_t*)(unknown_esp_406eef - 4) = 0x708;
                *(uint32_t*)(unknown_esp_406eef - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_406eef - 0xc) = unknown_esi_406eef;
                *(uint32_t*)(unknown_esp_406eef - 0x10) = unknown_eax_406eef;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v73 = *(uint32_t*)unknown_ebx_406eef;
            *(uint32_t*)(unknown_esp_406eef - 4) = *(uint32_t*)(unknown_ebp_406eef - 0x70);
            *(uint32_t*)(unknown_esp_406eef - 8) = unknown_ebx_406eef;
            ((uint32_t (*)())*(uint32_t*)(v73 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406f12 < 0) {
                *(uint32_t*)(unknown_esp_406f12 - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406f12 - 8) = 0x4041fc;
                *(uint32_t*)(unknown_esp_406f12 - 0xc) = unknown_ebx_406f12;
                *(uint32_t*)(unknown_esp_406f12 - 0x10) = unknown_eax_406f12;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v74 = g_40b024;
            if (v74 == 0) {
                *(uint32_t*)(unknown_esp_406f3a - 4) = 0x40b024;
                *(uint32_t*)(unknown_esp_406f3a - 8) = 0x402b70;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                v74 = g_40b024;
            }
            uint32_t v75 = *(uint32_t*)v74;
            *(uint32_t*)(unknown_esp_406f3a - 4) = v74;
            ((uint32_t (*)())*(uint32_t*)(v75 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406f61 - 4) = unknown_eax_406f61;
            *(uint32_t*)(unknown_esp_406f61 - 8) = unknown_ebp_406f61 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406f6c - 0x6c) = 0;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406f83 - 4) = unknown_ebp_406f83 - 0x70;
            *(uint32_t*)(unknown_esp_406f83 - 8) = unknown_ebp_406f83 - 0x6c;
            *(uint32_t*)(unknown_esp_406f83 - 0xc) = unknown_ebp_406f83 - 0x20;
            *(uint32_t*)(unknown_esp_406f83 - 0x10) = unknown_esi_406f83;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406f83 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406f92 < 0) {
                *(uint32_t*)(unknown_esp_406f92 - 4) = 0x708;
                *(uint32_t*)(unknown_esp_406f92 - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_406f92 - 0xc) = unknown_esi_406f92;
                *(uint32_t*)(unknown_esp_406f92 - 0x10) = unknown_eax_406f92;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v76 = *(uint32_t*)unknown_ebx_406f92;
            *(uint32_t*)(unknown_esp_406f92 - 4) = *(uint32_t*)(unknown_ebp_406f92 - 0x70);
            *(uint32_t*)(unknown_esp_406f92 - 8) = unknown_ebx_406f92;
            ((uint32_t (*)())*(uint32_t*)(v76 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406fb5 < 0) {
                *(uint32_t*)(unknown_esp_406fb5 - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406fb5 - 8) = 0x4041fc;
                *(uint32_t*)(unknown_esp_406fb5 - 0xc) = unknown_ebx_406fb5;
                *(uint32_t*)(unknown_esp_406fb5 - 0x10) = unknown_eax_406fb5;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v77 = g_40b038;
            if (v77 == 0) {
                *(uint32_t*)(unknown_esp_406fdd - 4) = 0x40b038;
                *(uint32_t*)(unknown_esp_406fdd - 8) = 0x4022ac;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                v77 = g_40b038;
            }
            uint32_t v78 = *(uint32_t*)v77;
            *(uint32_t*)(unknown_esp_406fdd - 4) = v77;
            ((uint32_t (*)())*(uint32_t*)(v78 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_407004 - 4) = unknown_eax_407004;
            *(uint32_t*)(unknown_esp_407004 - 8) = unknown_ebp_407004 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_40700f - 4) = unknown_eax_40700f;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40700f + 0x1e8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_40701a < 0) {
                *(uint32_t*)(unknown_esp_40701a - 4) = 0x1e8;
                *(uint32_t*)(unknown_esp_40701a - 8) = 0x404460;
                *(uint32_t*)(unknown_esp_40701a - 0xc) = unknown_edi_40701a;
                *(uint32_t*)(unknown_esp_40701a - 0x10) = unknown_eax_40701a;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_407039 - 0x88) = 1;
            *(uint32_t*)(unknown_ebp_407039 - 0x18) = 0x1f4;
            v79 = 0x1f4;
            while ((int16_t)v79 <= 0x3e7) {
                uint32_t v80 = *(uint32_t*)(unknown_ebp_407039 - 0xa0);
                *(uint32_t*)(unknown_esp_407039 - 4) = unknown_esi_407039;
                ((uint32_t (*)())*(uint32_t*)(v80 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                *(uint32_t*)(unknown_esp_407072 - 4) = unknown_eax_407072;
                *(uint32_t*)(unknown_esp_407072 - 8) = unknown_ebp_407072 - 0x34;
                __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                *(uint32_t*)(unknown_ebp_407079 - 0x78) = unknown_eax_407079;
                __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                *(uint32_t*)(unknown_esp_40708a - 4) = 0x404474;
                *(uint32_t*)(unknown_esp_40708a - 8) = unknown_ebx_40708a;
                __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
                __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                *(uint32_t*)(unknown_esp_4070a1 - 4) = unknown_eax_4070a1;
                __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                *(uint32_t*)(unknown_esp_4070af - 4) = unknown_ebp_4070af - 0x2c;
                *(uint32_t*)(unknown_esp_4070af - 8) = unknown_ebp_4070af - 0x28;
                *(uint32_t*)(unknown_esp_4070af - 0xc) = unknown_ebp_4070af - 0x24;
                *(uint32_t*)(unknown_esp_4070af - 0x10) = unknown_esi_4070af + 0x38;
                *(uint32_t*)(unknown_esp_4070af - 0x14) = unknown_esi_4070af;
                ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4070af - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                if ((int32_t)unknown_eax_4070c2 < 0) {
                    *(uint32_t*)(unknown_esp_4070c2 - 4) = 0x700;
                    *(uint32_t*)(unknown_esp_4070c2 - 8) = 0x403d84;
                    *(uint32_t*)(unknown_esp_4070c2 - 0xc) = unknown_esi_4070c2;
                    *(uint32_t*)(unknown_esp_4070c2 - 0x10) = unknown_eax_4070c2;
                    __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                }
                uint32_t v81 = *(uint32_t*)(unknown_ebp_4070c2 - 0x2c);
                *(uint32_t*)(unknown_esp_4070c2 - 4) = unknown_ebp_4070c2 - 0x48;
                *(uint32_t*)(unknown_esp_4070c2 - 8) = unknown_ebp_4070c2 - 0x58;
                *(uint32_t*)(unknown_ebp_4070c2 - 0x2c) = 0;
                *(uint32_t*)(unknown_ebp_4070c2 - 0x40) = v81;
                *(uint32_t*)(unknown_ebp_4070c2 - 0x48) = 8;
                MSVBVM50_ordinal_520(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                *(uint32_t*)(unknown_esp_4070fa - 4) = unknown_ebp_4070fa - 0x58;
                *(uint32_t*)(unknown_esp_4070fa - 8) = unknown_ebp_4070fa - 0x30;
                __vbaStrVarVal(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarVal has no decoration or prototype */
                *(uint32_t*)(unknown_ebp_40710d - 0xb4) = unknown_ebx_40710d;
                uint32_t v82 = *(uint32_t*)(unknown_ebp_40710d - 0x78);
                *(uint32_t*)(unknown_esp_40710d - 4) = unknown_eax_40710d;
                uint32_t v83 = *(uint32_t*)(unknown_ebp_40710d - 0xb4);
                *(uint32_t*)(unknown_esp_40710d - 8) = v82;
                ((uint32_t (*)())*(uint32_t*)(v83 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                if ((int32_t)unknown_eax_407124 < 0) {
                    *(uint32_t*)(unknown_esp_407124 - 4) = 0xa4;
                    *(uint32_t*)(unknown_esp_407124 - 8) = 0x404150;
                    *(uint32_t*)(unknown_esp_407124 - 0xc) = unknown_ebx_407124;
                    *(uint32_t*)(unknown_esp_407124 - 0x10) = unknown_eax_407124;
                    __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                }
                *(uint32_t*)(unknown_esp_407124 - 4) = unknown_ebp_407124 - 0x30;
                *(uint32_t*)(unknown_esp_407124 - 8) = unknown_ebp_407124 - 0x28;
                *(uint32_t*)(unknown_esp_407124 - 0xc) = unknown_ebp_407124 - 0x24;
                *(uint32_t*)(unknown_esp_407124 - 0x10) = unknown_ebp_407124 - 0x20;
                *(uint32_t*)(unknown_esp_407124 - 0x14) = 4;
                __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
                __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
                *(uint32_t*)(unknown_esp_40715e - 4) = unknown_ebp_40715e - 0x58;
                *(uint32_t*)(unknown_esp_40715e - 8) = unknown_ebp_40715e - 0x48;
                *(uint32_t*)(unknown_esp_40715e - 0xc) = 2;
                __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
                uint32_t v84 = *(uint32_t*)(unknown_ebp_40716e - 0xa0);
                *(uint32_t*)(unknown_esp_40716e + 8) = unknown_esi_40716e;
                ((uint32_t (*)())*(uint32_t*)(v84 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                *(uint32_t*)(unknown_esp_40717e - 4) = unknown_eax_40717e;
                *(uint32_t*)(unknown_esp_40717e - 8) = unknown_ebp_40717e - 0x34;
                __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                *(uint32_t*)(unknown_esp_407189 - 4) = unknown_ebp_407189 - 0x20;
                *(uint32_t*)(unknown_esp_407189 - 8) = unknown_eax_407189;
                ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_407189 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                if ((int32_t)unknown_eax_407198 < 0) {
                    *(uint32_t*)(unknown_esp_407198 - 4) = 0xa0;
                    *(uint32_t*)(unknown_esp_407198 - 8) = 0x404150;
                    *(uint32_t*)(unknown_esp_407198 - 0xc) = unknown_ebx_407198;
                    *(uint32_t*)(unknown_esp_407198 - 0x10) = unknown_eax_407198;
                    __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                }
                *(uint32_t*)(unknown_ebp_407198 - 0x20) = 0;
                __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
                *(uint32_t*)(unknown_esp_4071c6 - 4) = *(uint32_t*)(unknown_ebp_4071c6 - 0x1c);
                *(uint32_t*)(unknown_esp_4071c6 - 8) = 0x4044d4;
                __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
                v85 = *(uint32_t*)(unknown_ebp_4071d5 - 0x18);
                if (unknown_eax_4071d5 == 0) {
                    if (v85 == 0x3e7) {
                        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                        v85 = unknown_ebx_4071f1;
                    }
                    if (v85 == 0x3e6) {
                        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                        v85 = unknown_ebx_407206;
                    }
                    if (v85 == 0x3e5) __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                }
                *(uint32_t*)(unknown_esp_4071d5 - 4) = *(uint32_t*)(unknown_ebp_4071d5 - 0x1c);
                *(uint32_t*)(unknown_esp_4071d5 - 8) = 0x4044d4;
                __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
                if (unknown_eax_40722a == 0) {
                    v86 = unknown_ebx_40722a;
                } else {
                    v87 = g_40b038;
                    if (v87 == 0) {
                        *(uint32_t*)(unknown_esp_40722a - 4) = 0x40b038;
                        *(uint32_t*)(unknown_esp_40722a - 8) = 0x4022ac;
                        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                        v87 = g_40b038;
                    }
                    uint32_t v88 = *(uint32_t*)v87;
                    *(uint32_t*)(unknown_esp_40722a - 4) = v87;
                    ((uint32_t (*)())*(uint32_t*)(v88 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    *(uint32_t*)(unknown_esp_407259 - 4) = unknown_eax_407259;
                    *(uint32_t*)(unknown_esp_407259 - 8) = unknown_ebp_407259 - 0x34;
                    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                    *(uint32_t*)(unknown_ebp_407264 - 0x74) = unknown_eax_407264;
                    *(uint32_t*)(unknown_esp_407264 - 0x10) = 0xa;
                    *(uint32_t*)(unknown_esp_407264 - 0xc) = *(uint32_t*)(unknown_ebp_407264 - 0x64);
                    *(uint32_t*)(unknown_esp_407264 - 0x14) = *(uint32_t*)(unknown_ebp_407264 - 0x18);
                    *(uint32_t*)(unknown_esp_407264 - 8) = 0x80020004;
                    *(uint32_t*)(unknown_esp_407264 - 4) = *(uint32_t*)(unknown_ebp_407264 - 0x5c);
                    __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_40729e - 4) = unknown_eax_40729e;
                    *(uint32_t*)(unknown_esp_40729e - 8) = 0x4045d4;
                    __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_4072b1 - 4) = unknown_eax_4072b1;
                    *(uint32_t*)(unknown_esp_4072b1 - 8) = *(uint32_t*)(unknown_ebp_4072b1 - 0x1c);
                    __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_ebp_4072c3 - 0xb8) = unknown_ebx_4072c3;
                    uint32_t v89 = *(uint32_t*)(unknown_ebp_4072c3 - 0x74);
                    uint32_t v90 = *(uint32_t*)(unknown_ebp_4072c3 - 0xb8);
                    *(uint32_t*)(unknown_esp_4072c3 - 4) = unknown_eax_4072c3;
                    *(uint32_t*)(unknown_esp_4072c3 - 8) = v89;
                    ((uint32_t (*)())*(uint32_t*)(v90 + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_eax_4072d6 < 0) {
                        *(uint32_t*)(unknown_esp_4072d6 - 4) = 0x1ec;
                        *(uint32_t*)(unknown_esp_4072d6 - 8) = 0x404460;
                        *(uint32_t*)(unknown_esp_4072d6 - 0xc) = unknown_ebx_4072d6;
                        *(uint32_t*)(unknown_esp_4072d6 - 0x10) = unknown_eax_4072d6;
                        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                    }
                    *(uint32_t*)(unknown_esp_4072d6 - 4) = unknown_ebp_4072d6 - 0x28;
                    *(uint32_t*)(unknown_esp_4072d6 - 8) = unknown_ebp_4072d6 - 0x24;
                    *(uint32_t*)(unknown_esp_4072d6 - 0xc) = unknown_ebp_4072d6 - 0x20;
                    *(uint32_t*)(unknown_esp_4072d6 - 0x10) = 3;
                    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
                    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
                    v86 = *(uint32_t*)(unknown_ebp_40730c - 0x18);
                }
                uint16_t v91 = v86;
                v79 = (unknown_edx_40722a & 0xffff0000) | (uint16_t)(*(uint16_t*)(unknown_ebp_40722a - 0x88) + v91);
                if (__x86_cond_o(__flags_x86_add_add16(*(uint16_t*)(unknown_ebp_40722a - 0x88), v91))) {
                    __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_4073a5 - 4) = unknown_ebp_4073a5;
                    *(uint32_t*)(unknown_esp_4073a5 - 0x14) = 0x401166;
                    *(uint32_t*)(unknown_esp_4073a5 - 0x18) = *(uint32_t*)((uint32_t)unknown_fs_base_4073a5);
                    *(uint32_t*)((uint32_t)unknown_fs_base_4073a5) = unknown_esp_4073a5 - 0x18;
                    *(uint32_t*)(unknown_esp_4073a5 - 0x44) = unknown_ebx_4073a5;
                    *(uint32_t*)(unknown_esp_4073a5 - 0x48) = unknown_esi_4073a5;
                    uint32_t v92 = *(uint32_t*)(unknown_esp_4073a5 + 4);
                    *(uint32_t*)(unknown_esp_4073a5 - 0x4c) = unknown_edi_4073a5;
                    *(uint32_t*)(unknown_esp_4073a5 - 0x10) = unknown_esp_4073a5 - 0x4c;
                    uint32_t v93 = *(uint32_t*)v92;
                    *(uint32_t*)(unknown_esp_4073a5 - 0xc) = 0x401020;
                    *(uint32_t*)(unknown_esp_4073a5 - 0x50) = v92;
                    *(uint32_t*)(unknown_esp_4073a5 - 8) = 0;
                    ((uint32_t (*)())*(uint32_t*)(v93 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    uint32_t v94 = *(uint32_t*)(unknown_ebp_4073e4 + 0x18);
                    *(uint32_t*)(unknown_esp_4073e4 - 4) = unknown_ebp_4073e4 - 0x18;
                    *(uint32_t*)(unknown_esp_4073e4 - 8) = 0x64;
                    *(uint32_t*)(unknown_ebp_4073e4 - 0x1c) = *(uint32_t*)(unknown_ebp_4073e4 - 0x20) = *(uint32_t*)(unknown_ebp_4073e4 - 0x24) = *(uint32_t*)(unknown_ebp_4073e4 - 0x28) = *(uint32_t*)(unknown_ebp_4073e4 - 0x2c) = *(uint32_t*)(unknown_ebp_4073e4 - 0x30) = *(uint32_t*)(unknown_ebp_4073e4 - 0x34) = unknown_edi_4073e4;
                    *(uint32_t*)v94 = unknown_edi_4073e4;
                    __vbaFixstrConstruct(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFixstrConstruct has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_407407 - 4) = *(uint32_t*)(unknown_esi_407407 + 0x34);
                    *(uint32_t*)(unknown_esp_407407 - 8) = unknown_ebp_407407 - 0x34;
                    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
                    uint32_t v95 = *(uint32_t*)(unknown_ebp_40741e - 0x18);
                    *(uint32_t*)(unknown_esp_40741e - 4) = unknown_eax_40741e;
                    *(uint32_t*)(unknown_esp_40741e - 8) = 0x63;
                    *(uint32_t*)(unknown_esp_40741e - 0xc) = v95;
                    *(uint32_t*)(unknown_esp_40741e - 0x10) = unknown_ebp_40741e - 0x2c;
                    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
                    uint32_t v96 = *(uint32_t*)(unknown_ebp_40742b + 0x14);
                    *(uint32_t*)(unknown_esp_40742b - 4) = unknown_eax_40742b;
                    *(uint32_t*)(unknown_esp_40742b - 8) = *(uint32_t*)v96;
                    *(uint32_t*)(unknown_esp_40742b - 0xc) = unknown_ebp_40742b - 0x28;
                    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
                    uint32_t v97 = *(uint32_t*)(unknown_ebp_407438 + 0x10);
                    *(uint32_t*)(unknown_esp_407438 - 4) = unknown_eax_407438;
                    *(uint32_t*)(unknown_esp_407438 - 8) = *(uint32_t*)v97;
                    *(uint32_t*)(unknown_esp_407438 - 0xc) = unknown_ebp_407438 - 0x24;
                    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
                    uint32_t v98 = *(uint32_t*)(unknown_ebp_407445 + 0xc);
                    *(uint32_t*)(unknown_esp_407445 - 4) = unknown_eax_407445;
                    *(uint32_t*)(unknown_esp_407445 - 8) = *(uint32_t*)v98;
                    *(uint32_t*)(unknown_esp_407445 - 0xc) = unknown_ebp_407445 - 0x20;
                    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_407452 - 4) = unknown_eax_407452;
                    sub_403f88(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403f88's returns are not understood (tail) */
                    __vbaSetSystemError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaSetSystemError has no decoration or prototype */
                    uint32_t v99 = *(uint32_t*)(unknown_ebp_40745a + 0xc);
                    *(uint32_t*)(unknown_esp_40745a - 4) = *(uint32_t*)(unknown_ebp_40745a - 0x20);
                    *(uint32_t*)(unknown_esp_40745a - 8) = v99;
                    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
                    uint32_t v100 = *(uint32_t*)(unknown_ebp_40746e + 0x10);
                    *(uint32_t*)(unknown_esp_40746e - 4) = *(uint32_t*)(unknown_ebp_40746e - 0x24);
                    *(uint32_t*)(unknown_esp_40746e - 8) = v100;
                    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
                    uint32_t v101 = *(uint32_t*)(unknown_ebp_407478 + 0x14);
                    *(uint32_t*)(unknown_esp_407478 - 4) = *(uint32_t*)(unknown_ebp_407478 - 0x28);
                    *(uint32_t*)(unknown_esp_407478 - 8) = v101;
                    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_407482 - 4) = *(uint32_t*)(unknown_ebp_407482 - 0x2c);
                    *(uint32_t*)(unknown_esp_407482 - 8) = unknown_ebp_407482 - 0x30;
                    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_40748c - 4) = unknown_eax_40748c;
                    *(uint32_t*)(unknown_esp_40748c - 8) = *(uint32_t*)(unknown_ebp_40748c - 0x18);
                    *(uint32_t*)(unknown_esp_40748c - 0xc) = unknown_edi_40748c;
                    __vbaLsetFixstr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLsetFixstr has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_407494 - 4) = *(uint32_t*)(unknown_ebp_407494 - 0x34);
                    *(uint32_t*)(unknown_esp_407494 - 8) = unknown_ebx_407494;
                    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_40749f - 4) = unknown_ebp_40749f - 0x34;
                    *(uint32_t*)(unknown_esp_40749f - 8) = unknown_ebp_40749f - 0x30;
                    *(uint32_t*)(unknown_esp_40749f - 0xc) = unknown_ebp_40749f - 0x2c;
                    *(uint32_t*)(unknown_esp_40749f - 0x10) = unknown_ebp_40749f - 0x28;
                    *(uint32_t*)(unknown_esp_40749f - 0x14) = unknown_ebp_40749f - 0x24;
                    *(uint32_t*)(unknown_esp_40749f - 0x18) = unknown_ebp_40749f - 0x20;
                    *(uint32_t*)(unknown_esp_40749f - 0x1c) = 6;
                    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
                    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_4074ca - 4) = 0x407514;
                    __jump_indirect(g_40e26c);
                }
                *(uint32_t*)(unknown_ebp_40722a - 0x18) = v79;
            }
            *(uint32_t*)(unknown_esp_407039 - 4) = 0x407386;
            __jump_indirect(g_40e26c);
        }
        *(uint32_t*)(unknown_esp_406555 - 8) = (unknown_edx_406555 & 0xffff0000) | (uint16_t)(v38 - 1);
        *(uint32_t*)(unknown_esp_406555 - 0xc) = unknown_eax_406555;
        ((uint32_t (*)())*(uint32_t*)(v39 + 0xe8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_406571 < 0) {
            *(uint32_t*)(unknown_esp_406571 - 4) = 0xe8;
            *(uint32_t*)(unknown_esp_406571 - 8) = 0x404460;
            *(uint32_t*)(unknown_esp_406571 - 0xc) = unknown_ebx_406571;
            *(uint32_t*)(unknown_esp_406571 - 0x10) = unknown_eax_406571;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_406571 - 0x20) = 0;
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        uint32_t v102 = *(uint32_t*)(unknown_ebp_40659d - 0x18);
        *(uint32_t*)(unknown_esp_40659d - 4) = 3;
        *(uint32_t*)(unknown_esp_40659d - 8) = v102;
        MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4065b4 - 4) = *(uint32_t*)(unknown_ebp_4065b4 - 0x18);
        __vbaLenBstr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLenBstr has no decoration or prototype */
        uint32_t v103 = *(uint32_t*)(unknown_ebp_4065ba - 0x18);
        if (__x86_cond_o(__flags_x86_subtract_subtract32(unknown_eax_4065ba, 6))) goto L_4066af;
        *(uint32_t*)(unknown_esp_4065ba - 4) = unknown_eax_4065ba - 6;
        *(uint32_t*)(unknown_esp_4065ba - 8) = v103;
        MSVBVM50_ordinal_618(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4065d9 - 4) = 0x404474;
        *(uint32_t*)(unknown_ebp_4065d9 - 0x2c) = unknown_ebx_4065d9;
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4065e9 - 4) = unknown_eax_4065e9;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4065f7 - 4) = unknown_ebp_4065f7 - 0x28;
        *(uint32_t*)(unknown_esp_4065f7 - 8) = unknown_ebp_4065f7 - 0x24;
        *(uint32_t*)(unknown_esp_4065f7 - 0xc) = unknown_esi_4065f7 + 0x38;
        *(uint32_t*)(unknown_esp_4065f7 - 0x10) = unknown_esi_4065f7;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4065f7 - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_406606 < (int32_t)unknown_ebx_406606) {
            *(uint32_t*)(unknown_esp_406606 - 4) = 0x70c;
            *(uint32_t*)(unknown_esp_406606 - 8) = 0x403d84;
            *(uint32_t*)(unknown_esp_406606 - 0xc) = unknown_esi_406606;
            *(uint32_t*)(unknown_esp_406606 - 0x10) = unknown_eax_406606;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_406606 - 4) = unknown_ebp_406606 - 0x2c;
        *(uint32_t*)(unknown_esp_406606 - 8) = unknown_ebp_406606 - 0x28;
        *(uint32_t*)(unknown_esp_406606 - 0xc) = unknown_ebp_406606 - 0x24;
        *(uint32_t*)(unknown_esp_406606 - 0x10) = unknown_ebp_406606 - 0x20;
        *(uint32_t*)(unknown_esp_406606 - 0x14) = 4;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        v35 = unknown_esp_406634 + 0x14;
        uint16_t v104 = *(uint16_t*)(unknown_ebp_406634 - 0x1c);
        if (__x86_cond_o(__flags_x86_add_add16(1, v104))) goto L_4066af;
        *(uint32_t*)(unknown_ebp_406634 - 0x1c) = (uint16_t)(v104 + 1);
    }
    *(uint32_t*)(v35 - 4) = 0x406690;
    __jump_indirect(g_40e26c);
}

/* 0x4066c0 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_4066c0(uint32_t stack_4) {
    extern uint32_t g_40e26c, g_40b024, g_40b038;
    uint16_t v46, v47;
    uint32_t v48;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    *(uint32_t*)(esp - 0xc8) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0xc8;
    uint32_t v1 = *(uint32_t*)(*(uint32_t*)(esp + 4));
    *(uint32_t*)(esp - 0xc) = 0x401010;
    *(uint32_t*)(esp - 0xcc) = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 8) = 0;
    *(uint32_t*)(esp - 0xa4) = v1;
    ((uint32_t (*)())*(uint32_t*)(v1 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v2 = *(uint32_t*)(unknown_edi_4066fd + 0x30c);
    *(uint32_t*)(unknown_esp_4066fd - 4) = unknown_esi_4066fd;
    *(uint32_t*)(unknown_ebp_4066fd - 0x1c) = *(uint32_t*)(unknown_ebp_4066fd - 0x20) = *(uint32_t*)(unknown_ebp_4066fd - 0x24) = *(uint32_t*)(unknown_ebp_4066fd - 0x28) = *(uint32_t*)(unknown_ebp_4066fd - 0x2c) = *(uint32_t*)(unknown_ebp_4066fd - 0x30) = *(uint32_t*)(unknown_ebp_4066fd - 0x34) = *(uint32_t*)(unknown_ebp_4066fd - 0x38) = unknown_ebx_4066fd;
    *(uint32_t*)(unknown_ebp_4066fd - 0x48) = *(uint32_t*)(unknown_ebp_4066fd - 0x58) = *(uint32_t*)(unknown_ebp_4066fd - 0x68) = *(uint32_t*)(unknown_ebp_4066fd - 0x6c) = *(uint32_t*)(unknown_ebp_4066fd - 0x70) = unknown_ebx_4066fd;
    *(uint32_t*)(unknown_ebp_4066fd - 0xa4) = v2;
    ((uint32_t (*)())v2)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406734 - 4) = unknown_eax_406734;
    *(uint32_t*)(unknown_esp_406734 - 8) = unknown_ebp_406734 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40673b - 4) = unknown_ebp_40673b - 0x38;
    *(uint32_t*)(unknown_esp_40673b - 8) = unknown_ebx_40673b;
    uint32_t v3 = *(uint32_t*)unknown_eax_40673b;
    *(uint32_t*)(unknown_esp_40673b - 0xc) = unknown_eax_40673b;
    ((uint32_t (*)())*(uint32_t*)(v3 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40674b < (int32_t)unknown_ebx_40674b) {
        *(uint32_t*)(unknown_esp_40674b - 4) = 0x40;
        *(uint32_t*)(unknown_esp_40674b - 8) = 0x404140;
        *(uint32_t*)(unknown_esp_40674b - 0xc) = unknown_edi_40674b;
        *(uint32_t*)(unknown_esp_40674b - 0x10) = unknown_eax_40674b;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_40674b - 0x80) = *(uint32_t*)(unknown_ebp_40674b - 0x38);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_40677f - 0xa0);
    *(uint32_t*)(unknown_esp_40677f - 4) = unknown_ebp_40677f - 0x28;
    uint32_t v5 = *(uint32_t*)(v4 + 0x700);
    *(uint32_t*)(unknown_esp_40677f - 8) = unknown_ebp_40677f - 0x24;
    *(uint32_t*)(unknown_esp_40677f - 0xc) = unknown_ebp_40677f - 0x20;
    *(uint32_t*)(unknown_esp_40677f - 0x10) = unknown_esi_40677f + 0x38;
    *(uint32_t*)(unknown_esp_40677f - 0x14) = unknown_esi_40677f;
    *(uint32_t*)(unknown_ebp_40677f - 0xa8) = v5;
    ((uint32_t (*)())v5)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4067a4 < (int32_t)unknown_ebx_4067a4) {
        *(uint32_t*)(unknown_esp_4067a4 - 4) = 0x700;
        *(uint32_t*)(unknown_esp_4067a4 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_4067a4 - 0xc) = unknown_esi_4067a4;
        *(uint32_t*)(unknown_esp_4067a4 - 0x10) = unknown_eax_4067a4;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v6 = *(uint32_t*)(unknown_ebp_4067a4 - 0x80);
    *(uint32_t*)(unknown_esp_4067a4 - 4) = *(uint32_t*)(unknown_ebp_4067a4 - 0x28);
    *(uint32_t*)(unknown_esp_4067a4 - 8) = v6;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v6 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4067c6 < (int32_t)unknown_ebx_4067c6) {
        uint32_t v7 = *(uint32_t*)(unknown_ebp_4067c6 - 0x80);
        *(uint32_t*)(unknown_esp_4067c6 - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_4067c6 - 8) = 0x404150;
        *(uint32_t*)(unknown_esp_4067c6 - 0xc) = v7;
        *(uint32_t*)(unknown_esp_4067c6 - 0x10) = unknown_eax_4067c6;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_4067c6 - 4) = unknown_ebp_4067c6 - 0x28;
    *(uint32_t*)(unknown_esp_4067c6 - 8) = unknown_ebp_4067c6 - 0x24;
    *(uint32_t*)(unknown_esp_4067c6 - 0xc) = unknown_ebp_4067c6 - 0x20;
    *(uint32_t*)(unknown_esp_4067c6 - 0x10) = 3;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4067f3 + 0xc) = unknown_ebp_4067f3 - 0x38;
    *(uint32_t*)(unknown_esp_4067f3 + 8) = unknown_ebp_4067f3 - 0x34;
    *(uint32_t*)(unknown_esp_4067f3 + 4) = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406806 + 8) = unknown_esi_406806;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406806 - 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406810 - 4) = unknown_eax_406810;
    *(uint32_t*)(unknown_esp_406810 - 8) = unknown_ebp_406810 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40681b - 4) = unknown_ebp_40681b - 0x38;
    *(uint32_t*)(unknown_esp_40681b - 8) = 1;
    uint32_t v8 = *(uint32_t*)unknown_eax_40681b;
    *(uint32_t*)(unknown_esp_40681b - 0xc) = unknown_eax_40681b;
    ((uint32_t (*)())*(uint32_t*)(v8 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40682c < 0) {
        *(uint32_t*)(unknown_esp_40682c - 4) = 0x40;
        *(uint32_t*)(unknown_esp_40682c - 8) = 0x404140;
        *(uint32_t*)(unknown_esp_40682c - 0xc) = unknown_ebx_40682c;
        *(uint32_t*)(unknown_esp_40682c - 0x10) = unknown_eax_40682c;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406857 - 4) = unknown_ebp_406857 - 0x28;
    *(uint32_t*)(unknown_esp_406857 - 8) = unknown_ebp_406857 - 0x24;
    *(uint32_t*)(unknown_esp_406857 - 0xc) = unknown_ebp_406857 - 0x20;
    *(uint32_t*)(unknown_esp_406857 - 0x10) = unknown_esi_406857 + 0x38;
    *(uint32_t*)(unknown_esp_406857 - 0x14) = unknown_esi_406857;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406857 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40686a < 0) {
        *(uint32_t*)(unknown_esp_40686a - 4) = 0x700;
        *(uint32_t*)(unknown_esp_40686a - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_40686a - 0xc) = unknown_esi_40686a;
        *(uint32_t*)(unknown_esp_40686a - 0x10) = unknown_eax_40686a;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v9 = *(uint32_t*)unknown_ebx_40686a;
    *(uint32_t*)(unknown_esp_40686a - 4) = *(uint32_t*)(unknown_ebp_40686a - 0x28);
    *(uint32_t*)(unknown_esp_40686a - 8) = unknown_ebx_40686a;
    ((uint32_t (*)())*(uint32_t*)(v9 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40688d < 0) {
        *(uint32_t*)(unknown_esp_40688d - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_40688d - 8) = 0x404150;
        *(uint32_t*)(unknown_esp_40688d - 0xc) = unknown_ebx_40688d;
        *(uint32_t*)(unknown_esp_40688d - 0x10) = unknown_eax_40688d;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_40688d - 4) = unknown_ebp_40688d - 0x28;
    *(uint32_t*)(unknown_esp_40688d - 8) = unknown_ebp_40688d - 0x24;
    *(uint32_t*)(unknown_esp_40688d - 0xc) = unknown_ebp_40688d - 0x20;
    *(uint32_t*)(unknown_esp_40688d - 0x10) = 3;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4068b7 + 0xc) = unknown_ebp_4068b7 - 0x38;
    *(uint32_t*)(unknown_esp_4068b7 + 8) = unknown_ebp_4068b7 - 0x34;
    *(uint32_t*)(unknown_esp_4068b7 + 4) = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4068ca + 8) = unknown_esi_4068ca;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4068ca - 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4068d4 - 4) = unknown_eax_4068d4;
    *(uint32_t*)(unknown_esp_4068d4 - 8) = unknown_ebp_4068d4 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4068df - 4) = unknown_ebp_4068df - 0x38;
    *(uint32_t*)(unknown_esp_4068df - 8) = 2;
    uint32_t v10 = *(uint32_t*)unknown_eax_4068df;
    *(uint32_t*)(unknown_esp_4068df - 0xc) = unknown_eax_4068df;
    ((uint32_t (*)())*(uint32_t*)(v10 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4068f0 < 0) {
        *(uint32_t*)(unknown_esp_4068f0 - 4) = 0x40;
        *(uint32_t*)(unknown_esp_4068f0 - 8) = 0x404140;
        *(uint32_t*)(unknown_esp_4068f0 - 0xc) = unknown_ebx_4068f0;
        *(uint32_t*)(unknown_esp_4068f0 - 0x10) = unknown_eax_4068f0;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40691b - 4) = unknown_ebp_40691b - 0x28;
    *(uint32_t*)(unknown_esp_40691b - 8) = unknown_ebp_40691b - 0x24;
    *(uint32_t*)(unknown_esp_40691b - 0xc) = unknown_ebp_40691b - 0x20;
    *(uint32_t*)(unknown_esp_40691b - 0x10) = unknown_esi_40691b + 0x38;
    *(uint32_t*)(unknown_esp_40691b - 0x14) = unknown_esi_40691b;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40691b - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40692e < 0) {
        *(uint32_t*)(unknown_esp_40692e - 4) = 0x700;
        *(uint32_t*)(unknown_esp_40692e - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_40692e - 0xc) = unknown_esi_40692e;
        *(uint32_t*)(unknown_esp_40692e - 0x10) = unknown_eax_40692e;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v11 = *(uint32_t*)unknown_ebx_40692e;
    *(uint32_t*)(unknown_esp_40692e - 4) = *(uint32_t*)(unknown_ebp_40692e - 0x28);
    *(uint32_t*)(unknown_esp_40692e - 8) = unknown_ebx_40692e;
    ((uint32_t (*)())*(uint32_t*)(v11 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406951 < 0) {
        *(uint32_t*)(unknown_esp_406951 - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_406951 - 8) = 0x404150;
        *(uint32_t*)(unknown_esp_406951 - 0xc) = unknown_ebx_406951;
        *(uint32_t*)(unknown_esp_406951 - 0x10) = unknown_eax_406951;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_406951 - 4) = unknown_ebp_406951 - 0x28;
    *(uint32_t*)(unknown_esp_406951 - 8) = unknown_ebp_406951 - 0x24;
    *(uint32_t*)(unknown_esp_406951 - 0xc) = unknown_ebp_406951 - 0x20;
    *(uint32_t*)(unknown_esp_406951 - 0x10) = 3;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40697b + 0xc) = unknown_ebp_40697b - 0x38;
    *(uint32_t*)(unknown_esp_40697b + 8) = unknown_ebp_40697b - 0x34;
    *(uint32_t*)(unknown_esp_40697b + 4) = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40698e + 8) = unknown_esi_40698e;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40698e - 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406998 - 4) = unknown_eax_406998;
    *(uint32_t*)(unknown_esp_406998 - 8) = unknown_ebp_406998 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4069a3 - 4) = unknown_ebp_4069a3 - 0x38;
    *(uint32_t*)(unknown_esp_4069a3 - 8) = 3;
    uint32_t v12 = *(uint32_t*)unknown_eax_4069a3;
    *(uint32_t*)(unknown_esp_4069a3 - 0xc) = unknown_eax_4069a3;
    ((uint32_t (*)())*(uint32_t*)(v12 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4069b4 < 0) {
        *(uint32_t*)(unknown_esp_4069b4 - 4) = 0x40;
        *(uint32_t*)(unknown_esp_4069b4 - 8) = 0x404140;
        *(uint32_t*)(unknown_esp_4069b4 - 0xc) = unknown_ebx_4069b4;
        *(uint32_t*)(unknown_esp_4069b4 - 0x10) = unknown_eax_4069b4;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4069df - 4) = unknown_ebp_4069df - 0x28;
    *(uint32_t*)(unknown_esp_4069df - 8) = unknown_ebp_4069df - 0x24;
    *(uint32_t*)(unknown_esp_4069df - 0xc) = unknown_ebp_4069df - 0x20;
    *(uint32_t*)(unknown_esp_4069df - 0x10) = unknown_esi_4069df + 0x38;
    *(uint32_t*)(unknown_esp_4069df - 0x14) = unknown_esi_4069df;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4069df - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4069f2 < 0) {
        *(uint32_t*)(unknown_esp_4069f2 - 4) = 0x700;
        *(uint32_t*)(unknown_esp_4069f2 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_4069f2 - 0xc) = unknown_esi_4069f2;
        *(uint32_t*)(unknown_esp_4069f2 - 0x10) = unknown_eax_4069f2;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v13 = *(uint32_t*)unknown_ebx_4069f2;
    *(uint32_t*)(unknown_esp_4069f2 - 4) = *(uint32_t*)(unknown_ebp_4069f2 - 0x28);
    *(uint32_t*)(unknown_esp_4069f2 - 8) = unknown_ebx_4069f2;
    ((uint32_t (*)())*(uint32_t*)(v13 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406a15 < 0) {
        *(uint32_t*)(unknown_esp_406a15 - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_406a15 - 8) = 0x404150;
        *(uint32_t*)(unknown_esp_406a15 - 0xc) = unknown_ebx_406a15;
        *(uint32_t*)(unknown_esp_406a15 - 0x10) = unknown_eax_406a15;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_406a15 - 4) = unknown_ebp_406a15 - 0x28;
    *(uint32_t*)(unknown_esp_406a15 - 8) = unknown_ebp_406a15 - 0x24;
    *(uint32_t*)(unknown_esp_406a15 - 0xc) = unknown_ebp_406a15 - 0x20;
    *(uint32_t*)(unknown_esp_406a15 - 0x10) = 3;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406a3f + 0xc) = unknown_ebp_406a3f - 0x38;
    *(uint32_t*)(unknown_esp_406a3f + 8) = unknown_ebp_406a3f - 0x34;
    *(uint32_t*)(unknown_esp_406a3f + 4) = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    uint32_t v14 = *(uint32_t*)(unknown_ebp_406a52 - 0xa0);
    *(uint32_t*)(unknown_esp_406a52 + 8) = unknown_esi_406a52;
    ((uint32_t (*)())*(uint32_t*)(v14 + 0x308))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406a62 - 4) = unknown_eax_406a62;
    *(uint32_t*)(unknown_esp_406a62 - 8) = unknown_ebp_406a62 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406a6d - 0x78) = unknown_eax_406a6d;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406a88 - 4) = unknown_ebp_406a88 - 0x28;
    *(uint32_t*)(unknown_esp_406a88 - 8) = unknown_ebp_406a88 - 0x24;
    *(uint32_t*)(unknown_esp_406a88 - 0xc) = unknown_ebp_406a88 - 0x20;
    *(uint32_t*)(unknown_esp_406a88 - 0x10) = unknown_esi_406a88 + 0x38;
    *(uint32_t*)(unknown_esp_406a88 - 0x14) = unknown_esi_406a88;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406a88 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406a9b < 0) {
        *(uint32_t*)(unknown_esp_406a9b - 4) = 0x700;
        *(uint32_t*)(unknown_esp_406a9b - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_406a9b - 0xc) = unknown_esi_406a9b;
        *(uint32_t*)(unknown_esp_406a9b - 0x10) = unknown_eax_406a9b;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v15 = *(uint32_t*)(unknown_ebp_406a9b - 0x78);
    *(uint32_t*)(unknown_esp_406a9b - 4) = *(uint32_t*)(unknown_ebp_406a9b - 0x28);
    *(uint32_t*)(unknown_esp_406a9b - 8) = v15;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v15 + 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406ac1 < 0) {
        uint32_t v16 = *(uint32_t*)(unknown_ebp_406ac1 - 0x78);
        *(uint32_t*)(unknown_esp_406ac1 - 4) = 0xac;
        *(uint32_t*)(unknown_esp_406ac1 - 8) = 0x4041d4;
        *(uint32_t*)(unknown_esp_406ac1 - 0xc) = v16;
        *(uint32_t*)(unknown_esp_406ac1 - 0x10) = unknown_eax_406ac1;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_406ac1 - 4) = unknown_ebp_406ac1 - 0x28;
    *(uint32_t*)(unknown_esp_406ac1 - 8) = unknown_ebp_406ac1 - 0x24;
    *(uint32_t*)(unknown_esp_406ac1 - 0xc) = unknown_ebp_406ac1 - 0x20;
    *(uint32_t*)(unknown_esp_406ac1 - 0x10) = 3;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406afa - 4) = unknown_esi_406afa;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406afa + 0x318))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406b01 - 4) = unknown_eax_406b01;
    *(uint32_t*)(unknown_esp_406b01 - 8) = unknown_ebp_406b01 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406b0c - 0x78) = unknown_eax_406b0c;
    *(uint32_t*)(unknown_ebp_406b0c - 0x6c) = 0;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    uint32_t v17 = *(uint32_t*)(unknown_ebx_406b24 + 0x708);
    *(uint32_t*)(unknown_esp_406b24 - 4) = unknown_ebp_406b24 - 0x70;
    *(uint32_t*)(unknown_esp_406b24 - 8) = unknown_ebp_406b24 - 0x6c;
    *(uint32_t*)(unknown_esp_406b24 - 0xc) = unknown_ebp_406b24 - 0x20;
    *(uint32_t*)(unknown_esp_406b24 - 0x10) = unknown_esi_406b24;
    *(uint32_t*)(unknown_ebp_406b24 - 0xac) = v17;
    ((uint32_t (*)())v17)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406b3f < 0) {
        *(uint32_t*)(unknown_esp_406b3f - 4) = 0x708;
        *(uint32_t*)(unknown_esp_406b3f - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_406b3f - 0xc) = unknown_esi_406b3f;
        *(uint32_t*)(unknown_esp_406b3f - 0x10) = unknown_eax_406b3f;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v18 = *(uint32_t*)(unknown_ebp_406b3f - 0x78);
    *(uint32_t*)(unknown_esp_406b3f - 4) = *(uint32_t*)(unknown_ebp_406b3f - 0x70);
    *(uint32_t*)(unknown_esp_406b3f - 8) = v18;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v18 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406b61 < 0) {
        uint32_t v19 = *(uint32_t*)(unknown_ebp_406b61 - 0x78);
        *(uint32_t*)(unknown_esp_406b61 - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406b61 - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_406b61 - 0xc) = v19;
        *(uint32_t*)(unknown_esp_406b61 - 0x10) = unknown_eax_406b61;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406b8c - 4) = unknown_esi_406b8c;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406b8c + 0x310))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406b93 - 4) = unknown_eax_406b93;
    *(uint32_t*)(unknown_esp_406b93 - 8) = unknown_ebp_406b93 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406b9e - 0x78) = unknown_eax_406b9e;
    *(uint32_t*)(unknown_ebp_406b9e - 0x6c) = 0xffffffff;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406bb6 - 4) = unknown_ebp_406bb6 - 0x70;
    *(uint32_t*)(unknown_esp_406bb6 - 8) = unknown_ebp_406bb6 - 0x6c;
    *(uint32_t*)(unknown_esp_406bb6 - 0xc) = unknown_ebp_406bb6 - 0x20;
    *(uint32_t*)(unknown_esp_406bb6 - 0x10) = unknown_esi_406bb6;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406bb6 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406bc5 < 0) {
        *(uint32_t*)(unknown_esp_406bc5 - 4) = 0x708;
        *(uint32_t*)(unknown_esp_406bc5 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_406bc5 - 0xc) = unknown_esi_406bc5;
        *(uint32_t*)(unknown_esp_406bc5 - 0x10) = unknown_eax_406bc5;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v20 = *(uint32_t*)(unknown_ebp_406bc5 - 0x78);
    *(uint32_t*)(unknown_esp_406bc5 - 4) = *(uint32_t*)(unknown_ebp_406bc5 - 0x70);
    *(uint32_t*)(unknown_esp_406bc5 - 8) = v20;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v20 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406beb < 0) {
        uint32_t v21 = *(uint32_t*)(unknown_ebp_406beb - 0x78);
        *(uint32_t*)(unknown_esp_406beb - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406beb - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_406beb - 0xc) = v21;
        *(uint32_t*)(unknown_esp_406beb - 0x10) = unknown_eax_406beb;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406c16 - 4) = unknown_esi_406c16;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406c16 + 0x31c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406c1d - 4) = unknown_eax_406c1d;
    *(uint32_t*)(unknown_esp_406c1d - 8) = unknown_ebp_406c1d - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406c28 - 0x78) = unknown_eax_406c28;
    *(uint32_t*)(unknown_ebp_406c28 - 0x6c) = 0xffffffff;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406c40 - 4) = unknown_ebp_406c40 - 0x70;
    *(uint32_t*)(unknown_esp_406c40 - 8) = unknown_ebp_406c40 - 0x6c;
    *(uint32_t*)(unknown_esp_406c40 - 0xc) = unknown_ebp_406c40 - 0x20;
    *(uint32_t*)(unknown_esp_406c40 - 0x10) = unknown_esi_406c40;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406c40 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406c4f < 0) {
        *(uint32_t*)(unknown_esp_406c4f - 4) = 0x708;
        *(uint32_t*)(unknown_esp_406c4f - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_406c4f - 0xc) = unknown_esi_406c4f;
        *(uint32_t*)(unknown_esp_406c4f - 0x10) = unknown_eax_406c4f;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v22 = *(uint32_t*)(unknown_ebp_406c4f - 0x78);
    *(uint32_t*)(unknown_esp_406c4f - 4) = *(uint32_t*)(unknown_ebp_406c4f - 0x70);
    *(uint32_t*)(unknown_esp_406c4f - 8) = v22;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v22 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406c75 < 0) {
        uint32_t v23 = *(uint32_t*)(unknown_ebp_406c75 - 0x78);
        *(uint32_t*)(unknown_esp_406c75 - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406c75 - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_406c75 - 0xc) = v23;
        *(uint32_t*)(unknown_esp_406c75 - 0x10) = unknown_eax_406c75;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406ca0 - 4) = unknown_esi_406ca0;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406ca0 + 0x314))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406ca7 - 4) = unknown_eax_406ca7;
    *(uint32_t*)(unknown_esp_406ca7 - 8) = unknown_ebp_406ca7 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406cb2 - 0x6c) = 0;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406cc9 - 4) = unknown_ebp_406cc9 - 0x70;
    *(uint32_t*)(unknown_esp_406cc9 - 8) = unknown_ebp_406cc9 - 0x6c;
    *(uint32_t*)(unknown_esp_406cc9 - 0xc) = unknown_ebp_406cc9 - 0x20;
    *(uint32_t*)(unknown_esp_406cc9 - 0x10) = unknown_esi_406cc9;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406cc9 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406cd8 < 0) {
        *(uint32_t*)(unknown_esp_406cd8 - 4) = 0x708;
        *(uint32_t*)(unknown_esp_406cd8 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_406cd8 - 0xc) = unknown_esi_406cd8;
        *(uint32_t*)(unknown_esp_406cd8 - 0x10) = unknown_eax_406cd8;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v24 = *(uint32_t*)unknown_ebx_406cd8;
    *(uint32_t*)(unknown_esp_406cd8 - 4) = *(uint32_t*)(unknown_ebp_406cd8 - 0x70);
    *(uint32_t*)(unknown_esp_406cd8 - 8) = unknown_ebx_406cd8;
    ((uint32_t (*)())*(uint32_t*)(v24 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406cfb < 0) {
        *(uint32_t*)(unknown_esp_406cfb - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406cfb - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_406cfb - 0xc) = unknown_ebx_406cfb;
        *(uint32_t*)(unknown_esp_406cfb - 0x10) = unknown_eax_406cfb;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v25 = g_40b024;
    if (v25 == 0) {
        *(uint32_t*)(unknown_esp_406d23 - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_406d23 - 8) = 0x402b70;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v25 = g_40b024;
    }
    uint32_t v26 = *(uint32_t*)v25;
    *(uint32_t*)(unknown_esp_406d23 - 4) = v25;
    ((uint32_t (*)())*(uint32_t*)(v26 + 0x314))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406d4a - 4) = unknown_eax_406d4a;
    *(uint32_t*)(unknown_esp_406d4a - 8) = unknown_ebp_406d4a - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406d55 - 0x6c) = 0;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406d6c - 4) = unknown_ebp_406d6c - 0x70;
    *(uint32_t*)(unknown_esp_406d6c - 8) = unknown_ebp_406d6c - 0x6c;
    *(uint32_t*)(unknown_esp_406d6c - 0xc) = unknown_ebp_406d6c - 0x20;
    *(uint32_t*)(unknown_esp_406d6c - 0x10) = unknown_esi_406d6c;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406d6c - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406d7b < 0) {
        *(uint32_t*)(unknown_esp_406d7b - 4) = 0x708;
        *(uint32_t*)(unknown_esp_406d7b - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_406d7b - 0xc) = unknown_esi_406d7b;
        *(uint32_t*)(unknown_esp_406d7b - 0x10) = unknown_eax_406d7b;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v27 = *(uint32_t*)unknown_ebx_406d7b;
    *(uint32_t*)(unknown_esp_406d7b - 4) = *(uint32_t*)(unknown_ebp_406d7b - 0x70);
    *(uint32_t*)(unknown_esp_406d7b - 8) = unknown_ebx_406d7b;
    ((uint32_t (*)())*(uint32_t*)(v27 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406d9e < 0) {
        *(uint32_t*)(unknown_esp_406d9e - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406d9e - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_406d9e - 0xc) = unknown_ebx_406d9e;
        *(uint32_t*)(unknown_esp_406d9e - 0x10) = unknown_eax_406d9e;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v28 = g_40b024;
    if (v28 == 0) {
        *(uint32_t*)(unknown_esp_406dc6 - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_406dc6 - 8) = 0x402b70;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v28 = g_40b024;
    }
    uint32_t v29 = *(uint32_t*)v28;
    *(uint32_t*)(unknown_esp_406dc6 - 4) = v28;
    ((uint32_t (*)())*(uint32_t*)(v29 + 0x310))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406ded - 4) = unknown_eax_406ded;
    *(uint32_t*)(unknown_esp_406ded - 8) = unknown_ebp_406ded - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406df8 - 0x78) = unknown_eax_406df8;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406e15 - 4) = unknown_ebp_406e15 - 0x28;
    *(uint32_t*)(unknown_esp_406e15 - 8) = unknown_ebp_406e15 - 0x24;
    *(uint32_t*)(unknown_esp_406e15 - 0xc) = unknown_ebp_406e15 - 0x20;
    *(uint32_t*)(unknown_esp_406e15 - 0x10) = unknown_esi_406e15 + 0x38;
    *(uint32_t*)(unknown_esp_406e15 - 0x14) = unknown_esi_406e15;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406e15 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406e28 < 0) {
        *(uint32_t*)(unknown_esp_406e28 - 4) = 0x700;
        *(uint32_t*)(unknown_esp_406e28 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_406e28 - 0xc) = unknown_esi_406e28;
        *(uint32_t*)(unknown_esp_406e28 - 0x10) = unknown_eax_406e28;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_406e28 - 4) = *(uint32_t*)(unknown_ebp_406e28 - 0x28);
    __vbaI2Str(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaI2Str has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406e4a - 0xb0) = unknown_ebx_406e4a;
    uint32_t v30 = *(uint32_t*)(unknown_ebp_406e4a - 0x78);
    uint32_t v31 = *(uint32_t*)(unknown_ebp_406e4a - 0xb0);
    *(uint32_t*)(unknown_esp_406e4a - 4) = unknown_eax_406e4a;
    *(uint32_t*)(unknown_esp_406e4a - 8) = v30;
    ((uint32_t (*)())*(uint32_t*)(v31 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406e61 < 0) {
        *(uint32_t*)(unknown_esp_406e61 - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406e61 - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_406e61 - 0xc) = unknown_ebx_406e61;
        *(uint32_t*)(unknown_esp_406e61 - 0x10) = unknown_eax_406e61;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_406e61 - 4) = unknown_ebp_406e61 - 0x28;
    *(uint32_t*)(unknown_esp_406e61 - 8) = unknown_ebp_406e61 - 0x24;
    *(uint32_t*)(unknown_esp_406e61 - 0xc) = unknown_ebp_406e61 - 0x20;
    *(uint32_t*)(unknown_esp_406e61 - 0x10) = 3;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v32 = g_40b024;
    if (v32 == 0) {
        *(uint32_t*)(unknown_esp_406e97 - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_406e97 - 8) = 0x402b70;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v32 = g_40b024;
    }
    uint32_t v33 = *(uint32_t*)v32;
    *(uint32_t*)(unknown_esp_406e97 - 4) = v32;
    ((uint32_t (*)())*(uint32_t*)(v33 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406ebe - 4) = unknown_eax_406ebe;
    *(uint32_t*)(unknown_esp_406ebe - 8) = unknown_ebp_406ebe - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406ec9 - 0x6c) = 0;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406ee0 - 4) = unknown_ebp_406ee0 - 0x70;
    *(uint32_t*)(unknown_esp_406ee0 - 8) = unknown_ebp_406ee0 - 0x6c;
    *(uint32_t*)(unknown_esp_406ee0 - 0xc) = unknown_ebp_406ee0 - 0x20;
    *(uint32_t*)(unknown_esp_406ee0 - 0x10) = unknown_esi_406ee0;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406ee0 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406eef < 0) {
        *(uint32_t*)(unknown_esp_406eef - 4) = 0x708;
        *(uint32_t*)(unknown_esp_406eef - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_406eef - 0xc) = unknown_esi_406eef;
        *(uint32_t*)(unknown_esp_406eef - 0x10) = unknown_eax_406eef;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v34 = *(uint32_t*)unknown_ebx_406eef;
    *(uint32_t*)(unknown_esp_406eef - 4) = *(uint32_t*)(unknown_ebp_406eef - 0x70);
    *(uint32_t*)(unknown_esp_406eef - 8) = unknown_ebx_406eef;
    ((uint32_t (*)())*(uint32_t*)(v34 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406f12 < 0) {
        *(uint32_t*)(unknown_esp_406f12 - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406f12 - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_406f12 - 0xc) = unknown_ebx_406f12;
        *(uint32_t*)(unknown_esp_406f12 - 0x10) = unknown_eax_406f12;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v35 = g_40b024;
    if (v35 == 0) {
        *(uint32_t*)(unknown_esp_406f3a - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_406f3a - 8) = 0x402b70;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v35 = g_40b024;
    }
    uint32_t v36 = *(uint32_t*)v35;
    *(uint32_t*)(unknown_esp_406f3a - 4) = v35;
    ((uint32_t (*)())*(uint32_t*)(v36 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406f61 - 4) = unknown_eax_406f61;
    *(uint32_t*)(unknown_esp_406f61 - 8) = unknown_ebp_406f61 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406f6c - 0x6c) = 0;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406f83 - 4) = unknown_ebp_406f83 - 0x70;
    *(uint32_t*)(unknown_esp_406f83 - 8) = unknown_ebp_406f83 - 0x6c;
    *(uint32_t*)(unknown_esp_406f83 - 0xc) = unknown_ebp_406f83 - 0x20;
    *(uint32_t*)(unknown_esp_406f83 - 0x10) = unknown_esi_406f83;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406f83 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406f92 < 0) {
        *(uint32_t*)(unknown_esp_406f92 - 4) = 0x708;
        *(uint32_t*)(unknown_esp_406f92 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_406f92 - 0xc) = unknown_esi_406f92;
        *(uint32_t*)(unknown_esp_406f92 - 0x10) = unknown_eax_406f92;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v37 = *(uint32_t*)unknown_ebx_406f92;
    *(uint32_t*)(unknown_esp_406f92 - 4) = *(uint32_t*)(unknown_ebp_406f92 - 0x70);
    *(uint32_t*)(unknown_esp_406f92 - 8) = unknown_ebx_406f92;
    ((uint32_t (*)())*(uint32_t*)(v37 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406fb5 < 0) {
        *(uint32_t*)(unknown_esp_406fb5 - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406fb5 - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_406fb5 - 0xc) = unknown_ebx_406fb5;
        *(uint32_t*)(unknown_esp_406fb5 - 0x10) = unknown_eax_406fb5;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v38 = g_40b038;
    if (v38 == 0) {
        *(uint32_t*)(unknown_esp_406fdd - 4) = 0x40b038;
        *(uint32_t*)(unknown_esp_406fdd - 8) = 0x4022ac;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v38 = g_40b038;
    }
    uint32_t v39 = *(uint32_t*)v38;
    *(uint32_t*)(unknown_esp_406fdd - 4) = v38;
    ((uint32_t (*)())*(uint32_t*)(v39 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_407004 - 4) = unknown_eax_407004;
    *(uint32_t*)(unknown_esp_407004 - 8) = unknown_ebp_407004 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40700f - 4) = unknown_eax_40700f;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40700f + 0x1e8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40701a < 0) {
        *(uint32_t*)(unknown_esp_40701a - 4) = 0x1e8;
        *(uint32_t*)(unknown_esp_40701a - 8) = 0x404460;
        *(uint32_t*)(unknown_esp_40701a - 0xc) = unknown_edi_40701a;
        *(uint32_t*)(unknown_esp_40701a - 0x10) = unknown_eax_40701a;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_407039 - 0x88) = 1;
    *(uint32_t*)(unknown_ebp_407039 - 0x18) = 0x1f4;
    uint32_t v40 = 0x1f4;
    while ((int16_t)v40 <= 0x3e7) {
        uint32_t v41 = *(uint32_t*)(unknown_ebp_407039 - 0xa0);
        *(uint32_t*)(unknown_esp_407039 - 4) = unknown_esi_407039;
        ((uint32_t (*)())*(uint32_t*)(v41 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_407072 - 4) = unknown_eax_407072;
        *(uint32_t*)(unknown_esp_407072 - 8) = unknown_ebp_407072 - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_ebp_407079 - 0x78) = unknown_eax_407079;
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40708a - 4) = 0x404474;
        *(uint32_t*)(unknown_esp_40708a - 8) = unknown_ebx_40708a;
        __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4070a1 - 4) = unknown_eax_4070a1;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4070af - 4) = unknown_ebp_4070af - 0x2c;
        *(uint32_t*)(unknown_esp_4070af - 8) = unknown_ebp_4070af - 0x28;
        *(uint32_t*)(unknown_esp_4070af - 0xc) = unknown_ebp_4070af - 0x24;
        *(uint32_t*)(unknown_esp_4070af - 0x10) = unknown_esi_4070af + 0x38;
        *(uint32_t*)(unknown_esp_4070af - 0x14) = unknown_esi_4070af;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4070af - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4070c2 < 0) {
            *(uint32_t*)(unknown_esp_4070c2 - 4) = 0x700;
            *(uint32_t*)(unknown_esp_4070c2 - 8) = 0x403d84;
            *(uint32_t*)(unknown_esp_4070c2 - 0xc) = unknown_esi_4070c2;
            *(uint32_t*)(unknown_esp_4070c2 - 0x10) = unknown_eax_4070c2;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        uint32_t v42 = *(uint32_t*)(unknown_ebp_4070c2 - 0x2c);
        *(uint32_t*)(unknown_esp_4070c2 - 4) = unknown_ebp_4070c2 - 0x48;
        *(uint32_t*)(unknown_esp_4070c2 - 8) = unknown_ebp_4070c2 - 0x58;
        *(uint32_t*)(unknown_ebp_4070c2 - 0x2c) = 0;
        *(uint32_t*)(unknown_ebp_4070c2 - 0x40) = v42;
        *(uint32_t*)(unknown_ebp_4070c2 - 0x48) = 8;
        MSVBVM50_ordinal_520(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_4070fa - 4) = unknown_ebp_4070fa - 0x58;
        *(uint32_t*)(unknown_esp_4070fa - 8) = unknown_ebp_4070fa - 0x30;
        __vbaStrVarVal(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarVal has no decoration or prototype */
        *(uint32_t*)(unknown_ebp_40710d - 0xb4) = unknown_ebx_40710d;
        uint32_t v43 = *(uint32_t*)(unknown_ebp_40710d - 0x78);
        *(uint32_t*)(unknown_esp_40710d - 4) = unknown_eax_40710d;
        uint32_t v44 = *(uint32_t*)(unknown_ebp_40710d - 0xb4);
        *(uint32_t*)(unknown_esp_40710d - 8) = v43;
        ((uint32_t (*)())*(uint32_t*)(v44 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_407124 < 0) {
            *(uint32_t*)(unknown_esp_407124 - 4) = 0xa4;
            *(uint32_t*)(unknown_esp_407124 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_407124 - 0xc) = unknown_ebx_407124;
            *(uint32_t*)(unknown_esp_407124 - 0x10) = unknown_eax_407124;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_407124 - 4) = unknown_ebp_407124 - 0x30;
        *(uint32_t*)(unknown_esp_407124 - 8) = unknown_ebp_407124 - 0x28;
        *(uint32_t*)(unknown_esp_407124 - 0xc) = unknown_ebp_407124 - 0x24;
        *(uint32_t*)(unknown_esp_407124 - 0x10) = unknown_ebp_407124 - 0x20;
        *(uint32_t*)(unknown_esp_407124 - 0x14) = 4;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40715e - 4) = unknown_ebp_40715e - 0x58;
        *(uint32_t*)(unknown_esp_40715e - 8) = unknown_ebp_40715e - 0x48;
        *(uint32_t*)(unknown_esp_40715e - 0xc) = 2;
        __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
        uint32_t v45 = *(uint32_t*)(unknown_ebp_40716e - 0xa0);
        *(uint32_t*)(unknown_esp_40716e + 8) = unknown_esi_40716e;
        ((uint32_t (*)())*(uint32_t*)(v45 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40717e - 4) = unknown_eax_40717e;
        *(uint32_t*)(unknown_esp_40717e - 8) = unknown_ebp_40717e - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_407189 - 4) = unknown_ebp_407189 - 0x20;
        *(uint32_t*)(unknown_esp_407189 - 8) = unknown_eax_407189;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_407189 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_407198 < 0) {
            *(uint32_t*)(unknown_esp_407198 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_407198 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_407198 - 0xc) = unknown_ebx_407198;
            *(uint32_t*)(unknown_esp_407198 - 0x10) = unknown_eax_407198;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_407198 - 0x20) = 0;
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4071c6 - 4) = *(uint32_t*)(unknown_ebp_4071c6 - 0x1c);
        *(uint32_t*)(unknown_esp_4071c6 - 8) = 0x4044d4;
        __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
        v46 = *(uint32_t*)(unknown_ebp_4071d5 - 0x18);
        if (unknown_eax_4071d5 == 0) {
            if (v46 == 0x3e7) {
                __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                v46 = unknown_ebx_4071f1;
            }
            if (v46 == 0x3e6) {
                __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                v46 = unknown_ebx_407206;
            }
            if (v46 == 0x3e5) __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_4071d5 - 4) = *(uint32_t*)(unknown_ebp_4071d5 - 0x1c);
        *(uint32_t*)(unknown_esp_4071d5 - 8) = 0x4044d4;
        __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
        if (unknown_eax_40722a == 0) {
            v47 = unknown_ebx_40722a;
        } else {
            v48 = g_40b038;
            if (v48 == 0) {
                *(uint32_t*)(unknown_esp_40722a - 4) = 0x40b038;
                *(uint32_t*)(unknown_esp_40722a - 8) = 0x4022ac;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                v48 = g_40b038;
            }
            uint32_t v49 = *(uint32_t*)v48;
            *(uint32_t*)(unknown_esp_40722a - 4) = v48;
            ((uint32_t (*)())*(uint32_t*)(v49 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_407259 - 4) = unknown_eax_407259;
            *(uint32_t*)(unknown_esp_407259 - 8) = unknown_ebp_407259 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_407264 - 0x74) = unknown_eax_407264;
            *(uint32_t*)(unknown_esp_407264 - 0x10) = 0xa;
            *(uint32_t*)(unknown_esp_407264 - 0xc) = *(uint32_t*)(unknown_ebp_407264 - 0x64);
            *(uint32_t*)(unknown_esp_407264 - 0x14) = *(uint32_t*)(unknown_ebp_407264 - 0x18);
            *(uint32_t*)(unknown_esp_407264 - 8) = 0x80020004;
            *(uint32_t*)(unknown_esp_407264 - 4) = *(uint32_t*)(unknown_ebp_407264 - 0x5c);
            __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
            __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
            *(uint32_t*)(unknown_esp_40729e - 4) = unknown_eax_40729e;
            *(uint32_t*)(unknown_esp_40729e - 8) = 0x4045d4;
            __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
            __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4072b1 - 4) = unknown_eax_4072b1;
            *(uint32_t*)(unknown_esp_4072b1 - 8) = *(uint32_t*)(unknown_ebp_4072b1 - 0x1c);
            __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
            __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_4072c3 - 0xb8) = unknown_ebx_4072c3;
            uint32_t v50 = *(uint32_t*)(unknown_ebp_4072c3 - 0x74);
            uint32_t v51 = *(uint32_t*)(unknown_ebp_4072c3 - 0xb8);
            *(uint32_t*)(unknown_esp_4072c3 - 4) = unknown_eax_4072c3;
            *(uint32_t*)(unknown_esp_4072c3 - 8) = v50;
            ((uint32_t (*)())*(uint32_t*)(v51 + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4072d6 < 0) {
                *(uint32_t*)(unknown_esp_4072d6 - 4) = 0x1ec;
                *(uint32_t*)(unknown_esp_4072d6 - 8) = 0x404460;
                *(uint32_t*)(unknown_esp_4072d6 - 0xc) = unknown_ebx_4072d6;
                *(uint32_t*)(unknown_esp_4072d6 - 0x10) = unknown_eax_4072d6;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_4072d6 - 4) = unknown_ebp_4072d6 - 0x28;
            *(uint32_t*)(unknown_esp_4072d6 - 8) = unknown_ebp_4072d6 - 0x24;
            *(uint32_t*)(unknown_esp_4072d6 - 0xc) = unknown_ebp_4072d6 - 0x20;
            *(uint32_t*)(unknown_esp_4072d6 - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v47 = *(uint32_t*)(unknown_ebp_40730c - 0x18);
        }
        uint16_t v52 = v47;
        v40 = (unknown_edx_40722a & 0xffff0000) | (uint16_t)(*(uint16_t*)(unknown_ebp_40722a - 0x88) + v52);
        if (__x86_cond_o(__flags_x86_add_add16(*(uint16_t*)(unknown_ebp_40722a - 0x88), v52))) {
            __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4073a5 - 4) = unknown_ebp_4073a5;
            *(uint32_t*)(unknown_esp_4073a5 - 0x14) = 0x401166;
            *(uint32_t*)(unknown_esp_4073a5 - 0x18) = *(uint32_t*)((uint32_t)unknown_fs_base_4073a5);
            *(uint32_t*)((uint32_t)unknown_fs_base_4073a5) = unknown_esp_4073a5 - 0x18;
            *(uint32_t*)(unknown_esp_4073a5 - 0x44) = unknown_ebx_4073a5;
            *(uint32_t*)(unknown_esp_4073a5 - 0x48) = unknown_esi_4073a5;
            uint32_t v53 = *(uint32_t*)(unknown_esp_4073a5 + 4);
            *(uint32_t*)(unknown_esp_4073a5 - 0x4c) = unknown_edi_4073a5;
            *(uint32_t*)(unknown_esp_4073a5 - 0x10) = unknown_esp_4073a5 - 0x4c;
            uint32_t v54 = *(uint32_t*)v53;
            *(uint32_t*)(unknown_esp_4073a5 - 0xc) = 0x401020;
            *(uint32_t*)(unknown_esp_4073a5 - 0x50) = v53;
            *(uint32_t*)(unknown_esp_4073a5 - 8) = 0;
            ((uint32_t (*)())*(uint32_t*)(v54 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            uint32_t v55 = *(uint32_t*)(unknown_ebp_4073e4 + 0x18);
            *(uint32_t*)(unknown_esp_4073e4 - 4) = unknown_ebp_4073e4 - 0x18;
            *(uint32_t*)(unknown_esp_4073e4 - 8) = 0x64;
            *(uint32_t*)(unknown_ebp_4073e4 - 0x1c) = *(uint32_t*)(unknown_ebp_4073e4 - 0x20) = *(uint32_t*)(unknown_ebp_4073e4 - 0x24) = *(uint32_t*)(unknown_ebp_4073e4 - 0x28) = *(uint32_t*)(unknown_ebp_4073e4 - 0x2c) = *(uint32_t*)(unknown_ebp_4073e4 - 0x30) = *(uint32_t*)(unknown_ebp_4073e4 - 0x34) = unknown_edi_4073e4;
            *(uint32_t*)v55 = unknown_edi_4073e4;
            __vbaFixstrConstruct(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFixstrConstruct has no decoration or prototype */
            *(uint32_t*)(unknown_esp_407407 - 4) = *(uint32_t*)(unknown_esi_407407 + 0x34);
            *(uint32_t*)(unknown_esp_407407 - 8) = unknown_ebp_407407 - 0x34;
            __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
            uint32_t v56 = *(uint32_t*)(unknown_ebp_40741e - 0x18);
            *(uint32_t*)(unknown_esp_40741e - 4) = unknown_eax_40741e;
            *(uint32_t*)(unknown_esp_40741e - 8) = 0x63;
            *(uint32_t*)(unknown_esp_40741e - 0xc) = v56;
            *(uint32_t*)(unknown_esp_40741e - 0x10) = unknown_ebp_40741e - 0x2c;
            __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
            uint32_t v57 = *(uint32_t*)(unknown_ebp_40742b + 0x14);
            *(uint32_t*)(unknown_esp_40742b - 4) = unknown_eax_40742b;
            *(uint32_t*)(unknown_esp_40742b - 8) = *(uint32_t*)v57;
            *(uint32_t*)(unknown_esp_40742b - 0xc) = unknown_ebp_40742b - 0x28;
            __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
            uint32_t v58 = *(uint32_t*)(unknown_ebp_407438 + 0x10);
            *(uint32_t*)(unknown_esp_407438 - 4) = unknown_eax_407438;
            *(uint32_t*)(unknown_esp_407438 - 8) = *(uint32_t*)v58;
            *(uint32_t*)(unknown_esp_407438 - 0xc) = unknown_ebp_407438 - 0x24;
            __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
            uint32_t v59 = *(uint32_t*)(unknown_ebp_407445 + 0xc);
            *(uint32_t*)(unknown_esp_407445 - 4) = unknown_eax_407445;
            *(uint32_t*)(unknown_esp_407445 - 8) = *(uint32_t*)v59;
            *(uint32_t*)(unknown_esp_407445 - 0xc) = unknown_ebp_407445 - 0x20;
            __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
            *(uint32_t*)(unknown_esp_407452 - 4) = unknown_eax_407452;
            sub_403f88(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403f88's returns are not understood (tail) */
            __vbaSetSystemError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaSetSystemError has no decoration or prototype */
            uint32_t v60 = *(uint32_t*)(unknown_ebp_40745a + 0xc);
            *(uint32_t*)(unknown_esp_40745a - 4) = *(uint32_t*)(unknown_ebp_40745a - 0x20);
            *(uint32_t*)(unknown_esp_40745a - 8) = v60;
            __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
            uint32_t v61 = *(uint32_t*)(unknown_ebp_40746e + 0x10);
            *(uint32_t*)(unknown_esp_40746e - 4) = *(uint32_t*)(unknown_ebp_40746e - 0x24);
            *(uint32_t*)(unknown_esp_40746e - 8) = v61;
            __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
            uint32_t v62 = *(uint32_t*)(unknown_ebp_407478 + 0x14);
            *(uint32_t*)(unknown_esp_407478 - 4) = *(uint32_t*)(unknown_ebp_407478 - 0x28);
            *(uint32_t*)(unknown_esp_407478 - 8) = v62;
            __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
            *(uint32_t*)(unknown_esp_407482 - 4) = *(uint32_t*)(unknown_ebp_407482 - 0x2c);
            *(uint32_t*)(unknown_esp_407482 - 8) = unknown_ebp_407482 - 0x30;
            __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
            *(uint32_t*)(unknown_esp_40748c - 4) = unknown_eax_40748c;
            *(uint32_t*)(unknown_esp_40748c - 8) = *(uint32_t*)(unknown_ebp_40748c - 0x18);
            *(uint32_t*)(unknown_esp_40748c - 0xc) = unknown_edi_40748c;
            __vbaLsetFixstr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLsetFixstr has no decoration or prototype */
            *(uint32_t*)(unknown_esp_407494 - 4) = *(uint32_t*)(unknown_ebp_407494 - 0x34);
            *(uint32_t*)(unknown_esp_407494 - 8) = unknown_ebx_407494;
            __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
            *(uint32_t*)(unknown_esp_40749f - 4) = unknown_ebp_40749f - 0x34;
            *(uint32_t*)(unknown_esp_40749f - 8) = unknown_ebp_40749f - 0x30;
            *(uint32_t*)(unknown_esp_40749f - 0xc) = unknown_ebp_40749f - 0x2c;
            *(uint32_t*)(unknown_esp_40749f - 0x10) = unknown_ebp_40749f - 0x28;
            *(uint32_t*)(unknown_esp_40749f - 0x14) = unknown_ebp_40749f - 0x24;
            *(uint32_t*)(unknown_esp_40749f - 0x18) = unknown_ebp_40749f - 0x20;
            *(uint32_t*)(unknown_esp_40749f - 0x1c) = 6;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4074ca - 4) = 0x407514;
            __jump_indirect(g_40e26c);
        }
        *(uint32_t*)(unknown_ebp_40722a - 0x18) = v40;
    }
    *(uint32_t*)(unknown_esp_407039 - 4) = 0x407386;
    __jump_indirect(g_40e26c);
}

/* 0x4073b0 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_4073b0(uint32_t stack_4) {
    extern uint32_t g_40e26c;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x4c) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0x4c;
    uint32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0xc) = 0x401020;
    *(uint32_t*)(esp - 0x50) = v1;
    *(uint32_t*)(esp - 8) = 0;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = *(uint32_t*)(unknown_ebp_4073e4 + 0x18);
    *(uint32_t*)(unknown_esp_4073e4 - 4) = unknown_ebp_4073e4 - 0x18;
    *(uint32_t*)(unknown_esp_4073e4 - 8) = 0x64;
    *(uint32_t*)(unknown_ebp_4073e4 - 0x1c) = *(uint32_t*)(unknown_ebp_4073e4 - 0x20) = *(uint32_t*)(unknown_ebp_4073e4 - 0x24) = *(uint32_t*)(unknown_ebp_4073e4 - 0x28) = *(uint32_t*)(unknown_ebp_4073e4 - 0x2c) = *(uint32_t*)(unknown_ebp_4073e4 - 0x30) = *(uint32_t*)(unknown_ebp_4073e4 - 0x34) = unknown_edi_4073e4;
    *(uint32_t*)v3 = unknown_edi_4073e4;
    __vbaFixstrConstruct(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFixstrConstruct has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407407 - 4) = *(uint32_t*)(unknown_esi_407407 + 0x34);
    *(uint32_t*)(unknown_esp_407407 - 8) = unknown_ebp_407407 - 0x34;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_40741e - 0x18);
    *(uint32_t*)(unknown_esp_40741e - 4) = unknown_eax_40741e;
    *(uint32_t*)(unknown_esp_40741e - 8) = 0x63;
    *(uint32_t*)(unknown_esp_40741e - 0xc) = v4;
    *(uint32_t*)(unknown_esp_40741e - 0x10) = unknown_ebp_40741e - 0x2c;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v5 = *(uint32_t*)(unknown_ebp_40742b + 0x14);
    *(uint32_t*)(unknown_esp_40742b - 4) = unknown_eax_40742b;
    *(uint32_t*)(unknown_esp_40742b - 8) = *(uint32_t*)v5;
    *(uint32_t*)(unknown_esp_40742b - 0xc) = unknown_ebp_40742b - 0x28;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v6 = *(uint32_t*)(unknown_ebp_407438 + 0x10);
    *(uint32_t*)(unknown_esp_407438 - 4) = unknown_eax_407438;
    *(uint32_t*)(unknown_esp_407438 - 8) = *(uint32_t*)v6;
    *(uint32_t*)(unknown_esp_407438 - 0xc) = unknown_ebp_407438 - 0x24;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v7 = *(uint32_t*)(unknown_ebp_407445 + 0xc);
    *(uint32_t*)(unknown_esp_407445 - 4) = unknown_eax_407445;
    *(uint32_t*)(unknown_esp_407445 - 8) = *(uint32_t*)v7;
    *(uint32_t*)(unknown_esp_407445 - 0xc) = unknown_ebp_407445 - 0x20;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407452 - 4) = unknown_eax_407452;
    sub_403f88(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403f88's returns are not understood (tail) */
    __vbaSetSystemError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaSetSystemError has no decoration or prototype */
    uint32_t v8 = *(uint32_t*)(unknown_ebp_40745a + 0xc);
    *(uint32_t*)(unknown_esp_40745a - 4) = *(uint32_t*)(unknown_ebp_40745a - 0x20);
    *(uint32_t*)(unknown_esp_40745a - 8) = v8;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    uint32_t v9 = *(uint32_t*)(unknown_ebp_40746e + 0x10);
    *(uint32_t*)(unknown_esp_40746e - 4) = *(uint32_t*)(unknown_ebp_40746e - 0x24);
    *(uint32_t*)(unknown_esp_40746e - 8) = v9;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    uint32_t v10 = *(uint32_t*)(unknown_ebp_407478 + 0x14);
    *(uint32_t*)(unknown_esp_407478 - 4) = *(uint32_t*)(unknown_ebp_407478 - 0x28);
    *(uint32_t*)(unknown_esp_407478 - 8) = v10;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407482 - 4) = *(uint32_t*)(unknown_ebp_407482 - 0x2c);
    *(uint32_t*)(unknown_esp_407482 - 8) = unknown_ebp_407482 - 0x30;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40748c - 4) = unknown_eax_40748c;
    *(uint32_t*)(unknown_esp_40748c - 8) = *(uint32_t*)(unknown_ebp_40748c - 0x18);
    *(uint32_t*)(unknown_esp_40748c - 0xc) = unknown_edi_40748c;
    __vbaLsetFixstr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLsetFixstr has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407494 - 4) = *(uint32_t*)(unknown_ebp_407494 - 0x34);
    *(uint32_t*)(unknown_esp_407494 - 8) = unknown_ebx_407494;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40749f - 4) = unknown_ebp_40749f - 0x34;
    *(uint32_t*)(unknown_esp_40749f - 8) = unknown_ebp_40749f - 0x30;
    *(uint32_t*)(unknown_esp_40749f - 0xc) = unknown_ebp_40749f - 0x2c;
    *(uint32_t*)(unknown_esp_40749f - 0x10) = unknown_ebp_40749f - 0x28;
    *(uint32_t*)(unknown_esp_40749f - 0x14) = unknown_ebp_40749f - 0x24;
    *(uint32_t*)(unknown_esp_40749f - 0x18) = unknown_ebp_40749f - 0x20;
    *(uint32_t*)(unknown_esp_40749f - 0x1c) = 6;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4074ca - 4) = 0x407514;
    __jump_indirect(g_40e26c);
}

/* 0x407540 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_407540(uint32_t stack_4) {
    extern uint32_t g_40e26c;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x38) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0x38;
    uint32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0xc) = 0x401030;
    *(uint32_t*)(esp - 0x3c) = v1;
    *(uint32_t*)(esp - 8) = 0;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_407574 - 0x18) = *(uint32_t*)(unknown_ebp_407574 - 0x1c) = unknown_ebx_407574;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_40758b + 0x10)) == 0xffff) __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    uint32_t v3 = *(uint32_t*)(unknown_ebp_4075a8 + 0xc);
    *(uint32_t*)(unknown_esp_4075a8 - 4) = unknown_ebp_4075a8 - 0x18;
    *(uint32_t*)(unknown_esp_4075a8 - 8) = v3;
    *(uint32_t*)(unknown_esp_4075a8 - 0xc) = unknown_ebp_4075a8 - 0x1c;
    *(uint32_t*)(unknown_esp_4075a8 - 0x10) = unknown_esi_4075a8;
    ((uint32_t (*)())*(uint32_t*)(unknown_edi_4075a8 + 0x70c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4075b7 < 0) {
        *(uint32_t*)(unknown_esp_4075b7 - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_4075b7 - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_4075b7 - 0xc) = unknown_esi_4075b7;
        *(uint32_t*)(unknown_esp_4075b7 - 0x10) = unknown_eax_4075b7;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4075d6 - 4) = 0x4075f7;
    __jump_indirect(g_40e26c);
}

/* 0x407620 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_407620(uint32_t stack_4) {
    uint16_t v5;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x6c) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0x6c;
    uint32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0xc) = 0x401040;
    *(uint32_t*)(esp - 0x70) = v1;
    *(uint32_t*)(esp - 8) = 0;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_407654 - 0x18) = *(uint32_t*)(unknown_ebp_407654 - 0x1c) = *(uint32_t*)(unknown_ebp_407654 - 0x20) = *(uint32_t*)(unknown_ebp_407654 - 0x28) = *(uint32_t*)(unknown_ebp_407654 - 0x2c) = *(uint32_t*)(unknown_ebp_407654 - 0x3c) = *(uint32_t*)(unknown_ebp_407654 - 0x4c) = unknown_edi_407654;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_407674 + 0x10)) == (uint16_t)unknown_edi_407674) __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    uint32_t v3 = *(uint32_t*)(unknown_ebp_407698 + 0xc);
    *(uint32_t*)(unknown_esp_407698 - 4) = unknown_ebp_407698 - 0x2c;
    *(uint32_t*)(unknown_esp_407698 - 8) = unknown_ebp_407698 - 0x18;
    *(uint32_t*)(unknown_esp_407698 - 0xc) = v3;
    *(uint32_t*)(unknown_esp_407698 - 0x10) = unknown_ebp_407698 - 0x28;
    *(uint32_t*)(unknown_esp_407698 - 0x14) = unknown_esi_407698;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_407698 + 0x700))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4076af < (int32_t)unknown_edi_4076af) {
        *(uint32_t*)(unknown_esp_4076af - 4) = 0x700;
        *(uint32_t*)(unknown_esp_4076af - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_4076af - 0xc) = unknown_esi_4076af;
        *(uint32_t*)(unknown_esp_4076af - 0x10) = unknown_eax_4076af;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_4076af - 0x2c) = unknown_edi_4076af;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_4076e5 - 0x1c);
    *(uint32_t*)(unknown_esp_4076e5 - 4) = 1;
    *(uint32_t*)(unknown_esp_4076e5 - 8) = v4;
    MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4076f8 - 4) = unknown_ebp_4076f8 - 0x4c;
    *(uint32_t*)(unknown_esp_4076f8 - 8) = unknown_ebp_4076f8 - 0x3c;
    *(uint32_t*)(unknown_ebp_4076f8 - 0x44) = unknown_ebp_4076f8 - 0x18;
    *(uint32_t*)(unknown_ebp_4076f8 - 0x4c) = 0x4008;
    MSVBVM50_ordinal_524(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40770f - 4) = unknown_ebp_40770f - 0x3c;
    *(uint32_t*)(unknown_esp_40770f - 8) = unknown_ebp_40770f - 0x28;
    __vbaStrVarVal(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarVal has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40771d - 4) = unknown_eax_40771d;
    MSVBVM50_ordinal_517(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407739 - 4) = *(uint32_t*)(unknown_ebp_407739 - 0x18);
    *(uint32_t*)(unknown_esp_407739 - 8) = 0x404608;
    __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40774e - 4) = *(uint32_t*)(unknown_ebp_40774e - 0x18);
    *(uint32_t*)(unknown_esp_40774e - 8) = 0x404610;
    __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407760 - 4) = *(uint32_t*)(unknown_ebp_407760 - 0x18);
    *(uint32_t*)(unknown_esp_407760 - 8) = 0x404618;
    __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407771 - 4) = *(uint32_t*)(unknown_ebp_407771 - 0x18);
    *(uint32_t*)(unknown_esp_407771 - 8) = 0x4044cc;
    __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
    v5 = (unknown_eax_407783 != 0) ? unknown_edi_407783 : 0;
    uint16_t v6 = v5;
    if (v6 == 0xffff) *(uint32_t*)(unknown_ebp_407783 - 0x20) = 1;
    if (v6 == 0) *(uint32_t*)(unknown_ebp_407783 - 0x20) = 0;
    *(uint32_t*)(unknown_esp_407783 - 4) = 0x4077d9;
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __jump_indirect(unknown_esi_4077d1);
}

/* 0x407810 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_407810(uint32_t stack_4) {
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x44) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0x44;
    uint32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0xc) = 0x401050;
    *(uint32_t*)(esp - 0x48) = v1;
    *(uint32_t*)(esp - 8) = 0;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = *(uint32_t*)(unknown_esi_407844 + 0x34);
    *(uint32_t*)(unknown_ebp_407844 - 0x1c) = *(uint32_t*)(unknown_ebp_407844 - 0x20) = *(uint32_t*)(unknown_ebp_407844 - 0x24) = *(uint32_t*)(unknown_ebp_407844 - 0x28) = unknown_edi_407844;
    *(uint32_t*)(unknown_esp_407844 - 4) = v3;
    *(uint32_t*)(unknown_esp_407844 - 8) = unknown_ebp_407844 - 0x28;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_407864 + 0x14);
    *(uint32_t*)(unknown_esp_407864 - 4) = unknown_eax_407864;
    *(uint32_t*)(unknown_esp_407864 - 8) = *(uint32_t*)v4;
    *(uint32_t*)(unknown_esp_407864 - 0xc) = unknown_ebp_407864 - 0x24;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v5 = *(uint32_t*)(unknown_ebp_407871 + 0x10);
    *(uint32_t*)(unknown_esp_407871 - 4) = unknown_eax_407871;
    *(uint32_t*)(unknown_esp_407871 - 8) = *(uint32_t*)v5;
    *(uint32_t*)(unknown_esp_407871 - 0xc) = unknown_ebp_407871 - 0x20;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v6 = *(uint32_t*)(unknown_ebp_40787e + 0xc);
    *(uint32_t*)(unknown_esp_40787e - 4) = unknown_eax_40787e;
    *(uint32_t*)(unknown_esp_40787e - 8) = *(uint32_t*)v6;
    *(uint32_t*)(unknown_esp_40787e - 0xc) = unknown_ebp_40787e - 0x1c;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40788b - 4) = unknown_eax_40788b;
    sub_403fd4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x403fd4's returns are not understood (tail) */
    *(uint32_t*)(unknown_ebp_40788e - 0x2c) = unknown_eax_40788e;
    __vbaSetSystemError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaSetSystemError has no decoration or prototype */
    uint32_t v7 = *(uint32_t*)(unknown_ebp_407896 + 0xc);
    *(uint32_t*)(unknown_esp_407896 - 4) = *(uint32_t*)(unknown_ebp_407896 - 0x1c);
    *(uint32_t*)(unknown_esp_407896 - 8) = v7;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    uint32_t v8 = *(uint32_t*)(unknown_ebp_4078aa + 0x10);
    *(uint32_t*)(unknown_esp_4078aa - 4) = *(uint32_t*)(unknown_ebp_4078aa - 0x20);
    *(uint32_t*)(unknown_esp_4078aa - 8) = v8;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4078b4 - 4) = *(uint32_t*)(unknown_ebp_4078b4 - 0x24);
    *(uint32_t*)(unknown_esp_4078b4 - 8) = unknown_ebx_4078b4;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4078bb - 4) = *(uint32_t*)(unknown_ebp_4078bb - 0x28);
    *(uint32_t*)(unknown_esp_4078bb - 8) = unknown_edi_4078bb;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    __vbaI2I4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaI2I4 has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4078c7 - 4) = unknown_ebp_4078c7 - 0x28;
    *(uint32_t*)(unknown_esp_4078c7 - 8) = unknown_ebp_4078c7 - 0x24;
    *(uint32_t*)(unknown_esp_4078c7 - 0xc) = unknown_ebp_4078c7 - 0x20;
    *(uint32_t*)(unknown_esp_4078c7 - 0x10) = unknown_ebp_4078c7 - 0x1c;
    *(uint32_t*)(unknown_esp_4078c7 - 0x14) = 4;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4078df + 0x10) = 0x40790c;
}

/* 0x407930 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_407930(uint32_t stack_4) {
    extern uint32_t g_40b024;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = (*(uint32_t*)(esp + 4) & 0xffffff00) | (uint8_t)(*(uint32_t*)(esp + 4) & 0xfe);
    *(uint32_t*)(esp - 0x54) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0x54;
    uint32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0xc) = 0x401060;
    *(uint32_t*)(esp - 0x58) = v1;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4) & 1;
    *(uint32_t*)(esp + 4) = v1;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if (g_40b024 == 0) {
        *(uint32_t*)(unknown_esp_40796c - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_40796c - 8) = 0x402b70;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v3 = g_40b024;
    uint32_t v4 = *(uint32_t*)v3;
    *(uint32_t*)(unknown_esp_40796c - 0x10) = 0xa;
    *(uint32_t*)(unknown_esp_40796c - 0xc) = *(uint32_t*)(unknown_ebp_40796c - 0x30);
    *(uint32_t*)(unknown_esp_40796c - 0x24) = v3;
    *(uint32_t*)(unknown_esp_40796c - 8) = 0x80020004;
    *(uint32_t*)(unknown_esp_40796c - 4) = *(uint32_t*)(unknown_ebp_40796c - 0x28);
    *(uint32_t*)(unknown_esp_40796c - 0x20) = 2;
    *(uint32_t*)(unknown_esp_40796c - 0x1c) = *(uint32_t*)(unknown_ebp_40796c - 0x20);
    *(uint32_t*)(unknown_esp_40796c - 0x18) = 1;
    *(uint32_t*)(unknown_esp_40796c - 0x14) = *(uint32_t*)(unknown_ebp_40796c - 0x18);
    ((uint32_t (*)())*(uint32_t*)(v4 + 0x2b0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4079d1 < 0) {
        *(uint32_t*)(unknown_esp_4079d1 - 4) = 0x2b0;
        *(uint32_t*)(unknown_esp_4079d1 - 8) = 0x404274;
        *(uint32_t*)(unknown_esp_4079d1 - 0xc) = unknown_esi_4079d1;
        *(uint32_t*)(unknown_esp_4079d1 - 0x10) = unknown_eax_4079d1;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_4079d1 - 4) = 0;
    uint32_t v5 = *(uint32_t*)(unknown_ebp_4079d1 + 8);
    *(uint32_t*)(unknown_esp_4079d1 - 4) = v5;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v5 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v6 = *(uint32_t*)(unknown_ebp_4079fa - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_4079fa) = *(uint32_t*)(unknown_ebp_4079fa - 0x14);
    return v6;
}

/* 0x407a20 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_407a20(uint32_t stack_4) {
    extern uint32_t g_40b010;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x4c) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0x4c;
    uint32_t v2 = *(uint32_t*)(v1 & 0xfffffffe);
    *(uint32_t*)(esp - 0xc) = 0x401068;
    *(uint32_t*)(esp - 0x50) = v1 & 0xfffffffe;
    *(uint32_t*)(esp - 8) = v1 & 1;
    *(uint32_t*)(esp + 4) = v1 & 0xfffffffe;
    *(uint32_t*)(esp - 0x40) = v2;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = *(uint32_t*)(unknown_edi_407a60 + 0x308);
    *(uint32_t*)(unknown_esp_407a60 - 4) = unknown_esi_407a60;
    *(uint32_t*)(unknown_ebp_407a60 - 0x18) = 0;
    ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_407a71 - 4) = unknown_eax_407a71;
    *(uint32_t*)(unknown_esp_407a71 - 8) = unknown_ebp_407a71 - 0x18;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    uint32_t v4 = *(uint32_t*)unknown_eax_407a78;
    *(uint32_t*)(unknown_esp_407a78 - 0x14) = 0x4044c0;
    *(uint32_t*)(unknown_esp_407a78 - 0x10) = 0xa;
    uint32_t v5 = *(uint32_t*)(unknown_ebp_407a78 - 0x24);
    *(uint32_t*)(unknown_esp_407a78 - 0x18) = unknown_eax_407a78;
    *(uint32_t*)(unknown_esp_407a78 - 0xc) = v5;
    *(uint32_t*)(unknown_esp_407a78 - 8) = 0x80020004;
    *(uint32_t*)(unknown_esp_407a78 - 4) = *(uint32_t*)(unknown_ebp_407a78 - 0x1c);
    ((uint32_t (*)())*(uint32_t*)(v4 + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407aa8 < 0) {
        *(uint32_t*)(unknown_esp_407aa8 - 4) = 0x1ec;
        *(uint32_t*)(unknown_esp_407aa8 - 8) = 0x4041d4;
        *(uint32_t*)(unknown_esp_407aa8 - 0xc) = unknown_ebx_407aa8;
        *(uint32_t*)(unknown_esp_407aa8 - 0x10) = unknown_eax_407aa8;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407ac7 - 4) = unknown_esi_407ac7;
    ((uint32_t (*)())unknown_edi_407ac7)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_407ace - 4) = unknown_eax_407ace;
    *(uint32_t*)(unknown_esp_407ace - 8) = unknown_ebp_407ace - 0x18;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    uint32_t v6 = *(uint32_t*)unknown_eax_407ad5;
    *(uint32_t*)(unknown_ebp_407ad5 - 0x20) = 0x80020004;
    *(uint32_t*)(unknown_esp_407ad5 - 0x10) = 0xa;
    uint32_t v7 = *(uint32_t*)(unknown_ebp_407ad5 - 0x24);
    *(uint32_t*)(unknown_esp_407ad5 - 0x14) = 0x404620;
    *(uint32_t*)(unknown_esp_407ad5 - 0x18) = unknown_eax_407ad5;
    *(uint32_t*)(unknown_esp_407ad5 - 0xc) = v7;
    *(uint32_t*)(unknown_esp_407ad5 - 8) = *(uint32_t*)(unknown_ebp_407ad5 - 0x20);
    *(uint32_t*)(unknown_esp_407ad5 - 4) = *(uint32_t*)(unknown_ebp_407ad5 - 0x1c);
    ((uint32_t (*)())*(uint32_t*)(v6 + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407b0a < 0) {
        *(uint32_t*)(unknown_esp_407b0a - 4) = 0x1ec;
        *(uint32_t*)(unknown_esp_407b0a - 8) = 0x4041d4;
        *(uint32_t*)(unknown_esp_407b0a - 0xc) = unknown_ebx_407b0a;
        *(uint32_t*)(unknown_esp_407b0a - 0x10) = unknown_eax_407b0a;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407b29 - 4) = unknown_esi_407b29;
    ((uint32_t (*)())unknown_edi_407b29)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_407b30 - 4) = unknown_eax_407b30;
    *(uint32_t*)(unknown_esp_407b30 - 8) = unknown_ebp_407b30 - 0x18;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    uint32_t v8 = *(uint32_t*)unknown_eax_407b37;
    *(uint32_t*)(unknown_esp_407b37 - 0x14) = 0x40462c;
    *(uint32_t*)(unknown_esp_407b37 - 0x10) = 0xa;
    uint32_t v9 = *(uint32_t*)(unknown_ebp_407b37 - 0x24);
    *(uint32_t*)(unknown_esp_407b37 - 0x18) = unknown_eax_407b37;
    *(uint32_t*)(unknown_esp_407b37 - 0xc) = v9;
    *(uint32_t*)(unknown_esp_407b37 - 8) = 0x80020004;
    *(uint32_t*)(unknown_esp_407b37 - 4) = *(uint32_t*)(unknown_ebp_407b37 - 0x1c);
    ((uint32_t (*)())*(uint32_t*)(v8 + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407b67 < 0) {
        *(uint32_t*)(unknown_esp_407b67 - 4) = 0x1ec;
        *(uint32_t*)(unknown_esp_407b67 - 8) = 0x4041d4;
        *(uint32_t*)(unknown_esp_407b67 - 0xc) = unknown_ebx_407b67;
        *(uint32_t*)(unknown_esp_407b67 - 0x10) = unknown_eax_407b67;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407b86 - 4) = unknown_esi_407b86;
    ((uint32_t (*)())unknown_edi_407b86)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_407b8d - 4) = unknown_eax_407b8d;
    *(uint32_t*)(unknown_esp_407b8d - 8) = unknown_ebp_407b8d - 0x18;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    uint32_t v10 = *(uint32_t*)unknown_eax_407b94;
    *(uint32_t*)(unknown_esp_407b94 - 0x10) = 0xa;
    uint32_t v11 = *(uint32_t*)(unknown_ebp_407b94 - 0x24);
    *(uint32_t*)(unknown_esp_407b94 - 0x14) = 0x404638;
    *(uint32_t*)(unknown_esp_407b94 - 0x18) = unknown_eax_407b94;
    *(uint32_t*)(unknown_esp_407b94 - 0xc) = v11;
    *(uint32_t*)(unknown_esp_407b94 - 8) = 0x80020004;
    *(uint32_t*)(unknown_esp_407b94 - 4) = *(uint32_t*)(unknown_ebp_407b94 - 0x1c);
    ((uint32_t (*)())*(uint32_t*)(v10 + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407bc4 < 0) {
        *(uint32_t*)(unknown_esp_407bc4 - 4) = 0x1ec;
        *(uint32_t*)(unknown_esp_407bc4 - 8) = 0x4041d4;
        *(uint32_t*)(unknown_esp_407bc4 - 0xc) = unknown_edi_407bc4;
        *(uint32_t*)(unknown_esp_407bc4 - 0x10) = unknown_eax_407bc4;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    if (g_40b010 == 0) {
        *(uint32_t*)(unknown_esp_407c0b - 4) = 0x40b010;
        *(uint32_t*)(unknown_esp_407c0b - 8) = 0x403084;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v12 = g_40b010;
    *(uint32_t*)(unknown_esp_407c0b - 4) = 0xb;
    *(uint32_t*)(unknown_esp_407c0b - 8) = v12;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v12 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407c31 < 0) {
        *(uint32_t*)(unknown_esp_407c31 - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_407c31 - 8) = 0x403d54;
        *(uint32_t*)(unknown_esp_407c31 - 0xc) = unknown_edi_407c31;
        *(uint32_t*)(unknown_esp_407c31 - 0x10) = unknown_eax_407c31;
        ((uint32_t (*)())unknown_ebx_407c31)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    }
    uint32_t v13 = *(uint32_t*)(unknown_ebp_407c31 - 0x3c);
    *(uint32_t*)(unknown_esp_407c31 - 4) = unknown_esi_407c31;
    ((uint32_t (*)())*(uint32_t*)(v13 + 0x6fc))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407c4d < 0) {
        *(uint32_t*)(unknown_esp_407c4d - 4) = 0x6fc;
        *(uint32_t*)(unknown_esp_407c4d - 8) = 0x403d84;
        *(uint32_t*)(unknown_esp_407c4d - 0xc) = unknown_esi_407c4d;
        *(uint32_t*)(unknown_esp_407c4d - 0x10) = unknown_eax_407c4d;
        ((uint32_t (*)())unknown_ebx_407c4d)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    }
    if (g_40b010 == 0) {
        *(uint32_t*)(unknown_esp_407c4d - 4) = 0x40b010;
        *(uint32_t*)(unknown_esp_407c4d - 8) = 0x403084;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v14 = g_40b010;
    *(uint32_t*)(unknown_esp_407c4d - 4) = 0;
    *(uint32_t*)(unknown_esp_407c4d - 8) = v14;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v14 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407c89 < 0) {
        *(uint32_t*)(unknown_esp_407c89 - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_407c89 - 8) = 0x403d54;
        *(uint32_t*)(unknown_esp_407c89 - 0xc) = unknown_esi_407c89;
        *(uint32_t*)(unknown_esp_407c89 - 0x10) = unknown_eax_407c89;
        ((uint32_t (*)())unknown_ebx_407c89)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    }
    *(uint32_t*)(unknown_ebp_407c89 - 4) = 0;
    *(uint32_t*)(unknown_esp_407c89 - 4) = 0x407cba;
}

/* 0x407ce0 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_407ce0(uint32_t stack_4, uint32_t stack_8) {
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = (*(uint32_t*)(esp + 4) & 0xffffff00) | (uint8_t)(*(uint32_t*)(esp + 4) & 0xfe);
    *(uint32_t*)(esp - 0x2c) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0x2c;
    uint32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0xc) = 0x401078;
    *(uint32_t*)(esp - 0x30) = v1;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4) & 1;
    *(uint32_t*)(esp + 4) = v1;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    __vbaEnd(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaEnd has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_407d1f - 4) = 0;
    uint32_t v3 = *(uint32_t*)(unknown_ebp_407d1f + 8);
    *(uint32_t*)(unknown_esp_407d1f - 4) = v3;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v3 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_407d32 - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_407d32) = *(uint32_t*)(unknown_ebp_407d32 - 0x14);
    return v4;
}

/* 0x407d50 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_407d50(uint32_t stack_4) {
    extern uint32_t g_40e160, g_40e1a4, g_40b010, g_40b43c;
    uint32_t v2, v4, v13, v23, v34;
    *(uint32_t*)(esp - 0x1c) = 0x401166;
    *(uint32_t*)(esp - 0x20) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x20;
    *(uint32_t*)(esp - 0xe4) = edi;
    *(uint32_t*)(esp - 0x18) = esp - 0xe4;
    *(uint32_t*)(esp - 0x14) = 0x401080;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x10) = v1 & 1;
    *(uint32_t*)(esp + 4) = v1 & 0xfffffffe;
    *(uint32_t*)(esp - 0xc) = 0;
    *(uint32_t*)(esp - 0xe8) = v1 & 0xfffffffe;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(v1 & 0xfffffffe) + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_407d95 - 0x20) = *(uint32_t*)(unknown_ebp_407d95 - 0x2c) = *(uint32_t*)(unknown_ebp_407d95 - 0x30) = *(uint32_t*)(unknown_ebp_407d95 - 0x40) = *(uint32_t*)(unknown_ebp_407d95 - 0x50) = *(uint32_t*)(unknown_ebp_407d95 - 0x60) = *(uint32_t*)(unknown_ebp_407d95 - 0x70) = *(uint32_t*)(unknown_ebp_407d95 - 0x80) = unknown_edi_407d95;
    *(uint32_t*)(unknown_ebp_407d95 - 0xb4) = unknown_edi_407d95;
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_407d95 + 0xc)) != (uint16_t)unknown_edi_407d95) {
        v2 = g_40e160;
        goto L_407ea5;
    }
    *(uint32_t*)(unknown_esp_407d95 - 4) = *(uint32_t*)(unknown_esi_407d95 + 0x34);
    *(uint32_t*)(unknown_esp_407d95 - 8) = 0x404644;
    __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
    if (unknown_eax_407dcb == 0) {
        *(uint32_t*)(unknown_ebp_407dcb - 0x68) = 0x80020004;
        *(uint32_t*)(unknown_ebp_407dcb - 0x70) = 0xa;
        *(uint32_t*)(unknown_ebp_407dcb - 0x58) = 0x80020004;
        *(uint32_t*)(unknown_ebp_407dcb - 0x60) = 0xa;
        *(uint32_t*)(unknown_ebp_407dcb - 0x48) = 0x80020004;
        *(uint32_t*)(unknown_ebp_407dcb - 0x50) = 0xa;
        *(uint32_t*)(unknown_ebp_407dcb - 0x78) = 0x40465c;
        *(uint32_t*)(unknown_ebp_407dcb - 0x80) = 8;
        __vbaVarDup(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaVarDup has no decoration or prototype */
        *(uint32_t*)(unknown_esp_407e05 - 4) = unknown_ebp_407e05 - 0x70;
        *(uint32_t*)(unknown_esp_407e05 - 8) = unknown_ebp_407e05 - 0x60;
        *(uint32_t*)(unknown_esp_407e05 - 0xc) = unknown_ebp_407e05 - 0x50;
        *(uint32_t*)(unknown_esp_407e05 - 0x10) = 0x40;
        *(uint32_t*)(unknown_esp_407e05 - 0x14) = unknown_ebp_407e05 - 0x40;
        MSVBVM50_ordinal_595(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_408257 - 4) = unknown_ebp_408257 - 0x70;
        *(uint32_t*)(unknown_esp_408257 - 8) = unknown_ebp_408257 - 0x60;
        *(uint32_t*)(unknown_esp_408257 - 0xc) = unknown_ebp_408257 - 0x50;
        *(uint32_t*)(unknown_esp_408257 - 0x10) = unknown_ebp_408257 - 0x40;
        *(uint32_t*)(unknown_esp_408257 - 0x14) = 4;
        __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
        goto L_4081ac;
    L_407ea5:
        *(uint32_t*)(unknown_esp_407d95 - 4) = *(uint32_t*)(unknown_esi_407d95 + 0x34);
        ((uint32_t (*)())v2)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if (__x86_cond_o(__flags_x86_subtract_subtract32(unknown_eax_407ea9, 4))) goto L_408272;
        *(uint32_t*)(unknown_esp_407ea9 - 4) = unknown_eax_407ea9 - 4;
        *(uint32_t*)(unknown_esp_407ea9 - 8) = *(uint32_t*)(unknown_esi_407ea9 + 0x34);
        MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        ((uint32_t (*)())unknown_ebx_407eb9)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        while (true) {
            *(uint32_t*)(unknown_esp_407ec4 - 4) = 1;
            *(uint32_t*)(unknown_esp_407ec4 - 8) = *(uint32_t*)(unknown_ebp_407ec4 - 0x2c);
            *(uint32_t*)(unknown_esp_407ec4 - 0xc) = 0x4046fc;
            *(uint32_t*)(unknown_esp_407ec4 - 0x10) = 0;
            __vbaInStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaInStr has no decoration or prototype */
            if (unknown_eax_407ed9 == 0) break;
            *(uint32_t*)(unknown_esp_407ed9 - 4) = 1;
            *(uint32_t*)(unknown_esp_407ed9 - 8) = *(uint32_t*)(unknown_ebp_407ed9 - 0x2c);
            *(uint32_t*)(unknown_esp_407ed9 - 0xc) = 0x4046fc;
            *(uint32_t*)(unknown_esp_407ed9 - 0x10) = 0;
            __vbaInStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaInStr has no decoration or prototype */
            *(uint32_t*)(unknown_esp_407eec - 4) = *(uint32_t*)(unknown_ebp_407eec - 0x2c);
            ((uint32_t (*)())unknown_edi_407eec)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if (__x86_cond_o(__flags_x86_subtract_subtract32(unknown_eax_407ef4, unknown_ebx_407ef4))) goto L_408272;
            *(uint32_t*)(unknown_esp_407ef4 - 4) = unknown_eax_407ef4 - unknown_ebx_407ef4;
            *(uint32_t*)(unknown_esp_407ef4 - 8) = *(uint32_t*)(unknown_ebp_407ef4 - 0x2c);
            MSVBVM50_ordinal_618(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        }
        uint16_t v3 = *(uint16_t*)(*(uint32_t*)(unknown_ebp_407ed9 + 0xc));
        if (((uint8_t)(v3 != 2) & (uint32_t)(uint8_t)(v3 != 1)) != 0) {
            v4 = g_40e1a4;
        } else {
            *(uint32_t*)(unknown_ebp_407ed9 - 0xb4) = 1;
            uint32_t v5 = *(uint32_t*)(unknown_ebp_407ed9 + 8);
            uint32_t v6 = *(uint32_t*)v5;
            *(uint32_t*)(unknown_esp_407ed9 - 4) = unknown_ebp_407ed9 - 0xb4;
            *(uint32_t*)(unknown_esp_407ed9 - 8) = v5;
            ((uint32_t (*)())*(uint32_t*)(v6 + 0x720))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_407f4f < 0) {
                *(uint32_t*)(unknown_esp_407f4f - 4) = 0x720;
                *(uint32_t*)(unknown_esp_407f4f - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_407f4f - 0xc) = unknown_esi_407f4f;
                *(uint32_t*)(unknown_esp_407f4f - 0x10) = unknown_eax_407f4f;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_407f4f - 4) = 1;
            __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
            *(uint32_t*)(unknown_esp_407f73 - 4) = 0x404704;
            *(uint32_t*)(unknown_esp_407f73 - 8) = *(uint32_t*)(unknown_ebp_407f73 - 0x2c);
            __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
            ((uint32_t (*)())unknown_ebx_407f84)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_407f8b - 4) = unknown_eax_407f8b;
            *(uint32_t*)(unknown_esp_407f8b - 8) = 0x404718;
            __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_407f93 - 0x38) = unknown_eax_407f93;
            *(uint32_t*)(unknown_ebp_407f93 - 0x40) = 8;
            *(uint32_t*)(unknown_esp_407f93 - 4) = 1;
            *(uint32_t*)(unknown_esp_407f93 - 8) = unknown_ebp_407f93 - 0x40;
            MSVBVM50_ordinal_600(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
            *(uint32_t*)(unknown_esp_407fb9 - 4) = 0;
            __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
            v4 = unknown_edi_407fc1;
        }
        if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_407ed9 + 0xc)) == 2) {
            if (g_40b010 == 0) {
                *(uint32_t*)(unknown_esp_407ed9 - 4) = 0x40b010;
                *(uint32_t*)(unknown_esp_407ed9 - 8) = 0x403084;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            }
            uint32_t v7 = g_40b010;
            uint32_t v8 = *(uint32_t*)v7;
            *(uint32_t*)(unknown_esp_407ed9 - 4) = 0xb;
            *(uint32_t*)(unknown_esp_407ed9 - 8) = v7;
            ((uint32_t (*)())*(uint32_t*)(v8 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408002 < 0) {
                *(uint32_t*)(unknown_esp_408002 - 4) = 0xa4;
                *(uint32_t*)(unknown_esp_408002 - 8) = 0x403d54;
                *(uint32_t*)(unknown_esp_408002 - 0xc) = unknown_edi_408002;
                *(uint32_t*)(unknown_esp_408002 - 0x10) = unknown_eax_408002;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            MSVBVM50_ordinal_598(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_40801e - 4) = 0x1388;
            sub_404050(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404050's returns are not understood (tail) */
            __vbaSetSystemError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaSetSystemError has no decoration or prototype */
            if (g_40b010 == 0) {
                *(uint32_t*)(unknown_esp_40802e - 4) = 0x40b010;
                *(uint32_t*)(unknown_esp_40802e - 8) = 0x403084;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            }
            uint32_t v9 = g_40b010;
            uint32_t v10 = *(uint32_t*)v9;
            *(uint32_t*)(unknown_esp_40802e - 4) = 0;
            *(uint32_t*)(unknown_esp_40802e - 8) = v9;
            ((uint32_t (*)())*(uint32_t*)(v10 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408058 < 0) {
                *(uint32_t*)(unknown_esp_408058 - 4) = 0xa4;
                *(uint32_t*)(unknown_esp_408058 - 8) = 0x403d54;
                *(uint32_t*)(unknown_esp_408058 - 0xc) = unknown_edi_408058;
                *(uint32_t*)(unknown_esp_408058 - 0x10) = unknown_eax_408058;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_408058 - 4) = 0x404704;
            *(uint32_t*)(unknown_esp_408058 - 8) = *(uint32_t*)(unknown_ebp_408058 - 0x2c);
            ((uint32_t (*)())unknown_esi_408058)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_ebp_40807d - 0x38) = unknown_eax_40807d;
            *(uint32_t*)(unknown_ebp_40807d - 0x40) = 8;
            *(uint32_t*)(unknown_esp_40807d - 4) = 2;
            *(uint32_t*)(unknown_esp_40807d - 8) = unknown_ebp_40807d - 0x40;
            MSVBVM50_ordinal_600(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
            v4 = g_40e1a4;
        }
        if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_407ed9 + 0xc)) == 3) {
            *(uint32_t*)(unknown_esp_407ed9 - 4) = 1;
            ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_4080b1 - 4) = 0x404704;
            *(uint32_t*)(unknown_esp_4080b1 - 8) = *(uint32_t*)(unknown_ebp_4080b1 - 0x2c);
            ((uint32_t (*)())unknown_esi_4080b1)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            ((uint32_t (*)())unknown_ebx_4080bc)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_4080c3 - 4) = unknown_eax_4080c3;
            *(uint32_t*)(unknown_esp_4080c3 - 8) = 0x404730;
            ((uint32_t (*)())unknown_esi_4080c3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_ebp_4080cb - 0x38) = unknown_eax_4080cb;
            *(uint32_t*)(unknown_ebp_4080cb - 0x40) = 8;
            *(uint32_t*)(unknown_esp_4080cb - 4) = 2;
            *(uint32_t*)(unknown_esp_4080cb - 8) = unknown_ebp_4080cb - 0x40;
            MSVBVM50_ordinal_600(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4080f1 - 4) = 0;
            ((uint32_t (*)())unknown_edi_4080f1)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v4 = unknown_edi_4080f9;
        }
        if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_407ed9 + 0xc)) == 4) {
            *(uint32_t*)(unknown_esp_407ed9 - 4) = 2;
            ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_ebp_40810a - 0x78) = 0x404744;
            *(uint32_t*)(unknown_ebp_40810a - 0x80) = 8;
            __vbaVarDup(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaVarDup has no decoration or prototype */
            *(uint32_t*)(unknown_esp_408120 - 4) = 3;
            *(uint32_t*)(unknown_esp_408120 - 8) = unknown_ebp_408120 - 0x40;
            MSVBVM50_ordinal_600(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
            *(uint32_t*)(unknown_esp_408137 - 4) = 0;
            ((uint32_t (*)())unknown_edi_408137)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
    L_4081ac:
        __vbaExitProc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaExitProc has no decoration or prototype */
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        *(uint32_t*)(unknown_esp_4081b2 - 4) = 0x4081f0;
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        __jump_indirect(unknown_esi_4081e8);
    }
    *(uint32_t*)(unknown_esp_407dcb - 4) = *(uint32_t*)(unknown_esi_407dcb + 0x34);
    __vbaLenBstr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLenBstr has no decoration or prototype */
    if (!__x86_cond_o(__flags_x86_subtract_subtract32(unknown_eax_407e28, 3))) {
        *(uint32_t*)(unknown_esp_407e28 - 4) = unknown_eax_407e28 - 3;
        *(uint32_t*)(unknown_esp_407e28 - 8) = *(uint32_t*)(unknown_esi_407e28 + 0x34);
        MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_407e49 - 4) = unknown_eax_407e49;
        *(uint32_t*)(unknown_esp_407e49 - 8) = 0x4046d8;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        *(uint32_t*)(unknown_esp_407e61 - 4) = 0x4046e4;
        *(uint32_t*)(unknown_esp_407e61 - 8) = *(uint32_t*)(unknown_ebp_407e61 - 0x20);
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        *(uint32_t*)(unknown_ebp_407e70 - 0x38) = unknown_eax_407e70;
        *(uint32_t*)(unknown_ebp_407e70 - 0x40) = 8;
        *(uint32_t*)(unknown_esp_407e70 - 4) = 1;
        *(uint32_t*)(unknown_esp_407e70 - 8) = unknown_ebp_407e70 - 0x40;
        MSVBVM50_ordinal_600(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
        v2 = unknown_edi_407e91;
        goto L_407ea5;
    }
L_408272:
    __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
    *(uint32_t*)(unknown_esp_408272 - 4) = unknown_ebp_408272;
    *(uint32_t*)(unknown_esp_408272 - 0x1c) = 0x401166;
    *(uint32_t*)(unknown_esp_408272 - 0x20) = *(uint32_t*)((uint32_t)unknown_fs_base_408272);
    *(uint32_t*)((uint32_t)unknown_fs_base_408272) = unknown_esp_408272 - 0x20;
    *(uint32_t*)(unknown_esp_408272 - 0x80) = unknown_ebx_408272;
    *(uint32_t*)(unknown_esp_408272 - 0x84) = unknown_esi_408272;
    *(uint32_t*)(unknown_esp_408272 - 0x88) = unknown_edi_408272;
    *(uint32_t*)(unknown_esp_408272 - 0x18) = unknown_esp_408272 - 0x88;
    *(uint32_t*)(unknown_esp_408272 - 0x14) = 0x4010b0;
    uint32_t v11 = *(uint32_t*)(unknown_esp_408272 + 4);
    *(uint32_t*)(unknown_esp_408272 - 0x10) = v11 & 1;
    *(uint32_t*)(unknown_esp_408272 + 4) = v11 & 0xfffffffe;
    *(uint32_t*)(unknown_esp_408272 - 0xc) = 0;
    uint32_t v12 = *(uint32_t*)(v11 & 0xfffffffe);
    *(uint32_t*)(unknown_esp_408272 - 0x70) = v12;
    *(uint32_t*)(unknown_esp_408272 - 0x8c) = v11 & 0xfffffffe;
    ((uint32_t (*)())*(uint32_t*)(v12 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_4082c5 - 0x20) = *(uint32_t*)(unknown_ebp_4082c5 - 0x24) = *(uint32_t*)(unknown_ebp_4082c5 - 0x28) = *(uint32_t*)(unknown_ebp_4082c5 - 0x38) = *(uint32_t*)(unknown_ebp_4082c5 - 0x48) = unknown_ebx_4082c5;
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_4082c5 + 0xc)) == 4) __vbaEnd(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaEnd has no decoration or prototype */
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_4082c5 + 0xc)) != 1) {
        v13 = unknown_esi_4082c5;
    } else {
        *(uint32_t*)(unknown_esp_4082c5 - 4) = *(uint32_t*)(unknown_edi_4082c5 + 0x34);
        *(uint32_t*)(unknown_esp_4082c5 - 8) = 0x404644;
        __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
        if (unknown_eax_4082f8 != 0) {
            if (g_40b43c == unknown_ebx_4082f8) {
                *(uint32_t*)(unknown_esp_4082f8 - 4) = 0x40b43c;
                *(uint32_t*)(unknown_esp_4082f8 - 8) = 0x404938;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            }
            uint32_t v14 = g_40b43c;
            uint32_t v15 = *(uint32_t*)v14;
            *(uint32_t*)(unknown_esp_4082f8 - 4) = unknown_ebp_4082f8 - 0x28;
            *(uint32_t*)(unknown_esp_4082f8 - 8) = v14;
            ((uint32_t (*)())*(uint32_t*)(v15 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_40896b < 0) {
                *(uint32_t*)(unknown_esp_40896b - 4) = 0x18;
                *(uint32_t*)(unknown_esp_40896b - 8) = 0x404928;
                *(uint32_t*)(unknown_esp_40896b - 0xc) = unknown_ebx_40896b;
                *(uint32_t*)(unknown_esp_40896b - 0x10) = unknown_eax_40896b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v16 = *(uint32_t*)(unknown_ebp_40896b - 0x28);
            uint32_t v17 = *(uint32_t*)v16;
            *(uint32_t*)(unknown_esp_40896b - 4) = 0xb;
            *(uint32_t*)(unknown_esp_40896b - 8) = v16;
            ((uint32_t (*)())*(uint32_t*)(v17 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_40898b < 0) {
                *(uint32_t*)(unknown_esp_40898b - 4) = 0x7c;
                *(uint32_t*)(unknown_esp_40898b - 8) = 0x404948;
                *(uint32_t*)(unknown_esp_40898b - 0xc) = unknown_ebx_40898b;
                *(uint32_t*)(unknown_esp_40898b - 0x10) = unknown_eax_40898b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4089aa - 4) = unknown_edi_4089aa;
            ((uint32_t (*)())*(uint32_t*)(unknown_esi_4089aa + 0x6f8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4089ad < 0) {
                *(uint32_t*)(unknown_esp_4089ad - 4) = 0x6f8;
                *(uint32_t*)(unknown_esp_4089ad - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_4089ad - 0xc) = unknown_edi_4089ad;
                *(uint32_t*)(unknown_esp_4089ad - 0x10) = unknown_eax_4089ad;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            if (g_40b43c == 0) {
                *(uint32_t*)(unknown_esp_4089ad - 4) = 0x40b43c;
                *(uint32_t*)(unknown_esp_4089ad - 8) = 0x404938;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            }
            uint32_t v18 = g_40b43c;
            uint32_t v19 = *(uint32_t*)v18;
            *(uint32_t*)(unknown_esp_4089ad - 4) = unknown_ebp_4089ad - 0x28;
            *(uint32_t*)(unknown_esp_4089ad - 8) = v18;
            ((uint32_t (*)())*(uint32_t*)(v19 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4089ef < 0) {
                *(uint32_t*)(unknown_esp_4089ef - 4) = 0x18;
                *(uint32_t*)(unknown_esp_4089ef - 8) = 0x404928;
                *(uint32_t*)(unknown_esp_4089ef - 0xc) = unknown_esi_4089ef;
                *(uint32_t*)(unknown_esp_4089ef - 0x10) = unknown_eax_4089ef;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v20 = *(uint32_t*)(unknown_ebp_4089ef - 0x28);
            uint32_t v21 = *(uint32_t*)v20;
            *(uint32_t*)(unknown_esp_4089ef - 4) = 0;
            *(uint32_t*)(unknown_esp_4089ef - 8) = v20;
            ((uint32_t (*)())*(uint32_t*)(v21 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408a0f < 0) {
                *(uint32_t*)(unknown_esp_408a0f - 4) = 0x7c;
                *(uint32_t*)(unknown_esp_408a0f - 8) = 0x404948;
                *(uint32_t*)(unknown_esp_408a0f - 0xc) = unknown_esi_408a0f;
                *(uint32_t*)(unknown_esp_408a0f - 0x10) = unknown_eax_408a0f;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v13 = *(uint32_t*)(unknown_ebp_408a28 - 0x6c);
        } else {
            *(uint16_t*)(*(uint32_t*)(unknown_ebp_4082f8 + 0xc)) = 2;
            v13 = unknown_esi_4082c5;
        }
    }
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_4082c5 + 0xc)) == 2) {
        uint32_t v22 = *(uint32_t*)(v13 + 0x300);
        *(uint32_t*)(unknown_ebp_4082c5 - 0x70) = v22;
        *(uint32_t*)(unknown_esp_4082c5 - 0x10) = 3;
        *(uint32_t*)(unknown_esp_4082c5 - 0xc) = *(uint32_t*)(unknown_ebp_4082c5 - 0x44);
        *(uint32_t*)(unknown_esp_4082c5 - 8) = 0;
        *(uint32_t*)(unknown_esp_4082c5 - 4) = *(uint32_t*)(unknown_ebp_4082c5 - 0x3c);
        *(uint32_t*)(unknown_esp_4082c5 - 0x14) = 7;
        *(uint32_t*)(unknown_esp_4082c5 - 0x18) = unknown_edi_4082c5;
        ((uint32_t (*)())v22)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40834a - 4) = unknown_eax_40834a;
        *(uint32_t*)(unknown_esp_40834a - 8) = unknown_ebp_40834a - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408357 - 4) = unknown_eax_408357;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_40835a)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408363 - 0x10) = 8;
        *(uint32_t*)(unknown_esp_408363 - 0xc) = *(uint32_t*)(unknown_ebp_408363 - 0x44);
        *(uint32_t*)(unknown_esp_408363 - 8) = 0x40495c;
        *(uint32_t*)(unknown_esp_408363 - 4) = *(uint32_t*)(unknown_ebp_408363 - 0x3c);
        *(uint32_t*)(unknown_esp_408363 - 0x14) = 2;
        *(uint32_t*)(unknown_esp_408363 - 0x18) = unknown_edi_408363;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408363 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408388 - 4) = unknown_eax_408388;
        *(uint32_t*)(unknown_esp_408388 - 8) = unknown_ebp_408388 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408390 - 4) = unknown_eax_408390;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408393)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40839c - 0x10) = 8;
        *(uint32_t*)(unknown_esp_40839c - 0xc) = *(uint32_t*)(unknown_ebp_40839c - 0x44);
        *(uint32_t*)(unknown_esp_40839c - 8) = 0x404990;
        *(uint32_t*)(unknown_esp_40839c - 4) = *(uint32_t*)(unknown_ebp_40839c - 0x3c);
        *(uint32_t*)(unknown_esp_40839c - 0x14) = 3;
        *(uint32_t*)(unknown_esp_40839c - 0x18) = unknown_edi_40839c;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40839c - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4083c1 - 4) = unknown_eax_4083c1;
        *(uint32_t*)(unknown_esp_4083c1 - 8) = unknown_ebp_4083c1 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4083c9 - 4) = unknown_eax_4083c9;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4083cc)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4083d5 - 0x10) = 0xb;
        *(uint32_t*)(unknown_esp_4083d5 - 0xc) = *(uint32_t*)(unknown_ebp_4083d5 - 0x44);
        *(uint32_t*)(unknown_esp_4083d5 - 8) = 0xffffffff;
        *(uint32_t*)(unknown_esp_4083d5 - 4) = *(uint32_t*)(unknown_ebp_4083d5 - 0x3c);
        *(uint32_t*)(unknown_esp_4083d5 - 0x14) = 0x12;
        *(uint32_t*)(unknown_esp_4083d5 - 0x18) = unknown_edi_4083d5;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4083d5 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4083f8 - 4) = unknown_eax_4083f8;
        *(uint32_t*)(unknown_esp_4083f8 - 8) = unknown_ebp_4083f8 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408400 - 4) = unknown_eax_408400;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408403)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40840c - 4) = 1;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408410 - 4) = 0;
        *(uint32_t*)(unknown_esp_408410 - 8) = 0x1f;
        *(uint32_t*)(unknown_esp_408410 - 0xc) = unknown_edi_408410;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408410 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40841b - 4) = unknown_eax_40841b;
        *(uint32_t*)(unknown_esp_40841b - 8) = unknown_ebp_40841b - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408423 - 4) = unknown_eax_408423;
        __vbaLateIdCall(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCall has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408426)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408432 - 4) = 0;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408436 - 4) = 0;
        *(uint32_t*)(unknown_esp_408436 - 8) = 1;
        *(uint32_t*)(unknown_esp_408436 - 0xc) = unknown_edi_408436;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408436 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408441 - 4) = unknown_eax_408441;
        *(uint32_t*)(unknown_esp_408441 - 8) = unknown_ebp_408441 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408449 - 4) = unknown_eax_408449;
        *(uint32_t*)(unknown_esp_408449 - 8) = unknown_ebp_408449 - 0x38;
        __vbaLateIdCallLd(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCallLd has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408450 + 0xc) = unknown_eax_408450;
        __vbaStrVarMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarMove has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408479)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
        if (g_40b010 == 0) {
            *(uint32_t*)(unknown_esp_408487 - 4) = 0x40b010;
            *(uint32_t*)(unknown_esp_408487 - 8) = 0x403084;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_408487 - 0x4c) = g_40b010;
        *(uint32_t*)(unknown_esp_408487 - 4) = 0x4049d4;
        *(uint32_t*)(unknown_esp_408487 - 8) = *(uint32_t*)(unknown_edi_408487 + 0x34);
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4084c4 - 4) = unknown_eax_4084c4;
        *(uint32_t*)(unknown_esp_4084c4 - 8) = 0x404a00;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4084db - 4) = unknown_eax_4084db;
        *(uint32_t*)(unknown_ebp_4084db - 0x74) = unknown_ebx_4084db;
        *(uint32_t*)(unknown_esp_4084db - 8) = *(uint32_t*)(unknown_ebp_4084db - 0x4c);
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_4084db - 0x74) + 0x54))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4084ec < 0) {
            *(uint32_t*)(unknown_esp_4084ec - 4) = 0x54;
            *(uint32_t*)(unknown_esp_4084ec - 8) = 0x403d54;
            *(uint32_t*)(unknown_esp_4084ec - 0xc) = unknown_ebx_4084ec;
            *(uint32_t*)(unknown_esp_4084ec - 0x10) = unknown_eax_4084ec;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_4084ec - 4) = unknown_ebp_4084ec - 0x24;
        *(uint32_t*)(unknown_esp_4084ec - 8) = unknown_ebp_4084ec - 0x20;
        *(uint32_t*)(unknown_esp_4084ec - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        v23 = unknown_esp_40850c + 0xc;
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_40850c + 8) = 0x40b43c;
            *(uint32_t*)(unknown_esp_40850c + 4) = 0x404938;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v23 = unknown_esp_408528;
        }
        uint32_t v24 = g_40b43c;
        uint32_t v25 = *(uint32_t*)v24;
        *(uint32_t*)(v23 - 4) = unknown_ebp_40850c - 0x28;
        *(uint32_t*)(v23 - 8) = v24;
        ((uint32_t (*)())*(uint32_t*)(v25 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_40853b < 0) {
            *(uint32_t*)(unknown_esp_40853b - 4) = 0x18;
            *(uint32_t*)(unknown_esp_40853b - 8) = 0x404928;
            *(uint32_t*)(unknown_esp_40853b - 0xc) = unknown_ebx_40853b;
            *(uint32_t*)(unknown_esp_40853b - 0x10) = unknown_eax_40853b;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        uint32_t v26 = *(uint32_t*)(unknown_ebp_40853b - 0x28);
        uint32_t v27 = *(uint32_t*)v26;
        *(uint32_t*)(unknown_esp_40853b - 4) = 0xb;
        *(uint32_t*)(unknown_esp_40853b - 8) = v26;
        ((uint32_t (*)())*(uint32_t*)(v27 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_40855b < 0) {
            *(uint32_t*)(unknown_esp_40855b - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_40855b - 8) = 0x404948;
            *(uint32_t*)(unknown_esp_40855b - 0xc) = unknown_ebx_40855b;
            *(uint32_t*)(unknown_esp_40855b - 0x10) = unknown_eax_40855b;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40857a - 4) = unknown_edi_40857a;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40857a - 0x6c) + 0x6f8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408580 < 0) {
            *(uint32_t*)(unknown_esp_408580 - 4) = 0x6f8;
            *(uint32_t*)(unknown_esp_408580 - 8) = 0x403d84;
            *(uint32_t*)(unknown_esp_408580 - 0xc) = unknown_edi_408580;
            *(uint32_t*)(unknown_esp_408580 - 0x10) = unknown_eax_408580;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_408580 - 4) = 0x40b43c;
            *(uint32_t*)(unknown_esp_408580 - 8) = 0x404938;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v28 = g_40b43c;
        *(uint32_t*)(unknown_ebp_408580 - 0x4c) = v28;
        uint32_t v29 = *(uint32_t*)v28;
        *(uint32_t*)(unknown_esp_408580 - 4) = unknown_ebp_408580 - 0x28;
        *(uint32_t*)(unknown_esp_408580 - 8) = v28;
        ((uint32_t (*)())*(uint32_t*)(v29 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4085c4 < 0) {
            *(uint32_t*)(unknown_esp_4085c4 - 4) = 0x18;
            *(uint32_t*)(unknown_esp_4085c4 - 8) = 0x404928;
            *(uint32_t*)(unknown_esp_4085c4 - 0xc) = *(uint32_t*)(unknown_ebp_4085c4 - 0x4c);
            *(uint32_t*)(unknown_esp_4085c4 - 0x10) = unknown_eax_4085c4;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        uint32_t v30 = *(uint32_t*)(unknown_ebp_4085c4 - 0x28);
        *(uint32_t*)(unknown_ebp_4085c4 - 0x54) = v30;
        uint32_t v31 = *(uint32_t*)v30;
        *(uint32_t*)(unknown_esp_4085c4 - 4) = 0;
        *(uint32_t*)(unknown_esp_4085c4 - 8) = v30;
        ((uint32_t (*)())*(uint32_t*)(v31 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4085e8 < 0) {
            *(uint32_t*)(unknown_esp_4085e8 - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_4085e8 - 8) = 0x404948;
            *(uint32_t*)(unknown_esp_4085e8 - 0xc) = *(uint32_t*)(unknown_ebp_4085e8 - 0x54);
            *(uint32_t*)(unknown_esp_4085e8 - 0x10) = unknown_eax_4085e8;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    }
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_4082c5 + 0xc)) == 0) {
        *(uint32_t*)(unknown_ebp_4082c5 - 0x70) = *(uint32_t*)(*(uint32_t*)(unknown_ebp_4082c5 - 0x6c) + 0x300);
        *(uint32_t*)(unknown_esp_4082c5 - 0x10) = 8;
        *(uint32_t*)(unknown_esp_4082c5 - 0xc) = *(uint32_t*)(unknown_ebp_4082c5 - 0x44);
        *(uint32_t*)(unknown_esp_4082c5 - 8) = 0x404a08;
        *(uint32_t*)(unknown_esp_4082c5 - 4) = *(uint32_t*)(unknown_ebp_4082c5 - 0x3c);
        *(uint32_t*)(unknown_esp_4082c5 - 0x14) = 2;
        *(uint32_t*)(unknown_esp_4082c5 - 0x18) = unknown_edi_4082c5;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4082c5 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40864a - 4) = unknown_eax_40864a;
        *(uint32_t*)(unknown_esp_40864a - 8) = unknown_ebp_40864a - 0x28;
        ((uint32_t (*)())unknown_esi_40864a)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408652 - 4) = unknown_eax_408652;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408655)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40865e - 0x10) = 8;
        *(uint32_t*)(unknown_esp_40865e - 0xc) = *(uint32_t*)(unknown_ebp_40865e - 0x44);
        *(uint32_t*)(unknown_esp_40865e - 8) = 0x404990;
        *(uint32_t*)(unknown_esp_40865e - 4) = *(uint32_t*)(unknown_ebp_40865e - 0x3c);
        *(uint32_t*)(unknown_esp_40865e - 0x14) = 3;
        *(uint32_t*)(unknown_esp_40865e - 0x18) = unknown_edi_40865e;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40865e - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408683 - 4) = unknown_eax_408683;
        *(uint32_t*)(unknown_esp_408683 - 8) = unknown_ebp_408683 - 0x28;
        ((uint32_t (*)())unknown_esi_408683)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40868b - 4) = unknown_eax_40868b;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_40868e)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408697 - 0x10) = 3;
        *(uint32_t*)(unknown_esp_408697 - 0xc) = *(uint32_t*)(unknown_ebp_408697 - 0x44);
        *(uint32_t*)(unknown_esp_408697 - 8) = 0x1000;
        *(uint32_t*)(unknown_esp_408697 - 4) = *(uint32_t*)(unknown_ebp_408697 - 0x3c);
        *(uint32_t*)(unknown_esp_408697 - 0x14) = 7;
        *(uint32_t*)(unknown_esp_408697 - 0x18) = unknown_edi_408697;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408697 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086bc - 4) = unknown_eax_4086bc;
        *(uint32_t*)(unknown_esp_4086bc - 8) = unknown_ebp_4086bc - 0x28;
        ((uint32_t (*)())unknown_esi_4086bc)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086c4 - 4) = unknown_eax_4086c4;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4086c7)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086d0 - 0x10) = 0xb;
        *(uint32_t*)(unknown_esp_4086d0 - 0xc) = *(uint32_t*)(unknown_ebp_4086d0 - 0x44);
        *(uint32_t*)(unknown_esp_4086d0 - 8) = 0xffffffff;
        *(uint32_t*)(unknown_esp_4086d0 - 4) = *(uint32_t*)(unknown_ebp_4086d0 - 0x3c);
        *(uint32_t*)(unknown_esp_4086d0 - 0x14) = 0x12;
        *(uint32_t*)(unknown_esp_4086d0 - 0x18) = unknown_edi_4086d0;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4086d0 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086f3 - 4) = unknown_eax_4086f3;
        *(uint32_t*)(unknown_esp_4086f3 - 8) = unknown_ebp_4086f3 - 0x28;
        ((uint32_t (*)())unknown_esi_4086f3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086fb - 4) = unknown_eax_4086fb;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4086fe)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408707 - 4) = 1;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40870b - 4) = 0;
        *(uint32_t*)(unknown_esp_40870b - 8) = 0x1e;
        *(uint32_t*)(unknown_esp_40870b - 0xc) = unknown_edi_40870b;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40870b - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408716 - 4) = unknown_eax_408716;
        *(uint32_t*)(unknown_esp_408716 - 8) = unknown_ebp_408716 - 0x28;
        ((uint32_t (*)())unknown_esi_408716)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40871e - 4) = unknown_eax_40871e;
        __vbaLateIdCall(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCall has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408721)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40872d - 4) = 0;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408731 - 4) = 0;
        *(uint32_t*)(unknown_esp_408731 - 8) = 1;
        *(uint32_t*)(unknown_esp_408731 - 0xc) = unknown_edi_408731;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408731 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40873c - 4) = unknown_eax_40873c;
        *(uint32_t*)(unknown_esp_40873c - 8) = unknown_ebp_40873c - 0x28;
        ((uint32_t (*)())unknown_esi_40873c)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408744 - 4) = unknown_eax_408744;
        *(uint32_t*)(unknown_esp_408744 - 8) = unknown_ebp_408744 - 0x38;
        __vbaLateIdCallLd(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCallLd has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40874b + 0xc) = unknown_eax_40874b;
        __vbaStrVarMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarMove has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408776)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
        if (g_40b010 == 0) {
            *(uint32_t*)(unknown_esp_408784 - 4) = 0x40b010;
            *(uint32_t*)(unknown_esp_408784 - 8) = 0x403084;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v32 = g_40b010;
        *(uint32_t*)(unknown_ebp_408784 - 0x4c) = v32;
        uint32_t v33 = *(uint32_t*)v32;
        *(uint32_t*)(unknown_esp_408784 - 4) = 0x4049d4;
        *(uint32_t*)(unknown_esp_408784 - 8) = *(uint32_t*)unknown_esi_408784;
        *(uint32_t*)(unknown_ebp_408784 - 0x78) = v33;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4087c3 - 4) = unknown_eax_4087c3;
        *(uint32_t*)(unknown_esp_4087c3 - 8) = 0x404a00;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4087da - 4) = unknown_eax_4087da;
        *(uint32_t*)(unknown_esp_4087da - 8) = *(uint32_t*)(unknown_ebp_4087da - 0x4c);
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_4087da - 0x78) + 0x54))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4087e8 < 0) {
            *(uint32_t*)(unknown_esp_4087e8 - 4) = 0x54;
            *(uint32_t*)(unknown_esp_4087e8 - 8) = 0x403d54;
            *(uint32_t*)(unknown_esp_4087e8 - 0xc) = unknown_esi_4087e8;
            *(uint32_t*)(unknown_esp_4087e8 - 0x10) = unknown_eax_4087e8;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_4087e8 - 4) = unknown_ebp_4087e8 - 0x24;
        *(uint32_t*)(unknown_esp_4087e8 - 8) = unknown_ebp_4087e8 - 0x20;
        *(uint32_t*)(unknown_esp_4087e8 - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        v34 = unknown_esp_408808 + 0xc;
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_408808 + 8) = 0x40b43c;
            *(uint32_t*)(unknown_esp_408808 + 4) = 0x404938;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v34 = unknown_esp_408824;
        }
        uint32_t v35 = g_40b43c;
        uint32_t v36 = *(uint32_t*)v35;
        *(uint32_t*)(v34 - 4) = unknown_ebp_408808 - 0x28;
        *(uint32_t*)(v34 - 8) = v35;
        ((uint32_t (*)())*(uint32_t*)(v36 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408837 < 0) {
            *(uint32_t*)(unknown_esp_408837 - 4) = 0x18;
            *(uint32_t*)(unknown_esp_408837 - 8) = 0x404928;
            *(uint32_t*)(unknown_esp_408837 - 0xc) = unknown_esi_408837;
            *(uint32_t*)(unknown_esp_408837 - 0x10) = unknown_eax_408837;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        uint32_t v37 = *(uint32_t*)(unknown_ebp_408837 - 0x28);
        uint32_t v38 = *(uint32_t*)v37;
        *(uint32_t*)(unknown_esp_408837 - 4) = 0xb;
        *(uint32_t*)(unknown_esp_408837 - 8) = v37;
        ((uint32_t (*)())*(uint32_t*)(v38 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408857 < 0) {
            *(uint32_t*)(unknown_esp_408857 - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_408857 - 8) = 0x404948;
            *(uint32_t*)(unknown_esp_408857 - 0xc) = unknown_esi_408857;
            *(uint32_t*)(unknown_esp_408857 - 0x10) = unknown_eax_408857;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        ((uint32_t (*)())unknown_ebx_408857)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40887a - 4) = unknown_edi_40887a;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40887a - 0x6c) + 0x6fc))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408880 < 0) {
            *(uint32_t*)(unknown_esp_408880 - 4) = 0x6fc;
            *(uint32_t*)(unknown_esp_408880 - 8) = 0x403d84;
            *(uint32_t*)(unknown_esp_408880 - 0xc) = unknown_edi_408880;
            *(uint32_t*)(unknown_esp_408880 - 0x10) = unknown_eax_408880;
            ((uint32_t (*)())unknown_esi_408880)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_408880 - 4) = 0x40b43c;
            *(uint32_t*)(unknown_esp_408880 - 8) = 0x404938;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v39 = g_40b43c;
        uint32_t v40 = *(uint32_t*)v39;
        *(uint32_t*)(unknown_esp_408880 - 4) = unknown_ebp_408880 - 0x28;
        *(uint32_t*)(unknown_esp_408880 - 8) = v39;
        ((uint32_t (*)())*(uint32_t*)(v40 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4088be < 0) {
            *(uint32_t*)(unknown_esp_4088be - 4) = 0x18;
            *(uint32_t*)(unknown_esp_4088be - 8) = 0x404928;
            *(uint32_t*)(unknown_esp_4088be - 0xc) = unknown_edi_4088be;
            *(uint32_t*)(unknown_esp_4088be - 0x10) = unknown_eax_4088be;
            ((uint32_t (*)())unknown_esi_4088be)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        uint32_t v41 = *(uint32_t*)(unknown_ebp_4088be - 0x28);
        uint32_t v42 = *(uint32_t*)v41;
        *(uint32_t*)(unknown_esp_4088be - 4) = 0;
        *(uint32_t*)(unknown_esp_4088be - 8) = v41;
        ((uint32_t (*)())*(uint32_t*)(v42 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4088da < 0) {
            *(uint32_t*)(unknown_esp_4088da - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_4088da - 8) = 0x404948;
            *(uint32_t*)(unknown_esp_4088da - 0xc) = unknown_edi_4088da;
            *(uint32_t*)(unknown_esp_4088da - 0x10) = unknown_eax_4088da;
            ((uint32_t (*)())unknown_esi_4088da)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        ((uint32_t (*)())unknown_ebx_4088da)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    }
    __vbaExitProc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaExitProc has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4088f3 - 4) = 0x408927;
}

/* 0x408280 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_408280(uint32_t stack_4) {
    extern uint32_t g_40b43c, g_40b010;
    uint32_t v3, v13, v24;
    *(uint32_t*)(esp - 0x1c) = 0x401166;
    *(uint32_t*)(esp - 0x20) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x20;
    *(uint32_t*)(esp - 0x88) = edi;
    *(uint32_t*)(esp - 0x18) = esp - 0x88;
    *(uint32_t*)(esp - 0x14) = 0x4010b0;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x10) = v1 & 1;
    *(uint32_t*)(esp + 4) = v1 & 0xfffffffe;
    *(uint32_t*)(esp - 0xc) = 0;
    uint32_t v2 = *(uint32_t*)(v1 & 0xfffffffe);
    *(uint32_t*)(esp - 0x70) = v2;
    *(uint32_t*)(esp - 0x8c) = v1 & 0xfffffffe;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_4082c5 - 0x20) = *(uint32_t*)(unknown_ebp_4082c5 - 0x24) = *(uint32_t*)(unknown_ebp_4082c5 - 0x28) = *(uint32_t*)(unknown_ebp_4082c5 - 0x38) = *(uint32_t*)(unknown_ebp_4082c5 - 0x48) = unknown_ebx_4082c5;
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_4082c5 + 0xc)) == 4) __vbaEnd(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaEnd has no decoration or prototype */
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_4082c5 + 0xc)) != 1) {
        v3 = unknown_esi_4082c5;
    } else {
        *(uint32_t*)(unknown_esp_4082c5 - 4) = *(uint32_t*)(unknown_edi_4082c5 + 0x34);
        *(uint32_t*)(unknown_esp_4082c5 - 8) = 0x404644;
        __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
        if (unknown_eax_4082f8 != 0) {
            if (g_40b43c == unknown_ebx_4082f8) {
                *(uint32_t*)(unknown_esp_4082f8 - 4) = 0x40b43c;
                *(uint32_t*)(unknown_esp_4082f8 - 8) = 0x404938;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            }
            uint32_t v4 = g_40b43c;
            uint32_t v5 = *(uint32_t*)v4;
            *(uint32_t*)(unknown_esp_4082f8 - 4) = unknown_ebp_4082f8 - 0x28;
            *(uint32_t*)(unknown_esp_4082f8 - 8) = v4;
            ((uint32_t (*)())*(uint32_t*)(v5 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_40896b < 0) {
                *(uint32_t*)(unknown_esp_40896b - 4) = 0x18;
                *(uint32_t*)(unknown_esp_40896b - 8) = 0x404928;
                *(uint32_t*)(unknown_esp_40896b - 0xc) = unknown_ebx_40896b;
                *(uint32_t*)(unknown_esp_40896b - 0x10) = unknown_eax_40896b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v6 = *(uint32_t*)(unknown_ebp_40896b - 0x28);
            uint32_t v7 = *(uint32_t*)v6;
            *(uint32_t*)(unknown_esp_40896b - 4) = 0xb;
            *(uint32_t*)(unknown_esp_40896b - 8) = v6;
            ((uint32_t (*)())*(uint32_t*)(v7 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_40898b < 0) {
                *(uint32_t*)(unknown_esp_40898b - 4) = 0x7c;
                *(uint32_t*)(unknown_esp_40898b - 8) = 0x404948;
                *(uint32_t*)(unknown_esp_40898b - 0xc) = unknown_ebx_40898b;
                *(uint32_t*)(unknown_esp_40898b - 0x10) = unknown_eax_40898b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4089aa - 4) = unknown_edi_4089aa;
            ((uint32_t (*)())*(uint32_t*)(unknown_esi_4089aa + 0x6f8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4089ad < 0) {
                *(uint32_t*)(unknown_esp_4089ad - 4) = 0x6f8;
                *(uint32_t*)(unknown_esp_4089ad - 8) = 0x403d84;
                *(uint32_t*)(unknown_esp_4089ad - 0xc) = unknown_edi_4089ad;
                *(uint32_t*)(unknown_esp_4089ad - 0x10) = unknown_eax_4089ad;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            if (g_40b43c == 0) {
                *(uint32_t*)(unknown_esp_4089ad - 4) = 0x40b43c;
                *(uint32_t*)(unknown_esp_4089ad - 8) = 0x404938;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            }
            uint32_t v8 = g_40b43c;
            uint32_t v9 = *(uint32_t*)v8;
            *(uint32_t*)(unknown_esp_4089ad - 4) = unknown_ebp_4089ad - 0x28;
            *(uint32_t*)(unknown_esp_4089ad - 8) = v8;
            ((uint32_t (*)())*(uint32_t*)(v9 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4089ef < 0) {
                *(uint32_t*)(unknown_esp_4089ef - 4) = 0x18;
                *(uint32_t*)(unknown_esp_4089ef - 8) = 0x404928;
                *(uint32_t*)(unknown_esp_4089ef - 0xc) = unknown_esi_4089ef;
                *(uint32_t*)(unknown_esp_4089ef - 0x10) = unknown_eax_4089ef;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v10 = *(uint32_t*)(unknown_ebp_4089ef - 0x28);
            uint32_t v11 = *(uint32_t*)v10;
            *(uint32_t*)(unknown_esp_4089ef - 4) = 0;
            *(uint32_t*)(unknown_esp_4089ef - 8) = v10;
            ((uint32_t (*)())*(uint32_t*)(v11 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408a0f < 0) {
                *(uint32_t*)(unknown_esp_408a0f - 4) = 0x7c;
                *(uint32_t*)(unknown_esp_408a0f - 8) = 0x404948;
                *(uint32_t*)(unknown_esp_408a0f - 0xc) = unknown_esi_408a0f;
                *(uint32_t*)(unknown_esp_408a0f - 0x10) = unknown_eax_408a0f;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v3 = *(uint32_t*)(unknown_ebp_408a28 - 0x6c);
        } else {
            *(uint16_t*)(*(uint32_t*)(unknown_ebp_4082f8 + 0xc)) = 2;
            v3 = unknown_esi_4082c5;
        }
    }
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_4082c5 + 0xc)) == 2) {
        uint32_t v12 = *(uint32_t*)(v3 + 0x300);
        *(uint32_t*)(unknown_ebp_4082c5 - 0x70) = v12;
        *(uint32_t*)(unknown_esp_4082c5 - 0x10) = 3;
        *(uint32_t*)(unknown_esp_4082c5 - 0xc) = *(uint32_t*)(unknown_ebp_4082c5 - 0x44);
        *(uint32_t*)(unknown_esp_4082c5 - 8) = 0;
        *(uint32_t*)(unknown_esp_4082c5 - 4) = *(uint32_t*)(unknown_ebp_4082c5 - 0x3c);
        *(uint32_t*)(unknown_esp_4082c5 - 0x14) = 7;
        *(uint32_t*)(unknown_esp_4082c5 - 0x18) = unknown_edi_4082c5;
        ((uint32_t (*)())v12)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40834a - 4) = unknown_eax_40834a;
        *(uint32_t*)(unknown_esp_40834a - 8) = unknown_ebp_40834a - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408357 - 4) = unknown_eax_408357;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_40835a)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408363 - 0x10) = 8;
        *(uint32_t*)(unknown_esp_408363 - 0xc) = *(uint32_t*)(unknown_ebp_408363 - 0x44);
        *(uint32_t*)(unknown_esp_408363 - 8) = 0x40495c;
        *(uint32_t*)(unknown_esp_408363 - 4) = *(uint32_t*)(unknown_ebp_408363 - 0x3c);
        *(uint32_t*)(unknown_esp_408363 - 0x14) = 2;
        *(uint32_t*)(unknown_esp_408363 - 0x18) = unknown_edi_408363;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408363 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408388 - 4) = unknown_eax_408388;
        *(uint32_t*)(unknown_esp_408388 - 8) = unknown_ebp_408388 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408390 - 4) = unknown_eax_408390;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408393)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40839c - 0x10) = 8;
        *(uint32_t*)(unknown_esp_40839c - 0xc) = *(uint32_t*)(unknown_ebp_40839c - 0x44);
        *(uint32_t*)(unknown_esp_40839c - 8) = 0x404990;
        *(uint32_t*)(unknown_esp_40839c - 4) = *(uint32_t*)(unknown_ebp_40839c - 0x3c);
        *(uint32_t*)(unknown_esp_40839c - 0x14) = 3;
        *(uint32_t*)(unknown_esp_40839c - 0x18) = unknown_edi_40839c;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40839c - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4083c1 - 4) = unknown_eax_4083c1;
        *(uint32_t*)(unknown_esp_4083c1 - 8) = unknown_ebp_4083c1 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4083c9 - 4) = unknown_eax_4083c9;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4083cc)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4083d5 - 0x10) = 0xb;
        *(uint32_t*)(unknown_esp_4083d5 - 0xc) = *(uint32_t*)(unknown_ebp_4083d5 - 0x44);
        *(uint32_t*)(unknown_esp_4083d5 - 8) = 0xffffffff;
        *(uint32_t*)(unknown_esp_4083d5 - 4) = *(uint32_t*)(unknown_ebp_4083d5 - 0x3c);
        *(uint32_t*)(unknown_esp_4083d5 - 0x14) = 0x12;
        *(uint32_t*)(unknown_esp_4083d5 - 0x18) = unknown_edi_4083d5;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4083d5 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4083f8 - 4) = unknown_eax_4083f8;
        *(uint32_t*)(unknown_esp_4083f8 - 8) = unknown_ebp_4083f8 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408400 - 4) = unknown_eax_408400;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408403)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40840c - 4) = 1;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408410 - 4) = 0;
        *(uint32_t*)(unknown_esp_408410 - 8) = 0x1f;
        *(uint32_t*)(unknown_esp_408410 - 0xc) = unknown_edi_408410;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408410 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40841b - 4) = unknown_eax_40841b;
        *(uint32_t*)(unknown_esp_40841b - 8) = unknown_ebp_40841b - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408423 - 4) = unknown_eax_408423;
        __vbaLateIdCall(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCall has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408426)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408432 - 4) = 0;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408436 - 4) = 0;
        *(uint32_t*)(unknown_esp_408436 - 8) = 1;
        *(uint32_t*)(unknown_esp_408436 - 0xc) = unknown_edi_408436;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408436 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408441 - 4) = unknown_eax_408441;
        *(uint32_t*)(unknown_esp_408441 - 8) = unknown_ebp_408441 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408449 - 4) = unknown_eax_408449;
        *(uint32_t*)(unknown_esp_408449 - 8) = unknown_ebp_408449 - 0x38;
        __vbaLateIdCallLd(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCallLd has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408450 + 0xc) = unknown_eax_408450;
        __vbaStrVarMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarMove has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408479)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
        if (g_40b010 == 0) {
            *(uint32_t*)(unknown_esp_408487 - 4) = 0x40b010;
            *(uint32_t*)(unknown_esp_408487 - 8) = 0x403084;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_408487 - 0x4c) = g_40b010;
        *(uint32_t*)(unknown_esp_408487 - 4) = 0x4049d4;
        *(uint32_t*)(unknown_esp_408487 - 8) = *(uint32_t*)(unknown_edi_408487 + 0x34);
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4084c4 - 4) = unknown_eax_4084c4;
        *(uint32_t*)(unknown_esp_4084c4 - 8) = 0x404a00;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4084db - 4) = unknown_eax_4084db;
        *(uint32_t*)(unknown_ebp_4084db - 0x74) = unknown_ebx_4084db;
        *(uint32_t*)(unknown_esp_4084db - 8) = *(uint32_t*)(unknown_ebp_4084db - 0x4c);
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_4084db - 0x74) + 0x54))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4084ec < 0) {
            *(uint32_t*)(unknown_esp_4084ec - 4) = 0x54;
            *(uint32_t*)(unknown_esp_4084ec - 8) = 0x403d54;
            *(uint32_t*)(unknown_esp_4084ec - 0xc) = unknown_ebx_4084ec;
            *(uint32_t*)(unknown_esp_4084ec - 0x10) = unknown_eax_4084ec;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_4084ec - 4) = unknown_ebp_4084ec - 0x24;
        *(uint32_t*)(unknown_esp_4084ec - 8) = unknown_ebp_4084ec - 0x20;
        *(uint32_t*)(unknown_esp_4084ec - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        v13 = unknown_esp_40850c + 0xc;
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_40850c + 8) = 0x40b43c;
            *(uint32_t*)(unknown_esp_40850c + 4) = 0x404938;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v13 = unknown_esp_408528;
        }
        uint32_t v14 = g_40b43c;
        uint32_t v15 = *(uint32_t*)v14;
        *(uint32_t*)(v13 - 4) = unknown_ebp_40850c - 0x28;
        *(uint32_t*)(v13 - 8) = v14;
        ((uint32_t (*)())*(uint32_t*)(v15 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_40853b < 0) {
            *(uint32_t*)(unknown_esp_40853b - 4) = 0x18;
            *(uint32_t*)(unknown_esp_40853b - 8) = 0x404928;
            *(uint32_t*)(unknown_esp_40853b - 0xc) = unknown_ebx_40853b;
            *(uint32_t*)(unknown_esp_40853b - 0x10) = unknown_eax_40853b;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        uint32_t v16 = *(uint32_t*)(unknown_ebp_40853b - 0x28);
        uint32_t v17 = *(uint32_t*)v16;
        *(uint32_t*)(unknown_esp_40853b - 4) = 0xb;
        *(uint32_t*)(unknown_esp_40853b - 8) = v16;
        ((uint32_t (*)())*(uint32_t*)(v17 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_40855b < 0) {
            *(uint32_t*)(unknown_esp_40855b - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_40855b - 8) = 0x404948;
            *(uint32_t*)(unknown_esp_40855b - 0xc) = unknown_ebx_40855b;
            *(uint32_t*)(unknown_esp_40855b - 0x10) = unknown_eax_40855b;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40857a - 4) = unknown_edi_40857a;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40857a - 0x6c) + 0x6f8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408580 < 0) {
            *(uint32_t*)(unknown_esp_408580 - 4) = 0x6f8;
            *(uint32_t*)(unknown_esp_408580 - 8) = 0x403d84;
            *(uint32_t*)(unknown_esp_408580 - 0xc) = unknown_edi_408580;
            *(uint32_t*)(unknown_esp_408580 - 0x10) = unknown_eax_408580;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_408580 - 4) = 0x40b43c;
            *(uint32_t*)(unknown_esp_408580 - 8) = 0x404938;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v18 = g_40b43c;
        *(uint32_t*)(unknown_ebp_408580 - 0x4c) = v18;
        uint32_t v19 = *(uint32_t*)v18;
        *(uint32_t*)(unknown_esp_408580 - 4) = unknown_ebp_408580 - 0x28;
        *(uint32_t*)(unknown_esp_408580 - 8) = v18;
        ((uint32_t (*)())*(uint32_t*)(v19 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4085c4 < 0) {
            *(uint32_t*)(unknown_esp_4085c4 - 4) = 0x18;
            *(uint32_t*)(unknown_esp_4085c4 - 8) = 0x404928;
            *(uint32_t*)(unknown_esp_4085c4 - 0xc) = *(uint32_t*)(unknown_ebp_4085c4 - 0x4c);
            *(uint32_t*)(unknown_esp_4085c4 - 0x10) = unknown_eax_4085c4;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        uint32_t v20 = *(uint32_t*)(unknown_ebp_4085c4 - 0x28);
        *(uint32_t*)(unknown_ebp_4085c4 - 0x54) = v20;
        uint32_t v21 = *(uint32_t*)v20;
        *(uint32_t*)(unknown_esp_4085c4 - 4) = 0;
        *(uint32_t*)(unknown_esp_4085c4 - 8) = v20;
        ((uint32_t (*)())*(uint32_t*)(v21 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4085e8 < 0) {
            *(uint32_t*)(unknown_esp_4085e8 - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_4085e8 - 8) = 0x404948;
            *(uint32_t*)(unknown_esp_4085e8 - 0xc) = *(uint32_t*)(unknown_ebp_4085e8 - 0x54);
            *(uint32_t*)(unknown_esp_4085e8 - 0x10) = unknown_eax_4085e8;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    }
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_4082c5 + 0xc)) == 0) {
        *(uint32_t*)(unknown_ebp_4082c5 - 0x70) = *(uint32_t*)(*(uint32_t*)(unknown_ebp_4082c5 - 0x6c) + 0x300);
        *(uint32_t*)(unknown_esp_4082c5 - 0x10) = 8;
        *(uint32_t*)(unknown_esp_4082c5 - 0xc) = *(uint32_t*)(unknown_ebp_4082c5 - 0x44);
        *(uint32_t*)(unknown_esp_4082c5 - 8) = 0x404a08;
        *(uint32_t*)(unknown_esp_4082c5 - 4) = *(uint32_t*)(unknown_ebp_4082c5 - 0x3c);
        *(uint32_t*)(unknown_esp_4082c5 - 0x14) = 2;
        *(uint32_t*)(unknown_esp_4082c5 - 0x18) = unknown_edi_4082c5;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4082c5 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40864a - 4) = unknown_eax_40864a;
        *(uint32_t*)(unknown_esp_40864a - 8) = unknown_ebp_40864a - 0x28;
        ((uint32_t (*)())unknown_esi_40864a)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408652 - 4) = unknown_eax_408652;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408655)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40865e - 0x10) = 8;
        *(uint32_t*)(unknown_esp_40865e - 0xc) = *(uint32_t*)(unknown_ebp_40865e - 0x44);
        *(uint32_t*)(unknown_esp_40865e - 8) = 0x404990;
        *(uint32_t*)(unknown_esp_40865e - 4) = *(uint32_t*)(unknown_ebp_40865e - 0x3c);
        *(uint32_t*)(unknown_esp_40865e - 0x14) = 3;
        *(uint32_t*)(unknown_esp_40865e - 0x18) = unknown_edi_40865e;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40865e - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408683 - 4) = unknown_eax_408683;
        *(uint32_t*)(unknown_esp_408683 - 8) = unknown_ebp_408683 - 0x28;
        ((uint32_t (*)())unknown_esi_408683)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40868b - 4) = unknown_eax_40868b;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_40868e)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408697 - 0x10) = 3;
        *(uint32_t*)(unknown_esp_408697 - 0xc) = *(uint32_t*)(unknown_ebp_408697 - 0x44);
        *(uint32_t*)(unknown_esp_408697 - 8) = 0x1000;
        *(uint32_t*)(unknown_esp_408697 - 4) = *(uint32_t*)(unknown_ebp_408697 - 0x3c);
        *(uint32_t*)(unknown_esp_408697 - 0x14) = 7;
        *(uint32_t*)(unknown_esp_408697 - 0x18) = unknown_edi_408697;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408697 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086bc - 4) = unknown_eax_4086bc;
        *(uint32_t*)(unknown_esp_4086bc - 8) = unknown_ebp_4086bc - 0x28;
        ((uint32_t (*)())unknown_esi_4086bc)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086c4 - 4) = unknown_eax_4086c4;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4086c7)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086d0 - 0x10) = 0xb;
        *(uint32_t*)(unknown_esp_4086d0 - 0xc) = *(uint32_t*)(unknown_ebp_4086d0 - 0x44);
        *(uint32_t*)(unknown_esp_4086d0 - 8) = 0xffffffff;
        *(uint32_t*)(unknown_esp_4086d0 - 4) = *(uint32_t*)(unknown_ebp_4086d0 - 0x3c);
        *(uint32_t*)(unknown_esp_4086d0 - 0x14) = 0x12;
        *(uint32_t*)(unknown_esp_4086d0 - 0x18) = unknown_edi_4086d0;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4086d0 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086f3 - 4) = unknown_eax_4086f3;
        *(uint32_t*)(unknown_esp_4086f3 - 8) = unknown_ebp_4086f3 - 0x28;
        ((uint32_t (*)())unknown_esi_4086f3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086fb - 4) = unknown_eax_4086fb;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4086fe)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408707 - 4) = 1;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40870b - 4) = 0;
        *(uint32_t*)(unknown_esp_40870b - 8) = 0x1e;
        *(uint32_t*)(unknown_esp_40870b - 0xc) = unknown_edi_40870b;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40870b - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408716 - 4) = unknown_eax_408716;
        *(uint32_t*)(unknown_esp_408716 - 8) = unknown_ebp_408716 - 0x28;
        ((uint32_t (*)())unknown_esi_408716)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40871e - 4) = unknown_eax_40871e;
        __vbaLateIdCall(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCall has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408721)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40872d - 4) = 0;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408731 - 4) = 0;
        *(uint32_t*)(unknown_esp_408731 - 8) = 1;
        *(uint32_t*)(unknown_esp_408731 - 0xc) = unknown_edi_408731;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408731 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40873c - 4) = unknown_eax_40873c;
        *(uint32_t*)(unknown_esp_40873c - 8) = unknown_ebp_40873c - 0x28;
        ((uint32_t (*)())unknown_esi_40873c)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408744 - 4) = unknown_eax_408744;
        *(uint32_t*)(unknown_esp_408744 - 8) = unknown_ebp_408744 - 0x38;
        __vbaLateIdCallLd(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCallLd has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40874b + 0xc) = unknown_eax_40874b;
        __vbaStrVarMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarMove has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408776)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
        if (g_40b010 == 0) {
            *(uint32_t*)(unknown_esp_408784 - 4) = 0x40b010;
            *(uint32_t*)(unknown_esp_408784 - 8) = 0x403084;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v22 = g_40b010;
        *(uint32_t*)(unknown_ebp_408784 - 0x4c) = v22;
        uint32_t v23 = *(uint32_t*)v22;
        *(uint32_t*)(unknown_esp_408784 - 4) = 0x4049d4;
        *(uint32_t*)(unknown_esp_408784 - 8) = *(uint32_t*)unknown_esi_408784;
        *(uint32_t*)(unknown_ebp_408784 - 0x78) = v23;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4087c3 - 4) = unknown_eax_4087c3;
        *(uint32_t*)(unknown_esp_4087c3 - 8) = 0x404a00;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4087da - 4) = unknown_eax_4087da;
        *(uint32_t*)(unknown_esp_4087da - 8) = *(uint32_t*)(unknown_ebp_4087da - 0x4c);
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_4087da - 0x78) + 0x54))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4087e8 < 0) {
            *(uint32_t*)(unknown_esp_4087e8 - 4) = 0x54;
            *(uint32_t*)(unknown_esp_4087e8 - 8) = 0x403d54;
            *(uint32_t*)(unknown_esp_4087e8 - 0xc) = unknown_esi_4087e8;
            *(uint32_t*)(unknown_esp_4087e8 - 0x10) = unknown_eax_4087e8;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_4087e8 - 4) = unknown_ebp_4087e8 - 0x24;
        *(uint32_t*)(unknown_esp_4087e8 - 8) = unknown_ebp_4087e8 - 0x20;
        *(uint32_t*)(unknown_esp_4087e8 - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        v24 = unknown_esp_408808 + 0xc;
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_408808 + 8) = 0x40b43c;
            *(uint32_t*)(unknown_esp_408808 + 4) = 0x404938;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v24 = unknown_esp_408824;
        }
        uint32_t v25 = g_40b43c;
        uint32_t v26 = *(uint32_t*)v25;
        *(uint32_t*)(v24 - 4) = unknown_ebp_408808 - 0x28;
        *(uint32_t*)(v24 - 8) = v25;
        ((uint32_t (*)())*(uint32_t*)(v26 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408837 < 0) {
            *(uint32_t*)(unknown_esp_408837 - 4) = 0x18;
            *(uint32_t*)(unknown_esp_408837 - 8) = 0x404928;
            *(uint32_t*)(unknown_esp_408837 - 0xc) = unknown_esi_408837;
            *(uint32_t*)(unknown_esp_408837 - 0x10) = unknown_eax_408837;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        uint32_t v27 = *(uint32_t*)(unknown_ebp_408837 - 0x28);
        uint32_t v28 = *(uint32_t*)v27;
        *(uint32_t*)(unknown_esp_408837 - 4) = 0xb;
        *(uint32_t*)(unknown_esp_408837 - 8) = v27;
        ((uint32_t (*)())*(uint32_t*)(v28 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408857 < 0) {
            *(uint32_t*)(unknown_esp_408857 - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_408857 - 8) = 0x404948;
            *(uint32_t*)(unknown_esp_408857 - 0xc) = unknown_esi_408857;
            *(uint32_t*)(unknown_esp_408857 - 0x10) = unknown_eax_408857;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        ((uint32_t (*)())unknown_ebx_408857)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40887a - 4) = unknown_edi_40887a;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40887a - 0x6c) + 0x6fc))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408880 < 0) {
            *(uint32_t*)(unknown_esp_408880 - 4) = 0x6fc;
            *(uint32_t*)(unknown_esp_408880 - 8) = 0x403d84;
            *(uint32_t*)(unknown_esp_408880 - 0xc) = unknown_edi_408880;
            *(uint32_t*)(unknown_esp_408880 - 0x10) = unknown_eax_408880;
            ((uint32_t (*)())unknown_esi_408880)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_408880 - 4) = 0x40b43c;
            *(uint32_t*)(unknown_esp_408880 - 8) = 0x404938;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v29 = g_40b43c;
        uint32_t v30 = *(uint32_t*)v29;
        *(uint32_t*)(unknown_esp_408880 - 4) = unknown_ebp_408880 - 0x28;
        *(uint32_t*)(unknown_esp_408880 - 8) = v29;
        ((uint32_t (*)())*(uint32_t*)(v30 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4088be < 0) {
            *(uint32_t*)(unknown_esp_4088be - 4) = 0x18;
            *(uint32_t*)(unknown_esp_4088be - 8) = 0x404928;
            *(uint32_t*)(unknown_esp_4088be - 0xc) = unknown_edi_4088be;
            *(uint32_t*)(unknown_esp_4088be - 0x10) = unknown_eax_4088be;
            ((uint32_t (*)())unknown_esi_4088be)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        uint32_t v31 = *(uint32_t*)(unknown_ebp_4088be - 0x28);
        uint32_t v32 = *(uint32_t*)v31;
        *(uint32_t*)(unknown_esp_4088be - 4) = 0;
        *(uint32_t*)(unknown_esp_4088be - 8) = v31;
        ((uint32_t (*)())*(uint32_t*)(v32 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4088da < 0) {
            *(uint32_t*)(unknown_esp_4088da - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_4088da - 8) = 0x404948;
            *(uint32_t*)(unknown_esp_4088da - 0xc) = unknown_edi_4088da;
            *(uint32_t*)(unknown_esp_4088da - 0x10) = unknown_eax_4088da;
            ((uint32_t (*)())unknown_esi_4088da)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        ((uint32_t (*)())unknown_ebx_4088da)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    }
    __vbaExitProc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaExitProc has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4088f3 - 4) = 0x408927;
}

/* 0x408a40 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_408a40(uint32_t stack_4, uint32_t stack_8) {
    extern uint32_t g_40b038, g_40b024;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = (*(uint32_t*)(esp + 4) & 0xffffff00) | (uint8_t)(*(uint32_t*)(esp + 4) & 0xfe);
    *(uint32_t*)(esp - 0x54) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0x54;
    uint32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0xc) = 0x4010d8;
    *(uint32_t*)(esp - 0x58) = v1;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4) & 1;
    *(uint32_t*)(esp + 4) = v1;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_408a7c - 0x24) = *(uint32_t*)(unknown_ebp_408a7c - 0x34) = 0;
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408a7c + 0xc)) == 0) {
        if (g_40b038 == 0) {
            *(uint32_t*)(unknown_esp_408a7c - 4) = 0x40b038;
            *(uint32_t*)(unknown_esp_408a7c - 8) = 0x4022ac;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v3 = g_40b038;
        uint32_t v4 = *(uint32_t*)v3;
        *(uint32_t*)(unknown_esp_408a7c - 0x10) = 0xa;
        *(uint32_t*)(unknown_esp_408a7c - 0xc) = *(uint32_t*)(unknown_ebp_408a7c - 0x30);
        *(uint32_t*)(unknown_esp_408a7c - 0x24) = v3;
        *(uint32_t*)(unknown_esp_408a7c - 8) = 0x80020004;
        *(uint32_t*)(unknown_esp_408a7c - 4) = *(uint32_t*)(unknown_ebp_408a7c - 0x28);
        *(uint32_t*)(unknown_esp_408a7c - 0x20) = 2;
        *(uint32_t*)(unknown_esp_408a7c - 0x1c) = *(uint32_t*)(unknown_ebp_408a7c - 0x20);
        *(uint32_t*)(unknown_esp_408a7c - 0x18) = 1;
        *(uint32_t*)(unknown_esp_408a7c - 0x14) = *(uint32_t*)(unknown_ebp_408a7c - 0x18);
        ((uint32_t (*)())*(uint32_t*)(v4 + 0x2b0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408af8 < 0) {
            *(uint32_t*)(unknown_esp_408af8 - 4) = 0x2b0;
            *(uint32_t*)(unknown_esp_408af8 - 8) = 0x4043ac;
            *(uint32_t*)(unknown_esp_408af8 - 0xc) = unknown_esi_408af8;
            *(uint32_t*)(unknown_esp_408af8 - 0x10) = unknown_eax_408af8;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
    }
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408a7c + 0xc)) == 1) {
        if (g_40b024 == 0) {
            *(uint32_t*)(unknown_esp_408a7c - 4) = 0x40b024;
            *(uint32_t*)(unknown_esp_408a7c - 8) = 0x402b70;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v5 = g_40b024;
        uint32_t v6 = *(uint32_t*)v5;
        *(uint32_t*)(unknown_esp_408a7c - 0x10) = 0xa;
        *(uint32_t*)(unknown_ebp_408a7c - 0x24) = 2;
        *(uint32_t*)(unknown_esp_408a7c - 0xc) = *(uint32_t*)(unknown_ebp_408a7c - 0x30);
        *(uint32_t*)(unknown_esp_408a7c - 0x24) = v5;
        *(uint32_t*)(unknown_esp_408a7c - 8) = 0x80020004;
        *(uint32_t*)(unknown_esp_408a7c - 4) = *(uint32_t*)(unknown_ebp_408a7c - 0x28);
        *(uint32_t*)(unknown_esp_408a7c - 0x20) = *(uint32_t*)(unknown_ebp_408a7c - 0x24);
        *(uint32_t*)(unknown_esp_408a7c - 0x1c) = *(uint32_t*)(unknown_ebp_408a7c - 0x20);
        *(uint32_t*)(unknown_esp_408a7c - 0x18) = 1;
        *(uint32_t*)(unknown_esp_408a7c - 0x14) = *(uint32_t*)(unknown_ebp_408a7c - 0x18);
        ((uint32_t (*)())*(uint32_t*)(v6 + 0x2b0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408b88 < 0) {
            *(uint32_t*)(unknown_esp_408b88 - 4) = 0x2b0;
            *(uint32_t*)(unknown_esp_408b88 - 8) = 0x404274;
            *(uint32_t*)(unknown_esp_408b88 - 0xc) = unknown_esi_408b88;
            *(uint32_t*)(unknown_esp_408b88 - 0x10) = unknown_eax_408b88;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
    }
    *(uint32_t*)(unknown_ebp_408a7c - 4) = 0;
    uint32_t v7 = *(uint32_t*)(unknown_ebp_408a7c + 8);
    *(uint32_t*)(unknown_esp_408a7c - 4) = v7;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v7 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v8 = *(uint32_t*)(unknown_ebp_408bb1 - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_408bb1) = *(uint32_t*)(unknown_ebp_408bb1 - 0x14);
    return v8;
}

/* 0x408bd0 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_408bd0(uint32_t stack_4) {
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0xd0) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0xd0;
    uint32_t v2 = *(uint32_t*)(v1 & 0xfffffffe);
    *(uint32_t*)(esp - 0xc) = 0x4010e8;
    *(uint32_t*)(esp - 0xd4) = v1 & 0xfffffffe;
    *(uint32_t*)(esp - 8) = v1 & 1;
    *(uint32_t*)(esp + 4) = v1 & 0xfffffffe;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = *(uint32_t*)(unknown_edi_408c10 + 0x30c);
    *(uint32_t*)(unknown_esp_408c10 - 4) = unknown_esi_408c10;
    *(uint32_t*)(unknown_ebp_408c10 - 0x18) = *(uint32_t*)(unknown_ebp_408c10 - 0x1c) = *(uint32_t*)(unknown_ebp_408c10 - 0x20) = *(uint32_t*)(unknown_ebp_408c10 - 0x24) = *(uint32_t*)(unknown_ebp_408c10 - 0x34) = *(uint32_t*)(unknown_ebp_408c10 - 0x44) = *(uint32_t*)(unknown_ebp_408c10 - 0x54) = *(uint32_t*)(unknown_ebp_408c10 - 0x64) = 0;
    *(uint32_t*)(unknown_ebp_408c10 - 0x74) = *(uint32_t*)(unknown_ebp_408c10 - 0xa8) = 0;
    ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_408c3d - 4) = unknown_eax_408c3d;
    *(uint32_t*)(unknown_esp_408c3d - 8) = unknown_ebp_408c3d - 0x20;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_408c44 - 4) = unknown_ebp_408c44 - 0x18;
    *(uint32_t*)(unknown_esp_408c44 - 8) = unknown_eax_408c44;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_408c44 + 0xf8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_408c53 < 0) {
        *(uint32_t*)(unknown_esp_408c53 - 4) = 0xf8;
        *(uint32_t*)(unknown_esp_408c53 - 8) = 0x404460;
        *(uint32_t*)(unknown_esp_408c53 - 0xc) = unknown_edi_408c53;
        *(uint32_t*)(unknown_esp_408c53 - 0x10) = unknown_eax_408c53;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v4 = *(uint32_t*)(unknown_ebp_408c53 - 0x18);
    *(uint32_t*)(unknown_esp_408c53 - 4) = 3;
    *(uint32_t*)(unknown_esp_408c53 - 8) = v4;
    MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    *(uint32_t*)(unknown_esp_408c80 - 4) = unknown_eax_408c80;
    MSVBVM50_ordinal_581(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __vbaFpR8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFpR8 has no decoration or prototype */
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_408c99 - 4) = unknown_ebp_408c99 - 0x1c;
    *(uint32_t*)(unknown_esp_408c99 - 8) = unknown_ebp_408c99 - 0x18;
    *(uint32_t*)(unknown_esp_408c99 - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    if ((uint16_t)(0 - unknown_edi_408cbf) != 0) {
        *(uint32_t*)(unknown_ebp_408cbf - 0x5c) = *(uint32_t*)(unknown_ebp_408cbf - 0x4c) = *(uint32_t*)(unknown_ebp_408cbf - 0x3c) = 0x80020004;
        *(uint32_t*)(unknown_ebp_408cbf - 0x64) = *(uint32_t*)(unknown_ebp_408cbf - 0x54) = *(uint32_t*)(unknown_ebp_408cbf - 0x44) = 0xa;
        *(uint32_t*)(unknown_ebp_408cbf - 0x6c) = 0x404c84;
        *(uint32_t*)(unknown_ebp_408cbf - 0x74) = 8;
        __vbaVarDup(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaVarDup has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408cfc - 4) = unknown_ebp_408cfc - 0x64;
        *(uint32_t*)(unknown_esp_408cfc - 8) = unknown_ebp_408cfc - 0x54;
        *(uint32_t*)(unknown_esp_408cfc - 0xc) = unknown_ebp_408cfc - 0x44;
        *(uint32_t*)(unknown_esp_408cfc - 0x10) = 0x40;
        *(uint32_t*)(unknown_esp_408cfc - 0x14) = unknown_ebp_408cfc - 0x34;
        MSVBVM50_ordinal_595(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_408d14 - 4) = unknown_ebp_408d14 - 0x64;
        *(uint32_t*)(unknown_esp_408d14 - 8) = unknown_ebp_408d14 - 0x54;
        *(uint32_t*)(unknown_esp_408d14 - 0xc) = unknown_ebp_408d14 - 0x44;
        *(uint32_t*)(unknown_esp_408d14 - 0x10) = unknown_ebp_408d14 - 0x34;
        *(uint32_t*)(unknown_esp_408d14 - 0x14) = 4;
        __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
    } else {
        *(uint32_t*)(unknown_esp_408cbf - 4) = unknown_esi_408cbf;
        ((uint32_t (*)())unknown_ebx_408cbf)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408d3b - 4) = unknown_eax_408d3b;
        *(uint32_t*)(unknown_esp_408d3b - 8) = unknown_ebp_408d3b - 0x20;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408d42 - 4) = unknown_ebp_408d42 - 0xa8;
        *(uint32_t*)(unknown_esp_408d42 - 8) = unknown_eax_408d42;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_408d42 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408d54 < 0) {
            *(uint32_t*)(unknown_esp_408d54 - 4) = 0xe0;
            *(uint32_t*)(unknown_esp_408d54 - 8) = 0x404460;
            *(uint32_t*)(unknown_esp_408d54 - 0xc) = unknown_edi_408d54;
            *(uint32_t*)(unknown_esp_408d54 - 0x10) = unknown_eax_408d54;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        if ((uint16_t)unknown_edi_408d83 == 0) {
            *(uint32_t*)(unknown_esp_408d83 - 4) = unknown_esi_408d83;
            ((uint32_t (*)())unknown_ebx_408d83)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_408d8f - 4) = unknown_eax_408d8f;
            *(uint32_t*)(unknown_esp_408d8f - 8) = unknown_ebp_408d8f - 0x24;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_408d96 - 4) = unknown_esi_408d96;
            ((uint32_t (*)())unknown_ebx_408d96)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_408d9f - 4) = unknown_eax_408d9f;
            *(uint32_t*)(unknown_esp_408d9f - 8) = unknown_ebp_408d9f - 0x20;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_408da6 - 4) = unknown_ebp_408da6 - 0xa8;
            *(uint32_t*)(unknown_esp_408da6 - 8) = unknown_eax_408da6;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_408da6 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408db8 < 0) {
                *(uint32_t*)(unknown_esp_408db8 - 4) = 0xe0;
                *(uint32_t*)(unknown_esp_408db8 - 8) = 0x404460;
                *(uint32_t*)(unknown_esp_408db8 - 0xc) = unknown_esi_408db8;
                *(uint32_t*)(unknown_esp_408db8 - 0x10) = unknown_eax_408db8;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v5 = *(uint32_t*)unknown_edi_408db8;
            *(uint32_t*)(unknown_esp_408db8 - 4) = *(uint32_t*)(unknown_ebp_408db8 - 0xa8);
            *(uint32_t*)(unknown_esp_408db8 - 8) = unknown_edi_408db8;
            ((uint32_t (*)())*(uint32_t*)(v5 + 0x1f0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408dde < 0) {
                *(uint32_t*)(unknown_esp_408dde - 4) = 0x1f0;
                *(uint32_t*)(unknown_esp_408dde - 8) = 0x404460;
                *(uint32_t*)(unknown_esp_408dde - 0xc) = unknown_edi_408dde;
                *(uint32_t*)(unknown_esp_408dde - 0x10) = unknown_eax_408dde;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_408dde - 4) = unknown_ebp_408dde - 0x24;
            *(uint32_t*)(unknown_esp_408dde - 8) = unknown_ebp_408dde - 0x20;
            *(uint32_t*)(unknown_esp_408dde - 0xc) = 2;
            __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
        }
    }
    *(uint32_t*)(unknown_ebp_408d2c - 4) = 0;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_408e14 - 4) = 0x408e5f;
}

/* 0x408e80 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_408e80(uint32_t stack_4) {
    extern uint32_t g_40b04c, g_40e26c, g_40b038;
    uint16_t v47;
    uint32_t v4, v22, v23, v27, v29, v31, v33, v44, v49;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0xac) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0xac;
    uint32_t v2 = *(uint32_t*)(v1 & 0xfffffffe);
    *(uint32_t*)(esp - 0xc) = 0x4010f8;
    *(uint32_t*)(esp - 0xb0) = v1 & 0xfffffffe;
    *(uint32_t*)(esp - 8) = v1 & 1;
    *(uint32_t*)(esp + 4) = v1 & 0xfffffffe;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = *(uint32_t*)(unknown_esi_408ec0 + 0x30c);
    *(uint32_t*)(unknown_esp_408ec0 - 4) = unknown_ebx_408ec0;
    *(uint32_t*)(unknown_ebp_408ec0 - 0x18) = *(uint32_t*)(unknown_ebp_408ec0 - 0x1c) = *(uint32_t*)(unknown_ebp_408ec0 - 0x20) = *(uint32_t*)(unknown_ebp_408ec0 - 0x24) = *(uint32_t*)(unknown_ebp_408ec0 - 0x28) = *(uint32_t*)(unknown_ebp_408ec0 - 0x2c) = *(uint32_t*)(unknown_ebp_408ec0 - 0x30) = *(uint32_t*)(unknown_ebp_408ec0 - 0x34) = 0;
    *(uint32_t*)(unknown_ebp_408ec0 - 0x38) = *(uint32_t*)(unknown_ebp_408ec0 - 0x3c) = *(uint32_t*)(unknown_ebp_408ec0 - 0x4c) = *(uint32_t*)(unknown_ebp_408ec0 - 0x5c) = *(uint32_t*)(unknown_ebp_408ec0 - 0x60) = *(uint32_t*)(unknown_ebp_408ec0 - 0x64) = 0;
    *(uint32_t*)(unknown_ebp_408ec0 - 0x9c) = v3;
    ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_408efc - 4) = unknown_eax_408efc;
    *(uint32_t*)(unknown_esp_408efc - 8) = unknown_ebp_408efc - 0x2c;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_408f09 - 4) = unknown_ebp_408f09 - 0x60;
    *(uint32_t*)(unknown_esp_408f09 - 8) = unknown_eax_408f09;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_408f09 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_408f14 < 0) {
        *(uint32_t*)(unknown_esp_408f14 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_408f14 - 8) = 0x404460;
        *(uint32_t*)(unknown_esp_408f14 - 0xc) = unknown_esi_408f14;
        *(uint32_t*)(unknown_esp_408f14 - 0x10) = unknown_eax_408f14;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    if ((uint16_t)unknown_esi_408f40 != 0) {
        v4 = unknown_esp_408f40;
        *(uint32_t*)(unknown_ebp_408f40 - 4) = 0;
        *(uint32_t*)(v4 - 4) = 0x4095ef;
    L_4095e5:
        __jump_indirect(g_40e26c);
    }
    uint32_t v5 = g_40b04c;
    if (v5 == 0) {
        *(uint32_t*)(unknown_esp_408f40 - 4) = 0x40b04c;
        *(uint32_t*)(unknown_esp_408f40 - 8) = 0x4026cc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v5 = g_40b04c;
    }
    uint32_t v6 = *(uint32_t*)v5;
    *(uint32_t*)(unknown_esp_408f40 - 4) = v5;
    ((uint32_t (*)())*(uint32_t*)(v6 + 0x308))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_408f70 - 4) = unknown_eax_408f70;
    *(uint32_t*)(unknown_esp_408f70 - 8) = unknown_ebp_408f70 - 0x2c;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_408f7b - 4) = unknown_ebp_408f7b - 0x1c;
    *(uint32_t*)(unknown_esp_408f7b - 8) = unknown_eax_408f7b;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_408f7b + 0x50))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_408f86 < 0) {
        *(uint32_t*)(unknown_esp_408f86 - 4) = 0x50;
        *(uint32_t*)(unknown_esp_408f86 - 8) = 0x404c3c;
        *(uint32_t*)(unknown_esp_408f86 - 0xc) = unknown_esi_408f86;
        *(uint32_t*)(unknown_esp_408f86 - 0x10) = unknown_eax_408f86;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_408f86 - 0x1c) = 0;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v7 = g_40b04c;
    if (v7 == 0) {
        *(uint32_t*)(unknown_esp_408fb2 - 4) = 0x40b04c;
        *(uint32_t*)(unknown_esp_408fb2 - 8) = 0x4026cc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v7 = g_40b04c;
    }
    uint32_t v8 = *(uint32_t*)v7;
    *(uint32_t*)(unknown_esp_408fb2 - 4) = v7;
    ((uint32_t (*)())*(uint32_t*)(v8 + 0x308))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_408fd9 - 4) = unknown_eax_408fd9;
    *(uint32_t*)(unknown_esp_408fd9 - 8) = unknown_ebp_408fd9 - 0x2c;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_408fe4 - 4) = 0x404d5c;
    *(uint32_t*)(unknown_esp_408fe4 - 8) = unknown_eax_408fe4;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_408fe4 + 0x54))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_408ff0 < 0) {
        *(uint32_t*)(unknown_esp_408ff0 - 4) = 0x54;
        *(uint32_t*)(unknown_esp_408ff0 - 8) = 0x404c3c;
        *(uint32_t*)(unknown_esp_408ff0 - 0xc) = unknown_esi_408ff0;
        *(uint32_t*)(unknown_esp_408ff0 - 0x10) = unknown_eax_408ff0;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_409009 - 4) = unknown_ebx_409009;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_409009 - 0x9c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_409010 - 4) = unknown_eax_409010;
    *(uint32_t*)(unknown_esp_409010 - 8) = unknown_ebp_409010 - 0x2c;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40901b - 4) = unknown_ebp_40901b - 0x60;
    *(uint32_t*)(unknown_esp_40901b - 8) = unknown_eax_40901b;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40901b + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409026 < 0) {
        *(uint32_t*)(unknown_esp_409026 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_409026 - 8) = 0x404460;
        *(uint32_t*)(unknown_esp_409026 - 0xc) = unknown_esi_409026;
        *(uint32_t*)(unknown_esp_409026 - 0x10) = unknown_eax_409026;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_409026 - 4) = unknown_ebx_409026;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_409026 - 0x9c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_409043 - 4) = unknown_eax_409043;
    *(uint32_t*)(unknown_esp_409043 - 8) = unknown_ebp_409043 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    uint32_t v9 = *(uint32_t*)(unknown_ebp_40904e - 0x60);
    uint32_t v10 = *(uint32_t*)unknown_eax_40904e;
    *(uint32_t*)(unknown_esp_40904e - 4) = unknown_ebp_40904e - 0x1c;
    *(uint32_t*)(unknown_esp_40904e - 8) = v9;
    *(uint32_t*)(unknown_esp_40904e - 0xc) = unknown_eax_40904e;
    ((uint32_t (*)())*(uint32_t*)(v10 + 0xe8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40905d < 0) {
        *(uint32_t*)(unknown_esp_40905d - 4) = 0xe8;
        *(uint32_t*)(unknown_esp_40905d - 8) = 0x404460;
        *(uint32_t*)(unknown_esp_40905d - 0xc) = unknown_esi_40905d;
        *(uint32_t*)(unknown_esp_40905d - 0x10) = unknown_eax_40905d;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v11 = g_40b04c;
    if (v11 == 0) {
        *(uint32_t*)(unknown_esp_40905d - 4) = 0x40b04c;
        *(uint32_t*)(unknown_esp_40905d - 8) = 0x4026cc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v11 = g_40b04c;
    }
    uint32_t v12 = *(uint32_t*)v11;
    *(uint32_t*)(unknown_esp_40905d - 4) = v11;
    ((uint32_t (*)())*(uint32_t*)(v12 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40909a - 4) = unknown_eax_40909a;
    *(uint32_t*)(unknown_esp_40909a - 8) = unknown_ebp_40909a - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    uint32_t v13 = *(uint32_t*)(unknown_ebp_4090a5 - 0x1c);
    *(uint32_t*)(unknown_esp_4090a5 - 4) = 3;
    *(uint32_t*)(unknown_esp_4090a5 - 8) = v13;
    MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4090bc - 4) = unknown_eax_4090bc;
    *(uint32_t*)(unknown_esp_4090bc - 8) = unknown_esi_4090bc;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_4090bc + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4090c4 < 0) {
        *(uint32_t*)(unknown_esp_4090c4 - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_4090c4 - 8) = 0x404150;
        *(uint32_t*)(unknown_esp_4090c4 - 0xc) = unknown_esi_4090c4;
        *(uint32_t*)(unknown_esp_4090c4 - 0x10) = unknown_eax_4090c4;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_4090c4 - 4) = unknown_ebp_4090c4 - 0x20;
    *(uint32_t*)(unknown_esp_4090c4 - 8) = unknown_ebp_4090c4 - 0x1c;
    *(uint32_t*)(unknown_esp_4090c4 - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4090ea + 8) = unknown_ebp_4090ea - 0x34;
    *(uint32_t*)(unknown_esp_4090ea + 4) = unknown_ebp_4090ea - 0x30;
    *(uint32_t*)unknown_esp_4090ea = unknown_ebp_4090ea - 0x2c;
    *(uint32_t*)(unknown_esp_4090ea - 4) = 3;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    uint32_t v14 = *(uint32_t*)(unknown_ebp_409101 - 0x9c);
    *(uint32_t*)(unknown_esp_409101 + 0xc) = *(uint32_t*)(unknown_ebp_409101 + 8);
    ((uint32_t (*)())v14)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_409114 - 4) = unknown_eax_409114;
    *(uint32_t*)(unknown_esp_409114 - 8) = unknown_ebp_409114 - 0x2c;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40911b - 4) = unknown_ebp_40911b - 0x60;
    *(uint32_t*)(unknown_esp_40911b - 8) = unknown_eax_40911b;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40911b + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409126 < 0) {
        *(uint32_t*)(unknown_esp_409126 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_409126 - 8) = 0x404460;
        *(uint32_t*)(unknown_esp_409126 - 0xc) = unknown_esi_409126;
        *(uint32_t*)(unknown_esp_409126 - 0x10) = unknown_eax_409126;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_409126 - 4) = *(uint32_t*)(unknown_ebp_409126 + 8);
    ((uint32_t (*)())unknown_ebx_409126)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_409146 - 4) = unknown_eax_409146;
    *(uint32_t*)(unknown_esp_409146 - 8) = unknown_ebp_409146 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    uint32_t v15 = *(uint32_t*)(unknown_ebp_40914d - 0x60);
    uint32_t v16 = *(uint32_t*)unknown_eax_40914d;
    *(uint32_t*)(unknown_esp_40914d - 4) = unknown_ebp_40914d - 0x1c;
    *(uint32_t*)(unknown_esp_40914d - 8) = v15;
    *(uint32_t*)(unknown_esp_40914d - 0xc) = unknown_eax_40914d;
    ((uint32_t (*)())*(uint32_t*)(v16 + 0xe8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40915c < 0) {
        *(uint32_t*)(unknown_esp_40915c - 4) = 0xe8;
        *(uint32_t*)(unknown_esp_40915c - 8) = 0x404460;
        *(uint32_t*)(unknown_esp_40915c - 0xc) = unknown_esi_40915c;
        *(uint32_t*)(unknown_esp_40915c - 0x10) = unknown_eax_40915c;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_40915c - 4) = *(uint32_t*)(unknown_ebp_40915c + 8);
    ((uint32_t (*)())unknown_ebx_40915c)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40917c - 4) = unknown_eax_40917c;
    *(uint32_t*)(unknown_esp_40917c - 8) = unknown_ebp_40917c - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_409183 - 4) = unknown_ebp_409183 - 0x64;
    *(uint32_t*)(unknown_esp_409183 - 8) = unknown_eax_409183;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409183 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40918e < 0) {
        *(uint32_t*)(unknown_esp_40918e - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_40918e - 8) = 0x404460;
        *(uint32_t*)(unknown_esp_40918e - 0xc) = unknown_esi_40918e;
        *(uint32_t*)(unknown_esp_40918e - 0x10) = unknown_eax_40918e;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v17 = g_40b04c;
    if (v17 == 0) {
        *(uint32_t*)(unknown_esp_40918e - 4) = 0x40b04c;
        *(uint32_t*)(unknown_esp_40918e - 8) = 0x4026cc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v17 = g_40b04c;
    }
    uint32_t v18 = *(uint32_t*)v17;
    *(uint32_t*)(unknown_esp_40918e - 4) = v17;
    ((uint32_t (*)())*(uint32_t*)(v18 + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4091cb - 4) = unknown_eax_4091cb;
    *(uint32_t*)(unknown_esp_4091cb - 8) = unknown_ebp_4091cb - 0x3c;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4091d6 - 4) = *(uint32_t*)(unknown_ebp_4091d6 + 8);
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4091d6 - 0x9c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4091de - 4) = unknown_eax_4091de;
    *(uint32_t*)(unknown_esp_4091de - 8) = unknown_ebp_4091de - 0x38;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    uint32_t v19 = *(uint32_t*)(unknown_ebp_4091e9 - 0x64);
    uint32_t v20 = *(uint32_t*)unknown_eax_4091e9;
    *(uint32_t*)(unknown_esp_4091e9 - 4) = unknown_ebp_4091e9 - 0x20;
    *(uint32_t*)(unknown_esp_4091e9 - 8) = v19;
    *(uint32_t*)(unknown_esp_4091e9 - 0xc) = unknown_eax_4091e9;
    ((uint32_t (*)())*(uint32_t*)(v20 + 0xe8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4091f8 < 0) {
        *(uint32_t*)(unknown_esp_4091f8 - 4) = 0xe8;
        *(uint32_t*)(unknown_esp_4091f8 - 8) = 0x404460;
        *(uint32_t*)(unknown_esp_4091f8 - 0xc) = unknown_esi_4091f8;
        *(uint32_t*)(unknown_esp_4091f8 - 0x10) = unknown_eax_4091f8;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_4091f8 - 4) = *(uint32_t*)(unknown_ebp_4091f8 - 0x20);
    __vbaLenBstr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLenBstr has no decoration or prototype */
    uint32_t v21 = *(uint32_t*)(unknown_ebp_40921a - 0x1c);
    if (!__x86_cond_o(__flags_x86_subtract_subtract32(unknown_eax_40921a, 6))) {
        *(uint32_t*)(unknown_esp_40921a - 4) = unknown_eax_40921a - 6;
        *(uint32_t*)(unknown_esp_40921a - 8) = v21;
        MSVBVM50_ordinal_618(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409239 - 4) = unknown_eax_409239;
        *(uint32_t*)(unknown_esp_409239 - 8) = unknown_ebx_409239;
        ((uint32_t (*)())*(uint32_t*)(unknown_esi_409239 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409241 < 0) {
            *(uint32_t*)(unknown_esp_409241 - 4) = 0xa4;
            *(uint32_t*)(unknown_esp_409241 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_409241 - 0xc) = unknown_ebx_409241;
            *(uint32_t*)(unknown_esp_409241 - 0x10) = unknown_eax_409241;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_409241 - 4) = unknown_ebp_409241 - 0x24;
        *(uint32_t*)(unknown_esp_409241 - 8) = unknown_ebp_409241 - 0x1c;
        *(uint32_t*)(unknown_esp_409241 - 0xc) = unknown_ebp_409241 - 0x20;
        *(uint32_t*)(unknown_esp_409241 - 0x10) = 3;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40926b + 0xc) = unknown_ebp_40926b - 0x3c;
        *(uint32_t*)(unknown_esp_40926b + 8) = unknown_ebp_40926b - 0x38;
        *(uint32_t*)(unknown_esp_40926b + 4) = unknown_ebp_40926b - 0x34;
        *(uint32_t*)unknown_esp_40926b = unknown_ebp_40926b - 0x30;
        *(uint32_t*)(unknown_esp_40926b - 4) = unknown_ebp_40926b - 0x2c;
        *(uint32_t*)(unknown_esp_40926b - 8) = 5;
        __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
        v22 = g_40b04c;
        v23 = unknown_esp_40928a + 0x18;
        if (v22 == 0) {
            *(uint32_t*)(unknown_esp_40928a + 0x14) = 0x40b04c;
            *(uint32_t*)(unknown_esp_40928a + 0x10) = 0x4026cc;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v22 = g_40b04c;
            v23 = unknown_esp_4092a6;
        }
        uint32_t v24 = *(uint32_t*)v22;
        *(uint32_t*)(v23 - 4) = v22;
        ((uint32_t (*)())*(uint32_t*)(v24 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4092b4 - 4) = unknown_eax_4092b4;
        *(uint32_t*)(unknown_esp_4092b4 - 8) = unknown_ebp_4092b4 - 0x2c;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4092bf - 4) = 0;
        *(uint32_t*)(unknown_esp_4092bf - 8) = unknown_eax_4092bf;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4092bf + 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4092c8 < 0) {
            *(uint32_t*)(unknown_esp_4092c8 - 4) = 0x8c;
            *(uint32_t*)(unknown_esp_4092c8 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_4092c8 - 0xc) = unknown_esi_4092c8;
            *(uint32_t*)(unknown_esp_4092c8 - 0x10) = unknown_eax_4092c8;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        if (g_40b04c == 0) {
            *(uint32_t*)(unknown_esp_4092e7 - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_4092e7 - 8) = 0x4026cc;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v25 = g_40b04c;
        uint32_t v26 = *(uint32_t*)v25;
        *(uint32_t*)(unknown_esp_4092e7 - 0x10) = 0xa;
        *(uint32_t*)(unknown_ebp_4092e7 - 0x4c) = 2;
        *(uint32_t*)(unknown_esp_4092e7 - 0xc) = *(uint32_t*)(unknown_ebp_4092e7 - 0x58);
        *(uint32_t*)(unknown_esp_4092e7 - 0x24) = v25;
        *(uint32_t*)(unknown_esp_4092e7 - 8) = 0x80020004;
        *(uint32_t*)(unknown_esp_4092e7 - 4) = *(uint32_t*)(unknown_ebp_4092e7 - 0x50);
        *(uint32_t*)(unknown_esp_4092e7 - 0x20) = *(uint32_t*)(unknown_ebp_4092e7 - 0x4c);
        *(uint32_t*)(unknown_esp_4092e7 - 0x1c) = *(uint32_t*)(unknown_ebp_4092e7 - 0x48);
        *(uint32_t*)(unknown_esp_4092e7 - 0x18) = 1;
        *(uint32_t*)(unknown_esp_4092e7 - 0x14) = *(uint32_t*)(unknown_ebp_4092e7 - 0x40);
        ((uint32_t (*)())*(uint32_t*)(v26 + 0x2b0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409354 < 0) {
            *(uint32_t*)(unknown_esp_409354 - 4) = 0x2b0;
            *(uint32_t*)(unknown_esp_409354 - 8) = 0x404ce4;
            *(uint32_t*)(unknown_esp_409354 - 0xc) = unknown_esi_409354;
            *(uint32_t*)(unknown_esp_409354 - 0x10) = unknown_eax_409354;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        v27 = g_40b04c;
        if (v27 == 0) {
            *(uint32_t*)(unknown_esp_409354 - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_409354 - 8) = 0x4026cc;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v27 = g_40b04c;
        }
        uint32_t v28 = *(uint32_t*)v27;
        *(uint32_t*)(unknown_esp_409354 - 4) = v27;
        ((uint32_t (*)())*(uint32_t*)(v28 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409391 - 4) = unknown_eax_409391;
        *(uint32_t*)(unknown_esp_409391 - 8) = unknown_ebp_409391 - 0x2c;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40939c - 4) = 0xffffffff;
        *(uint32_t*)(unknown_esp_40939c - 8) = unknown_eax_40939c;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40939c + 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4093a5 < 0) {
            *(uint32_t*)(unknown_esp_4093a5 - 4) = 0x8c;
            *(uint32_t*)(unknown_esp_4093a5 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_4093a5 - 0xc) = unknown_esi_4093a5;
            *(uint32_t*)(unknown_esp_4093a5 - 0x10) = unknown_eax_4093a5;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        v29 = g_40b04c;
        if (v29 == 0) {
            *(uint32_t*)(unknown_esp_4093ca - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_4093ca - 8) = 0x4026cc;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v29 = g_40b04c;
        }
        uint32_t v30 = *(uint32_t*)v29;
        *(uint32_t*)(unknown_esp_4093ca - 4) = v29;
        ((uint32_t (*)())*(uint32_t*)(v30 + 0x308))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4093ed - 4) = unknown_eax_4093ed;
        *(uint32_t*)(unknown_esp_4093ed - 8) = unknown_ebp_4093ed - 0x2c;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4093f8 - 4) = *(uint32_t*)(unknown_ebp_4093f8 - 0x18);
        *(uint32_t*)(unknown_esp_4093f8 - 8) = unknown_eax_4093f8;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4093f8 + 0x54))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409403 < 0) {
            *(uint32_t*)(unknown_esp_409403 - 4) = 0x54;
            *(uint32_t*)(unknown_esp_409403 - 8) = 0x404c3c;
            *(uint32_t*)(unknown_esp_409403 - 0xc) = unknown_esi_409403;
            *(uint32_t*)(unknown_esp_409403 - 0x10) = unknown_eax_409403;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40941c - 4) = *(uint32_t*)(unknown_ebp_40941c + 8);
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40941c - 0x9c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409422 - 4) = unknown_eax_409422;
        *(uint32_t*)(unknown_esp_409422 - 8) = unknown_ebp_409422 - 0x38;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_ebp_40942d - 0x80) = unknown_eax_40942d;
        v31 = g_40b04c;
        if (v31 == 0) {
            *(uint32_t*)(unknown_esp_40942d - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_40942d - 8) = 0x4026cc;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v31 = g_40b04c;
        }
        uint32_t v32 = *(uint32_t*)v31;
        *(uint32_t*)(unknown_esp_40942d - 4) = v31;
        ((uint32_t (*)())*(uint32_t*)(v32 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409453 - 4) = unknown_eax_409453;
        *(uint32_t*)(unknown_esp_409453 - 8) = unknown_ebp_409453 - 0x2c;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40945e - 4) = unknown_ebp_40945e - 0x1c;
        *(uint32_t*)(unknown_esp_40945e - 8) = unknown_eax_40945e;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40945e + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409469 < 0) {
            *(uint32_t*)(unknown_esp_409469 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_409469 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_409469 - 0xc) = unknown_esi_409469;
            *(uint32_t*)(unknown_esp_409469 - 0x10) = unknown_eax_409469;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        v33 = g_40b04c;
        if (v33 == 0) {
            *(uint32_t*)(unknown_esp_409469 - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_409469 - 8) = 0x4026cc;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v33 = g_40b04c;
        }
        uint32_t v34 = *(uint32_t*)v33;
        *(uint32_t*)(unknown_esp_409469 - 4) = v33;
        ((uint32_t (*)())*(uint32_t*)(v34 + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4094b0 - 4) = unknown_eax_4094b0;
        *(uint32_t*)(unknown_esp_4094b0 - 8) = unknown_ebp_4094b0 - 0x30;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4094bb - 4) = unknown_ebp_4094bb - 0x20;
        *(uint32_t*)(unknown_esp_4094bb - 8) = unknown_eax_4094bb;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4094bb + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4094c6 < 0) {
            *(uint32_t*)(unknown_esp_4094c6 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_4094c6 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_4094c6 - 0xc) = unknown_esi_4094c6;
            *(uint32_t*)(unknown_esp_4094c6 - 0x10) = unknown_eax_4094c6;
            ((uint32_t (*)())unknown_ebx_4094c6)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        *(uint32_t*)(unknown_esp_4094c6 - 4) = *(uint32_t*)(unknown_ebp_4094c6 + 8);
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4094c6 - 0x9c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4094e2 - 4) = unknown_eax_4094e2;
        *(uint32_t*)(unknown_esp_4094e2 - 8) = unknown_ebp_4094e2 - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4094ed - 4) = unknown_ebp_4094ed - 0x60;
        *(uint32_t*)(unknown_esp_4094ed - 8) = unknown_eax_4094ed;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4094ed + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4094f8 < 0) {
            *(uint32_t*)(unknown_esp_4094f8 - 4) = 0xe0;
            *(uint32_t*)(unknown_esp_4094f8 - 8) = 0x404460;
            *(uint32_t*)(unknown_esp_4094f8 - 0xc) = unknown_esi_4094f8;
            *(uint32_t*)(unknown_esp_4094f8 - 0x10) = unknown_eax_4094f8;
            ((uint32_t (*)())unknown_ebx_4094f8)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        *(uint32_t*)(unknown_esp_4094f8 - 4) = *(uint32_t*)(unknown_ebp_4094f8 - 0x1c);
        *(uint32_t*)(unknown_esp_4094f8 - 8) = 0x4045d4;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409531 - 4) = unknown_eax_409531;
        *(uint32_t*)(unknown_esp_409531 - 8) = *(uint32_t*)(unknown_ebp_409531 - 0x20);
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        uint32_t v35 = *(uint32_t*)(unknown_ebp_40953f - 0x60);
        uint32_t v36 = *(uint32_t*)(unknown_ebp_40953f - 0x80);
        *(uint32_t*)(unknown_esp_40953f - 4) = unknown_eax_40953f;
        *(uint32_t*)(unknown_esp_40953f - 8) = v35;
        *(uint32_t*)(unknown_esp_40953f - 0xc) = v36;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebx_40953f + 0xec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_40954a < 0) {
            *(uint32_t*)(unknown_esp_40954a - 4) = 0xec;
            *(uint32_t*)(unknown_esp_40954a - 8) = 0x404460;
            *(uint32_t*)(unknown_esp_40954a - 0xc) = unknown_esi_40954a;
            *(uint32_t*)(unknown_esp_40954a - 0x10) = unknown_eax_40954a;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_40954a - 4) = unknown_ebp_40954a - 0x28;
        *(uint32_t*)(unknown_esp_40954a - 8) = unknown_ebp_40954a - 0x20;
        *(uint32_t*)(unknown_esp_40954a - 0xc) = unknown_ebp_40954a - 0x24;
        *(uint32_t*)(unknown_esp_40954a - 0x10) = unknown_ebp_40954a - 0x1c;
        *(uint32_t*)(unknown_esp_40954a - 0x14) = 4;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409578 + 0x10) = unknown_ebp_409578 - 0x38;
        *(uint32_t*)(unknown_esp_409578 + 0xc) = unknown_ebp_409578 - 0x34;
        *(uint32_t*)(unknown_esp_409578 + 8) = unknown_ebp_409578 - 0x30;
        *(uint32_t*)(unknown_esp_409578 + 4) = unknown_ebp_409578 - 0x2c;
        *(uint32_t*)unknown_esp_409578 = 4;
        __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
        v4 = unknown_esp_409593 + 0x14;
        *(uint32_t*)(unknown_ebp_408f40 - 4) = 0;
        *(uint32_t*)(v4 - 4) = 0x4095ef;
        goto L_4095e5;
    }
    __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40960e - 4) = unknown_ebp_40960e;
    *(uint32_t*)(unknown_esp_40960e - 0x14) = 0x401166;
    *(uint32_t*)(unknown_esp_40960e - 0x18) = *(uint32_t*)((uint32_t)unknown_fs_base_40960e);
    *(uint32_t*)((uint32_t)unknown_fs_base_40960e) = unknown_esp_40960e - 0x18;
    *(uint32_t*)(unknown_esp_40960e - 0xf4) = unknown_ebx_40960e;
    *(uint32_t*)(unknown_esp_40960e - 0xf8) = unknown_esi_40960e;
    uint32_t v37 = (*(uint32_t*)(unknown_esp_40960e + 4) & 0xffffff00) | (uint8_t)(*(uint32_t*)(unknown_esp_40960e + 4) & 0xfe);
    *(uint32_t*)(unknown_esp_40960e - 0xfc) = unknown_edi_40960e;
    *(uint32_t*)(unknown_esp_40960e - 0xc) = 0x401108;
    *(uint32_t*)(unknown_esp_40960e - 8) = *(uint32_t*)(unknown_esp_40960e + 4) & 1;
    uint32_t v38 = *(uint32_t*)v37;
    *(uint32_t*)(unknown_esp_40960e - 0x10) = unknown_esp_40960e - 0xfc;
    *(uint32_t*)(unknown_esp_40960e - 0x100) = *(uint32_t*)(unknown_esp_40960e + 4) = v37;
    *(uint32_t*)(unknown_esp_40960e - 0xe4) = v38;
    ((uint32_t (*)())*(uint32_t*)(v38 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_409665 - 0x24) = *(uint32_t*)(unknown_ebp_409665 - 0x28) = *(uint32_t*)(unknown_ebp_409665 - 0x2c) = *(uint32_t*)(unknown_ebp_409665 - 0x30) = *(uint32_t*)(unknown_ebp_409665 - 0x34) = *(uint32_t*)(unknown_ebp_409665 - 0x38) = *(uint32_t*)(unknown_ebp_409665 - 0x48) = *(uint32_t*)(unknown_ebp_409665 - 0x58) = 0;
    *(uint32_t*)(unknown_ebp_409665 - 0x68) = *(uint32_t*)(unknown_ebp_409665 - 0x78) = *(uint32_t*)(unknown_ebp_409665 - 0x88) = *(uint32_t*)(unknown_ebp_409665 - 0xbc) = 0;
    uint32_t v39 = unknown_esp_409665;
    uint32_t v40 = 0x80020004;
    uint32_t v41 = 0xa;
    while (true) {
    L_40969e:
        if (g_40b04c == 0) {
            *(uint32_t*)(v39 - 4) = 0x40b04c;
            *(uint32_t*)(v39 - 8) = 0x4026cc;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v39 = unknown_esp_4096b0;
            v40 = unknown_ebx_4096b0;
            v41 = unknown_edi_4096b0;
        }
        uint32_t v42 = g_40b04c;
        uint32_t v43 = *(uint32_t*)v42;
        *(uint32_t*)(v39 - 0x10) = v41;
        *(uint32_t*)(unknown_ebp_409665 - 0x88) = 2;
        *(uint32_t*)(v39 - 0xc) = *(uint32_t*)(unknown_ebp_409665 - 0x94);
        *(uint32_t*)(v39 - 0x24) = v42;
        *(uint32_t*)(v39 - 8) = v40;
        *(uint32_t*)(unknown_ebp_409665 - 0x80) = 1;
        *(uint32_t*)(v39 - 4) = *(uint32_t*)(unknown_ebp_409665 - 0x8c);
        *(uint32_t*)(v39 - 0x20) = *(uint32_t*)(unknown_ebp_409665 - 0x88);
        *(uint32_t*)(v39 - 0x1c) = *(uint32_t*)(unknown_ebp_409665 - 0x84);
        *(uint32_t*)(v39 - 0x18) = 1;
        *(uint32_t*)(v39 - 0x14) = *(uint32_t*)(unknown_ebp_409665 - 0x7c);
        ((uint32_t (*)())*(uint32_t*)(v43 + 0x2b0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409710 < 0) {
            *(uint32_t*)(unknown_esp_409710 - 4) = 0x2b0;
            *(uint32_t*)(unknown_esp_409710 - 8) = 0x404ce4;
            *(uint32_t*)(unknown_esp_409710 - 0xc) = unknown_esi_409710;
            *(uint32_t*)(unknown_esp_409710 - 0x10) = unknown_eax_409710;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        v44 = g_40b04c;
        if (v44 == 0) {
            *(uint32_t*)(unknown_esp_409710 - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_409710 - 8) = 0x4026cc;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v44 = g_40b04c;
        }
        uint32_t v45 = *(uint32_t*)v44;
        *(uint32_t*)(unknown_esp_409710 - 4) = v44;
        ((uint32_t (*)())*(uint32_t*)(v45 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40974d - 4) = unknown_eax_40974d;
        *(uint32_t*)(unknown_esp_40974d - 8) = unknown_ebp_40974d - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40975e - 4) = unknown_ebp_40975e - 0x24;
        *(uint32_t*)(unknown_esp_40975e - 8) = unknown_eax_40975e;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40975e + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409769 < 0) {
            *(uint32_t*)(unknown_esp_409769 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_409769 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_409769 - 0xc) = unknown_esi_409769;
            *(uint32_t*)(unknown_esp_409769 - 0x10) = unknown_eax_409769;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_409769 - 4) = *(uint32_t*)(unknown_ebp_409769 - 0x24);
        __vbaI2Str(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaI2Str has no decoration or prototype */
        *(uint32_t*)(unknown_ebp_409789 - 0x20) = unknown_eax_409789;
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        uint32_t v46 = *(uint32_t*)(unknown_ebp_40979e - 0xe0);
        *(uint32_t*)(unknown_esp_40979e - 4) = *(uint32_t*)(unknown_ebp_40979e + 8);
        *(uint32_t*)(unknown_ebp_40979e - 0x1c) = 0;
        ((uint32_t (*)())*(uint32_t*)(v46 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4097bb - 4) = unknown_eax_4097bb;
        *(uint32_t*)(unknown_esp_4097bb - 8) = unknown_ebp_4097bb - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4097c2 - 4) = unknown_ebp_4097c2 - 0xbc;
        *(uint32_t*)(unknown_esp_4097c2 - 8) = unknown_eax_4097c2;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4097c2 + 0xd8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4097d0 < 0) {
            *(uint32_t*)(unknown_esp_4097d0 - 4) = 0xd8;
            *(uint32_t*)(unknown_esp_4097d0 - 8) = 0x404460;
            *(uint32_t*)(unknown_esp_4097d0 - 0xc) = unknown_esi_4097d0;
            *(uint32_t*)(unknown_esp_4097d0 - 0x10) = unknown_eax_4097d0;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_4097d0 - 0xd4) = *(uint32_t*)(unknown_ebp_4097d0 - 0xbc);
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        v47 = unknown_edi_409800;
        while (true) {
            if ((int16_t)v47 > (int16_t)*(uint16_t*)(unknown_ebp_409800 - 0xd4)) {
                if (*(uint16_t*)(unknown_ebp_409800 - 0x1c) != 1) {
                    uint32_t v48 = *(uint32_t*)(unknown_ebp_409800 - 0xe0);
                    *(uint32_t*)(unknown_esp_409800 - 4) = *(uint32_t*)(unknown_ebp_409800 + 8);
                    ((uint32_t (*)())*(uint32_t*)(v48 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    *(uint32_t*)(unknown_esp_409965 - 4) = unknown_eax_409965;
                    *(uint32_t*)(unknown_esp_409965 - 8) = unknown_ebp_409965 - 0x38;
                    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                    v49 = g_40b04c;
                    *(uint32_t*)(unknown_ebp_409976 - 0x80) = 0x80020004;
                    *(uint32_t*)(unknown_ebp_409976 - 0x88) = 0xa;
                    if (v49 == 0) {
                        *(uint32_t*)(unknown_esp_409976 - 4) = 0x40b04c;
                        *(uint32_t*)(unknown_esp_409976 - 8) = 0x4026cc;
                        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                        v49 = g_40b04c;
                    }
                    uint32_t v50 = *(uint32_t*)v49;
                    *(uint32_t*)(unknown_esp_409976 - 4) = v49;
                    ((uint32_t (*)())*(uint32_t*)(v50 + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    *(uint32_t*)(unknown_esp_4099ac - 4) = unknown_eax_4099ac;
                    *(uint32_t*)(unknown_esp_4099ac - 8) = unknown_ebp_4099ac - 0x34;
                    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_4099b7 - 4) = unknown_ebp_4099b7 - 0x28;
                    *(uint32_t*)(unknown_esp_4099b7 - 8) = unknown_eax_4099b7;
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4099b7 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_eax_4099c2 < 0) {
                        *(uint32_t*)(unknown_esp_4099c2 - 4) = 0xa0;
                        *(uint32_t*)(unknown_esp_4099c2 - 8) = 0x404150;
                        *(uint32_t*)(unknown_esp_4099c2 - 0xc) = unknown_esi_4099c2;
                        *(uint32_t*)(unknown_esp_4099c2 - 0x10) = unknown_eax_4099c2;
                        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                    }
                    uint32_t v51 = *(uint32_t*)(unknown_ebp_4099c2 - 0x84);
                    *(uint32_t*)(unknown_esp_4099c2 - 0x10) = *(uint32_t*)(unknown_ebp_4099c2 - 0x88);
                    uint32_t v52 = *(uint32_t*)(unknown_ebp_4099c2 - 0x80);
                    *(uint32_t*)(unknown_esp_4099c2 - 0xc) = v51;
                    uint32_t v53 = *(uint32_t*)(unknown_ebp_4099c2 - 0x7c);
                    *(uint32_t*)(unknown_esp_4099c2 - 8) = v52;
                    *(uint32_t*)(unknown_esp_4099c2 - 4) = v53;
                    *(uint32_t*)(unknown_esp_4099c2 - 0x14) = *(uint32_t*)(unknown_ebp_4099c2 - 0x20);
                    __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409a17 - 4) = unknown_eax_409a17;
                    *(uint32_t*)(unknown_esp_409a17 - 8) = 0x4045d4;
                    __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    uint32_t v54 = *(uint32_t*)(unknown_ebp_409a2a - 0x28);
                    *(uint32_t*)(unknown_esp_409a2a - 4) = unknown_eax_409a2a;
                    *(uint32_t*)(unknown_esp_409a2a - 8) = v54;
                    __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409a3c - 4) = unknown_eax_409a3c;
                    *(uint32_t*)(unknown_esp_409a3c - 8) = unknown_edi_409a3c;
                    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_409a3c + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_eax_409a40 < 0) {
                        *(uint32_t*)(unknown_esp_409a40 - 4) = 0x1ec;
                        *(uint32_t*)(unknown_esp_409a40 - 8) = 0x404460;
                        *(uint32_t*)(unknown_esp_409a40 - 0xc) = unknown_edi_409a40;
                        *(uint32_t*)(unknown_esp_409a40 - 0x10) = unknown_eax_409a40;
                        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                    }
                    *(uint32_t*)(unknown_esp_409a40 - 4) = unknown_ebp_409a40 - 0x30;
                    *(uint32_t*)(unknown_esp_409a40 - 8) = unknown_ebp_409a40 - 0x28;
                    *(uint32_t*)(unknown_esp_409a40 - 0xc) = unknown_ebp_409a40 - 0x2c;
                    *(uint32_t*)(unknown_esp_409a40 - 0x10) = unknown_ebp_409a40 - 0x24;
                    *(uint32_t*)(unknown_esp_409a40 - 0x14) = 4;
                    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409a6e + 0x10) = unknown_ebp_409a6e - 0x38;
                    *(uint32_t*)(unknown_esp_409a6e + 0xc) = unknown_ebp_409a6e - 0x34;
                    *(uint32_t*)(unknown_esp_409a6e + 8) = 2;
                    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
                    *(uint32_t*)(unknown_ebp_409a81 - 4) = 0;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_409a91 - 4) = 0x409ae4;
                    return;
                }
                *(uint32_t*)(unknown_ebp_409800 - 0x70) = 0x80020004;
                *(uint32_t*)(unknown_ebp_409800 - 0x78) = 0xa;
                *(uint32_t*)(unknown_ebp_409800 - 0x60) = 0x80020004;
                *(uint32_t*)(unknown_ebp_409800 - 0x68) = 0xa;
                *(uint32_t*)(unknown_ebp_409800 - 0x50) = 0x80020004;
                *(uint32_t*)(unknown_ebp_409800 - 0x58) = 0xa;
                *(uint32_t*)(unknown_ebp_409800 - 0x80) = 0x404dd4;
                *(uint32_t*)(unknown_ebp_409800 - 0x88) = 8;
                __vbaVarDup(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaVarDup has no decoration or prototype */
                *(uint32_t*)(unknown_esp_40991b - 4) = unknown_ebp_40991b - 0x78;
                *(uint32_t*)(unknown_esp_40991b - 8) = unknown_ebp_40991b - 0x68;
                *(uint32_t*)(unknown_esp_40991b - 0xc) = unknown_ebp_40991b - 0x58;
                *(uint32_t*)(unknown_esp_40991b - 0x10) = 0x40;
                *(uint32_t*)(unknown_esp_40991b - 0x14) = unknown_ebp_40991b - 0x48;
                MSVBVM50_ordinal_595(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                *(uint32_t*)(unknown_esp_409933 - 4) = unknown_ebp_409933 - 0x78;
                *(uint32_t*)(unknown_esp_409933 - 8) = unknown_ebp_409933 - 0x68;
                *(uint32_t*)(unknown_esp_409933 - 0xc) = unknown_ebp_409933 - 0x58;
                *(uint32_t*)(unknown_esp_409933 - 0x10) = unknown_ebp_409933 - 0x48;
                *(uint32_t*)(unknown_esp_409933 - 0x14) = 4;
                __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
                v39 = unknown_esp_40994b + 0x14;
                v40 = unknown_ebx_40994b;
                v41 = unknown_edi_40994b;
                goto L_40969e;
            }
            *(uint32_t*)(unknown_esp_409800 - 4) = *(uint32_t*)(unknown_ebp_409800 + 8);
            ((uint32_t (*)())unknown_ebx_409800)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_409817 - 4) = unknown_eax_409817;
            *(uint32_t*)(unknown_esp_409817 - 8) = unknown_ebp_409817 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            uint32_t v55 = *(uint32_t*)unknown_eax_40981e;
            *(uint32_t*)(unknown_esp_40981e - 4) = unknown_ebp_40981e - 0x24;
            if (__x86_cond_o(__flags_x86_decrement_subtract16((uint16_t)unknown_edi_40981e, 1, unknown_flags_40981e))) break;
            *(uint32_t*)(unknown_esp_40981e - 8) = (unknown_ecx_40981e & 0xffff0000) | (uint16_t)((uint16_t)unknown_edi_40981e - 1);
            *(uint32_t*)(unknown_esp_40981e - 0xc) = unknown_eax_40981e;
            ((uint32_t (*)())*(uint32_t*)(v55 + 0xe8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_409839 < 0) {
                *(uint32_t*)(unknown_esp_409839 - 4) = 0xe8;
                *(uint32_t*)(unknown_esp_409839 - 8) = 0x404460;
                *(uint32_t*)(unknown_esp_409839 - 0xc) = unknown_esi_409839;
                *(uint32_t*)(unknown_esp_409839 - 0x10) = unknown_eax_409839;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v56 = *(uint32_t*)(unknown_ebp_409839 - 0x24);
            *(uint32_t*)(unknown_esp_409839 - 4) = 3;
            *(uint32_t*)(unknown_esp_409839 - 8) = v56;
            MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
            *(uint32_t*)(unknown_esp_409866 - 4) = unknown_eax_409866;
            __vbaR8Str(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaR8Str has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_40986d - 0xe4) = (int16_t)*(uint16_t*)(unknown_ebp_40986d - 0x20);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            *(uint32_t*)(unknown_esp_40988f - 4) = unknown_ebp_40988f - 0x28;
            *(uint32_t*)(unknown_esp_40988f - 8) = unknown_ebp_40988f - 0x24;
            *(uint32_t*)(unknown_esp_40988f - 0xc) = 2;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            if ((uint16_t)(0 - unknown_esi_4098b5) != 0) *(uint32_t*)(unknown_ebp_4098b5 - 0x1c) = 1;
            v47 = (uint16_t)((uint16_t)unknown_edi_4098b5 + 1);
            if (__x86_cond_o(__flags_x86_add_add16(1, (uint16_t)unknown_edi_4098b5))) break;
        }
        break;
    }
    __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
    *(uint32_t*)(unknown_esp_409b03 - 4) = unknown_ebp_409b03;
    *(uint32_t*)(unknown_esp_409b03 - 0x14) = 0x401166;
    *(uint32_t*)(unknown_esp_409b03 - 0x18) = *(uint32_t*)((uint32_t)unknown_fs_base_409b03);
    *(uint32_t*)((uint32_t)unknown_fs_base_409b03) = unknown_esp_409b03 - 0x18;
    *(uint32_t*)(unknown_esp_409b03 - 0x2c) = unknown_ebx_409b03;
    *(uint32_t*)(unknown_esp_409b03 - 0x30) = unknown_esi_409b03;
    uint32_t v57 = (*(uint32_t*)(unknown_esp_409b03 + 4) & 0xffffff00) | (uint8_t)(*(uint32_t*)(unknown_esp_409b03 + 4) & 0xfe);
    *(uint32_t*)(unknown_esp_409b03 - 0x34) = unknown_edi_409b03;
    *(uint32_t*)(unknown_esp_409b03 - 0x10) = unknown_esp_409b03 - 0x34;
    uint32_t v58 = *(uint32_t*)v57;
    *(uint32_t*)(unknown_esp_409b03 - 0xc) = 0x401118;
    *(uint32_t*)(unknown_esp_409b03 - 0x38) = v57;
    *(uint32_t*)(unknown_esp_409b03 - 8) = *(uint32_t*)(unknown_esp_409b03 + 4) & 1;
    *(uint32_t*)(unknown_esp_409b03 + 4) = v57;
    ((uint32_t (*)())*(uint32_t*)(v58 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if (g_40b038 == 0) {
        *(uint32_t*)(unknown_esp_409b4c - 4) = 0x40b038;
        *(uint32_t*)(unknown_esp_409b4c - 8) = 0x4022ac;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v59 = g_40b038;
    *(uint32_t*)(unknown_esp_409b4c - 4) = v59;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v59 + 0x2b4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409b71 < 0) {
        *(uint32_t*)(unknown_esp_409b71 - 4) = 0x2b4;
        *(uint32_t*)(unknown_esp_409b71 - 8) = 0x4043ac;
        *(uint32_t*)(unknown_esp_409b71 - 0xc) = unknown_esi_409b71;
        *(uint32_t*)(unknown_esp_409b71 - 0x10) = unknown_eax_409b71;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_409b71 - 4) = 0;
    uint32_t v60 = *(uint32_t*)(unknown_ebp_409b71 + 8);
    *(uint32_t*)(unknown_esp_409b71 - 4) = v60;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v60 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v61 = *(uint32_t*)(unknown_ebp_409b9a - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_409b9a) = *(uint32_t*)(unknown_ebp_409b9a - 0x14);
    return v61;
}

/* 0x409620 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_409620(uint32_t stack_4) {
    extern uint32_t g_40b04c, g_40b038;
    uint16_t v11;
    uint32_t v8, v13;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = (*(uint32_t*)(esp + 4) & 0xffffff00) | (uint8_t)(*(uint32_t*)(esp + 4) & 0xfe);
    *(uint32_t*)(esp - 0xfc) = edi;
    *(uint32_t*)(esp - 0xc) = 0x401108;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4) & 1;
    uint32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0x10) = esp - 0xfc;
    *(uint32_t*)(esp - 0x100) = *(uint32_t*)(esp + 4) = v1;
    *(uint32_t*)(esp - 0xe4) = v2;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_409665 - 0x24) = *(uint32_t*)(unknown_ebp_409665 - 0x28) = *(uint32_t*)(unknown_ebp_409665 - 0x2c) = *(uint32_t*)(unknown_ebp_409665 - 0x30) = *(uint32_t*)(unknown_ebp_409665 - 0x34) = *(uint32_t*)(unknown_ebp_409665 - 0x38) = *(uint32_t*)(unknown_ebp_409665 - 0x48) = *(uint32_t*)(unknown_ebp_409665 - 0x58) = 0;
    *(uint32_t*)(unknown_ebp_409665 - 0x68) = *(uint32_t*)(unknown_ebp_409665 - 0x78) = *(uint32_t*)(unknown_ebp_409665 - 0x88) = *(uint32_t*)(unknown_ebp_409665 - 0xbc) = 0;
    uint32_t v3 = unknown_esp_409665;
    uint32_t v4 = 0x80020004;
    uint32_t v5 = 0xa;
    while (true) {
    L_40969e:
        if (g_40b04c == 0) {
            *(uint32_t*)(v3 - 4) = 0x40b04c;
            *(uint32_t*)(v3 - 8) = 0x4026cc;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v3 = unknown_esp_4096b0;
            v4 = unknown_ebx_4096b0;
            v5 = unknown_edi_4096b0;
        }
        uint32_t v6 = g_40b04c;
        uint32_t v7 = *(uint32_t*)v6;
        *(uint32_t*)(v3 - 0x10) = v5;
        *(uint32_t*)(unknown_ebp_409665 - 0x88) = 2;
        *(uint32_t*)(v3 - 0xc) = *(uint32_t*)(unknown_ebp_409665 - 0x94);
        *(uint32_t*)(v3 - 0x24) = v6;
        *(uint32_t*)(v3 - 8) = v4;
        *(uint32_t*)(unknown_ebp_409665 - 0x80) = 1;
        *(uint32_t*)(v3 - 4) = *(uint32_t*)(unknown_ebp_409665 - 0x8c);
        *(uint32_t*)(v3 - 0x20) = *(uint32_t*)(unknown_ebp_409665 - 0x88);
        *(uint32_t*)(v3 - 0x1c) = *(uint32_t*)(unknown_ebp_409665 - 0x84);
        *(uint32_t*)(v3 - 0x18) = 1;
        *(uint32_t*)(v3 - 0x14) = *(uint32_t*)(unknown_ebp_409665 - 0x7c);
        ((uint32_t (*)())*(uint32_t*)(v7 + 0x2b0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409710 < 0) {
            *(uint32_t*)(unknown_esp_409710 - 4) = 0x2b0;
            *(uint32_t*)(unknown_esp_409710 - 8) = 0x404ce4;
            *(uint32_t*)(unknown_esp_409710 - 0xc) = unknown_esi_409710;
            *(uint32_t*)(unknown_esp_409710 - 0x10) = unknown_eax_409710;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        v8 = g_40b04c;
        if (v8 == 0) {
            *(uint32_t*)(unknown_esp_409710 - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_409710 - 8) = 0x4026cc;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v8 = g_40b04c;
        }
        uint32_t v9 = *(uint32_t*)v8;
        *(uint32_t*)(unknown_esp_409710 - 4) = v8;
        ((uint32_t (*)())*(uint32_t*)(v9 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40974d - 4) = unknown_eax_40974d;
        *(uint32_t*)(unknown_esp_40974d - 8) = unknown_ebp_40974d - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40975e - 4) = unknown_ebp_40975e - 0x24;
        *(uint32_t*)(unknown_esp_40975e - 8) = unknown_eax_40975e;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40975e + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409769 < 0) {
            *(uint32_t*)(unknown_esp_409769 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_409769 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_409769 - 0xc) = unknown_esi_409769;
            *(uint32_t*)(unknown_esp_409769 - 0x10) = unknown_eax_409769;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_409769 - 4) = *(uint32_t*)(unknown_ebp_409769 - 0x24);
        __vbaI2Str(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaI2Str has no decoration or prototype */
        *(uint32_t*)(unknown_ebp_409789 - 0x20) = unknown_eax_409789;
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        uint32_t v10 = *(uint32_t*)(unknown_ebp_40979e - 0xe0);
        *(uint32_t*)(unknown_esp_40979e - 4) = *(uint32_t*)(unknown_ebp_40979e + 8);
        *(uint32_t*)(unknown_ebp_40979e - 0x1c) = 0;
        ((uint32_t (*)())*(uint32_t*)(v10 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4097bb - 4) = unknown_eax_4097bb;
        *(uint32_t*)(unknown_esp_4097bb - 8) = unknown_ebp_4097bb - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4097c2 - 4) = unknown_ebp_4097c2 - 0xbc;
        *(uint32_t*)(unknown_esp_4097c2 - 8) = unknown_eax_4097c2;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4097c2 + 0xd8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4097d0 < 0) {
            *(uint32_t*)(unknown_esp_4097d0 - 4) = 0xd8;
            *(uint32_t*)(unknown_esp_4097d0 - 8) = 0x404460;
            *(uint32_t*)(unknown_esp_4097d0 - 0xc) = unknown_esi_4097d0;
            *(uint32_t*)(unknown_esp_4097d0 - 0x10) = unknown_eax_4097d0;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_4097d0 - 0xd4) = *(uint32_t*)(unknown_ebp_4097d0 - 0xbc);
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        v11 = unknown_edi_409800;
        while (true) {
            if ((int16_t)v11 > (int16_t)*(uint16_t*)(unknown_ebp_409800 - 0xd4)) {
                if (*(uint16_t*)(unknown_ebp_409800 - 0x1c) != 1) {
                    uint32_t v12 = *(uint32_t*)(unknown_ebp_409800 - 0xe0);
                    *(uint32_t*)(unknown_esp_409800 - 4) = *(uint32_t*)(unknown_ebp_409800 + 8);
                    ((uint32_t (*)())*(uint32_t*)(v12 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    *(uint32_t*)(unknown_esp_409965 - 4) = unknown_eax_409965;
                    *(uint32_t*)(unknown_esp_409965 - 8) = unknown_ebp_409965 - 0x38;
                    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                    v13 = g_40b04c;
                    *(uint32_t*)(unknown_ebp_409976 - 0x80) = 0x80020004;
                    *(uint32_t*)(unknown_ebp_409976 - 0x88) = 0xa;
                    if (v13 == 0) {
                        *(uint32_t*)(unknown_esp_409976 - 4) = 0x40b04c;
                        *(uint32_t*)(unknown_esp_409976 - 8) = 0x4026cc;
                        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                        v13 = g_40b04c;
                    }
                    uint32_t v14 = *(uint32_t*)v13;
                    *(uint32_t*)(unknown_esp_409976 - 4) = v13;
                    ((uint32_t (*)())*(uint32_t*)(v14 + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    *(uint32_t*)(unknown_esp_4099ac - 4) = unknown_eax_4099ac;
                    *(uint32_t*)(unknown_esp_4099ac - 8) = unknown_ebp_4099ac - 0x34;
                    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_4099b7 - 4) = unknown_ebp_4099b7 - 0x28;
                    *(uint32_t*)(unknown_esp_4099b7 - 8) = unknown_eax_4099b7;
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4099b7 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_eax_4099c2 < 0) {
                        *(uint32_t*)(unknown_esp_4099c2 - 4) = 0xa0;
                        *(uint32_t*)(unknown_esp_4099c2 - 8) = 0x404150;
                        *(uint32_t*)(unknown_esp_4099c2 - 0xc) = unknown_esi_4099c2;
                        *(uint32_t*)(unknown_esp_4099c2 - 0x10) = unknown_eax_4099c2;
                        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                    }
                    uint32_t v15 = *(uint32_t*)(unknown_ebp_4099c2 - 0x84);
                    *(uint32_t*)(unknown_esp_4099c2 - 0x10) = *(uint32_t*)(unknown_ebp_4099c2 - 0x88);
                    uint32_t v16 = *(uint32_t*)(unknown_ebp_4099c2 - 0x80);
                    *(uint32_t*)(unknown_esp_4099c2 - 0xc) = v15;
                    uint32_t v17 = *(uint32_t*)(unknown_ebp_4099c2 - 0x7c);
                    *(uint32_t*)(unknown_esp_4099c2 - 8) = v16;
                    *(uint32_t*)(unknown_esp_4099c2 - 4) = v17;
                    *(uint32_t*)(unknown_esp_4099c2 - 0x14) = *(uint32_t*)(unknown_ebp_4099c2 - 0x20);
                    __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409a17 - 4) = unknown_eax_409a17;
                    *(uint32_t*)(unknown_esp_409a17 - 8) = 0x4045d4;
                    __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    uint32_t v18 = *(uint32_t*)(unknown_ebp_409a2a - 0x28);
                    *(uint32_t*)(unknown_esp_409a2a - 4) = unknown_eax_409a2a;
                    *(uint32_t*)(unknown_esp_409a2a - 8) = v18;
                    __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409a3c - 4) = unknown_eax_409a3c;
                    *(uint32_t*)(unknown_esp_409a3c - 8) = unknown_edi_409a3c;
                    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_409a3c + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_eax_409a40 < 0) {
                        *(uint32_t*)(unknown_esp_409a40 - 4) = 0x1ec;
                        *(uint32_t*)(unknown_esp_409a40 - 8) = 0x404460;
                        *(uint32_t*)(unknown_esp_409a40 - 0xc) = unknown_edi_409a40;
                        *(uint32_t*)(unknown_esp_409a40 - 0x10) = unknown_eax_409a40;
                        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                    }
                    *(uint32_t*)(unknown_esp_409a40 - 4) = unknown_ebp_409a40 - 0x30;
                    *(uint32_t*)(unknown_esp_409a40 - 8) = unknown_ebp_409a40 - 0x28;
                    *(uint32_t*)(unknown_esp_409a40 - 0xc) = unknown_ebp_409a40 - 0x2c;
                    *(uint32_t*)(unknown_esp_409a40 - 0x10) = unknown_ebp_409a40 - 0x24;
                    *(uint32_t*)(unknown_esp_409a40 - 0x14) = 4;
                    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409a6e + 0x10) = unknown_ebp_409a6e - 0x38;
                    *(uint32_t*)(unknown_esp_409a6e + 0xc) = unknown_ebp_409a6e - 0x34;
                    *(uint32_t*)(unknown_esp_409a6e + 8) = 2;
                    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
                    *(uint32_t*)(unknown_ebp_409a81 - 4) = 0;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_409a91 - 4) = 0x409ae4;
                    return;
                }
                *(uint32_t*)(unknown_ebp_409800 - 0x70) = 0x80020004;
                *(uint32_t*)(unknown_ebp_409800 - 0x78) = 0xa;
                *(uint32_t*)(unknown_ebp_409800 - 0x60) = 0x80020004;
                *(uint32_t*)(unknown_ebp_409800 - 0x68) = 0xa;
                *(uint32_t*)(unknown_ebp_409800 - 0x50) = 0x80020004;
                *(uint32_t*)(unknown_ebp_409800 - 0x58) = 0xa;
                *(uint32_t*)(unknown_ebp_409800 - 0x80) = 0x404dd4;
                *(uint32_t*)(unknown_ebp_409800 - 0x88) = 8;
                __vbaVarDup(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaVarDup has no decoration or prototype */
                *(uint32_t*)(unknown_esp_40991b - 4) = unknown_ebp_40991b - 0x78;
                *(uint32_t*)(unknown_esp_40991b - 8) = unknown_ebp_40991b - 0x68;
                *(uint32_t*)(unknown_esp_40991b - 0xc) = unknown_ebp_40991b - 0x58;
                *(uint32_t*)(unknown_esp_40991b - 0x10) = 0x40;
                *(uint32_t*)(unknown_esp_40991b - 0x14) = unknown_ebp_40991b - 0x48;
                MSVBVM50_ordinal_595(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                *(uint32_t*)(unknown_esp_409933 - 4) = unknown_ebp_409933 - 0x78;
                *(uint32_t*)(unknown_esp_409933 - 8) = unknown_ebp_409933 - 0x68;
                *(uint32_t*)(unknown_esp_409933 - 0xc) = unknown_ebp_409933 - 0x58;
                *(uint32_t*)(unknown_esp_409933 - 0x10) = unknown_ebp_409933 - 0x48;
                *(uint32_t*)(unknown_esp_409933 - 0x14) = 4;
                __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
                v3 = unknown_esp_40994b + 0x14;
                v4 = unknown_ebx_40994b;
                v5 = unknown_edi_40994b;
                goto L_40969e;
            }
            *(uint32_t*)(unknown_esp_409800 - 4) = *(uint32_t*)(unknown_ebp_409800 + 8);
            ((uint32_t (*)())unknown_ebx_409800)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_409817 - 4) = unknown_eax_409817;
            *(uint32_t*)(unknown_esp_409817 - 8) = unknown_ebp_409817 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            uint32_t v19 = *(uint32_t*)unknown_eax_40981e;
            *(uint32_t*)(unknown_esp_40981e - 4) = unknown_ebp_40981e - 0x24;
            if (__x86_cond_o(__flags_x86_decrement_subtract16((uint16_t)unknown_edi_40981e, 1, unknown_flags_40981e))) break;
            *(uint32_t*)(unknown_esp_40981e - 8) = (unknown_ecx_40981e & 0xffff0000) | (uint16_t)((uint16_t)unknown_edi_40981e - 1);
            *(uint32_t*)(unknown_esp_40981e - 0xc) = unknown_eax_40981e;
            ((uint32_t (*)())*(uint32_t*)(v19 + 0xe8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_409839 < 0) {
                *(uint32_t*)(unknown_esp_409839 - 4) = 0xe8;
                *(uint32_t*)(unknown_esp_409839 - 8) = 0x404460;
                *(uint32_t*)(unknown_esp_409839 - 0xc) = unknown_esi_409839;
                *(uint32_t*)(unknown_esp_409839 - 0x10) = unknown_eax_409839;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v20 = *(uint32_t*)(unknown_ebp_409839 - 0x24);
            *(uint32_t*)(unknown_esp_409839 - 4) = 3;
            *(uint32_t*)(unknown_esp_409839 - 8) = v20;
            MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
            *(uint32_t*)(unknown_esp_409866 - 4) = unknown_eax_409866;
            __vbaR8Str(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaR8Str has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_40986d - 0xe4) = (int16_t)*(uint16_t*)(unknown_ebp_40986d - 0x20);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            *(uint32_t*)(unknown_esp_40988f - 4) = unknown_ebp_40988f - 0x28;
            *(uint32_t*)(unknown_esp_40988f - 8) = unknown_ebp_40988f - 0x24;
            *(uint32_t*)(unknown_esp_40988f - 0xc) = 2;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            if ((uint16_t)(0 - unknown_esi_4098b5) != 0) *(uint32_t*)(unknown_ebp_4098b5 - 0x1c) = 1;
            v11 = (uint16_t)((uint16_t)unknown_edi_4098b5 + 1);
            if (__x86_cond_o(__flags_x86_add_add16(1, (uint16_t)unknown_edi_4098b5))) break;
        }
        break;
    }
    __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
    *(uint32_t*)(unknown_esp_409b03 - 4) = unknown_ebp_409b03;
    *(uint32_t*)(unknown_esp_409b03 - 0x14) = 0x401166;
    *(uint32_t*)(unknown_esp_409b03 - 0x18) = *(uint32_t*)((uint32_t)unknown_fs_base_409b03);
    *(uint32_t*)((uint32_t)unknown_fs_base_409b03) = unknown_esp_409b03 - 0x18;
    *(uint32_t*)(unknown_esp_409b03 - 0x2c) = unknown_ebx_409b03;
    *(uint32_t*)(unknown_esp_409b03 - 0x30) = unknown_esi_409b03;
    uint32_t v21 = (*(uint32_t*)(unknown_esp_409b03 + 4) & 0xffffff00) | (uint8_t)(*(uint32_t*)(unknown_esp_409b03 + 4) & 0xfe);
    *(uint32_t*)(unknown_esp_409b03 - 0x34) = unknown_edi_409b03;
    *(uint32_t*)(unknown_esp_409b03 - 0x10) = unknown_esp_409b03 - 0x34;
    uint32_t v22 = *(uint32_t*)v21;
    *(uint32_t*)(unknown_esp_409b03 - 0xc) = 0x401118;
    *(uint32_t*)(unknown_esp_409b03 - 0x38) = v21;
    *(uint32_t*)(unknown_esp_409b03 - 8) = *(uint32_t*)(unknown_esp_409b03 + 4) & 1;
    *(uint32_t*)(unknown_esp_409b03 + 4) = v21;
    ((uint32_t (*)())*(uint32_t*)(v22 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if (g_40b038 == 0) {
        *(uint32_t*)(unknown_esp_409b4c - 4) = 0x40b038;
        *(uint32_t*)(unknown_esp_409b4c - 8) = 0x4022ac;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v23 = g_40b038;
    *(uint32_t*)(unknown_esp_409b4c - 4) = v23;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v23 + 0x2b4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409b71 < 0) {
        *(uint32_t*)(unknown_esp_409b71 - 4) = 0x2b4;
        *(uint32_t*)(unknown_esp_409b71 - 8) = 0x4043ac;
        *(uint32_t*)(unknown_esp_409b71 - 0xc) = unknown_esi_409b71;
        *(uint32_t*)(unknown_esp_409b71 - 0x10) = unknown_eax_409b71;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_409b71 - 4) = 0;
    uint32_t v24 = *(uint32_t*)(unknown_ebp_409b71 + 8);
    *(uint32_t*)(unknown_esp_409b71 - 4) = v24;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v24 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v25 = *(uint32_t*)(unknown_ebp_409b9a - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_409b9a) = *(uint32_t*)(unknown_ebp_409b9a - 0x14);
    return v25;
}

/* 0x409b10 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_409b10(uint32_t stack_4) {
    extern uint32_t g_40b038;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = (*(uint32_t*)(esp + 4) & 0xffffff00) | (uint8_t)(*(uint32_t*)(esp + 4) & 0xfe);
    *(uint32_t*)(esp - 0x34) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0x34;
    uint32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0xc) = 0x401118;
    *(uint32_t*)(esp - 0x38) = v1;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4) & 1;
    *(uint32_t*)(esp + 4) = v1;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if (g_40b038 == 0) {
        *(uint32_t*)(unknown_esp_409b4c - 4) = 0x40b038;
        *(uint32_t*)(unknown_esp_409b4c - 8) = 0x4022ac;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v3 = g_40b038;
    *(uint32_t*)(unknown_esp_409b4c - 4) = v3;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v3 + 0x2b4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409b71 < 0) {
        *(uint32_t*)(unknown_esp_409b71 - 4) = 0x2b4;
        *(uint32_t*)(unknown_esp_409b71 - 8) = 0x4043ac;
        *(uint32_t*)(unknown_esp_409b71 - 0xc) = unknown_esi_409b71;
        *(uint32_t*)(unknown_esp_409b71 - 0x10) = unknown_eax_409b71;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_409b71 - 4) = 0;
    uint32_t v4 = *(uint32_t*)(unknown_ebp_409b71 + 8);
    *(uint32_t*)(unknown_esp_409b71 - 4) = v4;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v4 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v5 = *(uint32_t*)(unknown_ebp_409b9a - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_409b9a) = *(uint32_t*)(unknown_ebp_409b9a - 0x14);
    return v5;
}

/* 0x409bc0 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_409bc0(uint32_t stack_4) {
    extern uint32_t g_40b04c;
    uint32_t v4;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0xd8) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0xd8;
    uint32_t v2 = *(uint32_t*)(v1 & 0xfffffffe);
    *(uint32_t*)(esp - 0xc) = 0x401130;
    *(uint32_t*)(esp - 0xdc) = v1 & 0xfffffffe;
    *(uint32_t*)(esp - 8) = v1 & 1;
    *(uint32_t*)(esp + 4) = v1 & 0xfffffffe;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = *(uint32_t*)(unknown_edi_409c00 + 0x304);
    *(uint32_t*)(unknown_esp_409c00 - 4) = unknown_esi_409c00;
    *(uint32_t*)(unknown_ebp_409c00 - 0x18) = *(uint32_t*)(unknown_ebp_409c00 - 0x1c) = *(uint32_t*)(unknown_ebp_409c00 - 0x20) = *(uint32_t*)(unknown_ebp_409c00 - 0x24) = *(uint32_t*)(unknown_ebp_409c00 - 0x34) = *(uint32_t*)(unknown_ebp_409c00 - 0x44) = *(uint32_t*)(unknown_ebp_409c00 - 0x54) = *(uint32_t*)(unknown_ebp_409c00 - 0x64) = 0;
    *(uint32_t*)(unknown_ebp_409c00 - 0x74) = *(uint32_t*)(unknown_ebp_409c00 - 0xa8) = 0;
    *(uint32_t*)(unknown_ebp_409c00 - 0xc8) = v3;
    ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_409c33 - 4) = unknown_eax_409c33;
    *(uint32_t*)(unknown_esp_409c33 - 8) = unknown_ebp_409c33 - 0x20;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_409c3a - 4) = unknown_ebp_409c3a - 0xa8;
    *(uint32_t*)(unknown_esp_409c3a - 8) = unknown_eax_409c3a;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409c3a + 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409c4c < (int32_t)unknown_ebx_409c4c) {
        *(uint32_t*)(unknown_esp_409c4c - 4) = 0x88;
        *(uint32_t*)(unknown_esp_409c4c - 8) = 0x404150;
        *(uint32_t*)(unknown_esp_409c4c - 0xc) = unknown_edi_409c4c;
        *(uint32_t*)(unknown_esp_409c4c - 0x10) = unknown_eax_409c4c;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    if ((uint16_t)unknown_edi_409c7b != (uint16_t)unknown_ebx_409c7b) {
        v4 = unknown_esp_409c7b;
    } else {
        *(uint32_t*)(unknown_esp_409c7b - 4) = unknown_esi_409c7b;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_409c7b - 0xc8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409c8b - 4) = unknown_eax_409c8b;
        *(uint32_t*)(unknown_esp_409c8b - 8) = unknown_ebp_409c8b - 0x20;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409c96 - 4) = unknown_ebp_409c96 - 0x18;
        *(uint32_t*)(unknown_esp_409c96 - 8) = unknown_eax_409c96;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409c96 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409ca5 < (int32_t)unknown_ebx_409ca5) {
            *(uint32_t*)(unknown_esp_409ca5 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_409ca5 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_409ca5 - 0xc) = unknown_edi_409ca5;
            *(uint32_t*)(unknown_esp_409ca5 - 0x10) = unknown_eax_409ca5;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_409ca5 - 4) = *(uint32_t*)(unknown_ebp_409ca5 - 0x18);
        MSVBVM50_ordinal_581(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __vbaFpR8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFpR8 has no decoration or prototype */
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        *(uint32_t*)(unknown_esp_409cd7 - 4) = unknown_esi_409cd7;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_409cd7 - 0xc8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409ce8 - 4) = unknown_eax_409ce8;
        *(uint32_t*)(unknown_esp_409ce8 - 8) = unknown_ebp_409ce8 - 0x24;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409cf3 - 4) = unknown_ebp_409cf3 - 0x1c;
        *(uint32_t*)(unknown_esp_409cf3 - 8) = unknown_eax_409cf3;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409cf3 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409d02 < (int32_t)unknown_ebx_409d02) {
            *(uint32_t*)(unknown_esp_409d02 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_409d02 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_409d02 - 0xc) = unknown_esi_409d02;
            *(uint32_t*)(unknown_esp_409d02 - 0x10) = unknown_eax_409d02;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_409d02 - 4) = *(uint32_t*)(unknown_ebp_409d02 - 0x1c);
        MSVBVM50_ordinal_581(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __vbaFpR8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFpR8 has no decoration or prototype */
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        *(uint32_t*)(unknown_esp_409d34 - 4) = unknown_ebp_409d34 - 0x1c;
        *(uint32_t*)(unknown_esp_409d34 - 8) = unknown_ebp_409d34 - 0x18;
        *(uint32_t*)(unknown_esp_409d34 - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409d4e + 8) = unknown_ebp_409d4e - 0x24;
        *(uint32_t*)(unknown_esp_409d4e + 4) = unknown_ebp_409d4e - 0x20;
        *(uint32_t*)unknown_esp_409d4e = 2;
        __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
        v4 = unknown_esp_409d61 + 0xc;
        if ((uint16_t)((0 - unknown_edi_409d61) | (0 - unknown_esi_409d61)) != 0) {
            *(uint32_t*)(unknown_ebp_409d61 - 0x5c) = *(uint32_t*)(unknown_ebp_409d61 - 0x4c) = *(uint32_t*)(unknown_ebp_409d61 - 0x3c) = 0x80020004;
            *(uint32_t*)(unknown_ebp_409d61 - 0x64) = *(uint32_t*)(unknown_ebp_409d61 - 0x54) = *(uint32_t*)(unknown_ebp_409d61 - 0x44) = 0xa;
            *(uint32_t*)(unknown_ebp_409d61 - 0x6c) = 0x404e78;
            *(uint32_t*)(unknown_ebp_409d61 - 0x74) = 8;
            __vbaVarDup(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaVarDup has no decoration or prototype */
            *(uint32_t*)(unknown_esp_409da5 - 4) = unknown_ebp_409da5 - 0x64;
            *(uint32_t*)(unknown_esp_409da5 - 8) = unknown_ebp_409da5 - 0x54;
            *(uint32_t*)(unknown_esp_409da5 - 0xc) = unknown_ebp_409da5 - 0x44;
            *(uint32_t*)(unknown_esp_409da5 - 0x10) = 0x40;
            *(uint32_t*)(unknown_esp_409da5 - 0x14) = unknown_ebp_409da5 - 0x34;
            MSVBVM50_ordinal_595(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_409dbd - 4) = unknown_ebp_409dbd - 0x64;
            *(uint32_t*)(unknown_esp_409dbd - 8) = unknown_ebp_409dbd - 0x54;
            *(uint32_t*)(unknown_esp_409dbd - 0xc) = unknown_ebp_409dbd - 0x44;
            *(uint32_t*)(unknown_esp_409dbd - 0x10) = unknown_ebp_409dbd - 0x34;
            *(uint32_t*)(unknown_esp_409dbd - 0x14) = 4;
            __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_409dd5 - 4) = unknown_ebx_409dd5;
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            *(uint32_t*)(unknown_esp_409e20 - 4) = 0x409e6b;
            return;
        }
    }
    if (g_40b04c == unknown_ebx_409c7b) {
        *(uint32_t*)(v4 - 4) = 0x40b04c;
        *(uint32_t*)(v4 - 8) = 0x4026cc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v4 = unknown_esp_409df2;
    }
    uint32_t v5 = g_40b04c;
    *(uint32_t*)(v4 - 4) = v5;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v5 + 0x2b4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409e01 < (int32_t)unknown_ebx_409e01) {
        *(uint32_t*)(unknown_esp_409e01 - 4) = 0x2b4;
        *(uint32_t*)(unknown_esp_409e01 - 8) = 0x404ce4;
        *(uint32_t*)(unknown_esp_409e01 - 0xc) = unknown_esi_409e01;
        *(uint32_t*)(unknown_esp_409e01 - 0x10) = unknown_eax_409e01;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_409dd5 - 4) = unknown_ebx_409dd5;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_409e20 - 4) = 0x409e6b;
}

/* 0x409e90 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_409e90(uint32_t stack_4) {
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x40) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0x40;
    uint32_t v2 = *(uint32_t*)(v1 & 0xfffffffe);
    *(uint32_t*)(esp - 0xc) = 0x401140;
    *(uint32_t*)(esp - 0x44) = v1 & 0xfffffffe;
    *(uint32_t*)(esp - 8) = v1 & 1;
    *(uint32_t*)(esp + 4) = v1 & 0xfffffffe;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_409ecd - 4) = unknown_esi_409ecd;
    *(uint32_t*)(unknown_ebp_409ecd - 0x18) = *(uint32_t*)(unknown_ebp_409ecd - 0x1c) = 0;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_409ecd + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_409edf - 4) = unknown_eax_409edf;
    *(uint32_t*)(unknown_esp_409edf - 8) = unknown_ebp_409edf - 0x18;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_409ee6 - 4) = unknown_ebp_409ee6 - 0x1c;
    *(uint32_t*)(unknown_esp_409ee6 - 8) = unknown_eax_409ee6;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409ee6 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409ef5 < 0) {
        *(uint32_t*)(unknown_esp_409ef5 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_409ef5 - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_409ef5 - 0xc) = unknown_edi_409ef5;
        *(uint32_t*)(unknown_esp_409ef5 - 0x10) = unknown_eax_409ef5;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    if ((uint16_t)unknown_edi_409f22 != 0) {
        *(uint32_t*)(unknown_esp_409f22 - 4) = unknown_esi_409f22;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebx_409f22 + 0x2fc))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409f2e - 4) = unknown_eax_409f2e;
        *(uint32_t*)(unknown_esp_409f2e - 8) = unknown_ebp_409f2e - 0x18;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409f39 - 4) = 0xffffffff;
        *(uint32_t*)(unknown_esp_409f39 - 8) = unknown_eax_409f39;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409f39 + 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409f46 < 0) {
            *(uint32_t*)(unknown_esp_409f46 - 4) = 0x8c;
            *(uint32_t*)(unknown_esp_409f46 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_409f46 - 0xc) = unknown_edi_409f46;
            *(uint32_t*)(unknown_esp_409f46 - 0x10) = unknown_eax_409f46;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_409f22 - 4) = unknown_esi_409f22;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_409f22 + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_409f6c - 4) = unknown_eax_409f6c;
    *(uint32_t*)(unknown_esp_409f6c - 8) = unknown_ebp_409f6c - 0x18;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_409f77 - 4) = unknown_ebp_409f77 - 0x1c;
    *(uint32_t*)(unknown_esp_409f77 - 8) = unknown_eax_409f77;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409f77 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409f86 < 0) {
        *(uint32_t*)(unknown_esp_409f86 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_409f86 - 8) = 0x4041fc;
        *(uint32_t*)(unknown_esp_409f86 - 0xc) = unknown_edi_409f86;
        *(uint32_t*)(unknown_esp_409f86 - 0x10) = unknown_eax_409f86;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    if ((uint16_t)unknown_edi_409fb2 != 0) {
        *(uint32_t*)(unknown_esp_409fb2 - 4) = unknown_esi_409fb2;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebx_409fb2 + 0x2fc))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409fbe - 4) = unknown_eax_409fbe;
        *(uint32_t*)(unknown_esp_409fbe - 8) = unknown_ebp_409fbe - 0x18;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409fc9 - 4) = 0;
        *(uint32_t*)(unknown_esp_409fc9 - 8) = unknown_eax_409fc9;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409fc9 + 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409fd6 < 0) {
            *(uint32_t*)(unknown_esp_409fd6 - 4) = 0x8c;
            *(uint32_t*)(unknown_esp_409fd6 - 8) = 0x404150;
            *(uint32_t*)(unknown_esp_409fd6 - 0xc) = unknown_esi_409fd6;
            *(uint32_t*)(unknown_esp_409fd6 - 0x10) = unknown_eax_409fd6;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_409fb2 - 4) = 0;
    *(uint32_t*)(unknown_esp_409fb2 - 4) = 0x40a014;
}

/* 0x40a040 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_40a040(uint32_t stack_4) {
    extern uint32_t g_40b024;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = (*(uint32_t*)(esp + 4) & 0xffffff00) | (uint8_t)(*(uint32_t*)(esp + 4) & 0xfe);
    *(uint32_t*)(esp - 0x34) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0x34;
    uint32_t v2 = *(uint32_t*)v1;
    *(uint32_t*)(esp - 0xc) = 0x401150;
    *(uint32_t*)(esp - 0x38) = v1;
    *(uint32_t*)(esp - 8) = *(uint32_t*)(esp + 4) & 1;
    *(uint32_t*)(esp + 4) = v1;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if (g_40b024 == 0) {
        *(uint32_t*)(unknown_esp_40a07c - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_40a07c - 8) = 0x402b70;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v3 = g_40b024;
    *(uint32_t*)(unknown_esp_40a07c - 4) = v3;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v3 + 0x2b4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40a0a1 < 0) {
        *(uint32_t*)(unknown_esp_40a0a1 - 4) = 0x2b4;
        *(uint32_t*)(unknown_esp_40a0a1 - 8) = 0x404274;
        *(uint32_t*)(unknown_esp_40a0a1 - 0xc) = unknown_esi_40a0a1;
        *(uint32_t*)(unknown_esp_40a0a1 - 0x10) = unknown_eax_40a0a1;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_40a0a1 - 4) = 0;
    uint32_t v4 = *(uint32_t*)(unknown_ebp_40a0a1 + 8);
    *(uint32_t*)(unknown_esp_40a0a1 - 4) = v4;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v4 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v5 = *(uint32_t*)(unknown_ebp_40a0ca - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_40a0ca) = *(uint32_t*)(unknown_ebp_40a0ca - 0x14);
    return v5;
}

