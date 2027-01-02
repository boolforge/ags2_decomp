/* 0x10000 [partial] */
void sub_10000() {
    *(uint16_t*)0x3b = di;
    *(uint16_t*)((uint16_t)(sp - 2)) = si;
    *(uint16_t*)((uint16_t)(sp - 4)) = di;
    *(uint16_t*)((uint16_t)(sp - 6)) = ds;
    *(uint16_t*)((uint16_t)(sp - 8)) = cx;
    *(uint16_t*)((uint16_t)(sp - 0xa)) = es;
    *(uint16_t*)((uint16_t)(sp - 0xc)) = si;
    __unknown_continuation(L_1000c, L_1001d); /* opaque memory: control flow form is not modeled for 16-bit x86 */
L_1000c:
    *(uint16_t*)((uint16_t)((uint16_t)unknown_sp_1000a - 2)) = (uint16_t)unknown_ds_1000a;
    *(uint16_t*)((uint16_t)((uint16_t)unknown_sp_1000a - 4)) = 0;
    *(uint16_t*)((uint16_t)((uint16_t)unknown_sp_1000a - 6)) = (uint16_t)unknown_cx_1000a;
    KERNEL_ordinal_4(/* unknown arguments */); /* opaque memory: 16-bit call stack and ABI effects are not modeled */
    __unknown_continuation(L_1001b, L_10019); /* opaque memory: control flow form is not modeled for 16-bit x86 */
L_1001b:
    __unknown_continuation(); /* opaque memory: return form is not modeled for 16-bit x86 */
L_10019:
    goto L_1001d;
L_1001d:
    *(uint16_t*)((uint16_t)((uint16_t)unknown_sp_1000a - 2)) = (uint16_t)unknown_ds_1000a;
    __opaque("instruction or operand form is not modeled for 16-bit x86", memory);
    __opaque("atomic or repeat prefix semantics are not modeled", memory);
    __unknown_continuation(); /* opaque memory: control flow form is not modeled for 16-bit x86 */
}

