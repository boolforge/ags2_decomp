/* 0x401310 [partial] */
void sub_401310() {
    extern uint32_t g_40e23c;
    __jump_indirect(g_40e23c);
}

/* 0x401318 [partial] */
void sub_401318() {
    *(uint32_t*)(esp - 4) = 0x401d9c;
    MSVBVM50_ordinal_100(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x401310's returns are not understood (tail) */
    *(uint8_t*)unknown_eax_40131d = (uint8_t)(*(uint8_t*)unknown_eax_40131d + (uint8_t)unknown_eax_40131d);
    *(uint8_t*)unknown_eax_40131d = (uint8_t)(*(uint8_t*)unknown_eax_40131d + (uint8_t)unknown_eax_40131d);
    *(uint8_t*)unknown_eax_40131d = (uint8_t)(*(uint8_t*)unknown_eax_40131d + (uint8_t)unknown_eax_40131d);
    *(uint8_t*)unknown_eax_40131d = *(uint8_t*)unknown_eax_40131d ^ (uint8_t)unknown_eax_40131d;
    *(uint8_t*)unknown_eax_40131d = (uint8_t)(*(uint8_t*)unknown_eax_40131d + (uint8_t)unknown_eax_40131d);
    *(uint8_t*)(unknown_eax_40131d + 1) = *(uint8_t*)(unknown_eax_40131d + 1) + (unknown_eax_40131d + 1);
    *(uint8_t*)(unknown_eax_40131d + 1) = *(uint8_t*)(unknown_eax_40131d + 1) + (unknown_eax_40131d + 1);
    *(uint8_t*)(unknown_eax_40131d + 1) = *(uint8_t*)(unknown_eax_40131d + 1) + (unknown_eax_40131d + 1);
    uint32_t v1 = unknown_ebx_40131d + unknown_ebp_40131d * 8;
    *(uint8_t*)v1 = (uint8_t)(*(uint8_t*)v1 + (uint8_t)(unknown_ebx_40131d >> 8));
    *(uint8_t*)(unknown_eax_40131d + 6) = *(uint8_t*)(unknown_eax_40131d + 6) + (unknown_eax_40131d + 1);
    uint32_t v2 = unknown_ecx_40131d - *(uint32_t*)(unknown_ebx_40131d + 0xcb);
    *(uint8_t*)(unknown_eax_40131d + 1) = *(uint8_t*)(unknown_eax_40131d + 1) + (unknown_eax_40131d + 1);
    *(uint8_t*)v2 = *(uint8_t*)v2 + (unknown_eax_40131d + 1);
    *(uint8_t*)(unknown_eax_40131d + 1) = *(uint8_t*)(unknown_eax_40131d + 1) + (unknown_eax_40131d + 1);
    *(uint8_t*)(unknown_ebx_40131d + 0x30) = (uint8_t)(*(uint8_t*)(unknown_ebx_40131d + 0x30) + (uint8_t)(unknown_ebx_40131d >> 8));
    *(uint8_t*)(unknown_eax_40131d + 1) = *(uint8_t*)(unknown_eax_40131d + 1) ^ (uint8_t)(unknown_edx_40131d >> 8);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_401356 - 4) = 0x6d;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint8_t*)unknown_eax_40135a = *(uint8_t*)unknown_eax_40135a ^ (uint8_t)(unknown_edx_40135a >> 8);
    *(uint8_t*)unknown_eax_40135a = *(uint8_t*)unknown_eax_40135a ^ (uint8_t)(unknown_edx_40135a >> 8);
    *(uint8_t*)(unknown_eax_40135a - 0x3043) = *(uint8_t*)(unknown_eax_40135a - 0x3043) + (unknown_eax_40135a - 0x3043);
    *(uint32_t*)(unknown_eax_40135a - 0x3043) = *(uint32_t*)(unknown_eax_40135a - 0x3043) ^ (unknown_eax_40135a - 0x3043);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
}

/* 0x404064 [partial] */
void sub_404064() {
    extern uint32_t g_40b414;
    uint32_t v1 = g_40b414;
    if (v1 == 0) {
        *(uint32_t*)(esp - 4) = 0x404054;
        ((uint32_t (*)())0x4011f0)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __jump_indirect(unknown_eax_404079);
    }
    __jump_indirect(v1);
}

/* 0x4040b0 [partial] */
void sub_4040b0() {
    extern uint32_t g_40b420;
    uint32_t v1 = g_40b420;
    if (v1 == 0) {
        *(uint32_t*)(esp - 4) = 0x4040a0;
        ((uint32_t (*)())0x4011f0)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __jump_indirect(unknown_eax_4040c5);
    }
    __jump_indirect(v1);
}

/* 0x40412c [partial] */
void sub_40412c() {
    extern uint32_t g_40b438;
    uint32_t v1 = g_40b438;
    if (v1 == 0) {
        *(uint32_t*)(esp - 4) = 0x40411c;
        ((uint32_t (*)())0x4011f0)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __jump_indirect(unknown_eax_404141);
    }
    __jump_indirect(v1);
}

/* 0x405b20 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_405b20(uint32_t stack_4) {
    extern uint32_t g_40e26c, g_40b024, g_40b038;
    uint16_t v90, v91;
    uint32_t v32, v34, v38, v66, v69, v73, v78, v83, v85, v92;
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
    uint32_t v3 = *(uint32_t*)(unknown_edi_405b54 + 0x30c);
    *(uint32_t*)(unknown_esp_405b54 - 4) = unknown_esi_405b54;
    *(uint32_t*)(unknown_ebp_405b54 - 0x18) = *(uint32_t*)(unknown_ebp_405b54 - 0x20) = *(uint32_t*)(unknown_ebp_405b54 - 0x24) = *(uint32_t*)(unknown_ebp_405b54 - 0x28) = *(uint32_t*)(unknown_ebp_405b54 - 0x2c) = *(uint32_t*)(unknown_ebp_405b54 - 0x30) = *(uint32_t*)(unknown_ebp_405b54 - 0x34) = *(uint32_t*)(unknown_ebp_405b54 - 0x38) = unknown_ebx_405b54;
    *(uint32_t*)(unknown_ebp_405b54 - 0x3c) = unknown_ebx_405b54;
    *(uint32_t*)(unknown_ebp_405b54 - 0x84) = v3;
    ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405b7f - 4) = unknown_eax_405b7f;
    *(uint32_t*)(unknown_esp_405b7f - 8) = unknown_ebp_405b7f - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405b86 - 4) = unknown_ebp_405b86 - 0x34;
    *(uint32_t*)(unknown_esp_405b86 - 8) = unknown_ebx_405b86;
    uint32_t v4 = *(uint32_t*)unknown_eax_405b86;
    *(uint32_t*)(unknown_esp_405b86 - 0xc) = unknown_eax_405b86;
    ((uint32_t (*)())*(uint32_t*)(v4 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405b96 < (int32_t)unknown_ebx_405b96) {
        *(uint32_t*)(unknown_esp_405b96 - 4) = 0x40;
        *(uint32_t*)(unknown_esp_405b96 - 8) = 0x40421c;
        *(uint32_t*)(unknown_esp_405b96 - 0xc) = unknown_edi_405b96;
        *(uint32_t*)(unknown_esp_405b96 - 0x10) = unknown_eax_405b96;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v5 = *(uint32_t*)(unknown_ebp_405b96 - 0x34);
    *(uint32_t*)(unknown_esp_405b96 - 4) = unknown_ebp_405b96 - 0x20;
    *(uint32_t*)(unknown_esp_405b96 - 8) = v5;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v5 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405bb8 < (int32_t)unknown_ebx_405bb8) {
        *(uint32_t*)(unknown_esp_405bb8 - 4) = 0xa0;
        *(uint32_t*)(unknown_esp_405bb8 - 8) = 0x40422c;
        *(uint32_t*)(unknown_esp_405bb8 - 0xc) = unknown_edi_405bb8;
        *(uint32_t*)(unknown_esp_405bb8 - 0x10) = unknown_eax_405bb8;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405bb8 - 0x20) = unknown_ebx_405bb8;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    uint32_t v6 = *(uint32_t*)unknown_esi_405bed;
    *(uint32_t*)(unknown_esp_405bed - 4) = unknown_ebp_405bed - 0x28;
    uint32_t v7 = *(uint32_t*)(v6 + 0x70c);
    *(uint32_t*)(unknown_esp_405bed - 8) = unknown_ebp_405bed - 0x24;
    *(uint32_t*)(unknown_esp_405bed - 0xc) = unknown_esi_405bed + 0x38;
    *(uint32_t*)(unknown_esp_405bed - 0x10) = unknown_esi_405bed;
    *(uint32_t*)(unknown_ebp_405bed - 0x88) = v7;
    ((uint32_t (*)())v7)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405c0e < (int32_t)unknown_ebx_405c0e) {
        *(uint32_t*)(unknown_esp_405c0e - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_405c0e - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_405c0e - 0xc) = unknown_esi_405c0e;
        *(uint32_t*)(unknown_esp_405c0e - 0x10) = unknown_eax_405c0e;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_405c0e - 4) = unknown_ebp_405c0e - 0x28;
    *(uint32_t*)(unknown_esp_405c0e - 8) = unknown_ebp_405c0e - 0x24;
    *(uint32_t*)(unknown_esp_405c0e - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405c30 + 8) = unknown_ebp_405c30 - 0x34;
    *(uint32_t*)(unknown_esp_405c30 + 4) = unknown_ebp_405c30 - 0x30;
    *(uint32_t*)unknown_esp_405c30 = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405c43 + 8) = unknown_esi_405c43;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405c43 - 0x84))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405c4d - 4) = unknown_eax_405c4d;
    *(uint32_t*)(unknown_esp_405c4d - 8) = unknown_ebp_405c4d - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405c58 - 4) = unknown_ebp_405c58 - 0x34;
    *(uint32_t*)(unknown_esp_405c58 - 8) = 1;
    uint32_t v8 = *(uint32_t*)unknown_eax_405c58;
    *(uint32_t*)(unknown_esp_405c58 - 0xc) = unknown_eax_405c58;
    ((uint32_t (*)())*(uint32_t*)(v8 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405c69 < 0) {
        *(uint32_t*)(unknown_esp_405c69 - 4) = 0x40;
        *(uint32_t*)(unknown_esp_405c69 - 8) = 0x40421c;
        *(uint32_t*)(unknown_esp_405c69 - 0xc) = unknown_ebx_405c69;
        *(uint32_t*)(unknown_esp_405c69 - 0x10) = unknown_eax_405c69;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v9 = *(uint32_t*)(unknown_ebp_405c69 - 0x34);
    *(uint32_t*)(unknown_esp_405c69 - 4) = unknown_ebp_405c69 - 0x20;
    *(uint32_t*)(unknown_esp_405c69 - 8) = v9;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v9 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405c8b < 0) {
        *(uint32_t*)(unknown_esp_405c8b - 4) = 0xa0;
        *(uint32_t*)(unknown_esp_405c8b - 8) = 0x40422c;
        *(uint32_t*)(unknown_esp_405c8b - 0xc) = unknown_ebx_405c8b;
        *(uint32_t*)(unknown_esp_405c8b - 0x10) = unknown_eax_405c8b;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405c8b - 0x20) = 0;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405cbe - 4) = unknown_ebp_405cbe - 0x28;
    *(uint32_t*)(unknown_esp_405cbe - 8) = unknown_ebp_405cbe - 0x24;
    *(uint32_t*)(unknown_esp_405cbe - 0xc) = unknown_esi_405cbe + 0x38;
    *(uint32_t*)(unknown_esp_405cbe - 0x10) = unknown_esi_405cbe;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405cbe - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405cd1 < 0) {
        *(uint32_t*)(unknown_esp_405cd1 - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_405cd1 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_405cd1 - 0xc) = unknown_esi_405cd1;
        *(uint32_t*)(unknown_esp_405cd1 - 0x10) = unknown_eax_405cd1;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_405cd1 - 4) = unknown_ebp_405cd1 - 0x28;
    *(uint32_t*)(unknown_esp_405cd1 - 8) = unknown_ebp_405cd1 - 0x24;
    *(uint32_t*)(unknown_esp_405cd1 - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405cf7 + 8) = unknown_ebp_405cf7 - 0x34;
    *(uint32_t*)(unknown_esp_405cf7 + 4) = unknown_ebp_405cf7 - 0x30;
    *(uint32_t*)unknown_esp_405cf7 = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405d0a + 8) = unknown_esi_405d0a;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405d0a - 0x84))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405d14 - 4) = unknown_eax_405d14;
    *(uint32_t*)(unknown_esp_405d14 - 8) = unknown_ebp_405d14 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405d1f - 4) = unknown_ebp_405d1f - 0x34;
    *(uint32_t*)(unknown_esp_405d1f - 8) = 2;
    uint32_t v10 = *(uint32_t*)unknown_eax_405d1f;
    *(uint32_t*)(unknown_esp_405d1f - 0xc) = unknown_eax_405d1f;
    ((uint32_t (*)())*(uint32_t*)(v10 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405d30 < 0) {
        *(uint32_t*)(unknown_esp_405d30 - 4) = 0x40;
        *(uint32_t*)(unknown_esp_405d30 - 8) = 0x40421c;
        *(uint32_t*)(unknown_esp_405d30 - 0xc) = unknown_ebx_405d30;
        *(uint32_t*)(unknown_esp_405d30 - 0x10) = unknown_eax_405d30;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v11 = *(uint32_t*)(unknown_ebp_405d30 - 0x34);
    *(uint32_t*)(unknown_esp_405d30 - 4) = unknown_ebp_405d30 - 0x20;
    *(uint32_t*)(unknown_esp_405d30 - 8) = v11;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v11 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405d52 < 0) {
        *(uint32_t*)(unknown_esp_405d52 - 4) = 0xa0;
        *(uint32_t*)(unknown_esp_405d52 - 8) = 0x40422c;
        *(uint32_t*)(unknown_esp_405d52 - 0xc) = unknown_ebx_405d52;
        *(uint32_t*)(unknown_esp_405d52 - 0x10) = unknown_eax_405d52;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405d52 - 0x20) = 0;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405d85 - 4) = unknown_ebp_405d85 - 0x28;
    *(uint32_t*)(unknown_esp_405d85 - 8) = unknown_ebp_405d85 - 0x24;
    *(uint32_t*)(unknown_esp_405d85 - 0xc) = unknown_esi_405d85 + 0x38;
    *(uint32_t*)(unknown_esp_405d85 - 0x10) = unknown_esi_405d85;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405d85 - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405d98 < 0) {
        *(uint32_t*)(unknown_esp_405d98 - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_405d98 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_405d98 - 0xc) = unknown_esi_405d98;
        *(uint32_t*)(unknown_esp_405d98 - 0x10) = unknown_eax_405d98;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_405d98 - 4) = unknown_ebp_405d98 - 0x28;
    *(uint32_t*)(unknown_esp_405d98 - 8) = unknown_ebp_405d98 - 0x24;
    *(uint32_t*)(unknown_esp_405d98 - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405dbe + 8) = unknown_ebp_405dbe - 0x34;
    *(uint32_t*)(unknown_esp_405dbe + 4) = unknown_ebp_405dbe - 0x30;
    *(uint32_t*)unknown_esp_405dbe = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405dd1 + 8) = unknown_esi_405dd1;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405dd1 - 0x84))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405ddb - 4) = unknown_eax_405ddb;
    *(uint32_t*)(unknown_esp_405ddb - 8) = unknown_ebp_405ddb - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405de6 - 4) = unknown_ebp_405de6 - 0x34;
    *(uint32_t*)(unknown_esp_405de6 - 8) = 3;
    uint32_t v12 = *(uint32_t*)unknown_eax_405de6;
    *(uint32_t*)(unknown_esp_405de6 - 0xc) = unknown_eax_405de6;
    ((uint32_t (*)())*(uint32_t*)(v12 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405df7 < 0) {
        *(uint32_t*)(unknown_esp_405df7 - 4) = 0x40;
        *(uint32_t*)(unknown_esp_405df7 - 8) = 0x40421c;
        *(uint32_t*)(unknown_esp_405df7 - 0xc) = unknown_ebx_405df7;
        *(uint32_t*)(unknown_esp_405df7 - 0x10) = unknown_eax_405df7;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v13 = *(uint32_t*)(unknown_ebp_405df7 - 0x34);
    *(uint32_t*)(unknown_esp_405df7 - 4) = unknown_ebp_405df7 - 0x20;
    *(uint32_t*)(unknown_esp_405df7 - 8) = v13;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v13 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405e19 < 0) {
        *(uint32_t*)(unknown_esp_405e19 - 4) = 0xa0;
        *(uint32_t*)(unknown_esp_405e19 - 8) = 0x40422c;
        *(uint32_t*)(unknown_esp_405e19 - 0xc) = unknown_ebx_405e19;
        *(uint32_t*)(unknown_esp_405e19 - 0x10) = unknown_eax_405e19;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405e19 - 0x20) = 0;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405e4c - 4) = unknown_ebp_405e4c - 0x28;
    *(uint32_t*)(unknown_esp_405e4c - 8) = unknown_ebp_405e4c - 0x24;
    *(uint32_t*)(unknown_esp_405e4c - 0xc) = unknown_esi_405e4c + 0x38;
    *(uint32_t*)(unknown_esp_405e4c - 0x10) = unknown_esi_405e4c;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405e4c - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405e5f < 0) {
        *(uint32_t*)(unknown_esp_405e5f - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_405e5f - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_405e5f - 0xc) = unknown_esi_405e5f;
        *(uint32_t*)(unknown_esp_405e5f - 0x10) = unknown_eax_405e5f;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_405e5f - 4) = unknown_ebp_405e5f - 0x28;
    *(uint32_t*)(unknown_esp_405e5f - 8) = unknown_ebp_405e5f - 0x24;
    *(uint32_t*)(unknown_esp_405e5f - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405e85 + 8) = unknown_ebp_405e85 - 0x34;
    *(uint32_t*)(unknown_esp_405e85 + 4) = unknown_ebp_405e85 - 0x30;
    *(uint32_t*)unknown_esp_405e85 = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    uint32_t v14 = *(uint32_t*)unknown_esi_405e98;
    *(uint32_t*)(unknown_esp_405e98 + 8) = unknown_esi_405e98;
    ((uint32_t (*)())*(uint32_t*)(v14 + 0x308))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405ea4 - 4) = unknown_eax_405ea4;
    *(uint32_t*)(unknown_esp_405ea4 - 8) = unknown_ebp_405ea4 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405eaf - 4) = unknown_ebp_405eaf - 0x20;
    *(uint32_t*)(unknown_esp_405eaf - 8) = unknown_eax_405eaf;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_405eaf + 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405ebe < 0) {
        *(uint32_t*)(unknown_esp_405ebe - 4) = 0xa8;
        *(uint32_t*)(unknown_esp_405ebe - 8) = 0x4042b0;
        *(uint32_t*)(unknown_esp_405ebe - 0xc) = unknown_ebx_405ebe;
        *(uint32_t*)(unknown_esp_405ebe - 0x10) = unknown_eax_405ebe;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405ebe - 0x20) = 0;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405ef1 - 4) = unknown_ebp_405ef1 - 0x28;
    *(uint32_t*)(unknown_esp_405ef1 - 8) = unknown_ebp_405ef1 - 0x24;
    *(uint32_t*)(unknown_esp_405ef1 - 0xc) = unknown_esi_405ef1 + 0x38;
    *(uint32_t*)(unknown_esp_405ef1 - 0x10) = unknown_esi_405ef1;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_405ef1 - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405f04 < 0) {
        *(uint32_t*)(unknown_esp_405f04 - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_405f04 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_405f04 - 0xc) = unknown_esi_405f04;
        *(uint32_t*)(unknown_esp_405f04 - 0x10) = unknown_eax_405f04;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_405f04 - 4) = unknown_ebp_405f04 - 0x28;
    *(uint32_t*)(unknown_esp_405f04 - 8) = unknown_ebp_405f04 - 0x24;
    *(uint32_t*)(unknown_esp_405f04 - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v15 = *(uint32_t*)unknown_esi_405f36;
    *(uint32_t*)(unknown_esp_405f36 - 4) = unknown_esi_405f36;
    ((uint32_t (*)())*(uint32_t*)(v15 + 0x318))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405f3f - 4) = unknown_eax_405f3f;
    *(uint32_t*)(unknown_esp_405f3f - 8) = unknown_ebp_405f3f - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405f4a - 4) = unknown_ebp_405f4a - 0x38;
    *(uint32_t*)(unknown_esp_405f4a - 8) = unknown_eax_405f4a;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_405f4a + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405f59 < 0) {
        *(uint32_t*)(unknown_esp_405f59 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_405f59 - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_405f59 - 0xc) = unknown_ebx_405f59;
        *(uint32_t*)(unknown_esp_405f59 - 0x10) = unknown_eax_405f59;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405f59 - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_405f59 - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    uint32_t v16 = *(uint32_t*)unknown_esi_405f8b;
    *(uint32_t*)(unknown_esp_405f8b - 4) = unknown_ebp_405f8b - 0x3c;
    uint32_t v17 = *(uint32_t*)(v16 + 0x704);
    *(uint32_t*)(unknown_esp_405f8b - 8) = unknown_ebp_405f8b - 0x20;
    *(uint32_t*)(unknown_esp_405f8b - 0xc) = unknown_esi_405f8b;
    *(uint32_t*)(unknown_ebp_405f8b - 0x8c) = v17;
    ((uint32_t (*)())v17)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405fa8 < 0) {
        *(uint32_t*)(unknown_esp_405fa8 - 4) = 0x704;
        *(uint32_t*)(unknown_esp_405fa8 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_405fa8 - 0xc) = unknown_esi_405fa8;
        *(uint32_t*)(unknown_esp_405fa8 - 0x10) = unknown_eax_405fa8;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v18 = *(uint32_t*)unknown_esi_405fcc;
    *(uint32_t*)(unknown_esp_405fcc - 4) = unknown_esi_405fcc;
    ((uint32_t (*)())*(uint32_t*)(v18 + 0x310))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_405fd5 - 4) = unknown_eax_405fd5;
    *(uint32_t*)(unknown_esp_405fd5 - 8) = unknown_ebp_405fd5 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_405fe0 - 4) = unknown_ebp_405fe0 - 0x38;
    *(uint32_t*)(unknown_esp_405fe0 - 8) = unknown_eax_405fe0;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_405fe0 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_405fef < 0) {
        *(uint32_t*)(unknown_esp_405fef - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_405fef - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_405fef - 0xc) = unknown_ebx_405fef;
        *(uint32_t*)(unknown_esp_405fef - 0x10) = unknown_eax_405fef;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_405fef - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_405fef - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406021 - 4) = unknown_ebp_406021 - 0x3c;
    *(uint32_t*)(unknown_esp_406021 - 8) = unknown_ebp_406021 - 0x20;
    *(uint32_t*)(unknown_esp_406021 - 0xc) = unknown_esi_406021;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406021 - 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406030 < 0) {
        *(uint32_t*)(unknown_esp_406030 - 4) = 0x704;
        *(uint32_t*)(unknown_esp_406030 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406030 - 0xc) = unknown_esi_406030;
        *(uint32_t*)(unknown_esp_406030 - 0x10) = unknown_eax_406030;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v19 = *(uint32_t*)unknown_esi_406058;
    *(uint32_t*)(unknown_esp_406058 - 4) = unknown_esi_406058;
    ((uint32_t (*)())*(uint32_t*)(v19 + 0x31c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406061 - 4) = unknown_eax_406061;
    *(uint32_t*)(unknown_esp_406061 - 8) = unknown_ebp_406061 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40606c - 4) = unknown_ebp_40606c - 0x38;
    *(uint32_t*)(unknown_esp_40606c - 8) = unknown_eax_40606c;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40606c + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40607b < 0) {
        *(uint32_t*)(unknown_esp_40607b - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_40607b - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_40607b - 0xc) = unknown_ebx_40607b;
        *(uint32_t*)(unknown_esp_40607b - 0x10) = unknown_eax_40607b;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_40607b - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_40607b - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4060ad - 4) = unknown_ebp_4060ad - 0x3c;
    *(uint32_t*)(unknown_esp_4060ad - 8) = unknown_ebp_4060ad - 0x20;
    *(uint32_t*)(unknown_esp_4060ad - 0xc) = unknown_esi_4060ad;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4060ad - 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4060bc < 0) {
        *(uint32_t*)(unknown_esp_4060bc - 4) = 0x704;
        *(uint32_t*)(unknown_esp_4060bc - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_4060bc - 0xc) = unknown_esi_4060bc;
        *(uint32_t*)(unknown_esp_4060bc - 0x10) = unknown_eax_4060bc;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v20 = *(uint32_t*)unknown_esi_4060e4;
    *(uint32_t*)(unknown_esp_4060e4 - 4) = unknown_esi_4060e4;
    ((uint32_t (*)())*(uint32_t*)(v20 + 0x314))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4060ed - 4) = unknown_eax_4060ed;
    *(uint32_t*)(unknown_esp_4060ed - 8) = unknown_ebp_4060ed - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4060f8 - 4) = unknown_ebp_4060f8 - 0x38;
    *(uint32_t*)(unknown_esp_4060f8 - 8) = unknown_eax_4060f8;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4060f8 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406107 < 0) {
        *(uint32_t*)(unknown_esp_406107 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_406107 - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_406107 - 0xc) = unknown_ebx_406107;
        *(uint32_t*)(unknown_esp_406107 - 0x10) = unknown_eax_406107;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_406107 - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_406107 - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406139 - 4) = unknown_ebp_406139 - 0x3c;
    *(uint32_t*)(unknown_esp_406139 - 8) = unknown_ebp_406139 - 0x20;
    *(uint32_t*)(unknown_esp_406139 - 0xc) = unknown_esi_406139;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406139 - 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406148 < 0) {
        *(uint32_t*)(unknown_esp_406148 - 4) = 0x704;
        *(uint32_t*)(unknown_esp_406148 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406148 - 0xc) = unknown_esi_406148;
        *(uint32_t*)(unknown_esp_406148 - 0x10) = unknown_eax_406148;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v21 = g_40b024;
    if (v21 == 0) {
        *(uint32_t*)(unknown_esp_406170 - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_406170 - 8) = 0x402bbc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v21 = g_40b024;
    }
    uint32_t v22 = *(uint32_t*)v21;
    *(uint32_t*)(unknown_esp_406170 - 4) = v21;
    ((uint32_t (*)())*(uint32_t*)(v22 + 0x314))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406197 - 4) = unknown_eax_406197;
    *(uint32_t*)(unknown_esp_406197 - 8) = unknown_ebp_406197 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4061a2 - 4) = unknown_ebp_4061a2 - 0x38;
    *(uint32_t*)(unknown_esp_4061a2 - 8) = unknown_eax_4061a2;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4061a2 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4061b1 < 0) {
        *(uint32_t*)(unknown_esp_4061b1 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_4061b1 - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_4061b1 - 0xc) = unknown_ebx_4061b1;
        *(uint32_t*)(unknown_esp_4061b1 - 0x10) = unknown_eax_4061b1;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_4061b1 - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_4061b1 - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4061e3 - 4) = unknown_ebp_4061e3 - 0x3c;
    *(uint32_t*)(unknown_esp_4061e3 - 8) = unknown_ebp_4061e3 - 0x20;
    *(uint32_t*)(unknown_esp_4061e3 - 0xc) = unknown_esi_4061e3;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4061e3 - 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4061f2 < 0) {
        *(uint32_t*)(unknown_esp_4061f2 - 4) = 0x704;
        *(uint32_t*)(unknown_esp_4061f2 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_4061f2 - 0xc) = unknown_esi_4061f2;
        *(uint32_t*)(unknown_esp_4061f2 - 0x10) = unknown_eax_4061f2;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v23 = g_40b024;
    if (v23 == 0) {
        *(uint32_t*)(unknown_esp_40621a - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_40621a - 8) = 0x402bbc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v23 = g_40b024;
    }
    uint32_t v24 = *(uint32_t*)v23;
    *(uint32_t*)(unknown_esp_40621a - 4) = v23;
    ((uint32_t (*)())*(uint32_t*)(v24 + 0x310))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406241 - 4) = unknown_eax_406241;
    *(uint32_t*)(unknown_esp_406241 - 8) = unknown_ebp_406241 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40624c - 4) = unknown_ebp_40624c - 0x38;
    *(uint32_t*)(unknown_esp_40624c - 8) = unknown_eax_40624c;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40624c + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40625b < 0) {
        *(uint32_t*)(unknown_esp_40625b - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_40625b - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_40625b - 0xc) = unknown_ebx_40625b;
        *(uint32_t*)(unknown_esp_40625b - 0x10) = unknown_eax_40625b;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_40625b - 4) = *(uint32_t*)(unknown_ebp_40625b - 0x38);
    __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406290 - 4) = unknown_ebp_406290 - 0x24;
    *(uint32_t*)(unknown_esp_406290 - 8) = unknown_ebp_406290 - 0x20;
    *(uint32_t*)(unknown_esp_406290 - 0xc) = unknown_esi_406290 + 0x38;
    *(uint32_t*)(unknown_esp_406290 - 0x10) = unknown_esi_406290;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406290 - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4062a3 < 0) {
        *(uint32_t*)(unknown_esp_4062a3 - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_4062a3 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_4062a3 - 0xc) = unknown_esi_4062a3;
        *(uint32_t*)(unknown_esp_4062a3 - 0x10) = unknown_eax_4062a3;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_4062a3 - 4) = unknown_ebp_4062a3 - 0x24;
    *(uint32_t*)(unknown_esp_4062a3 - 8) = unknown_ebp_4062a3 - 0x20;
    *(uint32_t*)(unknown_esp_4062a3 - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v25 = g_40b024;
    if (v25 == 0) {
        *(uint32_t*)(unknown_esp_4062d5 - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_4062d5 - 8) = 0x402bbc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v25 = g_40b024;
    }
    uint32_t v26 = *(uint32_t*)v25;
    *(uint32_t*)(unknown_esp_4062d5 - 4) = v25;
    ((uint32_t (*)())*(uint32_t*)(v26 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4062fc - 4) = unknown_eax_4062fc;
    *(uint32_t*)(unknown_esp_4062fc - 8) = unknown_ebp_4062fc - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406307 - 4) = unknown_ebp_406307 - 0x38;
    *(uint32_t*)(unknown_esp_406307 - 8) = unknown_eax_406307;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_406307 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406316 < 0) {
        *(uint32_t*)(unknown_esp_406316 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_406316 - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_406316 - 0xc) = unknown_ebx_406316;
        *(uint32_t*)(unknown_esp_406316 - 0x10) = unknown_eax_406316;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_406316 - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_406316 - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406348 - 4) = unknown_ebp_406348 - 0x3c;
    *(uint32_t*)(unknown_esp_406348 - 8) = unknown_ebp_406348 - 0x20;
    *(uint32_t*)(unknown_esp_406348 - 0xc) = unknown_esi_406348;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406348 - 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406357 < 0) {
        *(uint32_t*)(unknown_esp_406357 - 4) = 0x704;
        *(uint32_t*)(unknown_esp_406357 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406357 - 0xc) = unknown_esi_406357;
        *(uint32_t*)(unknown_esp_406357 - 0x10) = unknown_eax_406357;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v27 = g_40b024;
    if (v27 == 0) {
        *(uint32_t*)(unknown_esp_40637f - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_40637f - 8) = 0x402bbc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v27 = g_40b024;
    }
    uint32_t v28 = *(uint32_t*)v27;
    *(uint32_t*)(unknown_esp_40637f - 4) = v27;
    ((uint32_t (*)())*(uint32_t*)(v28 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4063a6 - 4) = unknown_eax_4063a6;
    *(uint32_t*)(unknown_esp_4063a6 - 8) = unknown_ebp_4063a6 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4063b1 - 4) = unknown_ebp_4063b1 - 0x38;
    *(uint32_t*)(unknown_esp_4063b1 - 8) = unknown_eax_4063b1;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4063b1 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4063c0 < 0) {
        *(uint32_t*)(unknown_esp_4063c0 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_4063c0 - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_4063c0 - 0xc) = unknown_ebx_4063c0;
        *(uint32_t*)(unknown_esp_4063c0 - 0x10) = unknown_eax_4063c0;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_4063c0 - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_4063c0 - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4063f2 - 4) = unknown_ebp_4063f2 - 0x3c;
    *(uint32_t*)(unknown_esp_4063f2 - 8) = unknown_ebp_4063f2 - 0x20;
    *(uint32_t*)(unknown_esp_4063f2 - 0xc) = unknown_esi_4063f2;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4063f2 - 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406401 < 0) {
        *(uint32_t*)(unknown_esp_406401 - 4) = 0x704;
        *(uint32_t*)(unknown_esp_406401 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406401 - 0xc) = unknown_esi_406401;
        *(uint32_t*)(unknown_esp_406401 - 0x10) = unknown_eax_406401;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v29 = *(uint32_t*)unknown_esi_406429;
    *(uint32_t*)(unknown_esp_406429 - 4) = unknown_esi_406429;
    ((uint32_t (*)())*(uint32_t*)(v29 + 0x350))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406432 - 4) = unknown_eax_406432;
    *(uint32_t*)(unknown_esp_406432 - 8) = unknown_ebp_406432 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40643d - 4) = unknown_ebp_40643d - 0x38;
    *(uint32_t*)(unknown_esp_40643d - 8) = unknown_eax_40643d;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40643d + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40644c < 0) {
        *(uint32_t*)(unknown_esp_40644c - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_40644c - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_40644c - 0xc) = unknown_ebx_40644c;
        *(uint32_t*)(unknown_esp_40644c - 0x10) = unknown_eax_40644c;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_40644c - 0x3c) = 0 - (uint32_t)(uint8_t)(*(uint16_t*)(unknown_ebp_40644c - 0x38) != 0);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40647e - 4) = unknown_ebp_40647e - 0x3c;
    *(uint32_t*)(unknown_esp_40647e - 8) = unknown_ebp_40647e - 0x20;
    *(uint32_t*)(unknown_esp_40647e - 0xc) = unknown_esi_40647e;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40647e - 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40648d < 0) {
        *(uint32_t*)(unknown_esp_40648d - 4) = 0x704;
        *(uint32_t*)(unknown_esp_40648d - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_40648d - 0xc) = unknown_esi_40648d;
        *(uint32_t*)(unknown_esp_40648d - 0x10) = unknown_eax_40648d;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v30 = g_40b024;
    if (v30 == 0) {
        *(uint32_t*)(unknown_esp_4064b5 - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_4064b5 - 8) = 0x402bbc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v30 = g_40b024;
    }
    uint32_t v31 = *(uint32_t*)v30;
    *(uint32_t*)(unknown_esp_4064b5 - 4) = v30;
    ((uint32_t (*)())*(uint32_t*)(v31 + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4064dc - 4) = unknown_eax_4064dc;
    *(uint32_t*)(unknown_esp_4064dc - 8) = unknown_ebp_4064dc - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4064e7 - 4) = unknown_ebp_4064e7 - 0x38;
    *(uint32_t*)(unknown_esp_4064e7 - 8) = unknown_eax_4064e7;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4064e7 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4064f6 < 0) {
        *(uint32_t*)(unknown_esp_4064f6 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_4064f6 - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_4064f6 - 0xc) = unknown_ebx_4064f6;
        *(uint32_t*)(unknown_esp_4064f6 - 0x10) = unknown_eax_4064f6;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    if ((uint16_t)unknown_ebx_406520 == 0) {
        v32 = g_40b024;
        if (v32 == 0) {
            *(uint32_t*)(unknown_esp_406520 - 4) = 0x40b024;
            *(uint32_t*)(unknown_esp_406520 - 8) = 0x402bbc;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v32 = g_40b024;
        }
        uint32_t v33 = *(uint32_t*)v32;
        *(uint32_t*)(unknown_esp_406520 - 4) = v32;
        ((uint32_t (*)())*(uint32_t*)(v33 + 0x2fc))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4065a4 - 4) = unknown_eax_4065a4;
        *(uint32_t*)(unknown_esp_4065a4 - 8) = unknown_ebp_4065a4 - 0x30;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4065af - 4) = unknown_ebp_4065af - 0x20;
        *(uint32_t*)(unknown_esp_4065af - 8) = unknown_eax_4065af;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4065af + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4065be < 0) {
            *(uint32_t*)(unknown_esp_4065be - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_4065be - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_4065be - 0xc) = unknown_ebx_4065be;
            *(uint32_t*)(unknown_esp_4065be - 0x10) = unknown_eax_4065be;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_4065be - 0x20) = 0;
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4065f1 - 4) = unknown_ebp_4065f1 - 0x28;
        *(uint32_t*)(unknown_esp_4065f1 - 8) = unknown_ebp_4065f1 - 0x24;
        *(uint32_t*)(unknown_esp_4065f1 - 0xc) = unknown_esi_4065f1 + 0x38;
        *(uint32_t*)(unknown_esp_4065f1 - 0x10) = unknown_esi_4065f1;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4065f1 - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_406604 < 0) {
            *(uint32_t*)(unknown_esp_406604 - 4) = 0x70c;
            *(uint32_t*)(unknown_esp_406604 - 8) = 0x403e50;
            *(uint32_t*)(unknown_esp_406604 - 0xc) = unknown_esi_406604;
            *(uint32_t*)(unknown_esp_406604 - 0x10) = unknown_eax_406604;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_406604 - 4) = unknown_ebp_406604 - 0x28;
        *(uint32_t*)(unknown_esp_406604 - 8) = unknown_ebp_406604 - 0x24;
        *(uint32_t*)(unknown_esp_406604 - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        v34 = unknown_esp_406636;
    } else {
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        *(uint32_t*)(unknown_esp_406540 - 4) = unknown_ebp_406540 - 0x24;
        *(uint32_t*)(unknown_esp_406540 - 8) = unknown_ebp_406540 - 0x20;
        *(uint32_t*)(unknown_esp_406540 - 0xc) = unknown_esi_406540 + 0x38;
        *(uint32_t*)(unknown_esp_406540 - 0x10) = unknown_esi_406540;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406540 - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_40654f < 0) {
            *(uint32_t*)(unknown_esp_40654f - 4) = 0x70c;
            *(uint32_t*)(unknown_esp_40654f - 8) = 0x403e50;
            *(uint32_t*)(unknown_esp_40654f - 0xc) = unknown_esi_40654f;
            *(uint32_t*)(unknown_esp_40654f - 0x10) = unknown_eax_40654f;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_40654f - 4) = unknown_ebp_40654f - 0x24;
        *(uint32_t*)(unknown_esp_40654f - 8) = unknown_ebp_40654f - 0x20;
        *(uint32_t*)(unknown_esp_40654f - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        v34 = unknown_esp_406575 + 0xc;
    }
    uint32_t v35 = g_40b038;
    if (v35 == 0) {
        *(uint32_t*)(v34 - 4) = 0x40b038;
        *(uint32_t*)(v34 - 8) = 0x4022f8;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v35 = g_40b038;
        v34 = unknown_esp_40664f;
    }
    uint32_t v36 = *(uint32_t*)v35;
    *(uint32_t*)(v34 - 4) = v35;
    ((uint32_t (*)())*(uint32_t*)(v36 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40665d - 4) = unknown_eax_40665d;
    *(uint32_t*)(unknown_esp_40665d - 8) = unknown_ebp_40665d - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406668 - 4) = unknown_ebp_406668 - 0x38;
    *(uint32_t*)(unknown_esp_406668 - 8) = unknown_eax_406668;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_406668 + 0xd8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406677 < 0) {
        *(uint32_t*)(unknown_esp_406677 - 4) = 0xd8;
        *(uint32_t*)(unknown_esp_406677 - 8) = 0x404558;
        *(uint32_t*)(unknown_esp_406677 - 0xc) = unknown_ebx_406677;
        *(uint32_t*)(unknown_esp_406677 - 0x10) = unknown_eax_406677;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_406677 - 0x58) = *(uint32_t*)(unknown_ebp_406677 - 0x38);
    *(uint32_t*)(unknown_ebp_406677 - 0x1c) = 1;
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v37 = unknown_esp_4066a3;
    while ((int16_t)*(uint16_t*)(unknown_ebp_4066a3 - 0x1c) <= (int16_t)*(uint16_t*)(unknown_ebp_4066a3 - 0x58)) {
        v38 = g_40b038;
        if (v38 == 0) {
            *(uint32_t*)(v37 - 4) = 0x40b038;
            *(uint32_t*)(v37 - 8) = 0x4022f8;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v38 = g_40b038;
            v37 = unknown_esp_4066ca;
        }
        uint32_t v39 = *(uint32_t*)v38;
        *(uint32_t*)(v37 - 4) = v38;
        ((uint32_t (*)())*(uint32_t*)(v39 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4066d8 - 4) = unknown_eax_4066d8;
        *(uint32_t*)(unknown_esp_4066d8 - 8) = unknown_ebp_4066d8 - 0x30;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        uint16_t v40 = *(uint16_t*)(unknown_ebp_4066e3 - 0x1c);
        uint32_t v41 = *(uint32_t*)unknown_eax_4066e3;
        *(uint32_t*)(unknown_esp_4066e3 - 4) = unknown_ebp_4066e3 - 0x20;
        if (__x86_cond_o(__flags_x86_decrement_subtract16(v40, 1, unknown_flags_4066e3))) {
        L_40683d:
            __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
            *(uint32_t*)(unknown_esp_40683d - 4) = unknown_ebp_40683d;
            *(uint32_t*)(unknown_esp_40683d - 0x14) = 0x401166;
            *(uint32_t*)(unknown_esp_40683d - 0x18) = *(uint32_t*)((uint32_t)unknown_fs_base_40683d);
            *(uint32_t*)((uint32_t)unknown_fs_base_40683d) = unknown_esp_40683d - 0x18;
            *(uint32_t*)(unknown_esp_40683d - 0xc0) = unknown_ebx_40683d;
            *(uint32_t*)(unknown_esp_40683d - 0xc4) = unknown_esi_40683d;
            *(uint32_t*)(unknown_esp_40683d - 0xc8) = unknown_edi_40683d;
            *(uint32_t*)(unknown_esp_40683d - 0x10) = unknown_esp_40683d - 0xc8;
            uint32_t v42 = *(uint32_t*)(*(uint32_t*)(unknown_esp_40683d + 4));
            *(uint32_t*)(unknown_esp_40683d - 0xc) = 0x401010;
            *(uint32_t*)(unknown_esp_40683d - 0xcc) = *(uint32_t*)(unknown_esp_40683d + 4);
            *(uint32_t*)(unknown_esp_40683d - 8) = 0;
            *(uint32_t*)(unknown_esp_40683d - 0xa4) = v42;
            ((uint32_t (*)())*(uint32_t*)(v42 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            uint32_t v43 = *(uint32_t*)(unknown_edi_40688d + 0x30c);
            *(uint32_t*)(unknown_esp_40688d - 4) = unknown_esi_40688d;
            *(uint32_t*)(unknown_ebp_40688d - 0x1c) = *(uint32_t*)(unknown_ebp_40688d - 0x20) = *(uint32_t*)(unknown_ebp_40688d - 0x24) = *(uint32_t*)(unknown_ebp_40688d - 0x28) = *(uint32_t*)(unknown_ebp_40688d - 0x2c) = *(uint32_t*)(unknown_ebp_40688d - 0x30) = *(uint32_t*)(unknown_ebp_40688d - 0x34) = *(uint32_t*)(unknown_ebp_40688d - 0x38) = unknown_ebx_40688d;
            *(uint32_t*)(unknown_ebp_40688d - 0x48) = *(uint32_t*)(unknown_ebp_40688d - 0x58) = *(uint32_t*)(unknown_ebp_40688d - 0x68) = *(uint32_t*)(unknown_ebp_40688d - 0x6c) = *(uint32_t*)(unknown_ebp_40688d - 0x70) = unknown_ebx_40688d;
            *(uint32_t*)(unknown_ebp_40688d - 0xa4) = v43;
            ((uint32_t (*)())v43)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_4068c4 - 4) = unknown_eax_4068c4;
            *(uint32_t*)(unknown_esp_4068c4 - 8) = unknown_ebp_4068c4 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4068cb - 4) = unknown_ebp_4068cb - 0x38;
            *(uint32_t*)(unknown_esp_4068cb - 8) = unknown_ebx_4068cb;
            uint32_t v44 = *(uint32_t*)unknown_eax_4068cb;
            *(uint32_t*)(unknown_esp_4068cb - 0xc) = unknown_eax_4068cb;
            ((uint32_t (*)())*(uint32_t*)(v44 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4068db < (int32_t)unknown_ebx_4068db) {
                *(uint32_t*)(unknown_esp_4068db - 4) = 0x40;
                *(uint32_t*)(unknown_esp_4068db - 8) = 0x40421c;
                *(uint32_t*)(unknown_esp_4068db - 0xc) = unknown_edi_4068db;
                *(uint32_t*)(unknown_esp_4068db - 0x10) = unknown_eax_4068db;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_ebp_4068db - 0x80) = *(uint32_t*)(unknown_ebp_4068db - 0x38);
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            uint32_t v45 = *(uint32_t*)(unknown_ebp_40690f - 0xa0);
            *(uint32_t*)(unknown_esp_40690f - 4) = unknown_ebp_40690f - 0x28;
            uint32_t v46 = *(uint32_t*)(v45 + 0x700);
            *(uint32_t*)(unknown_esp_40690f - 8) = unknown_ebp_40690f - 0x24;
            *(uint32_t*)(unknown_esp_40690f - 0xc) = unknown_ebp_40690f - 0x20;
            *(uint32_t*)(unknown_esp_40690f - 0x10) = unknown_esi_40690f + 0x38;
            *(uint32_t*)(unknown_esp_40690f - 0x14) = unknown_esi_40690f;
            *(uint32_t*)(unknown_ebp_40690f - 0xa8) = v46;
            ((uint32_t (*)())v46)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406934 < (int32_t)unknown_ebx_406934) {
                *(uint32_t*)(unknown_esp_406934 - 4) = 0x700;
                *(uint32_t*)(unknown_esp_406934 - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_406934 - 0xc) = unknown_esi_406934;
                *(uint32_t*)(unknown_esp_406934 - 0x10) = unknown_eax_406934;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v47 = *(uint32_t*)(unknown_ebp_406934 - 0x80);
            *(uint32_t*)(unknown_esp_406934 - 4) = *(uint32_t*)(unknown_ebp_406934 - 0x28);
            *(uint32_t*)(unknown_esp_406934 - 8) = v47;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v47 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406956 < (int32_t)unknown_ebx_406956) {
                uint32_t v48 = *(uint32_t*)(unknown_ebp_406956 - 0x80);
                *(uint32_t*)(unknown_esp_406956 - 4) = 0xa4;
                *(uint32_t*)(unknown_esp_406956 - 8) = 0x40422c;
                *(uint32_t*)(unknown_esp_406956 - 0xc) = v48;
                *(uint32_t*)(unknown_esp_406956 - 0x10) = unknown_eax_406956;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_406956 - 4) = unknown_ebp_406956 - 0x28;
            *(uint32_t*)(unknown_esp_406956 - 8) = unknown_ebp_406956 - 0x24;
            *(uint32_t*)(unknown_esp_406956 - 0xc) = unknown_ebp_406956 - 0x20;
            *(uint32_t*)(unknown_esp_406956 - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406983 + 0xc) = unknown_ebp_406983 - 0x38;
            *(uint32_t*)(unknown_esp_406983 + 8) = unknown_ebp_406983 - 0x34;
            *(uint32_t*)(unknown_esp_406983 + 4) = 2;
            __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406996 + 8) = unknown_esi_406996;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406996 - 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_4069a0 - 4) = unknown_eax_4069a0;
            *(uint32_t*)(unknown_esp_4069a0 - 8) = unknown_ebp_4069a0 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4069ab - 4) = unknown_ebp_4069ab - 0x38;
            *(uint32_t*)(unknown_esp_4069ab - 8) = 1;
            uint32_t v49 = *(uint32_t*)unknown_eax_4069ab;
            *(uint32_t*)(unknown_esp_4069ab - 0xc) = unknown_eax_4069ab;
            ((uint32_t (*)())*(uint32_t*)(v49 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4069bc < 0) {
                *(uint32_t*)(unknown_esp_4069bc - 4) = 0x40;
                *(uint32_t*)(unknown_esp_4069bc - 8) = 0x40421c;
                *(uint32_t*)(unknown_esp_4069bc - 0xc) = unknown_ebx_4069bc;
                *(uint32_t*)(unknown_esp_4069bc - 0x10) = unknown_eax_4069bc;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4069e7 - 4) = unknown_ebp_4069e7 - 0x28;
            *(uint32_t*)(unknown_esp_4069e7 - 8) = unknown_ebp_4069e7 - 0x24;
            *(uint32_t*)(unknown_esp_4069e7 - 0xc) = unknown_ebp_4069e7 - 0x20;
            *(uint32_t*)(unknown_esp_4069e7 - 0x10) = unknown_esi_4069e7 + 0x38;
            *(uint32_t*)(unknown_esp_4069e7 - 0x14) = unknown_esi_4069e7;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4069e7 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4069fa < 0) {
                *(uint32_t*)(unknown_esp_4069fa - 4) = 0x700;
                *(uint32_t*)(unknown_esp_4069fa - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_4069fa - 0xc) = unknown_esi_4069fa;
                *(uint32_t*)(unknown_esp_4069fa - 0x10) = unknown_eax_4069fa;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v50 = *(uint32_t*)unknown_ebx_4069fa;
            *(uint32_t*)(unknown_esp_4069fa - 4) = *(uint32_t*)(unknown_ebp_4069fa - 0x28);
            *(uint32_t*)(unknown_esp_4069fa - 8) = unknown_ebx_4069fa;
            ((uint32_t (*)())*(uint32_t*)(v50 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406a1d < 0) {
                *(uint32_t*)(unknown_esp_406a1d - 4) = 0xa4;
                *(uint32_t*)(unknown_esp_406a1d - 8) = 0x40422c;
                *(uint32_t*)(unknown_esp_406a1d - 0xc) = unknown_ebx_406a1d;
                *(uint32_t*)(unknown_esp_406a1d - 0x10) = unknown_eax_406a1d;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_406a1d - 4) = unknown_ebp_406a1d - 0x28;
            *(uint32_t*)(unknown_esp_406a1d - 8) = unknown_ebp_406a1d - 0x24;
            *(uint32_t*)(unknown_esp_406a1d - 0xc) = unknown_ebp_406a1d - 0x20;
            *(uint32_t*)(unknown_esp_406a1d - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406a47 + 0xc) = unknown_ebp_406a47 - 0x38;
            *(uint32_t*)(unknown_esp_406a47 + 8) = unknown_ebp_406a47 - 0x34;
            *(uint32_t*)(unknown_esp_406a47 + 4) = 2;
            __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406a5a + 8) = unknown_esi_406a5a;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406a5a - 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406a64 - 4) = unknown_eax_406a64;
            *(uint32_t*)(unknown_esp_406a64 - 8) = unknown_ebp_406a64 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406a6f - 4) = unknown_ebp_406a6f - 0x38;
            *(uint32_t*)(unknown_esp_406a6f - 8) = 2;
            uint32_t v51 = *(uint32_t*)unknown_eax_406a6f;
            *(uint32_t*)(unknown_esp_406a6f - 0xc) = unknown_eax_406a6f;
            ((uint32_t (*)())*(uint32_t*)(v51 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406a80 < 0) {
                *(uint32_t*)(unknown_esp_406a80 - 4) = 0x40;
                *(uint32_t*)(unknown_esp_406a80 - 8) = 0x40421c;
                *(uint32_t*)(unknown_esp_406a80 - 0xc) = unknown_ebx_406a80;
                *(uint32_t*)(unknown_esp_406a80 - 0x10) = unknown_eax_406a80;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406aab - 4) = unknown_ebp_406aab - 0x28;
            *(uint32_t*)(unknown_esp_406aab - 8) = unknown_ebp_406aab - 0x24;
            *(uint32_t*)(unknown_esp_406aab - 0xc) = unknown_ebp_406aab - 0x20;
            *(uint32_t*)(unknown_esp_406aab - 0x10) = unknown_esi_406aab + 0x38;
            *(uint32_t*)(unknown_esp_406aab - 0x14) = unknown_esi_406aab;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406aab - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406abe < 0) {
                *(uint32_t*)(unknown_esp_406abe - 4) = 0x700;
                *(uint32_t*)(unknown_esp_406abe - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_406abe - 0xc) = unknown_esi_406abe;
                *(uint32_t*)(unknown_esp_406abe - 0x10) = unknown_eax_406abe;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v52 = *(uint32_t*)unknown_ebx_406abe;
            *(uint32_t*)(unknown_esp_406abe - 4) = *(uint32_t*)(unknown_ebp_406abe - 0x28);
            *(uint32_t*)(unknown_esp_406abe - 8) = unknown_ebx_406abe;
            ((uint32_t (*)())*(uint32_t*)(v52 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406ae1 < 0) {
                *(uint32_t*)(unknown_esp_406ae1 - 4) = 0xa4;
                *(uint32_t*)(unknown_esp_406ae1 - 8) = 0x40422c;
                *(uint32_t*)(unknown_esp_406ae1 - 0xc) = unknown_ebx_406ae1;
                *(uint32_t*)(unknown_esp_406ae1 - 0x10) = unknown_eax_406ae1;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_406ae1 - 4) = unknown_ebp_406ae1 - 0x28;
            *(uint32_t*)(unknown_esp_406ae1 - 8) = unknown_ebp_406ae1 - 0x24;
            *(uint32_t*)(unknown_esp_406ae1 - 0xc) = unknown_ebp_406ae1 - 0x20;
            *(uint32_t*)(unknown_esp_406ae1 - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406b0b + 0xc) = unknown_ebp_406b0b - 0x38;
            *(uint32_t*)(unknown_esp_406b0b + 8) = unknown_ebp_406b0b - 0x34;
            *(uint32_t*)(unknown_esp_406b0b + 4) = 2;
            __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406b1e + 8) = unknown_esi_406b1e;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406b1e - 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406b28 - 4) = unknown_eax_406b28;
            *(uint32_t*)(unknown_esp_406b28 - 8) = unknown_ebp_406b28 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406b33 - 4) = unknown_ebp_406b33 - 0x38;
            *(uint32_t*)(unknown_esp_406b33 - 8) = 3;
            uint32_t v53 = *(uint32_t*)unknown_eax_406b33;
            *(uint32_t*)(unknown_esp_406b33 - 0xc) = unknown_eax_406b33;
            ((uint32_t (*)())*(uint32_t*)(v53 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406b44 < 0) {
                *(uint32_t*)(unknown_esp_406b44 - 4) = 0x40;
                *(uint32_t*)(unknown_esp_406b44 - 8) = 0x40421c;
                *(uint32_t*)(unknown_esp_406b44 - 0xc) = unknown_ebx_406b44;
                *(uint32_t*)(unknown_esp_406b44 - 0x10) = unknown_eax_406b44;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406b6f - 4) = unknown_ebp_406b6f - 0x28;
            *(uint32_t*)(unknown_esp_406b6f - 8) = unknown_ebp_406b6f - 0x24;
            *(uint32_t*)(unknown_esp_406b6f - 0xc) = unknown_ebp_406b6f - 0x20;
            *(uint32_t*)(unknown_esp_406b6f - 0x10) = unknown_esi_406b6f + 0x38;
            *(uint32_t*)(unknown_esp_406b6f - 0x14) = unknown_esi_406b6f;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406b6f - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406b82 < 0) {
                *(uint32_t*)(unknown_esp_406b82 - 4) = 0x700;
                *(uint32_t*)(unknown_esp_406b82 - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_406b82 - 0xc) = unknown_esi_406b82;
                *(uint32_t*)(unknown_esp_406b82 - 0x10) = unknown_eax_406b82;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v54 = *(uint32_t*)unknown_ebx_406b82;
            *(uint32_t*)(unknown_esp_406b82 - 4) = *(uint32_t*)(unknown_ebp_406b82 - 0x28);
            *(uint32_t*)(unknown_esp_406b82 - 8) = unknown_ebx_406b82;
            ((uint32_t (*)())*(uint32_t*)(v54 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406ba5 < 0) {
                *(uint32_t*)(unknown_esp_406ba5 - 4) = 0xa4;
                *(uint32_t*)(unknown_esp_406ba5 - 8) = 0x40422c;
                *(uint32_t*)(unknown_esp_406ba5 - 0xc) = unknown_ebx_406ba5;
                *(uint32_t*)(unknown_esp_406ba5 - 0x10) = unknown_eax_406ba5;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_406ba5 - 4) = unknown_ebp_406ba5 - 0x28;
            *(uint32_t*)(unknown_esp_406ba5 - 8) = unknown_ebp_406ba5 - 0x24;
            *(uint32_t*)(unknown_esp_406ba5 - 0xc) = unknown_ebp_406ba5 - 0x20;
            *(uint32_t*)(unknown_esp_406ba5 - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406bcf + 0xc) = unknown_ebp_406bcf - 0x38;
            *(uint32_t*)(unknown_esp_406bcf + 8) = unknown_ebp_406bcf - 0x34;
            *(uint32_t*)(unknown_esp_406bcf + 4) = 2;
            __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
            uint32_t v55 = *(uint32_t*)(unknown_ebp_406be2 - 0xa0);
            *(uint32_t*)(unknown_esp_406be2 + 8) = unknown_esi_406be2;
            ((uint32_t (*)())*(uint32_t*)(v55 + 0x308))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406bf2 - 4) = unknown_eax_406bf2;
            *(uint32_t*)(unknown_esp_406bf2 - 8) = unknown_ebp_406bf2 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406bfd - 0x78) = unknown_eax_406bfd;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406c18 - 4) = unknown_ebp_406c18 - 0x28;
            *(uint32_t*)(unknown_esp_406c18 - 8) = unknown_ebp_406c18 - 0x24;
            *(uint32_t*)(unknown_esp_406c18 - 0xc) = unknown_ebp_406c18 - 0x20;
            *(uint32_t*)(unknown_esp_406c18 - 0x10) = unknown_esi_406c18 + 0x38;
            *(uint32_t*)(unknown_esp_406c18 - 0x14) = unknown_esi_406c18;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406c18 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406c2b < 0) {
                *(uint32_t*)(unknown_esp_406c2b - 4) = 0x700;
                *(uint32_t*)(unknown_esp_406c2b - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_406c2b - 0xc) = unknown_esi_406c2b;
                *(uint32_t*)(unknown_esp_406c2b - 0x10) = unknown_eax_406c2b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v56 = *(uint32_t*)(unknown_ebp_406c2b - 0x78);
            *(uint32_t*)(unknown_esp_406c2b - 4) = *(uint32_t*)(unknown_ebp_406c2b - 0x28);
            *(uint32_t*)(unknown_esp_406c2b - 8) = v56;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v56 + 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406c51 < 0) {
                uint32_t v57 = *(uint32_t*)(unknown_ebp_406c51 - 0x78);
                *(uint32_t*)(unknown_esp_406c51 - 4) = 0xac;
                *(uint32_t*)(unknown_esp_406c51 - 8) = 0x4042b0;
                *(uint32_t*)(unknown_esp_406c51 - 0xc) = v57;
                *(uint32_t*)(unknown_esp_406c51 - 0x10) = unknown_eax_406c51;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_406c51 - 4) = unknown_ebp_406c51 - 0x28;
            *(uint32_t*)(unknown_esp_406c51 - 8) = unknown_ebp_406c51 - 0x24;
            *(uint32_t*)(unknown_esp_406c51 - 0xc) = unknown_ebp_406c51 - 0x20;
            *(uint32_t*)(unknown_esp_406c51 - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406c8a - 4) = unknown_esi_406c8a;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406c8a + 0x318))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406c91 - 4) = unknown_eax_406c91;
            *(uint32_t*)(unknown_esp_406c91 - 8) = unknown_ebp_406c91 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406c9c - 0x78) = unknown_eax_406c9c;
            *(uint32_t*)(unknown_ebp_406c9c - 0x6c) = 0;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            uint32_t v58 = *(uint32_t*)(unknown_ebx_406cb4 + 0x708);
            *(uint32_t*)(unknown_esp_406cb4 - 4) = unknown_ebp_406cb4 - 0x70;
            *(uint32_t*)(unknown_esp_406cb4 - 8) = unknown_ebp_406cb4 - 0x6c;
            *(uint32_t*)(unknown_esp_406cb4 - 0xc) = unknown_ebp_406cb4 - 0x20;
            *(uint32_t*)(unknown_esp_406cb4 - 0x10) = unknown_esi_406cb4;
            *(uint32_t*)(unknown_ebp_406cb4 - 0xac) = v58;
            ((uint32_t (*)())v58)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406ccf < 0) {
                *(uint32_t*)(unknown_esp_406ccf - 4) = 0x708;
                *(uint32_t*)(unknown_esp_406ccf - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_406ccf - 0xc) = unknown_esi_406ccf;
                *(uint32_t*)(unknown_esp_406ccf - 0x10) = unknown_eax_406ccf;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v59 = *(uint32_t*)(unknown_ebp_406ccf - 0x78);
            *(uint32_t*)(unknown_esp_406ccf - 4) = *(uint32_t*)(unknown_ebp_406ccf - 0x70);
            *(uint32_t*)(unknown_esp_406ccf - 8) = v59;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v59 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406cf1 < 0) {
                uint32_t v60 = *(uint32_t*)(unknown_ebp_406cf1 - 0x78);
                *(uint32_t*)(unknown_esp_406cf1 - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406cf1 - 8) = 0x4042d8;
                *(uint32_t*)(unknown_esp_406cf1 - 0xc) = v60;
                *(uint32_t*)(unknown_esp_406cf1 - 0x10) = unknown_eax_406cf1;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406d1c - 4) = unknown_esi_406d1c;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406d1c + 0x310))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406d23 - 4) = unknown_eax_406d23;
            *(uint32_t*)(unknown_esp_406d23 - 8) = unknown_ebp_406d23 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406d2e - 0x78) = unknown_eax_406d2e;
            *(uint32_t*)(unknown_ebp_406d2e - 0x6c) = 0xffffffff;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406d46 - 4) = unknown_ebp_406d46 - 0x70;
            *(uint32_t*)(unknown_esp_406d46 - 8) = unknown_ebp_406d46 - 0x6c;
            *(uint32_t*)(unknown_esp_406d46 - 0xc) = unknown_ebp_406d46 - 0x20;
            *(uint32_t*)(unknown_esp_406d46 - 0x10) = unknown_esi_406d46;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406d46 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406d55 < 0) {
                *(uint32_t*)(unknown_esp_406d55 - 4) = 0x708;
                *(uint32_t*)(unknown_esp_406d55 - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_406d55 - 0xc) = unknown_esi_406d55;
                *(uint32_t*)(unknown_esp_406d55 - 0x10) = unknown_eax_406d55;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v61 = *(uint32_t*)(unknown_ebp_406d55 - 0x78);
            *(uint32_t*)(unknown_esp_406d55 - 4) = *(uint32_t*)(unknown_ebp_406d55 - 0x70);
            *(uint32_t*)(unknown_esp_406d55 - 8) = v61;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v61 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406d7b < 0) {
                uint32_t v62 = *(uint32_t*)(unknown_ebp_406d7b - 0x78);
                *(uint32_t*)(unknown_esp_406d7b - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406d7b - 8) = 0x4042d8;
                *(uint32_t*)(unknown_esp_406d7b - 0xc) = v62;
                *(uint32_t*)(unknown_esp_406d7b - 0x10) = unknown_eax_406d7b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406da6 - 4) = unknown_esi_406da6;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406da6 + 0x31c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406dad - 4) = unknown_eax_406dad;
            *(uint32_t*)(unknown_esp_406dad - 8) = unknown_ebp_406dad - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406db8 - 0x78) = unknown_eax_406db8;
            *(uint32_t*)(unknown_ebp_406db8 - 0x6c) = 0xffffffff;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406dd0 - 4) = unknown_ebp_406dd0 - 0x70;
            *(uint32_t*)(unknown_esp_406dd0 - 8) = unknown_ebp_406dd0 - 0x6c;
            *(uint32_t*)(unknown_esp_406dd0 - 0xc) = unknown_ebp_406dd0 - 0x20;
            *(uint32_t*)(unknown_esp_406dd0 - 0x10) = unknown_esi_406dd0;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406dd0 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406ddf < 0) {
                *(uint32_t*)(unknown_esp_406ddf - 4) = 0x708;
                *(uint32_t*)(unknown_esp_406ddf - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_406ddf - 0xc) = unknown_esi_406ddf;
                *(uint32_t*)(unknown_esp_406ddf - 0x10) = unknown_eax_406ddf;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v63 = *(uint32_t*)(unknown_ebp_406ddf - 0x78);
            *(uint32_t*)(unknown_esp_406ddf - 4) = *(uint32_t*)(unknown_ebp_406ddf - 0x70);
            *(uint32_t*)(unknown_esp_406ddf - 8) = v63;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v63 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406e05 < 0) {
                uint32_t v64 = *(uint32_t*)(unknown_ebp_406e05 - 0x78);
                *(uint32_t*)(unknown_esp_406e05 - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406e05 - 8) = 0x4042d8;
                *(uint32_t*)(unknown_esp_406e05 - 0xc) = v64;
                *(uint32_t*)(unknown_esp_406e05 - 0x10) = unknown_eax_406e05;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406e30 - 4) = unknown_esi_406e30;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406e30 + 0x314))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406e37 - 4) = unknown_eax_406e37;
            *(uint32_t*)(unknown_esp_406e37 - 8) = unknown_ebp_406e37 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406e42 - 0x6c) = 0;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406e59 - 4) = unknown_ebp_406e59 - 0x70;
            *(uint32_t*)(unknown_esp_406e59 - 8) = unknown_ebp_406e59 - 0x6c;
            *(uint32_t*)(unknown_esp_406e59 - 0xc) = unknown_ebp_406e59 - 0x20;
            *(uint32_t*)(unknown_esp_406e59 - 0x10) = unknown_esi_406e59;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406e59 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406e68 < 0) {
                *(uint32_t*)(unknown_esp_406e68 - 4) = 0x708;
                *(uint32_t*)(unknown_esp_406e68 - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_406e68 - 0xc) = unknown_esi_406e68;
                *(uint32_t*)(unknown_esp_406e68 - 0x10) = unknown_eax_406e68;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v65 = *(uint32_t*)unknown_ebx_406e68;
            *(uint32_t*)(unknown_esp_406e68 - 4) = *(uint32_t*)(unknown_ebp_406e68 - 0x70);
            *(uint32_t*)(unknown_esp_406e68 - 8) = unknown_ebx_406e68;
            ((uint32_t (*)())*(uint32_t*)(v65 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406e8b < 0) {
                *(uint32_t*)(unknown_esp_406e8b - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406e8b - 8) = 0x4042d8;
                *(uint32_t*)(unknown_esp_406e8b - 0xc) = unknown_ebx_406e8b;
                *(uint32_t*)(unknown_esp_406e8b - 0x10) = unknown_eax_406e8b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v66 = g_40b024;
            if (v66 == 0) {
                *(uint32_t*)(unknown_esp_406eb3 - 4) = 0x40b024;
                *(uint32_t*)(unknown_esp_406eb3 - 8) = 0x402bbc;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                v66 = g_40b024;
            }
            uint32_t v67 = *(uint32_t*)v66;
            *(uint32_t*)(unknown_esp_406eb3 - 4) = v66;
            ((uint32_t (*)())*(uint32_t*)(v67 + 0x314))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406eda - 4) = unknown_eax_406eda;
            *(uint32_t*)(unknown_esp_406eda - 8) = unknown_ebp_406eda - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406ee5 - 0x6c) = 0;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406efc - 4) = unknown_ebp_406efc - 0x70;
            *(uint32_t*)(unknown_esp_406efc - 8) = unknown_ebp_406efc - 0x6c;
            *(uint32_t*)(unknown_esp_406efc - 0xc) = unknown_ebp_406efc - 0x20;
            *(uint32_t*)(unknown_esp_406efc - 0x10) = unknown_esi_406efc;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406efc - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406f0b < 0) {
                *(uint32_t*)(unknown_esp_406f0b - 4) = 0x708;
                *(uint32_t*)(unknown_esp_406f0b - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_406f0b - 0xc) = unknown_esi_406f0b;
                *(uint32_t*)(unknown_esp_406f0b - 0x10) = unknown_eax_406f0b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v68 = *(uint32_t*)unknown_ebx_406f0b;
            *(uint32_t*)(unknown_esp_406f0b - 4) = *(uint32_t*)(unknown_ebp_406f0b - 0x70);
            *(uint32_t*)(unknown_esp_406f0b - 8) = unknown_ebx_406f0b;
            ((uint32_t (*)())*(uint32_t*)(v68 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406f2e < 0) {
                *(uint32_t*)(unknown_esp_406f2e - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406f2e - 8) = 0x4042d8;
                *(uint32_t*)(unknown_esp_406f2e - 0xc) = unknown_ebx_406f2e;
                *(uint32_t*)(unknown_esp_406f2e - 0x10) = unknown_eax_406f2e;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v69 = g_40b024;
            if (v69 == 0) {
                *(uint32_t*)(unknown_esp_406f56 - 4) = 0x40b024;
                *(uint32_t*)(unknown_esp_406f56 - 8) = 0x402bbc;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                v69 = g_40b024;
            }
            uint32_t v70 = *(uint32_t*)v69;
            *(uint32_t*)(unknown_esp_406f56 - 4) = v69;
            ((uint32_t (*)())*(uint32_t*)(v70 + 0x310))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_406f7d - 4) = unknown_eax_406f7d;
            *(uint32_t*)(unknown_esp_406f7d - 8) = unknown_ebp_406f7d - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406f88 - 0x78) = unknown_eax_406f88;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_406fa5 - 4) = unknown_ebp_406fa5 - 0x28;
            *(uint32_t*)(unknown_esp_406fa5 - 8) = unknown_ebp_406fa5 - 0x24;
            *(uint32_t*)(unknown_esp_406fa5 - 0xc) = unknown_ebp_406fa5 - 0x20;
            *(uint32_t*)(unknown_esp_406fa5 - 0x10) = unknown_esi_406fa5 + 0x38;
            *(uint32_t*)(unknown_esp_406fa5 - 0x14) = unknown_esi_406fa5;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406fa5 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406fb8 < 0) {
                *(uint32_t*)(unknown_esp_406fb8 - 4) = 0x700;
                *(uint32_t*)(unknown_esp_406fb8 - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_406fb8 - 0xc) = unknown_esi_406fb8;
                *(uint32_t*)(unknown_esp_406fb8 - 0x10) = unknown_eax_406fb8;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_406fb8 - 4) = *(uint32_t*)(unknown_ebp_406fb8 - 0x28);
            __vbaI2Str(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaI2Str has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_406fda - 0xb0) = unknown_ebx_406fda;
            uint32_t v71 = *(uint32_t*)(unknown_ebp_406fda - 0x78);
            uint32_t v72 = *(uint32_t*)(unknown_ebp_406fda - 0xb0);
            *(uint32_t*)(unknown_esp_406fda - 4) = unknown_eax_406fda;
            *(uint32_t*)(unknown_esp_406fda - 8) = v71;
            ((uint32_t (*)())*(uint32_t*)(v72 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_406ff1 < 0) {
                *(uint32_t*)(unknown_esp_406ff1 - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_406ff1 - 8) = 0x4042d8;
                *(uint32_t*)(unknown_esp_406ff1 - 0xc) = unknown_ebx_406ff1;
                *(uint32_t*)(unknown_esp_406ff1 - 0x10) = unknown_eax_406ff1;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_406ff1 - 4) = unknown_ebp_406ff1 - 0x28;
            *(uint32_t*)(unknown_esp_406ff1 - 8) = unknown_ebp_406ff1 - 0x24;
            *(uint32_t*)(unknown_esp_406ff1 - 0xc) = unknown_ebp_406ff1 - 0x20;
            *(uint32_t*)(unknown_esp_406ff1 - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v73 = g_40b024;
            if (v73 == 0) {
                *(uint32_t*)(unknown_esp_407027 - 4) = 0x40b024;
                *(uint32_t*)(unknown_esp_407027 - 8) = 0x402bbc;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                v73 = g_40b024;
            }
            uint32_t v74 = *(uint32_t*)v73;
            *(uint32_t*)(unknown_esp_407027 - 4) = v73;
            ((uint32_t (*)())*(uint32_t*)(v74 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_40704e - 4) = unknown_eax_40704e;
            *(uint32_t*)(unknown_esp_40704e - 8) = unknown_ebp_40704e - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_407059 - 0x6c) = 0;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_407070 - 4) = unknown_ebp_407070 - 0x70;
            uint32_t v75 = *(uint32_t*)(unknown_ebp_407070 - 0xa0);
            *(uint32_t*)(unknown_esp_407070 - 8) = unknown_ebp_407070 - 0x6c;
            *(uint32_t*)(unknown_esp_407070 - 0xc) = unknown_ebp_407070 - 0x20;
            uint32_t v76 = *(uint32_t*)(v75 + 0x708);
            *(uint32_t*)(unknown_esp_407070 - 0x10) = unknown_esi_407070;
            *(uint32_t*)(unknown_ebp_407070 - 0xac) = v76;
            ((uint32_t (*)())v76)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_407091 < 0) {
                *(uint32_t*)(unknown_esp_407091 - 4) = 0x708;
                *(uint32_t*)(unknown_esp_407091 - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_407091 - 0xc) = unknown_esi_407091;
                *(uint32_t*)(unknown_esp_407091 - 0x10) = unknown_eax_407091;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v77 = *(uint32_t*)unknown_ebx_407091;
            *(uint32_t*)(unknown_esp_407091 - 4) = *(uint32_t*)(unknown_ebp_407091 - 0x70);
            *(uint32_t*)(unknown_esp_407091 - 8) = unknown_ebx_407091;
            ((uint32_t (*)())*(uint32_t*)(v77 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4070b0 < 0) {
                *(uint32_t*)(unknown_esp_4070b0 - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_4070b0 - 8) = 0x4042d8;
                *(uint32_t*)(unknown_esp_4070b0 - 0xc) = unknown_ebx_4070b0;
                *(uint32_t*)(unknown_esp_4070b0 - 0x10) = unknown_eax_4070b0;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v78 = g_40b024;
            if (v78 == 0) {
                *(uint32_t*)(unknown_esp_4070d8 - 4) = 0x40b024;
                *(uint32_t*)(unknown_esp_4070d8 - 8) = 0x402bbc;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                v78 = g_40b024;
            }
            uint32_t v79 = *(uint32_t*)v78;
            *(uint32_t*)(unknown_esp_4070d8 - 4) = v78;
            ((uint32_t (*)())*(uint32_t*)(v79 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_4070ff - 4) = unknown_eax_4070ff;
            *(uint32_t*)(unknown_esp_4070ff - 8) = unknown_ebp_4070ff - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_40710a - 0x6c) = 0;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_407121 - 4) = unknown_ebp_407121 - 0x70;
            *(uint32_t*)(unknown_esp_407121 - 8) = unknown_ebp_407121 - 0x6c;
            *(uint32_t*)(unknown_esp_407121 - 0xc) = unknown_ebp_407121 - 0x20;
            *(uint32_t*)(unknown_esp_407121 - 0x10) = unknown_esi_407121;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_407121 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_407130 < 0) {
                *(uint32_t*)(unknown_esp_407130 - 4) = 0x708;
                *(uint32_t*)(unknown_esp_407130 - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_407130 - 0xc) = unknown_esi_407130;
                *(uint32_t*)(unknown_esp_407130 - 0x10) = unknown_eax_407130;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v80 = *(uint32_t*)unknown_ebx_407130;
            *(uint32_t*)(unknown_esp_407130 - 4) = *(uint32_t*)(unknown_ebp_407130 - 0x70);
            *(uint32_t*)(unknown_esp_407130 - 8) = unknown_ebx_407130;
            ((uint32_t (*)())*(uint32_t*)(v80 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_407153 < 0) {
                *(uint32_t*)(unknown_esp_407153 - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_407153 - 8) = 0x4042d8;
                *(uint32_t*)(unknown_esp_407153 - 0xc) = unknown_ebx_407153;
                *(uint32_t*)(unknown_esp_407153 - 0x10) = unknown_eax_407153;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            uint32_t v81 = *(uint32_t*)(unknown_ebp_40717b - 0xa0);
            *(uint32_t*)(unknown_esp_40717b - 4) = unknown_esi_40717b;
            ((uint32_t (*)())*(uint32_t*)(v81 + 0x350))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_407188 - 4) = unknown_eax_407188;
            *(uint32_t*)(unknown_esp_407188 - 8) = unknown_ebp_407188 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_407193 - 0x6c) = 0;
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4071aa - 4) = unknown_ebp_4071aa - 0x70;
            *(uint32_t*)(unknown_esp_4071aa - 8) = unknown_ebp_4071aa - 0x6c;
            *(uint32_t*)(unknown_esp_4071aa - 0xc) = unknown_ebp_4071aa - 0x20;
            *(uint32_t*)(unknown_esp_4071aa - 0x10) = unknown_esi_4071aa;
            ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4071aa - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4071b9 < 0) {
                *(uint32_t*)(unknown_esp_4071b9 - 4) = 0x708;
                *(uint32_t*)(unknown_esp_4071b9 - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_4071b9 - 0xc) = unknown_esi_4071b9;
                *(uint32_t*)(unknown_esp_4071b9 - 0x10) = unknown_eax_4071b9;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v82 = *(uint32_t*)unknown_ebx_4071b9;
            *(uint32_t*)(unknown_esp_4071b9 - 4) = *(uint32_t*)(unknown_ebp_4071b9 - 0x70);
            *(uint32_t*)(unknown_esp_4071b9 - 8) = unknown_ebx_4071b9;
            ((uint32_t (*)())*(uint32_t*)(v82 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4071dc < 0) {
                *(uint32_t*)(unknown_esp_4071dc - 4) = 0xe4;
                *(uint32_t*)(unknown_esp_4071dc - 8) = 0x4042d8;
                *(uint32_t*)(unknown_esp_4071dc - 0xc) = unknown_ebx_4071dc;
                *(uint32_t*)(unknown_esp_4071dc - 0x10) = unknown_eax_4071dc;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v83 = g_40b038;
            if (v83 == 0) {
                *(uint32_t*)(unknown_esp_407204 - 4) = 0x40b038;
                *(uint32_t*)(unknown_esp_407204 - 8) = 0x4022f8;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                v83 = g_40b038;
            }
            uint32_t v84 = *(uint32_t*)v83;
            *(uint32_t*)(unknown_esp_407204 - 4) = v83;
            ((uint32_t (*)())*(uint32_t*)(v84 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_40722b - 4) = unknown_eax_40722b;
            *(uint32_t*)(unknown_esp_40722b - 8) = unknown_ebp_40722b - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_407236 - 4) = unknown_eax_407236;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_407236 + 0x1e8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_407241 < 0) {
                *(uint32_t*)(unknown_esp_407241 - 4) = 0x1e8;
                *(uint32_t*)(unknown_esp_407241 - 8) = 0x404558;
                *(uint32_t*)(unknown_esp_407241 - 0xc) = unknown_edi_407241;
                *(uint32_t*)(unknown_esp_407241 - 0x10) = unknown_eax_407241;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_407260 - 0x88) = 1;
            *(uint32_t*)(unknown_ebp_407260 - 0x18) = 0x1f4;
            v85 = 0x1f4;
            while ((int16_t)v85 <= 0x3e7) {
                uint32_t v86 = *(uint32_t*)(unknown_ebp_407260 - 0xa0);
                *(uint32_t*)(unknown_esp_407260 - 4) = unknown_esi_407260;
                ((uint32_t (*)())*(uint32_t*)(v86 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                *(uint32_t*)(unknown_esp_407299 - 4) = unknown_eax_407299;
                *(uint32_t*)(unknown_esp_407299 - 8) = unknown_ebp_407299 - 0x34;
                __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                *(uint32_t*)(unknown_ebp_4072a0 - 0x78) = unknown_eax_4072a0;
                __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                *(uint32_t*)(unknown_esp_4072b1 - 4) = 0x40456c;
                *(uint32_t*)(unknown_esp_4072b1 - 8) = unknown_ebx_4072b1;
                __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
                __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                *(uint32_t*)(unknown_esp_4072c8 - 4) = unknown_eax_4072c8;
                __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                *(uint32_t*)(unknown_esp_4072d6 - 4) = unknown_ebp_4072d6 - 0x2c;
                *(uint32_t*)(unknown_esp_4072d6 - 8) = unknown_ebp_4072d6 - 0x28;
                *(uint32_t*)(unknown_esp_4072d6 - 0xc) = unknown_ebp_4072d6 - 0x24;
                *(uint32_t*)(unknown_esp_4072d6 - 0x10) = unknown_esi_4072d6 + 0x38;
                *(uint32_t*)(unknown_esp_4072d6 - 0x14) = unknown_esi_4072d6;
                ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4072d6 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                if ((int32_t)unknown_eax_4072e9 < 0) {
                    *(uint32_t*)(unknown_esp_4072e9 - 4) = 0x700;
                    *(uint32_t*)(unknown_esp_4072e9 - 8) = 0x403e50;
                    *(uint32_t*)(unknown_esp_4072e9 - 0xc) = unknown_esi_4072e9;
                    *(uint32_t*)(unknown_esp_4072e9 - 0x10) = unknown_eax_4072e9;
                    __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                }
                *(uint32_t*)(unknown_ebp_4072e9 - 0x40) = *(uint32_t*)(unknown_ebp_4072e9 - 0x2c);
                *(uint32_t*)(unknown_esp_4072e9 - 4) = unknown_ebp_4072e9 - 0x48;
                *(uint32_t*)(unknown_esp_4072e9 - 8) = unknown_ebp_4072e9 - 0x58;
                *(uint32_t*)(unknown_ebp_4072e9 - 0x2c) = 0;
                *(uint32_t*)(unknown_ebp_4072e9 - 0x48) = 8;
                MSVBVM50_ordinal_520(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                *(uint32_t*)(unknown_esp_407321 - 4) = unknown_ebp_407321 - 0x58;
                *(uint32_t*)(unknown_esp_407321 - 8) = unknown_ebp_407321 - 0x30;
                __vbaStrVarVal(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarVal has no decoration or prototype */
                *(uint32_t*)(unknown_ebp_407334 - 0xb4) = unknown_ebx_407334;
                uint32_t v87 = *(uint32_t*)(unknown_ebp_407334 - 0x78);
                uint32_t v88 = *(uint32_t*)(unknown_ebp_407334 - 0xb4);
                *(uint32_t*)(unknown_esp_407334 - 4) = unknown_eax_407334;
                *(uint32_t*)(unknown_esp_407334 - 8) = v87;
                ((uint32_t (*)())*(uint32_t*)(v88 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                if ((int32_t)unknown_eax_40734b < 0) {
                    *(uint32_t*)(unknown_esp_40734b - 4) = 0xa4;
                    *(uint32_t*)(unknown_esp_40734b - 8) = 0x40422c;
                    *(uint32_t*)(unknown_esp_40734b - 0xc) = unknown_ebx_40734b;
                    *(uint32_t*)(unknown_esp_40734b - 0x10) = unknown_eax_40734b;
                    __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                }
                *(uint32_t*)(unknown_esp_40734b - 4) = unknown_ebp_40734b - 0x30;
                *(uint32_t*)(unknown_esp_40734b - 8) = unknown_ebp_40734b - 0x28;
                *(uint32_t*)(unknown_esp_40734b - 0xc) = unknown_ebp_40734b - 0x24;
                *(uint32_t*)(unknown_esp_40734b - 0x10) = unknown_ebp_40734b - 0x20;
                *(uint32_t*)(unknown_esp_40734b - 0x14) = 4;
                __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
                __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
                *(uint32_t*)(unknown_esp_407385 - 4) = unknown_ebp_407385 - 0x58;
                *(uint32_t*)(unknown_esp_407385 - 8) = unknown_ebp_407385 - 0x48;
                *(uint32_t*)(unknown_esp_407385 - 0xc) = 2;
                __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
                uint32_t v89 = *(uint32_t*)(unknown_ebp_407395 - 0xa0);
                *(uint32_t*)(unknown_esp_407395 + 8) = unknown_esi_407395;
                ((uint32_t (*)())*(uint32_t*)(v89 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                *(uint32_t*)(unknown_esp_4073a5 - 4) = unknown_eax_4073a5;
                *(uint32_t*)(unknown_esp_4073a5 - 8) = unknown_ebp_4073a5 - 0x34;
                __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                *(uint32_t*)(unknown_esp_4073b0 - 4) = unknown_ebp_4073b0 - 0x20;
                *(uint32_t*)(unknown_esp_4073b0 - 8) = unknown_eax_4073b0;
                ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4073b0 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                if ((int32_t)unknown_eax_4073bf < 0) {
                    *(uint32_t*)(unknown_esp_4073bf - 4) = 0xa0;
                    *(uint32_t*)(unknown_esp_4073bf - 8) = 0x40422c;
                    *(uint32_t*)(unknown_esp_4073bf - 0xc) = unknown_ebx_4073bf;
                    *(uint32_t*)(unknown_esp_4073bf - 0x10) = unknown_eax_4073bf;
                    __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                }
                *(uint32_t*)(unknown_ebp_4073bf - 0x20) = 0;
                __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
                *(uint32_t*)(unknown_esp_4073ed - 4) = *(uint32_t*)(unknown_ebp_4073ed - 0x1c);
                *(uint32_t*)(unknown_esp_4073ed - 8) = 0x4045cc;
                __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
                v90 = *(uint32_t*)(unknown_ebp_4073fc - 0x18);
                if (unknown_eax_4073fc == 0) {
                    if (v90 == 0x3e7) {
                        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                        v90 = unknown_ebx_407418;
                    }
                    if (v90 == 0x3e6) {
                        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                        v90 = unknown_ebx_40742d;
                    }
                    if (v90 == 0x3e5) __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                }
                *(uint32_t*)(unknown_esp_4073fc - 4) = *(uint32_t*)(unknown_ebp_4073fc - 0x1c);
                *(uint32_t*)(unknown_esp_4073fc - 8) = 0x4045cc;
                __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
                if (unknown_eax_407451 == 0) {
                    v91 = unknown_ebx_407451;
                } else {
                    v92 = g_40b038;
                    if (v92 == 0) {
                        *(uint32_t*)(unknown_esp_407451 - 4) = 0x40b038;
                        *(uint32_t*)(unknown_esp_407451 - 8) = 0x4022f8;
                        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                        v92 = g_40b038;
                    }
                    uint32_t v93 = *(uint32_t*)v92;
                    *(uint32_t*)(unknown_esp_407451 - 4) = v92;
                    ((uint32_t (*)())*(uint32_t*)(v93 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    *(uint32_t*)(unknown_esp_407480 - 4) = unknown_eax_407480;
                    *(uint32_t*)(unknown_esp_407480 - 8) = unknown_ebp_407480 - 0x34;
                    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                    *(uint32_t*)(unknown_ebp_40748b - 0x74) = unknown_eax_40748b;
                    *(uint32_t*)(unknown_esp_40748b - 0x10) = 0xa;
                    *(uint32_t*)(unknown_esp_40748b - 0xc) = *(uint32_t*)(unknown_ebp_40748b - 0x64);
                    *(uint32_t*)(unknown_esp_40748b - 0x14) = *(uint32_t*)(unknown_ebp_40748b - 0x18);
                    *(uint32_t*)(unknown_esp_40748b - 8) = 0x80020004;
                    *(uint32_t*)(unknown_esp_40748b - 4) = *(uint32_t*)(unknown_ebp_40748b - 0x5c);
                    __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_4074c5 - 4) = unknown_eax_4074c5;
                    *(uint32_t*)(unknown_esp_4074c5 - 8) = 0x4046cc;
                    __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_4074d8 - 4) = unknown_eax_4074d8;
                    *(uint32_t*)(unknown_esp_4074d8 - 8) = *(uint32_t*)(unknown_ebp_4074d8 - 0x1c);
                    __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_ebp_4074ea - 0xb8) = unknown_ebx_4074ea;
                    uint32_t v94 = *(uint32_t*)(unknown_ebp_4074ea - 0x74);
                    uint32_t v95 = *(uint32_t*)(unknown_ebp_4074ea - 0xb8);
                    *(uint32_t*)(unknown_esp_4074ea - 4) = unknown_eax_4074ea;
                    *(uint32_t*)(unknown_esp_4074ea - 8) = v94;
                    ((uint32_t (*)())*(uint32_t*)(v95 + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_eax_4074fd < 0) {
                        *(uint32_t*)(unknown_esp_4074fd - 4) = 0x1ec;
                        *(uint32_t*)(unknown_esp_4074fd - 8) = 0x404558;
                        *(uint32_t*)(unknown_esp_4074fd - 0xc) = unknown_ebx_4074fd;
                        *(uint32_t*)(unknown_esp_4074fd - 0x10) = unknown_eax_4074fd;
                        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                    }
                    *(uint32_t*)(unknown_esp_4074fd - 4) = unknown_ebp_4074fd - 0x28;
                    *(uint32_t*)(unknown_esp_4074fd - 8) = unknown_ebp_4074fd - 0x24;
                    *(uint32_t*)(unknown_esp_4074fd - 0xc) = unknown_ebp_4074fd - 0x20;
                    *(uint32_t*)(unknown_esp_4074fd - 0x10) = 3;
                    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
                    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
                    v91 = *(uint32_t*)(unknown_ebp_407533 - 0x18);
                }
                uint16_t v96 = v91;
                v85 = (unknown_edx_407451 & 0xffff0000) | (uint16_t)(*(uint16_t*)(unknown_ebp_407451 - 0x88) + v96);
                if (__x86_cond_o(__flags_x86_add_add16(*(uint16_t*)(unknown_ebp_407451 - 0x88), v96))) {
                    __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_4075cc - 4) = unknown_ebp_4075cc;
                    *(uint32_t*)(unknown_esp_4075cc - 0x14) = 0x401166;
                    *(uint32_t*)(unknown_esp_4075cc - 0x18) = *(uint32_t*)((uint32_t)unknown_fs_base_4075cc);
                    *(uint32_t*)((uint32_t)unknown_fs_base_4075cc) = unknown_esp_4075cc - 0x18;
                    *(uint32_t*)(unknown_esp_4075cc - 0x44) = unknown_ebx_4075cc;
                    *(uint32_t*)(unknown_esp_4075cc - 0x48) = unknown_esi_4075cc;
                    uint32_t v97 = *(uint32_t*)(unknown_esp_4075cc + 4);
                    *(uint32_t*)(unknown_esp_4075cc - 0x4c) = unknown_edi_4075cc;
                    *(uint32_t*)(unknown_esp_4075cc - 0x10) = unknown_esp_4075cc - 0x4c;
                    uint32_t v98 = *(uint32_t*)v97;
                    *(uint32_t*)(unknown_esp_4075cc - 0xc) = 0x401020;
                    *(uint32_t*)(unknown_esp_4075cc - 0x50) = v97;
                    *(uint32_t*)(unknown_esp_4075cc - 8) = 0;
                    ((uint32_t (*)())*(uint32_t*)(v98 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    uint32_t v99 = *(uint32_t*)(unknown_ebp_407614 + 0x18);
                    *(uint32_t*)(unknown_esp_407614 - 4) = unknown_ebp_407614 - 0x18;
                    *(uint32_t*)(unknown_esp_407614 - 8) = 0x64;
                    *(uint32_t*)(unknown_ebp_407614 - 0x1c) = *(uint32_t*)(unknown_ebp_407614 - 0x20) = *(uint32_t*)(unknown_ebp_407614 - 0x24) = *(uint32_t*)(unknown_ebp_407614 - 0x28) = *(uint32_t*)(unknown_ebp_407614 - 0x2c) = *(uint32_t*)(unknown_ebp_407614 - 0x30) = *(uint32_t*)(unknown_ebp_407614 - 0x34) = unknown_edi_407614;
                    *(uint32_t*)v99 = unknown_edi_407614;
                    __vbaFixstrConstruct(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFixstrConstruct has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_407637 - 4) = *(uint32_t*)(unknown_esi_407637 + 0x34);
                    *(uint32_t*)(unknown_esp_407637 - 8) = unknown_ebp_407637 - 0x34;
                    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
                    uint32_t v100 = *(uint32_t*)(unknown_ebp_40764e - 0x18);
                    *(uint32_t*)(unknown_esp_40764e - 4) = unknown_eax_40764e;
                    *(uint32_t*)(unknown_esp_40764e - 8) = 0x63;
                    *(uint32_t*)(unknown_esp_40764e - 0xc) = v100;
                    *(uint32_t*)(unknown_esp_40764e - 0x10) = unknown_ebp_40764e - 0x2c;
                    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
                    uint32_t v101 = *(uint32_t*)(unknown_ebp_40765b + 0x14);
                    *(uint32_t*)(unknown_esp_40765b - 4) = unknown_eax_40765b;
                    *(uint32_t*)(unknown_esp_40765b - 8) = *(uint32_t*)v101;
                    *(uint32_t*)(unknown_esp_40765b - 0xc) = unknown_ebp_40765b - 0x28;
                    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
                    uint32_t v102 = *(uint32_t*)(unknown_ebp_407668 + 0x10);
                    *(uint32_t*)(unknown_esp_407668 - 4) = unknown_eax_407668;
                    *(uint32_t*)(unknown_esp_407668 - 8) = *(uint32_t*)v102;
                    *(uint32_t*)(unknown_esp_407668 - 0xc) = unknown_ebp_407668 - 0x24;
                    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
                    uint32_t v103 = *(uint32_t*)(unknown_ebp_407675 + 0xc);
                    *(uint32_t*)(unknown_esp_407675 - 4) = unknown_eax_407675;
                    *(uint32_t*)(unknown_esp_407675 - 8) = *(uint32_t*)v103;
                    *(uint32_t*)(unknown_esp_407675 - 0xc) = unknown_ebp_407675 - 0x20;
                    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_407682 - 4) = unknown_eax_407682;
                    sub_404064(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404064's returns are not understood (tail) */
                    __vbaSetSystemError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaSetSystemError has no decoration or prototype */
                    uint32_t v104 = *(uint32_t*)(unknown_ebp_40768a + 0xc);
                    *(uint32_t*)(unknown_esp_40768a - 4) = *(uint32_t*)(unknown_ebp_40768a - 0x20);
                    *(uint32_t*)(unknown_esp_40768a - 8) = v104;
                    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
                    uint32_t v105 = *(uint32_t*)(unknown_ebp_40769e + 0x10);
                    *(uint32_t*)(unknown_esp_40769e - 4) = *(uint32_t*)(unknown_ebp_40769e - 0x24);
                    *(uint32_t*)(unknown_esp_40769e - 8) = v105;
                    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
                    uint32_t v106 = *(uint32_t*)(unknown_ebp_4076a8 + 0x14);
                    *(uint32_t*)(unknown_esp_4076a8 - 4) = *(uint32_t*)(unknown_ebp_4076a8 - 0x28);
                    *(uint32_t*)(unknown_esp_4076a8 - 8) = v106;
                    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_4076b2 - 4) = *(uint32_t*)(unknown_ebp_4076b2 - 0x2c);
                    *(uint32_t*)(unknown_esp_4076b2 - 8) = unknown_ebp_4076b2 - 0x30;
                    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_4076bc - 4) = unknown_eax_4076bc;
                    *(uint32_t*)(unknown_esp_4076bc - 8) = *(uint32_t*)(unknown_ebp_4076bc - 0x18);
                    *(uint32_t*)(unknown_esp_4076bc - 0xc) = unknown_edi_4076bc;
                    __vbaLsetFixstr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLsetFixstr has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_4076c4 - 4) = *(uint32_t*)(unknown_ebp_4076c4 - 0x34);
                    *(uint32_t*)(unknown_esp_4076c4 - 8) = unknown_ebx_4076c4;
                    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_4076cf - 4) = unknown_ebp_4076cf - 0x34;
                    *(uint32_t*)(unknown_esp_4076cf - 8) = unknown_ebp_4076cf - 0x30;
                    *(uint32_t*)(unknown_esp_4076cf - 0xc) = unknown_ebp_4076cf - 0x2c;
                    *(uint32_t*)(unknown_esp_4076cf - 0x10) = unknown_ebp_4076cf - 0x28;
                    *(uint32_t*)(unknown_esp_4076cf - 0x14) = unknown_ebp_4076cf - 0x24;
                    *(uint32_t*)(unknown_esp_4076cf - 0x18) = unknown_ebp_4076cf - 0x20;
                    *(uint32_t*)(unknown_esp_4076cf - 0x1c) = 6;
                    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
                    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_4076fa - 4) = 0x407744;
                    __jump_indirect(g_40e26c);
                }
                *(uint32_t*)(unknown_ebp_407451 - 0x18) = v85;
            }
            *(uint32_t*)(unknown_esp_407260 - 4) = 0x4075ad;
            __jump_indirect(g_40e26c);
        }
        *(uint32_t*)(unknown_esp_4066e3 - 8) = (unknown_edx_4066e3 & 0xffff0000) | (uint16_t)(v40 - 1);
        *(uint32_t*)(unknown_esp_4066e3 - 0xc) = unknown_eax_4066e3;
        ((uint32_t (*)())*(uint32_t*)(v41 + 0xe8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4066ff < 0) {
            *(uint32_t*)(unknown_esp_4066ff - 4) = 0xe8;
            *(uint32_t*)(unknown_esp_4066ff - 8) = 0x404558;
            *(uint32_t*)(unknown_esp_4066ff - 0xc) = unknown_ebx_4066ff;
            *(uint32_t*)(unknown_esp_4066ff - 0x10) = unknown_eax_4066ff;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_4066ff - 0x20) = 0;
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        uint32_t v107 = *(uint32_t*)(unknown_ebp_40672b - 0x18);
        *(uint32_t*)(unknown_esp_40672b - 4) = 3;
        *(uint32_t*)(unknown_esp_40672b - 8) = v107;
        MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_406742 - 4) = *(uint32_t*)(unknown_ebp_406742 - 0x18);
        __vbaLenBstr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLenBstr has no decoration or prototype */
        uint32_t v108 = *(uint32_t*)(unknown_ebp_406748 - 0x18);
        if (__x86_cond_o(__flags_x86_subtract_subtract32(unknown_eax_406748, 6))) goto L_40683d;
        *(uint32_t*)(unknown_esp_406748 - 4) = unknown_eax_406748 - 6;
        *(uint32_t*)(unknown_esp_406748 - 8) = v108;
        MSVBVM50_ordinal_618(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_406767 - 4) = 0x40456c;
        *(uint32_t*)(unknown_ebp_406767 - 0x2c) = unknown_ebx_406767;
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_406777 - 4) = unknown_eax_406777;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_406785 - 4) = unknown_ebp_406785 - 0x28;
        *(uint32_t*)(unknown_esp_406785 - 8) = unknown_ebp_406785 - 0x24;
        *(uint32_t*)(unknown_esp_406785 - 0xc) = unknown_esi_406785 + 0x38;
        *(uint32_t*)(unknown_esp_406785 - 0x10) = unknown_esi_406785;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406785 - 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_406794 < (int32_t)unknown_ebx_406794) {
            *(uint32_t*)(unknown_esp_406794 - 4) = 0x70c;
            *(uint32_t*)(unknown_esp_406794 - 8) = 0x403e50;
            *(uint32_t*)(unknown_esp_406794 - 0xc) = unknown_esi_406794;
            *(uint32_t*)(unknown_esp_406794 - 0x10) = unknown_eax_406794;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_406794 - 4) = unknown_ebp_406794 - 0x2c;
        *(uint32_t*)(unknown_esp_406794 - 8) = unknown_ebp_406794 - 0x28;
        *(uint32_t*)(unknown_esp_406794 - 0xc) = unknown_ebp_406794 - 0x24;
        *(uint32_t*)(unknown_esp_406794 - 0x10) = unknown_ebp_406794 - 0x20;
        *(uint32_t*)(unknown_esp_406794 - 0x14) = 4;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        v37 = unknown_esp_4067c2 + 0x14;
        uint16_t v109 = *(uint16_t*)(unknown_ebp_4067c2 - 0x1c);
        if (__x86_cond_o(__flags_x86_add_add16(1, v109))) goto L_40683d;
        *(uint32_t*)(unknown_ebp_4067c2 - 0x1c) = (uint16_t)(v109 + 1);
    }
    *(uint32_t*)(v37 - 4) = 0x40681e;
    __jump_indirect(g_40e26c);
}

/* 0x406850 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_406850(uint32_t stack_4) {
    extern uint32_t g_40e26c, g_40b024, g_40b038;
    uint16_t v49, v50;
    uint32_t v51;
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
    uint32_t v2 = *(uint32_t*)(unknown_edi_40688d + 0x30c);
    *(uint32_t*)(unknown_esp_40688d - 4) = unknown_esi_40688d;
    *(uint32_t*)(unknown_ebp_40688d - 0x1c) = *(uint32_t*)(unknown_ebp_40688d - 0x20) = *(uint32_t*)(unknown_ebp_40688d - 0x24) = *(uint32_t*)(unknown_ebp_40688d - 0x28) = *(uint32_t*)(unknown_ebp_40688d - 0x2c) = *(uint32_t*)(unknown_ebp_40688d - 0x30) = *(uint32_t*)(unknown_ebp_40688d - 0x34) = *(uint32_t*)(unknown_ebp_40688d - 0x38) = unknown_ebx_40688d;
    *(uint32_t*)(unknown_ebp_40688d - 0x48) = *(uint32_t*)(unknown_ebp_40688d - 0x58) = *(uint32_t*)(unknown_ebp_40688d - 0x68) = *(uint32_t*)(unknown_ebp_40688d - 0x6c) = *(uint32_t*)(unknown_ebp_40688d - 0x70) = unknown_ebx_40688d;
    *(uint32_t*)(unknown_ebp_40688d - 0xa4) = v2;
    ((uint32_t (*)())v2)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4068c4 - 4) = unknown_eax_4068c4;
    *(uint32_t*)(unknown_esp_4068c4 - 8) = unknown_ebp_4068c4 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4068cb - 4) = unknown_ebp_4068cb - 0x38;
    *(uint32_t*)(unknown_esp_4068cb - 8) = unknown_ebx_4068cb;
    uint32_t v3 = *(uint32_t*)unknown_eax_4068cb;
    *(uint32_t*)(unknown_esp_4068cb - 0xc) = unknown_eax_4068cb;
    ((uint32_t (*)())*(uint32_t*)(v3 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4068db < (int32_t)unknown_ebx_4068db) {
        *(uint32_t*)(unknown_esp_4068db - 4) = 0x40;
        *(uint32_t*)(unknown_esp_4068db - 8) = 0x40421c;
        *(uint32_t*)(unknown_esp_4068db - 0xc) = unknown_edi_4068db;
        *(uint32_t*)(unknown_esp_4068db - 0x10) = unknown_eax_4068db;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_4068db - 0x80) = *(uint32_t*)(unknown_ebp_4068db - 0x38);
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_40690f - 0xa0);
    *(uint32_t*)(unknown_esp_40690f - 4) = unknown_ebp_40690f - 0x28;
    uint32_t v5 = *(uint32_t*)(v4 + 0x700);
    *(uint32_t*)(unknown_esp_40690f - 8) = unknown_ebp_40690f - 0x24;
    *(uint32_t*)(unknown_esp_40690f - 0xc) = unknown_ebp_40690f - 0x20;
    *(uint32_t*)(unknown_esp_40690f - 0x10) = unknown_esi_40690f + 0x38;
    *(uint32_t*)(unknown_esp_40690f - 0x14) = unknown_esi_40690f;
    *(uint32_t*)(unknown_ebp_40690f - 0xa8) = v5;
    ((uint32_t (*)())v5)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406934 < (int32_t)unknown_ebx_406934) {
        *(uint32_t*)(unknown_esp_406934 - 4) = 0x700;
        *(uint32_t*)(unknown_esp_406934 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406934 - 0xc) = unknown_esi_406934;
        *(uint32_t*)(unknown_esp_406934 - 0x10) = unknown_eax_406934;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v6 = *(uint32_t*)(unknown_ebp_406934 - 0x80);
    *(uint32_t*)(unknown_esp_406934 - 4) = *(uint32_t*)(unknown_ebp_406934 - 0x28);
    *(uint32_t*)(unknown_esp_406934 - 8) = v6;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v6 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406956 < (int32_t)unknown_ebx_406956) {
        uint32_t v7 = *(uint32_t*)(unknown_ebp_406956 - 0x80);
        *(uint32_t*)(unknown_esp_406956 - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_406956 - 8) = 0x40422c;
        *(uint32_t*)(unknown_esp_406956 - 0xc) = v7;
        *(uint32_t*)(unknown_esp_406956 - 0x10) = unknown_eax_406956;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_406956 - 4) = unknown_ebp_406956 - 0x28;
    *(uint32_t*)(unknown_esp_406956 - 8) = unknown_ebp_406956 - 0x24;
    *(uint32_t*)(unknown_esp_406956 - 0xc) = unknown_ebp_406956 - 0x20;
    *(uint32_t*)(unknown_esp_406956 - 0x10) = 3;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406983 + 0xc) = unknown_ebp_406983 - 0x38;
    *(uint32_t*)(unknown_esp_406983 + 8) = unknown_ebp_406983 - 0x34;
    *(uint32_t*)(unknown_esp_406983 + 4) = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406996 + 8) = unknown_esi_406996;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406996 - 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4069a0 - 4) = unknown_eax_4069a0;
    *(uint32_t*)(unknown_esp_4069a0 - 8) = unknown_ebp_4069a0 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4069ab - 4) = unknown_ebp_4069ab - 0x38;
    *(uint32_t*)(unknown_esp_4069ab - 8) = 1;
    uint32_t v8 = *(uint32_t*)unknown_eax_4069ab;
    *(uint32_t*)(unknown_esp_4069ab - 0xc) = unknown_eax_4069ab;
    ((uint32_t (*)())*(uint32_t*)(v8 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4069bc < 0) {
        *(uint32_t*)(unknown_esp_4069bc - 4) = 0x40;
        *(uint32_t*)(unknown_esp_4069bc - 8) = 0x40421c;
        *(uint32_t*)(unknown_esp_4069bc - 0xc) = unknown_ebx_4069bc;
        *(uint32_t*)(unknown_esp_4069bc - 0x10) = unknown_eax_4069bc;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4069e7 - 4) = unknown_ebp_4069e7 - 0x28;
    *(uint32_t*)(unknown_esp_4069e7 - 8) = unknown_ebp_4069e7 - 0x24;
    *(uint32_t*)(unknown_esp_4069e7 - 0xc) = unknown_ebp_4069e7 - 0x20;
    *(uint32_t*)(unknown_esp_4069e7 - 0x10) = unknown_esi_4069e7 + 0x38;
    *(uint32_t*)(unknown_esp_4069e7 - 0x14) = unknown_esi_4069e7;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4069e7 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4069fa < 0) {
        *(uint32_t*)(unknown_esp_4069fa - 4) = 0x700;
        *(uint32_t*)(unknown_esp_4069fa - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_4069fa - 0xc) = unknown_esi_4069fa;
        *(uint32_t*)(unknown_esp_4069fa - 0x10) = unknown_eax_4069fa;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v9 = *(uint32_t*)unknown_ebx_4069fa;
    *(uint32_t*)(unknown_esp_4069fa - 4) = *(uint32_t*)(unknown_ebp_4069fa - 0x28);
    *(uint32_t*)(unknown_esp_4069fa - 8) = unknown_ebx_4069fa;
    ((uint32_t (*)())*(uint32_t*)(v9 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406a1d < 0) {
        *(uint32_t*)(unknown_esp_406a1d - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_406a1d - 8) = 0x40422c;
        *(uint32_t*)(unknown_esp_406a1d - 0xc) = unknown_ebx_406a1d;
        *(uint32_t*)(unknown_esp_406a1d - 0x10) = unknown_eax_406a1d;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_406a1d - 4) = unknown_ebp_406a1d - 0x28;
    *(uint32_t*)(unknown_esp_406a1d - 8) = unknown_ebp_406a1d - 0x24;
    *(uint32_t*)(unknown_esp_406a1d - 0xc) = unknown_ebp_406a1d - 0x20;
    *(uint32_t*)(unknown_esp_406a1d - 0x10) = 3;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406a47 + 0xc) = unknown_ebp_406a47 - 0x38;
    *(uint32_t*)(unknown_esp_406a47 + 8) = unknown_ebp_406a47 - 0x34;
    *(uint32_t*)(unknown_esp_406a47 + 4) = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406a5a + 8) = unknown_esi_406a5a;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406a5a - 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406a64 - 4) = unknown_eax_406a64;
    *(uint32_t*)(unknown_esp_406a64 - 8) = unknown_ebp_406a64 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406a6f - 4) = unknown_ebp_406a6f - 0x38;
    *(uint32_t*)(unknown_esp_406a6f - 8) = 2;
    uint32_t v10 = *(uint32_t*)unknown_eax_406a6f;
    *(uint32_t*)(unknown_esp_406a6f - 0xc) = unknown_eax_406a6f;
    ((uint32_t (*)())*(uint32_t*)(v10 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406a80 < 0) {
        *(uint32_t*)(unknown_esp_406a80 - 4) = 0x40;
        *(uint32_t*)(unknown_esp_406a80 - 8) = 0x40421c;
        *(uint32_t*)(unknown_esp_406a80 - 0xc) = unknown_ebx_406a80;
        *(uint32_t*)(unknown_esp_406a80 - 0x10) = unknown_eax_406a80;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406aab - 4) = unknown_ebp_406aab - 0x28;
    *(uint32_t*)(unknown_esp_406aab - 8) = unknown_ebp_406aab - 0x24;
    *(uint32_t*)(unknown_esp_406aab - 0xc) = unknown_ebp_406aab - 0x20;
    *(uint32_t*)(unknown_esp_406aab - 0x10) = unknown_esi_406aab + 0x38;
    *(uint32_t*)(unknown_esp_406aab - 0x14) = unknown_esi_406aab;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406aab - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406abe < 0) {
        *(uint32_t*)(unknown_esp_406abe - 4) = 0x700;
        *(uint32_t*)(unknown_esp_406abe - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406abe - 0xc) = unknown_esi_406abe;
        *(uint32_t*)(unknown_esp_406abe - 0x10) = unknown_eax_406abe;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v11 = *(uint32_t*)unknown_ebx_406abe;
    *(uint32_t*)(unknown_esp_406abe - 4) = *(uint32_t*)(unknown_ebp_406abe - 0x28);
    *(uint32_t*)(unknown_esp_406abe - 8) = unknown_ebx_406abe;
    ((uint32_t (*)())*(uint32_t*)(v11 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406ae1 < 0) {
        *(uint32_t*)(unknown_esp_406ae1 - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_406ae1 - 8) = 0x40422c;
        *(uint32_t*)(unknown_esp_406ae1 - 0xc) = unknown_ebx_406ae1;
        *(uint32_t*)(unknown_esp_406ae1 - 0x10) = unknown_eax_406ae1;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_406ae1 - 4) = unknown_ebp_406ae1 - 0x28;
    *(uint32_t*)(unknown_esp_406ae1 - 8) = unknown_ebp_406ae1 - 0x24;
    *(uint32_t*)(unknown_esp_406ae1 - 0xc) = unknown_ebp_406ae1 - 0x20;
    *(uint32_t*)(unknown_esp_406ae1 - 0x10) = 3;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406b0b + 0xc) = unknown_ebp_406b0b - 0x38;
    *(uint32_t*)(unknown_esp_406b0b + 8) = unknown_ebp_406b0b - 0x34;
    *(uint32_t*)(unknown_esp_406b0b + 4) = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406b1e + 8) = unknown_esi_406b1e;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406b1e - 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406b28 - 4) = unknown_eax_406b28;
    *(uint32_t*)(unknown_esp_406b28 - 8) = unknown_ebp_406b28 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406b33 - 4) = unknown_ebp_406b33 - 0x38;
    *(uint32_t*)(unknown_esp_406b33 - 8) = 3;
    uint32_t v12 = *(uint32_t*)unknown_eax_406b33;
    *(uint32_t*)(unknown_esp_406b33 - 0xc) = unknown_eax_406b33;
    ((uint32_t (*)())*(uint32_t*)(v12 + 0x40))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406b44 < 0) {
        *(uint32_t*)(unknown_esp_406b44 - 4) = 0x40;
        *(uint32_t*)(unknown_esp_406b44 - 8) = 0x40421c;
        *(uint32_t*)(unknown_esp_406b44 - 0xc) = unknown_ebx_406b44;
        *(uint32_t*)(unknown_esp_406b44 - 0x10) = unknown_eax_406b44;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406b6f - 4) = unknown_ebp_406b6f - 0x28;
    *(uint32_t*)(unknown_esp_406b6f - 8) = unknown_ebp_406b6f - 0x24;
    *(uint32_t*)(unknown_esp_406b6f - 0xc) = unknown_ebp_406b6f - 0x20;
    *(uint32_t*)(unknown_esp_406b6f - 0x10) = unknown_esi_406b6f + 0x38;
    *(uint32_t*)(unknown_esp_406b6f - 0x14) = unknown_esi_406b6f;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406b6f - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406b82 < 0) {
        *(uint32_t*)(unknown_esp_406b82 - 4) = 0x700;
        *(uint32_t*)(unknown_esp_406b82 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406b82 - 0xc) = unknown_esi_406b82;
        *(uint32_t*)(unknown_esp_406b82 - 0x10) = unknown_eax_406b82;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v13 = *(uint32_t*)unknown_ebx_406b82;
    *(uint32_t*)(unknown_esp_406b82 - 4) = *(uint32_t*)(unknown_ebp_406b82 - 0x28);
    *(uint32_t*)(unknown_esp_406b82 - 8) = unknown_ebx_406b82;
    ((uint32_t (*)())*(uint32_t*)(v13 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406ba5 < 0) {
        *(uint32_t*)(unknown_esp_406ba5 - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_406ba5 - 8) = 0x40422c;
        *(uint32_t*)(unknown_esp_406ba5 - 0xc) = unknown_ebx_406ba5;
        *(uint32_t*)(unknown_esp_406ba5 - 0x10) = unknown_eax_406ba5;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_406ba5 - 4) = unknown_ebp_406ba5 - 0x28;
    *(uint32_t*)(unknown_esp_406ba5 - 8) = unknown_ebp_406ba5 - 0x24;
    *(uint32_t*)(unknown_esp_406ba5 - 0xc) = unknown_ebp_406ba5 - 0x20;
    *(uint32_t*)(unknown_esp_406ba5 - 0x10) = 3;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406bcf + 0xc) = unknown_ebp_406bcf - 0x38;
    *(uint32_t*)(unknown_esp_406bcf + 8) = unknown_ebp_406bcf - 0x34;
    *(uint32_t*)(unknown_esp_406bcf + 4) = 2;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    uint32_t v14 = *(uint32_t*)(unknown_ebp_406be2 - 0xa0);
    *(uint32_t*)(unknown_esp_406be2 + 8) = unknown_esi_406be2;
    ((uint32_t (*)())*(uint32_t*)(v14 + 0x308))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406bf2 - 4) = unknown_eax_406bf2;
    *(uint32_t*)(unknown_esp_406bf2 - 8) = unknown_ebp_406bf2 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406bfd - 0x78) = unknown_eax_406bfd;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406c18 - 4) = unknown_ebp_406c18 - 0x28;
    *(uint32_t*)(unknown_esp_406c18 - 8) = unknown_ebp_406c18 - 0x24;
    *(uint32_t*)(unknown_esp_406c18 - 0xc) = unknown_ebp_406c18 - 0x20;
    *(uint32_t*)(unknown_esp_406c18 - 0x10) = unknown_esi_406c18 + 0x38;
    *(uint32_t*)(unknown_esp_406c18 - 0x14) = unknown_esi_406c18;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406c18 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406c2b < 0) {
        *(uint32_t*)(unknown_esp_406c2b - 4) = 0x700;
        *(uint32_t*)(unknown_esp_406c2b - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406c2b - 0xc) = unknown_esi_406c2b;
        *(uint32_t*)(unknown_esp_406c2b - 0x10) = unknown_eax_406c2b;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v15 = *(uint32_t*)(unknown_ebp_406c2b - 0x78);
    *(uint32_t*)(unknown_esp_406c2b - 4) = *(uint32_t*)(unknown_ebp_406c2b - 0x28);
    *(uint32_t*)(unknown_esp_406c2b - 8) = v15;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v15 + 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406c51 < 0) {
        uint32_t v16 = *(uint32_t*)(unknown_ebp_406c51 - 0x78);
        *(uint32_t*)(unknown_esp_406c51 - 4) = 0xac;
        *(uint32_t*)(unknown_esp_406c51 - 8) = 0x4042b0;
        *(uint32_t*)(unknown_esp_406c51 - 0xc) = v16;
        *(uint32_t*)(unknown_esp_406c51 - 0x10) = unknown_eax_406c51;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_406c51 - 4) = unknown_ebp_406c51 - 0x28;
    *(uint32_t*)(unknown_esp_406c51 - 8) = unknown_ebp_406c51 - 0x24;
    *(uint32_t*)(unknown_esp_406c51 - 0xc) = unknown_ebp_406c51 - 0x20;
    *(uint32_t*)(unknown_esp_406c51 - 0x10) = 3;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406c8a - 4) = unknown_esi_406c8a;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406c8a + 0x318))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406c91 - 4) = unknown_eax_406c91;
    *(uint32_t*)(unknown_esp_406c91 - 8) = unknown_ebp_406c91 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406c9c - 0x78) = unknown_eax_406c9c;
    *(uint32_t*)(unknown_ebp_406c9c - 0x6c) = 0;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    uint32_t v17 = *(uint32_t*)(unknown_ebx_406cb4 + 0x708);
    *(uint32_t*)(unknown_esp_406cb4 - 4) = unknown_ebp_406cb4 - 0x70;
    *(uint32_t*)(unknown_esp_406cb4 - 8) = unknown_ebp_406cb4 - 0x6c;
    *(uint32_t*)(unknown_esp_406cb4 - 0xc) = unknown_ebp_406cb4 - 0x20;
    *(uint32_t*)(unknown_esp_406cb4 - 0x10) = unknown_esi_406cb4;
    *(uint32_t*)(unknown_ebp_406cb4 - 0xac) = v17;
    ((uint32_t (*)())v17)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406ccf < 0) {
        *(uint32_t*)(unknown_esp_406ccf - 4) = 0x708;
        *(uint32_t*)(unknown_esp_406ccf - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406ccf - 0xc) = unknown_esi_406ccf;
        *(uint32_t*)(unknown_esp_406ccf - 0x10) = unknown_eax_406ccf;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v18 = *(uint32_t*)(unknown_ebp_406ccf - 0x78);
    *(uint32_t*)(unknown_esp_406ccf - 4) = *(uint32_t*)(unknown_ebp_406ccf - 0x70);
    *(uint32_t*)(unknown_esp_406ccf - 8) = v18;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v18 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406cf1 < 0) {
        uint32_t v19 = *(uint32_t*)(unknown_ebp_406cf1 - 0x78);
        *(uint32_t*)(unknown_esp_406cf1 - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406cf1 - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_406cf1 - 0xc) = v19;
        *(uint32_t*)(unknown_esp_406cf1 - 0x10) = unknown_eax_406cf1;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406d1c - 4) = unknown_esi_406d1c;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406d1c + 0x310))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406d23 - 4) = unknown_eax_406d23;
    *(uint32_t*)(unknown_esp_406d23 - 8) = unknown_ebp_406d23 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406d2e - 0x78) = unknown_eax_406d2e;
    *(uint32_t*)(unknown_ebp_406d2e - 0x6c) = 0xffffffff;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406d46 - 4) = unknown_ebp_406d46 - 0x70;
    *(uint32_t*)(unknown_esp_406d46 - 8) = unknown_ebp_406d46 - 0x6c;
    *(uint32_t*)(unknown_esp_406d46 - 0xc) = unknown_ebp_406d46 - 0x20;
    *(uint32_t*)(unknown_esp_406d46 - 0x10) = unknown_esi_406d46;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406d46 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406d55 < 0) {
        *(uint32_t*)(unknown_esp_406d55 - 4) = 0x708;
        *(uint32_t*)(unknown_esp_406d55 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406d55 - 0xc) = unknown_esi_406d55;
        *(uint32_t*)(unknown_esp_406d55 - 0x10) = unknown_eax_406d55;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v20 = *(uint32_t*)(unknown_ebp_406d55 - 0x78);
    *(uint32_t*)(unknown_esp_406d55 - 4) = *(uint32_t*)(unknown_ebp_406d55 - 0x70);
    *(uint32_t*)(unknown_esp_406d55 - 8) = v20;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v20 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406d7b < 0) {
        uint32_t v21 = *(uint32_t*)(unknown_ebp_406d7b - 0x78);
        *(uint32_t*)(unknown_esp_406d7b - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406d7b - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_406d7b - 0xc) = v21;
        *(uint32_t*)(unknown_esp_406d7b - 0x10) = unknown_eax_406d7b;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406da6 - 4) = unknown_esi_406da6;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406da6 + 0x31c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406dad - 4) = unknown_eax_406dad;
    *(uint32_t*)(unknown_esp_406dad - 8) = unknown_ebp_406dad - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406db8 - 0x78) = unknown_eax_406db8;
    *(uint32_t*)(unknown_ebp_406db8 - 0x6c) = 0xffffffff;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406dd0 - 4) = unknown_ebp_406dd0 - 0x70;
    *(uint32_t*)(unknown_esp_406dd0 - 8) = unknown_ebp_406dd0 - 0x6c;
    *(uint32_t*)(unknown_esp_406dd0 - 0xc) = unknown_ebp_406dd0 - 0x20;
    *(uint32_t*)(unknown_esp_406dd0 - 0x10) = unknown_esi_406dd0;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406dd0 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406ddf < 0) {
        *(uint32_t*)(unknown_esp_406ddf - 4) = 0x708;
        *(uint32_t*)(unknown_esp_406ddf - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406ddf - 0xc) = unknown_esi_406ddf;
        *(uint32_t*)(unknown_esp_406ddf - 0x10) = unknown_eax_406ddf;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v22 = *(uint32_t*)(unknown_ebp_406ddf - 0x78);
    *(uint32_t*)(unknown_esp_406ddf - 4) = *(uint32_t*)(unknown_ebp_406ddf - 0x70);
    *(uint32_t*)(unknown_esp_406ddf - 8) = v22;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v22 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406e05 < 0) {
        uint32_t v23 = *(uint32_t*)(unknown_ebp_406e05 - 0x78);
        *(uint32_t*)(unknown_esp_406e05 - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406e05 - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_406e05 - 0xc) = v23;
        *(uint32_t*)(unknown_esp_406e05 - 0x10) = unknown_eax_406e05;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406e30 - 4) = unknown_esi_406e30;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_406e30 + 0x314))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406e37 - 4) = unknown_eax_406e37;
    *(uint32_t*)(unknown_esp_406e37 - 8) = unknown_ebp_406e37 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406e42 - 0x6c) = 0;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406e59 - 4) = unknown_ebp_406e59 - 0x70;
    *(uint32_t*)(unknown_esp_406e59 - 8) = unknown_ebp_406e59 - 0x6c;
    *(uint32_t*)(unknown_esp_406e59 - 0xc) = unknown_ebp_406e59 - 0x20;
    *(uint32_t*)(unknown_esp_406e59 - 0x10) = unknown_esi_406e59;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406e59 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406e68 < 0) {
        *(uint32_t*)(unknown_esp_406e68 - 4) = 0x708;
        *(uint32_t*)(unknown_esp_406e68 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406e68 - 0xc) = unknown_esi_406e68;
        *(uint32_t*)(unknown_esp_406e68 - 0x10) = unknown_eax_406e68;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v24 = *(uint32_t*)unknown_ebx_406e68;
    *(uint32_t*)(unknown_esp_406e68 - 4) = *(uint32_t*)(unknown_ebp_406e68 - 0x70);
    *(uint32_t*)(unknown_esp_406e68 - 8) = unknown_ebx_406e68;
    ((uint32_t (*)())*(uint32_t*)(v24 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406e8b < 0) {
        *(uint32_t*)(unknown_esp_406e8b - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406e8b - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_406e8b - 0xc) = unknown_ebx_406e8b;
        *(uint32_t*)(unknown_esp_406e8b - 0x10) = unknown_eax_406e8b;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v25 = g_40b024;
    if (v25 == 0) {
        *(uint32_t*)(unknown_esp_406eb3 - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_406eb3 - 8) = 0x402bbc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v25 = g_40b024;
    }
    uint32_t v26 = *(uint32_t*)v25;
    *(uint32_t*)(unknown_esp_406eb3 - 4) = v25;
    ((uint32_t (*)())*(uint32_t*)(v26 + 0x314))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406eda - 4) = unknown_eax_406eda;
    *(uint32_t*)(unknown_esp_406eda - 8) = unknown_ebp_406eda - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406ee5 - 0x6c) = 0;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406efc - 4) = unknown_ebp_406efc - 0x70;
    *(uint32_t*)(unknown_esp_406efc - 8) = unknown_ebp_406efc - 0x6c;
    *(uint32_t*)(unknown_esp_406efc - 0xc) = unknown_ebp_406efc - 0x20;
    *(uint32_t*)(unknown_esp_406efc - 0x10) = unknown_esi_406efc;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406efc - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406f0b < 0) {
        *(uint32_t*)(unknown_esp_406f0b - 4) = 0x708;
        *(uint32_t*)(unknown_esp_406f0b - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406f0b - 0xc) = unknown_esi_406f0b;
        *(uint32_t*)(unknown_esp_406f0b - 0x10) = unknown_eax_406f0b;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v27 = *(uint32_t*)unknown_ebx_406f0b;
    *(uint32_t*)(unknown_esp_406f0b - 4) = *(uint32_t*)(unknown_ebp_406f0b - 0x70);
    *(uint32_t*)(unknown_esp_406f0b - 8) = unknown_ebx_406f0b;
    ((uint32_t (*)())*(uint32_t*)(v27 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406f2e < 0) {
        *(uint32_t*)(unknown_esp_406f2e - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406f2e - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_406f2e - 0xc) = unknown_ebx_406f2e;
        *(uint32_t*)(unknown_esp_406f2e - 0x10) = unknown_eax_406f2e;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v28 = g_40b024;
    if (v28 == 0) {
        *(uint32_t*)(unknown_esp_406f56 - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_406f56 - 8) = 0x402bbc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v28 = g_40b024;
    }
    uint32_t v29 = *(uint32_t*)v28;
    *(uint32_t*)(unknown_esp_406f56 - 4) = v28;
    ((uint32_t (*)())*(uint32_t*)(v29 + 0x310))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_406f7d - 4) = unknown_eax_406f7d;
    *(uint32_t*)(unknown_esp_406f7d - 8) = unknown_ebp_406f7d - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406f88 - 0x78) = unknown_eax_406f88;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_406fa5 - 4) = unknown_ebp_406fa5 - 0x28;
    *(uint32_t*)(unknown_esp_406fa5 - 8) = unknown_ebp_406fa5 - 0x24;
    *(uint32_t*)(unknown_esp_406fa5 - 0xc) = unknown_ebp_406fa5 - 0x20;
    *(uint32_t*)(unknown_esp_406fa5 - 0x10) = unknown_esi_406fa5 + 0x38;
    *(uint32_t*)(unknown_esp_406fa5 - 0x14) = unknown_esi_406fa5;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_406fa5 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406fb8 < 0) {
        *(uint32_t*)(unknown_esp_406fb8 - 4) = 0x700;
        *(uint32_t*)(unknown_esp_406fb8 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_406fb8 - 0xc) = unknown_esi_406fb8;
        *(uint32_t*)(unknown_esp_406fb8 - 0x10) = unknown_eax_406fb8;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_406fb8 - 4) = *(uint32_t*)(unknown_ebp_406fb8 - 0x28);
    __vbaI2Str(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaI2Str has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_406fda - 0xb0) = unknown_ebx_406fda;
    uint32_t v30 = *(uint32_t*)(unknown_ebp_406fda - 0x78);
    uint32_t v31 = *(uint32_t*)(unknown_ebp_406fda - 0xb0);
    *(uint32_t*)(unknown_esp_406fda - 4) = unknown_eax_406fda;
    *(uint32_t*)(unknown_esp_406fda - 8) = v30;
    ((uint32_t (*)())*(uint32_t*)(v31 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_406ff1 < 0) {
        *(uint32_t*)(unknown_esp_406ff1 - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_406ff1 - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_406ff1 - 0xc) = unknown_ebx_406ff1;
        *(uint32_t*)(unknown_esp_406ff1 - 0x10) = unknown_eax_406ff1;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_406ff1 - 4) = unknown_ebp_406ff1 - 0x28;
    *(uint32_t*)(unknown_esp_406ff1 - 8) = unknown_ebp_406ff1 - 0x24;
    *(uint32_t*)(unknown_esp_406ff1 - 0xc) = unknown_ebp_406ff1 - 0x20;
    *(uint32_t*)(unknown_esp_406ff1 - 0x10) = 3;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v32 = g_40b024;
    if (v32 == 0) {
        *(uint32_t*)(unknown_esp_407027 - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_407027 - 8) = 0x402bbc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v32 = g_40b024;
    }
    uint32_t v33 = *(uint32_t*)v32;
    *(uint32_t*)(unknown_esp_407027 - 4) = v32;
    ((uint32_t (*)())*(uint32_t*)(v33 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40704e - 4) = unknown_eax_40704e;
    *(uint32_t*)(unknown_esp_40704e - 8) = unknown_ebp_40704e - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_407059 - 0x6c) = 0;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407070 - 4) = unknown_ebp_407070 - 0x70;
    uint32_t v34 = *(uint32_t*)(unknown_ebp_407070 - 0xa0);
    *(uint32_t*)(unknown_esp_407070 - 8) = unknown_ebp_407070 - 0x6c;
    *(uint32_t*)(unknown_esp_407070 - 0xc) = unknown_ebp_407070 - 0x20;
    uint32_t v35 = *(uint32_t*)(v34 + 0x708);
    *(uint32_t*)(unknown_esp_407070 - 0x10) = unknown_esi_407070;
    *(uint32_t*)(unknown_ebp_407070 - 0xac) = v35;
    ((uint32_t (*)())v35)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407091 < 0) {
        *(uint32_t*)(unknown_esp_407091 - 4) = 0x708;
        *(uint32_t*)(unknown_esp_407091 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_407091 - 0xc) = unknown_esi_407091;
        *(uint32_t*)(unknown_esp_407091 - 0x10) = unknown_eax_407091;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v36 = *(uint32_t*)unknown_ebx_407091;
    *(uint32_t*)(unknown_esp_407091 - 4) = *(uint32_t*)(unknown_ebp_407091 - 0x70);
    *(uint32_t*)(unknown_esp_407091 - 8) = unknown_ebx_407091;
    ((uint32_t (*)())*(uint32_t*)(v36 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4070b0 < 0) {
        *(uint32_t*)(unknown_esp_4070b0 - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_4070b0 - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_4070b0 - 0xc) = unknown_ebx_4070b0;
        *(uint32_t*)(unknown_esp_4070b0 - 0x10) = unknown_eax_4070b0;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v37 = g_40b024;
    if (v37 == 0) {
        *(uint32_t*)(unknown_esp_4070d8 - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_4070d8 - 8) = 0x402bbc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v37 = g_40b024;
    }
    uint32_t v38 = *(uint32_t*)v37;
    *(uint32_t*)(unknown_esp_4070d8 - 4) = v37;
    ((uint32_t (*)())*(uint32_t*)(v38 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4070ff - 4) = unknown_eax_4070ff;
    *(uint32_t*)(unknown_esp_4070ff - 8) = unknown_ebp_4070ff - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_40710a - 0x6c) = 0;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407121 - 4) = unknown_ebp_407121 - 0x70;
    *(uint32_t*)(unknown_esp_407121 - 8) = unknown_ebp_407121 - 0x6c;
    *(uint32_t*)(unknown_esp_407121 - 0xc) = unknown_ebp_407121 - 0x20;
    *(uint32_t*)(unknown_esp_407121 - 0x10) = unknown_esi_407121;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_407121 - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407130 < 0) {
        *(uint32_t*)(unknown_esp_407130 - 4) = 0x708;
        *(uint32_t*)(unknown_esp_407130 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_407130 - 0xc) = unknown_esi_407130;
        *(uint32_t*)(unknown_esp_407130 - 0x10) = unknown_eax_407130;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v39 = *(uint32_t*)unknown_ebx_407130;
    *(uint32_t*)(unknown_esp_407130 - 4) = *(uint32_t*)(unknown_ebp_407130 - 0x70);
    *(uint32_t*)(unknown_esp_407130 - 8) = unknown_ebx_407130;
    ((uint32_t (*)())*(uint32_t*)(v39 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407153 < 0) {
        *(uint32_t*)(unknown_esp_407153 - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_407153 - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_407153 - 0xc) = unknown_ebx_407153;
        *(uint32_t*)(unknown_esp_407153 - 0x10) = unknown_eax_407153;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v40 = *(uint32_t*)(unknown_ebp_40717b - 0xa0);
    *(uint32_t*)(unknown_esp_40717b - 4) = unknown_esi_40717b;
    ((uint32_t (*)())*(uint32_t*)(v40 + 0x350))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_407188 - 4) = unknown_eax_407188;
    *(uint32_t*)(unknown_esp_407188 - 8) = unknown_ebp_407188 - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_407193 - 0x6c) = 0;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4071aa - 4) = unknown_ebp_4071aa - 0x70;
    *(uint32_t*)(unknown_esp_4071aa - 8) = unknown_ebp_4071aa - 0x6c;
    *(uint32_t*)(unknown_esp_4071aa - 0xc) = unknown_ebp_4071aa - 0x20;
    *(uint32_t*)(unknown_esp_4071aa - 0x10) = unknown_esi_4071aa;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4071aa - 0xac))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4071b9 < 0) {
        *(uint32_t*)(unknown_esp_4071b9 - 4) = 0x708;
        *(uint32_t*)(unknown_esp_4071b9 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_4071b9 - 0xc) = unknown_esi_4071b9;
        *(uint32_t*)(unknown_esp_4071b9 - 0x10) = unknown_eax_4071b9;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v41 = *(uint32_t*)unknown_ebx_4071b9;
    *(uint32_t*)(unknown_esp_4071b9 - 4) = *(uint32_t*)(unknown_ebp_4071b9 - 0x70);
    *(uint32_t*)(unknown_esp_4071b9 - 8) = unknown_ebx_4071b9;
    ((uint32_t (*)())*(uint32_t*)(v41 + 0xe4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4071dc < 0) {
        *(uint32_t*)(unknown_esp_4071dc - 4) = 0xe4;
        *(uint32_t*)(unknown_esp_4071dc - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_4071dc - 0xc) = unknown_ebx_4071dc;
        *(uint32_t*)(unknown_esp_4071dc - 0x10) = unknown_eax_4071dc;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v42 = g_40b038;
    if (v42 == 0) {
        *(uint32_t*)(unknown_esp_407204 - 4) = 0x40b038;
        *(uint32_t*)(unknown_esp_407204 - 8) = 0x4022f8;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v42 = g_40b038;
    }
    uint32_t v43 = *(uint32_t*)v42;
    *(uint32_t*)(unknown_esp_407204 - 4) = v42;
    ((uint32_t (*)())*(uint32_t*)(v43 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40722b - 4) = unknown_eax_40722b;
    *(uint32_t*)(unknown_esp_40722b - 8) = unknown_ebp_40722b - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407236 - 4) = unknown_eax_407236;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_407236 + 0x1e8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407241 < 0) {
        *(uint32_t*)(unknown_esp_407241 - 4) = 0x1e8;
        *(uint32_t*)(unknown_esp_407241 - 8) = 0x404558;
        *(uint32_t*)(unknown_esp_407241 - 0xc) = unknown_edi_407241;
        *(uint32_t*)(unknown_esp_407241 - 0x10) = unknown_eax_407241;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_407260 - 0x88) = 1;
    *(uint32_t*)(unknown_ebp_407260 - 0x18) = 0x1f4;
    uint32_t v44 = 0x1f4;
    while ((int16_t)v44 <= 0x3e7) {
        uint32_t v45 = *(uint32_t*)(unknown_ebp_407260 - 0xa0);
        *(uint32_t*)(unknown_esp_407260 - 4) = unknown_esi_407260;
        ((uint32_t (*)())*(uint32_t*)(v45 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_407299 - 4) = unknown_eax_407299;
        *(uint32_t*)(unknown_esp_407299 - 8) = unknown_ebp_407299 - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_ebp_4072a0 - 0x78) = unknown_eax_4072a0;
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4072b1 - 4) = 0x40456c;
        *(uint32_t*)(unknown_esp_4072b1 - 8) = unknown_ebx_4072b1;
        __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4072c8 - 4) = unknown_eax_4072c8;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4072d6 - 4) = unknown_ebp_4072d6 - 0x2c;
        *(uint32_t*)(unknown_esp_4072d6 - 8) = unknown_ebp_4072d6 - 0x28;
        *(uint32_t*)(unknown_esp_4072d6 - 0xc) = unknown_ebp_4072d6 - 0x24;
        *(uint32_t*)(unknown_esp_4072d6 - 0x10) = unknown_esi_4072d6 + 0x38;
        *(uint32_t*)(unknown_esp_4072d6 - 0x14) = unknown_esi_4072d6;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4072d6 - 0xa8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4072e9 < 0) {
            *(uint32_t*)(unknown_esp_4072e9 - 4) = 0x700;
            *(uint32_t*)(unknown_esp_4072e9 - 8) = 0x403e50;
            *(uint32_t*)(unknown_esp_4072e9 - 0xc) = unknown_esi_4072e9;
            *(uint32_t*)(unknown_esp_4072e9 - 0x10) = unknown_eax_4072e9;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_4072e9 - 0x40) = *(uint32_t*)(unknown_ebp_4072e9 - 0x2c);
        *(uint32_t*)(unknown_esp_4072e9 - 4) = unknown_ebp_4072e9 - 0x48;
        *(uint32_t*)(unknown_esp_4072e9 - 8) = unknown_ebp_4072e9 - 0x58;
        *(uint32_t*)(unknown_ebp_4072e9 - 0x2c) = 0;
        *(uint32_t*)(unknown_ebp_4072e9 - 0x48) = 8;
        MSVBVM50_ordinal_520(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_407321 - 4) = unknown_ebp_407321 - 0x58;
        *(uint32_t*)(unknown_esp_407321 - 8) = unknown_ebp_407321 - 0x30;
        __vbaStrVarVal(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarVal has no decoration or prototype */
        *(uint32_t*)(unknown_ebp_407334 - 0xb4) = unknown_ebx_407334;
        uint32_t v46 = *(uint32_t*)(unknown_ebp_407334 - 0x78);
        uint32_t v47 = *(uint32_t*)(unknown_ebp_407334 - 0xb4);
        *(uint32_t*)(unknown_esp_407334 - 4) = unknown_eax_407334;
        *(uint32_t*)(unknown_esp_407334 - 8) = v46;
        ((uint32_t (*)())*(uint32_t*)(v47 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_40734b < 0) {
            *(uint32_t*)(unknown_esp_40734b - 4) = 0xa4;
            *(uint32_t*)(unknown_esp_40734b - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_40734b - 0xc) = unknown_ebx_40734b;
            *(uint32_t*)(unknown_esp_40734b - 0x10) = unknown_eax_40734b;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_40734b - 4) = unknown_ebp_40734b - 0x30;
        *(uint32_t*)(unknown_esp_40734b - 8) = unknown_ebp_40734b - 0x28;
        *(uint32_t*)(unknown_esp_40734b - 0xc) = unknown_ebp_40734b - 0x24;
        *(uint32_t*)(unknown_esp_40734b - 0x10) = unknown_ebp_40734b - 0x20;
        *(uint32_t*)(unknown_esp_40734b - 0x14) = 4;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        *(uint32_t*)(unknown_esp_407385 - 4) = unknown_ebp_407385 - 0x58;
        *(uint32_t*)(unknown_esp_407385 - 8) = unknown_ebp_407385 - 0x48;
        *(uint32_t*)(unknown_esp_407385 - 0xc) = 2;
        __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
        uint32_t v48 = *(uint32_t*)(unknown_ebp_407395 - 0xa0);
        *(uint32_t*)(unknown_esp_407395 + 8) = unknown_esi_407395;
        ((uint32_t (*)())*(uint32_t*)(v48 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4073a5 - 4) = unknown_eax_4073a5;
        *(uint32_t*)(unknown_esp_4073a5 - 8) = unknown_ebp_4073a5 - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4073b0 - 4) = unknown_ebp_4073b0 - 0x20;
        *(uint32_t*)(unknown_esp_4073b0 - 8) = unknown_eax_4073b0;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4073b0 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4073bf < 0) {
            *(uint32_t*)(unknown_esp_4073bf - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_4073bf - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_4073bf - 0xc) = unknown_ebx_4073bf;
            *(uint32_t*)(unknown_esp_4073bf - 0x10) = unknown_eax_4073bf;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_4073bf - 0x20) = 0;
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4073ed - 4) = *(uint32_t*)(unknown_ebp_4073ed - 0x1c);
        *(uint32_t*)(unknown_esp_4073ed - 8) = 0x4045cc;
        __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
        v49 = *(uint32_t*)(unknown_ebp_4073fc - 0x18);
        if (unknown_eax_4073fc == 0) {
            if (v49 == 0x3e7) {
                __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                v49 = unknown_ebx_407418;
            }
            if (v49 == 0x3e6) {
                __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
                v49 = unknown_ebx_40742d;
            }
            if (v49 == 0x3e5) __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_4073fc - 4) = *(uint32_t*)(unknown_ebp_4073fc - 0x1c);
        *(uint32_t*)(unknown_esp_4073fc - 8) = 0x4045cc;
        __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
        if (unknown_eax_407451 == 0) {
            v50 = unknown_ebx_407451;
        } else {
            v51 = g_40b038;
            if (v51 == 0) {
                *(uint32_t*)(unknown_esp_407451 - 4) = 0x40b038;
                *(uint32_t*)(unknown_esp_407451 - 8) = 0x4022f8;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                v51 = g_40b038;
            }
            uint32_t v52 = *(uint32_t*)v51;
            *(uint32_t*)(unknown_esp_407451 - 4) = v51;
            ((uint32_t (*)())*(uint32_t*)(v52 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_407480 - 4) = unknown_eax_407480;
            *(uint32_t*)(unknown_esp_407480 - 8) = unknown_ebp_407480 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_40748b - 0x74) = unknown_eax_40748b;
            *(uint32_t*)(unknown_esp_40748b - 0x10) = 0xa;
            *(uint32_t*)(unknown_esp_40748b - 0xc) = *(uint32_t*)(unknown_ebp_40748b - 0x64);
            *(uint32_t*)(unknown_esp_40748b - 0x14) = *(uint32_t*)(unknown_ebp_40748b - 0x18);
            *(uint32_t*)(unknown_esp_40748b - 8) = 0x80020004;
            *(uint32_t*)(unknown_esp_40748b - 4) = *(uint32_t*)(unknown_ebp_40748b - 0x5c);
            __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
            __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4074c5 - 4) = unknown_eax_4074c5;
            *(uint32_t*)(unknown_esp_4074c5 - 8) = 0x4046cc;
            __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
            __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4074d8 - 4) = unknown_eax_4074d8;
            *(uint32_t*)(unknown_esp_4074d8 - 8) = *(uint32_t*)(unknown_ebp_4074d8 - 0x1c);
            __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
            __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_4074ea - 0xb8) = unknown_ebx_4074ea;
            uint32_t v53 = *(uint32_t*)(unknown_ebp_4074ea - 0x74);
            uint32_t v54 = *(uint32_t*)(unknown_ebp_4074ea - 0xb8);
            *(uint32_t*)(unknown_esp_4074ea - 4) = unknown_eax_4074ea;
            *(uint32_t*)(unknown_esp_4074ea - 8) = v53;
            ((uint32_t (*)())*(uint32_t*)(v54 + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4074fd < 0) {
                *(uint32_t*)(unknown_esp_4074fd - 4) = 0x1ec;
                *(uint32_t*)(unknown_esp_4074fd - 8) = 0x404558;
                *(uint32_t*)(unknown_esp_4074fd - 0xc) = unknown_ebx_4074fd;
                *(uint32_t*)(unknown_esp_4074fd - 0x10) = unknown_eax_4074fd;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_4074fd - 4) = unknown_ebp_4074fd - 0x28;
            *(uint32_t*)(unknown_esp_4074fd - 8) = unknown_ebp_4074fd - 0x24;
            *(uint32_t*)(unknown_esp_4074fd - 0xc) = unknown_ebp_4074fd - 0x20;
            *(uint32_t*)(unknown_esp_4074fd - 0x10) = 3;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v50 = *(uint32_t*)(unknown_ebp_407533 - 0x18);
        }
        uint16_t v55 = v50;
        v44 = (unknown_edx_407451 & 0xffff0000) | (uint16_t)(*(uint16_t*)(unknown_ebp_407451 - 0x88) + v55);
        if (__x86_cond_o(__flags_x86_add_add16(*(uint16_t*)(unknown_ebp_407451 - 0x88), v55))) {
            __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4075cc - 4) = unknown_ebp_4075cc;
            *(uint32_t*)(unknown_esp_4075cc - 0x14) = 0x401166;
            *(uint32_t*)(unknown_esp_4075cc - 0x18) = *(uint32_t*)((uint32_t)unknown_fs_base_4075cc);
            *(uint32_t*)((uint32_t)unknown_fs_base_4075cc) = unknown_esp_4075cc - 0x18;
            *(uint32_t*)(unknown_esp_4075cc - 0x44) = unknown_ebx_4075cc;
            *(uint32_t*)(unknown_esp_4075cc - 0x48) = unknown_esi_4075cc;
            uint32_t v56 = *(uint32_t*)(unknown_esp_4075cc + 4);
            *(uint32_t*)(unknown_esp_4075cc - 0x4c) = unknown_edi_4075cc;
            *(uint32_t*)(unknown_esp_4075cc - 0x10) = unknown_esp_4075cc - 0x4c;
            uint32_t v57 = *(uint32_t*)v56;
            *(uint32_t*)(unknown_esp_4075cc - 0xc) = 0x401020;
            *(uint32_t*)(unknown_esp_4075cc - 0x50) = v56;
            *(uint32_t*)(unknown_esp_4075cc - 8) = 0;
            ((uint32_t (*)())*(uint32_t*)(v57 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            uint32_t v58 = *(uint32_t*)(unknown_ebp_407614 + 0x18);
            *(uint32_t*)(unknown_esp_407614 - 4) = unknown_ebp_407614 - 0x18;
            *(uint32_t*)(unknown_esp_407614 - 8) = 0x64;
            *(uint32_t*)(unknown_ebp_407614 - 0x1c) = *(uint32_t*)(unknown_ebp_407614 - 0x20) = *(uint32_t*)(unknown_ebp_407614 - 0x24) = *(uint32_t*)(unknown_ebp_407614 - 0x28) = *(uint32_t*)(unknown_ebp_407614 - 0x2c) = *(uint32_t*)(unknown_ebp_407614 - 0x30) = *(uint32_t*)(unknown_ebp_407614 - 0x34) = unknown_edi_407614;
            *(uint32_t*)v58 = unknown_edi_407614;
            __vbaFixstrConstruct(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFixstrConstruct has no decoration or prototype */
            *(uint32_t*)(unknown_esp_407637 - 4) = *(uint32_t*)(unknown_esi_407637 + 0x34);
            *(uint32_t*)(unknown_esp_407637 - 8) = unknown_ebp_407637 - 0x34;
            __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
            uint32_t v59 = *(uint32_t*)(unknown_ebp_40764e - 0x18);
            *(uint32_t*)(unknown_esp_40764e - 4) = unknown_eax_40764e;
            *(uint32_t*)(unknown_esp_40764e - 8) = 0x63;
            *(uint32_t*)(unknown_esp_40764e - 0xc) = v59;
            *(uint32_t*)(unknown_esp_40764e - 0x10) = unknown_ebp_40764e - 0x2c;
            __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
            uint32_t v60 = *(uint32_t*)(unknown_ebp_40765b + 0x14);
            *(uint32_t*)(unknown_esp_40765b - 4) = unknown_eax_40765b;
            *(uint32_t*)(unknown_esp_40765b - 8) = *(uint32_t*)v60;
            *(uint32_t*)(unknown_esp_40765b - 0xc) = unknown_ebp_40765b - 0x28;
            __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
            uint32_t v61 = *(uint32_t*)(unknown_ebp_407668 + 0x10);
            *(uint32_t*)(unknown_esp_407668 - 4) = unknown_eax_407668;
            *(uint32_t*)(unknown_esp_407668 - 8) = *(uint32_t*)v61;
            *(uint32_t*)(unknown_esp_407668 - 0xc) = unknown_ebp_407668 - 0x24;
            __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
            uint32_t v62 = *(uint32_t*)(unknown_ebp_407675 + 0xc);
            *(uint32_t*)(unknown_esp_407675 - 4) = unknown_eax_407675;
            *(uint32_t*)(unknown_esp_407675 - 8) = *(uint32_t*)v62;
            *(uint32_t*)(unknown_esp_407675 - 0xc) = unknown_ebp_407675 - 0x20;
            __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
            *(uint32_t*)(unknown_esp_407682 - 4) = unknown_eax_407682;
            sub_404064(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404064's returns are not understood (tail) */
            __vbaSetSystemError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaSetSystemError has no decoration or prototype */
            uint32_t v63 = *(uint32_t*)(unknown_ebp_40768a + 0xc);
            *(uint32_t*)(unknown_esp_40768a - 4) = *(uint32_t*)(unknown_ebp_40768a - 0x20);
            *(uint32_t*)(unknown_esp_40768a - 8) = v63;
            __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
            uint32_t v64 = *(uint32_t*)(unknown_ebp_40769e + 0x10);
            *(uint32_t*)(unknown_esp_40769e - 4) = *(uint32_t*)(unknown_ebp_40769e - 0x24);
            *(uint32_t*)(unknown_esp_40769e - 8) = v64;
            __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
            uint32_t v65 = *(uint32_t*)(unknown_ebp_4076a8 + 0x14);
            *(uint32_t*)(unknown_esp_4076a8 - 4) = *(uint32_t*)(unknown_ebp_4076a8 - 0x28);
            *(uint32_t*)(unknown_esp_4076a8 - 8) = v65;
            __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4076b2 - 4) = *(uint32_t*)(unknown_ebp_4076b2 - 0x2c);
            *(uint32_t*)(unknown_esp_4076b2 - 8) = unknown_ebp_4076b2 - 0x30;
            __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4076bc - 4) = unknown_eax_4076bc;
            *(uint32_t*)(unknown_esp_4076bc - 8) = *(uint32_t*)(unknown_ebp_4076bc - 0x18);
            *(uint32_t*)(unknown_esp_4076bc - 0xc) = unknown_edi_4076bc;
            __vbaLsetFixstr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLsetFixstr has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4076c4 - 4) = *(uint32_t*)(unknown_ebp_4076c4 - 0x34);
            *(uint32_t*)(unknown_esp_4076c4 - 8) = unknown_ebx_4076c4;
            __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4076cf - 4) = unknown_ebp_4076cf - 0x34;
            *(uint32_t*)(unknown_esp_4076cf - 8) = unknown_ebp_4076cf - 0x30;
            *(uint32_t*)(unknown_esp_4076cf - 0xc) = unknown_ebp_4076cf - 0x2c;
            *(uint32_t*)(unknown_esp_4076cf - 0x10) = unknown_ebp_4076cf - 0x28;
            *(uint32_t*)(unknown_esp_4076cf - 0x14) = unknown_ebp_4076cf - 0x24;
            *(uint32_t*)(unknown_esp_4076cf - 0x18) = unknown_ebp_4076cf - 0x20;
            *(uint32_t*)(unknown_esp_4076cf - 0x1c) = 6;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4076fa - 4) = 0x407744;
            __jump_indirect(g_40e26c);
        }
        *(uint32_t*)(unknown_ebp_407451 - 0x18) = v44;
    }
    *(uint32_t*)(unknown_esp_407260 - 4) = 0x4075ad;
    __jump_indirect(g_40e26c);
}

/* 0x4075e0 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_4075e0(uint32_t stack_4) {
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
    uint32_t v3 = *(uint32_t*)(unknown_ebp_407614 + 0x18);
    *(uint32_t*)(unknown_esp_407614 - 4) = unknown_ebp_407614 - 0x18;
    *(uint32_t*)(unknown_esp_407614 - 8) = 0x64;
    *(uint32_t*)(unknown_ebp_407614 - 0x1c) = *(uint32_t*)(unknown_ebp_407614 - 0x20) = *(uint32_t*)(unknown_ebp_407614 - 0x24) = *(uint32_t*)(unknown_ebp_407614 - 0x28) = *(uint32_t*)(unknown_ebp_407614 - 0x2c) = *(uint32_t*)(unknown_ebp_407614 - 0x30) = *(uint32_t*)(unknown_ebp_407614 - 0x34) = unknown_edi_407614;
    *(uint32_t*)v3 = unknown_edi_407614;
    __vbaFixstrConstruct(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFixstrConstruct has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407637 - 4) = *(uint32_t*)(unknown_esi_407637 + 0x34);
    *(uint32_t*)(unknown_esp_407637 - 8) = unknown_ebp_407637 - 0x34;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_40764e - 0x18);
    *(uint32_t*)(unknown_esp_40764e - 4) = unknown_eax_40764e;
    *(uint32_t*)(unknown_esp_40764e - 8) = 0x63;
    *(uint32_t*)(unknown_esp_40764e - 0xc) = v4;
    *(uint32_t*)(unknown_esp_40764e - 0x10) = unknown_ebp_40764e - 0x2c;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v5 = *(uint32_t*)(unknown_ebp_40765b + 0x14);
    *(uint32_t*)(unknown_esp_40765b - 4) = unknown_eax_40765b;
    *(uint32_t*)(unknown_esp_40765b - 8) = *(uint32_t*)v5;
    *(uint32_t*)(unknown_esp_40765b - 0xc) = unknown_ebp_40765b - 0x28;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v6 = *(uint32_t*)(unknown_ebp_407668 + 0x10);
    *(uint32_t*)(unknown_esp_407668 - 4) = unknown_eax_407668;
    *(uint32_t*)(unknown_esp_407668 - 8) = *(uint32_t*)v6;
    *(uint32_t*)(unknown_esp_407668 - 0xc) = unknown_ebp_407668 - 0x24;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v7 = *(uint32_t*)(unknown_ebp_407675 + 0xc);
    *(uint32_t*)(unknown_esp_407675 - 4) = unknown_eax_407675;
    *(uint32_t*)(unknown_esp_407675 - 8) = *(uint32_t*)v7;
    *(uint32_t*)(unknown_esp_407675 - 0xc) = unknown_ebp_407675 - 0x20;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407682 - 4) = unknown_eax_407682;
    sub_404064(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x404064's returns are not understood (tail) */
    __vbaSetSystemError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaSetSystemError has no decoration or prototype */
    uint32_t v8 = *(uint32_t*)(unknown_ebp_40768a + 0xc);
    *(uint32_t*)(unknown_esp_40768a - 4) = *(uint32_t*)(unknown_ebp_40768a - 0x20);
    *(uint32_t*)(unknown_esp_40768a - 8) = v8;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    uint32_t v9 = *(uint32_t*)(unknown_ebp_40769e + 0x10);
    *(uint32_t*)(unknown_esp_40769e - 4) = *(uint32_t*)(unknown_ebp_40769e - 0x24);
    *(uint32_t*)(unknown_esp_40769e - 8) = v9;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    uint32_t v10 = *(uint32_t*)(unknown_ebp_4076a8 + 0x14);
    *(uint32_t*)(unknown_esp_4076a8 - 4) = *(uint32_t*)(unknown_ebp_4076a8 - 0x28);
    *(uint32_t*)(unknown_esp_4076a8 - 8) = v10;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4076b2 - 4) = *(uint32_t*)(unknown_ebp_4076b2 - 0x2c);
    *(uint32_t*)(unknown_esp_4076b2 - 8) = unknown_ebp_4076b2 - 0x30;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4076bc - 4) = unknown_eax_4076bc;
    *(uint32_t*)(unknown_esp_4076bc - 8) = *(uint32_t*)(unknown_ebp_4076bc - 0x18);
    *(uint32_t*)(unknown_esp_4076bc - 0xc) = unknown_edi_4076bc;
    __vbaLsetFixstr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLsetFixstr has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4076c4 - 4) = *(uint32_t*)(unknown_ebp_4076c4 - 0x34);
    *(uint32_t*)(unknown_esp_4076c4 - 8) = unknown_ebx_4076c4;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4076cf - 4) = unknown_ebp_4076cf - 0x34;
    *(uint32_t*)(unknown_esp_4076cf - 8) = unknown_ebp_4076cf - 0x30;
    *(uint32_t*)(unknown_esp_4076cf - 0xc) = unknown_ebp_4076cf - 0x2c;
    *(uint32_t*)(unknown_esp_4076cf - 0x10) = unknown_ebp_4076cf - 0x28;
    *(uint32_t*)(unknown_esp_4076cf - 0x14) = unknown_ebp_4076cf - 0x24;
    *(uint32_t*)(unknown_esp_4076cf - 0x18) = unknown_ebp_4076cf - 0x20;
    *(uint32_t*)(unknown_esp_4076cf - 0x1c) = 6;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4076fa - 4) = 0x407744;
    __jump_indirect(g_40e26c);
}

/* 0x407770 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_407770(uint32_t stack_4) {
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
    *(uint32_t*)(unknown_ebp_4077a4 - 0x18) = *(uint32_t*)(unknown_ebp_4077a4 - 0x1c) = unknown_ebx_4077a4;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_4077bb + 0x10)) == 0xffff) __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    uint32_t v3 = *(uint32_t*)(unknown_ebp_4077d8 + 0xc);
    *(uint32_t*)(unknown_esp_4077d8 - 4) = unknown_ebp_4077d8 - 0x18;
    *(uint32_t*)(unknown_esp_4077d8 - 8) = v3;
    *(uint32_t*)(unknown_esp_4077d8 - 0xc) = unknown_ebp_4077d8 - 0x1c;
    *(uint32_t*)(unknown_esp_4077d8 - 0x10) = unknown_esi_4077d8;
    ((uint32_t (*)())*(uint32_t*)(unknown_edi_4077d8 + 0x70c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4077e7 < 0) {
        *(uint32_t*)(unknown_esp_4077e7 - 4) = 0x70c;
        *(uint32_t*)(unknown_esp_4077e7 - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_4077e7 - 0xc) = unknown_esi_4077e7;
        *(uint32_t*)(unknown_esp_4077e7 - 0x10) = unknown_eax_4077e7;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407806 - 4) = 0x407827;
    __jump_indirect(g_40e26c);
}

/* 0x407850 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_407850(uint32_t stack_4) {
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
    *(uint32_t*)(unknown_ebp_407884 - 0x18) = *(uint32_t*)(unknown_ebp_407884 - 0x1c) = *(uint32_t*)(unknown_ebp_407884 - 0x20) = *(uint32_t*)(unknown_ebp_407884 - 0x28) = *(uint32_t*)(unknown_ebp_407884 - 0x2c) = *(uint32_t*)(unknown_ebp_407884 - 0x3c) = *(uint32_t*)(unknown_ebp_407884 - 0x4c) = unknown_edi_407884;
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_4078a4 + 0x10)) == (uint16_t)unknown_edi_4078a4) __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    uint32_t v3 = *(uint32_t*)(unknown_ebp_4078c8 + 0xc);
    *(uint32_t*)(unknown_esp_4078c8 - 4) = unknown_ebp_4078c8 - 0x2c;
    *(uint32_t*)(unknown_esp_4078c8 - 8) = unknown_ebp_4078c8 - 0x18;
    *(uint32_t*)(unknown_esp_4078c8 - 0xc) = v3;
    *(uint32_t*)(unknown_esp_4078c8 - 0x10) = unknown_ebp_4078c8 - 0x28;
    *(uint32_t*)(unknown_esp_4078c8 - 0x14) = unknown_esi_4078c8;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_4078c8 + 0x700))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4078df < (int32_t)unknown_edi_4078df) {
        *(uint32_t*)(unknown_esp_4078df - 4) = 0x700;
        *(uint32_t*)(unknown_esp_4078df - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_4078df - 0xc) = unknown_esi_4078df;
        *(uint32_t*)(unknown_esp_4078df - 0x10) = unknown_eax_4078df;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_4078df - 0x2c) = unknown_edi_4078df;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_407915 - 0x1c);
    *(uint32_t*)(unknown_esp_407915 - 4) = 1;
    *(uint32_t*)(unknown_esp_407915 - 8) = v4;
    MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407928 - 4) = unknown_ebp_407928 - 0x4c;
    *(uint32_t*)(unknown_esp_407928 - 8) = unknown_ebp_407928 - 0x3c;
    *(uint32_t*)(unknown_ebp_407928 - 0x44) = unknown_ebp_407928 - 0x18;
    *(uint32_t*)(unknown_ebp_407928 - 0x4c) = 0x4008;
    MSVBVM50_ordinal_524(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    *(uint32_t*)(unknown_esp_40793f - 4) = unknown_ebp_40793f - 0x3c;
    *(uint32_t*)(unknown_esp_40793f - 8) = unknown_ebp_40793f - 0x28;
    __vbaStrVarVal(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarVal has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40794d - 4) = unknown_eax_40794d;
    MSVBVM50_ordinal_517(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407969 - 4) = *(uint32_t*)(unknown_ebp_407969 - 0x18);
    *(uint32_t*)(unknown_esp_407969 - 8) = 0x404700;
    __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40797e - 4) = *(uint32_t*)(unknown_ebp_40797e - 0x18);
    *(uint32_t*)(unknown_esp_40797e - 8) = 0x404708;
    __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407990 - 4) = *(uint32_t*)(unknown_ebp_407990 - 0x18);
    *(uint32_t*)(unknown_esp_407990 - 8) = 0x404710;
    __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4079a1 - 4) = *(uint32_t*)(unknown_ebp_4079a1 - 0x18);
    *(uint32_t*)(unknown_esp_4079a1 - 8) = 0x4045c4;
    __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
    v5 = (unknown_eax_4079b3 != 0) ? unknown_edi_4079b3 : 0;
    uint16_t v6 = v5;
    if (v6 == 0xffff) *(uint32_t*)(unknown_ebp_4079b3 - 0x20) = 1;
    if (v6 == 0) *(uint32_t*)(unknown_ebp_4079b3 - 0x20) = 0;
    *(uint32_t*)(unknown_esp_4079b3 - 4) = 0x407a09;
    __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
    __jump_indirect(unknown_esi_407a01);
}

/* 0x407a40 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_407a40(uint32_t stack_4) {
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
    uint32_t v3 = *(uint32_t*)(unknown_esi_407a74 + 0x34);
    *(uint32_t*)(unknown_ebp_407a74 - 0x1c) = *(uint32_t*)(unknown_ebp_407a74 - 0x20) = *(uint32_t*)(unknown_ebp_407a74 - 0x24) = *(uint32_t*)(unknown_ebp_407a74 - 0x28) = unknown_edi_407a74;
    *(uint32_t*)(unknown_esp_407a74 - 4) = v3;
    *(uint32_t*)(unknown_esp_407a74 - 8) = unknown_ebp_407a74 - 0x28;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_407a94 + 0x14);
    *(uint32_t*)(unknown_esp_407a94 - 4) = unknown_eax_407a94;
    *(uint32_t*)(unknown_esp_407a94 - 8) = *(uint32_t*)v4;
    *(uint32_t*)(unknown_esp_407a94 - 0xc) = unknown_ebp_407a94 - 0x24;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v5 = *(uint32_t*)(unknown_ebp_407aa1 + 0x10);
    *(uint32_t*)(unknown_esp_407aa1 - 4) = unknown_eax_407aa1;
    *(uint32_t*)(unknown_esp_407aa1 - 8) = *(uint32_t*)v5;
    *(uint32_t*)(unknown_esp_407aa1 - 0xc) = unknown_ebp_407aa1 - 0x20;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    uint32_t v6 = *(uint32_t*)(unknown_ebp_407aae + 0xc);
    *(uint32_t*)(unknown_esp_407aae - 4) = unknown_eax_407aae;
    *(uint32_t*)(unknown_esp_407aae - 8) = *(uint32_t*)v6;
    *(uint32_t*)(unknown_esp_407aae - 0xc) = unknown_ebp_407aae - 0x1c;
    __vbaStrToAnsi(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToAnsi has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407abb - 4) = unknown_eax_407abb;
    sub_4040b0(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x4040b0's returns are not understood (tail) */
    *(uint32_t*)(unknown_ebp_407abe - 0x2c) = unknown_eax_407abe;
    __vbaSetSystemError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaSetSystemError has no decoration or prototype */
    uint32_t v7 = *(uint32_t*)(unknown_ebp_407ac6 + 0xc);
    *(uint32_t*)(unknown_esp_407ac6 - 4) = *(uint32_t*)(unknown_ebp_407ac6 - 0x1c);
    *(uint32_t*)(unknown_esp_407ac6 - 8) = v7;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    uint32_t v8 = *(uint32_t*)(unknown_ebp_407ada + 0x10);
    *(uint32_t*)(unknown_esp_407ada - 4) = *(uint32_t*)(unknown_ebp_407ada - 0x20);
    *(uint32_t*)(unknown_esp_407ada - 8) = v8;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407ae4 - 4) = *(uint32_t*)(unknown_ebp_407ae4 - 0x24);
    *(uint32_t*)(unknown_esp_407ae4 - 8) = unknown_ebx_407ae4;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407aeb - 4) = *(uint32_t*)(unknown_ebp_407aeb - 0x28);
    *(uint32_t*)(unknown_esp_407aeb - 8) = unknown_edi_407aeb;
    __vbaStrToUnicode(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrToUnicode has no decoration or prototype */
    __vbaI2I4(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaI2I4 has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407af7 - 4) = unknown_ebp_407af7 - 0x28;
    *(uint32_t*)(unknown_esp_407af7 - 8) = unknown_ebp_407af7 - 0x24;
    *(uint32_t*)(unknown_esp_407af7 - 0xc) = unknown_ebp_407af7 - 0x20;
    *(uint32_t*)(unknown_esp_407af7 - 0x10) = unknown_ebp_407af7 - 0x1c;
    *(uint32_t*)(unknown_esp_407af7 - 0x14) = 4;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407b0f + 0x10) = 0x407b3c;
}

/* 0x407b60 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_407b60(uint32_t stack_4) {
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
        *(uint32_t*)(unknown_esp_407b9c - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_407b9c - 8) = 0x402bbc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v3 = g_40b024;
    uint32_t v4 = *(uint32_t*)v3;
    *(uint32_t*)(unknown_esp_407b9c - 0x10) = 0xa;
    *(uint32_t*)(unknown_esp_407b9c - 0xc) = *(uint32_t*)(unknown_ebp_407b9c - 0x30);
    *(uint32_t*)(unknown_esp_407b9c - 0x24) = v3;
    *(uint32_t*)(unknown_esp_407b9c - 8) = 0x80020004;
    *(uint32_t*)(unknown_esp_407b9c - 4) = *(uint32_t*)(unknown_ebp_407b9c - 0x28);
    *(uint32_t*)(unknown_esp_407b9c - 0x20) = 2;
    *(uint32_t*)(unknown_esp_407b9c - 0x1c) = *(uint32_t*)(unknown_ebp_407b9c - 0x20);
    *(uint32_t*)(unknown_esp_407b9c - 0x18) = 1;
    *(uint32_t*)(unknown_esp_407b9c - 0x14) = *(uint32_t*)(unknown_ebp_407b9c - 0x18);
    ((uint32_t (*)())*(uint32_t*)(v4 + 0x2b0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407c01 < 0) {
        *(uint32_t*)(unknown_esp_407c01 - 4) = 0x2b0;
        *(uint32_t*)(unknown_esp_407c01 - 8) = 0x404350;
        *(uint32_t*)(unknown_esp_407c01 - 0xc) = unknown_esi_407c01;
        *(uint32_t*)(unknown_esp_407c01 - 0x10) = unknown_eax_407c01;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_407c01 - 4) = 0;
    uint32_t v5 = *(uint32_t*)(unknown_ebp_407c01 + 8);
    *(uint32_t*)(unknown_esp_407c01 - 4) = v5;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v5 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v6 = *(uint32_t*)(unknown_ebp_407c2a - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_407c2a) = *(uint32_t*)(unknown_ebp_407c2a - 0x14);
    return v6;
}

/* 0x407c50 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_407c50(uint32_t stack_4) {
    extern uint32_t g_40b010;
    *(uint32_t*)(esp - 0x14) = 0x401166;
    *(uint32_t*)(esp - 0x18) = *(uint32_t*)((uint32_t)fs_base);
    *(uint32_t*)((uint32_t)fs_base) = esp - 0x18;
    uint32_t v1 = *(uint32_t*)(esp + 4);
    *(uint32_t*)(esp - 0x5c) = edi;
    *(uint32_t*)(esp - 0x10) = esp - 0x5c;
    uint32_t v2 = *(uint32_t*)(v1 & 0xfffffffe);
    *(uint32_t*)(esp - 0xc) = 0x401068;
    *(uint32_t*)(esp - 0x60) = v1 & 0xfffffffe;
    *(uint32_t*)(esp - 8) = v1 & 1;
    *(uint32_t*)(esp + 4) = v1 & 0xfffffffe;
    *(uint32_t*)(esp - 0x40) = v2;
    ((uint32_t (*)())*(uint32_t*)(v2 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v3 = *(uint32_t*)(unknown_edi_407c90 + 0x308);
    *(uint32_t*)(unknown_esp_407c90 - 4) = unknown_esi_407c90;
    *(uint32_t*)(unknown_ebp_407c90 - 0x18) = 0;
    ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_407ca1 - 4) = unknown_eax_407ca1;
    *(uint32_t*)(unknown_esp_407ca1 - 8) = unknown_ebp_407ca1 - 0x18;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_407cae - 0x40) = *(uint32_t*)unknown_eax_407cae;
    *(uint32_t*)(unknown_ebp_407cae - 0x2c) = unknown_eax_407cae;
    uint32_t v4 = *(uint32_t*)(unknown_ebp_407cae - 0x24);
    *(uint32_t*)(unknown_esp_407cae - 0x10) = 0xa;
    uint32_t v5 = *(uint32_t*)(unknown_ebp_407cae - 0x1c);
    *(uint32_t*)(unknown_esp_407cae - 0x14) = 0x4045b8;
    *(uint32_t*)(unknown_esp_407cae - 0xc) = v4;
    *(uint32_t*)(unknown_esp_407cae - 8) = 0x80020004;
    uint32_t v6 = *(uint32_t*)(unknown_ebp_407cae - 0x40);
    *(uint32_t*)(unknown_esp_407cae - 4) = v5;
    *(uint32_t*)(unknown_esp_407cae - 0x18) = *(uint32_t*)(unknown_ebp_407cae - 0x2c);
    ((uint32_t (*)())*(uint32_t*)(v6 + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407ce4 < 0) {
        uint32_t v7 = *(uint32_t*)(unknown_ebp_407ce4 - 0x2c);
        *(uint32_t*)(unknown_esp_407ce4 - 4) = 0x1ec;
        *(uint32_t*)(unknown_esp_407ce4 - 8) = 0x4042b0;
        *(uint32_t*)(unknown_esp_407ce4 - 0xc) = v7;
        *(uint32_t*)(unknown_esp_407ce4 - 0x10) = unknown_eax_407ce4;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407d06 - 4) = unknown_esi_407d06;
    ((uint32_t (*)())unknown_edi_407d06)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_407d0d - 4) = unknown_eax_407d0d;
    *(uint32_t*)(unknown_esp_407d0d - 8) = unknown_ebp_407d0d - 0x18;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_407d14 - 0x44) = *(uint32_t*)unknown_eax_407d14;
    *(uint32_t*)(unknown_ebp_407d14 - 0x2c) = unknown_eax_407d14;
    uint32_t v8 = *(uint32_t*)(unknown_ebp_407d14 - 0x24);
    *(uint32_t*)(unknown_esp_407d14 - 0x10) = 0xa;
    uint32_t v9 = *(uint32_t*)(unknown_ebp_407d14 - 0x1c);
    *(uint32_t*)(unknown_esp_407d14 - 0x14) = 0x404718;
    *(uint32_t*)(unknown_esp_407d14 - 0xc) = v8;
    *(uint32_t*)(unknown_esp_407d14 - 8) = 0x80020004;
    uint32_t v10 = *(uint32_t*)(unknown_ebp_407d14 - 0x44);
    *(uint32_t*)(unknown_esp_407d14 - 4) = v9;
    *(uint32_t*)(unknown_esp_407d14 - 0x18) = *(uint32_t*)(unknown_ebp_407d14 - 0x2c);
    ((uint32_t (*)())*(uint32_t*)(v10 + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407d4a < 0) {
        uint32_t v11 = *(uint32_t*)(unknown_ebp_407d4a - 0x2c);
        *(uint32_t*)(unknown_esp_407d4a - 4) = 0x1ec;
        *(uint32_t*)(unknown_esp_407d4a - 8) = 0x4042b0;
        *(uint32_t*)(unknown_esp_407d4a - 0xc) = v11;
        *(uint32_t*)(unknown_esp_407d4a - 0x10) = unknown_eax_407d4a;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407d6c - 4) = unknown_esi_407d6c;
    ((uint32_t (*)())unknown_edi_407d6c)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_407d73 - 4) = unknown_eax_407d73;
    *(uint32_t*)(unknown_esp_407d73 - 8) = unknown_ebp_407d73 - 0x18;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_407d7a - 0x48) = *(uint32_t*)unknown_eax_407d7a;
    *(uint32_t*)(unknown_ebp_407d7a - 0x2c) = unknown_eax_407d7a;
    uint32_t v12 = *(uint32_t*)(unknown_ebp_407d7a - 0x24);
    *(uint32_t*)(unknown_esp_407d7a - 0x10) = 0xa;
    uint32_t v13 = *(uint32_t*)(unknown_ebp_407d7a - 0x1c);
    *(uint32_t*)(unknown_esp_407d7a - 0x14) = 0x404724;
    *(uint32_t*)(unknown_esp_407d7a - 0xc) = v12;
    *(uint32_t*)(unknown_esp_407d7a - 8) = 0x80020004;
    uint32_t v14 = *(uint32_t*)(unknown_ebp_407d7a - 0x48);
    *(uint32_t*)(unknown_esp_407d7a - 4) = v13;
    *(uint32_t*)(unknown_esp_407d7a - 0x18) = *(uint32_t*)(unknown_ebp_407d7a - 0x2c);
    ((uint32_t (*)())*(uint32_t*)(v14 + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407db0 < 0) {
        uint32_t v15 = *(uint32_t*)(unknown_ebp_407db0 - 0x2c);
        *(uint32_t*)(unknown_esp_407db0 - 4) = 0x1ec;
        *(uint32_t*)(unknown_esp_407db0 - 8) = 0x4042b0;
        *(uint32_t*)(unknown_esp_407db0 - 0xc) = v15;
        *(uint32_t*)(unknown_esp_407db0 - 0x10) = unknown_eax_407db0;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407dd2 - 4) = unknown_esi_407dd2;
    ((uint32_t (*)())unknown_edi_407dd2)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_407dd9 - 4) = unknown_eax_407dd9;
    *(uint32_t*)(unknown_esp_407dd9 - 8) = unknown_ebp_407dd9 - 0x18;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_ebp_407de0 - 0x4c) = *(uint32_t*)unknown_eax_407de0;
    *(uint32_t*)(unknown_ebp_407de0 - 0x2c) = unknown_eax_407de0;
    uint32_t v16 = *(uint32_t*)(unknown_ebp_407de0 - 0x24);
    *(uint32_t*)(unknown_esp_407de0 - 0x10) = 0xa;
    uint32_t v17 = *(uint32_t*)(unknown_ebp_407de0 - 0x1c);
    *(uint32_t*)(unknown_esp_407de0 - 0x14) = 0x404730;
    *(uint32_t*)(unknown_esp_407de0 - 0xc) = v16;
    *(uint32_t*)(unknown_esp_407de0 - 8) = 0x80020004;
    uint32_t v18 = *(uint32_t*)(unknown_ebp_407de0 - 0x4c);
    *(uint32_t*)(unknown_esp_407de0 - 4) = v17;
    *(uint32_t*)(unknown_esp_407de0 - 0x18) = *(uint32_t*)(unknown_ebp_407de0 - 0x2c);
    ((uint32_t (*)())*(uint32_t*)(v18 + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407e16 < 0) {
        uint32_t v19 = *(uint32_t*)(unknown_ebp_407e16 - 0x2c);
        *(uint32_t*)(unknown_esp_407e16 - 4) = 0x1ec;
        *(uint32_t*)(unknown_esp_407e16 - 8) = 0x4042b0;
        *(uint32_t*)(unknown_esp_407e16 - 0xc) = v19;
        *(uint32_t*)(unknown_esp_407e16 - 0x10) = unknown_eax_407e16;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_407e38 - 4) = unknown_esi_407e38;
    ((uint32_t (*)())unknown_edi_407e38)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_407e3f - 4) = unknown_eax_407e3f;
    *(uint32_t*)(unknown_esp_407e3f - 8) = unknown_ebp_407e3f - 0x18;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    uint32_t v20 = *(uint32_t*)unknown_eax_407e46;
    *(uint32_t*)(unknown_esp_407e46 - 0x10) = 0xa;
    uint32_t v21 = *(uint32_t*)(unknown_ebp_407e46 - 0x24);
    *(uint32_t*)(unknown_esp_407e46 - 0x14) = 0x40473c;
    *(uint32_t*)(unknown_esp_407e46 - 0x18) = unknown_eax_407e46;
    *(uint32_t*)(unknown_esp_407e46 - 0xc) = v21;
    *(uint32_t*)(unknown_esp_407e46 - 8) = 0x80020004;
    *(uint32_t*)(unknown_esp_407e46 - 4) = *(uint32_t*)(unknown_ebp_407e46 - 0x1c);
    ((uint32_t (*)())*(uint32_t*)(v20 + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407e72 < 0) {
        *(uint32_t*)(unknown_esp_407e72 - 4) = 0x1ec;
        *(uint32_t*)(unknown_esp_407e72 - 8) = 0x4042b0;
        *(uint32_t*)(unknown_esp_407e72 - 0xc) = unknown_edi_407e72;
        *(uint32_t*)(unknown_esp_407e72 - 0x10) = unknown_eax_407e72;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
    if (g_40b010 == 0) {
        *(uint32_t*)(unknown_esp_407eb9 - 4) = 0x40b010;
        *(uint32_t*)(unknown_esp_407eb9 - 8) = 0x4030d0;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v22 = g_40b010;
    *(uint32_t*)(unknown_esp_407eb9 - 4) = 0xb;
    *(uint32_t*)(unknown_esp_407eb9 - 8) = v22;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v22 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407edf < 0) {
        *(uint32_t*)(unknown_esp_407edf - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_407edf - 8) = 0x403e20;
        *(uint32_t*)(unknown_esp_407edf - 0xc) = unknown_edi_407edf;
        *(uint32_t*)(unknown_esp_407edf - 0x10) = unknown_eax_407edf;
        ((uint32_t (*)())unknown_ebx_407edf)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    }
    uint32_t v23 = *(uint32_t*)(unknown_ebp_407edf - 0x3c);
    *(uint32_t*)(unknown_esp_407edf - 4) = unknown_esi_407edf;
    ((uint32_t (*)())*(uint32_t*)(v23 + 0x6fc))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407efb < 0) {
        *(uint32_t*)(unknown_esp_407efb - 4) = 0x6fc;
        *(uint32_t*)(unknown_esp_407efb - 8) = 0x403e50;
        *(uint32_t*)(unknown_esp_407efb - 0xc) = unknown_esi_407efb;
        *(uint32_t*)(unknown_esp_407efb - 0x10) = unknown_eax_407efb;
        ((uint32_t (*)())unknown_ebx_407efb)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    }
    if (g_40b010 == 0) {
        *(uint32_t*)(unknown_esp_407efb - 4) = 0x40b010;
        *(uint32_t*)(unknown_esp_407efb - 8) = 0x4030d0;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v24 = g_40b010;
    *(uint32_t*)(unknown_esp_407efb - 4) = 0;
    *(uint32_t*)(unknown_esp_407efb - 8) = v24;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v24 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_407f37 < 0) {
        *(uint32_t*)(unknown_esp_407f37 - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_407f37 - 8) = 0x403e20;
        *(uint32_t*)(unknown_esp_407f37 - 0xc) = unknown_esi_407f37;
        *(uint32_t*)(unknown_esp_407f37 - 0x10) = unknown_eax_407f37;
        ((uint32_t (*)())unknown_ebx_407f37)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    }
    *(uint32_t*)(unknown_ebp_407f37 - 4) = 0;
    *(uint32_t*)(unknown_esp_407f37 - 4) = 0x407f68;
}

/* 0x407f90 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_407f90(uint32_t stack_4, uint32_t stack_8) {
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
    *(uint32_t*)(unknown_ebp_407fcf - 4) = 0;
    uint32_t v3 = *(uint32_t*)(unknown_ebp_407fcf + 8);
    *(uint32_t*)(unknown_esp_407fcf - 4) = v3;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v3 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v4 = *(uint32_t*)(unknown_ebp_407fe2 - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_407fe2) = *(uint32_t*)(unknown_ebp_407fe2 - 0x14);
    return v4;
}

/* 0x408000 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_408000(uint32_t stack_4) {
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
    *(uint32_t*)(unknown_ebp_408045 - 0x20) = *(uint32_t*)(unknown_ebp_408045 - 0x2c) = *(uint32_t*)(unknown_ebp_408045 - 0x30) = *(uint32_t*)(unknown_ebp_408045 - 0x40) = *(uint32_t*)(unknown_ebp_408045 - 0x50) = *(uint32_t*)(unknown_ebp_408045 - 0x60) = *(uint32_t*)(unknown_ebp_408045 - 0x70) = *(uint32_t*)(unknown_ebp_408045 - 0x80) = unknown_edi_408045;
    *(uint32_t*)(unknown_ebp_408045 - 0xb4) = unknown_edi_408045;
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408045 + 0xc)) != (uint16_t)unknown_edi_408045) {
        v2 = g_40e160;
        goto L_408155;
    }
    *(uint32_t*)(unknown_esp_408045 - 4) = *(uint32_t*)(unknown_esi_408045 + 0x34);
    *(uint32_t*)(unknown_esp_408045 - 8) = 0x404748;
    __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
    if (unknown_eax_40807b == 0) {
        *(uint32_t*)(unknown_ebp_40807b - 0x68) = 0x80020004;
        *(uint32_t*)(unknown_ebp_40807b - 0x70) = 0xa;
        *(uint32_t*)(unknown_ebp_40807b - 0x58) = 0x80020004;
        *(uint32_t*)(unknown_ebp_40807b - 0x60) = 0xa;
        *(uint32_t*)(unknown_ebp_40807b - 0x48) = 0x80020004;
        *(uint32_t*)(unknown_ebp_40807b - 0x50) = 0xa;
        *(uint32_t*)(unknown_ebp_40807b - 0x78) = 0x404760;
        *(uint32_t*)(unknown_ebp_40807b - 0x80) = 8;
        __vbaVarDup(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaVarDup has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4080b5 - 4) = unknown_ebp_4080b5 - 0x70;
        *(uint32_t*)(unknown_esp_4080b5 - 8) = unknown_ebp_4080b5 - 0x60;
        *(uint32_t*)(unknown_esp_4080b5 - 0xc) = unknown_ebp_4080b5 - 0x50;
        *(uint32_t*)(unknown_esp_4080b5 - 0x10) = 0x40;
        *(uint32_t*)(unknown_esp_4080b5 - 0x14) = unknown_ebp_4080b5 - 0x40;
        MSVBVM50_ordinal_595(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_408507 - 4) = unknown_ebp_408507 - 0x70;
        *(uint32_t*)(unknown_esp_408507 - 8) = unknown_ebp_408507 - 0x60;
        *(uint32_t*)(unknown_esp_408507 - 0xc) = unknown_ebp_408507 - 0x50;
        *(uint32_t*)(unknown_esp_408507 - 0x10) = unknown_ebp_408507 - 0x40;
        *(uint32_t*)(unknown_esp_408507 - 0x14) = 4;
        __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
        goto L_40845c;
    L_408155:
        *(uint32_t*)(unknown_esp_408045 - 4) = *(uint32_t*)(unknown_esi_408045 + 0x34);
        ((uint32_t (*)())v2)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if (__x86_cond_o(__flags_x86_subtract_subtract32(unknown_eax_408159, 4))) goto L_408522;
        *(uint32_t*)(unknown_esp_408159 - 4) = unknown_eax_408159 - 4;
        *(uint32_t*)(unknown_esp_408159 - 8) = *(uint32_t*)(unknown_esi_408159 + 0x34);
        MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        ((uint32_t (*)())unknown_ebx_408169)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        while (true) {
            *(uint32_t*)(unknown_esp_408174 - 4) = 1;
            *(uint32_t*)(unknown_esp_408174 - 8) = *(uint32_t*)(unknown_ebp_408174 - 0x2c);
            *(uint32_t*)(unknown_esp_408174 - 0xc) = 0x404800;
            *(uint32_t*)(unknown_esp_408174 - 0x10) = 0;
            __vbaInStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaInStr has no decoration or prototype */
            if (unknown_eax_408189 == 0) break;
            *(uint32_t*)(unknown_esp_408189 - 4) = 1;
            *(uint32_t*)(unknown_esp_408189 - 8) = *(uint32_t*)(unknown_ebp_408189 - 0x2c);
            *(uint32_t*)(unknown_esp_408189 - 0xc) = 0x404800;
            *(uint32_t*)(unknown_esp_408189 - 0x10) = 0;
            __vbaInStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaInStr has no decoration or prototype */
            *(uint32_t*)(unknown_esp_40819c - 4) = *(uint32_t*)(unknown_ebp_40819c - 0x2c);
            ((uint32_t (*)())unknown_edi_40819c)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if (__x86_cond_o(__flags_x86_subtract_subtract32(unknown_eax_4081a4, unknown_ebx_4081a4))) goto L_408522;
            *(uint32_t*)(unknown_esp_4081a4 - 4) = unknown_eax_4081a4 - unknown_ebx_4081a4;
            *(uint32_t*)(unknown_esp_4081a4 - 8) = *(uint32_t*)(unknown_ebp_4081a4 - 0x2c);
            MSVBVM50_ordinal_618(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        }
        uint16_t v3 = *(uint16_t*)(*(uint32_t*)(unknown_ebp_408189 + 0xc));
        if (((uint8_t)(v3 != 2) & (uint32_t)(uint8_t)(v3 != 1)) != 0) {
            v4 = g_40e1a4;
        } else {
            *(uint32_t*)(unknown_ebp_408189 - 0xb4) = 1;
            uint32_t v5 = *(uint32_t*)(unknown_ebp_408189 + 8);
            uint32_t v6 = *(uint32_t*)v5;
            *(uint32_t*)(unknown_esp_408189 - 4) = unknown_ebp_408189 - 0xb4;
            *(uint32_t*)(unknown_esp_408189 - 8) = v5;
            ((uint32_t (*)())*(uint32_t*)(v6 + 0x720))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4081ff < 0) {
                *(uint32_t*)(unknown_esp_4081ff - 4) = 0x720;
                *(uint32_t*)(unknown_esp_4081ff - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_4081ff - 0xc) = unknown_esi_4081ff;
                *(uint32_t*)(unknown_esp_4081ff - 0x10) = unknown_eax_4081ff;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_4081ff - 4) = 1;
            __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
            *(uint32_t*)(unknown_esp_408223 - 4) = 0x404808;
            *(uint32_t*)(unknown_esp_408223 - 8) = *(uint32_t*)(unknown_ebp_408223 - 0x2c);
            __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
            ((uint32_t (*)())unknown_ebx_408234)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_40823b - 4) = unknown_eax_40823b;
            *(uint32_t*)(unknown_esp_40823b - 8) = 0x40481c;
            __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_408243 - 0x38) = unknown_eax_408243;
            *(uint32_t*)(unknown_ebp_408243 - 0x40) = 8;
            *(uint32_t*)(unknown_esp_408243 - 4) = 1;
            *(uint32_t*)(unknown_esp_408243 - 8) = unknown_ebp_408243 - 0x40;
            MSVBVM50_ordinal_600(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
            *(uint32_t*)(unknown_esp_408269 - 4) = 0;
            __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
            v4 = unknown_edi_408271;
        }
        if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408189 + 0xc)) == 2) {
            if (g_40b010 == 0) {
                *(uint32_t*)(unknown_esp_408189 - 4) = 0x40b010;
                *(uint32_t*)(unknown_esp_408189 - 8) = 0x4030d0;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            }
            uint32_t v7 = g_40b010;
            uint32_t v8 = *(uint32_t*)v7;
            *(uint32_t*)(unknown_esp_408189 - 4) = 0xb;
            *(uint32_t*)(unknown_esp_408189 - 8) = v7;
            ((uint32_t (*)())*(uint32_t*)(v8 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_4082b2 < 0) {
                *(uint32_t*)(unknown_esp_4082b2 - 4) = 0xa4;
                *(uint32_t*)(unknown_esp_4082b2 - 8) = 0x403e20;
                *(uint32_t*)(unknown_esp_4082b2 - 0xc) = unknown_edi_4082b2;
                *(uint32_t*)(unknown_esp_4082b2 - 0x10) = unknown_eax_4082b2;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            MSVBVM50_ordinal_598(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_4082ce - 4) = 0x1388;
            sub_40412c(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: the callee 0x40412c's returns are not understood (tail) */
            __vbaSetSystemError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaSetSystemError has no decoration or prototype */
            if (g_40b010 == 0) {
                *(uint32_t*)(unknown_esp_4082de - 4) = 0x40b010;
                *(uint32_t*)(unknown_esp_4082de - 8) = 0x4030d0;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            }
            uint32_t v9 = g_40b010;
            uint32_t v10 = *(uint32_t*)v9;
            *(uint32_t*)(unknown_esp_4082de - 4) = 0;
            *(uint32_t*)(unknown_esp_4082de - 8) = v9;
            ((uint32_t (*)())*(uint32_t*)(v10 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408308 < 0) {
                *(uint32_t*)(unknown_esp_408308 - 4) = 0xa4;
                *(uint32_t*)(unknown_esp_408308 - 8) = 0x403e20;
                *(uint32_t*)(unknown_esp_408308 - 0xc) = unknown_edi_408308;
                *(uint32_t*)(unknown_esp_408308 - 0x10) = unknown_eax_408308;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_408308 - 4) = 0x404808;
            *(uint32_t*)(unknown_esp_408308 - 8) = *(uint32_t*)(unknown_ebp_408308 - 0x2c);
            ((uint32_t (*)())unknown_esi_408308)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_ebp_40832d - 0x38) = unknown_eax_40832d;
            *(uint32_t*)(unknown_ebp_40832d - 0x40) = 8;
            *(uint32_t*)(unknown_esp_40832d - 4) = 2;
            *(uint32_t*)(unknown_esp_40832d - 8) = unknown_ebp_40832d - 0x40;
            MSVBVM50_ordinal_600(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
            v4 = g_40e1a4;
        }
        if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408189 + 0xc)) == 3) {
            *(uint32_t*)(unknown_esp_408189 - 4) = 1;
            ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_408361 - 4) = 0x404808;
            *(uint32_t*)(unknown_esp_408361 - 8) = *(uint32_t*)(unknown_ebp_408361 - 0x2c);
            ((uint32_t (*)())unknown_esi_408361)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            ((uint32_t (*)())unknown_ebx_40836c)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_408373 - 4) = unknown_eax_408373;
            *(uint32_t*)(unknown_esp_408373 - 8) = 0x404834;
            ((uint32_t (*)())unknown_esi_408373)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_ebp_40837b - 0x38) = unknown_eax_40837b;
            *(uint32_t*)(unknown_ebp_40837b - 0x40) = 8;
            *(uint32_t*)(unknown_esp_40837b - 4) = 2;
            *(uint32_t*)(unknown_esp_40837b - 8) = unknown_ebp_40837b - 0x40;
            MSVBVM50_ordinal_600(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
            __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4083a1 - 4) = 0;
            ((uint32_t (*)())unknown_edi_4083a1)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            v4 = unknown_edi_4083a9;
        }
        if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408189 + 0xc)) == 4) {
            *(uint32_t*)(unknown_esp_408189 - 4) = 2;
            ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_ebp_4083ba - 0x78) = 0x404848;
            *(uint32_t*)(unknown_ebp_4083ba - 0x80) = 8;
            __vbaVarDup(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaVarDup has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4083d0 - 4) = 3;
            *(uint32_t*)(unknown_esp_4083d0 - 8) = unknown_ebp_4083d0 - 0x40;
            MSVBVM50_ordinal_600(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
            *(uint32_t*)(unknown_esp_4083e7 - 4) = 0;
            ((uint32_t (*)())unknown_edi_4083e7)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
    L_40845c:
        __vbaExitProc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaExitProc has no decoration or prototype */
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        *(uint32_t*)(unknown_esp_408462 - 4) = 0x4084a0;
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        __jump_indirect(unknown_esi_408498);
    }
    *(uint32_t*)(unknown_esp_40807b - 4) = *(uint32_t*)(unknown_esi_40807b + 0x34);
    __vbaLenBstr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLenBstr has no decoration or prototype */
    if (!__x86_cond_o(__flags_x86_subtract_subtract32(unknown_eax_4080d8, 3))) {
        *(uint32_t*)(unknown_esp_4080d8 - 4) = unknown_eax_4080d8 - 3;
        *(uint32_t*)(unknown_esp_4080d8 - 8) = *(uint32_t*)(unknown_esi_4080d8 + 0x34);
        MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4080f9 - 4) = unknown_eax_4080f9;
        *(uint32_t*)(unknown_esp_4080f9 - 8) = 0x4047dc;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408111 - 4) = 0x4047e8;
        *(uint32_t*)(unknown_esp_408111 - 8) = *(uint32_t*)(unknown_ebp_408111 - 0x20);
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        *(uint32_t*)(unknown_ebp_408120 - 0x38) = unknown_eax_408120;
        *(uint32_t*)(unknown_ebp_408120 - 0x40) = 8;
        *(uint32_t*)(unknown_esp_408120 - 4) = 1;
        *(uint32_t*)(unknown_esp_408120 - 8) = unknown_ebp_408120 - 0x40;
        MSVBVM50_ordinal_600(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
        v2 = unknown_edi_408141;
        goto L_408155;
    }
L_408522:
    __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
    *(uint32_t*)(unknown_esp_408522 - 4) = unknown_ebp_408522;
    *(uint32_t*)(unknown_esp_408522 - 0x1c) = 0x401166;
    *(uint32_t*)(unknown_esp_408522 - 0x20) = *(uint32_t*)((uint32_t)unknown_fs_base_408522);
    *(uint32_t*)((uint32_t)unknown_fs_base_408522) = unknown_esp_408522 - 0x20;
    *(uint32_t*)(unknown_esp_408522 - 0x80) = unknown_ebx_408522;
    *(uint32_t*)(unknown_esp_408522 - 0x84) = unknown_esi_408522;
    *(uint32_t*)(unknown_esp_408522 - 0x88) = unknown_edi_408522;
    *(uint32_t*)(unknown_esp_408522 - 0x18) = unknown_esp_408522 - 0x88;
    *(uint32_t*)(unknown_esp_408522 - 0x14) = 0x4010b0;
    uint32_t v11 = *(uint32_t*)(unknown_esp_408522 + 4);
    *(uint32_t*)(unknown_esp_408522 - 0x10) = v11 & 1;
    *(uint32_t*)(unknown_esp_408522 + 4) = v11 & 0xfffffffe;
    *(uint32_t*)(unknown_esp_408522 - 0xc) = 0;
    uint32_t v12 = *(uint32_t*)(v11 & 0xfffffffe);
    *(uint32_t*)(unknown_esp_408522 - 0x70) = v12;
    *(uint32_t*)(unknown_esp_408522 - 0x8c) = v11 & 0xfffffffe;
    ((uint32_t (*)())*(uint32_t*)(v12 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_408575 - 0x20) = *(uint32_t*)(unknown_ebp_408575 - 0x24) = *(uint32_t*)(unknown_ebp_408575 - 0x28) = *(uint32_t*)(unknown_ebp_408575 - 0x38) = *(uint32_t*)(unknown_ebp_408575 - 0x48) = unknown_ebx_408575;
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408575 + 0xc)) == 4) __vbaEnd(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaEnd has no decoration or prototype */
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408575 + 0xc)) != 1) {
        v13 = unknown_esi_408575;
    } else {
        *(uint32_t*)(unknown_esp_408575 - 4) = *(uint32_t*)(unknown_edi_408575 + 0x34);
        *(uint32_t*)(unknown_esp_408575 - 8) = 0x404748;
        __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
        if (unknown_eax_4085a8 != 0) {
            if (g_40b43c == unknown_ebx_4085a8) {
                *(uint32_t*)(unknown_esp_4085a8 - 4) = 0x40b43c;
                *(uint32_t*)(unknown_esp_4085a8 - 8) = 0x404a3c;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            }
            uint32_t v14 = g_40b43c;
            uint32_t v15 = *(uint32_t*)v14;
            *(uint32_t*)(unknown_esp_4085a8 - 4) = unknown_ebp_4085a8 - 0x28;
            *(uint32_t*)(unknown_esp_4085a8 - 8) = v14;
            ((uint32_t (*)())*(uint32_t*)(v15 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408c1b < 0) {
                *(uint32_t*)(unknown_esp_408c1b - 4) = 0x18;
                *(uint32_t*)(unknown_esp_408c1b - 8) = 0x404a2c;
                *(uint32_t*)(unknown_esp_408c1b - 0xc) = unknown_ebx_408c1b;
                *(uint32_t*)(unknown_esp_408c1b - 0x10) = unknown_eax_408c1b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v16 = *(uint32_t*)(unknown_ebp_408c1b - 0x28);
            uint32_t v17 = *(uint32_t*)v16;
            *(uint32_t*)(unknown_esp_408c1b - 4) = 0xb;
            *(uint32_t*)(unknown_esp_408c1b - 8) = v16;
            ((uint32_t (*)())*(uint32_t*)(v17 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408c3b < 0) {
                *(uint32_t*)(unknown_esp_408c3b - 4) = 0x7c;
                *(uint32_t*)(unknown_esp_408c3b - 8) = 0x404a4c;
                *(uint32_t*)(unknown_esp_408c3b - 0xc) = unknown_ebx_408c3b;
                *(uint32_t*)(unknown_esp_408c3b - 0x10) = unknown_eax_408c3b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_esp_408c5a - 4) = unknown_edi_408c5a;
            ((uint32_t (*)())*(uint32_t*)(unknown_esi_408c5a + 0x6f8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408c5d < 0) {
                *(uint32_t*)(unknown_esp_408c5d - 4) = 0x6f8;
                *(uint32_t*)(unknown_esp_408c5d - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_408c5d - 0xc) = unknown_edi_408c5d;
                *(uint32_t*)(unknown_esp_408c5d - 0x10) = unknown_eax_408c5d;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            if (g_40b43c == 0) {
                *(uint32_t*)(unknown_esp_408c5d - 4) = 0x40b43c;
                *(uint32_t*)(unknown_esp_408c5d - 8) = 0x404a3c;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            }
            uint32_t v18 = g_40b43c;
            uint32_t v19 = *(uint32_t*)v18;
            *(uint32_t*)(unknown_esp_408c5d - 4) = unknown_ebp_408c5d - 0x28;
            *(uint32_t*)(unknown_esp_408c5d - 8) = v18;
            ((uint32_t (*)())*(uint32_t*)(v19 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408c9f < 0) {
                *(uint32_t*)(unknown_esp_408c9f - 4) = 0x18;
                *(uint32_t*)(unknown_esp_408c9f - 8) = 0x404a2c;
                *(uint32_t*)(unknown_esp_408c9f - 0xc) = unknown_esi_408c9f;
                *(uint32_t*)(unknown_esp_408c9f - 0x10) = unknown_eax_408c9f;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v20 = *(uint32_t*)(unknown_ebp_408c9f - 0x28);
            uint32_t v21 = *(uint32_t*)v20;
            *(uint32_t*)(unknown_esp_408c9f - 4) = 0;
            *(uint32_t*)(unknown_esp_408c9f - 8) = v20;
            ((uint32_t (*)())*(uint32_t*)(v21 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408cbf < 0) {
                *(uint32_t*)(unknown_esp_408cbf - 4) = 0x7c;
                *(uint32_t*)(unknown_esp_408cbf - 8) = 0x404a4c;
                *(uint32_t*)(unknown_esp_408cbf - 0xc) = unknown_esi_408cbf;
                *(uint32_t*)(unknown_esp_408cbf - 0x10) = unknown_eax_408cbf;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v13 = *(uint32_t*)(unknown_ebp_408cd8 - 0x6c);
        } else {
            *(uint16_t*)(*(uint32_t*)(unknown_ebp_4085a8 + 0xc)) = 2;
            v13 = unknown_esi_408575;
        }
    }
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408575 + 0xc)) == 2) {
        uint32_t v22 = *(uint32_t*)(v13 + 0x300);
        *(uint32_t*)(unknown_ebp_408575 - 0x70) = v22;
        *(uint32_t*)(unknown_esp_408575 - 0x10) = 3;
        *(uint32_t*)(unknown_esp_408575 - 0xc) = *(uint32_t*)(unknown_ebp_408575 - 0x44);
        *(uint32_t*)(unknown_esp_408575 - 8) = 0;
        *(uint32_t*)(unknown_esp_408575 - 4) = *(uint32_t*)(unknown_ebp_408575 - 0x3c);
        *(uint32_t*)(unknown_esp_408575 - 0x14) = 7;
        *(uint32_t*)(unknown_esp_408575 - 0x18) = unknown_edi_408575;
        ((uint32_t (*)())v22)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4085fa - 4) = unknown_eax_4085fa;
        *(uint32_t*)(unknown_esp_4085fa - 8) = unknown_ebp_4085fa - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408607 - 4) = unknown_eax_408607;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_40860a)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408613 - 0x10) = 8;
        *(uint32_t*)(unknown_esp_408613 - 0xc) = *(uint32_t*)(unknown_ebp_408613 - 0x44);
        *(uint32_t*)(unknown_esp_408613 - 8) = 0x404a60;
        *(uint32_t*)(unknown_esp_408613 - 4) = *(uint32_t*)(unknown_ebp_408613 - 0x3c);
        *(uint32_t*)(unknown_esp_408613 - 0x14) = 2;
        *(uint32_t*)(unknown_esp_408613 - 0x18) = unknown_edi_408613;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408613 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408638 - 4) = unknown_eax_408638;
        *(uint32_t*)(unknown_esp_408638 - 8) = unknown_ebp_408638 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408640 - 4) = unknown_eax_408640;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408643)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40864c - 0x10) = 8;
        *(uint32_t*)(unknown_esp_40864c - 0xc) = *(uint32_t*)(unknown_ebp_40864c - 0x44);
        *(uint32_t*)(unknown_esp_40864c - 8) = 0x404a94;
        *(uint32_t*)(unknown_esp_40864c - 4) = *(uint32_t*)(unknown_ebp_40864c - 0x3c);
        *(uint32_t*)(unknown_esp_40864c - 0x14) = 3;
        *(uint32_t*)(unknown_esp_40864c - 0x18) = unknown_edi_40864c;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40864c - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408671 - 4) = unknown_eax_408671;
        *(uint32_t*)(unknown_esp_408671 - 8) = unknown_ebp_408671 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408679 - 4) = unknown_eax_408679;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_40867c)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408685 - 0x10) = 0xb;
        *(uint32_t*)(unknown_esp_408685 - 0xc) = *(uint32_t*)(unknown_ebp_408685 - 0x44);
        *(uint32_t*)(unknown_esp_408685 - 8) = 0xffffffff;
        *(uint32_t*)(unknown_esp_408685 - 4) = *(uint32_t*)(unknown_ebp_408685 - 0x3c);
        *(uint32_t*)(unknown_esp_408685 - 0x14) = 0x12;
        *(uint32_t*)(unknown_esp_408685 - 0x18) = unknown_edi_408685;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408685 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086a8 - 4) = unknown_eax_4086a8;
        *(uint32_t*)(unknown_esp_4086a8 - 8) = unknown_ebp_4086a8 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4086b0 - 4) = unknown_eax_4086b0;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4086b3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086bc - 4) = 1;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4086c0 - 4) = 0;
        *(uint32_t*)(unknown_esp_4086c0 - 8) = 0x1f;
        *(uint32_t*)(unknown_esp_4086c0 - 0xc) = unknown_edi_4086c0;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4086c0 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086cb - 4) = unknown_eax_4086cb;
        *(uint32_t*)(unknown_esp_4086cb - 8) = unknown_ebp_4086cb - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4086d3 - 4) = unknown_eax_4086d3;
        __vbaLateIdCall(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCall has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4086d6)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086e2 - 4) = 0;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4086e6 - 4) = 0;
        *(uint32_t*)(unknown_esp_4086e6 - 8) = 1;
        *(uint32_t*)(unknown_esp_4086e6 - 0xc) = unknown_edi_4086e6;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4086e6 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086f1 - 4) = unknown_eax_4086f1;
        *(uint32_t*)(unknown_esp_4086f1 - 8) = unknown_ebp_4086f1 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4086f9 - 4) = unknown_eax_4086f9;
        *(uint32_t*)(unknown_esp_4086f9 - 8) = unknown_ebp_4086f9 - 0x38;
        __vbaLateIdCallLd(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCallLd has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408700 + 0xc) = unknown_eax_408700;
        __vbaStrVarMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarMove has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408729)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
        if (g_40b010 == 0) {
            *(uint32_t*)(unknown_esp_408737 - 4) = 0x40b010;
            *(uint32_t*)(unknown_esp_408737 - 8) = 0x4030d0;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_408737 - 0x4c) = g_40b010;
        *(uint32_t*)(unknown_esp_408737 - 4) = 0x404ad8;
        *(uint32_t*)(unknown_esp_408737 - 8) = *(uint32_t*)(unknown_edi_408737 + 0x34);
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408774 - 4) = unknown_eax_408774;
        *(uint32_t*)(unknown_esp_408774 - 8) = 0x404b04;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40878b - 4) = unknown_eax_40878b;
        *(uint32_t*)(unknown_ebp_40878b - 0x74) = unknown_ebx_40878b;
        *(uint32_t*)(unknown_esp_40878b - 8) = *(uint32_t*)(unknown_ebp_40878b - 0x4c);
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40878b - 0x74) + 0x54))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_40879c < 0) {
            *(uint32_t*)(unknown_esp_40879c - 4) = 0x54;
            *(uint32_t*)(unknown_esp_40879c - 8) = 0x403e20;
            *(uint32_t*)(unknown_esp_40879c - 0xc) = unknown_ebx_40879c;
            *(uint32_t*)(unknown_esp_40879c - 0x10) = unknown_eax_40879c;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_40879c - 4) = unknown_ebp_40879c - 0x24;
        *(uint32_t*)(unknown_esp_40879c - 8) = unknown_ebp_40879c - 0x20;
        *(uint32_t*)(unknown_esp_40879c - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        v23 = unknown_esp_4087bc + 0xc;
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_4087bc + 8) = 0x40b43c;
            *(uint32_t*)(unknown_esp_4087bc + 4) = 0x404a3c;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v23 = unknown_esp_4087d8;
        }
        uint32_t v24 = g_40b43c;
        uint32_t v25 = *(uint32_t*)v24;
        *(uint32_t*)(v23 - 4) = unknown_ebp_4087bc - 0x28;
        *(uint32_t*)(v23 - 8) = v24;
        ((uint32_t (*)())*(uint32_t*)(v25 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4087eb < 0) {
            *(uint32_t*)(unknown_esp_4087eb - 4) = 0x18;
            *(uint32_t*)(unknown_esp_4087eb - 8) = 0x404a2c;
            *(uint32_t*)(unknown_esp_4087eb - 0xc) = unknown_ebx_4087eb;
            *(uint32_t*)(unknown_esp_4087eb - 0x10) = unknown_eax_4087eb;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        uint32_t v26 = *(uint32_t*)(unknown_ebp_4087eb - 0x28);
        uint32_t v27 = *(uint32_t*)v26;
        *(uint32_t*)(unknown_esp_4087eb - 4) = 0xb;
        *(uint32_t*)(unknown_esp_4087eb - 8) = v26;
        ((uint32_t (*)())*(uint32_t*)(v27 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_40880b < 0) {
            *(uint32_t*)(unknown_esp_40880b - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_40880b - 8) = 0x404a4c;
            *(uint32_t*)(unknown_esp_40880b - 0xc) = unknown_ebx_40880b;
            *(uint32_t*)(unknown_esp_40880b - 0x10) = unknown_eax_40880b;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40882a - 4) = unknown_edi_40882a;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40882a - 0x6c) + 0x6f8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408830 < 0) {
            *(uint32_t*)(unknown_esp_408830 - 4) = 0x6f8;
            *(uint32_t*)(unknown_esp_408830 - 8) = 0x403e50;
            *(uint32_t*)(unknown_esp_408830 - 0xc) = unknown_edi_408830;
            *(uint32_t*)(unknown_esp_408830 - 0x10) = unknown_eax_408830;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_408830 - 4) = 0x40b43c;
            *(uint32_t*)(unknown_esp_408830 - 8) = 0x404a3c;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v28 = g_40b43c;
        *(uint32_t*)(unknown_ebp_408830 - 0x4c) = v28;
        uint32_t v29 = *(uint32_t*)v28;
        *(uint32_t*)(unknown_esp_408830 - 4) = unknown_ebp_408830 - 0x28;
        *(uint32_t*)(unknown_esp_408830 - 8) = v28;
        ((uint32_t (*)())*(uint32_t*)(v29 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408874 < 0) {
            *(uint32_t*)(unknown_esp_408874 - 4) = 0x18;
            *(uint32_t*)(unknown_esp_408874 - 8) = 0x404a2c;
            *(uint32_t*)(unknown_esp_408874 - 0xc) = *(uint32_t*)(unknown_ebp_408874 - 0x4c);
            *(uint32_t*)(unknown_esp_408874 - 0x10) = unknown_eax_408874;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        uint32_t v30 = *(uint32_t*)(unknown_ebp_408874 - 0x28);
        *(uint32_t*)(unknown_ebp_408874 - 0x54) = v30;
        uint32_t v31 = *(uint32_t*)v30;
        *(uint32_t*)(unknown_esp_408874 - 4) = 0;
        *(uint32_t*)(unknown_esp_408874 - 8) = v30;
        ((uint32_t (*)())*(uint32_t*)(v31 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408898 < 0) {
            *(uint32_t*)(unknown_esp_408898 - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_408898 - 8) = 0x404a4c;
            *(uint32_t*)(unknown_esp_408898 - 0xc) = *(uint32_t*)(unknown_ebp_408898 - 0x54);
            *(uint32_t*)(unknown_esp_408898 - 0x10) = unknown_eax_408898;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    }
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408575 + 0xc)) == 0) {
        *(uint32_t*)(unknown_ebp_408575 - 0x70) = *(uint32_t*)(*(uint32_t*)(unknown_ebp_408575 - 0x6c) + 0x300);
        *(uint32_t*)(unknown_esp_408575 - 0x10) = 8;
        *(uint32_t*)(unknown_esp_408575 - 0xc) = *(uint32_t*)(unknown_ebp_408575 - 0x44);
        *(uint32_t*)(unknown_esp_408575 - 8) = 0x404b0c;
        *(uint32_t*)(unknown_esp_408575 - 4) = *(uint32_t*)(unknown_ebp_408575 - 0x3c);
        *(uint32_t*)(unknown_esp_408575 - 0x14) = 2;
        *(uint32_t*)(unknown_esp_408575 - 0x18) = unknown_edi_408575;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408575 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4088fa - 4) = unknown_eax_4088fa;
        *(uint32_t*)(unknown_esp_4088fa - 8) = unknown_ebp_4088fa - 0x28;
        ((uint32_t (*)())unknown_esi_4088fa)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408902 - 4) = unknown_eax_408902;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408905)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40890e - 0x10) = 8;
        *(uint32_t*)(unknown_esp_40890e - 0xc) = *(uint32_t*)(unknown_ebp_40890e - 0x44);
        *(uint32_t*)(unknown_esp_40890e - 8) = 0x404a94;
        *(uint32_t*)(unknown_esp_40890e - 4) = *(uint32_t*)(unknown_ebp_40890e - 0x3c);
        *(uint32_t*)(unknown_esp_40890e - 0x14) = 3;
        *(uint32_t*)(unknown_esp_40890e - 0x18) = unknown_edi_40890e;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40890e - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408933 - 4) = unknown_eax_408933;
        *(uint32_t*)(unknown_esp_408933 - 8) = unknown_ebp_408933 - 0x28;
        ((uint32_t (*)())unknown_esi_408933)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40893b - 4) = unknown_eax_40893b;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_40893e)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408947 - 0x10) = 3;
        *(uint32_t*)(unknown_esp_408947 - 0xc) = *(uint32_t*)(unknown_ebp_408947 - 0x44);
        *(uint32_t*)(unknown_esp_408947 - 8) = 0x1000;
        *(uint32_t*)(unknown_esp_408947 - 4) = *(uint32_t*)(unknown_ebp_408947 - 0x3c);
        *(uint32_t*)(unknown_esp_408947 - 0x14) = 7;
        *(uint32_t*)(unknown_esp_408947 - 0x18) = unknown_edi_408947;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408947 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40896c - 4) = unknown_eax_40896c;
        *(uint32_t*)(unknown_esp_40896c - 8) = unknown_ebp_40896c - 0x28;
        ((uint32_t (*)())unknown_esi_40896c)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408974 - 4) = unknown_eax_408974;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408977)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408980 - 0x10) = 0xb;
        *(uint32_t*)(unknown_esp_408980 - 0xc) = *(uint32_t*)(unknown_ebp_408980 - 0x44);
        *(uint32_t*)(unknown_esp_408980 - 8) = 0xffffffff;
        *(uint32_t*)(unknown_esp_408980 - 4) = *(uint32_t*)(unknown_ebp_408980 - 0x3c);
        *(uint32_t*)(unknown_esp_408980 - 0x14) = 0x12;
        *(uint32_t*)(unknown_esp_408980 - 0x18) = unknown_edi_408980;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408980 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089a3 - 4) = unknown_eax_4089a3;
        *(uint32_t*)(unknown_esp_4089a3 - 8) = unknown_ebp_4089a3 - 0x28;
        ((uint32_t (*)())unknown_esi_4089a3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089ab - 4) = unknown_eax_4089ab;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4089ae)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089b7 - 4) = 1;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4089bb - 4) = 0;
        *(uint32_t*)(unknown_esp_4089bb - 8) = 0x1e;
        *(uint32_t*)(unknown_esp_4089bb - 0xc) = unknown_edi_4089bb;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4089bb - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089c6 - 4) = unknown_eax_4089c6;
        *(uint32_t*)(unknown_esp_4089c6 - 8) = unknown_ebp_4089c6 - 0x28;
        ((uint32_t (*)())unknown_esi_4089c6)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089ce - 4) = unknown_eax_4089ce;
        __vbaLateIdCall(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCall has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4089d1)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089dd - 4) = 0;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4089e1 - 4) = 0;
        *(uint32_t*)(unknown_esp_4089e1 - 8) = 1;
        *(uint32_t*)(unknown_esp_4089e1 - 0xc) = unknown_edi_4089e1;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4089e1 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089ec - 4) = unknown_eax_4089ec;
        *(uint32_t*)(unknown_esp_4089ec - 8) = unknown_ebp_4089ec - 0x28;
        ((uint32_t (*)())unknown_esi_4089ec)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089f4 - 4) = unknown_eax_4089f4;
        *(uint32_t*)(unknown_esp_4089f4 - 8) = unknown_ebp_4089f4 - 0x38;
        __vbaLateIdCallLd(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCallLd has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4089fb + 0xc) = unknown_eax_4089fb;
        __vbaStrVarMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarMove has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408a26)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
        if (g_40b010 == 0) {
            *(uint32_t*)(unknown_esp_408a34 - 4) = 0x40b010;
            *(uint32_t*)(unknown_esp_408a34 - 8) = 0x4030d0;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v32 = g_40b010;
        *(uint32_t*)(unknown_ebp_408a34 - 0x4c) = v32;
        uint32_t v33 = *(uint32_t*)v32;
        *(uint32_t*)(unknown_esp_408a34 - 4) = 0x404ad8;
        *(uint32_t*)(unknown_esp_408a34 - 8) = *(uint32_t*)unknown_esi_408a34;
        *(uint32_t*)(unknown_ebp_408a34 - 0x78) = v33;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408a73 - 4) = unknown_eax_408a73;
        *(uint32_t*)(unknown_esp_408a73 - 8) = 0x404b04;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408a8a - 4) = unknown_eax_408a8a;
        *(uint32_t*)(unknown_esp_408a8a - 8) = *(uint32_t*)(unknown_ebp_408a8a - 0x4c);
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_408a8a - 0x78) + 0x54))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408a98 < 0) {
            *(uint32_t*)(unknown_esp_408a98 - 4) = 0x54;
            *(uint32_t*)(unknown_esp_408a98 - 8) = 0x403e20;
            *(uint32_t*)(unknown_esp_408a98 - 0xc) = unknown_esi_408a98;
            *(uint32_t*)(unknown_esp_408a98 - 0x10) = unknown_eax_408a98;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_408a98 - 4) = unknown_ebp_408a98 - 0x24;
        *(uint32_t*)(unknown_esp_408a98 - 8) = unknown_ebp_408a98 - 0x20;
        *(uint32_t*)(unknown_esp_408a98 - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        v34 = unknown_esp_408ab8 + 0xc;
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_408ab8 + 8) = 0x40b43c;
            *(uint32_t*)(unknown_esp_408ab8 + 4) = 0x404a3c;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v34 = unknown_esp_408ad4;
        }
        uint32_t v35 = g_40b43c;
        uint32_t v36 = *(uint32_t*)v35;
        *(uint32_t*)(v34 - 4) = unknown_ebp_408ab8 - 0x28;
        *(uint32_t*)(v34 - 8) = v35;
        ((uint32_t (*)())*(uint32_t*)(v36 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408ae7 < 0) {
            *(uint32_t*)(unknown_esp_408ae7 - 4) = 0x18;
            *(uint32_t*)(unknown_esp_408ae7 - 8) = 0x404a2c;
            *(uint32_t*)(unknown_esp_408ae7 - 0xc) = unknown_esi_408ae7;
            *(uint32_t*)(unknown_esp_408ae7 - 0x10) = unknown_eax_408ae7;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        uint32_t v37 = *(uint32_t*)(unknown_ebp_408ae7 - 0x28);
        uint32_t v38 = *(uint32_t*)v37;
        *(uint32_t*)(unknown_esp_408ae7 - 4) = 0xb;
        *(uint32_t*)(unknown_esp_408ae7 - 8) = v37;
        ((uint32_t (*)())*(uint32_t*)(v38 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408b07 < 0) {
            *(uint32_t*)(unknown_esp_408b07 - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_408b07 - 8) = 0x404a4c;
            *(uint32_t*)(unknown_esp_408b07 - 0xc) = unknown_esi_408b07;
            *(uint32_t*)(unknown_esp_408b07 - 0x10) = unknown_eax_408b07;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        ((uint32_t (*)())unknown_ebx_408b07)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408b2a - 4) = unknown_edi_408b2a;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_408b2a - 0x6c) + 0x6fc))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408b30 < 0) {
            *(uint32_t*)(unknown_esp_408b30 - 4) = 0x6fc;
            *(uint32_t*)(unknown_esp_408b30 - 8) = 0x403e50;
            *(uint32_t*)(unknown_esp_408b30 - 0xc) = unknown_edi_408b30;
            *(uint32_t*)(unknown_esp_408b30 - 0x10) = unknown_eax_408b30;
            ((uint32_t (*)())unknown_esi_408b30)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_408b30 - 4) = 0x40b43c;
            *(uint32_t*)(unknown_esp_408b30 - 8) = 0x404a3c;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v39 = g_40b43c;
        uint32_t v40 = *(uint32_t*)v39;
        *(uint32_t*)(unknown_esp_408b30 - 4) = unknown_ebp_408b30 - 0x28;
        *(uint32_t*)(unknown_esp_408b30 - 8) = v39;
        ((uint32_t (*)())*(uint32_t*)(v40 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408b6e < 0) {
            *(uint32_t*)(unknown_esp_408b6e - 4) = 0x18;
            *(uint32_t*)(unknown_esp_408b6e - 8) = 0x404a2c;
            *(uint32_t*)(unknown_esp_408b6e - 0xc) = unknown_edi_408b6e;
            *(uint32_t*)(unknown_esp_408b6e - 0x10) = unknown_eax_408b6e;
            ((uint32_t (*)())unknown_esi_408b6e)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        uint32_t v41 = *(uint32_t*)(unknown_ebp_408b6e - 0x28);
        uint32_t v42 = *(uint32_t*)v41;
        *(uint32_t*)(unknown_esp_408b6e - 4) = 0;
        *(uint32_t*)(unknown_esp_408b6e - 8) = v41;
        ((uint32_t (*)())*(uint32_t*)(v42 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408b8a < 0) {
            *(uint32_t*)(unknown_esp_408b8a - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_408b8a - 8) = 0x404a4c;
            *(uint32_t*)(unknown_esp_408b8a - 0xc) = unknown_edi_408b8a;
            *(uint32_t*)(unknown_esp_408b8a - 0x10) = unknown_eax_408b8a;
            ((uint32_t (*)())unknown_esi_408b8a)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        ((uint32_t (*)())unknown_ebx_408b8a)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    }
    __vbaExitProc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaExitProc has no decoration or prototype */
    *(uint32_t*)(unknown_esp_408ba3 - 4) = 0x408bd7;
}

/* 0x408530 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_408530(uint32_t stack_4) {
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
    *(uint32_t*)(unknown_ebp_408575 - 0x20) = *(uint32_t*)(unknown_ebp_408575 - 0x24) = *(uint32_t*)(unknown_ebp_408575 - 0x28) = *(uint32_t*)(unknown_ebp_408575 - 0x38) = *(uint32_t*)(unknown_ebp_408575 - 0x48) = unknown_ebx_408575;
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408575 + 0xc)) == 4) __vbaEnd(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaEnd has no decoration or prototype */
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408575 + 0xc)) != 1) {
        v3 = unknown_esi_408575;
    } else {
        *(uint32_t*)(unknown_esp_408575 - 4) = *(uint32_t*)(unknown_edi_408575 + 0x34);
        *(uint32_t*)(unknown_esp_408575 - 8) = 0x404748;
        __vbaStrCmp(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCmp has no decoration or prototype */
        if (unknown_eax_4085a8 != 0) {
            if (g_40b43c == unknown_ebx_4085a8) {
                *(uint32_t*)(unknown_esp_4085a8 - 4) = 0x40b43c;
                *(uint32_t*)(unknown_esp_4085a8 - 8) = 0x404a3c;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            }
            uint32_t v4 = g_40b43c;
            uint32_t v5 = *(uint32_t*)v4;
            *(uint32_t*)(unknown_esp_4085a8 - 4) = unknown_ebp_4085a8 - 0x28;
            *(uint32_t*)(unknown_esp_4085a8 - 8) = v4;
            ((uint32_t (*)())*(uint32_t*)(v5 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408c1b < 0) {
                *(uint32_t*)(unknown_esp_408c1b - 4) = 0x18;
                *(uint32_t*)(unknown_esp_408c1b - 8) = 0x404a2c;
                *(uint32_t*)(unknown_esp_408c1b - 0xc) = unknown_ebx_408c1b;
                *(uint32_t*)(unknown_esp_408c1b - 0x10) = unknown_eax_408c1b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v6 = *(uint32_t*)(unknown_ebp_408c1b - 0x28);
            uint32_t v7 = *(uint32_t*)v6;
            *(uint32_t*)(unknown_esp_408c1b - 4) = 0xb;
            *(uint32_t*)(unknown_esp_408c1b - 8) = v6;
            ((uint32_t (*)())*(uint32_t*)(v7 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408c3b < 0) {
                *(uint32_t*)(unknown_esp_408c3b - 4) = 0x7c;
                *(uint32_t*)(unknown_esp_408c3b - 8) = 0x404a4c;
                *(uint32_t*)(unknown_esp_408c3b - 0xc) = unknown_ebx_408c3b;
                *(uint32_t*)(unknown_esp_408c3b - 0x10) = unknown_eax_408c3b;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            *(uint32_t*)(unknown_esp_408c5a - 4) = unknown_edi_408c5a;
            ((uint32_t (*)())*(uint32_t*)(unknown_esi_408c5a + 0x6f8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408c5d < 0) {
                *(uint32_t*)(unknown_esp_408c5d - 4) = 0x6f8;
                *(uint32_t*)(unknown_esp_408c5d - 8) = 0x403e50;
                *(uint32_t*)(unknown_esp_408c5d - 0xc) = unknown_edi_408c5d;
                *(uint32_t*)(unknown_esp_408c5d - 0x10) = unknown_eax_408c5d;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            if (g_40b43c == 0) {
                *(uint32_t*)(unknown_esp_408c5d - 4) = 0x40b43c;
                *(uint32_t*)(unknown_esp_408c5d - 8) = 0x404a3c;
                __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            }
            uint32_t v8 = g_40b43c;
            uint32_t v9 = *(uint32_t*)v8;
            *(uint32_t*)(unknown_esp_408c5d - 4) = unknown_ebp_408c5d - 0x28;
            *(uint32_t*)(unknown_esp_408c5d - 8) = v8;
            ((uint32_t (*)())*(uint32_t*)(v9 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408c9f < 0) {
                *(uint32_t*)(unknown_esp_408c9f - 4) = 0x18;
                *(uint32_t*)(unknown_esp_408c9f - 8) = 0x404a2c;
                *(uint32_t*)(unknown_esp_408c9f - 0xc) = unknown_esi_408c9f;
                *(uint32_t*)(unknown_esp_408c9f - 0x10) = unknown_eax_408c9f;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v10 = *(uint32_t*)(unknown_ebp_408c9f - 0x28);
            uint32_t v11 = *(uint32_t*)v10;
            *(uint32_t*)(unknown_esp_408c9f - 4) = 0;
            *(uint32_t*)(unknown_esp_408c9f - 8) = v10;
            ((uint32_t (*)())*(uint32_t*)(v11 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_408cbf < 0) {
                *(uint32_t*)(unknown_esp_408cbf - 4) = 0x7c;
                *(uint32_t*)(unknown_esp_408cbf - 8) = 0x404a4c;
                *(uint32_t*)(unknown_esp_408cbf - 0xc) = unknown_esi_408cbf;
                *(uint32_t*)(unknown_esp_408cbf - 0x10) = unknown_eax_408cbf;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            v3 = *(uint32_t*)(unknown_ebp_408cd8 - 0x6c);
        } else {
            *(uint16_t*)(*(uint32_t*)(unknown_ebp_4085a8 + 0xc)) = 2;
            v3 = unknown_esi_408575;
        }
    }
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408575 + 0xc)) == 2) {
        uint32_t v12 = *(uint32_t*)(v3 + 0x300);
        *(uint32_t*)(unknown_ebp_408575 - 0x70) = v12;
        *(uint32_t*)(unknown_esp_408575 - 0x10) = 3;
        *(uint32_t*)(unknown_esp_408575 - 0xc) = *(uint32_t*)(unknown_ebp_408575 - 0x44);
        *(uint32_t*)(unknown_esp_408575 - 8) = 0;
        *(uint32_t*)(unknown_esp_408575 - 4) = *(uint32_t*)(unknown_ebp_408575 - 0x3c);
        *(uint32_t*)(unknown_esp_408575 - 0x14) = 7;
        *(uint32_t*)(unknown_esp_408575 - 0x18) = unknown_edi_408575;
        ((uint32_t (*)())v12)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4085fa - 4) = unknown_eax_4085fa;
        *(uint32_t*)(unknown_esp_4085fa - 8) = unknown_ebp_4085fa - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408607 - 4) = unknown_eax_408607;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_40860a)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408613 - 0x10) = 8;
        *(uint32_t*)(unknown_esp_408613 - 0xc) = *(uint32_t*)(unknown_ebp_408613 - 0x44);
        *(uint32_t*)(unknown_esp_408613 - 8) = 0x404a60;
        *(uint32_t*)(unknown_esp_408613 - 4) = *(uint32_t*)(unknown_ebp_408613 - 0x3c);
        *(uint32_t*)(unknown_esp_408613 - 0x14) = 2;
        *(uint32_t*)(unknown_esp_408613 - 0x18) = unknown_edi_408613;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408613 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408638 - 4) = unknown_eax_408638;
        *(uint32_t*)(unknown_esp_408638 - 8) = unknown_ebp_408638 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408640 - 4) = unknown_eax_408640;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408643)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40864c - 0x10) = 8;
        *(uint32_t*)(unknown_esp_40864c - 0xc) = *(uint32_t*)(unknown_ebp_40864c - 0x44);
        *(uint32_t*)(unknown_esp_40864c - 8) = 0x404a94;
        *(uint32_t*)(unknown_esp_40864c - 4) = *(uint32_t*)(unknown_ebp_40864c - 0x3c);
        *(uint32_t*)(unknown_esp_40864c - 0x14) = 3;
        *(uint32_t*)(unknown_esp_40864c - 0x18) = unknown_edi_40864c;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40864c - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408671 - 4) = unknown_eax_408671;
        *(uint32_t*)(unknown_esp_408671 - 8) = unknown_ebp_408671 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408679 - 4) = unknown_eax_408679;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_40867c)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408685 - 0x10) = 0xb;
        *(uint32_t*)(unknown_esp_408685 - 0xc) = *(uint32_t*)(unknown_ebp_408685 - 0x44);
        *(uint32_t*)(unknown_esp_408685 - 8) = 0xffffffff;
        *(uint32_t*)(unknown_esp_408685 - 4) = *(uint32_t*)(unknown_ebp_408685 - 0x3c);
        *(uint32_t*)(unknown_esp_408685 - 0x14) = 0x12;
        *(uint32_t*)(unknown_esp_408685 - 0x18) = unknown_edi_408685;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408685 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086a8 - 4) = unknown_eax_4086a8;
        *(uint32_t*)(unknown_esp_4086a8 - 8) = unknown_ebp_4086a8 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4086b0 - 4) = unknown_eax_4086b0;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4086b3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086bc - 4) = 1;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4086c0 - 4) = 0;
        *(uint32_t*)(unknown_esp_4086c0 - 8) = 0x1f;
        *(uint32_t*)(unknown_esp_4086c0 - 0xc) = unknown_edi_4086c0;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4086c0 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086cb - 4) = unknown_eax_4086cb;
        *(uint32_t*)(unknown_esp_4086cb - 8) = unknown_ebp_4086cb - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4086d3 - 4) = unknown_eax_4086d3;
        __vbaLateIdCall(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCall has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4086d6)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086e2 - 4) = 0;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4086e6 - 4) = 0;
        *(uint32_t*)(unknown_esp_4086e6 - 8) = 1;
        *(uint32_t*)(unknown_esp_4086e6 - 0xc) = unknown_edi_4086e6;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4086e6 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4086f1 - 4) = unknown_eax_4086f1;
        *(uint32_t*)(unknown_esp_4086f1 - 8) = unknown_ebp_4086f1 - 0x28;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4086f9 - 4) = unknown_eax_4086f9;
        *(uint32_t*)(unknown_esp_4086f9 - 8) = unknown_ebp_4086f9 - 0x38;
        __vbaLateIdCallLd(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCallLd has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408700 + 0xc) = unknown_eax_408700;
        __vbaStrVarMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarMove has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408729)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
        if (g_40b010 == 0) {
            *(uint32_t*)(unknown_esp_408737 - 4) = 0x40b010;
            *(uint32_t*)(unknown_esp_408737 - 8) = 0x4030d0;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_408737 - 0x4c) = g_40b010;
        *(uint32_t*)(unknown_esp_408737 - 4) = 0x404ad8;
        *(uint32_t*)(unknown_esp_408737 - 8) = *(uint32_t*)(unknown_edi_408737 + 0x34);
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408774 - 4) = unknown_eax_408774;
        *(uint32_t*)(unknown_esp_408774 - 8) = 0x404b04;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40878b - 4) = unknown_eax_40878b;
        *(uint32_t*)(unknown_ebp_40878b - 0x74) = unknown_ebx_40878b;
        *(uint32_t*)(unknown_esp_40878b - 8) = *(uint32_t*)(unknown_ebp_40878b - 0x4c);
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40878b - 0x74) + 0x54))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_40879c < 0) {
            *(uint32_t*)(unknown_esp_40879c - 4) = 0x54;
            *(uint32_t*)(unknown_esp_40879c - 8) = 0x403e20;
            *(uint32_t*)(unknown_esp_40879c - 0xc) = unknown_ebx_40879c;
            *(uint32_t*)(unknown_esp_40879c - 0x10) = unknown_eax_40879c;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_40879c - 4) = unknown_ebp_40879c - 0x24;
        *(uint32_t*)(unknown_esp_40879c - 8) = unknown_ebp_40879c - 0x20;
        *(uint32_t*)(unknown_esp_40879c - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        v13 = unknown_esp_4087bc + 0xc;
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_4087bc + 8) = 0x40b43c;
            *(uint32_t*)(unknown_esp_4087bc + 4) = 0x404a3c;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v13 = unknown_esp_4087d8;
        }
        uint32_t v14 = g_40b43c;
        uint32_t v15 = *(uint32_t*)v14;
        *(uint32_t*)(v13 - 4) = unknown_ebp_4087bc - 0x28;
        *(uint32_t*)(v13 - 8) = v14;
        ((uint32_t (*)())*(uint32_t*)(v15 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4087eb < 0) {
            *(uint32_t*)(unknown_esp_4087eb - 4) = 0x18;
            *(uint32_t*)(unknown_esp_4087eb - 8) = 0x404a2c;
            *(uint32_t*)(unknown_esp_4087eb - 0xc) = unknown_ebx_4087eb;
            *(uint32_t*)(unknown_esp_4087eb - 0x10) = unknown_eax_4087eb;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        uint32_t v16 = *(uint32_t*)(unknown_ebp_4087eb - 0x28);
        uint32_t v17 = *(uint32_t*)v16;
        *(uint32_t*)(unknown_esp_4087eb - 4) = 0xb;
        *(uint32_t*)(unknown_esp_4087eb - 8) = v16;
        ((uint32_t (*)())*(uint32_t*)(v17 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_40880b < 0) {
            *(uint32_t*)(unknown_esp_40880b - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_40880b - 8) = 0x404a4c;
            *(uint32_t*)(unknown_esp_40880b - 0xc) = unknown_ebx_40880b;
            *(uint32_t*)(unknown_esp_40880b - 0x10) = unknown_eax_40880b;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40882a - 4) = unknown_edi_40882a;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_40882a - 0x6c) + 0x6f8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408830 < 0) {
            *(uint32_t*)(unknown_esp_408830 - 4) = 0x6f8;
            *(uint32_t*)(unknown_esp_408830 - 8) = 0x403e50;
            *(uint32_t*)(unknown_esp_408830 - 0xc) = unknown_edi_408830;
            *(uint32_t*)(unknown_esp_408830 - 0x10) = unknown_eax_408830;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_408830 - 4) = 0x40b43c;
            *(uint32_t*)(unknown_esp_408830 - 8) = 0x404a3c;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v18 = g_40b43c;
        *(uint32_t*)(unknown_ebp_408830 - 0x4c) = v18;
        uint32_t v19 = *(uint32_t*)v18;
        *(uint32_t*)(unknown_esp_408830 - 4) = unknown_ebp_408830 - 0x28;
        *(uint32_t*)(unknown_esp_408830 - 8) = v18;
        ((uint32_t (*)())*(uint32_t*)(v19 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408874 < 0) {
            *(uint32_t*)(unknown_esp_408874 - 4) = 0x18;
            *(uint32_t*)(unknown_esp_408874 - 8) = 0x404a2c;
            *(uint32_t*)(unknown_esp_408874 - 0xc) = *(uint32_t*)(unknown_ebp_408874 - 0x4c);
            *(uint32_t*)(unknown_esp_408874 - 0x10) = unknown_eax_408874;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        uint32_t v20 = *(uint32_t*)(unknown_ebp_408874 - 0x28);
        *(uint32_t*)(unknown_ebp_408874 - 0x54) = v20;
        uint32_t v21 = *(uint32_t*)v20;
        *(uint32_t*)(unknown_esp_408874 - 4) = 0;
        *(uint32_t*)(unknown_esp_408874 - 8) = v20;
        ((uint32_t (*)())*(uint32_t*)(v21 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408898 < 0) {
            *(uint32_t*)(unknown_esp_408898 - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_408898 - 8) = 0x404a4c;
            *(uint32_t*)(unknown_esp_408898 - 0xc) = *(uint32_t*)(unknown_ebp_408898 - 0x54);
            *(uint32_t*)(unknown_esp_408898 - 0x10) = unknown_eax_408898;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    }
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408575 + 0xc)) == 0) {
        *(uint32_t*)(unknown_ebp_408575 - 0x70) = *(uint32_t*)(*(uint32_t*)(unknown_ebp_408575 - 0x6c) + 0x300);
        *(uint32_t*)(unknown_esp_408575 - 0x10) = 8;
        *(uint32_t*)(unknown_esp_408575 - 0xc) = *(uint32_t*)(unknown_ebp_408575 - 0x44);
        *(uint32_t*)(unknown_esp_408575 - 8) = 0x404b0c;
        *(uint32_t*)(unknown_esp_408575 - 4) = *(uint32_t*)(unknown_ebp_408575 - 0x3c);
        *(uint32_t*)(unknown_esp_408575 - 0x14) = 2;
        *(uint32_t*)(unknown_esp_408575 - 0x18) = unknown_edi_408575;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408575 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4088fa - 4) = unknown_eax_4088fa;
        *(uint32_t*)(unknown_esp_4088fa - 8) = unknown_ebp_4088fa - 0x28;
        ((uint32_t (*)())unknown_esi_4088fa)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408902 - 4) = unknown_eax_408902;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408905)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40890e - 0x10) = 8;
        *(uint32_t*)(unknown_esp_40890e - 0xc) = *(uint32_t*)(unknown_ebp_40890e - 0x44);
        *(uint32_t*)(unknown_esp_40890e - 8) = 0x404a94;
        *(uint32_t*)(unknown_esp_40890e - 4) = *(uint32_t*)(unknown_ebp_40890e - 0x3c);
        *(uint32_t*)(unknown_esp_40890e - 0x14) = 3;
        *(uint32_t*)(unknown_esp_40890e - 0x18) = unknown_edi_40890e;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_40890e - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408933 - 4) = unknown_eax_408933;
        *(uint32_t*)(unknown_esp_408933 - 8) = unknown_ebp_408933 - 0x28;
        ((uint32_t (*)())unknown_esi_408933)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40893b - 4) = unknown_eax_40893b;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_40893e)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408947 - 0x10) = 3;
        *(uint32_t*)(unknown_esp_408947 - 0xc) = *(uint32_t*)(unknown_ebp_408947 - 0x44);
        *(uint32_t*)(unknown_esp_408947 - 8) = 0x1000;
        *(uint32_t*)(unknown_esp_408947 - 4) = *(uint32_t*)(unknown_ebp_408947 - 0x3c);
        *(uint32_t*)(unknown_esp_408947 - 0x14) = 7;
        *(uint32_t*)(unknown_esp_408947 - 0x18) = unknown_edi_408947;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408947 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40896c - 4) = unknown_eax_40896c;
        *(uint32_t*)(unknown_esp_40896c - 8) = unknown_ebp_40896c - 0x28;
        ((uint32_t (*)())unknown_esi_40896c)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408974 - 4) = unknown_eax_408974;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408977)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408980 - 0x10) = 0xb;
        *(uint32_t*)(unknown_esp_408980 - 0xc) = *(uint32_t*)(unknown_ebp_408980 - 0x44);
        *(uint32_t*)(unknown_esp_408980 - 8) = 0xffffffff;
        *(uint32_t*)(unknown_esp_408980 - 4) = *(uint32_t*)(unknown_ebp_408980 - 0x3c);
        *(uint32_t*)(unknown_esp_408980 - 0x14) = 0x12;
        *(uint32_t*)(unknown_esp_408980 - 0x18) = unknown_edi_408980;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_408980 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089a3 - 4) = unknown_eax_4089a3;
        *(uint32_t*)(unknown_esp_4089a3 - 8) = unknown_ebp_4089a3 - 0x28;
        ((uint32_t (*)())unknown_esi_4089a3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089ab - 4) = unknown_eax_4089ab;
        __vbaLateIdSt(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdSt has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4089ae)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089b7 - 4) = 1;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4089bb - 4) = 0;
        *(uint32_t*)(unknown_esp_4089bb - 8) = 0x1e;
        *(uint32_t*)(unknown_esp_4089bb - 0xc) = unknown_edi_4089bb;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4089bb - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089c6 - 4) = unknown_eax_4089c6;
        *(uint32_t*)(unknown_esp_4089c6 - 8) = unknown_ebp_4089c6 - 0x28;
        ((uint32_t (*)())unknown_esi_4089c6)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089ce - 4) = unknown_eax_4089ce;
        __vbaLateIdCall(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCall has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_4089d1)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089dd - 4) = 0;
        __vbaOnError(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaOnError has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4089e1 - 4) = 0;
        *(uint32_t*)(unknown_esp_4089e1 - 8) = 1;
        *(uint32_t*)(unknown_esp_4089e1 - 0xc) = unknown_edi_4089e1;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4089e1 - 0x70))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089ec - 4) = unknown_eax_4089ec;
        *(uint32_t*)(unknown_esp_4089ec - 8) = unknown_ebp_4089ec - 0x28;
        ((uint32_t (*)())unknown_esi_4089ec)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4089f4 - 4) = unknown_eax_4089f4;
        *(uint32_t*)(unknown_esp_4089f4 - 8) = unknown_ebp_4089f4 - 0x38;
        __vbaLateIdCallLd(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLateIdCallLd has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4089fb + 0xc) = unknown_eax_4089fb;
        __vbaStrVarMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrVarMove has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        __vbaStrCopy(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCopy has no decoration or prototype */
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        ((uint32_t (*)())unknown_ebx_408a26)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        __vbaFreeVar(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVar has no decoration or prototype */
        if (g_40b010 == 0) {
            *(uint32_t*)(unknown_esp_408a34 - 4) = 0x40b010;
            *(uint32_t*)(unknown_esp_408a34 - 8) = 0x4030d0;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v22 = g_40b010;
        *(uint32_t*)(unknown_ebp_408a34 - 0x4c) = v22;
        uint32_t v23 = *(uint32_t*)v22;
        *(uint32_t*)(unknown_esp_408a34 - 4) = 0x404ad8;
        *(uint32_t*)(unknown_esp_408a34 - 8) = *(uint32_t*)unknown_esi_408a34;
        *(uint32_t*)(unknown_ebp_408a34 - 0x78) = v23;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408a73 - 4) = unknown_eax_408a73;
        *(uint32_t*)(unknown_esp_408a73 - 8) = 0x404b04;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408a8a - 4) = unknown_eax_408a8a;
        *(uint32_t*)(unknown_esp_408a8a - 8) = *(uint32_t*)(unknown_ebp_408a8a - 0x4c);
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_408a8a - 0x78) + 0x54))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408a98 < 0) {
            *(uint32_t*)(unknown_esp_408a98 - 4) = 0x54;
            *(uint32_t*)(unknown_esp_408a98 - 8) = 0x403e20;
            *(uint32_t*)(unknown_esp_408a98 - 0xc) = unknown_esi_408a98;
            *(uint32_t*)(unknown_esp_408a98 - 0x10) = unknown_eax_408a98;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_408a98 - 4) = unknown_ebp_408a98 - 0x24;
        *(uint32_t*)(unknown_esp_408a98 - 8) = unknown_ebp_408a98 - 0x20;
        *(uint32_t*)(unknown_esp_408a98 - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        v24 = unknown_esp_408ab8 + 0xc;
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_408ab8 + 8) = 0x40b43c;
            *(uint32_t*)(unknown_esp_408ab8 + 4) = 0x404a3c;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v24 = unknown_esp_408ad4;
        }
        uint32_t v25 = g_40b43c;
        uint32_t v26 = *(uint32_t*)v25;
        *(uint32_t*)(v24 - 4) = unknown_ebp_408ab8 - 0x28;
        *(uint32_t*)(v24 - 8) = v25;
        ((uint32_t (*)())*(uint32_t*)(v26 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408ae7 < 0) {
            *(uint32_t*)(unknown_esp_408ae7 - 4) = 0x18;
            *(uint32_t*)(unknown_esp_408ae7 - 8) = 0x404a2c;
            *(uint32_t*)(unknown_esp_408ae7 - 0xc) = unknown_esi_408ae7;
            *(uint32_t*)(unknown_esp_408ae7 - 0x10) = unknown_eax_408ae7;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        uint32_t v27 = *(uint32_t*)(unknown_ebp_408ae7 - 0x28);
        uint32_t v28 = *(uint32_t*)v27;
        *(uint32_t*)(unknown_esp_408ae7 - 4) = 0xb;
        *(uint32_t*)(unknown_esp_408ae7 - 8) = v27;
        ((uint32_t (*)())*(uint32_t*)(v28 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408b07 < 0) {
            *(uint32_t*)(unknown_esp_408b07 - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_408b07 - 8) = 0x404a4c;
            *(uint32_t*)(unknown_esp_408b07 - 0xc) = unknown_esi_408b07;
            *(uint32_t*)(unknown_esp_408b07 - 0x10) = unknown_eax_408b07;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        ((uint32_t (*)())unknown_ebx_408b07)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408b2a - 4) = unknown_edi_408b2a;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)(unknown_ebp_408b2a - 0x6c) + 0x6fc))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408b30 < 0) {
            *(uint32_t*)(unknown_esp_408b30 - 4) = 0x6fc;
            *(uint32_t*)(unknown_esp_408b30 - 8) = 0x403e50;
            *(uint32_t*)(unknown_esp_408b30 - 0xc) = unknown_edi_408b30;
            *(uint32_t*)(unknown_esp_408b30 - 0x10) = unknown_eax_408b30;
            ((uint32_t (*)())unknown_esi_408b30)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        if (g_40b43c == 0) {
            *(uint32_t*)(unknown_esp_408b30 - 4) = 0x40b43c;
            *(uint32_t*)(unknown_esp_408b30 - 8) = 0x404a3c;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v29 = g_40b43c;
        uint32_t v30 = *(uint32_t*)v29;
        *(uint32_t*)(unknown_esp_408b30 - 4) = unknown_ebp_408b30 - 0x28;
        *(uint32_t*)(unknown_esp_408b30 - 8) = v29;
        ((uint32_t (*)())*(uint32_t*)(v30 + 0x18))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408b6e < 0) {
            *(uint32_t*)(unknown_esp_408b6e - 4) = 0x18;
            *(uint32_t*)(unknown_esp_408b6e - 8) = 0x404a2c;
            *(uint32_t*)(unknown_esp_408b6e - 0xc) = unknown_edi_408b6e;
            *(uint32_t*)(unknown_esp_408b6e - 0x10) = unknown_eax_408b6e;
            ((uint32_t (*)())unknown_esi_408b6e)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        uint32_t v31 = *(uint32_t*)(unknown_ebp_408b6e - 0x28);
        uint32_t v32 = *(uint32_t*)v31;
        *(uint32_t*)(unknown_esp_408b6e - 4) = 0;
        *(uint32_t*)(unknown_esp_408b6e - 8) = v31;
        ((uint32_t (*)())*(uint32_t*)(v32 + 0x7c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408b8a < 0) {
            *(uint32_t*)(unknown_esp_408b8a - 4) = 0x7c;
            *(uint32_t*)(unknown_esp_408b8a - 8) = 0x404a4c;
            *(uint32_t*)(unknown_esp_408b8a - 0xc) = unknown_edi_408b8a;
            *(uint32_t*)(unknown_esp_408b8a - 0x10) = unknown_eax_408b8a;
            ((uint32_t (*)())unknown_esi_408b8a)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        ((uint32_t (*)())unknown_ebx_408b8a)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    }
    __vbaExitProc(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaExitProc has no decoration or prototype */
    *(uint32_t*)(unknown_esp_408ba3 - 4) = 0x408bd7;
}

/* 0x408cf0 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_408cf0(uint32_t stack_4, uint32_t stack_8) {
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
    *(uint32_t*)(unknown_ebp_408d2c - 0x24) = *(uint32_t*)(unknown_ebp_408d2c - 0x34) = 0;
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408d2c + 0xc)) == 0) {
        if (g_40b038 == 0) {
            *(uint32_t*)(unknown_esp_408d2c - 4) = 0x40b038;
            *(uint32_t*)(unknown_esp_408d2c - 8) = 0x4022f8;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v3 = g_40b038;
        uint32_t v4 = *(uint32_t*)v3;
        *(uint32_t*)(unknown_esp_408d2c - 0x10) = 0xa;
        *(uint32_t*)(unknown_esp_408d2c - 0xc) = *(uint32_t*)(unknown_ebp_408d2c - 0x30);
        *(uint32_t*)(unknown_esp_408d2c - 0x24) = v3;
        *(uint32_t*)(unknown_esp_408d2c - 8) = 0x80020004;
        *(uint32_t*)(unknown_esp_408d2c - 4) = *(uint32_t*)(unknown_ebp_408d2c - 0x28);
        *(uint32_t*)(unknown_esp_408d2c - 0x20) = 2;
        *(uint32_t*)(unknown_esp_408d2c - 0x1c) = *(uint32_t*)(unknown_ebp_408d2c - 0x20);
        *(uint32_t*)(unknown_esp_408d2c - 0x18) = 1;
        *(uint32_t*)(unknown_esp_408d2c - 0x14) = *(uint32_t*)(unknown_ebp_408d2c - 0x18);
        ((uint32_t (*)())*(uint32_t*)(v4 + 0x2b0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408da8 < 0) {
            *(uint32_t*)(unknown_esp_408da8 - 4) = 0x2b0;
            *(uint32_t*)(unknown_esp_408da8 - 8) = 0x4044a4;
            *(uint32_t*)(unknown_esp_408da8 - 0xc) = unknown_esi_408da8;
            *(uint32_t*)(unknown_esp_408da8 - 0x10) = unknown_eax_408da8;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
    }
    if (*(uint16_t*)(*(uint32_t*)(unknown_ebp_408d2c + 0xc)) == 1) {
        if (g_40b024 == 0) {
            *(uint32_t*)(unknown_esp_408d2c - 4) = 0x40b024;
            *(uint32_t*)(unknown_esp_408d2c - 8) = 0x402bbc;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v5 = g_40b024;
        uint32_t v6 = *(uint32_t*)v5;
        *(uint32_t*)(unknown_esp_408d2c - 0x10) = 0xa;
        *(uint32_t*)(unknown_ebp_408d2c - 0x24) = 2;
        *(uint32_t*)(unknown_esp_408d2c - 0xc) = *(uint32_t*)(unknown_ebp_408d2c - 0x30);
        *(uint32_t*)(unknown_esp_408d2c - 0x24) = v5;
        *(uint32_t*)(unknown_esp_408d2c - 8) = 0x80020004;
        *(uint32_t*)(unknown_esp_408d2c - 4) = *(uint32_t*)(unknown_ebp_408d2c - 0x28);
        *(uint32_t*)(unknown_esp_408d2c - 0x20) = *(uint32_t*)(unknown_ebp_408d2c - 0x24);
        *(uint32_t*)(unknown_esp_408d2c - 0x1c) = *(uint32_t*)(unknown_ebp_408d2c - 0x20);
        *(uint32_t*)(unknown_esp_408d2c - 0x18) = 1;
        *(uint32_t*)(unknown_esp_408d2c - 0x14) = *(uint32_t*)(unknown_ebp_408d2c - 0x18);
        ((uint32_t (*)())*(uint32_t*)(v6 + 0x2b0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_408e38 < 0) {
            *(uint32_t*)(unknown_esp_408e38 - 4) = 0x2b0;
            *(uint32_t*)(unknown_esp_408e38 - 8) = 0x404350;
            *(uint32_t*)(unknown_esp_408e38 - 0xc) = unknown_esi_408e38;
            *(uint32_t*)(unknown_esp_408e38 - 0x10) = unknown_eax_408e38;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
    }
    *(uint32_t*)(unknown_ebp_408d2c - 4) = 0;
    uint32_t v7 = *(uint32_t*)(unknown_ebp_408d2c + 8);
    *(uint32_t*)(unknown_esp_408d2c - 4) = v7;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v7 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v8 = *(uint32_t*)(unknown_ebp_408e61 - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_408e61) = *(uint32_t*)(unknown_ebp_408e61 - 0x14);
    return v8;
}

/* 0x408e80 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_408e80(uint32_t stack_4) {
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
    uint32_t v3 = *(uint32_t*)(unknown_edi_408ec0 + 0x30c);
    *(uint32_t*)(unknown_esp_408ec0 - 4) = unknown_esi_408ec0;
    *(uint32_t*)(unknown_ebp_408ec0 - 0x18) = *(uint32_t*)(unknown_ebp_408ec0 - 0x1c) = *(uint32_t*)(unknown_ebp_408ec0 - 0x20) = *(uint32_t*)(unknown_ebp_408ec0 - 0x24) = *(uint32_t*)(unknown_ebp_408ec0 - 0x34) = *(uint32_t*)(unknown_ebp_408ec0 - 0x44) = *(uint32_t*)(unknown_ebp_408ec0 - 0x54) = *(uint32_t*)(unknown_ebp_408ec0 - 0x64) = 0;
    *(uint32_t*)(unknown_ebp_408ec0 - 0x74) = *(uint32_t*)(unknown_ebp_408ec0 - 0xa8) = 0;
    ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_408eed - 4) = unknown_eax_408eed;
    *(uint32_t*)(unknown_esp_408eed - 8) = unknown_ebp_408eed - 0x20;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_408ef4 - 4) = unknown_ebp_408ef4 - 0x18;
    *(uint32_t*)(unknown_esp_408ef4 - 8) = unknown_eax_408ef4;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_408ef4 + 0xf8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_408f03 < 0) {
        *(uint32_t*)(unknown_esp_408f03 - 4) = 0xf8;
        *(uint32_t*)(unknown_esp_408f03 - 8) = 0x404558;
        *(uint32_t*)(unknown_esp_408f03 - 0xc) = unknown_edi_408f03;
        *(uint32_t*)(unknown_esp_408f03 - 0x10) = unknown_eax_408f03;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v4 = *(uint32_t*)(unknown_ebp_408f03 - 0x18);
    *(uint32_t*)(unknown_esp_408f03 - 4) = 3;
    *(uint32_t*)(unknown_esp_408f03 - 8) = v4;
    MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    *(uint32_t*)(unknown_esp_408f30 - 4) = unknown_eax_408f30;
    MSVBVM50_ordinal_581(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __vbaFpR8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFpR8 has no decoration or prototype */
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_408f49 - 4) = unknown_ebp_408f49 - 0x1c;
    *(uint32_t*)(unknown_esp_408f49 - 8) = unknown_ebp_408f49 - 0x18;
    *(uint32_t*)(unknown_esp_408f49 - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    if ((uint16_t)(0 - unknown_edi_408f6f) != 0) {
        *(uint32_t*)(unknown_ebp_408f6f - 0x5c) = *(uint32_t*)(unknown_ebp_408f6f - 0x4c) = *(uint32_t*)(unknown_ebp_408f6f - 0x3c) = 0x80020004;
        *(uint32_t*)(unknown_ebp_408f6f - 0x64) = *(uint32_t*)(unknown_ebp_408f6f - 0x54) = *(uint32_t*)(unknown_ebp_408f6f - 0x44) = 0xa;
        *(uint32_t*)(unknown_ebp_408f6f - 0x6c) = 0x404d8c;
        *(uint32_t*)(unknown_ebp_408f6f - 0x74) = 8;
        __vbaVarDup(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaVarDup has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408fac - 4) = unknown_ebp_408fac - 0x64;
        *(uint32_t*)(unknown_esp_408fac - 8) = unknown_ebp_408fac - 0x54;
        *(uint32_t*)(unknown_esp_408fac - 0xc) = unknown_ebp_408fac - 0x44;
        *(uint32_t*)(unknown_esp_408fac - 0x10) = 0x40;
        *(uint32_t*)(unknown_esp_408fac - 0x14) = unknown_ebp_408fac - 0x34;
        MSVBVM50_ordinal_595(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        *(uint32_t*)(unknown_esp_408fc4 - 4) = unknown_ebp_408fc4 - 0x64;
        *(uint32_t*)(unknown_esp_408fc4 - 8) = unknown_ebp_408fc4 - 0x54;
        *(uint32_t*)(unknown_esp_408fc4 - 0xc) = unknown_ebp_408fc4 - 0x44;
        *(uint32_t*)(unknown_esp_408fc4 - 0x10) = unknown_ebp_408fc4 - 0x34;
        *(uint32_t*)(unknown_esp_408fc4 - 0x14) = 4;
        __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
    } else {
        *(uint32_t*)(unknown_esp_408f6f - 4) = unknown_esi_408f6f;
        ((uint32_t (*)())unknown_ebx_408f6f)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_408feb - 4) = unknown_eax_408feb;
        *(uint32_t*)(unknown_esp_408feb - 8) = unknown_ebp_408feb - 0x20;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_408ff2 - 4) = unknown_ebp_408ff2 - 0xa8;
        *(uint32_t*)(unknown_esp_408ff2 - 8) = unknown_eax_408ff2;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_408ff2 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409004 < 0) {
            *(uint32_t*)(unknown_esp_409004 - 4) = 0xe0;
            *(uint32_t*)(unknown_esp_409004 - 8) = 0x404558;
            *(uint32_t*)(unknown_esp_409004 - 0xc) = unknown_edi_409004;
            *(uint32_t*)(unknown_esp_409004 - 0x10) = unknown_eax_409004;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        if ((uint16_t)unknown_edi_409033 == 0) {
            *(uint32_t*)(unknown_esp_409033 - 4) = unknown_esi_409033;
            ((uint32_t (*)())unknown_ebx_409033)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_40903f - 4) = unknown_eax_40903f;
            *(uint32_t*)(unknown_esp_40903f - 8) = unknown_ebp_40903f - 0x24;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_409046 - 4) = unknown_esi_409046;
            ((uint32_t (*)())unknown_ebx_409046)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_40904f - 4) = unknown_eax_40904f;
            *(uint32_t*)(unknown_esp_40904f - 8) = unknown_ebp_40904f - 0x20;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            *(uint32_t*)(unknown_esp_409056 - 4) = unknown_ebp_409056 - 0xa8;
            *(uint32_t*)(unknown_esp_409056 - 8) = unknown_eax_409056;
            ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409056 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_409068 < 0) {
                *(uint32_t*)(unknown_esp_409068 - 4) = 0xe0;
                *(uint32_t*)(unknown_esp_409068 - 8) = 0x404558;
                *(uint32_t*)(unknown_esp_409068 - 0xc) = unknown_esi_409068;
                *(uint32_t*)(unknown_esp_409068 - 0x10) = unknown_eax_409068;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v5 = *(uint32_t*)unknown_edi_409068;
            *(uint32_t*)(unknown_esp_409068 - 4) = *(uint32_t*)(unknown_ebp_409068 - 0xa8);
            *(uint32_t*)(unknown_esp_409068 - 8) = unknown_edi_409068;
            ((uint32_t (*)())*(uint32_t*)(v5 + 0x1f0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_40908e < 0) {
                *(uint32_t*)(unknown_esp_40908e - 4) = 0x1f0;
                *(uint32_t*)(unknown_esp_40908e - 8) = 0x404558;
                *(uint32_t*)(unknown_esp_40908e - 0xc) = unknown_edi_40908e;
                *(uint32_t*)(unknown_esp_40908e - 0x10) = unknown_eax_40908e;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            *(uint32_t*)(unknown_esp_40908e - 4) = unknown_ebp_40908e - 0x24;
            *(uint32_t*)(unknown_esp_40908e - 8) = unknown_ebp_40908e - 0x20;
            *(uint32_t*)(unknown_esp_40908e - 0xc) = 2;
            __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
        }
    }
    *(uint32_t*)(unknown_ebp_408fdc - 4) = 0;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_4090c4 - 4) = 0x40910f;
}

/* 0x409130 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_409130(uint32_t stack_4) {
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
    uint32_t v3 = *(uint32_t*)(unknown_esi_409170 + 0x30c);
    *(uint32_t*)(unknown_esp_409170 - 4) = unknown_ebx_409170;
    *(uint32_t*)(unknown_ebp_409170 - 0x18) = *(uint32_t*)(unknown_ebp_409170 - 0x1c) = *(uint32_t*)(unknown_ebp_409170 - 0x20) = *(uint32_t*)(unknown_ebp_409170 - 0x24) = *(uint32_t*)(unknown_ebp_409170 - 0x28) = *(uint32_t*)(unknown_ebp_409170 - 0x2c) = *(uint32_t*)(unknown_ebp_409170 - 0x30) = *(uint32_t*)(unknown_ebp_409170 - 0x34) = 0;
    *(uint32_t*)(unknown_ebp_409170 - 0x38) = *(uint32_t*)(unknown_ebp_409170 - 0x3c) = *(uint32_t*)(unknown_ebp_409170 - 0x4c) = *(uint32_t*)(unknown_ebp_409170 - 0x5c) = *(uint32_t*)(unknown_ebp_409170 - 0x60) = *(uint32_t*)(unknown_ebp_409170 - 0x64) = 0;
    *(uint32_t*)(unknown_ebp_409170 - 0x9c) = v3;
    ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4091ac - 4) = unknown_eax_4091ac;
    *(uint32_t*)(unknown_esp_4091ac - 8) = unknown_ebp_4091ac - 0x2c;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4091b9 - 4) = unknown_ebp_4091b9 - 0x60;
    *(uint32_t*)(unknown_esp_4091b9 - 8) = unknown_eax_4091b9;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4091b9 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4091c4 < 0) {
        *(uint32_t*)(unknown_esp_4091c4 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_4091c4 - 8) = 0x404558;
        *(uint32_t*)(unknown_esp_4091c4 - 0xc) = unknown_esi_4091c4;
        *(uint32_t*)(unknown_esp_4091c4 - 0x10) = unknown_eax_4091c4;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    if ((uint16_t)unknown_esi_4091f0 != 0) {
        v4 = unknown_esp_4091f0;
        *(uint32_t*)(unknown_ebp_4091f0 - 4) = 0;
        *(uint32_t*)(v4 - 4) = 0x40989f;
    L_409895:
        __jump_indirect(g_40e26c);
    }
    uint32_t v5 = g_40b04c;
    if (v5 == 0) {
        *(uint32_t*)(unknown_esp_4091f0 - 4) = 0x40b04c;
        *(uint32_t*)(unknown_esp_4091f0 - 8) = 0x402718;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v5 = g_40b04c;
    }
    uint32_t v6 = *(uint32_t*)v5;
    *(uint32_t*)(unknown_esp_4091f0 - 4) = v5;
    ((uint32_t (*)())*(uint32_t*)(v6 + 0x308))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_409220 - 4) = unknown_eax_409220;
    *(uint32_t*)(unknown_esp_409220 - 8) = unknown_ebp_409220 - 0x2c;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40922b - 4) = unknown_ebp_40922b - 0x1c;
    *(uint32_t*)(unknown_esp_40922b - 8) = unknown_eax_40922b;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40922b + 0x50))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409236 < 0) {
        *(uint32_t*)(unknown_esp_409236 - 4) = 0x50;
        *(uint32_t*)(unknown_esp_409236 - 8) = 0x404c80;
        *(uint32_t*)(unknown_esp_409236 - 0xc) = unknown_esi_409236;
        *(uint32_t*)(unknown_esp_409236 - 0x10) = unknown_eax_409236;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_409236 - 0x1c) = 0;
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    uint32_t v7 = g_40b04c;
    if (v7 == 0) {
        *(uint32_t*)(unknown_esp_409262 - 4) = 0x40b04c;
        *(uint32_t*)(unknown_esp_409262 - 8) = 0x402718;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v7 = g_40b04c;
    }
    uint32_t v8 = *(uint32_t*)v7;
    *(uint32_t*)(unknown_esp_409262 - 4) = v7;
    ((uint32_t (*)())*(uint32_t*)(v8 + 0x308))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_409289 - 4) = unknown_eax_409289;
    *(uint32_t*)(unknown_esp_409289 - 8) = unknown_ebp_409289 - 0x2c;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_409294 - 4) = 0x404e64;
    *(uint32_t*)(unknown_esp_409294 - 8) = unknown_eax_409294;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409294 + 0x54))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4092a0 < 0) {
        *(uint32_t*)(unknown_esp_4092a0 - 4) = 0x54;
        *(uint32_t*)(unknown_esp_4092a0 - 8) = 0x404c80;
        *(uint32_t*)(unknown_esp_4092a0 - 0xc) = unknown_esi_4092a0;
        *(uint32_t*)(unknown_esp_4092a0 - 0x10) = unknown_eax_4092a0;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4092b9 - 4) = unknown_ebx_4092b9;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4092b9 - 0x9c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4092c0 - 4) = unknown_eax_4092c0;
    *(uint32_t*)(unknown_esp_4092c0 - 8) = unknown_ebp_4092c0 - 0x2c;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4092cb - 4) = unknown_ebp_4092cb - 0x60;
    *(uint32_t*)(unknown_esp_4092cb - 8) = unknown_eax_4092cb;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4092cb + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4092d6 < 0) {
        *(uint32_t*)(unknown_esp_4092d6 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_4092d6 - 8) = 0x404558;
        *(uint32_t*)(unknown_esp_4092d6 - 0xc) = unknown_esi_4092d6;
        *(uint32_t*)(unknown_esp_4092d6 - 0x10) = unknown_eax_4092d6;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_4092d6 - 4) = unknown_ebx_4092d6;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4092d6 - 0x9c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4092f3 - 4) = unknown_eax_4092f3;
    *(uint32_t*)(unknown_esp_4092f3 - 8) = unknown_ebp_4092f3 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    uint32_t v9 = *(uint32_t*)(unknown_ebp_4092fe - 0x60);
    uint32_t v10 = *(uint32_t*)unknown_eax_4092fe;
    *(uint32_t*)(unknown_esp_4092fe - 4) = unknown_ebp_4092fe - 0x1c;
    *(uint32_t*)(unknown_esp_4092fe - 8) = v9;
    *(uint32_t*)(unknown_esp_4092fe - 0xc) = unknown_eax_4092fe;
    ((uint32_t (*)())*(uint32_t*)(v10 + 0xe8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40930d < 0) {
        *(uint32_t*)(unknown_esp_40930d - 4) = 0xe8;
        *(uint32_t*)(unknown_esp_40930d - 8) = 0x404558;
        *(uint32_t*)(unknown_esp_40930d - 0xc) = unknown_esi_40930d;
        *(uint32_t*)(unknown_esp_40930d - 0x10) = unknown_eax_40930d;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v11 = g_40b04c;
    if (v11 == 0) {
        *(uint32_t*)(unknown_esp_40930d - 4) = 0x40b04c;
        *(uint32_t*)(unknown_esp_40930d - 8) = 0x402718;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v11 = g_40b04c;
    }
    uint32_t v12 = *(uint32_t*)v11;
    *(uint32_t*)(unknown_esp_40930d - 4) = v11;
    ((uint32_t (*)())*(uint32_t*)(v12 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40934a - 4) = unknown_eax_40934a;
    *(uint32_t*)(unknown_esp_40934a - 8) = unknown_ebp_40934a - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    uint32_t v13 = *(uint32_t*)(unknown_ebp_409355 - 0x1c);
    *(uint32_t*)(unknown_esp_409355 - 4) = 3;
    *(uint32_t*)(unknown_esp_409355 - 8) = v13;
    MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40936c - 4) = unknown_eax_40936c;
    *(uint32_t*)(unknown_esp_40936c - 8) = unknown_esi_40936c;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_40936c + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409374 < 0) {
        *(uint32_t*)(unknown_esp_409374 - 4) = 0xa4;
        *(uint32_t*)(unknown_esp_409374 - 8) = 0x40422c;
        *(uint32_t*)(unknown_esp_409374 - 0xc) = unknown_esi_409374;
        *(uint32_t*)(unknown_esp_409374 - 0x10) = unknown_eax_409374;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_409374 - 4) = unknown_ebp_409374 - 0x20;
    *(uint32_t*)(unknown_esp_409374 - 8) = unknown_ebp_409374 - 0x1c;
    *(uint32_t*)(unknown_esp_409374 - 0xc) = 2;
    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40939a + 8) = unknown_ebp_40939a - 0x34;
    *(uint32_t*)(unknown_esp_40939a + 4) = unknown_ebp_40939a - 0x30;
    *(uint32_t*)unknown_esp_40939a = unknown_ebp_40939a - 0x2c;
    *(uint32_t*)(unknown_esp_40939a - 4) = 3;
    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
    uint32_t v14 = *(uint32_t*)(unknown_ebp_4093b1 - 0x9c);
    *(uint32_t*)(unknown_esp_4093b1 + 0xc) = *(uint32_t*)(unknown_ebp_4093b1 + 8);
    ((uint32_t (*)())v14)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4093c4 - 4) = unknown_eax_4093c4;
    *(uint32_t*)(unknown_esp_4093c4 - 8) = unknown_ebp_4093c4 - 0x2c;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4093cb - 4) = unknown_ebp_4093cb - 0x60;
    *(uint32_t*)(unknown_esp_4093cb - 8) = unknown_eax_4093cb;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4093cb + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4093d6 < 0) {
        *(uint32_t*)(unknown_esp_4093d6 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_4093d6 - 8) = 0x404558;
        *(uint32_t*)(unknown_esp_4093d6 - 0xc) = unknown_esi_4093d6;
        *(uint32_t*)(unknown_esp_4093d6 - 0x10) = unknown_eax_4093d6;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_4093d6 - 4) = *(uint32_t*)(unknown_ebp_4093d6 + 8);
    ((uint32_t (*)())unknown_ebx_4093d6)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_4093f6 - 4) = unknown_eax_4093f6;
    *(uint32_t*)(unknown_esp_4093f6 - 8) = unknown_ebp_4093f6 - 0x30;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    uint32_t v15 = *(uint32_t*)(unknown_ebp_4093fd - 0x60);
    uint32_t v16 = *(uint32_t*)unknown_eax_4093fd;
    *(uint32_t*)(unknown_esp_4093fd - 4) = unknown_ebp_4093fd - 0x1c;
    *(uint32_t*)(unknown_esp_4093fd - 8) = v15;
    *(uint32_t*)(unknown_esp_4093fd - 0xc) = unknown_eax_4093fd;
    ((uint32_t (*)())*(uint32_t*)(v16 + 0xe8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40940c < 0) {
        *(uint32_t*)(unknown_esp_40940c - 4) = 0xe8;
        *(uint32_t*)(unknown_esp_40940c - 8) = 0x404558;
        *(uint32_t*)(unknown_esp_40940c - 0xc) = unknown_esi_40940c;
        *(uint32_t*)(unknown_esp_40940c - 0x10) = unknown_eax_40940c;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_40940c - 4) = *(uint32_t*)(unknown_ebp_40940c + 8);
    ((uint32_t (*)())unknown_ebx_40940c)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40942c - 4) = unknown_eax_40942c;
    *(uint32_t*)(unknown_esp_40942c - 8) = unknown_ebp_40942c - 0x34;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_409433 - 4) = unknown_ebp_409433 - 0x64;
    *(uint32_t*)(unknown_esp_409433 - 8) = unknown_eax_409433;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409433 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40943e < 0) {
        *(uint32_t*)(unknown_esp_40943e - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_40943e - 8) = 0x404558;
        *(uint32_t*)(unknown_esp_40943e - 0xc) = unknown_esi_40943e;
        *(uint32_t*)(unknown_esp_40943e - 0x10) = unknown_eax_40943e;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    uint32_t v17 = g_40b04c;
    if (v17 == 0) {
        *(uint32_t*)(unknown_esp_40943e - 4) = 0x40b04c;
        *(uint32_t*)(unknown_esp_40943e - 8) = 0x402718;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v17 = g_40b04c;
    }
    uint32_t v18 = *(uint32_t*)v17;
    *(uint32_t*)(unknown_esp_40943e - 4) = v17;
    ((uint32_t (*)())*(uint32_t*)(v18 + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40947b - 4) = unknown_eax_40947b;
    *(uint32_t*)(unknown_esp_40947b - 8) = unknown_ebp_40947b - 0x3c;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_409486 - 4) = *(uint32_t*)(unknown_ebp_409486 + 8);
    ((uint32_t (*)())*(uint32_t*)(unknown_ebp_409486 - 0x9c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40948e - 4) = unknown_eax_40948e;
    *(uint32_t*)(unknown_esp_40948e - 8) = unknown_ebp_40948e - 0x38;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    uint32_t v19 = *(uint32_t*)(unknown_ebp_409499 - 0x64);
    uint32_t v20 = *(uint32_t*)unknown_eax_409499;
    *(uint32_t*)(unknown_esp_409499 - 4) = unknown_ebp_409499 - 0x20;
    *(uint32_t*)(unknown_esp_409499 - 8) = v19;
    *(uint32_t*)(unknown_esp_409499 - 0xc) = unknown_eax_409499;
    ((uint32_t (*)())*(uint32_t*)(v20 + 0xe8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_4094a8 < 0) {
        *(uint32_t*)(unknown_esp_4094a8 - 4) = 0xe8;
        *(uint32_t*)(unknown_esp_4094a8 - 8) = 0x404558;
        *(uint32_t*)(unknown_esp_4094a8 - 0xc) = unknown_esi_4094a8;
        *(uint32_t*)(unknown_esp_4094a8 - 0x10) = unknown_eax_4094a8;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_4094a8 - 4) = *(uint32_t*)(unknown_ebp_4094a8 - 0x20);
    __vbaLenBstr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaLenBstr has no decoration or prototype */
    uint32_t v21 = *(uint32_t*)(unknown_ebp_4094ca - 0x1c);
    if (!__x86_cond_o(__flags_x86_subtract_subtract32(unknown_eax_4094ca, 6))) {
        *(uint32_t*)(unknown_esp_4094ca - 4) = unknown_eax_4094ca - 6;
        *(uint32_t*)(unknown_esp_4094ca - 8) = v21;
        MSVBVM50_ordinal_618(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4094e9 - 4) = unknown_eax_4094e9;
        *(uint32_t*)(unknown_esp_4094e9 - 8) = unknown_ebx_4094e9;
        ((uint32_t (*)())*(uint32_t*)(unknown_esi_4094e9 + 0xa4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4094f1 < 0) {
            *(uint32_t*)(unknown_esp_4094f1 - 4) = 0xa4;
            *(uint32_t*)(unknown_esp_4094f1 - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_4094f1 - 0xc) = unknown_ebx_4094f1;
            *(uint32_t*)(unknown_esp_4094f1 - 0x10) = unknown_eax_4094f1;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_4094f1 - 4) = unknown_ebp_4094f1 - 0x24;
        *(uint32_t*)(unknown_esp_4094f1 - 8) = unknown_ebp_4094f1 - 0x1c;
        *(uint32_t*)(unknown_esp_4094f1 - 0xc) = unknown_ebp_4094f1 - 0x20;
        *(uint32_t*)(unknown_esp_4094f1 - 0x10) = 3;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40951b + 0xc) = unknown_ebp_40951b - 0x3c;
        *(uint32_t*)(unknown_esp_40951b + 8) = unknown_ebp_40951b - 0x38;
        *(uint32_t*)(unknown_esp_40951b + 4) = unknown_ebp_40951b - 0x34;
        *(uint32_t*)unknown_esp_40951b = unknown_ebp_40951b - 0x30;
        *(uint32_t*)(unknown_esp_40951b - 4) = unknown_ebp_40951b - 0x2c;
        *(uint32_t*)(unknown_esp_40951b - 8) = 5;
        __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
        v22 = g_40b04c;
        v23 = unknown_esp_40953a + 0x18;
        if (v22 == 0) {
            *(uint32_t*)(unknown_esp_40953a + 0x14) = 0x40b04c;
            *(uint32_t*)(unknown_esp_40953a + 0x10) = 0x402718;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v22 = g_40b04c;
            v23 = unknown_esp_409556;
        }
        uint32_t v24 = *(uint32_t*)v22;
        *(uint32_t*)(v23 - 4) = v22;
        ((uint32_t (*)())*(uint32_t*)(v24 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409564 - 4) = unknown_eax_409564;
        *(uint32_t*)(unknown_esp_409564 - 8) = unknown_ebp_409564 - 0x2c;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40956f - 4) = 0;
        *(uint32_t*)(unknown_esp_40956f - 8) = unknown_eax_40956f;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40956f + 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409578 < 0) {
            *(uint32_t*)(unknown_esp_409578 - 4) = 0x8c;
            *(uint32_t*)(unknown_esp_409578 - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_409578 - 0xc) = unknown_esi_409578;
            *(uint32_t*)(unknown_esp_409578 - 0x10) = unknown_eax_409578;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        if (g_40b04c == 0) {
            *(uint32_t*)(unknown_esp_409597 - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_409597 - 8) = 0x402718;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        }
        uint32_t v25 = g_40b04c;
        uint32_t v26 = *(uint32_t*)v25;
        *(uint32_t*)(unknown_esp_409597 - 0x10) = 0xa;
        *(uint32_t*)(unknown_ebp_409597 - 0x4c) = 2;
        *(uint32_t*)(unknown_esp_409597 - 0xc) = *(uint32_t*)(unknown_ebp_409597 - 0x58);
        *(uint32_t*)(unknown_esp_409597 - 0x24) = v25;
        *(uint32_t*)(unknown_esp_409597 - 8) = 0x80020004;
        *(uint32_t*)(unknown_esp_409597 - 4) = *(uint32_t*)(unknown_ebp_409597 - 0x50);
        *(uint32_t*)(unknown_esp_409597 - 0x20) = *(uint32_t*)(unknown_ebp_409597 - 0x4c);
        *(uint32_t*)(unknown_esp_409597 - 0x1c) = *(uint32_t*)(unknown_ebp_409597 - 0x48);
        *(uint32_t*)(unknown_esp_409597 - 0x18) = 1;
        *(uint32_t*)(unknown_esp_409597 - 0x14) = *(uint32_t*)(unknown_ebp_409597 - 0x40);
        ((uint32_t (*)())*(uint32_t*)(v26 + 0x2b0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409604 < 0) {
            *(uint32_t*)(unknown_esp_409604 - 4) = 0x2b0;
            *(uint32_t*)(unknown_esp_409604 - 8) = 0x404dec;
            *(uint32_t*)(unknown_esp_409604 - 0xc) = unknown_esi_409604;
            *(uint32_t*)(unknown_esp_409604 - 0x10) = unknown_eax_409604;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        v27 = g_40b04c;
        if (v27 == 0) {
            *(uint32_t*)(unknown_esp_409604 - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_409604 - 8) = 0x402718;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v27 = g_40b04c;
        }
        uint32_t v28 = *(uint32_t*)v27;
        *(uint32_t*)(unknown_esp_409604 - 4) = v27;
        ((uint32_t (*)())*(uint32_t*)(v28 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409641 - 4) = unknown_eax_409641;
        *(uint32_t*)(unknown_esp_409641 - 8) = unknown_ebp_409641 - 0x2c;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40964c - 4) = 0xffffffff;
        *(uint32_t*)(unknown_esp_40964c - 8) = unknown_eax_40964c;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40964c + 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409655 < 0) {
            *(uint32_t*)(unknown_esp_409655 - 4) = 0x8c;
            *(uint32_t*)(unknown_esp_409655 - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_409655 - 0xc) = unknown_esi_409655;
            *(uint32_t*)(unknown_esp_409655 - 0x10) = unknown_eax_409655;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        v29 = g_40b04c;
        if (v29 == 0) {
            *(uint32_t*)(unknown_esp_40967a - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_40967a - 8) = 0x402718;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v29 = g_40b04c;
        }
        uint32_t v30 = *(uint32_t*)v29;
        *(uint32_t*)(unknown_esp_40967a - 4) = v29;
        ((uint32_t (*)())*(uint32_t*)(v30 + 0x308))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40969d - 4) = unknown_eax_40969d;
        *(uint32_t*)(unknown_esp_40969d - 8) = unknown_ebp_40969d - 0x2c;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4096a8 - 4) = *(uint32_t*)(unknown_ebp_4096a8 - 0x18);
        *(uint32_t*)(unknown_esp_4096a8 - 8) = unknown_eax_4096a8;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_4096a8 + 0x54))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4096b3 < 0) {
            *(uint32_t*)(unknown_esp_4096b3 - 4) = 0x54;
            *(uint32_t*)(unknown_esp_4096b3 - 8) = 0x404c80;
            *(uint32_t*)(unknown_esp_4096b3 - 0xc) = unknown_esi_4096b3;
            *(uint32_t*)(unknown_esp_4096b3 - 0x10) = unknown_eax_4096b3;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4096cc - 4) = *(uint32_t*)(unknown_ebp_4096cc + 8);
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_4096cc - 0x9c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4096d2 - 4) = unknown_eax_4096d2;
        *(uint32_t*)(unknown_esp_4096d2 - 8) = unknown_ebp_4096d2 - 0x38;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_ebp_4096dd - 0x80) = unknown_eax_4096dd;
        v31 = g_40b04c;
        if (v31 == 0) {
            *(uint32_t*)(unknown_esp_4096dd - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_4096dd - 8) = 0x402718;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v31 = g_40b04c;
        }
        uint32_t v32 = *(uint32_t*)v31;
        *(uint32_t*)(unknown_esp_4096dd - 4) = v31;
        ((uint32_t (*)())*(uint32_t*)(v32 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409703 - 4) = unknown_eax_409703;
        *(uint32_t*)(unknown_esp_409703 - 8) = unknown_ebp_409703 - 0x2c;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40970e - 4) = unknown_ebp_40970e - 0x1c;
        *(uint32_t*)(unknown_esp_40970e - 8) = unknown_eax_40970e;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40970e + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409719 < 0) {
            *(uint32_t*)(unknown_esp_409719 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_409719 - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_409719 - 0xc) = unknown_esi_409719;
            *(uint32_t*)(unknown_esp_409719 - 0x10) = unknown_eax_409719;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        v33 = g_40b04c;
        if (v33 == 0) {
            *(uint32_t*)(unknown_esp_409719 - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_409719 - 8) = 0x402718;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v33 = g_40b04c;
        }
        uint32_t v34 = *(uint32_t*)v33;
        *(uint32_t*)(unknown_esp_409719 - 4) = v33;
        ((uint32_t (*)())*(uint32_t*)(v34 + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409760 - 4) = unknown_eax_409760;
        *(uint32_t*)(unknown_esp_409760 - 8) = unknown_ebp_409760 - 0x30;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40976b - 4) = unknown_ebp_40976b - 0x20;
        *(uint32_t*)(unknown_esp_40976b - 8) = unknown_eax_40976b;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40976b + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409776 < 0) {
            *(uint32_t*)(unknown_esp_409776 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_409776 - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_409776 - 0xc) = unknown_esi_409776;
            *(uint32_t*)(unknown_esp_409776 - 0x10) = unknown_eax_409776;
            ((uint32_t (*)())unknown_ebx_409776)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        *(uint32_t*)(unknown_esp_409776 - 4) = *(uint32_t*)(unknown_ebp_409776 + 8);
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_409776 - 0x9c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409792 - 4) = unknown_eax_409792;
        *(uint32_t*)(unknown_esp_409792 - 8) = unknown_ebp_409792 - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40979d - 4) = unknown_ebp_40979d - 0x60;
        *(uint32_t*)(unknown_esp_40979d - 8) = unknown_eax_40979d;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40979d + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4097a8 < 0) {
            *(uint32_t*)(unknown_esp_4097a8 - 4) = 0xe0;
            *(uint32_t*)(unknown_esp_4097a8 - 8) = 0x404558;
            *(uint32_t*)(unknown_esp_4097a8 - 0xc) = unknown_esi_4097a8;
            *(uint32_t*)(unknown_esp_4097a8 - 0x10) = unknown_eax_4097a8;
            ((uint32_t (*)())unknown_ebx_4097a8)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        }
        *(uint32_t*)(unknown_esp_4097a8 - 4) = *(uint32_t*)(unknown_ebp_4097a8 - 0x1c);
        *(uint32_t*)(unknown_esp_4097a8 - 8) = 0x4046cc;
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        *(uint32_t*)(unknown_esp_4097e1 - 4) = unknown_eax_4097e1;
        *(uint32_t*)(unknown_esp_4097e1 - 8) = *(uint32_t*)(unknown_ebp_4097e1 - 0x20);
        __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
        __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
        uint32_t v35 = *(uint32_t*)(unknown_ebp_4097ef - 0x60);
        uint32_t v36 = *(uint32_t*)(unknown_ebp_4097ef - 0x80);
        *(uint32_t*)(unknown_esp_4097ef - 4) = unknown_eax_4097ef;
        *(uint32_t*)(unknown_esp_4097ef - 8) = v35;
        *(uint32_t*)(unknown_esp_4097ef - 0xc) = v36;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebx_4097ef + 0xec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4097fa < 0) {
            *(uint32_t*)(unknown_esp_4097fa - 4) = 0xec;
            *(uint32_t*)(unknown_esp_4097fa - 8) = 0x404558;
            *(uint32_t*)(unknown_esp_4097fa - 0xc) = unknown_esi_4097fa;
            *(uint32_t*)(unknown_esp_4097fa - 0x10) = unknown_eax_4097fa;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_4097fa - 4) = unknown_ebp_4097fa - 0x28;
        *(uint32_t*)(unknown_esp_4097fa - 8) = unknown_ebp_4097fa - 0x20;
        *(uint32_t*)(unknown_esp_4097fa - 0xc) = unknown_ebp_4097fa - 0x24;
        *(uint32_t*)(unknown_esp_4097fa - 0x10) = unknown_ebp_4097fa - 0x1c;
        *(uint32_t*)(unknown_esp_4097fa - 0x14) = 4;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409828 + 0x10) = unknown_ebp_409828 - 0x38;
        *(uint32_t*)(unknown_esp_409828 + 0xc) = unknown_ebp_409828 - 0x34;
        *(uint32_t*)(unknown_esp_409828 + 8) = unknown_ebp_409828 - 0x30;
        *(uint32_t*)(unknown_esp_409828 + 4) = unknown_ebp_409828 - 0x2c;
        *(uint32_t*)unknown_esp_409828 = 4;
        __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
        v4 = unknown_esp_409843 + 0x14;
        *(uint32_t*)(unknown_ebp_4091f0 - 4) = 0;
        *(uint32_t*)(v4 - 4) = 0x40989f;
        goto L_409895;
    }
    __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
    *(uint32_t*)(unknown_esp_4098be - 4) = unknown_ebp_4098be;
    *(uint32_t*)(unknown_esp_4098be - 0x14) = 0x401166;
    *(uint32_t*)(unknown_esp_4098be - 0x18) = *(uint32_t*)((uint32_t)unknown_fs_base_4098be);
    *(uint32_t*)((uint32_t)unknown_fs_base_4098be) = unknown_esp_4098be - 0x18;
    *(uint32_t*)(unknown_esp_4098be - 0xf4) = unknown_ebx_4098be;
    *(uint32_t*)(unknown_esp_4098be - 0xf8) = unknown_esi_4098be;
    uint32_t v37 = (*(uint32_t*)(unknown_esp_4098be + 4) & 0xffffff00) | (uint8_t)(*(uint32_t*)(unknown_esp_4098be + 4) & 0xfe);
    *(uint32_t*)(unknown_esp_4098be - 0xfc) = unknown_edi_4098be;
    *(uint32_t*)(unknown_esp_4098be - 0xc) = 0x401108;
    *(uint32_t*)(unknown_esp_4098be - 8) = *(uint32_t*)(unknown_esp_4098be + 4) & 1;
    uint32_t v38 = *(uint32_t*)v37;
    *(uint32_t*)(unknown_esp_4098be - 0x10) = unknown_esp_4098be - 0xfc;
    *(uint32_t*)(unknown_esp_4098be - 0x100) = *(uint32_t*)(unknown_esp_4098be + 4) = v37;
    *(uint32_t*)(unknown_esp_4098be - 0xe4) = v38;
    ((uint32_t (*)())*(uint32_t*)(v38 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_ebp_409915 - 0x24) = *(uint32_t*)(unknown_ebp_409915 - 0x28) = *(uint32_t*)(unknown_ebp_409915 - 0x2c) = *(uint32_t*)(unknown_ebp_409915 - 0x30) = *(uint32_t*)(unknown_ebp_409915 - 0x34) = *(uint32_t*)(unknown_ebp_409915 - 0x38) = *(uint32_t*)(unknown_ebp_409915 - 0x48) = *(uint32_t*)(unknown_ebp_409915 - 0x58) = 0;
    *(uint32_t*)(unknown_ebp_409915 - 0x68) = *(uint32_t*)(unknown_ebp_409915 - 0x78) = *(uint32_t*)(unknown_ebp_409915 - 0x88) = *(uint32_t*)(unknown_ebp_409915 - 0xbc) = 0;
    uint32_t v39 = unknown_esp_409915;
    uint32_t v40 = 0x80020004;
    uint32_t v41 = 0xa;
    while (true) {
    L_40994e:
        if (g_40b04c == 0) {
            *(uint32_t*)(v39 - 4) = 0x40b04c;
            *(uint32_t*)(v39 - 8) = 0x402718;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v39 = unknown_esp_409960;
            v40 = unknown_ebx_409960;
            v41 = unknown_edi_409960;
        }
        uint32_t v42 = g_40b04c;
        uint32_t v43 = *(uint32_t*)v42;
        *(uint32_t*)(v39 - 0x10) = v41;
        *(uint32_t*)(unknown_ebp_409915 - 0x88) = 2;
        *(uint32_t*)(v39 - 0xc) = *(uint32_t*)(unknown_ebp_409915 - 0x94);
        *(uint32_t*)(v39 - 0x24) = v42;
        *(uint32_t*)(v39 - 8) = v40;
        *(uint32_t*)(unknown_ebp_409915 - 0x80) = 1;
        *(uint32_t*)(v39 - 4) = *(uint32_t*)(unknown_ebp_409915 - 0x8c);
        *(uint32_t*)(v39 - 0x20) = *(uint32_t*)(unknown_ebp_409915 - 0x88);
        *(uint32_t*)(v39 - 0x1c) = *(uint32_t*)(unknown_ebp_409915 - 0x84);
        *(uint32_t*)(v39 - 0x18) = 1;
        *(uint32_t*)(v39 - 0x14) = *(uint32_t*)(unknown_ebp_409915 - 0x7c);
        ((uint32_t (*)())*(uint32_t*)(v43 + 0x2b0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4099c0 < 0) {
            *(uint32_t*)(unknown_esp_4099c0 - 4) = 0x2b0;
            *(uint32_t*)(unknown_esp_4099c0 - 8) = 0x404dec;
            *(uint32_t*)(unknown_esp_4099c0 - 0xc) = unknown_esi_4099c0;
            *(uint32_t*)(unknown_esp_4099c0 - 0x10) = unknown_eax_4099c0;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        v44 = g_40b04c;
        if (v44 == 0) {
            *(uint32_t*)(unknown_esp_4099c0 - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_4099c0 - 8) = 0x402718;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v44 = g_40b04c;
        }
        uint32_t v45 = *(uint32_t*)v44;
        *(uint32_t*)(unknown_esp_4099c0 - 4) = v44;
        ((uint32_t (*)())*(uint32_t*)(v45 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4099fd - 4) = unknown_eax_4099fd;
        *(uint32_t*)(unknown_esp_4099fd - 8) = unknown_ebp_4099fd - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409a0e - 4) = unknown_ebp_409a0e - 0x24;
        *(uint32_t*)(unknown_esp_409a0e - 8) = unknown_eax_409a0e;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409a0e + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409a19 < 0) {
            *(uint32_t*)(unknown_esp_409a19 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_409a19 - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_409a19 - 0xc) = unknown_esi_409a19;
            *(uint32_t*)(unknown_esp_409a19 - 0x10) = unknown_eax_409a19;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_409a19 - 4) = *(uint32_t*)(unknown_ebp_409a19 - 0x24);
        __vbaI2Str(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaI2Str has no decoration or prototype */
        *(uint32_t*)(unknown_ebp_409a39 - 0x20) = unknown_eax_409a39;
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        uint32_t v46 = *(uint32_t*)(unknown_ebp_409a4e - 0xe0);
        *(uint32_t*)(unknown_esp_409a4e - 4) = *(uint32_t*)(unknown_ebp_409a4e + 8);
        *(uint32_t*)(unknown_ebp_409a4e - 0x1c) = 0;
        ((uint32_t (*)())*(uint32_t*)(v46 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409a6b - 4) = unknown_eax_409a6b;
        *(uint32_t*)(unknown_esp_409a6b - 8) = unknown_ebp_409a6b - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409a72 - 4) = unknown_ebp_409a72 - 0xbc;
        *(uint32_t*)(unknown_esp_409a72 - 8) = unknown_eax_409a72;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409a72 + 0xd8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409a80 < 0) {
            *(uint32_t*)(unknown_esp_409a80 - 4) = 0xd8;
            *(uint32_t*)(unknown_esp_409a80 - 8) = 0x404558;
            *(uint32_t*)(unknown_esp_409a80 - 0xc) = unknown_esi_409a80;
            *(uint32_t*)(unknown_esp_409a80 - 0x10) = unknown_eax_409a80;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_409a80 - 0xd4) = *(uint32_t*)(unknown_ebp_409a80 - 0xbc);
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        v47 = unknown_edi_409ab0;
        while (true) {
            if ((int16_t)v47 > (int16_t)*(uint16_t*)(unknown_ebp_409ab0 - 0xd4)) {
                if (*(uint16_t*)(unknown_ebp_409ab0 - 0x1c) != 1) {
                    uint32_t v48 = *(uint32_t*)(unknown_ebp_409ab0 - 0xe0);
                    *(uint32_t*)(unknown_esp_409ab0 - 4) = *(uint32_t*)(unknown_ebp_409ab0 + 8);
                    ((uint32_t (*)())*(uint32_t*)(v48 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    *(uint32_t*)(unknown_esp_409c15 - 4) = unknown_eax_409c15;
                    *(uint32_t*)(unknown_esp_409c15 - 8) = unknown_ebp_409c15 - 0x38;
                    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                    v49 = g_40b04c;
                    *(uint32_t*)(unknown_ebp_409c26 - 0x80) = 0x80020004;
                    *(uint32_t*)(unknown_ebp_409c26 - 0x88) = 0xa;
                    if (v49 == 0) {
                        *(uint32_t*)(unknown_esp_409c26 - 4) = 0x40b04c;
                        *(uint32_t*)(unknown_esp_409c26 - 8) = 0x402718;
                        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                        v49 = g_40b04c;
                    }
                    uint32_t v50 = *(uint32_t*)v49;
                    *(uint32_t*)(unknown_esp_409c26 - 4) = v49;
                    ((uint32_t (*)())*(uint32_t*)(v50 + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    *(uint32_t*)(unknown_esp_409c5c - 4) = unknown_eax_409c5c;
                    *(uint32_t*)(unknown_esp_409c5c - 8) = unknown_ebp_409c5c - 0x34;
                    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409c67 - 4) = unknown_ebp_409c67 - 0x28;
                    *(uint32_t*)(unknown_esp_409c67 - 8) = unknown_eax_409c67;
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409c67 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_eax_409c72 < 0) {
                        *(uint32_t*)(unknown_esp_409c72 - 4) = 0xa0;
                        *(uint32_t*)(unknown_esp_409c72 - 8) = 0x40422c;
                        *(uint32_t*)(unknown_esp_409c72 - 0xc) = unknown_esi_409c72;
                        *(uint32_t*)(unknown_esp_409c72 - 0x10) = unknown_eax_409c72;
                        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                    }
                    uint32_t v51 = *(uint32_t*)(unknown_ebp_409c72 - 0x84);
                    *(uint32_t*)(unknown_esp_409c72 - 0x10) = *(uint32_t*)(unknown_ebp_409c72 - 0x88);
                    uint32_t v52 = *(uint32_t*)(unknown_ebp_409c72 - 0x80);
                    *(uint32_t*)(unknown_esp_409c72 - 0xc) = v51;
                    uint32_t v53 = *(uint32_t*)(unknown_ebp_409c72 - 0x7c);
                    *(uint32_t*)(unknown_esp_409c72 - 8) = v52;
                    *(uint32_t*)(unknown_esp_409c72 - 4) = v53;
                    *(uint32_t*)(unknown_esp_409c72 - 0x14) = *(uint32_t*)(unknown_ebp_409c72 - 0x20);
                    __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409cc7 - 4) = unknown_eax_409cc7;
                    *(uint32_t*)(unknown_esp_409cc7 - 8) = 0x4046cc;
                    __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    uint32_t v54 = *(uint32_t*)(unknown_ebp_409cda - 0x28);
                    *(uint32_t*)(unknown_esp_409cda - 4) = unknown_eax_409cda;
                    *(uint32_t*)(unknown_esp_409cda - 8) = v54;
                    __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409cec - 4) = unknown_eax_409cec;
                    *(uint32_t*)(unknown_esp_409cec - 8) = unknown_edi_409cec;
                    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_409cec + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_eax_409cf0 < 0) {
                        *(uint32_t*)(unknown_esp_409cf0 - 4) = 0x1ec;
                        *(uint32_t*)(unknown_esp_409cf0 - 8) = 0x404558;
                        *(uint32_t*)(unknown_esp_409cf0 - 0xc) = unknown_edi_409cf0;
                        *(uint32_t*)(unknown_esp_409cf0 - 0x10) = unknown_eax_409cf0;
                        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                    }
                    *(uint32_t*)(unknown_esp_409cf0 - 4) = unknown_ebp_409cf0 - 0x30;
                    *(uint32_t*)(unknown_esp_409cf0 - 8) = unknown_ebp_409cf0 - 0x28;
                    *(uint32_t*)(unknown_esp_409cf0 - 0xc) = unknown_ebp_409cf0 - 0x2c;
                    *(uint32_t*)(unknown_esp_409cf0 - 0x10) = unknown_ebp_409cf0 - 0x24;
                    *(uint32_t*)(unknown_esp_409cf0 - 0x14) = 4;
                    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409d1e + 0x10) = unknown_ebp_409d1e - 0x38;
                    *(uint32_t*)(unknown_esp_409d1e + 0xc) = unknown_ebp_409d1e - 0x34;
                    *(uint32_t*)(unknown_esp_409d1e + 8) = 2;
                    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
                    *(uint32_t*)(unknown_ebp_409d31 - 4) = 0;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_409d41 - 4) = 0x409d94;
                    return;
                }
                *(uint32_t*)(unknown_ebp_409ab0 - 0x70) = 0x80020004;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x78) = 0xa;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x60) = 0x80020004;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x68) = 0xa;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x50) = 0x80020004;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x58) = 0xa;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x80) = 0x404edc;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x88) = 8;
                __vbaVarDup(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaVarDup has no decoration or prototype */
                *(uint32_t*)(unknown_esp_409bcb - 4) = unknown_ebp_409bcb - 0x78;
                *(uint32_t*)(unknown_esp_409bcb - 8) = unknown_ebp_409bcb - 0x68;
                *(uint32_t*)(unknown_esp_409bcb - 0xc) = unknown_ebp_409bcb - 0x58;
                *(uint32_t*)(unknown_esp_409bcb - 0x10) = 0x40;
                *(uint32_t*)(unknown_esp_409bcb - 0x14) = unknown_ebp_409bcb - 0x48;
                MSVBVM50_ordinal_595(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                *(uint32_t*)(unknown_esp_409be3 - 4) = unknown_ebp_409be3 - 0x78;
                *(uint32_t*)(unknown_esp_409be3 - 8) = unknown_ebp_409be3 - 0x68;
                *(uint32_t*)(unknown_esp_409be3 - 0xc) = unknown_ebp_409be3 - 0x58;
                *(uint32_t*)(unknown_esp_409be3 - 0x10) = unknown_ebp_409be3 - 0x48;
                *(uint32_t*)(unknown_esp_409be3 - 0x14) = 4;
                __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
                v39 = unknown_esp_409bfb + 0x14;
                v40 = unknown_ebx_409bfb;
                v41 = unknown_edi_409bfb;
                goto L_40994e;
            }
            *(uint32_t*)(unknown_esp_409ab0 - 4) = *(uint32_t*)(unknown_ebp_409ab0 + 8);
            ((uint32_t (*)())unknown_ebx_409ab0)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_409ac7 - 4) = unknown_eax_409ac7;
            *(uint32_t*)(unknown_esp_409ac7 - 8) = unknown_ebp_409ac7 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            uint32_t v55 = *(uint32_t*)unknown_eax_409ace;
            *(uint32_t*)(unknown_esp_409ace - 4) = unknown_ebp_409ace - 0x24;
            if (__x86_cond_o(__flags_x86_decrement_subtract16((uint16_t)unknown_edi_409ace, 1, unknown_flags_409ace))) break;
            *(uint32_t*)(unknown_esp_409ace - 8) = (unknown_ecx_409ace & 0xffff0000) | (uint16_t)((uint16_t)unknown_edi_409ace - 1);
            *(uint32_t*)(unknown_esp_409ace - 0xc) = unknown_eax_409ace;
            ((uint32_t (*)())*(uint32_t*)(v55 + 0xe8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_409ae9 < 0) {
                *(uint32_t*)(unknown_esp_409ae9 - 4) = 0xe8;
                *(uint32_t*)(unknown_esp_409ae9 - 8) = 0x404558;
                *(uint32_t*)(unknown_esp_409ae9 - 0xc) = unknown_esi_409ae9;
                *(uint32_t*)(unknown_esp_409ae9 - 0x10) = unknown_eax_409ae9;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v56 = *(uint32_t*)(unknown_ebp_409ae9 - 0x24);
            *(uint32_t*)(unknown_esp_409ae9 - 4) = 3;
            *(uint32_t*)(unknown_esp_409ae9 - 8) = v56;
            MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
            *(uint32_t*)(unknown_esp_409b16 - 4) = unknown_eax_409b16;
            __vbaR8Str(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaR8Str has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_409b1d - 0xe4) = (int16_t)*(uint16_t*)(unknown_ebp_409b1d - 0x20);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            *(uint32_t*)(unknown_esp_409b3f - 4) = unknown_ebp_409b3f - 0x28;
            *(uint32_t*)(unknown_esp_409b3f - 8) = unknown_ebp_409b3f - 0x24;
            *(uint32_t*)(unknown_esp_409b3f - 0xc) = 2;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            if ((uint16_t)(0 - unknown_esi_409b65) != 0) *(uint32_t*)(unknown_ebp_409b65 - 0x1c) = 1;
            v47 = (uint16_t)((uint16_t)unknown_edi_409b65 + 1);
            if (__x86_cond_o(__flags_x86_add_add16(1, (uint16_t)unknown_edi_409b65))) break;
        }
        break;
    }
    __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
    *(uint32_t*)(unknown_esp_409db3 - 4) = unknown_ebp_409db3;
    *(uint32_t*)(unknown_esp_409db3 - 0x14) = 0x401166;
    *(uint32_t*)(unknown_esp_409db3 - 0x18) = *(uint32_t*)((uint32_t)unknown_fs_base_409db3);
    *(uint32_t*)((uint32_t)unknown_fs_base_409db3) = unknown_esp_409db3 - 0x18;
    *(uint32_t*)(unknown_esp_409db3 - 0x2c) = unknown_ebx_409db3;
    *(uint32_t*)(unknown_esp_409db3 - 0x30) = unknown_esi_409db3;
    uint32_t v57 = (*(uint32_t*)(unknown_esp_409db3 + 4) & 0xffffff00) | (uint8_t)(*(uint32_t*)(unknown_esp_409db3 + 4) & 0xfe);
    *(uint32_t*)(unknown_esp_409db3 - 0x34) = unknown_edi_409db3;
    *(uint32_t*)(unknown_esp_409db3 - 0x10) = unknown_esp_409db3 - 0x34;
    uint32_t v58 = *(uint32_t*)v57;
    *(uint32_t*)(unknown_esp_409db3 - 0xc) = 0x401118;
    *(uint32_t*)(unknown_esp_409db3 - 0x38) = v57;
    *(uint32_t*)(unknown_esp_409db3 - 8) = *(uint32_t*)(unknown_esp_409db3 + 4) & 1;
    *(uint32_t*)(unknown_esp_409db3 + 4) = v57;
    ((uint32_t (*)())*(uint32_t*)(v58 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if (g_40b038 == 0) {
        *(uint32_t*)(unknown_esp_409dfc - 4) = 0x40b038;
        *(uint32_t*)(unknown_esp_409dfc - 8) = 0x4022f8;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v59 = g_40b038;
    *(uint32_t*)(unknown_esp_409dfc - 4) = v59;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v59 + 0x2b4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409e21 < 0) {
        *(uint32_t*)(unknown_esp_409e21 - 4) = 0x2b4;
        *(uint32_t*)(unknown_esp_409e21 - 8) = 0x4044a4;
        *(uint32_t*)(unknown_esp_409e21 - 0xc) = unknown_esi_409e21;
        *(uint32_t*)(unknown_esp_409e21 - 0x10) = unknown_eax_409e21;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_409e21 - 4) = 0;
    uint32_t v60 = *(uint32_t*)(unknown_ebp_409e21 + 8);
    *(uint32_t*)(unknown_esp_409e21 - 4) = v60;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v60 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v61 = *(uint32_t*)(unknown_ebp_409e4a - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_409e4a) = *(uint32_t*)(unknown_ebp_409e4a - 0x14);
    return v61;
}

/* 0x4098d0 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_4098d0(uint32_t stack_4) {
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
    *(uint32_t*)(unknown_ebp_409915 - 0x24) = *(uint32_t*)(unknown_ebp_409915 - 0x28) = *(uint32_t*)(unknown_ebp_409915 - 0x2c) = *(uint32_t*)(unknown_ebp_409915 - 0x30) = *(uint32_t*)(unknown_ebp_409915 - 0x34) = *(uint32_t*)(unknown_ebp_409915 - 0x38) = *(uint32_t*)(unknown_ebp_409915 - 0x48) = *(uint32_t*)(unknown_ebp_409915 - 0x58) = 0;
    *(uint32_t*)(unknown_ebp_409915 - 0x68) = *(uint32_t*)(unknown_ebp_409915 - 0x78) = *(uint32_t*)(unknown_ebp_409915 - 0x88) = *(uint32_t*)(unknown_ebp_409915 - 0xbc) = 0;
    uint32_t v3 = unknown_esp_409915;
    uint32_t v4 = 0x80020004;
    uint32_t v5 = 0xa;
    while (true) {
    L_40994e:
        if (g_40b04c == 0) {
            *(uint32_t*)(v3 - 4) = 0x40b04c;
            *(uint32_t*)(v3 - 8) = 0x402718;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v3 = unknown_esp_409960;
            v4 = unknown_ebx_409960;
            v5 = unknown_edi_409960;
        }
        uint32_t v6 = g_40b04c;
        uint32_t v7 = *(uint32_t*)v6;
        *(uint32_t*)(v3 - 0x10) = v5;
        *(uint32_t*)(unknown_ebp_409915 - 0x88) = 2;
        *(uint32_t*)(v3 - 0xc) = *(uint32_t*)(unknown_ebp_409915 - 0x94);
        *(uint32_t*)(v3 - 0x24) = v6;
        *(uint32_t*)(v3 - 8) = v4;
        *(uint32_t*)(unknown_ebp_409915 - 0x80) = 1;
        *(uint32_t*)(v3 - 4) = *(uint32_t*)(unknown_ebp_409915 - 0x8c);
        *(uint32_t*)(v3 - 0x20) = *(uint32_t*)(unknown_ebp_409915 - 0x88);
        *(uint32_t*)(v3 - 0x1c) = *(uint32_t*)(unknown_ebp_409915 - 0x84);
        *(uint32_t*)(v3 - 0x18) = 1;
        *(uint32_t*)(v3 - 0x14) = *(uint32_t*)(unknown_ebp_409915 - 0x7c);
        ((uint32_t (*)())*(uint32_t*)(v7 + 0x2b0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_4099c0 < 0) {
            *(uint32_t*)(unknown_esp_4099c0 - 4) = 0x2b0;
            *(uint32_t*)(unknown_esp_4099c0 - 8) = 0x404dec;
            *(uint32_t*)(unknown_esp_4099c0 - 0xc) = unknown_esi_4099c0;
            *(uint32_t*)(unknown_esp_4099c0 - 0x10) = unknown_eax_4099c0;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        v8 = g_40b04c;
        if (v8 == 0) {
            *(uint32_t*)(unknown_esp_4099c0 - 4) = 0x40b04c;
            *(uint32_t*)(unknown_esp_4099c0 - 8) = 0x402718;
            __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
            v8 = g_40b04c;
        }
        uint32_t v9 = *(uint32_t*)v8;
        *(uint32_t*)(unknown_esp_4099c0 - 4) = v8;
        ((uint32_t (*)())*(uint32_t*)(v9 + 0x304))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_4099fd - 4) = unknown_eax_4099fd;
        *(uint32_t*)(unknown_esp_4099fd - 8) = unknown_ebp_4099fd - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409a0e - 4) = unknown_ebp_409a0e - 0x24;
        *(uint32_t*)(unknown_esp_409a0e - 8) = unknown_eax_409a0e;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409a0e + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409a19 < 0) {
            *(uint32_t*)(unknown_esp_409a19 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_409a19 - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_409a19 - 0xc) = unknown_esi_409a19;
            *(uint32_t*)(unknown_esp_409a19 - 0x10) = unknown_eax_409a19;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_409a19 - 4) = *(uint32_t*)(unknown_ebp_409a19 - 0x24);
        __vbaI2Str(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaI2Str has no decoration or prototype */
        *(uint32_t*)(unknown_ebp_409a39 - 0x20) = unknown_eax_409a39;
        __vbaFreeStr(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStr has no decoration or prototype */
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        uint32_t v10 = *(uint32_t*)(unknown_ebp_409a4e - 0xe0);
        *(uint32_t*)(unknown_esp_409a4e - 4) = *(uint32_t*)(unknown_ebp_409a4e + 8);
        *(uint32_t*)(unknown_ebp_409a4e - 0x1c) = 0;
        ((uint32_t (*)())*(uint32_t*)(v10 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409a6b - 4) = unknown_eax_409a6b;
        *(uint32_t*)(unknown_esp_409a6b - 8) = unknown_ebp_409a6b - 0x34;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409a72 - 4) = unknown_ebp_409a72 - 0xbc;
        *(uint32_t*)(unknown_esp_409a72 - 8) = unknown_eax_409a72;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409a72 + 0xd8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409a80 < 0) {
            *(uint32_t*)(unknown_esp_409a80 - 4) = 0xd8;
            *(uint32_t*)(unknown_esp_409a80 - 8) = 0x404558;
            *(uint32_t*)(unknown_esp_409a80 - 0xc) = unknown_esi_409a80;
            *(uint32_t*)(unknown_esp_409a80 - 0x10) = unknown_eax_409a80;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_ebp_409a80 - 0xd4) = *(uint32_t*)(unknown_ebp_409a80 - 0xbc);
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
        v11 = unknown_edi_409ab0;
        while (true) {
            if ((int16_t)v11 > (int16_t)*(uint16_t*)(unknown_ebp_409ab0 - 0xd4)) {
                if (*(uint16_t*)(unknown_ebp_409ab0 - 0x1c) != 1) {
                    uint32_t v12 = *(uint32_t*)(unknown_ebp_409ab0 - 0xe0);
                    *(uint32_t*)(unknown_esp_409ab0 - 4) = *(uint32_t*)(unknown_ebp_409ab0 + 8);
                    ((uint32_t (*)())*(uint32_t*)(v12 + 0x30c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    *(uint32_t*)(unknown_esp_409c15 - 4) = unknown_eax_409c15;
                    *(uint32_t*)(unknown_esp_409c15 - 8) = unknown_ebp_409c15 - 0x38;
                    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                    v13 = g_40b04c;
                    *(uint32_t*)(unknown_ebp_409c26 - 0x80) = 0x80020004;
                    *(uint32_t*)(unknown_ebp_409c26 - 0x88) = 0xa;
                    if (v13 == 0) {
                        *(uint32_t*)(unknown_esp_409c26 - 4) = 0x40b04c;
                        *(uint32_t*)(unknown_esp_409c26 - 8) = 0x402718;
                        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
                        v13 = g_40b04c;
                    }
                    uint32_t v14 = *(uint32_t*)v13;
                    *(uint32_t*)(unknown_esp_409c26 - 4) = v13;
                    ((uint32_t (*)())*(uint32_t*)(v14 + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    *(uint32_t*)(unknown_esp_409c5c - 4) = unknown_eax_409c5c;
                    *(uint32_t*)(unknown_esp_409c5c - 8) = unknown_ebp_409c5c - 0x34;
                    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409c67 - 4) = unknown_ebp_409c67 - 0x28;
                    *(uint32_t*)(unknown_esp_409c67 - 8) = unknown_eax_409c67;
                    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409c67 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_eax_409c72 < 0) {
                        *(uint32_t*)(unknown_esp_409c72 - 4) = 0xa0;
                        *(uint32_t*)(unknown_esp_409c72 - 8) = 0x40422c;
                        *(uint32_t*)(unknown_esp_409c72 - 0xc) = unknown_esi_409c72;
                        *(uint32_t*)(unknown_esp_409c72 - 0x10) = unknown_eax_409c72;
                        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                    }
                    uint32_t v15 = *(uint32_t*)(unknown_ebp_409c72 - 0x84);
                    *(uint32_t*)(unknown_esp_409c72 - 0x10) = *(uint32_t*)(unknown_ebp_409c72 - 0x88);
                    uint32_t v16 = *(uint32_t*)(unknown_ebp_409c72 - 0x80);
                    *(uint32_t*)(unknown_esp_409c72 - 0xc) = v15;
                    uint32_t v17 = *(uint32_t*)(unknown_ebp_409c72 - 0x7c);
                    *(uint32_t*)(unknown_esp_409c72 - 8) = v16;
                    *(uint32_t*)(unknown_esp_409c72 - 4) = v17;
                    *(uint32_t*)(unknown_esp_409c72 - 0x14) = *(uint32_t*)(unknown_ebp_409c72 - 0x20);
                    __vbaStrI2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrI2 has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409cc7 - 4) = unknown_eax_409cc7;
                    *(uint32_t*)(unknown_esp_409cc7 - 8) = 0x4046cc;
                    __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    uint32_t v18 = *(uint32_t*)(unknown_ebp_409cda - 0x28);
                    *(uint32_t*)(unknown_esp_409cda - 4) = unknown_eax_409cda;
                    *(uint32_t*)(unknown_esp_409cda - 8) = v18;
                    __vbaStrCat(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrCat has no decoration or prototype */
                    __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409cec - 4) = unknown_eax_409cec;
                    *(uint32_t*)(unknown_esp_409cec - 8) = unknown_edi_409cec;
                    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_409cec + 0x1ec))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
                    if ((int32_t)unknown_eax_409cf0 < 0) {
                        *(uint32_t*)(unknown_esp_409cf0 - 4) = 0x1ec;
                        *(uint32_t*)(unknown_esp_409cf0 - 8) = 0x404558;
                        *(uint32_t*)(unknown_esp_409cf0 - 0xc) = unknown_edi_409cf0;
                        *(uint32_t*)(unknown_esp_409cf0 - 0x10) = unknown_eax_409cf0;
                        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
                    }
                    *(uint32_t*)(unknown_esp_409cf0 - 4) = unknown_ebp_409cf0 - 0x30;
                    *(uint32_t*)(unknown_esp_409cf0 - 8) = unknown_ebp_409cf0 - 0x28;
                    *(uint32_t*)(unknown_esp_409cf0 - 0xc) = unknown_ebp_409cf0 - 0x2c;
                    *(uint32_t*)(unknown_esp_409cf0 - 0x10) = unknown_ebp_409cf0 - 0x24;
                    *(uint32_t*)(unknown_esp_409cf0 - 0x14) = 4;
                    __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
                    *(uint32_t*)(unknown_esp_409d1e + 0x10) = unknown_ebp_409d1e - 0x38;
                    *(uint32_t*)(unknown_esp_409d1e + 0xc) = unknown_ebp_409d1e - 0x34;
                    *(uint32_t*)(unknown_esp_409d1e + 8) = 2;
                    __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
                    *(uint32_t*)(unknown_ebp_409d31 - 4) = 0;
                    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
                    *(uint32_t*)(unknown_esp_409d41 - 4) = 0x409d94;
                    return;
                }
                *(uint32_t*)(unknown_ebp_409ab0 - 0x70) = 0x80020004;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x78) = 0xa;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x60) = 0x80020004;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x68) = 0xa;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x50) = 0x80020004;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x58) = 0xa;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x80) = 0x404edc;
                *(uint32_t*)(unknown_ebp_409ab0 - 0x88) = 8;
                __vbaVarDup(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaVarDup has no decoration or prototype */
                *(uint32_t*)(unknown_esp_409bcb - 4) = unknown_ebp_409bcb - 0x78;
                *(uint32_t*)(unknown_esp_409bcb - 8) = unknown_ebp_409bcb - 0x68;
                *(uint32_t*)(unknown_esp_409bcb - 0xc) = unknown_ebp_409bcb - 0x58;
                *(uint32_t*)(unknown_esp_409bcb - 0x10) = 0x40;
                *(uint32_t*)(unknown_esp_409bcb - 0x14) = unknown_ebp_409bcb - 0x48;
                MSVBVM50_ordinal_595(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
                *(uint32_t*)(unknown_esp_409be3 - 4) = unknown_ebp_409be3 - 0x78;
                *(uint32_t*)(unknown_esp_409be3 - 8) = unknown_ebp_409be3 - 0x68;
                *(uint32_t*)(unknown_esp_409be3 - 0xc) = unknown_ebp_409be3 - 0x58;
                *(uint32_t*)(unknown_esp_409be3 - 0x10) = unknown_ebp_409be3 - 0x48;
                *(uint32_t*)(unknown_esp_409be3 - 0x14) = 4;
                __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
                v3 = unknown_esp_409bfb + 0x14;
                v4 = unknown_ebx_409bfb;
                v5 = unknown_edi_409bfb;
                goto L_40994e;
            }
            *(uint32_t*)(unknown_esp_409ab0 - 4) = *(uint32_t*)(unknown_ebp_409ab0 + 8);
            ((uint32_t (*)())unknown_ebx_409ab0)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            *(uint32_t*)(unknown_esp_409ac7 - 4) = unknown_eax_409ac7;
            *(uint32_t*)(unknown_esp_409ac7 - 8) = unknown_ebp_409ac7 - 0x34;
            __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
            uint32_t v19 = *(uint32_t*)unknown_eax_409ace;
            *(uint32_t*)(unknown_esp_409ace - 4) = unknown_ebp_409ace - 0x24;
            if (__x86_cond_o(__flags_x86_decrement_subtract16((uint16_t)unknown_edi_409ace, 1, unknown_flags_409ace))) break;
            *(uint32_t*)(unknown_esp_409ace - 8) = (unknown_ecx_409ace & 0xffff0000) | (uint16_t)((uint16_t)unknown_edi_409ace - 1);
            *(uint32_t*)(unknown_esp_409ace - 0xc) = unknown_eax_409ace;
            ((uint32_t (*)())*(uint32_t*)(v19 + 0xe8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
            if ((int32_t)unknown_eax_409ae9 < 0) {
                *(uint32_t*)(unknown_esp_409ae9 - 4) = 0xe8;
                *(uint32_t*)(unknown_esp_409ae9 - 8) = 0x404558;
                *(uint32_t*)(unknown_esp_409ae9 - 0xc) = unknown_esi_409ae9;
                *(uint32_t*)(unknown_esp_409ae9 - 0x10) = unknown_eax_409ae9;
                __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
            }
            uint32_t v20 = *(uint32_t*)(unknown_ebp_409ae9 - 0x24);
            *(uint32_t*)(unknown_esp_409ae9 - 4) = 3;
            *(uint32_t*)(unknown_esp_409ae9 - 8) = v20;
            MSVBVM50_ordinal_616(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            __vbaStrMove(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaStrMove has no decoration or prototype */
            *(uint32_t*)(unknown_esp_409b16 - 4) = unknown_eax_409b16;
            __vbaR8Str(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaR8Str has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_409b1d - 0xe4) = (int16_t)*(uint16_t*)(unknown_ebp_409b1d - 0x20);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            *(uint32_t*)(unknown_esp_409b3f - 4) = unknown_ebp_409b3f - 0x28;
            *(uint32_t*)(unknown_esp_409b3f - 8) = unknown_ebp_409b3f - 0x24;
            *(uint32_t*)(unknown_esp_409b3f - 0xc) = 2;
            __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
            __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
            if ((uint16_t)(0 - unknown_esi_409b65) != 0) *(uint32_t*)(unknown_ebp_409b65 - 0x1c) = 1;
            v11 = (uint16_t)((uint16_t)unknown_edi_409b65 + 1);
            if (__x86_cond_o(__flags_x86_add_add16(1, (uint16_t)unknown_edi_409b65))) break;
        }
        break;
    }
    __vbaErrorOverflow(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaErrorOverflow has no decoration or prototype */
    *(uint32_t*)(unknown_esp_409db3 - 4) = unknown_ebp_409db3;
    *(uint32_t*)(unknown_esp_409db3 - 0x14) = 0x401166;
    *(uint32_t*)(unknown_esp_409db3 - 0x18) = *(uint32_t*)((uint32_t)unknown_fs_base_409db3);
    *(uint32_t*)((uint32_t)unknown_fs_base_409db3) = unknown_esp_409db3 - 0x18;
    *(uint32_t*)(unknown_esp_409db3 - 0x2c) = unknown_ebx_409db3;
    *(uint32_t*)(unknown_esp_409db3 - 0x30) = unknown_esi_409db3;
    uint32_t v21 = (*(uint32_t*)(unknown_esp_409db3 + 4) & 0xffffff00) | (uint8_t)(*(uint32_t*)(unknown_esp_409db3 + 4) & 0xfe);
    *(uint32_t*)(unknown_esp_409db3 - 0x34) = unknown_edi_409db3;
    *(uint32_t*)(unknown_esp_409db3 - 0x10) = unknown_esp_409db3 - 0x34;
    uint32_t v22 = *(uint32_t*)v21;
    *(uint32_t*)(unknown_esp_409db3 - 0xc) = 0x401118;
    *(uint32_t*)(unknown_esp_409db3 - 0x38) = v21;
    *(uint32_t*)(unknown_esp_409db3 - 8) = *(uint32_t*)(unknown_esp_409db3 + 4) & 1;
    *(uint32_t*)(unknown_esp_409db3 + 4) = v21;
    ((uint32_t (*)())*(uint32_t*)(v22 + 4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if (g_40b038 == 0) {
        *(uint32_t*)(unknown_esp_409dfc - 4) = 0x40b038;
        *(uint32_t*)(unknown_esp_409dfc - 8) = 0x4022f8;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v23 = g_40b038;
    *(uint32_t*)(unknown_esp_409dfc - 4) = v23;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v23 + 0x2b4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409e21 < 0) {
        *(uint32_t*)(unknown_esp_409e21 - 4) = 0x2b4;
        *(uint32_t*)(unknown_esp_409e21 - 8) = 0x4044a4;
        *(uint32_t*)(unknown_esp_409e21 - 0xc) = unknown_esi_409e21;
        *(uint32_t*)(unknown_esp_409e21 - 0x10) = unknown_eax_409e21;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_409e21 - 4) = 0;
    uint32_t v24 = *(uint32_t*)(unknown_ebp_409e21 + 8);
    *(uint32_t*)(unknown_esp_409e21 - 4) = v24;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v24 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v25 = *(uint32_t*)(unknown_ebp_409e4a - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_409e4a) = *(uint32_t*)(unknown_ebp_409e4a - 0x14);
    return v25;
}

/* 0x409dc0 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_409dc0(uint32_t stack_4) {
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
        *(uint32_t*)(unknown_esp_409dfc - 4) = 0x40b038;
        *(uint32_t*)(unknown_esp_409dfc - 8) = 0x4022f8;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v3 = g_40b038;
    *(uint32_t*)(unknown_esp_409dfc - 4) = v3;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v3 + 0x2b4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409e21 < 0) {
        *(uint32_t*)(unknown_esp_409e21 - 4) = 0x2b4;
        *(uint32_t*)(unknown_esp_409e21 - 8) = 0x4044a4;
        *(uint32_t*)(unknown_esp_409e21 - 0xc) = unknown_esi_409e21;
        *(uint32_t*)(unknown_esp_409e21 - 0x10) = unknown_eax_409e21;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_409e21 - 4) = 0;
    uint32_t v4 = *(uint32_t*)(unknown_ebp_409e21 + 8);
    *(uint32_t*)(unknown_esp_409e21 - 4) = v4;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v4 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v5 = *(uint32_t*)(unknown_ebp_409e4a - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_409e4a) = *(uint32_t*)(unknown_ebp_409e4a - 0x14);
    return v5;
}

/* 0x409e70 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_409e70(uint32_t stack_4) {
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
    uint32_t v3 = *(uint32_t*)(unknown_edi_409eb0 + 0x304);
    *(uint32_t*)(unknown_esp_409eb0 - 4) = unknown_esi_409eb0;
    *(uint32_t*)(unknown_ebp_409eb0 - 0x18) = *(uint32_t*)(unknown_ebp_409eb0 - 0x1c) = *(uint32_t*)(unknown_ebp_409eb0 - 0x20) = *(uint32_t*)(unknown_ebp_409eb0 - 0x24) = *(uint32_t*)(unknown_ebp_409eb0 - 0x34) = *(uint32_t*)(unknown_ebp_409eb0 - 0x44) = *(uint32_t*)(unknown_ebp_409eb0 - 0x54) = *(uint32_t*)(unknown_ebp_409eb0 - 0x64) = 0;
    *(uint32_t*)(unknown_ebp_409eb0 - 0x74) = *(uint32_t*)(unknown_ebp_409eb0 - 0xa8) = 0;
    *(uint32_t*)(unknown_ebp_409eb0 - 0xc8) = v3;
    ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_409ee3 - 4) = unknown_eax_409ee3;
    *(uint32_t*)(unknown_esp_409ee3 - 8) = unknown_ebp_409ee3 - 0x20;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_409eea - 4) = unknown_ebp_409eea - 0xa8;
    *(uint32_t*)(unknown_esp_409eea - 8) = unknown_eax_409eea;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409eea + 0x88))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_409efc < (int32_t)unknown_ebx_409efc) {
        *(uint32_t*)(unknown_esp_409efc - 4) = 0x88;
        *(uint32_t*)(unknown_esp_409efc - 8) = 0x40422c;
        *(uint32_t*)(unknown_esp_409efc - 0xc) = unknown_edi_409efc;
        *(uint32_t*)(unknown_esp_409efc - 0x10) = unknown_eax_409efc;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    if ((uint16_t)unknown_edi_409f2b != (uint16_t)unknown_ebx_409f2b) {
        v4 = unknown_esp_409f2b;
    } else {
        *(uint32_t*)(unknown_esp_409f2b - 4) = unknown_esi_409f2b;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_409f2b - 0xc8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409f3b - 4) = unknown_eax_409f3b;
        *(uint32_t*)(unknown_esp_409f3b - 8) = unknown_ebp_409f3b - 0x20;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409f46 - 4) = unknown_ebp_409f46 - 0x18;
        *(uint32_t*)(unknown_esp_409f46 - 8) = unknown_eax_409f46;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409f46 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409f55 < (int32_t)unknown_ebx_409f55) {
            *(uint32_t*)(unknown_esp_409f55 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_409f55 - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_409f55 - 0xc) = unknown_edi_409f55;
            *(uint32_t*)(unknown_esp_409f55 - 0x10) = unknown_eax_409f55;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_409f55 - 4) = *(uint32_t*)(unknown_ebp_409f55 - 0x18);
        MSVBVM50_ordinal_581(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __vbaFpR8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFpR8 has no decoration or prototype */
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        *(uint32_t*)(unknown_esp_409f87 - 4) = unknown_esi_409f87;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebp_409f87 - 0xc8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_409f98 - 4) = unknown_eax_409f98;
        *(uint32_t*)(unknown_esp_409f98 - 8) = unknown_ebp_409f98 - 0x24;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409fa3 - 4) = unknown_ebp_409fa3 - 0x1c;
        *(uint32_t*)(unknown_esp_409fa3 - 8) = unknown_eax_409fa3;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_409fa3 + 0xa0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_409fb2 < (int32_t)unknown_ebx_409fb2) {
            *(uint32_t*)(unknown_esp_409fb2 - 4) = 0xa0;
            *(uint32_t*)(unknown_esp_409fb2 - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_409fb2 - 0xc) = unknown_esi_409fb2;
            *(uint32_t*)(unknown_esp_409fb2 - 0x10) = unknown_eax_409fb2;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        *(uint32_t*)(unknown_esp_409fb2 - 4) = *(uint32_t*)(unknown_ebp_409fb2 - 0x1c);
        MSVBVM50_ordinal_581(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
        __vbaFpR8(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFpR8 has no decoration or prototype */
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
        *(uint32_t*)(unknown_esp_409fe4 - 4) = unknown_ebp_409fe4 - 0x1c;
        *(uint32_t*)(unknown_esp_409fe4 - 8) = unknown_ebp_409fe4 - 0x18;
        *(uint32_t*)(unknown_esp_409fe4 - 0xc) = 2;
        __vbaFreeStrList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeStrList has no decoration or prototype */
        *(uint32_t*)(unknown_esp_409ffe + 8) = unknown_ebp_409ffe - 0x24;
        *(uint32_t*)(unknown_esp_409ffe + 4) = unknown_ebp_409ffe - 0x20;
        *(uint32_t*)unknown_esp_409ffe = 2;
        __vbaFreeObjList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObjList has no decoration or prototype */
        v4 = unknown_esp_40a011 + 0xc;
        if ((uint16_t)((0 - unknown_edi_40a011) | (0 - unknown_esi_40a011)) != 0) {
            *(uint32_t*)(unknown_ebp_40a011 - 0x5c) = *(uint32_t*)(unknown_ebp_40a011 - 0x4c) = *(uint32_t*)(unknown_ebp_40a011 - 0x3c) = 0x80020004;
            *(uint32_t*)(unknown_ebp_40a011 - 0x64) = *(uint32_t*)(unknown_ebp_40a011 - 0x54) = *(uint32_t*)(unknown_ebp_40a011 - 0x44) = 0xa;
            *(uint32_t*)(unknown_ebp_40a011 - 0x6c) = 0x404f80;
            *(uint32_t*)(unknown_ebp_40a011 - 0x74) = 8;
            __vbaVarDup(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaVarDup has no decoration or prototype */
            *(uint32_t*)(unknown_esp_40a055 - 4) = unknown_ebp_40a055 - 0x64;
            *(uint32_t*)(unknown_esp_40a055 - 8) = unknown_ebp_40a055 - 0x54;
            *(uint32_t*)(unknown_esp_40a055 - 0xc) = unknown_ebp_40a055 - 0x44;
            *(uint32_t*)(unknown_esp_40a055 - 0x10) = 0x40;
            *(uint32_t*)(unknown_esp_40a055 - 0x14) = unknown_ebp_40a055 - 0x34;
            MSVBVM50_ordinal_595(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an import by ordinal has no prototype */
            *(uint32_t*)(unknown_esp_40a06d - 4) = unknown_ebp_40a06d - 0x64;
            *(uint32_t*)(unknown_esp_40a06d - 8) = unknown_ebp_40a06d - 0x54;
            *(uint32_t*)(unknown_esp_40a06d - 0xc) = unknown_ebp_40a06d - 0x44;
            *(uint32_t*)(unknown_esp_40a06d - 0x10) = unknown_ebp_40a06d - 0x34;
            *(uint32_t*)(unknown_esp_40a06d - 0x14) = 4;
            __vbaFreeVarList(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeVarList has no decoration or prototype */
            *(uint32_t*)(unknown_ebp_40a085 - 4) = unknown_ebx_40a085;
            __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
            *(uint32_t*)(unknown_esp_40a0d0 - 4) = 0x40a11b;
            return;
        }
    }
    if (g_40b04c == unknown_ebx_409f2b) {
        *(uint32_t*)(v4 - 4) = 0x40b04c;
        *(uint32_t*)(v4 - 8) = 0x402718;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
        v4 = unknown_esp_40a0a2;
    }
    uint32_t v5 = g_40b04c;
    *(uint32_t*)(v4 - 4) = v5;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v5 + 0x2b4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40a0b1 < (int32_t)unknown_ebx_40a0b1) {
        *(uint32_t*)(unknown_esp_40a0b1 - 4) = 0x2b4;
        *(uint32_t*)(unknown_esp_40a0b1 - 8) = 0x404dec;
        *(uint32_t*)(unknown_esp_40a0b1 - 0xc) = unknown_esi_40a0b1;
        *(uint32_t*)(unknown_esp_40a0b1 - 0x10) = unknown_eax_40a0b1;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_40a085 - 4) = unknown_ebx_40a085;
    __opaque("instruction or operand form is not modeled for 32-bit x86", memory);
    *(uint32_t*)(unknown_esp_40a0d0 - 4) = 0x40a11b;
}

/* 0x40a140 [partial] */
// assumes: saves of ebp, ebx, esi not shown
void sub_40a140(uint32_t stack_4) {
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
    *(uint32_t*)(unknown_esp_40a17d - 4) = unknown_esi_40a17d;
    *(uint32_t*)(unknown_ebp_40a17d - 0x18) = *(uint32_t*)(unknown_ebp_40a17d - 0x1c) = 0;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_40a17d + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40a18f - 4) = unknown_eax_40a18f;
    *(uint32_t*)(unknown_esp_40a18f - 8) = unknown_ebp_40a18f - 0x18;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40a196 - 4) = unknown_ebp_40a196 - 0x1c;
    *(uint32_t*)(unknown_esp_40a196 - 8) = unknown_eax_40a196;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40a196 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40a1a5 < 0) {
        *(uint32_t*)(unknown_esp_40a1a5 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_40a1a5 - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_40a1a5 - 0xc) = unknown_edi_40a1a5;
        *(uint32_t*)(unknown_esp_40a1a5 - 0x10) = unknown_eax_40a1a5;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    if ((uint16_t)unknown_edi_40a1d2 != 0) {
        *(uint32_t*)(unknown_esp_40a1d2 - 4) = unknown_esi_40a1d2;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebx_40a1d2 + 0x2fc))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40a1de - 4) = unknown_eax_40a1de;
        *(uint32_t*)(unknown_esp_40a1de - 8) = unknown_ebp_40a1de - 0x18;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40a1e9 - 4) = 0xffffffff;
        *(uint32_t*)(unknown_esp_40a1e9 - 8) = unknown_eax_40a1e9;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40a1e9 + 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_40a1f6 < 0) {
            *(uint32_t*)(unknown_esp_40a1f6 - 4) = 0x8c;
            *(uint32_t*)(unknown_esp_40a1f6 - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_40a1f6 - 0xc) = unknown_edi_40a1f6;
            *(uint32_t*)(unknown_esp_40a1f6 - 0x10) = unknown_eax_40a1f6;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_esp_40a1d2 - 4) = unknown_esi_40a1d2;
    ((uint32_t (*)())*(uint32_t*)(unknown_ebx_40a1d2 + 0x300))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    *(uint32_t*)(unknown_esp_40a21c - 4) = unknown_eax_40a21c;
    *(uint32_t*)(unknown_esp_40a21c - 8) = unknown_ebp_40a21c - 0x18;
    __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
    *(uint32_t*)(unknown_esp_40a227 - 4) = unknown_ebp_40a227 - 0x1c;
    *(uint32_t*)(unknown_esp_40a227 - 8) = unknown_eax_40a227;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40a227 + 0xe0))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40a236 < 0) {
        *(uint32_t*)(unknown_esp_40a236 - 4) = 0xe0;
        *(uint32_t*)(unknown_esp_40a236 - 8) = 0x4042d8;
        *(uint32_t*)(unknown_esp_40a236 - 0xc) = unknown_edi_40a236;
        *(uint32_t*)(unknown_esp_40a236 - 0x10) = unknown_eax_40a236;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    if ((uint16_t)unknown_edi_40a262 != 0) {
        *(uint32_t*)(unknown_esp_40a262 - 4) = unknown_esi_40a262;
        ((uint32_t (*)())*(uint32_t*)(unknown_ebx_40a262 + 0x2fc))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        *(uint32_t*)(unknown_esp_40a26e - 4) = unknown_eax_40a26e;
        *(uint32_t*)(unknown_esp_40a26e - 8) = unknown_ebp_40a26e - 0x18;
        __vbaObjSet(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaObjSet has no decoration or prototype */
        *(uint32_t*)(unknown_esp_40a279 - 4) = 0;
        *(uint32_t*)(unknown_esp_40a279 - 8) = unknown_eax_40a279;
        ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)unknown_eax_40a279 + 0x8c))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
        if ((int32_t)unknown_eax_40a286 < 0) {
            *(uint32_t*)(unknown_esp_40a286 - 4) = 0x8c;
            *(uint32_t*)(unknown_esp_40a286 - 8) = 0x40422c;
            *(uint32_t*)(unknown_esp_40a286 - 0xc) = unknown_esi_40a286;
            *(uint32_t*)(unknown_esp_40a286 - 0x10) = unknown_eax_40a286;
            __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
        }
        __vbaFreeObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaFreeObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_40a262 - 4) = 0;
    *(uint32_t*)(unknown_esp_40a262 - 4) = 0x40a2c4;
}

/* 0x40a2f0 [partial] */
// assumes: saves of ebp, ebx, esi not shown
uint32_t sub_40a2f0(uint32_t stack_4) {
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
        *(uint32_t*)(unknown_esp_40a32c - 4) = 0x40b024;
        *(uint32_t*)(unknown_esp_40a32c - 8) = 0x402bbc;
        __vbaNew2(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaNew2 has no decoration or prototype */
    }
    uint32_t v3 = g_40b024;
    *(uint32_t*)(unknown_esp_40a32c - 4) = v3;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v3 + 0x2b4))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    if ((int32_t)unknown_eax_40a351 < 0) {
        *(uint32_t*)(unknown_esp_40a351 - 4) = 0x2b4;
        *(uint32_t*)(unknown_esp_40a351 - 8) = 0x404350;
        *(uint32_t*)(unknown_esp_40a351 - 0xc) = unknown_esi_40a351;
        *(uint32_t*)(unknown_esp_40a351 - 0x10) = unknown_eax_40a351;
        __vbaHresultCheckObj(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: import __vbaHresultCheckObj has no decoration or prototype */
    }
    *(uint32_t*)(unknown_ebp_40a351 - 4) = 0;
    uint32_t v4 = *(uint32_t*)(unknown_ebp_40a351 + 8);
    *(uint32_t*)(unknown_esp_40a351 - 4) = v4;
    ((uint32_t (*)())*(uint32_t*)(*(uint32_t*)v4 + 8))(/* unknown arguments */); /* opaque memory: 32-bit call stack effect is not known: an indirect call with no evidence of who removes its arguments */
    uint32_t v5 = *(uint32_t*)(unknown_ebp_40a37a - 4);
    *(uint32_t*)((uint32_t)unknown_fs_base_40a37a) = *(uint32_t*)(unknown_ebp_40a37a - 0x14);
    return v5;
}

