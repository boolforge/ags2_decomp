/* FUN_1000_0014 @ 1000:0014 */

void __cdecl16near FUN_1000_0014(void)

{
  code *pcVar1;
  int in_CX;
  
  if (in_CX != 1) {
    FUN_1000_0014();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* entry @ 1000:006f */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __cdecl16far entry(void)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  code *pcVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 in_DX;
  undefined2 uVar8;
  undefined2 *puVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  undefined2 unaff_SI;
  undefined2 *puVar12;
  undefined2 unaff_DI;
  undefined2 *puVar13;
  undefined2 unaff_ES;
  undefined2 uVar14;
  undefined2 uVar15;
  bool bVar16;
  undefined1 uVar17;
  bool bVar18;
  byte in_AF;
  byte bVar19;
  bool bVar20;
  byte in_TF;
  byte in_IF;
  bool bVar21;
  bool bVar22;
  byte in_NT;
  uint uVar23;
  undefined4 uVar24;
  
  bVar21 = false;
  uVar15 = 0x10b1;
  DAT_10b1_0020 = 0x400;
  puVar9 = (undefined2 *)0x3fe;
  uVar1 = *(uint *)0x16;
  uVar23 = *(uint *)0x16;
  bVar16 = uVar1 < uVar23;
  bVar22 = SBORROW2(uVar1,uVar23);
  uVar23 = uVar1 - uVar23;
  bVar20 = (int)uVar23 < 0;
  bVar18 = (POPCOUNT(uVar23 & 0xff) & 1U) == 0;
  bVar19 = 1;
  uVar5 = uVar1;
  DAT_1159_03fe = unaff_ES;
  if (uVar23 == 0) goto LAB_1000_0093;
  do {
    uVar23 = *(uint *)0x100;
    bVar16 = uVar23 < 0x3631;
    bVar22 = SBORROW2(uVar23,0x3631);
    uVar23 = uVar23 + 0xc9cf;
    bVar20 = (int)uVar23 < 0;
    bVar18 = (POPCOUNT(uVar23 & 0xff) & 1U) == 0;
    if (uVar23 == 0) {
      uVar23 = *(uint *)0x102;
      bVar16 = uVar23 < 0x5453;
      bVar22 = SBORROW2(uVar23,0x5453);
      uVar23 = uVar23 + 0xabad;
      bVar20 = (int)uVar23 < 0;
      bVar18 = (POPCOUNT(uVar23 & 0xff) & 1U) == 0;
      if (uVar23 == 0) {
        uVar23 = *(uint *)0x104;
        bVar16 = uVar23 < 0x4255;
        bVar22 = SBORROW2(uVar23,0x4255);
        uVar23 = uVar23 + 0xbdab;
        bVar20 = (int)uVar23 < 0;
        bVar18 = (POPCOUNT(uVar23 & 0xff) & 1U) == 0;
        if (uVar23 == 0) {
          uVar14 = *puVar9;
          puVar11 = puVar9 + 1;
          uRam00010002 = uVar15;
          *(undefined2 *)0x8 = uVar14;
          *(undefined2 *)0x18 = uVar15;
          *(undefined2 *)0x1a = 0x1159;
          *(undefined2 *)0x16 = 0x1000;
          uVar17 = 0x2d22 < *(uint *)0x8;
          pcVar4 = (code *)swi(0x21);
          (*pcVar4)();
          *(undefined2 *)((int)puVar11 + -2) = 0x170;
          FUN_1000_03cc();
          if (!(bool)uVar17) {
            *(undefined2 *)0xa = uVar14;
            *(undefined2 *)0xe = uVar15;
            *(undefined2 *)0xc = 0x1000;
            *(undefined2 *)0x10 = 0x1159;
            pcVar4 = (code *)swi(0x31);
            uVar6 = (*pcVar4)();
            *(undefined2 *)0x1c = uVar6;
            *(undefined2 *)((int)puVar11 + -2) = uVar14;
            *(undefined2 *)0x0 = uVar15;
            uVar14 = *(undefined2 *)((int)puVar11 + -2);
            uVar8 = 1;
            uVar6 = 0xb880;
            bVar16 = true;
            pcVar4 = (code *)swi(0x31);
            (*pcVar4)();
            if (!bVar16) {
              *(undefined2 *)0x0 = uVar6;
              *(undefined2 *)0x2 = uVar8;
              *(undefined2 *)0x4 = unaff_DI;
              *(undefined2 *)0x6 = unaff_SI;
              pcVar4 = (code *)swi(0x31);
              iVar7 = (*pcVar4)();
              if (!bVar16) {
                *(int *)0x12 = iVar7;
                *(int *)0x14 = iVar7 + 8;
                *(int *)0x1e = iVar7 + 0x10;
                *(int *)0x22 = iVar7 + 0x18;
                pcVar4 = (code *)swi(0x31);
                (*pcVar4)();
                pcVar4 = (code *)swi(0x31);
                (*pcVar4)();
                pcVar4 = (code *)swi(0x31);
                (*pcVar4)();
                pcVar4 = (code *)swi(0x31);
                (*pcVar4)();
                pcVar4 = (code *)swi(0x31);
                (*pcVar4)();
                pcVar4 = (code *)swi(0x31);
                (*pcVar4)();
                pcVar4 = (code *)swi(0x31);
                (*pcVar4)();
                pcVar4 = (code *)swi(0x31);
                (*pcVar4)();
                *(undefined2 *)((int)puVar11 + -2) = 0x29c;
                FUN_1000_02f0();
                *(undefined2 *)((int)puVar11 + -2) = uVar14;
                uVar14 = *(undefined2 *)0x14;
                puVar12 = (undefined2 *)0xc;
                puVar13 = (undefined2 *)0x28f0;
                for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
                  puVar3 = puVar13;
                  puVar13 = puVar13 + 1;
                  puVar2 = puVar12;
                  puVar12 = puVar12 + 1;
                  *puVar3 = *puVar2;
                }
                *(undefined2 *)((int)puVar11 + -2) = 0x2b1;
                FUN_1000_05f4();
                pcVar4 = (code *)swi(0x21);
                (*pcVar4)();
                *(undefined2 *)((int)puVar11 + -2) = 0x2c0;
                FUN_1000_0620();
                *(undefined2 *)((int)puVar11 + -2) = uVar15;
                *(undefined2 *)((int)puVar11 + -4) = 0x1000;
                *(undefined2 *)((int)puVar11 + -6) = 0x2d2;
                *(undefined2 *)((int)puVar11 + -8) = *(undefined2 *)0x12;
                *(undefined2 *)((int)puVar11 + -10) = 0x13;
                *(undefined2 *)((int)puVar11 + -0xc) = *(undefined2 *)0x14;
                return;
              }
            }
          }
          pcVar4 = (code *)swi(0x21);
          (*pcVar4)();
          pcVar4 = (code *)swi(0x31);
          (*pcVar4)();
          pcVar4 = (code *)swi(0x31);
          (*pcVar4)();
          *(undefined2 *)((int)puVar11 + -2) = uVar15;
          *(undefined2 *)((int)puVar11 + -4) = uVar14;
          uVar14 = *(undefined2 *)0x1e;
          uVar15 = *(undefined2 *)0x22;
          puVar12 = (undefined2 *)0x0;
          puVar13 = (undefined2 *)0x0;
          for (iVar7 = 0x7270; iVar7 != 0; iVar7 = iVar7 + -1) {
            puVar3 = puVar13;
            puVar13 = puVar13 + 1;
            puVar2 = puVar12;
            puVar12 = puVar12 + 1;
            *puVar3 = *puVar2;
          }
          uVar15 = *(undefined2 *)((int)puVar11 + -4);
          uVar14 = *(undefined2 *)((int)puVar11 + -2);
          pcVar4 = (code *)swi(0x31);
          (*pcVar4)();
          *(undefined2 *)((int)puVar11 + -2) = uVar14;
          *(undefined2 *)((int)puVar11 + -4) = uVar15;
          uVar15 = *(undefined2 *)0x14;
          uVar14 = *(undefined2 *)0x22;
          puVar12 = (undefined2 *)0x0;
          puVar13 = (undefined2 *)0x0;
          for (iVar7 = 0x69d0; iVar7 != 0; iVar7 = iVar7 + -1) {
            puVar3 = puVar13;
            puVar13 = puVar13 + 1;
            puVar2 = puVar12;
            puVar12 = puVar12 + 1;
            *puVar3 = *puVar2;
          }
          return;
        }
        bVar19 = 0;
      }
      else {
        bVar19 = 0;
      }
    }
    else {
      bVar19 = 0;
    }
LAB_1000_0093:
    *(uint *)((int)puVar9 + -2) =
         (uint)(in_NT & 1) * 0x4000 | (uint)bVar22 * 0x800 | (uint)bVar21 * 0x400 |
         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)bVar20 * 0x80 |
         (uint)bVar19 * 0x40 | (uint)(in_AF & 1) * 0x10 | (uint)bVar18 * 4 | (uint)bVar16;
    *(undefined2 *)((int)puVar9 + -4) = uVar15;
    *(uint *)((int)puVar9 + -6) = uVar5;
    puVar10 = (undefined1 *)((int)puVar9 + -8);
    *(undefined2 *)((int)puVar9 + -8) = in_DX;
    *(undefined2 *)((int)puVar9 + -10) = 0x1000;
    pcVar4 = (code *)swi(0x21);
    (*pcVar4)();
    uVar15 = *(undefined2 *)(puVar10 + 4);
    uVar23 = *(uint *)(puVar10 + 6);
    puVar9 = (undefined2 *)(puVar10 + 8);
    in_NT = (uVar23 & 0x4000) != 0;
    bVar21 = (uVar23 & 0x400) != 0;
    in_IF = (uVar23 & 0x200) != 0;
    in_TF = (uVar23 & 0x100) != 0;
    in_AF = (uVar23 & 0x10) != 0;
    pcVar4 = (code *)swi(0x21);
    uVar24 = (*pcVar4)();
    in_DX = (undefined2)((ulong)uVar24 >> 0x10);
    uVar5 = (uint)uVar24;
  } while( true );
}


/* FUN_1000_02f0 @ 1000:02f0 */

void __cdecl16near FUN_1000_02f0(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  code *pcVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 unaff_DS;
  
  pcVar5 = (code *)swi(0x31);
  (*pcVar5)();
  pcVar5 = (code *)swi(0x31);
  (*pcVar5)();
  uVar1 = *(undefined2 *)0x1e;
  uVar2 = *(undefined2 *)0x22;
  puVar7 = (undefined2 *)0x0;
  puVar8 = (undefined2 *)0x0;
  for (iVar6 = 0x7270; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar4 = puVar8;
    puVar8 = puVar8 + 1;
    puVar3 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar4 = *puVar3;
  }
  pcVar5 = (code *)swi(0x31);
  (*pcVar5)();
  uVar1 = *(undefined2 *)0x14;
  uVar2 = *(undefined2 *)0x22;
  puVar7 = (undefined2 *)0x0;
  puVar8 = (undefined2 *)0x0;
  for (iVar6 = 0x69d0; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar4 = puVar8;
    puVar8 = puVar8 + 1;
    puVar3 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar4 = *puVar3;
  }
  return;
}


/* FUN_1000_03cc @ 1000:03cc */

int __cdecl16near FUN_1000_03cc(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined2 in_CX;
  undefined2 in_BX;
  uint unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool bVar4;
  int iStack_6;
  uint uStack_4;
  
  pcVar1 = (code *)swi(0x2f);
  iVar3 = (*pcVar1)();
  if (iVar3 != 0) {
    return iVar3;
  }
  *(undefined2 *)0x76 = unaff_ES;
  *(undefined2 *)0x74 = unaff_DI;
  if (unaff_SI != 0) {
    pcVar1 = (code *)swi(0x21);
    cVar2 = (*pcVar1)();
    if (cVar2 != -1) {
      unaff_SI = unaff_SI + 0x1ff & 0xfdff;
    }
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if ((uStack_4 & 1) != 0) {
      return iStack_6;
    }
  }
  bVar4 = false;
  iVar3 = (*(code *)*(undefined2 *)0x74)();
  if (bVar4) {
    return iVar3;
  }
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  *(undefined2 *)0x7a = in_BX;
  *(undefined2 *)0x78 = in_CX;
  *(uint *)0x7e = unaff_SI;
  *(undefined2 *)0x7c = unaff_DI;
  pcVar1 = (code *)swi(0x31);
  iVar3 = (*pcVar1)();
  *(int *)0x80 = iVar3;
  *(undefined2 *)0x84 = in_BX;
  *(undefined2 *)0x82 = in_CX;
  *(uint *)0x88 = unaff_SI;
  *(undefined2 *)0x86 = unaff_DI;
  return iVar3;
}


/* FUN_1000_0462 @ 1000:0462 */

undefined2 __cdecl16far FUN_1000_0462(void)

{
  undefined2 in_AX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x86)(0x1000);
  *(int *)0x88a = *(int *)0x88a + *(int *)0x80;
  return in_AX;
}


/* FUN_1000_047d @ 1000:047d */

undefined2 __cdecl16far FUN_1000_047d(void)

{
  undefined2 in_AX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x82)(0x1000);
  *(int *)0x88c = *(int *)0x88c + *(int *)0x80;
  return in_AX;
}


/* FUN_1000_04de @ 1000:04de */

void FUN_1000_04de(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 in_CX;
  undefined2 in_DX;
  undefined2 in_BX;
  undefined2 unaff_BP;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 in_stack_0000000c;
  undefined2 in_stack_0000000e;
  
  uVar1 = DAT_1000_0000;
  uVar2 = FUN_1000_0462();
  *(undefined2 *)0x88e = uVar2;
  *(undefined2 *)0x890 = in_BX;
  *(undefined2 *)0x892 = in_CX;
  *(undefined2 *)0x894 = in_DX;
  *(undefined2 *)0x896 = unaff_DI;
  *(undefined2 *)0x898 = unaff_SI;
  *(undefined2 *)0x89a = unaff_BP;
  *(undefined2 *)0x89c = in_stack_0000000e;
  *(undefined2 *)0x89e = in_stack_0000000c;
                    /* WARNING: Could not recover jumptable at 0x00010525. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(ulong)*(uint *)0x7c)();
  return;
}


/* FUN_1000_0569 @ 1000:0569 */

void FUN_1000_0569(void)

{
  undefined2 in_CX;
  undefined2 in_DX;
  undefined2 in_BX;
  undefined2 unaff_BP;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 in_stack_0000000c;
  undefined2 in_stack_0000000e;
  
  DAT_10b1_088e = FUN_1000_047d();
  DAT_10b1_089c = in_stack_0000000e;
  DAT_10b1_089e = in_stack_0000000c;
                    /* WARNING: Could not recover jumptable at 0x000105b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DAT_10b1_0890 = in_BX;
  DAT_10b1_0892 = in_CX;
  DAT_10b1_0894 = in_DX;
  DAT_10b1_0896 = unaff_DI;
  DAT_10b1_0898 = unaff_SI;
  DAT_10b1_089a = unaff_BP;
  (*(code *)(ulong)DAT_10b1_0078)();
  return;
}


/* FUN_1000_05f4 @ 1000:05f4 */

undefined1 * __cdecl16near FUN_1000_05f4(void)

{
  undefined2 unaff_DS;
  undefined1 *puVar1;
  undefined1 auStack_2 [2];
  
  puVar1 = auStack_2;
  FUN_1000_04de(0x1000,auStack_2,*(undefined2 *)0x1a,*(undefined2 *)0x8,*(undefined2 *)0x18,0x60f,
                *(undefined2 *)0x16);
  return puVar1;
}


/* FUN_1000_0620 @ 1000:0620 */

undefined1 * __cdecl16near FUN_1000_0620(void)

{
  undefined2 unaff_DS;
  undefined1 *puVar1;
  undefined1 auStack_2 [2];
  
  puVar1 = auStack_2;
  FUN_1000_0569(0x1000,auStack_2,*(undefined2 *)0x10,*(undefined2 *)0xa,*(undefined2 *)0xe,0x63b,
                *(undefined2 *)0xc);
  return puVar1;
}


/* FUN_1000_08ec @ 1000:08ec */

void __cdecl16far FUN_1000_08ec(void)

{
  FUN_1000_0569(0x1000,0xa76,DAT_10b1_000e,DAT_10b1_000e,DAT_10b1_000e,0x919,DAT_10b1_000c);
  DAT_10b1_0974 = 0;
  return;
}


/* FUN_1000_096f @ 1000:096f */

undefined4 __stdcall16far FUN_1000_096f(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int in_DX;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined2 in_stack_00000000;
  undefined2 in_stack_00000002;
  undefined2 uVar2;
  
  uVar2 = 0x986;
  FUN_1000_08ec(0);
  puVar1 = DAT_10b1_0972;
  if (in_DX != 0) {
    DAT_10b1_08a0 = in_DX;
    *DAT_10b1_0972 = unaff_SS;
    puVar1[4] = in_stack_00000000;
    puVar1[3] = in_stack_00000002;
    puVar1[1] = unaff_DS;
    puVar1[2] = unaff_ES;
    uVar2 = 0;
    FUN_1000_08ec(0,unaff_DS);
    DAT_10b1_08a2 = in_DX;
    FUN_1000_08ec(0,unaff_ES);
    DAT_10b1_08a8 = param_1;
    DAT_10b1_08a6 = param_2;
    DAT_10b1_0972 = DAT_10b1_0972 + 5;
    DAT_10b1_08a4 = in_DX;
  }
  return CONCAT22(uVar2,unaff_SS);
}


/* caseD_0 @ 10b1:03dc */

void switchD_1000:f40b::caseD_0(void)

{
  byte bVar1;
  code *pcVar2;
  char in_AL;
  char in_CL;
  char in_DL;
  int in_BX;
  int unaff_BP;
  byte *unaff_SI;
  byte *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_AL;
  bVar1 = *unaff_SI;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  *unaff_DI = bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] | bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[unaff_BP] = unaff_SI[unaff_BP] + in_CL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + in_DL;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar1;
  *(char *)0x9058 = *(char *)0x9058 + (char)in_BX;
  pcVar2 = (code *)swi(3);
  (*pcVar2)(unaff_BP + 1);
  return;
}


/* FUN_119a_011b @ 119a:011b */

void __cdecl16near FUN_119a_011b(void)

{
  undefined2 uVar1;
  char *pcVar2;
  undefined2 uVar3;
  int iVar4;
  char *pcVar5;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  uVar3 = DAT_1000_0000;
  uVar1 = *(undefined2 *)0x1;
  iVar4 = *(int *)0x3c;
  pcVar5 = (char *)*(undefined2 *)0x5e;
  do {
    if ((((*pcVar5 != -0x23) && (pcVar5[2] == '\x04')) &&
        (pcVar2 = *(char **)(pcVar5 + 3), *pcVar2 != -0x33)) &&
       ((*pcVar2 != 'U' && (*pcVar2 != 'E')))) {
      *pcVar2 = -0x48;
      *(undefined2 *)(pcVar2 + 1) = uVar3;
    }
    pcVar5 = pcVar5 + 5;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


/* FUN_119a_0160 @ 119a:0160 */

undefined2 __cdecl16near FUN_119a_0160(void)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined2 in_CX;
  int iVar3;
  undefined2 in_DX;
  undefined2 extraout_DX;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar7;
  bool bVar8;
  undefined2 uVar9;
  int local_6;
  undefined2 local_4;
  
  uVar7 = (undefined1 *)((int)register0x00000010 + -2) < (undefined1 *)0x8;
  *(undefined2 *)0x13 = in_CX;
  *(undefined2 *)0xf = in_DX;
  uVar2 = FUN_119a_1eaf();
  *(undefined2 *)0x11 = uVar2;
  uVar2 = FUN_119a_1eaf();
  if ((bool)uVar7) {
    uVar7 = (undefined1)((uint)uVar2 >> 8);
  }
  else {
    *(undefined2 *)0x1 = uVar2;
    *(undefined2 *)0xb = unaff_ES;
    *(undefined2 *)0x22f2 = unaff_ES;
    *(undefined2 *)0x9 = 0x119a;
    *(undefined2 *)0x0 = unaff_DS;
    *(undefined2 *)0xd = unaff_SS;
    FUN_119a_293c();
    bVar8 = false;
    uVar2 = 5;
    local_6 = 5;
    local_4 = FUN_119a_1eaf();
    if (!bVar8) {
      FUN_119a_1eaf();
      piVar4 = (int *)0x39ca;
      uVar9 = extraout_DX;
      do {
        FUN_119a_1eaf(uVar9,uVar2);
        FUN_119a_1eaf();
        iVar3 = 9;
        pcVar5 = (char *)0x8a;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar1 = pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (*pcVar1 != '_');
        pcVar5[-1] = '\0';
        iVar3 = 0x4f;
        pcVar5 = (char *)0x93;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar1 = pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (*pcVar1 != '_');
        pcVar5[-1] = '\0';
        *(undefined2 *)0x50 = *(undefined2 *)0xb;
        iVar3 = *(int *)0x1c;
        iVar6 = *(int *)0x54;
        do {
          *(undefined2 *)(iVar6 + 2) = *(undefined2 *)(*(int *)(iVar6 + 2) + 0x28f0);
          iVar6 = iVar6 + 0x20;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        FUN_119a_2947(local_4);
        FUN_119a_011b();
        iVar3 = *(int *)0x11;
        *piVar4 = local_4;
        piVar4 = piVar4 + 2;
        local_6 = local_6 + -1;
        local_4 = local_4 + iVar3;
        if (local_6 == 0) {
          FUN_119a_52fc();
          return 0;
        }
      } while( true );
    }
    uVar7 = (undefined1)((uint)local_4 >> 8);
  }
  return CONCAT11(uVar7,2);
}


/* FUN_119a_059d @ 119a:059d */

void __cdecl16near FUN_119a_059d(void)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_4 [2];
  
  iVar1 = FUN_119a_c789(local_4,unaff_SS,0,0,4,0,0);
  if (iVar1 == 0) {
    return;
  }
  return;
}


/* FUN_119a_07f4 @ 119a:07f4 */

void __cdecl16near FUN_119a_07f4(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  
  if (DAT_1000_07f2 == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    return;
  }
  (*(code *)*(undefined2 *)0x7f0)
            (0x1000,(uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                    (uint)(in_TF & 1) * 0x100 | (uint)((int)DAT_1000_07f2 < 0) * 0x80 |
                    (uint)(in_AF & 1) * 0x10 |
                    (uint)((POPCOUNT(DAT_1000_07f2 & 0xff) & 1U) == 0) * 4);
  return;
}


/* FUN_119a_0b55 @ 119a:0b55 */

void __cdecl16near FUN_119a_0b55(void)

{
  code *pcVar1;
  int in_CX;
  
  if (in_CX != 1) {
    FUN_119a_0b55();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_119a_0b7d @ 119a:0b7d */

undefined4 __cdecl16near FUN_119a_0b7d(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  
  FUN_119a_0b55();
  return CONCAT22(in_DX,in_AX);
}


/* FUN_119a_0b8a @ 119a:0b8a */

undefined4 __cdecl16near FUN_119a_0b8a(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  
  FUN_119a_0b55();
  return CONCAT22(in_DX,in_AX);
}


/* FUN_119a_0ba4 @ 119a:0ba4 */

void __cdecl16near FUN_119a_0ba4(void)

{
  int in_CX;
  
  if (in_CX != 0) {
    FUN_119a_0b55();
  }
  return;
}


/* FUN_119a_0bb0 @ 119a:0bb0 */

void __cdecl16near FUN_119a_0bb0(void)

{
  undefined2 uVar1;
  char cVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 uVar6;
  int unaff_SI;
  char *pcVar7;
  undefined2 unaff_ES;
  bool bVar8;
  
  if ((*(uint *)0xc & 0x8000) == 0) {
    uVar6 = 0x90;
    uVar4 = 0x9090;
  }
  else {
    bVar8 = false;
    if ((*(int *)0xe == 0) || (uVar4 = FUN_119a_1345(), bVar8)) {
      return;
    }
    uVar6 = 0xb8;
  }
  cVar2 = *(char *)(unaff_SI + 0xe);
  uVar1 = *(undefined2 *)(unaff_SI + 4);
  pcVar7 = (char *)*(undefined2 *)0x5e;
  for (iVar5 = *(int *)0x3c; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (((*pcVar7 != -0x23) && (pcVar7[2] == cVar2)) &&
       ((piVar3 = *(int **)(pcVar7 + 3), *piVar3 == -0x2774 || (*piVar3 == 0x581e)))) {
      *(undefined1 *)piVar3 = uVar6;
      *(undefined2 *)((int)piVar3 + 1) = uVar4;
    }
    pcVar7 = pcVar7 + 5;
  }
  return;
}


/* FUN_119a_0c13 @ 119a:0c13 */

undefined2 __cdecl16near FUN_119a_0c13(void)

{
  code *pcVar1;
  undefined2 uVar2;
  uint in_CX;
  uint *unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  undefined1 in_CF;
  bool bVar3;
  undefined4 uVar4;
  
  uVar4 = FUN_119a_2e5b();
  uVar2 = (int)uVar4;
  if ((!(bool)in_CF) &&
     (uVar2 = FUN_119a_30a6((int)((ulong)uVar4 >> 0x10),(int)uVar4), !(bool)in_CF)) {
    uVar4 = FUN_119a_138d();
    bVar3 = CARRY2(in_CX,(uint)CARRY2((uint)((ulong)uVar4 >> 0x10),(uint)uVar4));
    uVar2 = FUN_119a_07f4();
    if (!bVar3) {
      if ((unaff_SI[6] == 0) && (unaff_SI[3] != 0)) {
        FUN_119a_0cd9();
      }
      else {
        bVar3 = false;
        uVar4 = FUN_119a_07f4();
        if (bVar3) {
          return (int)uVar4;
        }
        if (unaff_SI[6] == 0) {
          bVar3 = (int)((ulong)uVar4 >> 0x10) != 0;
          uVar2 = FUN_119a_07f4();
          if (bVar3) {
            return uVar2;
          }
        }
        FUN_119a_0cd9();
        bVar3 = false;
        if (((*unaff_SI & 0x100) != 0) && (uVar2 = FUN_119a_150b(), bVar3)) {
          return uVar2;
        }
        if ((*unaff_SI & 1) == 0) {
          FUN_119a_0bb0();
        }
      }
      *(char *)0x4c = *(char *)0x4c + '\x01';
      FUN_119a_1388();
      pcVar1 = (code *)swi(0x2f);
      (*pcVar1)();
      uVar2 = unaff_DI;
    }
  }
  return uVar2;
}


/* FUN_119a_0cd9 @ 119a:0cd9 */

void __cdecl16near FUN_119a_0cd9(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  int unaff_SI;
  undefined2 *puVar5;
  undefined2 unaff_ES;
  
  uVar3 = *(int *)(unaff_SI + 6) - *(int *)(unaff_SI + 0xc);
  if (uVar3 != 0) {
    puVar5 = (undefined2 *)*(undefined2 *)(unaff_SI + 0xc);
    uVar1 = *(undefined2 *)(unaff_SI + 4);
    uVar4 = uVar3 >> 1;
    if (uVar4 != 0) {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar2 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar2 = 0;
      }
      if ((uVar3 & 1) == 0) {
        return;
      }
    }
    *(undefined1 *)puVar5 = 0;
  }
  return;
}


/* FUN_119a_0cfc @ 119a:0cfc */

int __cdecl16near FUN_119a_0cfc(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_SI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  uint local_8;
  uint local_6;
  int local_4;
  
  uVar1 = *unaff_SI;
  local_8 = 0;
  uVar4 = 0;
  if ((uVar1 & 1) == 0) {
    uVar4 = 8;
  }
  if ((uVar1 & 4) == 0) {
    if (((uVar1 & 0x1000) == 0) && (local_8 = 2, (uVar1 & 0x10) == 0)) {
      local_8 = 6;
    }
  }
  else {
    uVar4 = uVar4 | 0x10;
    local_8 = 6;
  }
  uVar4 = uVar4 | local_8;
  if ((unaff_SI[3] != 0) && (unaff_SI[6] != 0)) {
    unaff_SI[3] = unaff_SI[3] + 1;
  }
  iVar2 = FUN_119a_c789(unaff_SI + 1,unaff_ES,0x20ce,0x119a,uVar4,unaff_SI[3],0);
  if (iVar2 == 0) {
    uVar1 = unaff_SI[1];
    uVar3 = uVar1;
    if ((uVar4 & 8) != 0) {
      uVar3 = uVar1 + *(int *)0x11;
    }
    unaff_SI[2] = uVar3;
    iVar2 = FUN_119a_dca4(unaff_SI,unaff_ES,uVar1);
    if (iVar2 == 0) {
      if ((*unaff_SI & 4) != 0) {
        FUN_119a_d8fd(&local_6,unaff_SS,unaff_SI[1]);
        unaff_SI[4] = local_6 >> 4 | local_4 << 0xc;
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* FUN_119a_1023 @ 119a:1023 */

undefined2 __stdcall16far FUN_119a_1023(undefined2 param_1,undefined2 *param_2)

{
  undefined2 unaff_ES;
  undefined1 in_CF;
  
  FUN_119a_1ca9();
  FUN_119a_1ced();
  if ((((bool)in_CF) || (FUN_119a_2974(), (bool)in_CF)) || ((*(byte *)0x37 & 0x10) == 0)) {
    return 0x20;
  }
  *param_2 = unaff_ES;
  return 0;
}


/* FUN_119a_1295 @ 119a:1295 */

undefined2 __stdcall16far FUN_119a_1295(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  undefined1 in_CF;
  
  uVar1 = *(undefined2 *)0xad;
  *(undefined2 *)0xad = param_2;
  FUN_119a_29eb();
  if ((bool)in_CF) {
    uVar2 = 0x20;
  }
  else {
    *param_1 = unaff_ES;
    uVar2 = 0;
  }
  *(undefined2 *)0xad = uVar1;
  return uVar2;
}


/* FUN_119a_1345 @ 119a:1345 */

uint __cdecl16near FUN_119a_1345(void)

{
  uint uVar1;
  uint in_BX;
  uint *unaff_SI;
  undefined2 unaff_ES;
  undefined1 in_CF;
  
  uVar1 = FUN_119a_1368();
  if (!(bool)in_CF) {
    if (((*unaff_SI & 4) == 0) || ((in_BX & 4) == 0)) {
      uVar1 = unaff_SI[1];
    }
    else {
      uVar1 = unaff_SI[4];
    }
  }
  return uVar1;
}


/* FUN_119a_1368 @ 119a:1368 */

undefined4 __cdecl16near FUN_119a_1368(void)

{
  int in_AX;
  undefined2 in_DX;
  undefined2 unaff_ES;
  
  if (in_AX - 1U < *(uint *)0x1c) {
    return CONCAT22(in_DX,in_AX);
  }
  return CONCAT22(0x17,in_AX);
}


/* FUN_119a_1388 @ 119a:1388 */

undefined2 __cdecl16near FUN_119a_1388(void)

{
  int unaff_SI;
  undefined2 unaff_ES;
  
  return *(undefined2 *)(unaff_SI + 2);
}


/* FUN_119a_138d @ 119a:138d */

undefined4 __cdecl16near FUN_119a_138d(void)

{
  undefined2 in_AX;
  int iVar1;
  int iVar2;
  int unaff_SI;
  undefined2 unaff_ES;
  
  iVar1 = *(int *)0x32;
  iVar2 = *(int *)(unaff_SI + 10);
  do {
    iVar2 = iVar2 << 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return CONCAT22(iVar2,in_AX);
}


/* FUN_119a_13a3 @ 119a:13a3 */

undefined2 __cdecl16near FUN_119a_13a3(void)

{
  undefined2 uVar1;
  char *pcVar2;
  char *pcVar3;
  code *pcVar4;
  undefined2 in_AX;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  byte *pbVar10;
  undefined2 unaff_DS;
  bool bVar11;
  
  if (*(int *)0x2320 == -1) {
    uVar1 = *(undefined2 *)0x2c;
    pcVar8 = (char *)0x0;
    bVar11 = true;
    do {
      pcVar7 = (char *)0x2342;
      iVar6 = 3;
      pcVar9 = pcVar8;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pcVar3 = pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar2 = pcVar7;
        pcVar7 = pcVar7 + 1;
        bVar11 = *pcVar2 == *pcVar3;
      } while (bVar11);
      if (bVar11) {
        pbVar10 = (byte *)(pcVar8 + 3);
        goto LAB_119a_13dc;
      }
      iVar6 = -1;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pcVar2 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar2 != '\0');
      bVar11 = *pcVar8 == '\0';
    } while (!bVar11);
LAB_119a_141d:
    *(undefined2 *)0x2320 = 0;
    pcVar4 = (code *)swi(0x11);
    uVar5 = (*pcVar4)();
    if ((uVar5 & 2) != 0) {
      *(undefined2 *)0x2320 = 1;
    }
  }
  return in_AX;
LAB_119a_13dc:
  if (*pbVar10 == 0) goto LAB_119a_141d;
  if (0x20 < *pbVar10) {
    if ((*pbVar10 == 0x79) || (*pbVar10 == 0x59)) {
      *(undefined2 *)0x2320 = 1;
      return in_AX;
    }
    if ((*pbVar10 == 0x6e) || (*pbVar10 == 0x4e)) {
      *(undefined2 *)0x2320 = 0;
      return in_AX;
    }
    goto LAB_119a_141d;
  }
  pbVar10 = pbVar10 + 1;
  goto LAB_119a_13dc;
}


/* FUN_119a_143a @ 119a:143a */

undefined2 __cdecl16near FUN_119a_143a(void)

{
  undefined2 unaff_DS;
  
  FUN_119a_13a3();
  return *(undefined2 *)0x2320;
}


/* FUN_119a_1441 @ 119a:1441 */

undefined4 __cdecl16near FUN_119a_1441(void)

{
  byte bVar1;
  byte *in_AX;
  uint uVar2;
  undefined2 in_DX;
  code *in_BX;
  undefined2 unaff_ES;
  uint uVar3;
  undefined1 in_CF;
  undefined4 uVar4;
  uint local_a;
  undefined4 local_8;
  
  uVar3 = DAT_1000_0000;
  local_8 = (byte *)CONCAT22(in_DX,in_AX);
  FUN_119a_29eb();
  if (((((bool)in_CF) || (FUN_119a_1c78(), (bool)in_CF)) || (local_a = FUN_119a_2dd9(), (bool)in_CF)
      ) || (*(undefined2 *)0x2324 = 1, (local_a & 0x8000) == 0)) {
    return 0;
  }
  *(undefined2 *)0x2324 = 0;
  uVar2 = 0;
  if (*(int *)0xe != 0) {
    uVar2 = FUN_119a_1345();
  }
  if ((uVar2 & 0x8000) != 0) {
    uVar3 = uVar2;
  }
  if (local_8._2_2_ == 0) {
    uVar4 = (*in_BX)(0x1000,(byte *)local_8,0,1,0x8a,unaff_ES);
    return uVar4;
  }
  bVar1 = ((byte *)local_8)[*local_8];
  uVar4 = (*in_BX)(0x1000,(byte *)local_8 + 1,local_8._2_2_,0,0x8a,unaff_ES);
  ((byte *)local_8)[*local_8] = bVar1;
  return uVar4;
}


/* FUN_119a_150b @ 119a:150b */

undefined4 __cdecl16near FUN_119a_150b(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  undefined1 in_CF;
  bool bVar4;
  undefined4 uVar5;
  
  *(undefined2 *)0x26a6 = unaff_ES;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0x26a6 = 0;
    return 0x220000;
  }
  iVar3 = *(int *)0x2326;
  if (iVar3 == 0) {
    *(undefined2 *)0x26a6 = 0;
    return CONCAT22(0x23,uVar2);
  }
  uVar2 = 0x21a7;
  *(undefined2 *)0x2326 = 0;
  do {
    bVar4 = false;
    *(int *)0x2326 = *(int *)0x2326 + 1;
    uVar5 = FUN_119a_1569();
    if ((bVar4) || (uVar5 = FUN_119a_15a3(uVar2), bVar4)) break;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined2 *)0x26a6 = 0;
  return uVar5;
}


/* FUN_119a_1569 @ 119a:1569 */

void __cdecl16near FUN_119a_1569(void)

{
  code *pcVar1;
  int unaff_DI;
  
  if (unaff_DI + 8U < 0x21a7) {
    return;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_119a_15a3 @ 119a:15a3 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Switch with 1 destination removed at 0x00012f4d : 4 cases all go to same destination */

void FUN_119a_15a3(void)

{
  code *pcVar1;
  char in_AL;
  int in_CX;
  undefined2 in_DX;
  int iVar2;
  int unaff_SI;
  int unaff_DI;
  undefined2 unaff_DS;
  
  iVar2 = (uint)(*(byte *)(unaff_DI + 1) & 3) * 2;
  *(char *)(iVar2 + unaff_SI) = *(char *)(iVar2 + unaff_SI) + in_AL;
  *(char *)(iVar2 + unaff_SI) = *(char *)(iVar2 + unaff_SI) + in_AL;
  *(byte *)(iVar2 + unaff_DI) = *(byte *)(iVar2 + unaff_DI) ^ (byte)((uint)in_DX >> 8);
  if (in_CX != 0) {
    FUN_1000_0014((char)(iVar2 + 1));
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_119a_18c6 @ 119a:18c6 */

void __stdcall16far FUN_119a_18c6(int param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined2 unaff_SS;
  undefined2 local_6 [2];
  
  if (param_1 == 3) {
    FUN_119a_dba0(local_6,unaff_SS,param_2);
    FUN_119a_07f4();
    FUN_119a_07f4();
    FUN_119a_30a6();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    local_6[0] = 0x32ce;
    FUN_119a_07f4();
  }
  return;
}


/* FUN_119a_19b6 @ 119a:19b6 */

void __cdecl16near FUN_119a_19b6(void)

{
  undefined2 unaff_ES;
  
  if (*(int *)0xe != 0) {
    FUN_119a_1345();
  }
  return;
}


/* FUN_119a_19f9 @ 119a:19f9 */

undefined4 __cdecl16near FUN_119a_19f9(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint in_BX;
  code *pcVar3;
  int unaff_BP;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool bVar4;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  uVar1 = 1;
  *(char *)0x4f = *(char *)0x4f + -1;
  if (*(char *)0x4f == '\0') {
    if (((*(uint *)0xc & 0x8000) != 0) && ((*(int *)0x16 == 0 || (*(char *)0x4d != '\0')))) {
      bVar4 = false;
      FUN_119a_1c78();
      if (!bVar4) {
        bVar4 = false;
        pcVar3 = (code *)(in_BX & 0xfffb);
        uVar1 = FUN_119a_2dd9();
        if (bVar4) {
          uVar2 = 0x23;
          goto LAB_119a_1a63;
        }
        local_4 = FUN_119a_20a2();
        FUN_119a_19b6(0);
        (*pcVar3)(0x119a);
        FUN_119a_206d();
        *(undefined1 *)0x4d = 0;
      }
    }
    uVar1 = FUN_119a_1aed();
  }
  uVar2 = 0;
LAB_119a_1a63:
  return CONCAT22(uVar2,uVar1);
}


/* FUN_119a_1aed @ 119a:1aed */

void __cdecl16near FUN_119a_1aed(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_ES;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 local_4 [2];
  
  iVar2 = *(int *)0x1e;
  if (iVar2 != 0) {
    iVar3 = *(int *)0x5a + (iVar2 + -1) * 2;
    *(int *)0x2399 = *(int *)0x2399 + 1;
    do {
      uVar4 = unaff_ES;
      unaff_ES = uVar4;
      FUN_119a_1ca9(uVar4,iVar3);
      iVar1 = FUN_119a_1023(0,local_4,unaff_SS,0x23a0,uVar4);
      if (iVar1 != 0) {
        return;
      }
      FUN_119a_19f9();
      iVar3 = iVar3 + -2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    *(int *)0x2399 = *(int *)0x2399 + -1;
  }
  return;
}


/* FUN_119a_1c40 @ 119a:1c40 */

undefined2 __cdecl16near FUN_119a_1c40(void)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 in_AX;
  uint in_CX;
  uint uVar3;
  byte *unaff_SI;
  byte *pbVar4;
  byte *unaff_DI;
  byte *pbVar5;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool bVar6;
  
  uVar3 = (uint)*unaff_DI;
  pbVar5 = unaff_DI + uVar3 + 3;
  do {
    while( true ) {
      uVar3 = CONCAT11((char)(uVar3 >> 8),*pbVar5);
      if (uVar3 == 0) {
        return in_AX;
      }
      if (uVar3 == in_CX) break;
      pbVar5 = pbVar5 + uVar3 + 3;
    }
    pbVar5 = pbVar5 + 1;
    bVar6 = pbVar5 == (byte *)0x0;
    pbVar4 = unaff_SI;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pbVar2 = pbVar5;
      pbVar5 = pbVar5 + 1;
      pbVar1 = pbVar4;
      pbVar4 = pbVar4 + 1;
      bVar6 = *pbVar1 == *pbVar2;
    } while (bVar6);
    if (bVar6) {
      return *(undefined2 *)pbVar5;
    }
    pbVar5 = pbVar5 + uVar3 + 2;
  } while( true );
}


/* FUN_119a_1c78 @ 119a:1c78 */

void __cdecl16near FUN_119a_1c78(void)

{
  undefined2 unaff_ES;
  undefined1 in_CF;
  
  FUN_119a_1c40();
  if (((bool)in_CF) && (*(int *)0x62 != 0)) {
    FUN_119a_1c40();
  }
  return;
}


/* FUN_119a_1c9e @ 119a:1c9e */

void __cdecl16near FUN_119a_1c9e(void)

{
  return;
}


/* FUN_119a_1ca9 @ 119a:1ca9 */

void __cdecl16near FUN_119a_1ca9(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int in_CX;
  uint uVar3;
  int extraout_DX;
  char *unaff_SI;
  undefined1 *puVar4;
  undefined2 unaff_DS;
  
  uVar1 = DAT_1000_0000;
  puVar4 = (undefined1 *)0x23a0;
  uVar3 = 0;
  do {
    if ((*unaff_SI == '\0') || (*unaff_SI == '\r')) break;
    uVar2 = FUN_119a_1c9e();
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
    unaff_SI = unaff_SI + 1;
    uVar3 = extraout_DX + 1;
    if (0x4f < uVar3) {
      return;
    }
    in_CX = in_CX + -1;
  } while (in_CX != 0);
  *puVar4 = 0;
  puVar4[1] = 0x24;
  *(uint *)0x23f1 = uVar3;
  return;
}


/* FUN_119a_1ced @ 119a:1ced */

void __cdecl16near FUN_119a_1ced(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 unaff_DS;
  
  iVar1 = *(int *)0x23f1;
  pcVar4 = (char *)(iVar1 + 0x23a0);
  do {
    pcVar5 = pcVar4;
    pcVar4 = pcVar5 + -1;
    if ((*pcVar4 == '\\') || (*pcVar4 == '/')) goto LAB_119a_1d04;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  pcVar4 = pcVar5 + -2;
LAB_119a_1d04:
  uVar3 = *(int *)0x23f1 - iVar1;
  if (uVar3 < 0xd) {
    pcVar5 = (char *)0x23f3;
    uVar2 = uVar3;
    do {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '.') break;
      *pcVar5 = *pcVar4;
      pcVar5 = pcVar5 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
    *pcVar5 = '\0';
    pcVar5[1] = '$';
    if (uVar3 - uVar2 < 9) {
      *(uint *)0x23ff = uVar3 - uVar2;
      return;
    }
  }
  return;
}


/* FUN_119a_1eaf @ 119a:1eaf */

void __cdecl16near FUN_119a_1eaf(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  
  if (DAT_119a_044b == 0) {
    pcVar1 = (code *)swi(0x31);
    (*pcVar1)();
    return;
  }
  (*(code *)*(undefined2 *)0x1de9)
            (0x1000,(uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                    (uint)(in_TF & 1) * 0x100 | (uint)((int)DAT_119a_044b < 0) * 0x80 |
                    (uint)(in_AF & 1) * 0x10 |
                    (uint)((POPCOUNT(DAT_119a_044b & 0xff) & 1U) == 0) * 4);
  return;
}


/* FUN_119a_206d @ 119a:206d */

undefined2 __cdecl16near FUN_119a_206d(undefined2 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined2 unaff_DS;
  
  puVar2 = (undefined1 *)*(undefined2 *)0x2432;
  *puVar2 = 1;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *(undefined2 *)0xad = puVar2;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *(undefined1 *)*(undefined2 *)0x2432 = 0;
  return param_2;
}


/* FUN_119a_20a2 @ 119a:20a2 */

undefined2 __cdecl16near FUN_119a_20a2(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  undefined2 in_stack_00000000;
  
  *(undefined1 *)*(undefined2 *)0x2432 = 1;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *(undefined1 *)*(undefined2 *)0x2432 = 0;
  return in_stack_00000000;
}


/* FUN_119a_20ce @ 119a:20ce */

void __stdcall16far FUN_119a_20ce(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_119a_07f4();
  FUN_119a_07f4();
  if (param_1 == 3) {
    uVar2 = FUN_119a_213a();
    bVar1 = false;
    if ((int)uVar2 == 0) {
      uVar2 = FUN_119a_0c13();
      if (bVar1) {
        FUN_119a_07f4((int)((ulong)uVar2 >> 0x10),(int)uVar2);
        FUN_119a_2166();
      }
    }
    else {
      FUN_119a_07f4((int)((ulong)uVar2 >> 0x10),(int)uVar2);
      FUN_119a_2166();
    }
  }
  FUN_119a_07f4();
  return;
}


/* FUN_119a_213a @ 119a:213a */

void __cdecl16near FUN_119a_213a(void)

{
  undefined2 in_BX;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  FUN_119a_dc4c(local_6,unaff_SS,in_BX);
  return;
}


/* FUN_119a_2166 @ 119a:2166 */

void FUN_119a_2166(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 in_AX;
  undefined2 in_CX;
  int iVar3;
  undefined2 in_BX;
  undefined1 *puVar4;
  
  do {
    uVar2 = DAT_1000_0000;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(in_CX,in_BX,in_AX);
    puVar4 = (undefined1 *)0x2443;
    iVar3 = 4;
    do {
      *puVar4 = *(undefined1 *)((param_1 & 0xf) + 0x2153);
      puVar4 = puVar4 + -1;
      param_1 = param_1 >> 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    param_1 = 4;
    in_AX = 2;
    pcVar1 = (code *)swi(0x21);
    in_CX = (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    in_BX = param_4;
    (*pcVar1)();
  } while( true );
}


/* FUN_119a_21e9 @ 119a:21e9 */

/* WARNING: Control flow encountered bad instruction data */

undefined2 __cdecl16far FUN_119a_21e9(void)

{
  undefined2 in_AX;
  undefined1 in_CF;
  
  FUN_119a_224d();
  if (!(bool)in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return in_AX;
}


/* FUN_119a_2207 @ 119a:2207 */

/* WARNING: Control flow encountered bad instruction data */

undefined2 __cdecl16far FUN_119a_2207(void)

{
  undefined2 in_AX;
  undefined1 in_CF;
  
  FUN_119a_224d();
  if (!(bool)in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return in_AX;
}


/* FUN_119a_2225 @ 119a:2225 */

/* WARNING: Control flow encountered bad instruction data */

undefined2 __cdecl16far FUN_119a_2225(void)

{
  undefined2 in_AX;
  undefined1 in_CF;
  
  FUN_119a_224d();
  if (!(bool)in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return in_AX;
}


/* FUN_119a_224d @ 119a:224d */

uint __cdecl16near FUN_119a_224d(void)

{
  code *pcVar1;
  uint in_AX;
  undefined2 in_CX;
  undefined2 in_BX;
  undefined2 unaff_DS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  uint uVar2;
  uint uVar3;
  
  if (*(char *)0x249a == '\0') {
    *(undefined1 *)0x249a = 1;
    uVar3 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
            0x40 | (uint)(in_AF & 1) * 0x10 | 4;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b7d(uVar3);
    uVar2 = (uint)((in_AX & 0x4000) != 0) * 0x4000 | (uint)((in_AX & 0x800) != 0) * 0x800 |
            (uint)((in_AX & 0x400) != 0) * 0x400 | (uint)((in_AX & 0x200) != 0) * 0x200 |
            (uint)((in_AX & 0x100) != 0) * 0x100 | (uint)((in_AX & 0x80) != 0) * 0x80 |
            (uint)((in_AX & 0x40) != 0) * 0x40 | (uint)((in_AX & 0x10) != 0) * 0x10 |
            (uint)((in_AX & 4) != 0) * 4 | (uint)((in_AX & 1) != 0);
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(uVar3,in_BX,uVar2);
    FUN_119a_0ba4(in_BX,in_CX,uVar2);
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(uVar2,unaff_DS);
    FUN_119a_0ba4(unaff_DS);
    in_AX = 0x1000;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    FUN_119a_285a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    FUN_119a_285a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    FUN_119a_285a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    FUN_119a_285a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0b8a();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_119a_0ba4();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return in_AX;
}


/* FUN_119a_285a @ 119a:285a */

undefined4 __cdecl16near FUN_119a_285a(undefined2 param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 in_CX;
  uint unaff_SI;
  char *pcVar3;
  undefined2 unaff_DI;
  char *pcVar4;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  undefined1 in_CF;
  bool bVar5;
  byte in_PF;
  byte bVar6;
  byte in_AF;
  byte bVar7;
  byte in_ZF;
  byte bVar8;
  byte in_SF;
  byte bVar9;
  byte in_TF;
  byte bVar10;
  byte in_IF;
  byte bVar11;
  byte in_OF;
  byte bVar12;
  byte in_NT;
  byte bVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined2 uVar16;
  
  uVar2 = FUN_119a_1eaf();
  if ((bool)in_CF) {
    uVar14 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
             (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | 1;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(uVar2);
    return CONCAT22(unaff_DS,uVar14);
  }
  uVar14 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
           (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
           (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4;
  pcVar1 = (code *)swi(0x21);
  uVar16 = unaff_DS;
  (*pcVar1)(uVar2);
  FUN_119a_0ba4(uVar16,in_CX,uVar14);
  bVar13 = (unaff_SI & 0x4000) != 0;
  bVar12 = (unaff_SI & 0x800) != 0;
  bVar11 = (unaff_SI & 0x200) != 0;
  bVar10 = (unaff_SI & 0x100) != 0;
  bVar9 = (unaff_SI & 0x80) != 0;
  bVar8 = (unaff_SI & 0x40) != 0;
  bVar7 = (unaff_SI & 0x10) != 0;
  bVar6 = (unaff_SI & 4) != 0;
  bVar5 = (unaff_SI & 1) != 0;
  uVar15 = FUN_119a_2a94();
  if (!bVar5) {
    uVar14 = (uint)(bVar13 & 1) * 0x4000 | (uint)(bVar12 & 1) * 0x800 |
             (uint)((unaff_SI & 0x400) != 0) * 0x400 | (uint)(bVar11 & 1) * 0x200 |
             (uint)(bVar10 & 1) * 0x100 | (uint)(bVar9 & 1) * 0x80 | (uint)(bVar8 & 1) * 0x40 |
             (uint)(bVar7 & 1) * 0x10 | (uint)(bVar6 & 1) * 4;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)((int)uVar15,unaff_DI,uVar14);
    FUN_119a_0ba4(unaff_DI,in_CX,uVar14);
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(uVar14,unaff_ES);
    pcVar4 = (char *)0x2460;
    for (pcVar3 = (char *)0x93; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
      *pcVar4 = *pcVar3;
      pcVar4 = pcVar4 + 1;
    }
    *pcVar4 = '$';
    pcVar1 = (code *)swi(0x21);
    uVar15 = (*pcVar1)();
  }
  return uVar15;
}


/* FUN_119a_293c @ 119a:293c */

void __cdecl16near FUN_119a_293c(void)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0x24a2 = unaff_DS;
  *(undefined2 *)0x24a0 = 0x24a6;
  return;
}


/* FUN_119a_2947 @ 119a:2947 */

undefined2 __cdecl16near FUN_119a_2947(int param_1)

{
  int *piVar1;
  undefined2 in_AX;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_DS;
  bool bVar5;
  
  iVar2 = *(int *)0x24a4;
  uVar4 = (undefined2)((ulong)*(undefined4 *)0x24a0 >> 0x10);
  piVar3 = (int *)(int *)*(undefined4 *)0x24a0;
  bVar5 = true;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    bVar5 = *piVar1 == 0;
  } while (!bVar5);
  if (bVar5) {
    piVar3[-1] = param_1;
  }
  return in_AX;
}


/* FUN_119a_2974 @ 119a:2974 */

void __cdecl16near FUN_119a_2974(void)

{
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  
  iVar4 = *(int *)0x24a4;
  piVar5 = (int *)(int *)*(undefined4 *)0x24a0;
  piVar3 = (int *)(*(int *)0x23ff + 1);
  do {
    bVar8 = piVar3 == (int *)0x0;
    if (*piVar5 != 0) {
      pcVar7 = (char *)0x8a;
      pcVar6 = (char *)0x23f3;
      piVar3 = (int *)(*(int *)0x23ff + 1);
      do {
        if (piVar3 == (int *)0x0) break;
        piVar3 = (int *)((int)piVar3 + -1);
        pcVar2 = pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 1;
        bVar8 = *pcVar1 == *pcVar2;
      } while (bVar8);
      if (bVar8) {
        return;
      }
    }
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
    piVar3 = piVar5;
    if (iVar4 == 0) {
      return;
    }
  } while( true );
}


/* FUN_119a_29c5 @ 119a:29c5 */

undefined2 __cdecl16near FUN_119a_29c5(int param_1)

{
  int *piVar1;
  undefined2 in_AX;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_DS;
  undefined1 in_ZF;
  
  iVar2 = *(int *)0x24a4;
  uVar4 = (undefined2)((ulong)*(undefined4 *)0x24a0 >> 0x10);
  piVar3 = (int *)(int *)*(undefined4 *)0x24a0;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    in_ZF = param_1 == *piVar1;
  } while (!(bool)in_ZF);
  if ((bool)in_ZF) {
    piVar3[-1] = 0;
  }
  return in_AX;
}


/* FUN_119a_29eb @ 119a:29eb */

undefined2 __cdecl16near FUN_119a_29eb(void)

{
  undefined2 in_AX;
  int iVar1;
  int *piVar2;
  undefined2 unaff_DS;
  undefined2 uVar3;
  
  iVar1 = *(int *)0x24a4;
  uVar3 = (undefined2)((ulong)*(undefined4 *)0x24a0 >> 0x10);
  piVar2 = (int *)(int *)*(undefined4 *)0x24a0;
  while (((*piVar2 == 0 || (*(int *)0xad != *(int *)0x50)) || ((*(uint *)0xc & 0x8000) != 0))) {
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return in_AX;
    }
  }
  return in_AX;
}


/* FUN_119a_2a23 @ 119a:2a23 */

void __cdecl16near FUN_119a_2a23(void)

{
  int iVar1;
  int *piVar2;
  undefined2 unaff_DS;
  undefined2 uVar3;
  
  iVar1 = *(int *)0x24a4;
  uVar3 = (undefined2)((ulong)*(undefined4 *)0x24a0 >> 0x10);
  piVar2 = (int *)(int *)*(undefined4 *)0x24a0;
  while (((*piVar2 == 0 || (*piVar2 == *(int *)0x26a6)) || (*(int *)0x64 == -1))) {
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return;
    }
  }
  return;
}


/* FUN_119a_2a94 @ 119a:2a94 */

void __cdecl16near FUN_119a_2a94(void)

{
  int iVar1;
  int in_AX;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 unaff_DS;
  undefined2 uVar6;
  
  iVar3 = *(int *)0x24a4;
  uVar6 = (undefined2)((ulong)*(undefined4 *)0x24a0 >> 0x10);
  piVar5 = (int *)(int *)*(undefined4 *)0x24a0;
  do {
    if (*piVar5 != 0) {
      iVar1 = *piVar5;
      iVar4 = *(int *)0x54;
      iVar2 = *(int *)0x1c;
      do {
        if (in_AX == *(int *)(iVar4 + 2)) {
          return;
        }
        iVar4 = iVar4 + 0x20;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    piVar5 = piVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


/* FUN_119a_2acf @ 119a:2acf */

undefined4 __stdcall16far FUN_119a_2acf(undefined2 param_1)

{
  code *pcVar1;
  uint in_CX;
  uint extraout_DX;
  int unaff_BP;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)(unaff_BP + 1);
  if (((bool)in_CF) || (0xf < in_CX)) {
    return 0;
  }
  return CONCAT22(extraout_DX >> 4 | in_CX << 0xc,param_1);
}


/* FUN_119a_2b05 @ 119a:2b05 */

undefined4 __stdcall16far FUN_119a_2b05(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 in_AX;
  undefined2 in_DX;
  int extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined2 in_stack_00000000;
  undefined2 in_stack_00000002;
  undefined2 local_e;
  undefined2 local_8;
  
  uVar1 = *(undefined2 *)0x28f2;
  FUN_119a_2acf(0,unaff_SS);
  if (extraout_DX == 0) {
    local_8 = 0;
    local_e = 0;
  }
  else {
    *(int *)0x8a0 = extraout_DX;
    puVar2 = (undefined2 *)*(int *)0x972;
    *puVar2 = unaff_SS;
    puVar2[4] = in_stack_00000000;
    puVar2[3] = in_stack_00000002;
    puVar2[1] = unaff_DS;
    puVar2[2] = unaff_ES;
    FUN_119a_2acf(0,unaff_DS);
    *(undefined2 *)0x8a2 = extraout_DX_00;
    FUN_119a_2acf(0,unaff_ES);
    *(undefined2 *)0x8a4 = extraout_DX_01;
    *(undefined2 *)0x8a8 = param_1;
    FUN_119a_2acf(0,param_2);
    *(undefined2 *)0x8a6 = extraout_DX_02;
    *(int *)0x972 = *(int *)0x972 + 10;
    local_e = in_DX;
    local_8 = in_AX;
  }
  return CONCAT22(local_e,local_8);
}


/* FUN_119a_2d4e @ 119a:2d4e */

void __cdecl16near FUN_119a_2d4e(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  iVar4 = *(int *)0x60;
  piVar6 = (int *)*(undefined2 *)0x6;
  iVar2 = *(int *)0x1c;
  iVar5 = *(int *)0x54;
  do {
    iVar1 = *piVar6;
    iVar3 = iVar4;
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    *(int *)(iVar5 + 0x10) = iVar3;
    *(int *)(iVar5 + 0x12) = iVar1;
    *piVar6 = iVar3;
    iVar4 = iVar4 + iVar1 * 3;
    piVar6 = piVar6 + 1;
    iVar5 = iVar5 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


/* FUN_119a_2d85 @ 119a:2d85 */

undefined2 __cdecl16near FUN_119a_2d85(void)

{
  int *piVar1;
  byte bVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 in_AX;
  int *piVar5;
  int unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  uVar4 = DAT_1000_0000;
  bVar2 = *(byte *)(unaff_SI + 3);
  piVar5 = (int *)(*(int *)0x26ba + (bVar2 - 1) * 2);
  puVar3 = (undefined2 *)*piVar5;
  if ((bVar2 == *(byte *)0x26c2) &&
     (*(char *)0x26c3 = *(char *)0x26c3 + '\x01', *(char *)0x26c3 != -1)) {
    *(char *)((int)puVar3 + -1) = *(char *)((int)puVar3 + -1) + '\x01';
  }
  else {
    *(byte *)0x26c2 = bVar2;
    *(undefined1 *)0x26c3 = 1;
    *puVar3 = unaff_DI;
    *(undefined1 *)(puVar3 + 1) = 1;
    piVar1 = piVar5;
    *piVar1 = *piVar1 + 3;
  }
  return in_AX;
}


/* FUN_119a_2dd9 @ 119a:2dd9 */

long __cdecl16near FUN_119a_2dd9(void)

{
  uint in_AX;
  undefined2 uVar1;
  uint in_DX;
  undefined2 unaff_ES;
  
  if (((in_AX == 0) || (*(uint *)0x3c < in_AX)) ||
     (*(char *)(*(int *)0x5e + (in_AX - 1) * 5) == -0x23)) {
    return (ulong)in_DX << 0x10;
  }
  uVar1 = FUN_119a_1345();
  return CONCAT22(in_DX,uVar1);
}


/* FUN_119a_2e5b @ 119a:2e5b */

undefined4 __cdecl16near FUN_119a_2e5b(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  
  if ((*(int *)0xa5 == 1) && (*(int *)0x26d0 != 0)) {
    *(undefined2 *)0x26d0 = 0;
    return CONCAT22(0xffff,in_AX);
  }
  return CONCAT22(in_DX,in_AX);
}


/* FUN_119a_30a6 @ 119a:30a6 */

undefined2 __cdecl16near FUN_119a_30a6(undefined2 param_1)

{
  code *pcVar1;
  undefined2 in_AX;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool bVar3;
  bool bVar4;
  
  if (*(int *)0x64 != -1) {
    return in_AX;
  }
  bVar3 = *(uint *)0x26e0 < 10;
  bVar4 = bVar3;
  if (9 < (int)*(uint *)0x26e0) {
    uVar2 = FUN_119a_2a23();
    if (bVar3) {
      return uVar2;
    }
    FUN_119a_30ff();
    bVar4 = false;
    if (bVar3) {
      return in_AX;
    }
  }
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)(in_DX);
  *(undefined2 *)0x64 = uVar2;
  if (bVar4) {
    return 0;
  }
  *(int *)0x26e0 = *(int *)0x26e0 + 1;
  return param_1;
}


/* FUN_119a_30ff @ 119a:30ff */

undefined2 __cdecl16near FUN_119a_30ff(void)

{
  code *pcVar1;
  undefined2 in_AX;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool bVar2;
  undefined2 in_stack_00000000;
  
  bVar2 = *(int *)0x64 != -1;
  if (*(int *)0x64 == -1) {
    return in_AX;
  }
  *(undefined2 *)0x64 = 0xffff;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (bVar2) {
    return 0;
  }
  *(int *)0x26e0 = *(int *)0x26e0 + -1;
  return in_stack_00000000;
}


/* FUN_119a_3166 @ 119a:3166 */

void __cdecl16near FUN_119a_3166(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined2 local_4;
  
  puVar2 = (undefined2 *)0x39e4;
  for (iVar1 = 0; iVar1 < 0x10; iVar1 = iVar1 + 1) {
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    puVar2 = puVar2 + 6;
  }
  iVar1 = FUN_119a_c789(&local_4,unaff_SS,0,0,2,0x2000,1);
  if (iVar1 == 0) {
    *(undefined2 *)0x39e0 = local_4;
    *(undefined2 *)0x39de = 0;
    FUN_119a_e4b9(*(undefined2 *)0x39de,*(undefined2 *)0x39e0,0,0x2000);
  }
  else {
    *(undefined2 *)0x39e0 = 0;
    *(undefined2 *)0x39de = 0;
  }
  *(undefined2 *)0x39e2 = 0xffff;
  return;
}


/* FUN_119a_365a @ 119a:365a */

void __cdecl16near FUN_119a_365a(uint param_1,char param_2,char param_3)

{
  undefined2 unaff_DS;
  
  *(byte *)((int)*(undefined4 *)0x39de + (param_1 >> 3)) = param_3 + 1U | param_2 << 5;
  return;
}


/* FUN_119a_367b @ 119a:367b */

void __cdecl16near FUN_119a_367b(uint param_1)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)((int)*(undefined4 *)0x39de + (param_1 >> 3)) = 0;
  return;
}


/* FUN_119a_3690 @ 119a:3690 */

void __cdecl16near FUN_119a_3690(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_DS;
  undefined4 local_6;
  
  local_6 = (byte *)CONCAT22(*(undefined2 *)0x39e0,(byte *)*(undefined2 *)0x39de);
  for (iVar3 = 0; iVar3 < 0x2000; iVar3 = iVar3 + 1) {
    if ((*local_6 & 0x1f) == param_1 + 1U) {
      uVar2 = iVar3 << 3 | 6;
      iVar1 = (int)(uint)*local_6 >> 5;
      if (iVar1 == 1) {
        FUN_119a_3966(uVar2);
      }
      else if (iVar1 == 5) {
        FUN_119a_39a8(uVar2);
      }
      else if (iVar1 == 6) {
        FUN_119a_39b6(uVar2);
      }
      *local_6 = 0;
    }
    local_6 = (byte *)CONCAT22(local_6._2_2_,(byte *)local_6 + 1);
  }
  return;
}


/* FUN_119a_370a @ 119a:370a */

int * __cdecl16near FUN_119a_370a(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined4 local_10;
  undefined2 *local_c;
  undefined4 local_8;
  uint local_4;
  
  if (*(int *)0x39e2 != -1) {
    iVar1 = *(int *)(param_1 + 6);
    puVar3 = (undefined2 *)*(undefined2 *)(param_1 + 4);
    while( true ) {
      local_8 = (int *)CONCAT22(iVar1,puVar3);
      if (puVar3 == (undefined2 *)0x0 && iVar1 == 0) break;
      local_10 = (int *)CONCAT22(iVar1,puVar3 + 2);
      for (iVar2 = 0; iVar2 < 0x200; iVar2 = iVar2 + 1) {
        if (*local_10 == 0) {
          local_4 = local_10._2_2_;
          goto LAB_119a_3824;
        }
        local_10 = (int *)CONCAT22(local_10._2_2_,(int *)local_10 + 3);
      }
      iVar1 = puVar3[1];
      puVar3 = (undefined2 *)*local_8;
    }
    iVar1 = FUN_119a_c789(&local_4,unaff_SS,0,0,2,0xc04,0);
    if (iVar1 == 0) {
      local_c = (undefined2 *)((ulong)local_4 << 0x10);
      *(undefined2 *)0x2 = 0;
      *local_c = 0;
      local_10 = (int *)CONCAT22(local_4,(undefined2 *)0x4);
      for (iVar1 = 0; iVar1 < 0x200; iVar1 = iVar1 + 1) {
        *local_10 = 0;
        local_10 = (int *)CONCAT22(local_10._2_2_,(int *)local_10 + 3);
      }
      if (*(int *)(param_1 + 4) == 0 && *(int *)(param_1 + 6) == 0) {
        *(uint *)(param_1 + 6) = local_4;
        *(undefined2 *)(param_1 + 4) = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 6);
        piVar4 = (int *)*(undefined2 *)(param_1 + 4);
        while( true ) {
          local_8 = (int *)CONCAT22(iVar1,piVar4);
          if (piVar4 == (int *)0x0 && iVar1 == 0) break;
          if (*local_8 == 0 && piVar4[1] == 0) {
            piVar4[1] = local_4;
            *local_8 = 0;
            break;
          }
          iVar1 = piVar4[1];
          piVar4 = (int *)*local_8;
        }
      }
      local_10._0_2_ = (int *)0x4;
      goto LAB_119a_3824;
    }
  }
  local_4 = 0;
  local_10._0_2_ = (int *)0x0;
LAB_119a_3824:
  return (int *)CONCAT22(local_4,(int *)local_10);
}


/* FUN_119a_3827 @ 119a:3827 */

void __cdecl16near FUN_119a_3827(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  iVar3 = 0;
  do {
    uVar5 = FUN_119a_39e0(iVar3);
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    iVar2 = iVar1 + iVar3 * 4;
    *(undefined2 *)(iVar2 + 0x24) = (int)((ulong)uVar5 >> 0x10);
    *(undefined2 *)(iVar2 + 0x22) = (int)uVar5;
    uVar5 = FUN_119a_39cc(iVar3);
    iVar2 = iVar1 + iVar3 * 4;
    *(undefined2 *)(iVar2 + 0x424) = (int)((ulong)uVar5 >> 0x10);
    *(undefined2 *)(iVar2 + 0x422) = (int)uVar5;
    if (iVar3 < 0x10) {
      uVar5 = FUN_119a_39f4(iVar3);
      iVar2 = iVar1 + iVar3 * 4;
      *(undefined2 *)(iVar2 + 0x824) = (int)((ulong)uVar5 >> 0x10);
      *(undefined2 *)(iVar2 + 0x822) = (int)uVar5;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  FUN_119a_e4b9(iVar1,uVar4,0,0x20);
  FUN_119a_e4b9(iVar1 + 0x20,uVar4,0,2);
  return;
}


/* FUN_119a_38af @ 119a:38af */

void __cdecl16near FUN_119a_38af(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int local_4;
  
  local_4 = 0;
  do {
    iVar2 = (int)param_1;
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if ((local_4 < 0x10) &&
       ((1 << ((byte)local_4 & 7) & (uint)*(byte *)(iVar2 + (local_4 >> 3) + 0x20)) != 0)) {
      iVar1 = iVar2 + local_4 * 4;
      FUN_119a_3a30(local_4,*(undefined2 *)(iVar1 + 0x822),*(undefined2 *)(iVar1 + 0x824));
    }
    if ((1 << ((byte)local_4 & 7) & (uint)*(byte *)(iVar2 + (local_4 >> 3))) != 0) {
      iVar1 = iVar2 + local_4 * 4;
      FUN_119a_3a1c(local_4,*(undefined2 *)(iVar1 + 0x422),*(undefined2 *)(iVar1 + 0x424));
    }
    iVar2 = iVar2 + local_4 * 4;
    FUN_119a_3a08(local_4,*(undefined2 *)(iVar2 + 0x22),*(undefined2 *)(iVar2 + 0x24));
    local_4 = local_4 + 1;
  } while (local_4 < 0x100);
  return;
}


/* FUN_119a_3966 @ 119a:3966 */

void __cdecl16near FUN_119a_3966(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_3974 @ 119a:3974 */

void __cdecl16near FUN_119a_3974(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_3989 @ 119a:3989 */

void __cdecl16near FUN_119a_3989(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_399a @ 119a:399a */

void __cdecl16near FUN_119a_399a(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_39a8 @ 119a:39a8 */

void __cdecl16near FUN_119a_39a8(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_39b6 @ 119a:39b6 */

void __cdecl16near FUN_119a_39b6(void)

{
  FUN_119a_07f4();
  return;
}


/* FUN_119a_39c3 @ 119a:39c3 */

void FUN_119a_39c3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


/* FUN_119a_39cc @ 119a:39cc */

undefined4 __cdecl16near FUN_119a_39cc(void)

{
  undefined2 in_CX;
  undefined2 extraout_DX;
  
  FUN_119a_1eaf();
  return CONCAT22(in_CX,extraout_DX);
}


/* FUN_119a_39e0 @ 119a:39e0 */

undefined4 __cdecl16near FUN_119a_39e0(void)

{
  undefined2 in_CX;
  undefined2 extraout_DX;
  
  FUN_119a_1eaf();
  return CONCAT22(in_CX,extraout_DX);
}


/* FUN_119a_39f4 @ 119a:39f4 */

undefined4 __cdecl16near FUN_119a_39f4(void)

{
  undefined2 in_CX;
  undefined2 extraout_DX;
  
  FUN_119a_1eaf();
  return CONCAT22(in_CX,extraout_DX);
}


/* FUN_119a_3a08 @ 119a:3a08 */

void __cdecl16near FUN_119a_3a08(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_3a1c @ 119a:3a1c */

void __cdecl16near FUN_119a_3a1c(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_3a30 @ 119a:3a30 */

void __cdecl16near FUN_119a_3a30(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_3a44 @ 119a:3a44 */

undefined2 __cdecl16near FUN_119a_3a44(undefined2 param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 auStack_2e [10];
  undefined2 local_24;
  undefined2 local_18;
  uint local_14;
  undefined2 local_6;
  undefined2 local_4;
  
  local_18 = 0x4800;
  local_24 = param_1;
  local_4 = 0;
  local_6 = 0;
  local_14 = 0;
  uVar3 = 0x21;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x21,0x300,0x300);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uVar2 = FUN_119a_1eaf();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar3,uVar2);
  if (auStack_2e < (undefined1 *)0xfffe) {
    if ((local_14 & 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0x21;
  }
  return uVar2;
}


/* FUN_119a_3b1a @ 119a:3b1a */

undefined2 __cdecl16near FUN_119a_3b1a(undefined2 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 auStack_2e [10];
  undefined2 local_24;
  undefined2 local_18;
  uint local_14;
  undefined2 local_12;
  undefined2 local_6;
  undefined2 local_4;
  
  local_18 = 0x4a00;
  local_12 = param_1;
  local_24 = param_2;
  local_4 = 0;
  local_6 = 0;
  local_14 = 0;
  uVar3 = 0x21;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x21,0x300,0x300);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uVar2 = FUN_119a_1eaf();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar3,uVar2);
  if (auStack_2e < (undefined1 *)0xfffe) {
    if ((local_14 & 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0x21;
  }
  return uVar2;
}


/* FUN_119a_3dfe @ 119a:3dfe */

void __cdecl16near FUN_119a_3dfe(undefined2 *param_1)

{
  int iVar1;
  undefined2 in_CX;
  uint in_BX;
  undefined2 unaff_DS;
  
  iVar1 = FUN_119a_3a44(*(int *)0x27fe - *(int *)0x2802);
  if (iVar1 != 0) {
    in_BX = in_BX & 0xffc0;
    if (in_BX == 0) {
      return;
    }
    iVar1 = FUN_119a_3a44(in_BX);
    if (iVar1 != 0) {
      return;
    }
  }
  *param_1 = in_CX;
  param_1[1] = in_BX;
  *(int *)0x2802 = *(int *)0x2802 + in_BX;
  FUN_119a_3e87(param_1);
  return;
}


/* FUN_119a_3e3d @ 119a:3e3d */

void __cdecl16near FUN_119a_3e3d(undefined2 *param_1)

{
  int iVar1;
  uint in_BX;
  undefined2 unaff_DS;
  
  iVar1 = FUN_119a_3b1a(*param_1,(*(int *)0x27fe - *(int *)0x2802) + param_1[1]);
  if (iVar1 != 0) {
    in_BX = in_BX & 0xffc0;
    if (in_BX <= (uint)param_1[1]) {
      return;
    }
    iVar1 = FUN_119a_3b1a(*param_1,in_BX);
    if (iVar1 != 0) {
      return;
    }
  }
  iVar1 = param_1[1];
  param_1[1] = in_BX;
  *(int *)0x2802 = *(int *)0x2802 + (in_BX - iVar1);
  FUN_119a_3e87(param_1);
  return;
}


/* FUN_119a_3e87 @ 119a:3e87 */

void __cdecl16near FUN_119a_3e87(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 local_6 [4];
  
  iVar1 = *param_1 << 4;
  uVar3 = *param_1 >> 0xc;
  iVar4 = param_1[1] << 4;
  uVar2 = param_1[1] >> 0xc;
  if (param_1[2] == 0) {
    FUN_119a_be7a(iVar4,uVar2,iVar1,uVar3,*(undefined2 *)0x27fc);
  }
  else {
    FUN_119a_bedd(local_6,unaff_SS,iVar4,uVar2,iVar1,uVar3,*(undefined2 *)0x27fc);
  }
  param_1[2] = param_1[1];
  return;
}


/* FUN_119a_4070 @ 119a:4070 */

uint __cdecl16near FUN_119a_4070(undefined2 param_1)

{
  uint uVar1;
  undefined2 unaff_SS;
  uint local_8;
  uint local_6;
  undefined2 local_4;
  
  uVar1 = 0;
  FUN_119a_dba0(&local_6,unaff_SS,param_1);
  if (local_6 == 0) {
    FUN_119a_da1c(&local_8,unaff_SS,param_1);
    uVar1 = local_8 & 0x20;
    local_8 = local_8 & 0xffdf | 0x9000;
    local_6 = local_8;
    FUN_119a_dbf8(local_8,local_4,param_1);
  }
  return uVar1;
}


/* FUN_119a_40cf @ 119a:40cf */

void __cdecl16near FUN_119a_40cf(undefined2 param_1)

{
  undefined2 unaff_SS;
  uint local_6;
  undefined2 local_4;
  
  FUN_119a_dba0(&local_6,unaff_SS,param_1);
  if ((local_6 & 0x8000) != 0) {
    FUN_119a_d36b(0x119a,local_6,param_1);
    local_6 = 0;
    FUN_119a_dbf8(0,local_4,param_1);
  }
  return;
}


/* FUN_119a_410b @ 119a:410b */

uint __cdecl16near FUN_119a_410b(undefined2 param_1)

{
  undefined2 unaff_SS;
  uint local_8;
  uint local_6 [2];
  
  FUN_119a_dba0(local_6,unaff_SS,param_1);
  local_8 = local_6[0];
  if ((local_6[0] & 0x8000) == 0) {
    FUN_119a_da1c(&local_8,unaff_SS,param_1);
  }
  return local_8;
}


/* FUN_119a_413e @ 119a:413e */

undefined2 __cdecl16near FUN_119a_413e(undefined2 param_1)

{
  undefined2 unaff_SS;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  FUN_119a_dba0(local_6,unaff_SS,param_1);
  return local_4;
}


/* FUN_119a_4156 @ 119a:4156 */

int __cdecl16near FUN_119a_4156(undefined2 param_1)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined2 local_6;
  int local_4;
  
  FUN_119a_dba0(&local_6,unaff_SS,param_1);
  uVar1 = FUN_119a_410b(param_1);
  if ((uVar1 & 7) == 0) {
    local_4 = local_4 + 1;
    FUN_119a_dbf8(local_6,local_4,param_1);
  }
  return local_4;
}


/* FUN_119a_418f @ 119a:418f */

int __cdecl16near FUN_119a_418f(undefined2 param_1)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined2 local_6;
  int local_4;
  
  FUN_119a_dba0(&local_6,unaff_SS,param_1);
  uVar1 = FUN_119a_410b(param_1);
  if ((uVar1 & 7) == 0) {
    if (local_4 != 0) {
      local_4 = local_4 + -1;
    }
    FUN_119a_dbf8(local_6,local_4,param_1);
  }
  return local_4;
}


/* FUN_119a_4225 @ 119a:4225 */

undefined2 __cdecl16near FUN_119a_4225(uint param_1)

{
  undefined2 uVar1;
  
  if (((((param_1 & 0x100) == 0) || ((param_1 & 2) != 0)) &&
      (((param_1 & 0x1000) == 0 || ((param_1 & 0x4000) == 0)))) || ((param_1 & 0x80) != 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* FUN_119a_424d @ 119a:424d */

/* WARNING: Removing unreachable block (ram,0x00015bf8) */

undefined2 __cdecl16near FUN_119a_424d(uint param_1)

{
  undefined2 uVar1;
  
  if ((param_1 & 0x100) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* FUN_119a_426d @ 119a:426d */

void __cdecl16near FUN_119a_426d(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_119a_e4b9(param_1,param_2,0,param_3);
  return;
}


/* FUN_119a_4285 @ 119a:4285 */

void __cdecl16near FUN_119a_4285(undefined2 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_119a_b496();
  while( true ) {
    if (param_3 == 0) {
      FUN_119a_e4b9((undefined2 *)param_1,param_1._2_2_,0,param_2);
      param_3 = 0;
      param_2 = 0;
    }
    else {
      for (iVar3 = -0x8000; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar1 = (undefined2 *)param_1;
        param_1._0_2_ = (undefined2 *)param_1 + 1;
        *puVar1 = 0;
      }
      param_3 = param_3 + -1;
    }
    if (param_2 == 0 && param_3 == 0) break;
    param_1 = (undefined2 *)((ulong)(uint)(param_1._2_2_ + iVar2) << 0x10);
  }
  return;
}


/* FUN_119a_42f8 @ 119a:42f8 */

void __cdecl16near
FUN_119a_42f8(undefined2 *param_1,undefined2 *param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_119a_b496();
  while( true ) {
    if (param_4 == 0) break;
    for (iVar4 = -0x8000; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = (undefined2 *)param_1;
      param_1._0_2_ = (undefined2 *)param_1 + 1;
      puVar1 = (undefined2 *)param_2;
      param_2._0_2_ = (undefined2 *)param_2 + 1;
      *puVar2 = *puVar1;
    }
    param_4 = param_4 + -1;
    param_1 = (undefined2 *)((ulong)(uint)(param_1._2_2_ + iVar3) << 0x10);
    param_2 = (undefined2 *)((ulong)(uint)(param_2._2_2_ + iVar3) << 0x10);
  }
  FUN_119a_e471((undefined2 *)param_1,param_1._2_2_,(undefined2 *)param_2,param_2._2_2_,param_3);
  return;
}


/* FUN_119a_4368 @ 119a:4368 */

undefined2 __stdcall16far FUN_119a_4368(undefined2 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  iVar1 = FUN_119a_4225(param_3);
  if (iVar1 != 0) {
    uVar2 = FUN_119a_424d(param_3);
    if ((param_3 & 0x4000) == 0) {
      local_8 = 0;
      local_a = 0;
    }
    else {
      local_8 = 0x119a;
      local_a = 0x41cf;
    }
    if (param_2 == 0) {
      iVar1 = FUN_119a_c789(&local_6,unaff_SS,local_a,local_8,uVar2,param_1,0);
      if (iVar1 == 0) {
        if ((param_3 & 0x40) != 0) {
          FUN_119a_426d(0,local_6,param_1);
        }
        FUN_119a_4070(local_6);
        *(undefined1 *)0x0 = 0;
        return local_6;
      }
    }
    else {
      if ((param_3 & 0x100) != 0) {
        param_3 = param_3 & 0xfeff;
      }
      iVar1 = FUN_119a_ca7b(&local_6,unaff_SS,local_a,local_8,uVar2,param_1,param_2,0);
      if (iVar1 == 0) {
        if (((param_3 & 0x40) != 0) || ((param_3 & 0x100) == 0)) {
          FUN_119a_4285(0,local_6,param_1,param_2);
        }
        FUN_119a_4070(local_6);
        return local_6;
      }
    }
  }
  return 0;
}


/* FUN_119a_44b5 @ 119a:44b5 */

long __stdcall16far FUN_119a_44b5(uint param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  uint local_6;
  
  iVar1 = FUN_119a_da1c(&local_6,unaff_SS,param_1);
  if (iVar1 == 0) {
    if ((local_6 & 0x700) == 0) {
      iVar1 = FUN_119a_4070(param_1);
      if (iVar1 != 0) {
        *(undefined1 *)0x0 = 0;
      }
      iVar1 = FUN_119a_d36b(0x119a,local_6 & 0xfff8 | 2,param_1);
      if (iVar1 != 0) {
        FUN_119a_40cf(param_1);
        goto LAB_119a_44d5;
      }
    }
    FUN_119a_4156(param_1);
  }
  else {
LAB_119a_44d5:
    param_1 = 0;
  }
  return (ulong)param_1 << 0x10;
}


/* FUN_119a_4535 @ 119a:4535 */

void __stdcall16far FUN_119a_4535(undefined2 param_1)

{
  FUN_119a_40cf(param_1);
  FUN_119a_418f(param_1);
  return;
}


/* FUN_119a_4a48 @ 119a:4a48 */

void __cdecl16near FUN_119a_4a48(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_DS;
  
  if (*(int *)(param_1 + 2) == 0) {
    *(int *)(param_1 + 2) = param_2;
    *(int *)(param_2 + 6) = param_2;
    *(int *)(param_2 + 4) = param_2;
  }
  else {
    iVar1 = *(int *)(param_1 + 2);
    iVar2 = *(int *)(iVar1 + 4);
    *(int *)(iVar1 + 4) = param_2;
    *(int *)(iVar2 + 6) = param_2;
    *(int *)(param_2 + 4) = iVar2;
    *(int *)(param_2 + 6) = iVar1;
  }
  return;
}


/* FUN_119a_4a7c @ 119a:4a7c */

void __cdecl16near FUN_119a_4a7c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_DS;
  
  iVar1 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 6);
  if (param_2 == iVar1) {
    *(undefined2 *)(param_1 + 2) = 0;
  }
  else {
    *(int *)(param_1 + 2) = iVar1;
    *(int *)(iVar1 + 6) = iVar2;
    *(int *)(iVar2 + 4) = iVar1;
  }
  *(undefined2 *)(param_2 + 4) = 0;
  *(undefined2 *)(param_2 + 6) = 0;
  return;
}


/* FUN_119a_4ece @ 119a:4ece */

uint __cdecl16far FUN_119a_4ece(void)

{
  char cVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  byte in_CL;
  uint local_a;
  
  if (DAT_1fe8_2902 == 0) {
    DAT_1fe8_2902 = 1;
    pcVar2 = (code *)swi(0x31);
    (*pcVar2)(0x8000);
    cVar1 = *(char *)(in_CL + 0x2902);
    uVar3 = (int)cVar1 | 1;
    iVar4 = FUN_119a_143a();
    if (iVar4 != 0) {
      uVar3 = (int)cVar1 | 0x401;
    }
  }
  else {
    uVar3 = FUN_119a_547c();
  }
  return uVar3;
}


/* FUN_119a_52fc @ 119a:52fc */

void __cdecl16near FUN_119a_52fc(void)

{
  undefined2 uVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x39ce;
  uVar3 = FUN_119a_1eaf();
  *(undefined2 *)0x4ef = uVar3;
  FUN_119a_1eaf();
  FUN_119a_1eaf();
  uVar3 = FUN_119a_1eaf();
  *(undefined2 *)0x521 = uVar3;
  FUN_119a_1eaf();
  FUN_119a_1eaf();
  uVar3 = FUN_119a_1eaf();
  *(undefined2 *)0x553 = uVar3;
  FUN_119a_1eaf();
  FUN_119a_1eaf();
  uVar3 = FUN_119a_1eaf();
  *(undefined2 *)0x4f4 = uVar3;
  FUN_119a_1eaf();
  FUN_119a_1eaf();
  uVar3 = FUN_119a_1eaf();
  *(undefined2 *)0x517 = uVar3;
  FUN_119a_1eaf();
  FUN_119a_1eaf();
  uVar3 = FUN_119a_1eaf();
  *(undefined2 *)0x51c = uVar3;
  FUN_119a_1eaf();
  FUN_119a_1eaf();
  uVar3 = FUN_119a_1eaf();
  *(undefined2 *)0x55d = uVar3;
  FUN_119a_1eaf();
  FUN_119a_1eaf();
  uVar3 = FUN_119a_1eaf();
  *(undefined2 *)0x50d = uVar3;
  FUN_119a_1eaf();
  FUN_119a_1eaf();
  uVar3 = FUN_119a_1eaf();
  *(undefined2 *)0x544 = uVar3;
  FUN_119a_1eaf();
  FUN_119a_1eaf();
  uVar3 = FUN_119a_1eaf();
  *(undefined2 *)0x558 = uVar3;
  FUN_119a_1eaf();
  FUN_119a_1eaf();
  pcVar2 = (code *)swi(0x31);
  uVar3 = (*pcVar2)();
  *(undefined2 *)0x3c8 = uVar3;
  *(undefined2 *)0x3c3 = 3;
  uVar3 = FUN_119a_4ece();
  *(undefined2 *)0x508 = uVar3;
  return;
}


/* FUN_119a_547c @ 119a:547c */

undefined2 __cdecl16near FUN_119a_547c(void)

{
  undefined2 unaff_DS;
  
  return *(undefined2 *)0x508;
}


/* FUN_119a_5650 @ 119a:5650 */

undefined2 __stdcall16far FUN_119a_5650(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0x3c24 = uVar2;
    uVar2 = 0xffff;
  }
  return uVar2;
}


/* FUN_119a_567a @ 119a:567a */

undefined2 __stdcall16far FUN_119a_567a(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0x3c24 = uVar2;
    uVar2 = 0xffff;
  }
  return uVar2;
}


/* FUN_119a_572e @ 119a:572e */

undefined1 __cdecl16near FUN_119a_572e(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined2 in_stack_00000000;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0x3c24 = uVar2;
  }
  return in_CF;
}


/* FUN_119a_5749 @ 119a:5749 */

undefined2 __cdecl16near FUN_119a_5749(void)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    in_CX = 0xffff;
  }
  return in_CX;
}


/* FUN_119a_5761 @ 119a:5761 */

undefined1 __cdecl16near FUN_119a_5761(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_BP;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0x3c24 = uVar2;
  }
  return in_CF;
}


/* FUN_119a_5781 @ 119a:5781 */

undefined4 __cdecl16near FUN_119a_5781(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 in_CX;
  undefined2 extraout_DX;
  bool bVar3;
  undefined1 auStack_82 [128];
  
  bVar3 = auStack_82 + 0x80 < (undefined1 *)0x4;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (bVar3) {
    in_CX = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = extraout_DX;
  }
  return CONCAT22(in_CX,uVar2);
}


/* FUN_119a_57a5 @ 119a:57a5 */

void __cdecl16near FUN_119a_57a5(char *param_1,undefined2 param_2,char *param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  char *local_a;
  undefined4 local_6;
  
  local_6 = (char *)CONCAT22(param_2,param_1);
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_1[1] == ':') {
    *param_3 = *local_6;
    local_6 = (char *)CONCAT22(param_2,param_1 + 1);
    local_a = (char *)CONCAT22(uVar2,(char *)param_3 + 1);
    *local_a = *local_6;
    local_6 = (char *)CONCAT22(param_2,param_1 + 2);
  }
  else {
    pcVar1 = (code *)swi(0x21);
    cVar6 = (*pcVar1)();
    *param_3 = cVar6 + 'A';
    local_a = (char *)CONCAT22(uVar2,(char *)param_3 + 1);
    *local_a = ':';
  }
  pcVar3 = (char *)local_a;
  local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
  if ((*local_6 != '\\') && (*local_6 != '/')) {
    *local_a = '\\';
    local_a = (char *)CONCAT22(local_a._2_2_,pcVar3 + 2);
    *local_a = '\0';
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    do {
      pcVar4 = local_a;
      local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
    } while (*pcVar4 != '\0');
    *pcVar4 = '\\';
  }
  do {
    pcVar5 = local_6;
    pcVar4 = local_a;
    local_6 = (char *)CONCAT22(local_6._2_2_,(char *)local_6 + 1);
    cVar6 = *pcVar5;
    local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
    *pcVar4 = cVar6;
  } while (cVar6 != '\0');
  return;
}


/* FUN_119a_5886 @ 119a:5886 */

undefined2 __cdecl16near FUN_119a_5886(char *param_1,undefined2 param_2)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  char local_86 [120];
  undefined4 local_e;
  char *local_a;
  undefined2 uVar5;
  undefined4 local_6;
  
  uVar3 = FUN_119a_5749(param_1,param_2);
  if ((uVar3 & 0x118) != 0) {
    iVar4 = FUN_119a_5b80(0x78,local_86,unaff_SS);
    _local_a = (char *)CONCAT22(unaff_SS,local_86 + iVar4);
    local_e = (char *)CONCAT22(param_2,param_1);
    if (local_86[iVar4 + -1] == '\\') goto LAB_119a_590a;
    if (local_86[iVar4 + -1] == '/') goto LAB_119a_590a;
    if (local_86[iVar4 + -1] == ':') goto LAB_119a_590a;
    *_local_a = '\\';
    while( true ) {
      uVar5 = (undefined2)((ulong)_local_a >> 0x10);
      _local_a = (char *)CONCAT22(uVar5,local_a + 1);
LAB_119a_590a:
      if (*local_e == '\0') break;
      *_local_a = *local_e;
      local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
    }
    *_local_a = '\0';
    uVar3 = FUN_119a_5749(local_86);
    if ((uVar3 & 0x118) != 0) {
      local_6 = (int *)((ulong)*(uint *)0x2c << 0x10);
      while( true ) {
        if (((char)*local_6 == '\0') ||
           (((*local_6 == 0x4150 && (((int *)local_6)[1] == 0x4854)) &&
            ((char)((int *)local_6)[2] == '=')))) break;
        do {
          piVar1 = local_6;
          local_6 = (int *)CONCAT22(local_6._2_2_,(int *)((int)(int *)local_6 + 1));
        } while ((char)*piVar1 != '\0');
      }
      if ((char)*local_6 == '\0') {
        return *(undefined2 *)0x3c24;
      }
      local_6 = (int *)CONCAT22(local_6._2_2_,(int *)local_6 + 2);
      do {
        if ((char)*local_6 == '\0') {
          return 2;
        }
        _local_a = (char *)CONCAT22(unaff_SS,local_86);
        local_e = (char *)CONCAT22(param_2,param_1);
        local_6 = (int *)CONCAT22(local_6._2_2_,(int *)((int)(int *)local_6 + 1));
        while( true ) {
          pcVar2 = _local_a;
          uVar5 = (undefined2)((ulong)_local_a >> 0x10);
          if (((char)*local_6 == ';') || ((char)*local_6 == '\0')) break;
          *pcVar2 = (char)*local_6;
          local_6 = (int *)CONCAT22(local_6._2_2_,(int *)((int)(int *)local_6 + 1));
          _local_a = (char *)CONCAT22(uVar5,local_a + 1);
        }
        if (local_a[-1] == '\\') goto LAB_119a_59f7;
        if (local_a[-1] == '/') goto LAB_119a_59f7;
        if (local_a[-1] == ':') goto LAB_119a_59f7;
        *pcVar2 = '\\';
        _local_a = pcVar2;
        while( true ) {
          uVar5 = (undefined2)((ulong)_local_a >> 0x10);
          _local_a = (char *)CONCAT22(uVar5,local_a + 1);
          pcVar2 = _local_a;
LAB_119a_59f7:
          _local_a = pcVar2;
          if (*local_e == '\0') break;
          *_local_a = *local_e;
          local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
        }
        *_local_a = '\0';
        uVar3 = FUN_119a_5749(local_86);
      } while ((uVar3 & 0x118) != 0);
    }
    param_1 = local_86;
  }
  FUN_119a_57a5(param_1);
  return 0;
}


/* FUN_119a_5b80 @ 119a:5b80 */

char * __stdcall16far FUN_119a_5b80(char *param_1,char *param_2,undefined2 param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_8;
  
  if (DAT_1fe8_292a == '\0') {
    local_8 = (char *)((ulong)*(uint *)0x2c << 0x10);
    while (*local_8 != '\0') {
      do {
        pcVar2 = local_8;
        local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
      } while (*pcVar2 != '\0');
    }
    local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 3);
    pcVar4 = (char *)0x292a;
    do {
      pcVar2 = local_8;
      local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
      cVar1 = *pcVar2;
      pcVar3 = pcVar4 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar3;
    } while (cVar1 != '\0');
    for (; *pcVar3 != '\\'; pcVar3 = pcVar3 + -1) {
    }
    *pcVar3 = '\0';
  }
  for (pcVar4 = (char *)0x292a; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
  }
  if (pcVar4 + -0x292a < param_1) {
    local_8 = (char *)CONCAT22(param_3,param_2);
    pcVar3 = (char *)0x292a;
    do {
      pcVar2 = local_8;
      local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
      cVar1 = *pcVar3;
      *pcVar2 = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  return pcVar4 + -0x292a;
}


/* FUN_119a_5c62 @ 119a:5c62 */

void __cdecl16near FUN_119a_5c62(undefined2 *param_1,undefined2 *param_2,uint param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  puVar4 = (undefined2 *)param_2;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined2 *)param_1;
  for (uVar3 = param_3 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  if ((param_3 & 1) != 0) {
    *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
  }
  return;
}


/* FUN_119a_5c88 @ 119a:5c88 */

int __cdecl16near FUN_119a_5c88(undefined2 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_DS;
  
  iVar1 = *(int *)0x2a2c;
  pcVar2 = (char *)0x3c26;
  if (iVar1 + -0x3c26 != 0) {
    FUN_119a_5c62(0x3c26);
    *(undefined2 *)0x2a2c = 0x3c26;
    *(int *)0x2a2a = *(int *)0x2a2a - (iVar1 + -0x3c26);
  }
  if (*(uint *)0x2a2a < 0x3e26) {
    iVar1 = FUN_119a_5650(0x3e26 - *(int *)0x2a2a,*(undefined2 *)0x2a2a,unaff_DS,param_1);
    *(int *)0x2a2a = *(int *)0x2a2a + iVar1;
  }
  for (; ((*pcVar2 != '\n' && (*pcVar2 != '\r')) && (pcVar2 < (char *)*(undefined2 *)0x2a2a));
      pcVar2 = pcVar2 + 1) {
  }
  if (pcVar2 != (char *)*(undefined2 *)0x2a2a) {
    if ((*pcVar2 == '\r') && (pcVar2[1] == '\n')) {
      pcVar2 = pcVar2 + 2;
    }
    else {
      pcVar2 = pcVar2 + 1;
    }
  }
  *(undefined2 *)0x2a2c = pcVar2;
  if (pcVar2 == (char *)0x3e26) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)0x2a2c + -0x3c26;
  }
  return iVar1;
}


/* FUN_119a_5d2a @ 119a:5d2a */

bool __cdecl16near FUN_119a_5d2a(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_DS;
  
  iVar1 = *(int *)0x2a2c;
  iVar2 = FUN_119a_567a(iVar1 + -0x3c26,0x3c26,unaff_DS,param_1);
  return iVar2 == iVar1 + -0x3c26;
}


/* FUN_119a_5d58 @ 119a:5d58 */

char * __cdecl16near FUN_119a_5d58(char *param_1)

{
  undefined2 unaff_DS;
  
  for (; (((*param_1 == ' ' || (*param_1 == '\t')) || (*param_1 == '\r')) ||
         ((*param_1 == '\n' && (param_1 != (char *)*(undefined2 *)0x2a2c)))); param_1 = param_1 + 1)
  {
  }
  return param_1;
}


/* FUN_119a_5d81 @ 119a:5d81 */

int __cdecl16near FUN_119a_5d81(int param_1)

{
  undefined2 unaff_DS;
  
  for (; (param_1 != 0x3c26 &&
         ((((*(char *)(param_1 + -1) == ' ' || (*(char *)(param_1 + -1) == '\t')) ||
           (*(char *)(param_1 + -1) == '\r')) || (*(char *)(param_1 + -1) == '\n'))));
      param_1 = param_1 + -1) {
  }
  return param_1;
}


/* FUN_119a_5db2 @ 119a:5db2 */

undefined2 __cdecl16near FUN_119a_5db2(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  
  iVar3 = 0;
  if (0 < param_3) {
    do {
      pcVar2 = param_2;
      pcVar1 = param_1;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      cVar4 = *pcVar1;
      param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
      cVar5 = *pcVar2;
      if (('`' < cVar4) && (cVar4 < '{')) {
        cVar4 = cVar4 + -0x20;
      }
      if (('`' < cVar5) && (cVar5 < '{')) {
        cVar5 = cVar5 + -0x20;
      }
      if (cVar4 != cVar5) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return 1;
}


/* FUN_119a_5dfe @ 119a:5dfe */

undefined2 __cdecl16near FUN_119a_5dfe(undefined2 param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_DS;
  
  do {
    iVar4 = FUN_119a_5c88(param_1);
    if (iVar4 < 1) {
      return 0;
    }
    pcVar1 = (char *)FUN_119a_5d58(0x3c26);
    if ((pcVar1 != (char *)*(undefined2 *)0x2a2c) && (*pcVar1 == '[')) {
      uVar3 = *(uint *)0x2a2c;
      uVar2 = FUN_119a_5d58(pcVar1 + 1);
      for (; (0x3c26 < uVar3 && (*(char *)(uVar3 - 1) != ']')); uVar3 = uVar3 - 1) {
      }
      uVar3 = FUN_119a_5d81(uVar3 - 1);
      if (uVar2 < uVar3) {
        iVar4 = FUN_119a_5db2(uVar2);
        if ((iVar4 != 0) && (*(char *)((int)param_3 + (uVar3 - uVar2)) == '\0')) {
          return 1;
        }
      }
    }
    if (param_2 != -1) {
      FUN_119a_5d2a(param_2);
    }
  } while( true );
}


/* FUN_119a_5e8a @ 119a:5e8a */

undefined2 __cdecl16near FUN_119a_5e8a(undefined2 param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 unaff_DS;
  
  do {
    iVar3 = FUN_119a_5c88(param_1);
    if ((iVar3 < 1) ||
       ((pcVar1 = (char *)FUN_119a_5d58(0x3c26), pcVar1 != (char *)*(undefined2 *)0x2a2c &&
        (*pcVar1 == '[')))) {
      return 0;
    }
    if (*pcVar1 != ';') {
      for (pcVar2 = pcVar1; (pcVar2 != (char *)*(undefined2 *)0x2a2c && (*pcVar2 != '='));
          pcVar2 = pcVar2 + 1) {
      }
      if ((pcVar2 != (char *)*(undefined2 *)0x2a2c) &&
         (pcVar2 = (char *)FUN_119a_5d81(pcVar2), pcVar1 < pcVar2)) {
        iVar3 = FUN_119a_5db2(pcVar1);
        if ((iVar3 != 0) && (pcVar2[(int)param_3 - (int)pcVar1] == '\0')) {
          return 1;
        }
      }
    }
    if (param_2 != -1) {
      FUN_119a_5d2a(param_2);
    }
  } while( true );
}


/* FUN_119a_67a1 @ 119a:67a1 */

void __cdecl16near FUN_119a_67a1(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_ES;
  undefined1 in_CF;
  
  FUN_119a_30a6();
  if (!(bool)in_CF) {
    iVar2 = *(int *)*(undefined2 *)0x56;
    do {
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


/* FUN_119a_67ce @ 119a:67ce */

undefined2 __cdecl16near FUN_119a_67ce(void)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 in_AX;
  char *pcVar3;
  int iVar4;
  char *unaff_DI;
  char *pcVar5;
  int unaff_ES;
  undefined2 unaff_DS;
  
  if (unaff_ES != 0) {
    iVar4 = 0xff;
    pcVar3 = unaff_DI;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar1 = pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar1 != '\0');
    pcVar3 = pcVar3 + (-1 - (int)unaff_DI);
    pcVar5 = (char *)0x2a42;
    *(undefined1 *)0x2a41 = (char)pcVar3;
    for (; pcVar3 != (char *)0x0; pcVar3 = pcVar3 + -1) {
      pcVar2 = pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar1 = unaff_DI;
      unaff_DI = unaff_DI + 1;
      *pcVar2 = *pcVar1;
    }
  }
  return in_AX;
}


/* FUN_119a_67f9 @ 119a:67f9 */

void __cdecl16near FUN_119a_67f9(void)

{
  byte *pbVar1;
  byte bVar2;
  byte *unaff_SI;
  byte *pbVar3;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  pbVar3 = (byte *)0x2a41;
  do {
    pbVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    bVar2 = *pbVar1;
    if ((0x60 < bVar2) && (bVar2 < 0x7b)) {
      bVar2 = bVar2 - 0x20;
    }
    pbVar1 = pbVar3;
    pbVar3 = pbVar3 + 1;
    *pbVar1 = bVar2;
  } while (bVar2 != 0);
  return;
}


/* FUN_119a_6813 @ 119a:6813 */

void __cdecl16near FUN_119a_6813(void)

{
  byte bVar1;
  uint in_AX;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  byte *unaff_DI;
  int unaff_ES;
  undefined2 unaff_DS;
  
  if ((((in_AX & 0x8000) == 0) && (unaff_ES != 0)) &&
     (pbVar2 = (byte *)(in_AX + *(int *)0x56), *pbVar2 == *unaff_DI)) {
    uVar3 = (uint)*pbVar2;
    do {
      unaff_DI = unaff_DI + 1;
      pbVar2 = pbVar2 + 1;
      bVar1 = *pbVar2;
      bVar4 = *unaff_DI;
      if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
        bVar1 = bVar1 - 0x20;
      }
      if ((0x60 < bVar4) && (bVar4 < 0x7b)) {
        bVar4 = bVar4 - 0x20;
      }
    } while ((bVar1 == bVar4) && (uVar3 = uVar3 - 1, uVar3 != 0));
  }
  return;
}


/* FUN_119a_686c @ 119a:686c */

int FUN_119a_686c(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_DX;
  int extraout_DX_00;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  undefined2 unaff_DS;
  undefined4 uVar9;
  int local_6;
  
  iVar2 = FUN_119a_6996(0xf,0,1,0,param_5);
  if (iVar2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar3 = FUN_119a_6afa(iVar2,param_5);
    if (iVar3 == 0) {
      iVar4 = 0;
    }
    else {
      uVar9 = FUN_119a_6b8d(iVar3);
      iVar4 = (int)uVar9;
      if ((int)((ulong)uVar9 >> 0x10) != 0) {
        uVar9 = FUN_119a_6c55(iVar2,param_5);
        iVar2 = (int)uVar9;
        if ((int)((ulong)uVar9 >> 0x10) == 0) {
          piVar6 = (int *)0x0;
          local_6 = param_1;
          iVar4 = iVar2;
          if (param_2 == 0) {
LAB_119a_6917:
            if (param_4 == 0) {
LAB_119a_696a:
              piVar6 = (int *)0x0;
              do {
                if (*piVar6 == 0) break;
                if ((local_6 == piVar6[1]) && (param_3 == piVar6[2])) {
                  return param_3;
                }
                piVar6 = (int *)((int)piVar6 + *piVar6);
                iVar2 = iVar2 - *piVar6;
              } while (iVar2 != 0);
            }
            else {
              if (param_4 != 0) {
                FUN_119a_67f9();
                iVar4 = extraout_DX_00;
              }
              do {
                if (*piVar6 == 0) break;
                if ((piVar6[2] & 0x8000U) != 0) {
                  piVar8 = piVar6 + 3;
                  iVar5 = -1;
                  do {
                    if (iVar5 == 0) break;
                    iVar5 = iVar5 + -1;
                    piVar1 = piVar8;
                    piVar8 = (int *)((int)piVar8 + 1);
                  } while ((char)*piVar1 != '\0');
                  pcVar7 = (char *)0x2a41;
                  while (piVar1 = piVar8, (char)*piVar1 == *pcVar7) {
                    piVar8 = (int *)((int)piVar8 + 1);
                    pcVar7 = pcVar7 + 1;
                    if ((char)*piVar1 == '\0') {
                      param_3 = piVar6[2];
                      goto LAB_119a_696a;
                    }
                  }
                }
                piVar6 = (int *)((int)piVar6 + *piVar6);
                iVar4 = iVar4 - *piVar6;
              } while (iVar4 != 0);
            }
          }
          else {
            if (param_2 != 0) {
              FUN_119a_67f9();
              iVar4 = extraout_DX;
            }
            do {
              if (*piVar6 == 0) break;
              if ((piVar6[1] & 0x8000U) != 0) {
                piVar8 = piVar6 + 3;
                pcVar7 = (char *)0x2a41;
                while (piVar1 = piVar8, (char)*piVar1 == *pcVar7) {
                  piVar8 = (int *)((int)piVar8 + 1);
                  pcVar7 = pcVar7 + 1;
                  if ((char)*piVar1 == '\0') {
                    local_6 = piVar6[1];
                    goto LAB_119a_6917;
                  }
                }
              }
              piVar6 = (int *)((int)piVar6 + *piVar6);
              iVar4 = iVar4 - *piVar6;
            } while (iVar4 != 0);
          }
        }
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}


/* FUN_119a_6996 @ 119a:6996 */

void __stdcall16far
FUN_119a_6996(undefined2 param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  int in_CX;
  int iVar1;
  int *piVar2;
  undefined2 unaff_DS;
  ulong uVar3;
  int iVar4;
  undefined2 local_6;
  
  uVar3 = CONCAT22(param_1,param_3);
LAB_119a_69a6:
  param_1 = (undefined2)(uVar3 >> 0x10);
  param_3 = (undefined2)uVar3;
  if (param_5 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    iVar1 = *(int *)0x56;
    local_6 = unaff_DS;
    if (iVar1 == *(int *)0x58) {
      piVar2 = (int *)0x0;
    }
    else {
      iVar4 = param_5;
      FUN_119a_67ce();
      for (piVar2 = (int *)(iVar1 + 2); *piVar2 != 0; piVar2 = piVar2 + piVar2[1] * 6 + 4) {
        FUN_119a_6813();
        if (in_CX == 0) {
          if (*(char *)0x2a40 == '\x01') goto LAB_119a_6a1b;
          iVar1 = piVar2[1];
          piVar2 = piVar2 + 4;
          FUN_119a_67ce(iVar4);
          goto LAB_119a_6a0b;
        }
      }
      piVar2 = (int *)0x0;
    }
  }
  goto LAB_119a_6a1b;
  while( true ) {
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
LAB_119a_6a0b:
    FUN_119a_6813();
    if (in_CX == 0) goto LAB_119a_6a1b;
  }
  piVar2 = (int *)0x0;
LAB_119a_6a1b:
  if ((piVar2 != (int *)0x0) || (param_4 == 0 && param_2 == 0)) {
    return;
  }
  uVar3 = FUN_119a_686c(param_1,param_2,param_3,param_4,param_5);
  if ((int)uVar3 == 0) {
    return;
  }
  uVar3 = uVar3 & 0x7fff7fff;
  param_4 = 0;
  param_2 = 0;
  unaff_DS = local_6;
  goto LAB_119a_69a6;
}


/* FUN_119a_6ac0 @ 119a:6ac0 */

void __cdecl16near FUN_119a_6ac0(undefined2 param_1)

{
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  FUN_119a_dc4c(local_6,unaff_SS,param_1);
  return;
}


/* FUN_119a_6ad9 @ 119a:6ad9 */

void __cdecl16near FUN_119a_6ad9(undefined2 param_1)

{
  int unaff_DI;
  undefined2 unaff_ES;
  
  FUN_119a_6ac0(param_1);
  if (unaff_DI != 0) {
    *(undefined2 *)(unaff_DI + 8) = 0;
    *(undefined2 *)(unaff_DI + 10) = 0;
  }
  return;
}


/* FUN_119a_6afa @ 119a:6afa */

undefined2 __stdcall16far FUN_119a_6afa(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 8) == 0) {
      uVar3 = FUN_119a_6c55(param_1,param_2);
      iVar1 = FUN_119a_4368(uVar3,2);
      if (iVar1 != 0) {
        *(int *)(param_1 + 8) = iVar1;
        FUN_119a_dca4(param_1,param_2,iVar1);
      }
    }
    uVar2 = *(undefined2 *)(param_1 + 8);
  }
  return uVar2;
}


/* FUN_119a_6b56 @ 119a:6b56 */

int __cdecl16near FUN_119a_6b56(undefined2 param_1,int param_2,undefined2 param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  
  do {
    bVar3 = false;
    pcVar1 = (code *)swi(0x21);
    iVar2 = (*pcVar1)();
    if (bVar3) {
      return iVar2;
    }
    param_2 = param_2 + 8;
    bVar3 = param_4 != 0;
    param_4 = param_4 + -1;
  } while (bVar3);
  return param_2;
}


/* FUN_119a_6b8d @ 119a:6b8d */

void __stdcall16far FUN_119a_6b8d(int param_1)

{
  int unaff_DI;
  undefined2 unaff_ES;
  undefined1 uVar1;
  undefined2 uStack_16;
  int iStack_14;
  
  if (param_1 != 0) {
    FUN_119a_6ac0();
    uVar1 = 0;
    if (*(int *)(unaff_DI + 10) == 0) {
      FUN_119a_206d();
      FUN_119a_30a6();
      if ((!(bool)uVar1) && (FUN_119a_67a1(), !(bool)uVar1)) {
        iStack_14 = 0x119a;
        uStack_16 = 0x857c;
        FUN_119a_6c55();
        iStack_14 = param_1;
        FUN_119a_6b56();
        if (&uStack_16 < (undefined1 *)0xfff8) {
          *(undefined2 *)(unaff_DI + 10) = 1;
        }
        else {
          iStack_14 = -0x7a5e;
          FUN_119a_4535();
        }
      }
    }
    else {
      iStack_14 = -0x7aa0;
      FUN_119a_44b5();
    }
  }
  FUN_119a_20a2();
  return;
}


/* FUN_119a_6c55 @ 119a:6c55 */

long __stdcall16far FUN_119a_6c55(int param_1,undefined2 param_2)

{
  return (ulong)(uint)(1 << ((byte)*(undefined2 *)*(undefined2 *)0x56 & 0x1f)) *
         (ulong)*(uint *)(param_1 + 2);
}


/* FUN_119a_6c7e @ 119a:6c7e */

undefined4 FUN_119a_6c7e(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined2 in_BX;
  undefined2 in_stack_00000000;
  
  iVar3 = -1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar1 = param_1;
    param_1 = param_1 + 1;
  } while (*pcVar1 != '\0');
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  return CONCAT22(in_BX,in_stack_00000000);
}


/* FUN_119a_6de5 @ 119a:6de5 */

void __stdcall16far FUN_119a_6de5(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_6 [2];
  undefined2 uStack_4;
  
  if (param_1 == 2) {
    FUN_119a_dba0(local_6,unaff_SS,param_2);
    FUN_119a_daa6(&uStack_4,unaff_SS,param_2);
    FUN_119a_1295(&uStack_4,unaff_SS,uStack_4);
    uVar2 = (undefined2)((ulong)_local_6 >> 0x10);
    iVar1 = *(int *)((int)_local_6 + 2);
    do {
      *(undefined2 *)((int)_local_6 + 0x10) = 0;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


/* FUN_119a_704c @ 119a:704c */

int __cdecl16near
FUN_119a_704c(undefined1 *param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SI;
  int iVar3;
  int unaff_DI;
  undefined2 unaff_DS;
  bool bVar4;
  long lVar5;
  undefined4 uVar6;
  undefined2 local_4;
  
  lVar5 = 1;
  iVar3 = 1;
  if (param_4 < 2) goto LAB_119a_7085;
  do {
    do {
      iVar3 = iVar3 + 1;
      lVar5 = FUN_119a_e45a();
    } while (iVar3 < param_4);
LAB_119a_7085:
    uVar6 = FUN_119a_e45a();
    uVar2 = (int)((ulong)uVar6 >> 0x10) - (uint)((int)uVar6 == 0);
  } while ((uVar2 < param_3) || ((uVar2 == param_3 && ((int)uVar6 - 1U < param_2))));
  iVar3 = 0;
  while (local_4 = (undefined2)((ulong)lVar5 >> 0x10), lVar5 != 0) {
    iVar1 = FUN_119a_e351(param_3,lVar5,unaff_DI);
    *param_1 = *(undefined1 *)(param_6 + iVar1);
    param_1 = (undefined1 *)CONCAT22(param_1._2_2_,(undefined1 *)param_1 + 1);
    uVar6 = FUN_119a_e45a();
    bVar4 = param_2 < (uint)uVar6;
    param_2 = param_2 - (uint)uVar6;
    param_3 = (param_3 - (int)((ulong)uVar6 >> 0x10)) - (uint)bVar4;
    unaff_DI = param_5 >> 0xf;
    lVar5 = FUN_119a_e351(local_4,param_5,param_5 >> 0xf,unaff_SI);
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


/* FUN_119a_7105 @ 119a:7105 */

undefined1 * __cdecl16near
FUN_119a_7105(undefined2 *param_1,undefined2 param_2,int param_3,int param_4,uint param_5,
             int param_6,int param_7,int param_8,char param_9)

{
  undefined2 *puVar1;
  ulong uVar2;
  char *pcVar3;
  undefined2 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 *puVar11;
  undefined2 unaff_SS;
  bool bVar12;
  char local_22 [20];
  undefined2 *local_e;
  undefined2 uStack_c;
  undefined2 local_a;
  char *local_8;
  
  uVar10 = 10;
  iVar9 = 0;
  _local_8 = (char *)CONCAT22(unaff_SS,local_22);
  local_a = 0x2c40;
  local_e = param_1;
  uStack_c = param_2;
  if (param_6 == -1) {
    param_6 = 1;
  }
  if (param_9 != 'X') {
    if (param_9 == 'd') {
      if ((param_4 < 1) && (param_4 < 0)) {
        bVar12 = param_3 != 0;
        param_3 = -param_3;
        param_4 = -(uint)bVar12 - param_4;
        *_local_8 = '-';
        _local_8 = (char *)CONCAT22(unaff_SS,local_22 + 1);
        iVar9 = 1;
      }
      goto LAB_119a_71a1;
    }
    if (param_9 != 'x') goto LAB_119a_71a1;
    local_a = 0x2c51;
  }
  uVar10 = 0x10;
  if (param_8 != 0) {
    *_local_8 = '0';
    _local_8 = (char *)CONCAT22(unaff_SS,local_22 + 1);
    *_local_8 = param_9;
    _local_8 = (char *)CONCAT22(unaff_SS,local_22 + 2);
    iVar9 = 2;
  }
LAB_119a_71a1:
  pcVar3 = _local_8;
  uVar2 = (ulong)_local_8 >> 0x10;
  uVar4 = (int)uVar2;
  local_8 = (char *)pcVar3;
  pcVar5 = local_8;
  _local_8 = pcVar3;
  iVar6 = FUN_119a_704c(pcVar5,uVar4,param_3,param_4,param_6,uVar10,local_a);
  uVar7 = iVar6 + iVar9;
  if ((int)param_5 < (int)uVar7) {
    param_5 = uVar7;
  }
  if (0 < (int)param_5) {
    puVar11 = param_1;
    for (uVar8 = param_5 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
      puVar1 = puVar11;
      puVar11 = puVar11 + 1;
      *puVar1 = 0x2020;
    }
    if ((param_5 & 1) != 0) {
      *(undefined1 *)puVar11 = 0x20;
    }
  }
  if (param_7 == 0) {
    local_e = (undefined2 *)((int)param_1 + (param_5 - uVar7));
    uStack_c = param_2;
  }
  iVar9 = 0;
  if (0 < (int)uVar7) {
    do {
      *(char *)((int)local_e + iVar9) = local_22[iVar9];
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uVar7);
  }
  return (undefined1 *)CONCAT22(param_2,(undefined1 *)((int)param_1 + param_5));
}


/* FUN_119a_7223 @ 119a:7223 */

undefined4 __cdecl16near
FUN_119a_7223(undefined2 *param_1,undefined2 param_2,undefined4 param_3,uint param_4,uint param_5,
             int param_6,int param_7)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 *local_8;
  undefined1 local_3;
  
  local_3 = 0x20;
  local_8 = param_1;
  if (param_5 == 0xffff) {
    param_5 = 32000;
  }
  for (uVar4 = 0; uVar6 = (undefined2)((ulong)param_3 >> 0x10),
      *(char *)((int)param_3 + uVar4) != '\0'; uVar4 = uVar4 + 1) {
  }
  if ((int)param_5 < (int)uVar4) {
    uVar4 = param_5;
  }
  if (param_7 != 0) {
    local_3 = 0x30;
  }
  if ((int)param_4 < (int)uVar4) {
    param_4 = uVar4;
  }
  if (0 < (int)param_4) {
    puVar5 = param_1;
    for (uVar2 = param_4 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar1 = CONCAT11(local_3,local_3);
    }
    if ((param_4 & 1) != 0) {
      *(undefined1 *)puVar5 = local_3;
    }
  }
  if (param_6 == 0) {
    local_8 = (undefined2 *)((int)param_1 + (param_4 - uVar4));
  }
  iVar3 = 0;
  if (0 < (int)uVar4) {
    do {
      *(undefined1 *)((int)local_8 + iVar3) = *(undefined1 *)((int)param_3 + iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar4);
  }
  return CONCAT22(param_2,(int)param_1 + param_4);
}


/* FUN_119a_75dd @ 119a:75dd */

undefined2 __cdecl16near FUN_119a_75dd(int *param_1,uint param_2,int param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_DS;
  byte local_4;
  
  if ((param_2 & param_2 - 1) == 0) {
    iVar2 = FUN_119a_8140();
    if (iVar2 != 0) {
      iVar3 = FUN_119a_8140();
      if (iVar3 != 0) {
        *param_1 = (int)(param_1 + -0x1d) / 0x22;
        local_4 = (byte)((int)(param_1 + -0x1d) / 0x22);
        param_1[1] = 1 << (local_4 & 0x1f);
        param_1[4] = 0;
        param_1[3] = 0;
        param_1[6] = 0;
        param_1[5] = 0;
        param_1[9] = param_2 - 1;
        param_1[10] = param_3;
        param_1[0xb] = param_4;
        param_1[0xf] = iVar2;
        param_1[0x10] = iVar3;
        if ((*(int *)0x38 == 0) || (param_4 < *(uint *)(*(int *)0x38 + 0x16))) {
          param_1[0xc] = *(int *)0x38;
          *(undefined2 *)0x38 = param_1;
        }
        else {
          iVar4 = *(int *)0x38;
          while ((*(int *)(iVar4 + 0x18) != 0 &&
                 (*(uint *)(*(int *)(iVar4 + 0x18) + 0x16) < param_4))) {
            iVar4 = *(int *)(iVar4 + 0x18);
          }
          param_1[0xc] = *(int *)(iVar4 + 0x18);
          *(undefined2 *)(iVar4 + 0x18) = param_1;
        }
        *(undefined2 *)(iVar2 + 0x10) = 0;
        *(undefined2 *)(iVar3 + 0xe) = 0;
        *(int *)(iVar3 + 0x10) = iVar2;
        *(int *)(iVar2 + 0xe) = iVar3;
        *(undefined1 *)(iVar2 + 1) = 8;
        *(undefined1 *)(iVar3 + 1) = 9;
        *(undefined2 *)(iVar2 + 4) = 0;
        *(undefined2 *)(iVar2 + 2) = 0;
        *(undefined2 *)(iVar3 + 4) = 0;
        *(undefined2 *)(iVar3 + 2) = 0;
        *(undefined2 *)(iVar2 + 8) = 0;
        *(undefined2 *)(iVar2 + 6) = 0;
        *(undefined2 *)(iVar3 + 8) = 0;
        *(undefined2 *)(iVar3 + 6) = 0;
        *(undefined2 *)(iVar2 + 0xc) = 0;
        *(undefined2 *)(iVar2 + 10) = 0;
        *(undefined2 *)(iVar3 + 0xc) = 0;
        *(undefined2 *)(iVar3 + 10) = 0;
        return 0;
      }
      FUN_119a_8187(iVar2);
    }
    uVar1 = 3;
  }
  else {
    uVar1 = 0x1a;
  }
  return uVar1;
}


/* FUN_119a_7709 @ 119a:7709 */

/* FUN_119a_77de @ 119a:77de */

undefined2 __cdecl16near
FUN_119a_77de(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 unaff_DS;
  
  if (((param_2 & *(uint *)(param_1 + 0x12)) == 0) && ((param_4 & *(uint *)(param_1 + 0x12)) == 0))
  {
    iVar4 = FUN_119a_8140();
    if (iVar4 != 0) {
      iVar5 = FUN_119a_812f();
      if (iVar5 == 0) {
        FUN_119a_8187(iVar4);
      }
      else {
        iVar6 = FUN_119a_812f();
        if (iVar6 == 0) {
          FUN_119a_8187(iVar4);
          iVar6 = iVar5;
        }
        else {
          iVar7 = FUN_119a_812f();
          if (iVar7 != 0) {
            puVar1 = (uint *)(param_1 + 6);
            uVar2 = *puVar1;
            *puVar1 = *puVar1 + param_4;
            *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_5 + (uint)CARRY2(uVar2,param_4);
            puVar1 = (uint *)(param_1 + 10);
            uVar2 = *puVar1;
            *puVar1 = *puVar1 + param_4;
            *(int *)(param_1 + 0xc) =
                 *(int *)(param_1 + 0xc) + param_5 + (uint)CARRY2(uVar2,param_4);
            *(undefined1 *)(iVar4 + 1) = 0;
            *(int *)(iVar4 + 4) = param_3;
            *(uint *)(iVar4 + 2) = param_2;
            *(int *)(iVar4 + 8) = param_5;
            *(uint *)(iVar4 + 6) = param_4;
            *(int *)(iVar4 + 0xc) = param_5;
            *(uint *)(iVar4 + 10) = param_4;
            *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x10);
            *(undefined2 *)(iVar4 + 0xe) = *(undefined2 *)(param_1 + 0x20);
            *(int *)(*(int *)(iVar4 + 0xe) + 0x10) = iVar4;
            *(int *)(*(int *)(iVar4 + 0x10) + 0xe) = iVar4;
            *(int *)(iVar4 + 0x1a) = param_1;
            *(int *)(iVar4 + 0x12) = iVar6;
            *(int *)(iVar4 + 0x16) = iVar6;
            *(int *)(iVar4 + 0x14) = iVar7;
            *(undefined2 *)(iVar6 + 0x14) = 0;
            *(undefined2 *)(iVar6 + 0x10) = 0;
            *(int *)(iVar6 + 0x12) = iVar5;
            *(int *)(iVar6 + 0xe) = iVar5;
            *(undefined2 *)(iVar7 + 0x12) = 0;
            *(undefined2 *)(iVar7 + 0xe) = 0;
            *(int *)(iVar7 + 0x14) = iVar5;
            *(int *)(iVar7 + 0x10) = iVar5;
            *(undefined1 *)(iVar7 + 1) = 9;
            *(undefined1 *)(iVar6 + 1) = 8;
            *(int *)(iVar6 + 4) = param_3;
            *(uint *)(iVar6 + 2) = param_2;
            *(undefined2 *)(iVar6 + 8) = 0;
            *(undefined2 *)(iVar6 + 6) = 0;
            *(int *)(iVar7 + 4) = param_3 + param_5 + (uint)CARRY2(param_2,param_4);
            *(int *)(iVar7 + 2) = param_2 + param_4;
            *(undefined2 *)(iVar7 + 8) = 0;
            *(undefined2 *)(iVar7 + 6) = 0;
            *(int *)(iVar6 + 0x16) = iVar4;
            *(int *)(iVar7 + 0x16) = iVar4;
            *(undefined2 *)(iVar6 + 10) = 0;
            uVar3 = *(undefined2 *)(param_1 + 2);
            *(undefined2 *)(iVar6 + 0xc) = uVar3;
            *(undefined2 *)(iVar7 + 10) = uVar3;
            *(undefined2 *)(iVar7 + 0xc) = uVar3;
            *(int *)(iVar5 + 4) = param_3;
            *(uint *)(iVar5 + 2) = param_2;
            *(int *)(iVar5 + 8) = param_5;
            *(uint *)(iVar5 + 6) = param_4;
            *(undefined1 *)(iVar5 + 1) = 0;
            uVar3 = *(undefined2 *)(param_1 + 2);
            *(undefined2 *)(iVar5 + 10) = uVar3;
            *(undefined2 *)(iVar5 + 0xc) = uVar3;
            *(int *)(iVar5 + 0xe) = iVar7;
            *(int *)(iVar5 + 0x10) = iVar6;
            *(int *)(iVar5 + 0x12) = iVar7;
            *(int *)(iVar5 + 0x14) = iVar6;
            *(int *)(iVar5 + 0x16) = iVar4;
            return 0;
          }
          FUN_119a_8187(iVar4);
          FUN_119a_816c(iVar5);
        }
        FUN_119a_816c(iVar6);
      }
    }
    uVar3 = 3;
  }
  else {
    uVar3 = 0x1a;
  }
  return uVar3;
}


/* FUN_119a_7986 @ 119a:7986 */

void __cdecl16near
FUN_119a_7986(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  FUN_119a_77de(param_1 * 0x22 + 0x3a,param_2,param_3,param_4,param_5);
  return;
}


/* FUN_119a_79b9 @ 119a:79b9 */

void __cdecl16near FUN_119a_79b9(void)

{
  return;
}


/* FUN_119a_79be @ 119a:79be */

/* WARNING: Removing unreachable block (ram,0x000193b1) */

int __cdecl16near
FUN_119a_79be(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,code *param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,uint param_11,undefined2 param_12)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined2 *puVar11;
  undefined2 unaff_DS;
  long lVar12;
  undefined2 *local_e;
  undefined2 local_c;
  undefined4 local_a;
  
  local_c = 0;
  local_e = (undefined2 *)0x0;
  (*param_6)(param_7,param_8,&local_e);
  lVar12 = FUN_119a_e45a();
  local_a = lVar12 + 0x2a2;
  if (CONCAT22(param_10,param_9) < local_a) {
    iVar7 = 1;
  }
  else {
    puVar11 = local_e;
    for (iVar8 = 0x151; iVar8 != 0; iVar8 = iVar8 + -1) {
      puVar3 = puVar11;
      puVar11 = puVar11 + 1;
      *puVar3 = 0;
    }
    *(undefined2 *)0x40c8 = local_c;
    uVar2 = *(undefined2 *)0x40c8;
    iVar8 = param_1 * 0x22;
    *(undefined1 *)0x1 = 0x4d;
    *(undefined1 *)0x0 = 0x4d;
    *(undefined1 *)0x2 = 0x68;
    *(undefined1 *)0x3 = 0x65;
    *(undefined1 *)0x4 = 0x61;
    *(undefined1 *)0x5 = 100;
    *(undefined2 *)0xe = unaff_DS;
    *(undefined2 *)0x20 = 0x232;
    *(int *)0x22 = param_11 * 0x1c + 0x216;
    *(undefined2 *)0x26 = param_12;
    *(int *)0x2c = 1 << ((byte)param_1 & 0x1f);
    *(undefined2 *)0x28 = 0x216;
    *(int *)0x24 = param_11 - 1;
    uVar9 = 1;
    if (1 < param_11) {
      do {
        *(int *)(uVar9 * 0x1c + 0x218) = (uVar9 + 1) * 0x1c + 0x216;
        *(undefined1 *)(uVar9 * 0x1c + 0x216) = 0;
        uVar9 = uVar9 + 1;
      } while (uVar9 < param_11);
    }
    *(undefined2 *)((param_11 - 1) * 0x1c + 0x218) = 0;
    *(undefined2 *)0x38 = 0;
    iVar7 = FUN_119a_75dd(iVar8 + 0x3a,param_2,param_3,param_4);
    if (iVar7 == 0) {
      iVar7 = FUN_119a_77de(iVar8 + 0x3a,param_7,param_8,param_9,param_10);
      if (iVar7 == 0) {
        *(undefined2 *)(iVar8 + 0x3e) = 0;
        *(undefined2 *)0x8 = param_5;
        *(undefined2 *)0xa = param_6;
        *(undefined2 *)0xc = 0x94b7;
        iVar7 = *(int *)(*(int *)(iVar8 + 0x58) + 0xe);
        iVar4 = *(int *)(*(int *)(iVar7 + 0x12) + 0xe);
        *(int *)0x2a = param_1;
        *(undefined1 *)0x216 = 1;
        *(undefined1 *)0x217 = 2;
        *(int *)0x220 = 1 << ((byte)param_1 & 0x1f);
        *(int *)0x222 = 1 << ((byte)param_1 & 0x1f);
        *(int *)0x224 = iVar4;
        *(undefined2 *)0x226 = *(undefined2 *)(iVar4 + 0x10);
        *(undefined2 *)0x228 = 0xffff;
        *(undefined2 *)0x22a = 0xffff;
        *(undefined2 *)(*(int *)(iVar7 + 0x12) + 0xe) = 0x216;
        *(undefined2 *)(iVar4 + 0x10) = 0x216;
        *(int *)0x22c = iVar7;
        uVar5 = *(undefined2 *)(iVar4 + 2);
        *(undefined2 *)0x21a = *(undefined2 *)(iVar4 + 4);
        *(undefined2 *)0x218 = uVar5;
        *(int *)0x21e = local_a._2_2_;
        *(uint *)0x21c = (uint)local_a;
        uVar6 = *(uint *)(iVar8 + 0x4c);
        uVar10 = (uint)local_a + *(uint *)(iVar8 + 0x4c) & ~*(uint *)(iVar8 + 0x4c);
        puVar1 = (uint *)(iVar4 + 6);
        uVar9 = *puVar1;
        *puVar1 = *puVar1 - uVar10;
        *(int *)(iVar4 + 8) =
             (*(int *)(iVar4 + 8) - (local_a._2_2_ + (uint)CARRY2((uint)local_a,uVar6))) -
             (uint)(uVar9 < uVar10);
        uVar6 = *(uint *)(iVar8 + 0x4c);
        uVar10 = (uint)local_a + *(uint *)(iVar8 + 0x4c) & ~*(uint *)(iVar8 + 0x4c);
        puVar1 = (uint *)(iVar4 + 2);
        uVar9 = *puVar1;
        *puVar1 = *puVar1 + uVar10;
        *(int *)(iVar4 + 4) =
             *(int *)(iVar4 + 4) + local_a._2_2_ + (uint)CARRY2((uint)local_a,uVar6) +
             (uint)CARRY2(uVar9,uVar10);
        uVar6 = *(uint *)(iVar8 + 0x4c);
        uVar10 = (uint)local_a + *(uint *)(iVar8 + 0x4c) & ~*(uint *)(iVar8 + 0x4c);
        puVar1 = (uint *)(iVar7 + 10);
        uVar9 = *puVar1;
        *puVar1 = *puVar1 - uVar10;
        *(int *)(iVar7 + 0xc) =
             (*(int *)(iVar7 + 0xc) - (local_a._2_2_ + (uint)CARRY2((uint)local_a,uVar6))) -
             (uint)(uVar9 < uVar10);
        uVar6 = *(uint *)(iVar8 + 0x4c);
        uVar10 = (uint)local_a + *(uint *)(iVar8 + 0x4c) & ~*(uint *)(iVar8 + 0x4c);
        puVar1 = (uint *)(iVar8 + 0x44);
        uVar9 = *puVar1;
        *puVar1 = *puVar1 - uVar10;
        *(int *)(iVar8 + 0x46) =
             (*(int *)(iVar8 + 0x46) - (local_a._2_2_ + (uint)CARRY2((uint)local_a,uVar6))) -
             (uint)(uVar9 < uVar10);
        return 0;
      }
    }
  }
  return iVar7;
}


/* FUN_119a_7c2e @ 119a:7c2e */

undefined2 __cdecl16near FUN_119a_7c2e(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined2 unaff_DS;
  
  iVar4 = *(int *)(param_1 + 0x1a);
  if ((param_2 & *(uint *)(iVar4 + 0x12)) == 0) {
    iVar7 = FUN_119a_81f5(param_1);
    if (iVar7 == 0) {
      if ((*(uint *)(param_1 + 8) != param_3) || (*(uint *)(param_1 + 6) != param_2)) {
        if ((param_3 < *(uint *)(param_1 + 8)) ||
           ((param_3 <= *(uint *)(param_1 + 8) && (param_2 <= *(uint *)(param_1 + 6))))) {
          uVar10 = *(uint *)(param_1 + 6) - param_2;
          uVar9 = (*(int *)(param_1 + 8) - param_3) - (uint)(*(uint *)(param_1 + 6) < param_2);
          if ((*(uint *)(param_1 + 0xc) <= uVar9) &&
             ((*(uint *)(param_1 + 0xc) < uVar9 || (*(uint *)(param_1 + 10) < uVar10)))) {
            FUN_119a_8309(uVar10,uVar9,param_1,0x3fff,0x3fff);
            if ((*(uint *)(param_1 + 0xc) <= uVar9) &&
               ((*(uint *)(param_1 + 0xc) < uVar9 || (*(uint *)(param_1 + 10) < uVar10)))) {
              return 1;
            }
          }
          iVar7 = FUN_119a_9b1e(param_1,*(uint *)(param_1 + 10) + 1,
                                *(int *)(param_1 + 0xc) + (uint)(0xfffe < *(uint *)(param_1 + 10)));
          puVar1 = (uint *)(iVar7 + 6);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 - uVar10;
          *(int *)(iVar7 + 8) = (*(int *)(iVar7 + 8) - uVar9) - (uint)(uVar3 < uVar10);
          puVar1 = (uint *)(iVar4 + 6);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 - uVar10;
          *(int *)(iVar4 + 8) = (*(int *)(iVar4 + 8) - uVar9) - (uint)(uVar3 < uVar10);
          puVar1 = (uint *)(iVar4 + 10);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 - uVar10;
          *(int *)(iVar4 + 0xc) = (*(int *)(iVar4 + 0xc) - uVar9) - (uint)(uVar3 < uVar10);
          puVar1 = (uint *)(param_1 + 6);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 - uVar10;
          *(int *)(param_1 + 8) = (*(int *)(param_1 + 8) - uVar9) - (uint)(uVar3 < uVar10);
          puVar1 = (uint *)(param_1 + 10);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 - uVar10;
          *(int *)(param_1 + 0xc) = (*(int *)(param_1 + 0xc) - uVar9) - (uint)(uVar3 < uVar10);
          iVar4 = *(int *)(param_1 + 0x14);
          puVar1 = (uint *)(iVar4 + 2);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 - uVar10;
          piVar2 = (int *)(iVar4 + 4);
          *piVar2 = (*piVar2 - uVar9) - (uint)(uVar3 < uVar10);
        }
        else {
          uVar9 = param_2 - *(uint *)(param_1 + 6);
          iVar7 = (param_3 - *(int *)(param_1 + 8)) - (uint)(param_2 < *(uint *)(param_1 + 6));
          if (*(char *)(*(int *)(*(int *)(param_1 + 0x14) + 0x10) + 1) == '\0') {
            iVar8 = *(int *)(*(int *)(param_1 + 0x14) + 0x10);
            puVar1 = (uint *)(iVar8 + 6);
            uVar10 = *puVar1;
            *puVar1 = *puVar1 + uVar9;
            piVar2 = (int *)(iVar8 + 8);
            *piVar2 = *piVar2 + iVar7 + (uint)CARRY2(uVar10,uVar9);
          }
          else {
            iVar8 = FUN_119a_812f();
            if (iVar8 == 0) {
              return 3;
            }
            iVar5 = *(int *)(param_1 + 0x14);
            *(undefined2 *)(iVar8 + 0x10) = *(undefined2 *)(iVar5 + 0x10);
            *(undefined2 *)(iVar8 + 0xe) = *(undefined2 *)(param_1 + 0x14);
            *(int *)(*(int *)(iVar5 + 0x10) + 0xe) = iVar8;
            iVar5 = *(int *)(param_1 + 0x14);
            *(int *)(iVar5 + 0x10) = iVar8;
            *(undefined2 *)(iVar8 + 0x14) = *(undefined2 *)(iVar5 + 0x14);
            *(undefined2 *)(iVar8 + 0x12) = *(undefined2 *)(param_1 + 0x14);
            *(int *)(*(int *)(iVar5 + 0x14) + 0x12) = iVar8;
            iVar5 = *(int *)(param_1 + 0x14);
            *(int *)(iVar5 + 0x14) = iVar8;
            uVar6 = *(undefined2 *)(iVar5 + 2);
            *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar5 + 4);
            *(undefined2 *)(iVar8 + 2) = uVar6;
            *(int *)(iVar8 + 8) = iVar7;
            *(uint *)(iVar8 + 6) = uVar9;
            *(undefined1 *)(iVar8 + 1) = 0;
            uVar6 = *(undefined2 *)(iVar4 + 2);
            *(undefined2 *)(iVar8 + 10) = uVar6;
            *(undefined2 *)(iVar8 + 0xc) = uVar6;
            *(int *)(iVar8 + 0x16) = param_1;
          }
          puVar1 = (uint *)(iVar4 + 6);
          uVar10 = *puVar1;
          *puVar1 = *puVar1 + uVar9;
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + iVar7 + (uint)CARRY2(uVar10,uVar9);
          puVar1 = (uint *)(iVar4 + 10);
          uVar10 = *puVar1;
          *puVar1 = *puVar1 + uVar9;
          *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + iVar7 + (uint)CARRY2(uVar10,uVar9);
          puVar1 = (uint *)(param_1 + 6);
          uVar10 = *puVar1;
          *puVar1 = *puVar1 + uVar9;
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar7 + (uint)CARRY2(uVar10,uVar9);
          puVar1 = (uint *)(param_1 + 10);
          uVar10 = *puVar1;
          *puVar1 = *puVar1 + uVar9;
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar7 + (uint)CARRY2(uVar10,uVar9);
          iVar4 = *(int *)(param_1 + 0x14);
          puVar1 = (uint *)(iVar4 + 2);
          uVar10 = *puVar1;
          *puVar1 = *puVar1 + uVar9;
          piVar2 = (int *)(iVar4 + 4);
          *piVar2 = *piVar2 + iVar7 + (uint)CARRY2(uVar10,uVar9);
        }
      }
      uVar6 = 0;
    }
    else {
      uVar6 = 0x12;
    }
  }
  else {
    uVar6 = 0x1a;
  }
  return uVar6;
}


/* FUN_119a_7df8 @ 119a:7df8 */

int __cdecl16near
FUN_119a_7df8(int param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x40c8;
  iVar2 = *(int *)(*(int *)(param_1 * 0x22 + 0x58) + 0xe);
  do {
    iVar3 = 0;
    if (*(int *)(param_1 * 0x22 + 0x5a) == iVar2) {
LAB_119a_7e38:
      if (iVar3 == 0) {
        iVar2 = 0x12;
      }
      else {
        iVar2 = FUN_119a_7c2e(iVar3,param_4,param_5);
        if (iVar2 == 1) {
          iVar2 = FUN_119a_7c2e(iVar3,*(uint *)(iVar3 + 6) - *(uint *)(iVar3 + 10),
                                (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 0xc)) -
                                (uint)(*(uint *)(iVar3 + 6) < *(uint *)(iVar3 + 10)));
        }
      }
      return iVar2;
    }
    if ((*(int *)(iVar2 + 4) == param_3) && (*(int *)(iVar2 + 2) == param_2)) {
      iVar3 = iVar2;
      goto LAB_119a_7e38;
    }
    iVar2 = *(int *)(iVar2 + 0xe);
  } while( true );
}


/* FUN_119a_7e7a @ 119a:7e7a */

int __cdecl16near FUN_119a_7e7a(int param_1)

{
  int iVar1;
  undefined2 unaff_DS;
  
  iVar1 = FUN_119a_7c2e(param_1,0,0);
  if (iVar1 == 0) {
    if ((*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) &&
       (*(int *)(param_1 + 10) == *(int *)(param_1 + 6))) {
      *(undefined2 *)(*(int *)(param_1 + 0x10) + 0xe) = *(undefined2 *)(param_1 + 0xe);
      *(undefined2 *)(*(int *)(param_1 + 0xe) + 0x10) = *(undefined2 *)(param_1 + 0x10);
      FUN_119a_816c(*(undefined2 *)(param_1 + 0x12));
      FUN_119a_816c(*(undefined2 *)(param_1 + 0x14));
      FUN_119a_816c(*(undefined2 *)(*(int *)(param_1 + 0x12) + 0xe));
      FUN_119a_8187(param_1);
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}


/* FUN_119a_7edf @ 119a:7edf */

undefined2 __cdecl16near FUN_119a_7edf(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x40c8;
  iVar3 = *(int *)(*(int *)(param_1 * 0x22 + 0x58) + 0xe);
  do {
    iVar2 = 0;
    if (*(int *)(param_1 * 0x22 + 0x5a) == iVar3) {
LAB_119a_7f1e:
      if (iVar2 == 0) {
        uVar1 = 0x12;
      }
      else {
        uVar1 = FUN_119a_7e7a(iVar2);
      }
      return uVar1;
    }
    if ((*(int *)(iVar3 + 4) == param_3) && (*(int *)(iVar3 + 2) == param_2)) {
      iVar2 = iVar3;
      goto LAB_119a_7f1e;
    }
    iVar3 = *(int *)(iVar3 + 0xe);
  } while( true );
}


/* FUN_119a_7f3b @ 119a:7f3b */

undefined2 __cdecl16near FUN_119a_7f3b(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_DS;
  
  param_1 = param_1 * 0x22;
  uVar1 = *(undefined2 *)0x40c8;
  if (*(int *)(*(int *)(param_1 + 0x58) + 0xe) == *(int *)(param_1 + 0x5a)) {
    *(undefined2 *)(param_1 + 0x3c) = 0;
    *(undefined2 *)(param_1 + 0x3e) = 0;
    FUN_119a_8187(*(undefined2 *)(param_1 + 0x58));
    FUN_119a_8187(*(undefined2 *)(param_1 + 0x5a));
    if (*(int *)0x38 == param_1 + 0x3a) {
      *(undefined2 *)0x38 = *(undefined2 *)(param_1 + 0x52);
    }
    else {
      for (iVar2 = *(int *)0x38; *(int *)(iVar2 + 0x18) != param_1 + 0x3a;
          iVar2 = *(int *)(iVar2 + 0x18)) {
      }
      *(undefined2 *)(iVar2 + 0x18) = *(undefined2 *)(param_1 + 0x52);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* FUN_119a_7faa @ 119a:7faa */

int __cdecl16near FUN_119a_7faa(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined2 unaff_DS;
  
  uVar1 = (uint)-*(int *)0x22 / 0x1c;
  if (*(uint *)0x26 < uVar1) {
    uVar1 = *(uint *)0x26;
  }
  if (uVar1 == 0) {
    for (iVar2 = *(int *)0x38; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      for (iVar3 = *(int *)(*(int *)(iVar2 + 0x1e) + 0xe); *(int *)(iVar2 + 0x20) != iVar3;
          iVar3 = *(int *)(iVar3 + 0xe)) {
        FUN_119a_9b1e(iVar3,*(undefined2 *)(iVar3 + 6),*(undefined2 *)(iVar3 + 8));
      }
    }
    iVar2 = 3;
  }
  else {
    iVar2 = FUN_119a_8cc0(0x216,*(int *)0x22 + uVar1 * 0x1c,0,1 << (*(byte *)0x2a & 0x1f),
                          1 << (*(byte *)0x2a & 0x1f));
    if (iVar2 == 0) {
      puVar5 = (undefined1 *)*(undefined2 *)0x22;
      iVar2 = 0;
      if (0 < (int)uVar1) {
        do {
          *puVar5 = 0;
          *(undefined1 **)(puVar5 + 2) = puVar5 + 0x1c;
          iVar2 = iVar2 + 1;
          puVar5 = puVar5 + 0x1c;
        } while (iVar2 < (int)uVar1);
      }
      *(undefined2 *)(*(int *)0x22 + uVar1 * 0x1c + -0x1a) = *(undefined2 *)0x20;
      *(undefined2 *)0x20 = *(undefined2 *)0x22;
      *(int *)0x22 = *(int *)0x22 + uVar1 * 0x1c;
      *(int *)0x24 = *(int *)0x24 + uVar1;
      iVar2 = 0;
    }
    else {
      for (iVar3 = *(int *)0x38; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
        for (iVar4 = *(int *)(*(int *)(iVar3 + 0x1e) + 0xe); *(int *)(iVar3 + 0x20) != iVar4;
            iVar4 = *(int *)(iVar4 + 0xe)) {
          FUN_119a_9b1e(iVar4,*(undefined2 *)(iVar4 + 6),*(undefined2 *)(iVar4 + 8));
        }
      }
    }
  }
  return iVar2;
}


/* FUN_119a_80b3 @ 119a:80b3 */

int __cdecl16near FUN_119a_80b3(int param_1)

{
  int iVar1;
  undefined2 unaff_DS;
  
  do {
    if (param_1 <= *(int *)0x24) goto LAB_119a_80c3;
    iVar1 = FUN_119a_7faa();
  } while (iVar1 == 0);
  if (param_1 <= *(int *)0x24) {
LAB_119a_80c3:
    iVar1 = 0;
  }
  return iVar1;
}


/* FUN_119a_80df @ 119a:80df */

undefined4 __cdecl16near FUN_119a_80df(void)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x40c8;
  FUN_119a_80b3(0xf);
  return CONCAT22(*(undefined2 *)0x21e,*(undefined2 *)0x21c);
}


/* FUN_119a_8108 @ 119a:8108 */

int __cdecl16near FUN_119a_8108(void)

{
  int iVar1;
  undefined2 unaff_DS;
  
  iVar1 = *(int *)0x20;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(undefined2 *)0x20 = *(undefined2 *)(*(int *)0x20 + 2);
    *(int *)0x24 = *(int *)0x24 + -1;
  }
  return iVar1;
}


/* FUN_119a_812f @ 119a:812f */

undefined1 * __cdecl16near FUN_119a_812f(void)

{
  undefined1 *puVar1;
  undefined2 unaff_DS;
  
  puVar1 = (undefined1 *)FUN_119a_8108();
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 1;
  }
  return puVar1;
}


/* FUN_119a_8140 @ 119a:8140 */

undefined1 * __cdecl16near FUN_119a_8140(void)

{
  undefined1 *puVar1;
  undefined2 unaff_DS;
  
  puVar1 = (undefined1 *)FUN_119a_8108();
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 2;
  }
  return puVar1;
}


/* FUN_119a_8151 @ 119a:8151 */

void __cdecl16near FUN_119a_8151(undefined1 *param_1)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)0x20;
  *param_1 = 0;
  *(undefined2 *)0x20 = param_1;
  *(int *)0x24 = *(int *)0x24 + 1;
  return;
}


/* FUN_119a_816c @ 119a:816c */

undefined2 __cdecl16near FUN_119a_816c(char *param_1)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  if (*param_1 == '\x01') {
    FUN_119a_8151(param_1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x12;
  }
  return uVar1;
}


/* FUN_119a_8187 @ 119a:8187 */

undefined2 __cdecl16near FUN_119a_8187(char *param_1)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  if (*param_1 == '\x02') {
    FUN_119a_8151(param_1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x12;
  }
  return uVar1;
}


/* FUN_119a_81a2 @ 119a:81a2 */

undefined2 __cdecl16near FUN_119a_81a2(uint param_1)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  if (((param_1 < 0x216) || (*(uint *)0x22 <= param_1)) || ((param_1 - 0x216) % 0x1c != 0)) {
    uVar1 = 0x12;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* FUN_119a_81d6 @ 119a:81d6 */

undefined2 __cdecl16near FUN_119a_81d6(char *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  iVar1 = FUN_119a_81a2(param_1);
  if ((iVar1 == 0) && (*param_1 == '\x01')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x12;
  }
  return uVar2;
}


/* FUN_119a_81f5 @ 119a:81f5 */

undefined2 __cdecl16near FUN_119a_81f5(char *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  iVar1 = FUN_119a_81a2(param_1);
  if ((iVar1 == 0) && (*param_1 == '\x02')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x12;
  }
  return uVar2;
}


/* FUN_119a_8214 @ 119a:8214 */

void __cdecl16near FUN_119a_8214(int param_1,int param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  undefined2 unaff_DS;
  
  iVar3 = *(int *)(param_1 + 0x16);
  iVar4 = *(int *)(iVar3 + 0x1a);
  iVar6 = param_4 + (uint)CARRY2(param_3,*(uint *)(iVar4 + 0x12));
  uVar7 = param_3 + *(uint *)(iVar4 + 0x12) & ~*(uint *)(iVar4 + 0x12);
  uVar5 = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)(param_2 + 2) = uVar5;
  *(int *)(param_2 + 8) = param_4;
  *(uint *)(param_2 + 6) = param_3;
  puVar1 = (uint *)(param_1 + 6);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - uVar7;
  *(int *)(param_1 + 8) = (*(int *)(param_1 + 8) - iVar6) - (uint)(uVar2 < uVar7);
  puVar1 = (uint *)(param_1 + 2);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar7;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar6 + (uint)CARRY2(uVar2,uVar7);
  *(int *)(param_2 + 0x16) = iVar3;
  *(undefined2 *)(param_2 + 0x10) = *(undefined2 *)(param_1 + 0x10);
  *(int *)(param_2 + 0xe) = param_1;
  *(int *)(*(int *)(param_1 + 0x10) + 0xe) = param_2;
  *(int *)(param_1 + 0x10) = param_2;
  if (*(int *)(param_1 + 10) != 0) {
    puVar1 = (uint *)(iVar3 + 10);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 - uVar7;
    *(int *)(iVar3 + 0xc) = (*(int *)(iVar3 + 0xc) - iVar6) - (uint)(uVar2 < uVar7);
    puVar1 = (uint *)(iVar4 + 10);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 - uVar7;
    *(int *)(iVar4 + 0xc) = (*(int *)(iVar4 + 0xc) - iVar6) - (uint)(uVar2 < uVar7);
    if (*(int *)(iVar4 + 2) < *(int *)(param_2 + 10)) {
      puVar1 = (uint *)(iVar4 + 0xe);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar7;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + iVar6 + (uint)CARRY2(uVar2,uVar7);
    }
  }
  if (*(int *)(param_1 + 6) == 0 && *(int *)(param_1 + 8) == 0) {
    *(undefined2 *)(*(int *)(param_1 + 0x10) + 0xe) = *(undefined2 *)(param_1 + 0xe);
    *(undefined2 *)(*(int *)(param_1 + 0xe) + 0x10) = *(undefined2 *)(param_1 + 0x10);
    *(undefined2 *)(param_1 + 0xe) = 0xffff;
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x12) = *(undefined2 *)(param_1 + 0x12);
    *(undefined2 *)(*(int *)(param_1 + 0x12) + 0x14) = *(undefined2 *)(param_1 + 0x14);
    *(undefined2 *)(param_1 + 0x12) = 0xffff;
    *(undefined2 *)(param_1 + 0x14) = 0xffff;
    FUN_119a_816c(param_1);
  }
  return;
}


/* FUN_119a_8309 @ 119a:8309 */

void __cdecl16near
FUN_119a_8309(uint param_1,uint param_2,int param_3,uint param_4,undefined2 param_5)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 unaff_DS;
  int local_a;
  int local_8;
  
  iVar4 = *(int *)(param_3 + 0xc);
  uVar5 = *(uint *)(param_3 + 10);
  *(undefined1 *)(param_3 + 1) = 1;
  iVar6 = *(int *)(param_3 + 0x1a);
  puVar1 = (uint *)(iVar6 + 10);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 - uVar5;
  piVar2 = (int *)(iVar6 + 0xc);
  *piVar2 = (*piVar2 - iVar4) - (uint)(uVar3 < uVar5);
  if ((*(uint *)(param_3 + 0xc) <= param_2) &&
     ((*(uint *)(param_3 + 0xc) < param_2 || (uVar5 < param_1)))) {
    local_8 = *(int *)(param_3 + 0x18);
    iVar6 = FUN_119a_81d6(local_8);
    if ((iVar6 != 0) || (*(int *)(local_8 + 0x16) != param_3)) {
      local_8 = *(int *)(*(int *)(param_3 + 0x14) + 0x10);
    }
    iVar6 = local_8;
    do {
      for (local_a = *(int *)(iVar6 + 0x10); *(char *)(local_a + 1) == '\0';
          local_a = *(int *)(local_a + 0x10)) {
      }
      if (*(int *)(param_3 + 0x12) == local_a) {
        local_a = *(int *)(*(int *)(param_3 + 0x14) + 0x10);
      }
      if ((*(char *)(iVar6 + 1) == '\x01') &&
         (iVar6 = FUN_119a_8bf6(iVar6,*(undefined2 *)(iVar6 + 6),*(undefined2 *)(iVar6 + 8),
                                *(uint *)(iVar6 + 10) & param_4,param_5), iVar6 == 0)) {
        *(int *)(param_3 + 0x18) = local_a;
      }
    } while ((*(uint *)(param_3 + 0xc) <= param_2) &&
            (((*(uint *)(param_3 + 0xc) < param_2 || (*(uint *)(param_3 + 10) < param_1)) &&
             (iVar6 = local_a, local_a != local_8))));
  }
  *(undefined1 *)(param_3 + 1) = 0;
  iVar6 = *(int *)(param_3 + 0x1a);
  puVar1 = (uint *)(iVar6 + 10);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + uVar5;
  piVar2 = (int *)(iVar6 + 0xc);
  *piVar2 = *piVar2 + iVar4 + (uint)CARRY2(uVar3,uVar5);
  return;
}


/* FUN_119a_83e8 @ 119a:83e8 */

void __cdecl16near
FUN_119a_83e8(undefined2 param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  undefined2 unaff_DS;
  
  if ((param_4 & *(int *)0x2e + *(int *)0x2c) != 0) {
    FUN_119a_8309(param_1,param_2,param_3,param_4 & *(int *)0x2e + *(int *)0x2c,0);
    FUN_119a_8309(param_1,param_2,param_3,param_4 & *(int *)0x2e + *(int *)0x2c,param_4 | 0x4000);
  }
  if ((*(uint *)0x30 & param_4) != 0) {
    FUN_119a_8309(param_1,param_2,param_3,param_4 & *(uint *)0x30,0);
  }
  if ((*(uint *)0x32 & param_4) != 0) {
    FUN_119a_8309(param_1,param_2,param_3,param_4 & *(uint *)0x32,0);
    FUN_119a_8309(param_1,param_2,param_3,param_4 & *(uint *)0x32,param_4 | 0x4000);
  }
  *(int *)0x18 = *(int *)0x18 + 1;
  FUN_119a_8309(param_1,param_2,param_3,param_4,param_4);
  *(int *)0x18 = *(int *)0x18 + -1;
  return;
}


/* FUN_119a_84a5 @ 119a:84a5 */

undefined2 __cdecl16near
FUN_119a_84a5(undefined2 param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_DS;
  uint local_8;
  uint local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  local_8 = 0;
  iVar4 = *(int *)0x38;
  do {
    if (iVar4 == 0) {
      return 1;
    }
    if ((*(uint *)(iVar4 + 2) & param_4) != 0) {
      if ((param_3 <= *(uint *)(iVar4 + 0xc)) &&
         ((*(uint *)(iVar4 + 0xc) != param_3 || (param_2 <= *(uint *)(iVar4 + 10))))) {
        for (iVar3 = *(int *)(*(int *)(iVar4 + 0x1e) + 0xe); *(int *)(iVar4 + 0x20) != iVar3;
            iVar3 = *(int *)(iVar3 + 0xe)) {
          if (*(char *)(iVar3 + 1) != '\x01') {
            if ((param_3 <= *(uint *)(iVar3 + 0xc)) &&
               ((*(uint *)(iVar3 + 0xc) != param_3 || (param_2 <= *(uint *)(iVar3 + 10))))) {
              iVar2 = *(int *)(iVar3 + 0x12);
              while ((iVar2 = *(int *)(iVar2 + 0x12), *(int *)(iVar3 + 0x14) != iVar2 &&
                     (*(int *)(iVar2 + 10) == 0))) {
                if ((param_3 <= *(uint *)(iVar2 + 8)) &&
                   ((param_3 < *(uint *)(iVar2 + 8) || (param_2 < *(uint *)(iVar2 + 6))))) {
                  FUN_119a_8214(iVar2,param_1,param_2,param_3);
                  return 0;
                }
              }
            }
          }
        }
        for (iVar3 = *(int *)(*(int *)(iVar4 + 0x1e) + 0xe); *(int *)(iVar4 + 0x20) != iVar3;
            iVar3 = *(int *)(iVar3 + 0xe)) {
          if (*(char *)(iVar3 + 1) != '\x01') {
            if ((param_3 <= *(uint *)(iVar3 + 0xc)) &&
               ((*(uint *)(iVar3 + 0xc) != param_3 || (param_2 <= *(uint *)(iVar3 + 10))))) {
              iVar2 = *(int *)(*(int *)(iVar3 + 0x16) + 0xe);
              if (*(char *)(iVar2 + 1) != '\0') break;
              if ((param_3 <= *(uint *)(iVar2 + 8)) &&
                 ((param_3 < *(uint *)(iVar2 + 8) || (param_2 < *(uint *)(iVar2 + 6))))) {
                FUN_119a_8214(iVar2,param_1,param_2,param_3);
                *(undefined2 *)(iVar3 + 0x16) = param_1;
                return 0;
              }
            }
          }
        }
        if (param_5 != 0) {
          for (iVar3 = *(int *)(*(int *)(iVar4 + 0x1e) + 0xe); *(int *)(iVar4 + 0x20) != iVar3;
              iVar3 = *(int *)(iVar3 + 0xe)) {
            if (*(char *)(iVar3 + 1) != '\x01') {
              if ((param_3 <= *(uint *)(iVar3 + 8)) &&
                 ((*(uint *)(iVar3 + 8) != param_3 || (param_2 <= *(uint *)(iVar3 + 6))))) {
                if ((local_6 <= *(uint *)(iVar3 + 0xc)) &&
                   ((*(uint *)(iVar3 + 0xc) != local_6 || (local_8 <= *(uint *)(iVar3 + 10))))) {
                  local_6 = *(uint *)(iVar3 + 0xc);
                  local_8 = *(uint *)(iVar3 + 10);
                  local_4 = iVar3;
                }
              }
            }
          }
          if (local_4 == 0) {
            return 1;
          }
          FUN_119a_83e8(param_2,param_3,local_4,param_5);
          if ((param_3 <= *(uint *)(local_4 + 0xc)) &&
             ((*(uint *)(local_4 + 0xc) != param_3 || (param_2 <= *(uint *)(local_4 + 10))))) {
            uVar1 = FUN_119a_9d58(local_4,param_2,param_3);
            FUN_119a_8214(uVar1,param_1,param_2,param_3);
            *(undefined2 *)(local_4 + 0x16) = param_1;
            return 0;
          }
        }
      }
    }
    iVar4 = *(int *)(iVar4 + 0x18);
  } while( true );
}


/* FUN_119a_866d @ 119a:866d */

undefined2 __cdecl16near
FUN_119a_866d(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 unaff_DS;
  int local_16;
  uint local_14;
  uint local_12;
  int local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  int local_6;
  
  local_6 = 0;
  local_8 = 0;
  local_a = 0;
  if (*(int *)(param_1 + 10) == 0) {
    uVar4 = FUN_119a_84a5(param_1,param_2,param_3,param_4,param_5);
    return uVar4;
  }
  for (iVar8 = *(int *)0x38; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
    if ((*(uint *)(iVar8 + 2) & param_4) != 0) {
      if ((param_3 <= *(uint *)(iVar8 + 0xc)) &&
         ((*(uint *)(iVar8 + 0xc) != param_3 || (param_2 <= *(uint *)(iVar8 + 10))))) {
        local_c = 0;
        local_e = 0;
        local_10 = 0;
        local_12 = 0xffff;
        local_14 = 0xffff;
        local_16 = 0;
        for (iVar9 = *(int *)(*(int *)(iVar8 + 0x1e) + 0xe); *(int *)(iVar8 + 0x20) != iVar9;
            iVar9 = *(int *)(iVar9 + 0xe)) {
          if (*(char *)(iVar9 + 1) != '\x01') {
            if ((param_3 <= *(uint *)(iVar9 + 0xc)) &&
               ((*(uint *)(iVar9 + 0xc) != param_3 || (param_2 <= *(uint *)(iVar9 + 10))))) {
              iVar7 = *(int *)(iVar9 + 0x12);
              while (iVar7 = *(int *)(iVar7 + 0x12), *(int *)(iVar9 + 0x14) != iVar7) {
                if (*(int *)(iVar7 + 10) != 0) {
                  uVar6 = *(uint *)(iVar7 + 8);
                  uVar3 = *(uint *)(iVar7 + 6);
                  if ((local_c <= uVar6) && ((local_c < uVar6 || (local_e < uVar3)))) {
                    local_c = *(uint *)(iVar7 + 8);
                    local_e = *(uint *)(iVar7 + 6);
                    local_10 = iVar7;
                  }
                  uVar5 = param_3 + CARRY2(param_2,*(uint *)(iVar8 + 0x12));
                  if ((uVar5 <= uVar6) &&
                     ((uVar5 != uVar6 ||
                      ((param_2 + *(uint *)(iVar8 + 0x12) & ~*(uint *)(iVar8 + 0x12)) <= uVar3)))) {
                    if ((uVar6 <= local_12) && ((uVar6 != local_12 || (uVar3 <= local_14)))) {
                      if (*(int *)(iVar8 + 0x14) == 0) goto LAB_119a_89f3;
                      local_12 = *(uint *)(iVar7 + 8);
                      local_14 = *(uint *)(iVar7 + 6);
                      local_16 = iVar7;
                    }
                  }
                }
              }
            }
          }
        }
        if (local_16 != 0) {
          if (*(int *)(iVar8 + 0x14) != 2) {
            local_10 = local_16;
          }
          goto LAB_119a_89f3;
        }
      }
    }
  }
  if (param_5 != 0) {
    for (iVar8 = *(int *)0x38; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
      if ((param_5 & *(uint *)(iVar8 + 2) & param_4) != 0) {
        uVar6 = *(int *)(iVar8 + 0xc) + *(int *)(iVar8 + 0x10) +
                (uint)CARRY2(*(uint *)(iVar8 + 10),*(uint *)(iVar8 + 0xe));
        if ((param_3 <= uVar6) &&
           ((uVar6 != param_3 || (param_2 <= *(uint *)(iVar8 + 10) + *(uint *)(iVar8 + 0xe))))) {
          for (iVar9 = *(int *)(*(int *)(iVar8 + 0x1e) + 0xe); *(int *)(iVar8 + 0x20) != iVar9;
              iVar9 = *(int *)(iVar9 + 0xe)) {
            if (*(char *)(iVar9 + 1) != '\x01') {
              if ((param_3 <= *(uint *)(iVar9 + 8)) &&
                 ((*(uint *)(iVar9 + 8) != param_3 || (param_2 <= *(uint *)(iVar9 + 6))))) {
                if ((local_8 <= *(uint *)(iVar9 + 0xc)) &&
                   ((*(uint *)(iVar9 + 0xc) != local_8 || (local_a <= *(uint *)(iVar9 + 10))))) {
                  local_8 = *(uint *)(iVar9 + 0xc);
                  local_a = *(uint *)(iVar9 + 10);
                  local_6 = iVar9;
                }
              }
            }
          }
        }
      }
    }
    if (local_6 != 0) {
      if ((param_3 <= local_8) && ((local_8 != param_3 || (param_2 <= local_a)))) {
LAB_119a_89d7:
        local_10 = FUN_119a_9b1e(local_6,param_2,param_3);
LAB_119a_89f3:
        FUN_119a_8214(local_10,param_1,param_2,param_3);
        return 0;
      }
      if ((param_5 & 0x4000) == 0) {
        for (iVar8 = *(int *)0x38; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
          if ((param_5 & *(uint *)(iVar8 + 2) & param_4) != 0) {
            uVar6 = *(int *)(iVar8 + 0xc) + *(int *)(iVar8 + 0x10) +
                    (uint)CARRY2(*(uint *)(iVar8 + 10),*(uint *)(iVar8 + 0xe));
            if ((param_3 <= uVar6) &&
               ((uVar6 != param_3 || (param_2 <= *(uint *)(iVar8 + 10) + *(uint *)(iVar8 + 0xe)))))
            {
              for (iVar9 = *(int *)(*(int *)(iVar8 + 0x1e) + 0xe); *(int *)(iVar8 + 0x20) != iVar9;
                  iVar9 = *(int *)(iVar9 + 0xe)) {
                if (*(char *)(iVar9 + 1) != '\x01') {
                  if ((local_8 <= *(uint *)(iVar9 + 8)) &&
                     ((*(uint *)(iVar9 + 8) != local_8 || (local_a <= *(uint *)(iVar9 + 6))))) {
                    local_8 = *(uint *)(iVar9 + 8);
                    local_a = *(uint *)(iVar9 + 6);
                    local_6 = iVar9;
                  }
                }
              }
            }
          }
        }
        *(undefined1 *)(local_6 + 1) = 1;
        iVar8 = *(int *)(local_6 + 0x1a);
        puVar1 = (uint *)(iVar8 + 10);
        uVar6 = *puVar1;
        *puVar1 = *puVar1 - local_a;
        piVar2 = (int *)(iVar8 + 0xc);
        *piVar2 = (*piVar2 - local_8) - (uint)(uVar6 < local_a);
        iVar8 = *(int *)(*(int *)(local_6 + 0x12) + 0xe);
        while( true ) {
          if ((param_3 < *(uint *)(local_6 + 0xc)) ||
             (((param_3 <= *(uint *)(local_6 + 0xc) && (param_2 <= *(uint *)(local_6 + 10))) ||
              (*(int *)(local_6 + 0x14) == iVar8)))) break;
          for (iVar9 = *(int *)(iVar8 + 0xe); *(char *)(iVar9 + 1) == '\0';
              iVar9 = *(int *)(iVar9 + 0xe)) {
          }
          if (*(char *)(iVar8 + 1) == '\x01') {
            FUN_119a_8bf6(iVar8,*(undefined2 *)(iVar8 + 6),*(undefined2 *)(iVar8 + 8),
                          param_5 & *(uint *)(iVar8 + 0xc),param_5 | 0x4000);
          }
          iVar8 = iVar9;
        }
        *(undefined1 *)(local_6 + 1) = 0;
        iVar8 = *(int *)(local_6 + 0x1a);
        puVar1 = (uint *)(iVar8 + 10);
        uVar6 = *puVar1;
        *puVar1 = *puVar1 + local_a;
        piVar2 = (int *)(iVar8 + 0xc);
        *piVar2 = *piVar2 + local_8 + (uint)CARRY2(uVar6,local_a);
        if ((param_3 <= *(uint *)(local_6 + 0xc)) &&
           ((*(uint *)(local_6 + 0xc) != param_3 || (param_2 <= *(uint *)(local_6 + 10)))))
        goto LAB_119a_89d7;
        if ((param_5 & 0x8000) == 0) {
          FUN_119a_83e8(param_2,param_3,local_6,param_5);
          if ((param_3 <= *(uint *)(local_6 + 0xc)) &&
             ((*(uint *)(local_6 + 0xc) != param_3 || (param_2 <= *(uint *)(local_6 + 10)))))
          goto LAB_119a_89d7;
        }
      }
    }
  }
  return 1;
}


/* FUN_119a_8a04 @ 119a:8a04 */

int __cdecl16near
FUN_119a_8a04(undefined2 param_1,undefined2 param_2,undefined2 param_3,uint param_4,uint param_5,
             undefined2 param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_DS;
  
  if ((param_5 == 0) || ((param_4 | param_5) == param_5)) {
    uVar1 = *(undefined2 *)0x40c8;
    iVar2 = FUN_119a_80b3(0xf);
    if ((iVar2 == 0) && (iVar2 = FUN_119a_812f(), iVar2 != 0)) {
      if (iVar2 == 0x216) {
        *(undefined1 *)0x217 = 2;
      }
      else {
        *(undefined1 *)(iVar2 + 1) = 1;
      }
      *(uint *)(iVar2 + 10) = param_5;
      *(uint *)(iVar2 + 0xc) = param_4;
      iVar3 = FUN_119a_866d(iVar2,param_1,param_2,param_3,param_6);
      if (iVar3 != 0) {
        FUN_119a_816c(iVar2);
        iVar2 = 0;
      }
      *(int *)0x40ca = iVar3;
      return iVar2;
    }
    *(undefined2 *)0x40ca = 3;
  }
  else {
    *(undefined2 *)0x40ca = 0x1a;
  }
  return 0;
}


/* FUN_119a_8a90 @ 119a:8a90 */

void __cdecl16near FUN_119a_8a90(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_DS;
  int local_4;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x16) + 0x16);
  iVar3 = *(int *)(*(int *)(param_2 + 0x16) + 0x16);
  iVar4 = *(int *)(param_2 + 0x10);
  iVar5 = *(int *)(param_1 + 0x10);
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 0xe) = *(undefined2 *)(param_1 + 0xe);
  *(undefined2 *)(*(int *)(param_1 + 0xe) + 0x10) = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  *(undefined2 *)(param_1 + 0x10) = 0xffff;
  *(undefined2 *)(*(int *)(param_2 + 0x10) + 0xe) = *(undefined2 *)(param_2 + 0xe);
  *(undefined2 *)(*(int *)(param_2 + 0xe) + 0x10) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_2 + 0xe) = 0xffff;
  *(undefined2 *)(param_2 + 0x10) = 0xffff;
  local_4 = 0;
  do {
    uVar1 = *(undefined1 *)(local_4 + param_2);
    *(undefined1 *)(local_4 + param_2) = *(undefined1 *)(local_4 + param_1);
    *(undefined1 *)(local_4 + param_1) = uVar1;
    local_4 = local_4 + 1;
  } while (local_4 < 0x18);
  if (iVar3 == param_1) {
    *(int *)(*(int *)(param_2 + 0x16) + 0x16) = param_2;
  }
  if (iVar2 == param_2) {
    *(int *)(*(int *)(param_1 + 0x16) + 0x16) = param_1;
  }
  if (iVar5 == param_2) {
    *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(iVar4 + 0xe);
    *(int *)(param_1 + 0x10) = iVar4;
    *(int *)(*(int *)(iVar4 + 0xe) + 0x10) = param_1;
    *(int *)(iVar4 + 0xe) = param_1;
    *(undefined2 *)(param_2 + 0xe) = *(undefined2 *)(param_1 + 0xe);
    *(int *)(param_2 + 0x10) = param_1;
    *(int *)(*(int *)(param_1 + 0xe) + 0x10) = param_2;
    *(int *)(param_1 + 0xe) = param_2;
  }
  else if (iVar4 == param_1) {
    *(undefined2 *)(param_2 + 0xe) = *(undefined2 *)(iVar5 + 0xe);
    *(int *)(param_2 + 0x10) = iVar5;
    *(int *)(*(int *)(iVar5 + 0xe) + 0x10) = param_2;
    *(int *)(iVar5 + 0xe) = param_2;
    *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(param_2 + 0xe);
    *(int *)(param_1 + 0x10) = param_2;
    *(int *)(*(int *)(param_2 + 0xe) + 0x10) = param_1;
    *(int *)(param_2 + 0xe) = param_1;
  }
  else {
    *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(iVar4 + 0xe);
    *(int *)(param_1 + 0x10) = iVar4;
    *(int *)(*(int *)(iVar4 + 0xe) + 0x10) = param_1;
    *(int *)(iVar4 + 0xe) = param_1;
    *(undefined2 *)(param_2 + 0xe) = *(undefined2 *)(iVar5 + 0xe);
    *(int *)(param_2 + 0x10) = iVar5;
    *(int *)(*(int *)(iVar5 + 0xe) + 0x10) = param_2;
    *(int *)(iVar5 + 0xe) = param_2;
  }
  return;
}


/* FUN_119a_8baf @ 119a:8baf */

void __cdecl16near FUN_119a_8baf(int param_1)

{
  int iVar1;
  undefined2 unaff_DS;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x16) + 0x12) + 0x12);
  while( true ) {
    if ((*(uint *)(param_1 + 4) < *(uint *)(iVar1 + 4)) ||
       (((*(uint *)(param_1 + 4) <= *(uint *)(iVar1 + 4) &&
         (*(uint *)(param_1 + 2) <= *(uint *)(iVar1 + 2))) ||
        (*(int *)(*(int *)(param_1 + 0x16) + 0x14) == iVar1)))) break;
    iVar1 = *(int *)(iVar1 + 0x12);
  }
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(iVar1 + 0x14);
  *(int *)(param_1 + 0x12) = iVar1;
  *(int *)(*(int *)(iVar1 + 0x14) + 0x12) = param_1;
  *(int *)(iVar1 + 0x14) = param_1;
  return;
}


/* FUN_119a_8bf6 @ 119a:8bf6 */

int __cdecl16near
FUN_119a_8bf6(int param_1,uint param_2,uint param_3,uint param_4,undefined2 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_DS;
  
  if ((param_3 < *(uint *)(param_1 + 8)) ||
     ((param_3 <= *(uint *)(param_1 + 8) && (param_2 <= *(uint *)(param_1 + 6))))) {
    uVar1 = param_2;
    uVar3 = param_3;
  }
  else {
    uVar1 = *(uint *)(param_1 + 6);
    uVar3 = *(uint *)(param_1 + 8);
  }
  if (*(int *)(param_1 + 10) != 0) {
    if (*(char *)(param_1 + 1) == '\x04') {
      param_4 = param_4 & *(uint *)0x2c;
    }
    if (param_4 != 0) {
      iVar2 = FUN_119a_812f();
      if (iVar2 == 0) {
        return 3;
      }
      iVar4 = 0;
      do {
        *(undefined1 *)(iVar4 + iVar2) = *(undefined1 *)(iVar4 + param_1);
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x18);
      iVar4 = FUN_119a_866d(iVar2,param_2,param_3,param_4,param_5);
      if (iVar4 == 0) {
        FUN_119a_9a5c(param_1,*(undefined2 *)(*(int *)(param_1 + 0x16) + 0x1a),
                      *(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4),
                      *(undefined2 *)(*(int *)(iVar2 + 0x16) + 0x1a),*(undefined2 *)(iVar2 + 2),
                      *(undefined2 *)(iVar2 + 4),uVar1,uVar3);
        FUN_119a_8a90(param_1,iVar2);
        FUN_119a_9235(iVar2);
      }
      else {
        FUN_119a_816c(iVar2);
      }
      return iVar4;
    }
  }
  return 1;
}


/* FUN_119a_8cc0 @ 119a:8cc0 */

int __cdecl16near FUN_119a_8cc0(int param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined2 unaff_DS;
  
  iVar8 = *(int *)(param_1 + 0x16);
  iVar2 = *(int *)(iVar8 + 0x1a);
  uVar6 = param_3 + CARRY2(param_2,*(uint *)(iVar2 + 0x12));
  uVar11 = param_2 + *(uint *)(iVar2 + 0x12) & ~*(uint *)(iVar2 + 0x12);
  uVar7 = *(int *)(param_1 + 8) + (uint)CARRY2(*(uint *)(param_1 + 6),*(uint *)(iVar2 + 0x12));
  uVar12 = *(uint *)(param_1 + 6) + *(uint *)(iVar2 + 0x12) & ~*(uint *)(iVar2 + 0x12);
  if (param_4 == 0) {
    return 1;
  }
  if (((*(uint *)(iVar2 + 2) & param_4) != 0) && (*(char *)(iVar8 + 1) != '\x01')) {
    if ((0 < *(int *)(*(int *)(param_1 + 0x10) + 10)) && (*(int *)(param_1 + 10) == 0)) {
      if (param_5 == 0) {
        return 1;
      }
      goto LAB_119a_8d97;
    }
    if ((*(int *)(*(int *)(param_1 + 0xe) + 10) != 0) || (*(int *)(param_1 + 10) < 1)) {
      if ((0 < *(int *)(param_1 + 10)) && (*(int *)(iVar8 + 0x16) == param_1)) {
        for (iVar10 = *(int *)(param_1 + 0x10); *(char *)(iVar10 + 1) == '\0';
            iVar10 = *(int *)(iVar10 + 0x10)) {
          *(undefined2 *)(iVar10 + 10) = *(undefined2 *)(iVar2 + 2);
          iVar9 = *(int *)(iVar10 + 8);
          uVar3 = *(uint *)(iVar10 + 6);
          puVar1 = (uint *)(iVar8 + 10);
          uVar13 = *puVar1;
          *puVar1 = *puVar1 + uVar3;
          *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + iVar9 + (uint)CARRY2(uVar13,uVar3);
          puVar1 = (uint *)(iVar2 + 10);
          uVar13 = *puVar1;
          *puVar1 = *puVar1 + uVar3;
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + iVar9 + (uint)CARRY2(uVar13,uVar3);
        }
        *(int *)(iVar8 + 0x16) = iVar10;
      }
      if ((*(int *)(param_1 + 10) == 0) && (*(int *)(param_1 + 0x10) == *(int *)(iVar8 + 0x16))) {
        *(int *)(iVar8 + 0x16) = param_1;
      }
      if ((uVar7 < uVar6) || ((uVar7 <= uVar6 && (uVar12 <= uVar11)))) {
        if ((uVar7 <= uVar6) && ((uVar7 < uVar6 || (uVar12 < uVar11)))) {
          iVar10 = *(int *)(param_1 + 0xe);
          uVar13 = uVar11 - uVar12;
          uVar6 = (uVar6 - uVar7) - (uint)(uVar11 < uVar12);
          if (*(char *)(iVar10 + 1) == '\0') {
            if ((uVar6 <= *(uint *)(iVar10 + 8)) &&
               ((*(uint *)(iVar10 + 8) != uVar6 || (uVar13 <= *(uint *)(iVar10 + 6))))) {
              puVar1 = (uint *)(iVar10 + 6);
              uVar7 = *puVar1;
              *puVar1 = *puVar1 - uVar13;
              *(int *)(iVar10 + 8) = (*(int *)(iVar10 + 8) - uVar6) - (uint)(uVar7 < uVar13);
              puVar1 = (uint *)(iVar10 + 2);
              uVar7 = *puVar1;
              *puVar1 = *puVar1 + uVar13;
              *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + uVar6 + (uint)CARRY2(uVar7,uVar13);
              if (*(int *)(iVar10 + 10) != 0) {
                puVar1 = (uint *)(iVar8 + 10);
                uVar7 = *puVar1;
                *puVar1 = *puVar1 - uVar13;
                *(int *)(iVar8 + 0xc) = (*(int *)(iVar8 + 0xc) - uVar6) - (uint)(uVar7 < uVar13);
                puVar1 = (uint *)(iVar2 + 10);
                uVar7 = *puVar1;
                *puVar1 = *puVar1 - uVar13;
                *(int *)(iVar2 + 0xc) = (*(int *)(iVar2 + 0xc) - uVar6) - (uint)(uVar7 < uVar13);
                if (*(int *)(iVar2 + 2) < *(int *)(param_1 + 10)) {
                  puVar1 = (uint *)(iVar2 + 0xe);
                  uVar7 = *puVar1;
                  *puVar1 = *puVar1 + uVar13;
                  *(int *)(iVar2 + 0x10) =
                       *(int *)(iVar2 + 0x10) + uVar6 + (uint)CARRY2(uVar7,uVar13);
                }
              }
              if (*(int *)(iVar10 + 6) == 0 && *(int *)(iVar10 + 8) == 0) {
                *(undefined2 *)(*(int *)(iVar10 + 0x10) + 0xe) = *(undefined2 *)(iVar10 + 0xe);
                *(undefined2 *)(*(int *)(iVar10 + 0xe) + 0x10) = *(undefined2 *)(iVar10 + 0x10);
                *(undefined2 *)(iVar10 + 0xe) = 0xffff;
                *(undefined2 *)(iVar10 + 0x10) = 0xffff;
                *(undefined2 *)(*(int *)(iVar10 + 0x14) + 0x12) = *(undefined2 *)(iVar10 + 0x12);
                *(undefined2 *)(*(int *)(iVar10 + 0x12) + 0x14) = *(undefined2 *)(iVar10 + 0x14);
                *(undefined2 *)(iVar10 + 0x12) = 0xffff;
                *(undefined2 *)(iVar10 + 0x14) = 0xffff;
                FUN_119a_816c(iVar10);
              }
              *(uint *)(param_1 + 8) = param_3;
              *(uint *)(param_1 + 6) = param_2;
              goto LAB_119a_90ef;
            }
          }
          if (param_5 == 0) {
            return 1;
          }
          if ((*(int *)(param_1 + 10) != 0) &&
             (iVar8 = FUN_119a_8bf6(param_1,param_2,param_3,param_4,param_5), iVar8 == 0)) {
            return 0;
          }
          uVar4 = *(undefined2 *)(param_1 + 8);
          uVar5 = *(undefined2 *)(param_1 + 6);
          while( true ) {
            uVar6 = *(int *)(param_1 + 8) +
                    (uint)CARRY2(*(uint *)(param_1 + 6),*(uint *)(iVar2 + 0x12));
            if ((param_3 <= uVar6) &&
               ((uVar6 != param_3 ||
                (param_2 <=
                 (*(uint *)(param_1 + 6) + *(uint *)(iVar2 + 0x12) & ~*(uint *)(iVar2 + 0x12))))))
            break;
            while (*(char *)(*(int *)(param_1 + 0xe) + 1) == '\0') {
              uVar6 = *(uint *)(param_1 + 6) + *(uint *)(iVar2 + 0x12) & ~*(uint *)(iVar2 + 0x12);
              puVar1 = (uint *)(*(int *)(param_1 + 0xe) + 6);
              FUN_119a_8cc0(param_1,uVar6 + *puVar1,
                            *(int *)(param_1 + 8) +
                            (uint)CARRY2(*(uint *)(param_1 + 6),*(uint *)(iVar2 + 0x12)) +
                            *(int *)(*(int *)(param_1 + 0xe) + 8) + (uint)CARRY2(uVar6,*puVar1),
                            param_4,0);
            }
            uVar6 = *(int *)(param_1 + 8) +
                    (uint)CARRY2(*(uint *)(param_1 + 6),*(uint *)(iVar2 + 0x12));
            if ((param_3 <= uVar6) &&
               ((uVar6 != param_3 ||
                (param_2 <=
                 (*(uint *)(param_1 + 6) + *(uint *)(iVar2 + 0x12) & ~*(uint *)(iVar2 + 0x12)))))) {
              iVar8 = FUN_119a_8cc0(param_1,param_2,param_3,param_4,0);
              return iVar8;
            }
            iVar8 = *(int *)(param_1 + 0xe);
            if (*(char *)(iVar8 + 1) == '\t') {
              iVar8 = 1;
            }
            else {
              iVar8 = FUN_119a_8bf6(iVar8,*(undefined2 *)(iVar8 + 6),*(undefined2 *)(iVar8 + 8),
                                    *(undefined2 *)(iVar8 + 10),param_5);
            }
            if (iVar8 != 0) {
              FUN_119a_8cc0(param_1,uVar5,uVar4,param_4,0);
              return iVar8;
            }
          }
        }
      }
      else {
        iVar10 = *(int *)(param_1 + 0xe);
        uVar13 = uVar12 - uVar11;
        iVar9 = (uVar7 - uVar6) - (uint)(uVar12 < uVar11);
        if (*(char *)(iVar10 + 1) == '\0') {
          puVar1 = (uint *)(iVar10 + 6);
          uVar6 = *puVar1;
          *puVar1 = *puVar1 + uVar13;
          *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + iVar9 + (uint)CARRY2(uVar6,uVar13);
          puVar1 = (uint *)(iVar10 + 2);
          uVar6 = *puVar1;
          *puVar1 = *puVar1 - uVar13;
          *(int *)(iVar10 + 4) = (*(int *)(iVar10 + 4) - iVar9) - (uint)(uVar6 < uVar13);
        }
        else {
          iVar10 = FUN_119a_812f();
          if (iVar10 == 0) {
            return 3;
          }
          uVar7 = *(uint *)(param_1 + 2);
          *(int *)(iVar10 + 4) = *(int *)(param_1 + 4) + uVar6 + (uint)CARRY2(uVar7,uVar11);
          *(int *)(iVar10 + 2) = uVar7 + uVar11;
          *(int *)(iVar10 + 8) = iVar9;
          *(uint *)(iVar10 + 6) = uVar13;
          *(undefined1 *)(iVar10 + 1) = 0;
          if (*(int *)(*(int *)(param_1 + 0xe) + 10) == 0) {
            *(undefined2 *)(iVar10 + 10) = 0;
          }
          else {
            *(undefined2 *)(iVar10 + 10) = *(undefined2 *)(iVar2 + 2);
          }
          *(undefined2 *)(iVar10 + 0xc) = *(undefined2 *)(iVar2 + 2);
          *(int *)(iVar10 + 0x16) = iVar8;
          *(undefined2 *)(iVar10 + 0xe) = *(undefined2 *)(param_1 + 0xe);
          *(int *)(iVar10 + 0x10) = param_1;
          *(int *)(*(int *)(param_1 + 0xe) + 0x10) = iVar10;
          *(int *)(param_1 + 0xe) = iVar10;
          FUN_119a_8baf(iVar10);
        }
        if (*(int *)(iVar10 + 10) != 0) {
          puVar1 = (uint *)(iVar8 + 10);
          uVar6 = *puVar1;
          *puVar1 = *puVar1 + uVar13;
          *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + iVar9 + (uint)CARRY2(uVar6,uVar13);
          puVar1 = (uint *)(iVar2 + 10);
          uVar6 = *puVar1;
          *puVar1 = *puVar1 + uVar13;
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + iVar9 + (uint)CARRY2(uVar6,uVar13);
          if (*(int *)(iVar2 + 2) < *(int *)(param_1 + 10)) {
            puVar1 = (uint *)(iVar2 + 0xe);
            uVar6 = *puVar1;
            *puVar1 = *puVar1 - uVar13;
            *(int *)(iVar2 + 0x10) = (*(int *)(iVar2 + 0x10) - iVar9) - (uint)(uVar6 < uVar13);
          }
        }
      }
LAB_119a_90ef:
      *(uint *)(param_1 + 8) = param_3;
      *(uint *)(param_1 + 6) = param_2;
      return 0;
    }
  }
  if (param_5 == 0) {
    return 1;
  }
LAB_119a_8d97:
  iVar8 = FUN_119a_8bf6(param_1,param_2,param_3,param_4,param_5);
  return iVar8;
}


/* FUN_119a_9101 @ 119a:9101 */

int __cdecl16near
FUN_119a_9101(int param_1,uint param_2,int param_3,undefined2 param_4,uint param_5,uint param_6,
             undefined2 param_7)

{
  uint *puVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined2 unaff_DS;
  
  if ((param_6 == 0) || ((param_5 | param_6) == param_6)) {
    uVar2 = *(undefined2 *)0x40c8;
    iVar8 = FUN_119a_81d6(param_1);
    if ((iVar8 == 0) && (*(char *)(param_1 + 1) == '\x01')) {
      iVar8 = *(int *)(param_1 + 10);
      uVar4 = *(undefined2 *)(param_1 + 0xc);
      *(uint *)(param_1 + 10) = param_6;
      *(uint *)(param_1 + 0xc) = param_5;
      iVar7 = *(int *)(*(int *)(param_1 + 0x16) + 0x1a);
      if (*(int *)(iVar7 + 2) < iVar8) {
        uVar5 = *(uint *)(iVar7 + 0x12);
        uVar9 = param_2 + *(uint *)(iVar7 + 0x12) & ~*(uint *)(iVar7 + 0x12);
        puVar1 = (uint *)(iVar7 + 0xe);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 - uVar9;
        *(int *)(iVar7 + 0x10) =
             (*(int *)(iVar7 + 0x10) - (param_3 + (uint)CARRY2(param_2,uVar5))) -
             (uint)(uVar3 < uVar9);
      }
      if (*(int *)(iVar7 + 2) < *(int *)(param_1 + 10)) {
        uVar5 = *(uint *)(iVar7 + 0x12);
        uVar9 = param_2 + *(uint *)(iVar7 + 0x12) & ~*(uint *)(iVar7 + 0x12);
        puVar1 = (uint *)(iVar7 + 0xe);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + uVar9;
        *(int *)(iVar7 + 0x10) =
             *(int *)(iVar7 + 0x10) + param_3 + (uint)CARRY2(param_2,uVar5) +
             (uint)CARRY2(uVar3,uVar9);
      }
      FUN_119a_80b3(0xf);
      iVar7 = FUN_119a_8cc0(param_1,param_2,param_3,param_4,param_7);
      if (iVar7 != 0) {
        iVar6 = *(int *)(*(int *)(param_1 + 0x16) + 0x1a);
        if (*(int *)(iVar6 + 2) < *(int *)(param_1 + 10)) {
          uVar5 = *(uint *)(iVar6 + 0x12);
          uVar9 = param_2 + *(uint *)(iVar6 + 0x12) & ~*(uint *)(iVar6 + 0x12);
          puVar1 = (uint *)(iVar6 + 0xe);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 - uVar9;
          *(int *)(iVar6 + 0x10) =
               (*(int *)(iVar6 + 0x10) - (param_3 + (uint)CARRY2(param_2,uVar5))) -
               (uint)(uVar3 < uVar9);
        }
        if (*(int *)(iVar6 + 2) < iVar8) {
          uVar5 = *(uint *)(iVar6 + 0x12);
          uVar9 = param_2 + *(uint *)(iVar6 + 0x12) & ~*(uint *)(iVar6 + 0x12);
          puVar1 = (uint *)(iVar6 + 0xe);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 + uVar9;
          *(int *)(iVar6 + 0x10) =
               *(int *)(iVar6 + 0x10) + param_3 + (uint)CARRY2(param_2,uVar5) +
               (uint)CARRY2(uVar3,uVar9);
        }
        *(int *)(param_1 + 10) = iVar8;
        *(undefined2 *)(param_1 + 0xc) = uVar4;
      }
    }
    else {
      iVar7 = 0x12;
    }
  }
  else {
    iVar7 = 0x1a;
  }
  return iVar7;
}


/* FUN_119a_9235 @ 119a:9235 */

void __cdecl16near FUN_119a_9235(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined2 unaff_DS;
  
  iVar2 = *(int *)(param_1 + 0x16);
  iVar3 = *(int *)(iVar2 + 0x1a);
  iVar4 = *(int *)(param_1 + 0xe);
  iVar5 = *(int *)(param_1 + 0x10);
  uVar6 = *(uint *)(param_1 + 6);
  uVar7 = *(uint *)(iVar3 + 0x12);
  uVar8 = *(uint *)(iVar3 + 0x12);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + (uint)CARRY2(uVar6,*(uint *)(iVar3 + 0x12));
  *(uint *)(param_1 + 6) = uVar6 + uVar7 & ~uVar8;
  if (*(int *)(iVar4 + 10) != 0) {
    iVar9 = *(int *)(param_1 + 8);
    uVar7 = *(uint *)(param_1 + 6);
    puVar1 = (uint *)(iVar2 + 10);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + iVar9 + (uint)CARRY2(uVar6,uVar7);
    puVar1 = (uint *)(iVar3 + 10);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + iVar9 + (uint)CARRY2(uVar6,uVar7);
  }
  if (*(int *)(iVar3 + 2) < *(int *)(param_1 + 10)) {
    iVar9 = *(int *)(param_1 + 8);
    uVar7 = *(uint *)(param_1 + 6);
    puVar1 = (uint *)(iVar3 + 0xe);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 - uVar7;
    *(int *)(iVar3 + 0x10) = (*(int *)(iVar3 + 0x10) - iVar9) - (uint)(uVar6 < uVar7);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  if (*(int *)(iVar2 + 0x16) == param_1) {
    if (*(char *)(iVar5 + 1) == '\0') {
      *(undefined2 *)(iVar2 + 0x16) = *(undefined2 *)(iVar5 + 0x10);
    }
    else {
      *(int *)(iVar2 + 0x16) = iVar5;
    }
  }
  if (*(int *)(iVar4 + 10) == 0) {
    *(undefined2 *)(param_1 + 10) = 0;
  }
  else {
    *(undefined2 *)(param_1 + 10) = *(undefined2 *)(iVar3 + 2);
  }
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(iVar3 + 2);
  if (*(char *)(iVar4 + 1) == '\0') {
    iVar9 = *(int *)(iVar4 + 8);
    uVar7 = *(uint *)(iVar4 + 6);
    puVar1 = (uint *)(param_1 + 6);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar9 + (uint)CARRY2(uVar6,uVar7);
    if ((*(int *)(param_1 + 10) == 0) && (*(int *)(iVar4 + 10) != 0)) {
      iVar9 = *(int *)(param_1 + 8);
      uVar7 = *(uint *)(param_1 + 6);
      puVar1 = (uint *)(iVar2 + 10);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar7;
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + iVar9 + (uint)CARRY2(uVar6,uVar7);
      puVar1 = (uint *)(iVar3 + 10);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar7;
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + iVar9 + (uint)CARRY2(uVar6,uVar7);
    }
    *(undefined2 *)(param_1 + 10) = *(undefined2 *)(iVar4 + 10);
    *(undefined2 *)(*(int *)(iVar4 + 0x10) + 0xe) = *(undefined2 *)(iVar4 + 0xe);
    *(undefined2 *)(*(int *)(iVar4 + 0xe) + 0x10) = *(undefined2 *)(iVar4 + 0x10);
    *(undefined2 *)(iVar4 + 0xe) = 0xffff;
    *(undefined2 *)(iVar4 + 0x10) = 0xffff;
    *(undefined2 *)(*(int *)(iVar4 + 0x14) + 0x12) = *(undefined2 *)(iVar4 + 0x12);
    *(undefined2 *)(*(int *)(iVar4 + 0x12) + 0x14) = *(undefined2 *)(iVar4 + 0x14);
    *(undefined2 *)(iVar4 + 0x12) = 0xffff;
    *(undefined2 *)(iVar4 + 0x14) = 0xffff;
    FUN_119a_816c(iVar4);
  }
  if (*(char *)(iVar5 + 1) == '\0') {
    iVar4 = *(int *)(iVar5 + 8);
    uVar7 = *(uint *)(iVar5 + 6);
    puVar1 = (uint *)(param_1 + 2);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 - uVar7;
    *(int *)(param_1 + 4) = (*(int *)(param_1 + 4) - iVar4) - (uint)(uVar6 < uVar7);
    puVar1 = (uint *)(param_1 + 6);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar4 + (uint)CARRY2(uVar6,uVar7);
    if ((*(int *)(iVar5 + 10) == 0) && (*(int *)(param_1 + 10) != 0)) {
      puVar1 = (uint *)(iVar2 + 10);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar7;
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + iVar4 + (uint)CARRY2(uVar6,uVar7);
      puVar1 = (uint *)(iVar3 + 10);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar7;
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + iVar4 + (uint)CARRY2(uVar6,uVar7);
    }
    *(undefined2 *)(*(int *)(iVar5 + 0x10) + 0xe) = *(undefined2 *)(iVar5 + 0xe);
    *(undefined2 *)(*(int *)(iVar5 + 0xe) + 0x10) = *(undefined2 *)(iVar5 + 0x10);
    *(undefined2 *)(iVar5 + 0xe) = 0xffff;
    *(undefined2 *)(iVar5 + 0x10) = 0xffff;
    *(undefined2 *)(*(int *)(iVar5 + 0x14) + 0x12) = *(undefined2 *)(iVar5 + 0x12);
    *(undefined2 *)(*(int *)(iVar5 + 0x12) + 0x14) = *(undefined2 *)(iVar5 + 0x14);
    *(undefined2 *)(iVar5 + 0x12) = 0xffff;
    *(undefined2 *)(iVar5 + 0x14) = 0xffff;
    FUN_119a_816c(iVar5);
  }
  FUN_119a_8baf(param_1);
  return;
}


/* FUN_119a_943b @ 119a:943b */

int __cdecl16near FUN_119a_943b(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x40c8;
  iVar2 = FUN_119a_81d6(param_1);
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 1) == '\x01') {
      FUN_119a_9235(param_1);
      iVar2 = 0;
    }
    else {
      iVar2 = 0x12;
    }
  }
  return iVar2;
}


/* FUN_119a_9478 @ 119a:9478 */

void __cdecl16near FUN_119a_9478(undefined2 *param_1,undefined2 *param_2,uint param_3,int param_4)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined2 *)param_1;
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  puVar8 = (undefined2 *)param_2;
  if (param_4 == 0) {
    for (iVar5 = (int)(CONCAT12(0xfffe < param_3 - 1,param_3) >> 1); iVar5 != 0; iVar5 = iVar5 + -1)
    {
      puVar4 = puVar8;
      puVar8 = puVar8 + 1;
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar4 = *puVar2;
    }
    if ((param_3 & 1) != 0) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
    }
  }
  else {
    puVar7 = (undefined1 *)((int)puVar6 + (param_3 - 1));
    puVar9 = (undefined1 *)((int)puVar8 + (param_3 - 1));
    iVar5 = (int)(CONCAT12(0xfffe < param_3 - 1,param_3) >> 1);
    if ((param_3 & 1) != 0) {
      puVar3 = puVar9;
      puVar9 = (undefined1 *)((int)puVar8 + (param_3 - 2));
      puVar1 = puVar7;
      puVar7 = (undefined1 *)((int)puVar6 + (param_3 - 2));
      *puVar3 = *puVar1;
    }
    puVar6 = (undefined2 *)(puVar7 + -1);
    puVar8 = (undefined2 *)(puVar9 + -1);
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar4 = puVar8;
      puVar8 = puVar8 + -1;
      puVar2 = puVar6;
      puVar6 = puVar6 + -1;
      *puVar4 = *puVar2;
    }
  }
  return;
}


/* FUN_119a_94b7 @ 119a:94b7 */

void __cdecl16near
FUN_119a_94b7(int param_1,int param_2,uint param_3,uint param_4,int param_5,uint param_6,
             uint param_7,uint param_8,uint param_9)

{
  undefined2 uVar1;
  undefined2 uVar2;
  code *pcVar3;
  code *pcVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined2 unaff_DS;
  undefined2 uVar10;
  bool bVar11;
  int local_14;
  uint local_e;
  undefined2 local_c;
  uint local_a;
  int local_6;
  
  param_2 = param_2 * 0x22;
  param_5 = param_5 * 0x22;
  uVar10 = *(undefined2 *)0x40c8;
  if ((*(int *)(param_2 + 0x3e) != 2) && (*(int *)(param_5 + 0x3e) != 2)) {
    if (*(int *)(param_2 + 0x3e) == 0) {
      pcVar3 = (code *)*(undefined2 *)0xa;
      if (*(int *)(param_5 + 0x3e) == 0) {
        pcVar4 = (code *)*(undefined2 *)0xa;
        uVar5 = *(undefined2 *)0x10;
        uVar2 = *(undefined2 *)0x16;
        uVar6 = *(undefined2 *)0x14;
        uVar1 = *(undefined2 *)0xe;
        *(undefined2 *)0x2c72 = *(undefined2 *)0x12;
        *(undefined2 *)0x2c70 = uVar5;
        *(undefined2 *)0x2c76 = uVar2;
        *(undefined2 *)0x2c74 = uVar6;
        uVar10 = *(undefined2 *)0x40c8;
        if (*(char *)(param_1 + 1) == '\x02') {
          uVar10 = *(undefined2 *)0xe;
          *(undefined2 *)0x40ce = *(undefined2 *)0x40c8;
          *(undefined2 *)0x40cc = 0;
          (*pcVar4)(param_6,param_7,0x40cc,uVar10);
          *(undefined2 *)0x40c8 = *(undefined2 *)0x40ce;
        }
        else {
          uVar10 = *(undefined2 *)0xe;
        }
        if ((param_4 < param_7) || ((param_4 <= param_7 && (param_3 <= param_6)))) {
          local_e = param_9;
          param_4 = param_4 + param_9;
          param_7 = param_7 + param_9;
          (*pcVar3)(param_3,param_4,0x2c70,uVar10);
          (*pcVar4)(param_6,param_7,0x2c74,uVar10);
          if (param_8 == 0) goto LAB_119a_96cc;
          while( true ) {
            FUN_119a_9478(*(undefined2 *)0x2c70,*(undefined2 *)0x2c72,*(undefined2 *)0x2c74,
                          *(undefined2 *)0x2c76,param_8,1);
LAB_119a_96cc:
            if (local_e == 0) break;
            local_e = local_e - 1;
            param_4 = param_4 + -1;
            param_7 = param_7 + -1;
            (*pcVar3)(param_3,param_4,0x2c70,uVar10);
            (*pcVar4)(param_6,param_7,0x2c74,uVar10);
            param_8 = 0;
          }
        }
        else {
          local_e = param_9;
          while( true ) {
            (*pcVar3)(param_3,param_4,0x2c70,uVar10);
            (*pcVar4)(param_6,param_7,0x2c74,uVar10);
            if (local_e == 0) break;
            FUN_119a_9478(*(undefined2 *)0x2c70,*(undefined2 *)0x2c72,*(undefined2 *)0x2c74,
                          *(undefined2 *)0x2c76,0,0);
            local_e = local_e - 1;
            param_4 = param_4 + 1;
            param_7 = param_7 + 1;
          }
          if (param_8 != 0) {
            FUN_119a_9478(*(undefined2 *)0x2c70,*(undefined2 *)0x2c72,*(undefined2 *)0x2c74,
                          *(undefined2 *)0x2c76,param_8,0);
          }
        }
        uVar5 = *(undefined2 *)0x2c70;
        uVar2 = *(undefined2 *)0x2c76;
        uVar6 = *(undefined2 *)0x2c74;
        uVar1 = *(undefined2 *)0x40c8;
        *(undefined2 *)0x12 = *(undefined2 *)0x2c72;
        *(undefined2 *)0x10 = uVar5;
        *(undefined2 *)0x16 = uVar2;
        *(undefined2 *)0x14 = uVar6;
      }
      else {
        for (; (param_9 != 0 || (0xf000 < param_8)); param_8 = param_8 + 0x1000) {
          (*pcVar3)(param_3,param_4,0x10,uVar10);
          (*(code *)*(undefined2 *)(param_5 + 0x56))
                    (*(undefined2 *)0x10,*(undefined2 *)0x12,param_6,param_7,0xf000);
          bVar11 = 0xfff < param_3;
          param_3 = param_3 - 0x1000;
          param_4 = param_4 + bVar11;
          bVar11 = 0xfff < param_6;
          param_6 = param_6 - 0x1000;
          param_7 = param_7 + bVar11;
          param_9 = param_9 - (param_8 < 0xf000);
        }
        (*pcVar3)(param_3,param_4,0x10,uVar10);
        (*(code *)*(undefined2 *)(param_5 + 0x56))
                  (*(undefined2 *)0x10,*(undefined2 *)0x12,param_6,param_7,param_8);
      }
    }
    else if (*(int *)(param_5 + 0x3e) == 0) {
      for (; (param_9 != 0 || (0xf000 < param_8)); param_8 = param_8 + 0x1000) {
        (*(code *)*(undefined2 *)0xa)(param_6,param_7,0x10,uVar10);
        (*(code *)*(undefined2 *)(param_2 + 0x54))
                  (param_3,param_4,*(undefined2 *)0x10,*(undefined2 *)0x12,0xf000);
        bVar11 = 0xfff < param_3;
        param_3 = param_3 - 0x1000;
        param_4 = param_4 + bVar11;
        bVar11 = 0xfff < param_6;
        param_6 = param_6 - 0x1000;
        param_7 = param_7 + bVar11;
        param_9 = param_9 - (param_8 < 0xf000);
      }
      (*(code *)*(undefined2 *)0xa)(param_6,param_7,0x10,uVar10);
      (*(code *)*(undefined2 *)(param_2 + 0x54))
                (param_3,param_4,*(undefined2 *)0x10,*(undefined2 *)0x12,param_8);
    }
    else {
      local_a = 0x8000;
      iVar7 = FUN_119a_812f();
      if (iVar7 == 0) {
        local_6 = 3;
      }
      else {
        local_6 = FUN_119a_866d(iVar7,0x8000,0,1 << (*(byte *)0x2a & 0x1f),0);
      }
      if (local_6 == 0) {
        (*(code *)*(undefined2 *)0xa)
                  (*(undefined2 *)(iVar7 + 2),*(undefined2 *)(iVar7 + 4),0x10,uVar10);
        local_c = *(undefined2 *)0x12;
        local_e = *(undefined2 *)0x10;
      }
      else {
        FUN_119a_816c(iVar7);
        local_c = *(undefined2 *)0xe;
        local_e = 0x50d0;
        uVar10 = *(undefined2 *)0x40c8;
        local_a = 0x400;
      }
      if ((param_4 < param_7) || ((param_4 <= param_7 && (param_3 <= param_6)))) {
        uVar8 = param_8 & local_a - 1;
        uVar9 = param_8 - uVar8;
        local_14 = (param_9 - (param_9 & -(uint)(local_a == 0))) - (uint)(param_8 < uVar8);
        bVar11 = CARRY2(param_3,uVar9);
        param_3 = param_3 + uVar9;
        param_4 = param_4 + local_14 + (uint)bVar11;
        bVar11 = CARRY2(param_6,uVar9);
        param_6 = param_6 + uVar9;
        param_7 = param_7 + local_14 + (uint)bVar11;
        (*(code *)*(undefined2 *)(param_2 + 0x54))(param_3,param_4,local_e,local_c,uVar8);
        while ((*(code *)*(undefined2 *)(param_5 + 0x56))(local_e,local_c,param_6,param_7,uVar8),
              uVar9 != 0 || local_14 != 0) {
          bVar11 = uVar9 < local_a;
          uVar9 = uVar9 - local_a;
          local_14 = local_14 - (uint)bVar11;
          bVar11 = param_3 < local_a;
          param_3 = param_3 - local_a;
          param_4 = param_4 - bVar11;
          bVar11 = param_6 < local_a;
          param_6 = param_6 - local_a;
          param_7 = param_7 - bVar11;
          (*(code *)*(undefined2 *)(param_2 + 0x54))(param_3,param_4,local_e,local_c,local_a);
          uVar8 = local_a;
        }
      }
      else {
        uVar9 = param_8 & local_a - 1;
        local_14 = (param_9 - (param_9 & -(uint)(local_a == 0))) - (uint)(param_8 < uVar9);
        for (param_8 = param_8 - uVar9; param_8 != 0 || local_14 != 0; param_8 = param_8 - local_a)
        {
          (*(code *)*(undefined2 *)(param_2 + 0x54))(param_3,param_4,local_e,local_c,local_a);
          (*(code *)*(undefined2 *)(param_5 + 0x56))(local_e,local_c,param_6,param_7,local_a);
          local_14 = local_14 - (uint)(param_8 < local_a);
          bVar11 = CARRY2(param_3,local_a);
          param_3 = param_3 + local_a;
          param_4 = param_4 + bVar11;
          bVar11 = CARRY2(param_6,local_a);
          param_6 = param_6 + local_a;
          param_7 = param_7 + bVar11;
        }
        (*(code *)*(undefined2 *)(param_2 + 0x54))(param_3,param_4,local_e,local_c,uVar9);
        (*(code *)*(undefined2 *)(param_5 + 0x56))(local_e,local_c,param_6,param_7,uVar9);
      }
      if (local_6 == 0) {
        FUN_119a_9235(iVar7);
      }
    }
  }
  return;
}


/* FUN_119a_9a12 @ 119a:9a12 */

void __cdecl16near
FUN_119a_9a12(undefined2 param_1,undefined2 *param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  undefined2 unaff_DS;
  
  if ((code *)*(int *)0xc != (code *)0x0) {
    (*(code *)*(int *)0xc)
              (param_1,*param_2,param_3,param_4,*param_5,param_6,param_7,param_8,param_9);
  }
  return;
}


/* FUN_119a_9a5c @ 119a:9a5c */

/* WARNING: This function may have set the stack pointer */

void __cdecl16near
FUN_119a_9a5c(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  undefined2 uVar1;
  int unaff_SS;
  undefined2 unaff_DS;
  undefined1 auStack_4 [2];
  
  if (unaff_SS == *(int *)(param_1 + 4)) {
    uVar1 = *(undefined2 *)0xe;
    *(int *)0x50b0 = param_1;
    *(undefined2 *)0x50b2 = param_2;
    *(undefined2 *)0x50b6 = param_4;
    *(undefined2 *)0x50b4 = param_3;
    *(undefined2 *)0x50b8 = param_5;
    *(undefined2 *)0x50bc = param_7;
    *(undefined2 *)0x50ba = param_6;
    *(undefined2 *)0x50c0 = param_9;
    *(undefined2 *)0x50be = param_8;
    uVar1 = uRam0001b5c1;
    *(undefined1 **)0x50ae = auStack_4 + 2;
    *(undefined1 **)0x50ac = auStack_4 + 2;
    *(int *)0x50aa = unaff_SS;
    *(undefined1 **)0x50a8 = auStack_4 + -6;
    *(undefined2 *)0x50a6 = *(undefined2 *)0x50c0;
    *(undefined2 *)0x50a4 = *(undefined2 *)0x50be;
    *(undefined2 *)0x50a2 = *(undefined2 *)0x50bc;
    *(undefined2 *)0x50a0 = *(undefined2 *)0x50ba;
    *(undefined2 *)0x509e = *(undefined2 *)0x50b8;
    *(undefined2 *)0x509c = *(undefined2 *)0x50b6;
    *(undefined2 *)0x509a = *(undefined2 *)0x50b4;
    *(undefined2 *)0x5098 = *(undefined2 *)0x50b2;
    *(int *)0x5096 = param_1;
    *(undefined2 *)0x5094 = 0xb4af;
    FUN_119a_9a12();
  }
  else {
    FUN_119a_9a12(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}


/* FUN_119a_9b1e @ 119a:9b1e */

int __cdecl16near FUN_119a_9b1e(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 unaff_DS;
  bool bVar10;
  uint local_e;
  uint local_c;
  int local_6;
  
  local_c = 0;
  local_e = 0;
  iVar2 = *(int *)(param_1 + 0x1a);
  iVar8 = *(int *)(param_1 + 0x12);
  do {
    iVar8 = *(int *)(iVar8 + 0x12);
    if (*(int *)(param_1 + 0x14) == iVar8) break;
  } while (*(int *)(iVar8 + 10) == 0);
  for (iVar9 = iVar8;
      (local_c <= param_3 &&
      (((local_c < param_3 || (local_e < param_2)) && (*(int *)(param_1 + 0x14) != iVar9))));
      iVar9 = *(int *)(iVar9 + 0x12)) {
    bVar10 = CARRY2(local_e,*(uint *)(iVar9 + 6));
    local_e = local_e + *(uint *)(iVar9 + 6);
    local_c = local_c + *(int *)(iVar9 + 8) + (uint)bVar10;
  }
  uVar4 = *(uint *)(iVar9 + 2) + *(uint *)(iVar9 + 6);
  uVar5 = uVar4 - *(uint *)(iVar8 + 2);
  uVar6 = uVar5 - local_e;
  uVar4 = ((((*(int *)(iVar9 + 4) + *(int *)(iVar9 + 8) +
             (uint)CARRY2(*(uint *)(iVar9 + 2),*(uint *)(iVar9 + 6))) - *(int *)(iVar8 + 4)) -
           (uint)(uVar4 < *(uint *)(iVar8 + 2))) - local_c) - (uint)(uVar5 < local_e);
  local_6 = iVar8;
  while (*(int *)(param_1 + 0x14) != iVar8) {
    bVar10 = local_e < *(uint *)(iVar8 + 6);
    local_e = local_e - *(uint *)(iVar8 + 6);
    local_c = (local_c - *(int *)(iVar8 + 8)) - (uint)bVar10;
    iVar8 = *(int *)(iVar8 + 0x12);
    while (((local_c <= param_3 && ((local_c < param_3 || (local_e < param_2)))) &&
           (*(int *)(param_1 + 0x14) != iVar9))) {
      iVar9 = *(int *)(iVar9 + 0x12);
      bVar10 = CARRY2(local_e,*(uint *)(iVar9 + 6));
      local_e = local_e + *(uint *)(iVar9 + 6);
      local_c = local_c + *(int *)(iVar9 + 8) + (uint)bVar10;
    }
    if ((local_c <= param_3) && ((local_c < param_3 || (local_e < param_2)))) break;
    uVar5 = *(uint *)(iVar9 + 2) + *(uint *)(iVar9 + 6);
    uVar7 = uVar5 - *(uint *)(iVar8 + 2);
    uVar5 = ((((*(int *)(iVar9 + 4) + *(int *)(iVar9 + 8) +
               (uint)CARRY2(*(uint *)(iVar9 + 2),*(uint *)(iVar9 + 6))) - *(int *)(iVar8 + 4)) -
             (uint)(uVar5 < *(uint *)(iVar8 + 2))) - local_c) - (uint)(uVar7 < local_e);
    if ((uVar5 <= uVar4) && ((uVar5 < uVar4 || (uVar7 - local_e < uVar6)))) {
      local_6 = iVar8;
    }
  }
  while( true ) {
    if ((param_3 < *(uint *)(local_6 + 8)) ||
       (((param_3 <= *(uint *)(local_6 + 8) && (param_2 <= *(uint *)(local_6 + 6))) ||
        (*(int *)(*(int *)(param_1 + 0x14) + 0x10) == local_6)))) break;
    iVar8 = *(int *)(local_6 + 0xe);
    FUN_119a_9a5c(iVar8,iVar2,*(undefined2 *)(iVar8 + 2),*(undefined2 *)(iVar8 + 4),iVar2,
                  *(undefined2 *)(local_6 + 2),*(undefined2 *)(local_6 + 4),
                  *(undefined2 *)(iVar8 + 6),*(undefined2 *)(iVar8 + 8));
    *(undefined2 *)(*(int *)(local_6 + 0x10) + 0xe) = *(undefined2 *)(local_6 + 0xe);
    *(undefined2 *)(*(int *)(local_6 + 0xe) + 0x10) = *(undefined2 *)(local_6 + 0x10);
    *(undefined2 *)(local_6 + 0xe) = 0xffff;
    *(undefined2 *)(local_6 + 0x10) = 0xffff;
    uVar3 = *(undefined2 *)(local_6 + 2);
    *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(local_6 + 4);
    *(undefined2 *)(iVar8 + 2) = uVar3;
    iVar9 = *(int *)(iVar8 + 8);
    uVar5 = *(uint *)(iVar8 + 6);
    uVar6 = *(uint *)(iVar2 + 0x12);
    uVar7 = uVar5 + *(uint *)(iVar2 + 0x12) & ~*(uint *)(iVar2 + 0x12);
    puVar1 = (uint *)(local_6 + 2);
    uVar4 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    *(int *)(local_6 + 4) =
         *(int *)(local_6 + 4) + iVar9 + (uint)CARRY2(uVar5,uVar6) + (uint)CARRY2(uVar4,uVar7);
    *(undefined2 *)(local_6 + 0xe) = *(undefined2 *)(iVar8 + 0xe);
    *(int *)(local_6 + 0x10) = iVar8;
    *(int *)(*(int *)(iVar8 + 0xe) + 0x10) = local_6;
    *(int *)(iVar8 + 0xe) = local_6;
    iVar8 = *(int *)(local_6 + 0xe);
    if (*(char *)(iVar8 + 1) == '\0') {
      iVar9 = *(int *)(iVar8 + 8);
      uVar5 = *(uint *)(iVar8 + 6);
      puVar1 = (uint *)(local_6 + 6);
      uVar4 = *puVar1;
      *puVar1 = *puVar1 + uVar5;
      *(int *)(local_6 + 8) = *(int *)(local_6 + 8) + iVar9 + (uint)CARRY2(uVar4,uVar5);
      *(undefined2 *)(*(int *)(iVar8 + 0x10) + 0xe) = *(undefined2 *)(iVar8 + 0xe);
      *(undefined2 *)(*(int *)(iVar8 + 0xe) + 0x10) = *(undefined2 *)(iVar8 + 0x10);
      *(undefined2 *)(iVar8 + 0xe) = 0xffff;
      *(undefined2 *)(iVar8 + 0x10) = 0xffff;
      *(undefined2 *)(*(int *)(iVar8 + 0x14) + 0x12) = *(undefined2 *)(iVar8 + 0x12);
      *(undefined2 *)(*(int *)(iVar8 + 0x12) + 0x14) = *(undefined2 *)(iVar8 + 0x14);
      *(undefined2 *)(iVar8 + 0x12) = 0xffff;
      *(undefined2 *)(iVar8 + 0x14) = 0xffff;
      FUN_119a_816c(iVar8);
    }
  }
  return local_6;
}


/* FUN_119a_9d58 @ 119a:9d58 */

int __cdecl16near FUN_119a_9d58(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined2 unaff_DS;
  bool bVar9;
  uint local_6;
  uint local_4;
  
  local_4 = 0;
  local_6 = 0;
  uVar3 = *(undefined2 *)(param_1 + 0x1a);
  for (iVar8 = *(int *)(*(int *)(param_1 + 0x12) + 0x12);
      (*(int *)(param_1 + 0x14) != iVar8 && (*(int *)(iVar8 + 10) == 0));
      iVar8 = *(int *)(iVar8 + 0x12)) {
  }
  for (; (local_4 <= param_3 &&
         (((local_4 < param_3 || (local_6 < param_2)) &&
          (*(int *)(iVar8 + 0x12) != *(int *)(param_1 + 0x14))))); iVar8 = *(int *)(iVar8 + 0x12)) {
    bVar9 = CARRY2(local_6,*(uint *)(iVar8 + 6));
    local_6 = local_6 + *(uint *)(iVar8 + 6);
    local_4 = local_4 + *(int *)(iVar8 + 8) + (uint)bVar9;
  }
  while (*(int *)(iVar8 + 0x10) != *(int *)(param_1 + 0x16)) {
    iVar4 = *(int *)(iVar8 + 0x10);
    FUN_119a_9a5c(iVar4,uVar3,*(undefined2 *)(iVar4 + 2),*(undefined2 *)(iVar4 + 4),uVar3,
                  *(uint *)(iVar4 + 2) + *(uint *)(iVar8 + 6),
                  *(int *)(iVar4 + 4) + *(int *)(iVar8 + 8) +
                  (uint)CARRY2(*(uint *)(iVar4 + 2),*(uint *)(iVar8 + 6)),*(undefined2 *)(iVar4 + 6)
                  ,*(undefined2 *)(iVar4 + 8));
    uVar5 = *(undefined2 *)(iVar4 + 2);
    *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar4 + 4);
    *(undefined2 *)(iVar8 + 2) = uVar5;
    iVar6 = *(int *)(iVar8 + 8);
    uVar7 = *(uint *)(iVar8 + 6);
    puVar1 = (uint *)(iVar4 + 2);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar6 + (uint)CARRY2(uVar2,uVar7);
    *(undefined2 *)(*(int *)(iVar8 + 0x10) + 0xe) = *(undefined2 *)(iVar8 + 0xe);
    *(undefined2 *)(*(int *)(iVar8 + 0xe) + 0x10) = *(undefined2 *)(iVar8 + 0x10);
    *(undefined2 *)(iVar8 + 0xe) = 0xffff;
    *(undefined2 *)(iVar8 + 0x10) = 0xffff;
    *(undefined2 *)(iVar8 + 0x10) = *(undefined2 *)(iVar4 + 0x10);
    *(int *)(iVar8 + 0xe) = iVar4;
    *(int *)(*(int *)(iVar4 + 0x10) + 0xe) = iVar8;
    *(int *)(iVar4 + 0x10) = iVar8;
    iVar4 = *(int *)(iVar8 + 0x10);
    if (*(char *)(iVar4 + 1) == '\0') {
      iVar6 = *(int *)(iVar4 + 8);
      uVar7 = *(uint *)(iVar4 + 6);
      puVar1 = (uint *)(iVar8 + 6);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar7;
      *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + iVar6 + (uint)CARRY2(uVar2,uVar7);
      uVar5 = *(undefined2 *)(iVar4 + 2);
      *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar4 + 4);
      *(undefined2 *)(iVar8 + 2) = uVar5;
      *(undefined2 *)(*(int *)(iVar4 + 0x10) + 0xe) = *(undefined2 *)(iVar4 + 0xe);
      *(undefined2 *)(*(int *)(iVar4 + 0xe) + 0x10) = *(undefined2 *)(iVar4 + 0x10);
      *(undefined2 *)(iVar4 + 0xe) = 0xffff;
      *(undefined2 *)(iVar4 + 0x10) = 0xffff;
      *(undefined2 *)(*(int *)(iVar4 + 0x14) + 0x12) = *(undefined2 *)(iVar4 + 0x12);
      *(undefined2 *)(*(int *)(iVar4 + 0x12) + 0x14) = *(undefined2 *)(iVar4 + 0x14);
      *(undefined2 *)(iVar4 + 0x12) = 0xffff;
      *(undefined2 *)(iVar4 + 0x14) = 0xffff;
      FUN_119a_816c(iVar4);
    }
  }
  return iVar8;
}


/* FUN_119a_9eec @ 119a:9eec */

undefined2 __cdecl16near FUN_119a_9eec(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x40c8;
  iVar2 = FUN_119a_81d6(param_1);
  if (iVar2 == 0) {
    uVar3 = *(undefined2 *)*(undefined2 *)(*(int *)(param_1 + 0x16) + 0x1a);
    *(undefined2 *)0x40ca = 0;
  }
  else {
    *(undefined2 *)0x40ca = 0x12;
    uVar3 = 0;
  }
  return uVar3;
}


/* FUN_119a_9f29 @ 119a:9f29 */

undefined2 __cdecl16near FUN_119a_9f29(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x40c8;
  iVar2 = FUN_119a_81d6(param_1);
  if (iVar2 == 0) {
    uVar3 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x1a) + 4);
    *(undefined2 *)0x40ca = 0;
  }
  else {
    *(undefined2 *)0x40ca = 0x12;
    uVar3 = 0;
  }
  return uVar3;
}


/* FUN_119a_9f67 @ 119a:9f67 */

undefined4 __cdecl16near FUN_119a_9f67(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x40c8;
  iVar2 = FUN_119a_81d6(param_1);
  if (iVar2 == 0) {
    uVar4 = *(undefined2 *)(param_1 + 8);
    uVar3 = *(undefined2 *)(param_1 + 6);
    *(undefined2 *)0x40ca = 0;
  }
  else {
    *(undefined2 *)0x40ca = 0x12;
    uVar4 = 0;
    uVar3 = 0;
  }
  return CONCAT22(uVar4,uVar3);
}


/* FUN_119a_9fad @ 119a:9fad */

undefined4 __cdecl16near FUN_119a_9fad(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  undefined2 local_6;
  
  uVar2 = *(undefined2 *)0x40c8;
  iVar1 = FUN_119a_81d6(param_1);
  if (iVar1 == 0) {
    *(undefined2 *)0x40ca = 0;
  }
  else {
    *(undefined2 *)0x40ca = 0x12;
    uVar2 = 0;
    local_6 = 0;
  }
  return CONCAT22(uVar2,local_6);
}


/* FUN_119a_9fe7 @ 119a:9fe7 */

void __cdecl16near FUN_119a_9fe7(void)

{
  return;
}


/* FUN_119a_9ffd @ 119a:9ffd */

void __cdecl16near FUN_119a_9ffd(undefined2 param_1)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0xc = param_1;
  return;
}


/* FUN_119a_a010 @ 119a:a010 */

undefined4 __cdecl16near FUN_119a_a010(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x40c8;
  iVar4 = *(int *)(*(int *)(param_1 * 0x22 + 0x58) + 0xe);
  do {
    iVar2 = 0;
    if (*(int *)(param_1 * 0x22 + 0x5a) == iVar4) {
LAB_119a_a04f:
      if (iVar2 == 0) {
        uVar3 = 0;
        uVar1 = 0;
      }
      else {
        uVar3 = *(undefined2 *)(iVar2 + 8);
        uVar1 = *(undefined2 *)(iVar2 + 6);
      }
      return CONCAT22(uVar3,uVar1);
    }
    if ((*(int *)(iVar4 + 4) == param_3) && (*(int *)(iVar4 + 2) == param_2)) {
      iVar2 = iVar4;
      goto LAB_119a_a04f;
    }
    iVar4 = *(int *)(iVar4 + 0xe);
  } while( true );
}


/* FUN_119a_a090 @ 119a:a090 */

void __cdecl16near FUN_119a_a090(char param_1)

{
  code *pcVar1;
  
  if (param_1 == '\n') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


/* FUN_119a_a0b0 @ 119a:a0b0 */

void __cdecl16near FUN_119a_a0b0(char *param_1)

{
  undefined2 unaff_DS;
  
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    FUN_119a_a090(*param_1);
  }
  return;
}


/* FUN_119a_a0c9 @ 119a:a0c9 */

void __cdecl16near FUN_119a_a0c9(uint param_1,int param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  
  if ((param_2 != 0) || (0xf < param_1)) {
    uVar2 = FUN_119a_e439();
    FUN_119a_a0c9(uVar2,param_2);
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_119a_a107 @ 119a:a107 */

void __cdecl16near FUN_119a_a107(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = FUN_119a_e3f8();
  while ((iVar3 != 0 || (iVar2 != 0))) {
    FUN_119a_e351(param_3,iVar2,iVar3,iVar2);
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    iVar2 = FUN_119a_e439();
  }
  return;
}


/* FUN_119a_a165 @ 119a:a165 */

void __cdecl16near FUN_119a_a165(uint param_1,int param_2)

{
  undefined2 unaff_BP;
  undefined4 uVar1;
  
  if ((param_2 != 0) || (9 < param_1)) {
    uVar1 = FUN_119a_e351(param_2,10,0,unaff_BP);
    FUN_119a_a165(uVar1);
  }
  FUN_119a_e361(param_2,10,0);
  FUN_119a_a090();
  return;
}


/* FUN_119a_a1a5 @ 119a:a1a5 */

void __cdecl16near FUN_119a_a1a5(undefined1 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_119a_a107(param_1,param_2,param_3);
  return;
}


/* FUN_119a_a1c2 @ 119a:a1c2 */

void __cdecl16near FUN_119a_a1c2(undefined2 param_1)

{
  FUN_119a_a0b0(param_1);
  return;
}


/* FUN_119a_a1d6 @ 119a:a1d6 */

void __cdecl16near FUN_119a_a1d6(int param_1)

{
  uint uVar1;
  undefined2 unaff_DS;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar2 = *(undefined2 *)0x7386;
  uVar3 = *(undefined2 *)0x40c8;
  FUN_119a_a1c2(0x2d5c);
  FUN_119a_a1c2(0x2d5f);
  FUN_119a_a1a5(4,param_1,uVar3);
  FUN_119a_a1c2(0x2d61);
  if (*(char *)(param_1 + 1) == '\0') {
    uVar2 = 0x2d63;
  }
  else {
    FUN_119a_a1c2(0x2d75);
    FUN_119a_a1a5(4,*(undefined2 *)(param_1 + 4),0);
    FUN_119a_a1c2(0x2d7d);
    FUN_119a_a1a5(4,*(undefined2 *)(param_1 + 8),0);
    uVar2 = 0x2d7f;
  }
  FUN_119a_a1c2(uVar2);
  FUN_119a_a1a5(8,*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4));
  FUN_119a_a1c2(0x2d81);
  FUN_119a_a1a5(8,*(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 8));
  FUN_119a_a1c2(0x2d84);
  for (uVar1 = 0x100; uVar1 != 0; uVar1 = (int)uVar1 >> 1) {
    if ((*(uint *)(param_1 + 10) & uVar1) == 0) {
      uVar2 = 0x2d89;
    }
    else {
      uVar2 = 0x2d87;
    }
    FUN_119a_a1c2(uVar2);
  }
  FUN_119a_a1c2(0x2d8b);
  for (uVar1 = 0x100; uVar1 != 0; uVar1 = (int)uVar1 >> 1) {
    if ((*(uint *)(param_1 + 0xc) & uVar1) == 0) {
      uVar2 = 0x2d91;
    }
    else {
      uVar2 = 0x2d8f;
    }
    FUN_119a_a1c2(uVar2);
  }
  if (param_1 == 0x216) {
    uVar3 = 0x2d93;
  }
  else {
    uVar3 = 0x2d97;
  }
  FUN_119a_a1c2(uVar3);
  FUN_119a_a1c2(0x2d9b);
  return;
}


/* FUN_119a_a2dc @ 119a:a2dc */

void __cdecl16near FUN_119a_a2dc(int param_1)

{
  int iVar1;
  undefined2 unaff_DS;
  undefined2 uVar2;
  
  FUN_119a_a1c2(0x2da6);
  FUN_119a_a1c2(0x2df6);
  FUN_119a_a1c2(0x2e46);
  FUN_119a_a1a5(4,param_1);
  FUN_119a_a1c2(0x2e51);
  FUN_119a_a1a5(8,*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4));
  FUN_119a_a1c2(0x2e57);
  FUN_119a_a1a5(8,*(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 8));
  FUN_119a_a1c2(0x2e67);
  FUN_119a_a1a5(8,*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc));
  if (*(char *)(param_1 + 1) == '\x01') {
    uVar2 = 0x2e6f;
  }
  else {
    uVar2 = 0x2e7e;
  }
  FUN_119a_a1c2(uVar2);
  FUN_119a_a1c2(0x2e8d);
  FUN_119a_a1c2(0x2edd);
  for (iVar1 = *(int *)(*(int *)(param_1 + 0x12) + 0xe); *(int *)(param_1 + 0x14) != iVar1;
      iVar1 = *(int *)(iVar1 + 0xe)) {
    FUN_119a_a1d6(iVar1);
  }
  FUN_119a_a1c2(0x2f2d);
  FUN_119a_a1c2(0x2f7d);
  FUN_119a_a1a5(8,*(uint *)(param_1 + 2) + *(uint *)(param_1 + 6),
                *(int *)(param_1 + 4) + *(int *)(param_1 + 8) +
                (uint)CARRY2(*(uint *)(param_1 + 2),*(uint *)(param_1 + 6)));
  FUN_119a_a1c2(0x2fa4);
  FUN_119a_a1c2(0x2fc6);
  return;
}


/* FUN_119a_a3ad @ 119a:a3ad */

void __cdecl16near FUN_119a_a3ad(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_DS;
  
  iVar2 = *param_1;
  FUN_119a_a1c2(0x3016);
  FUN_119a_a1c2(0x3066);
  FUN_119a_a1c2(0x30b6);
  FUN_119a_a1a5(2,*param_1,*param_1 >> 0xf);
  FUN_119a_a1c2(0x30e0);
  uVar1 = *(undefined2 *)0xe;
  FUN_119a_a0b0(*(undefined2 *)(iVar2 * 2 + 0x2c78));
  uVar1 = *(undefined2 *)0x40c8;
  FUN_119a_a1c2(0x30e3);
  FUN_119a_a1c2(0x30fc);
  FUN_119a_a1a5(8,param_1[3],param_1[4]);
  FUN_119a_a1c2(0x311f);
  FUN_119a_a1a5(8,param_1[5],param_1[6]);
  FUN_119a_a1c2(0x3127);
  for (iVar2 = *(int *)(param_1[0xf] + 0xe); param_1[0x10] != iVar2; iVar2 = *(int *)(iVar2 + 0xe))
  {
    FUN_119a_a2dc(iVar2);
  }
  FUN_119a_a1c2(0x313e);
  FUN_119a_a1c2(0x318e);
  return;
}


/* FUN_119a_a491 @ 119a:a491 */

void __cdecl16near FUN_119a_a491(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_119a_a49d @ 119a:a49d */

uint __cdecl16near FUN_119a_a49d(void)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  uVar2 = uVar2 & 0xff;
  if (uVar2 == 0) {
    pcVar1 = (code *)swi(0x21);
    iVar3 = (*pcVar1)();
    uVar2 = iVar3 << 8;
  }
  return uVar2;
}


/* FUN_119a_a4b3 @ 119a:a4b3 */

void __cdecl16near FUN_119a_a4b3(char *param_1,int param_2)

{
  ulong uVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  int *local_6;
  
  _local_6 = (int *)CONCAT22(unaff_SS,&param_2);
  for (; piVar2 = _local_6, *param_1 != '\0'; param_1 = param_1 + 1) {
    if (*param_1 == '%') {
      param_1 = param_1 + 3;
      uVar1 = (ulong)_local_6 >> 0x10;
      _local_6 = (int *)CONCAT22((int)uVar1,local_6 + 1);
      FUN_119a_a107(4,*piVar2,*piVar2 >> 0xf);
    }
    else {
      FUN_119a_a090(*param_1);
    }
  }
  FUN_119a_a0b0(0x31e2);
  iVar3 = FUN_119a_a49d();
  if (iVar3 == 0x6e) {
    FUN_119a_a491(0xffff);
  }
  return;
}


/* FUN_119a_a510 @ 119a:a510 */

void __cdecl16near
FUN_119a_a510(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  FUN_119a_a4b3(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


/* FUN_119a_a53b @ 119a:a53b */

void __cdecl16near FUN_119a_a53b(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar5;
  uint uVar4;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined2 unaff_DS;
  
  puVar1 = (uint *)(*(int *)(*(int *)(param_1 + 0x16) + 0x1a) + 0x12);
  iVar7 = *(int *)(param_1 + 8) + (uint)CARRY2(*(uint *)(param_1 + 6),*puVar1);
  uVar8 = *(uint *)(param_1 + 6) + *puVar1 &
          ~*(uint *)(*(int *)(*(int *)(param_1 + 0x16) + 0x1a) + 0x12);
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = *(uint *)(param_1 + 2);
  puVar1 = (uint *)(*(int *)(*(int *)(param_1 + 0x16) + 0x1a) + 0x12);
  uVar4 = *puVar1;
  uVar5 = *puVar1;
  uVar6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x16) + 0x1a) + 0x12);
  if (*(char *)(param_1 + 1) == '\0') {
    if ((*(int *)(param_1 + 8) != iVar7) || (*(uint *)(param_1 + 6) != uVar8)) {
      FUN_119a_a510(0x31ea,param_1,*(undefined2 *)(param_1 + 0x16));
    }
    if (*(char *)(*(int *)(param_1 + 0xe) + 1) == '\0') {
      FUN_119a_a510(0x321f,param_1,*(int *)(param_1 + 0xe));
    }
    if (*(char *)(*(int *)(param_1 + 0x10) + 1) == '\0') {
      FUN_119a_a510(0x3254,param_1,*(int *)(param_1 + 0x10));
    }
  }
  if ((*(int *)(param_1 + 4) != iVar2 + (uint)CARRY2(uVar3,uVar4)) ||
     (*(uint *)(param_1 + 2) != (uVar3 + uVar5 & ~uVar6))) {
    FUN_119a_a510(0x3289,param_1,*(undefined2 *)(param_1 + 0x16));
  }
  if ((*(int *)(param_1 + 4) + iVar7 + (uint)CARRY2(*(uint *)(param_1 + 2),uVar8) !=
       *(int *)(*(int *)(param_1 + 0xe) + 4)) ||
     (*(uint *)(param_1 + 2) + uVar8 != *(int *)(*(int *)(param_1 + 0xe) + 2))) {
    FUN_119a_a510(0x32bc,param_1,*(undefined2 *)(param_1 + 0xe));
  }
  return;
}


/* FUN_119a_a62e @ 119a:a62e */

void __cdecl16near FUN_119a_a62e(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined2 unaff_DS;
  bool bVar7;
  int local_c;
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  local_8 = 0;
  local_a = 0;
  local_c = 0;
  for (pcVar5 = (char *)*(undefined2 *)(*(int *)(param_1 + 0x12) + 0xe);
      (char *)*(undefined2 *)(param_1 + 0x14) != pcVar5; pcVar5 = *(char **)(pcVar5 + 0xe)) {
    iVar6 = *(int *)(pcVar5 + 8);
    uVar2 = *(uint *)(pcVar5 + 6);
    puVar1 = (uint *)(*(int *)(param_1 + 0x1a) + 0x12);
    uVar3 = *puVar1;
    uVar4 = uVar2 + *puVar1 & ~*(uint *)(*(int *)(param_1 + 0x1a) + 0x12);
    FUN_119a_a53b(pcVar5);
    if ((char *)*(undefined2 *)(*(int *)(pcVar5 + 0x10) + 0xe) != pcVar5) {
      FUN_119a_a510(0x32ea,pcVar5);
    }
    if (*pcVar5 != '\x01') {
      FUN_119a_a510(0x3318,pcVar5);
    }
    if (*(int *)(pcVar5 + 0x16) != param_1) {
      FUN_119a_a510(0x333e,pcVar5);
    }
    if ((*(int *)(pcVar5 + 10) != 0) && (*(int *)(*(int *)(pcVar5 + 0xe) + 10) == 0)) {
      FUN_119a_a510(0x3363,param_1,pcVar5);
    }
    bVar7 = CARRY2(local_6,uVar4);
    local_6 = local_6 + uVar4;
    local_4 = local_4 + iVar6 + (uint)CARRY2(uVar2,uVar3) + (uint)bVar7;
    if ((*(int *)(pcVar5 + 10) != 0) && (local_c == 0)) {
      local_c = *(int *)(pcVar5 + 0x10);
    }
    if ((pcVar5[1] == '\0') && (*(int *)(pcVar5 + 10) != 0)) {
      bVar7 = CARRY2(local_a,*(uint *)(pcVar5 + 6));
      local_a = local_a + *(uint *)(pcVar5 + 6);
      local_8 = local_8 + *(int *)(pcVar5 + 8) + (uint)bVar7;
    }
  }
  if (*(int *)(param_1 + 0x16) != local_c) {
    FUN_119a_a510(0x3397,param_1,local_c,*(int *)(param_1 + 0x16));
  }
  if ((*(int *)(param_1 + 8) != local_4) || (*(uint *)(param_1 + 6) != local_6)) {
    FUN_119a_a510(0x33d7,param_1);
  }
  uVar2 = *(uint *)(*(int *)(param_1 + 0x14) + 2);
  puVar1 = (uint *)(*(int *)(param_1 + 0x12) + 2);
  if (((*(int *)(*(int *)(param_1 + 0x14) + 4) - *(int *)(*(int *)(param_1 + 0x12) + 4)) -
       (uint)(uVar2 < *puVar1) != local_4) || (uVar2 - *puVar1 != local_6)) {
    FUN_119a_a510(0x3400,param_1);
  }
  if ((*(int *)(param_1 + 0xc) != local_8) || (*(uint *)(param_1 + 10) != local_a)) {
    FUN_119a_a510(0x3429,param_1);
  }
  local_8 = 0;
  local_a = 0;
  for (iVar6 = *(int *)(*(int *)(param_1 + 0x12) + 0x12); *(int *)(param_1 + 0x14) != iVar6;
      iVar6 = *(int *)(iVar6 + 0x12)) {
    if (*(int *)(*(int *)(iVar6 + 0x14) + 0x12) != iVar6) {
      FUN_119a_a510(0x3452,iVar6);
    }
    if (*(char *)(iVar6 + 1) != '\0') {
      FUN_119a_a510(0x3485,param_1);
    }
    uVar2 = *(uint *)(*(int *)(iVar6 + 0x12) + 4);
    if ((uVar2 <= *(uint *)(iVar6 + 4)) &&
       ((uVar2 < *(uint *)(iVar6 + 4) ||
        (*(uint *)(*(int *)(iVar6 + 0x12) + 2) < *(uint *)(iVar6 + 2))))) {
      FUN_119a_a510(0x34b1,iVar6,*(undefined2 *)(iVar6 + 0xe),param_1);
    }
    if (*(int *)(iVar6 + 10) != 0) {
      bVar7 = CARRY2(local_a,*(uint *)(iVar6 + 6));
      local_a = local_a + *(uint *)(iVar6 + 6);
      local_8 = local_8 + *(int *)(iVar6 + 8) + (uint)bVar7;
    }
  }
  if ((*(int *)(param_1 + 0xc) != local_8) || (*(uint *)(param_1 + 10) != local_a)) {
    FUN_119a_a510(0x34f7,param_1);
  }
  return;
}


/* FUN_119a_a83b @ 119a:a83b */

void __cdecl16near FUN_119a_a83b(undefined2 *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined2 unaff_DS;
  bool bVar4;
  uint local_e;
  int local_c;
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  local_8 = 0;
  local_a = 0;
  local_c = 0;
  local_e = 0;
  for (pcVar3 = (char *)*(undefined2 *)(param_1[0xf] + 0xe); (char *)param_1[0x10] != pcVar3;
      pcVar3 = *(char **)(pcVar3 + 0xe)) {
    iVar2 = *(int *)(pcVar3 + 0x16);
    FUN_119a_a62e(pcVar3);
    if (*(char *)(iVar2 + 1) == '\0') {
      FUN_119a_a510(0x3530,pcVar3);
    }
    if (*(int *)(iVar2 + 10) != 0) {
      FUN_119a_a510(0x355a,pcVar3);
    }
    if (*(int *)(*(int *)(iVar2 + 0xe) + 10) == 0) {
      FUN_119a_a510(0x358a,pcVar3);
    }
    if ((char *)*(undefined2 *)(*(int *)(pcVar3 + 0x10) + 0xe) != pcVar3) {
      FUN_119a_a510(0x35b8,pcVar3);
    }
    if (*pcVar3 != '\x02') {
      FUN_119a_a510(0x35e5,pcVar3);
    }
    if (*(undefined2 **)(pcVar3 + 0x1a) != param_1) {
      FUN_119a_a510(0x360a,pcVar3);
    }
    bVar4 = CARRY2(local_6,*(uint *)(pcVar3 + 6));
    local_6 = local_6 + *(uint *)(pcVar3 + 6);
    local_4 = local_4 + *(int *)(pcVar3 + 8) + (uint)bVar4;
    bVar4 = CARRY2(local_a,*(uint *)(pcVar3 + 10));
    local_a = local_a + *(uint *)(pcVar3 + 10);
    local_8 = local_8 + *(int *)(pcVar3 + 0xc) + (uint)bVar4;
    iVar2 = *(int *)(pcVar3 + 0x12);
    while (iVar2 = *(int *)(iVar2 + 0xe), *(int *)(pcVar3 + 0x14) != iVar2) {
      if ((int)param_1[1] < *(int *)(iVar2 + 10)) {
        uVar1 = *(uint *)(iVar2 + 6) + param_1[9] & ~param_1[9];
        bVar4 = CARRY2(local_e,uVar1);
        local_e = local_e + uVar1;
        local_c = local_c + *(int *)(iVar2 + 8) + (uint)CARRY2(*(uint *)(iVar2 + 6),param_1[9]) +
                  (uint)bVar4;
      }
    }
  }
  if ((param_1[4] != local_4) || (param_1[3] != local_6)) {
    FUN_119a_a510(0x3631,*param_1);
  }
  if ((param_1[6] != local_8) || (param_1[5] != local_a)) {
    FUN_119a_a510(0x3660,*param_1);
  }
  if ((param_1[8] != local_c) || (param_1[7] != local_e)) {
    FUN_119a_a510(0x368f,*param_1);
  }
  return;
}


/* FUN_119a_ab66 @ 119a:ab66 */

undefined2 __cdecl16near FUN_119a_ab66(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 extraout_DX;
  bool bVar2;
  undefined1 local_a [8];
  
  bVar2 = local_a + 8 < (undefined1 *)0xa;
  FUN_119a_1eaf(param_2);
  if (bVar2) {
    uVar1 = 0;
  }
  else {
    uVar1 = extraout_DX;
  }
  return uVar1;
}


/* FUN_119a_aba4 @ 119a:aba4 */

undefined2 __cdecl16near FUN_119a_aba4(int param_1)

{
  code *pcVar1;
  undefined2 in_BX;
  undefined1 *unaff_SI;
  undefined2 unaff_DS;
  undefined1 in_stack_00000000;
  
  if (param_1 == 0) {
    unaff_DS = uRam0001b5c1;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *unaff_SI = 1;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *unaff_SI = in_stack_00000000;
  return in_BX;
}


/* FUN_119a_abe2 @ 119a:abe2 */

undefined2 __cdecl16near FUN_119a_abe2(void)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined2 local_4;
  
  uVar2 = FUN_119a_aba4(0);
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (bVar3) {
    FUN_119a_aba4(uVar2);
    local_4 = 0;
  }
  else {
    local_4 = 0xc5a5;
    FUN_119a_aba4(uVar2);
  }
  return local_4;
}


/* FUN_119a_ac14 @ 119a:ac14 */

undefined2 __cdecl16near FUN_119a_ac14(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  FUN_119a_aba4(0);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    FUN_119a_aba4();
    uVar2 = 0x22;
  }
  else {
    FUN_119a_aba4();
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_119a_ac3c @ 119a:ac3c */

undefined2 __cdecl16near FUN_119a_ac3c(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  uVar2 = FUN_119a_aba4(0);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    FUN_119a_aba4(uVar2);
    uVar2 = 0x22;
  }
  else {
    FUN_119a_aba4(uVar2);
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_119a_ac6c @ 119a:ac6c */

undefined2 __cdecl16near
FUN_119a_ac6c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  undefined1 uVar4;
  
  iVar2 = FUN_119a_ac3c(*(undefined2 *)0x1a,param_1,param_2);
  uVar4 = 0;
  if (iVar2 == 0) {
    uVar3 = FUN_119a_aba4(0);
    pcVar1 = (code *)swi(0x21);
    iVar2 = (*pcVar1)();
    if ((!(bool)uVar4) && (param_5 == iVar2)) {
      FUN_119a_aba4(uVar3);
      return 0;
    }
    FUN_119a_aba4(uVar3);
  }
  return 0x22;
}


/* FUN_119a_acb7 @ 119a:acb7 */

undefined2 __cdecl16near
FUN_119a_acb7(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  undefined1 uVar4;
  
  iVar2 = FUN_119a_ac3c(*(undefined2 *)0x1a,param_3,param_4);
  uVar4 = 0;
  if (iVar2 == 0) {
    uVar3 = FUN_119a_aba4(0);
    pcVar1 = (code *)swi(0x21);
    iVar2 = (*pcVar1)();
    if ((!(bool)uVar4) && (param_5 == iVar2)) {
      FUN_119a_aba4(uVar3);
      return 0;
    }
    FUN_119a_aba4(uVar3);
  }
  return 0x22;
}


/* FUN_119a_ad02 @ 119a:ad02 */

int __cdecl16near
FUN_119a_ad02(char *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 unaff_DS;
  undefined4 local_a;
  int local_6;
  undefined1 local_3;
  
  local_3 = 0;
  if (*(int *)0x37ce == 0) {
    pcVar5 = (char *)0x37d0;
    local_a = (char *)CONCAT22(param_2,param_1);
    while (pcVar4 = (char *)local_a, *local_a != '\0') {
      *pcVar5 = *local_a;
      pcVar5 = pcVar5 + 1;
      local_a = (char *)CONCAT22(local_a._2_2_,pcVar4 + 1);
    }
    *pcVar5 = '\0';
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    *(undefined2 *)0x37ce = pcVar4;
    iVar3 = FUN_119a_abe2(param_1,param_2);
    if (iVar3 != 0) {
      uVar1 = *(undefined2 *)0x40c8;
      *(int *)0x1a = iVar3;
      iVar3 = FUN_119a_acb7(&local_3);
      if (iVar3 == 0) {
        uVar1 = *(undefined2 *)0xe;
        local_6 = FUN_119a_7709(7,4,1,0x100,3,0xac6c,0xacb7);
        if (local_6 == 0) {
          local_6 = FUN_119a_7986(7,0,0,param_3,param_4);
          if (local_6 == 0) {
            return 0;
          }
          FUN_119a_7f3b(7);
          pcVar2 = (code *)swi(0x21);
          (*pcVar2)();
        }
        else {
          pcVar2 = (code *)swi(0x21);
          (*pcVar2)();
        }
        FUN_119a_ac14();
        *(undefined2 *)0x37ce = 0;
        *(undefined1 *)0x37d0 = 0;
        return local_6;
      }
      unaff_DS = *(undefined2 *)0xe;
      pcVar2 = (code *)swi(0x21);
      (*pcVar2)();
      FUN_119a_ac14();
    }
    *(undefined2 *)0x37ce = 0;
    *(undefined1 *)0x37d0 = 0;
    iVar3 = 0x22;
  }
  else {
    iVar3 = 0x12;
  }
  return iVar3;
}


/* FUN_119a_ae0d @ 119a:ae0d */

int __cdecl16near FUN_119a_ae0d(int param_1)

{
  undefined2 uVar1;
  code *pcVar2;
  int iVar3;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x40c8;
  iVar3 = FUN_119a_7e7a(*(undefined2 *)(*(int *)0x146 + 0xe));
  if ((iVar3 == 0) && (iVar3 = FUN_119a_ac14(*(undefined2 *)0x1a), iVar3 == 0)) {
    uVar1 = *(undefined2 *)0xe;
    iVar3 = FUN_119a_7f3b(7);
    if (iVar3 == 0) {
      if (param_1 != 0) {
        pcVar2 = (code *)swi(0x21);
        (*pcVar2)();
        *(undefined1 *)0x37d0 = 0;
      }
      *(undefined2 *)0x37ce = 0;
      return 0;
    }
  }
  return iVar3;
}


/* FUN_119a_ae68 @ 119a:ae68 */

undefined2 __cdecl16near
FUN_119a_ae68(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  FUN_119a_a1c2(0x38d0);
  FUN_119a_a1a5(8,param_1,param_2);
  FUN_119a_a1c2(0x38e8);
  FUN_119a_a1a5(4,param_4,0);
  FUN_119a_a1c2(0x38ed);
  FUN_119a_a1a5(4,param_3,0);
  FUN_119a_a1c2(0x38ef);
  FUN_119a_a1a5(8,param_5,param_6);
  return 0;
}


/* FUN_119a_aec1 @ 119a:aec1 */

undefined2 __cdecl16near
FUN_119a_aec1(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  FUN_119a_a1c2(0x38f6);
  FUN_119a_a1a5(4,param_2,0);
  FUN_119a_a1c2(0x3910);
  FUN_119a_a1a5(4,param_1,0);
  FUN_119a_a1c2(0x3912);
  FUN_119a_a1a5(8,param_3,param_4);
  FUN_119a_a1c2(0x3917);
  FUN_119a_a1a5(8,param_5,param_6);
  return 0;
}


/* FUN_119a_af1a @ 119a:af1a */

undefined2 __cdecl16near
FUN_119a_af1a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  FUN_119a_a1c2(0x391e);
  FUN_119a_a1a5(8,param_1,param_2);
  FUN_119a_a1c2(0x3936);
  FUN_119a_a1a5(4,param_4,0);
  FUN_119a_a1c2(0x393b);
  FUN_119a_a1a5(4,param_3,0);
  FUN_119a_a1c2(0x393d);
  FUN_119a_a1a5(8,param_5,param_6);
  return 0;
}


/* FUN_119a_af73 @ 119a:af73 */

undefined2 __cdecl16near
FUN_119a_af73(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  FUN_119a_a1c2(0x3944);
  FUN_119a_a1a5(4,param_2,0);
  FUN_119a_a1c2(0x395e);
  FUN_119a_a1a5(4,param_1,0);
  FUN_119a_a1c2(0x3960);
  FUN_119a_a1a5(8,param_3,param_4);
  FUN_119a_a1c2(0x3965);
  FUN_119a_a1a5(8,param_5,param_6);
  return 0;
}


/* FUN_119a_afcc @ 119a:afcc */

undefined2 __cdecl16near FUN_119a_afcc(uint param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined2 unaff_DS;
  
  uVar1 = FUN_119a_e3f8();
  param_3[1] = param_2 + (uint)CARRY2(uVar1,param_1 & 0xf);
  *param_3 = uVar1 + (param_1 & 0xf) & 0xf;
  return 0;
}


/* FUN_119a_aff7 @ 119a:aff7 */

undefined4 __cdecl16near FUN_119a_aff7(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_119a_e419();
  return CONCAT22(param_2 + ((int)param_1 >> 0xf) + (uint)CARRY2(uVar1,param_1),uVar1 + param_1);
}


/* FUN_119a_b144 @ 119a:b144 */

undefined1 __cdecl16near
FUN_119a_b144(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_DS;
  bool bVar1;
  undefined1 local_a [8];
  
  bVar1 = local_a + 8 < (undefined1 *)0xc;
  FUN_119a_1eaf();
  if (!bVar1) {
    ((undefined2 *)param_4)[1] = param_3;
    *param_4 = param_2;
    param_1[1] = param_3;
    *param_1 = param_2;
    param_1[5] = unaff_SI;
    param_1[4] = unaff_DI;
    param_1[6] = 0x8000;
  }
  return bVar1;
}


/* FUN_119a_b1a6 @ 119a:b1a6 */

undefined1 __cdecl16near
FUN_119a_b1a6(undefined2 *param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  undefined1 uVar3;
  undefined4 uVar4;
  
  uVar3 = CARRY2(param_3,(uint)(0xfff0 < param_2));
  uVar1 = FUN_119a_e439();
  uVar4 = FUN_119a_1eaf();
  if (!(bool)uVar3) {
    uVar2 = 0;
    uVar1 = FUN_119a_e3f8((int)uVar4,uVar1);
    ((undefined2 *)param_4)[1] = uVar2;
    *param_4 = uVar1;
    param_1[1] = uVar2;
    *param_1 = uVar1;
    param_1[3] = param_3;
    param_1[2] = param_2;
    param_1[6] = 0xc000;
    param_1[5] = 0;
    param_1[4] = (int)((ulong)uVar4 >> 0x10);
  }
  return uVar3;
}


/* FUN_119a_b214 @ 119a:b214 */

void __cdecl16near FUN_119a_b214(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_b230 @ 119a:b230 */

void __cdecl16near FUN_119a_b230(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_b25c @ 119a:b25c */

undefined1 __cdecl16near
FUN_119a_b25c(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_DS;
  bool bVar5;
  
  uVar1 = param_1[4];
  bVar5 = false;
  uVar2 = param_1[5];
  uVar3 = param_2;
  uVar4 = param_3;
  FUN_119a_1eaf();
  if (!bVar5) {
    param_1[3] = param_3;
    param_1[2] = param_2;
    ((undefined2 *)param_4)[1] = uVar4;
    *param_4 = uVar3;
    param_1[1] = uVar4;
    *param_1 = uVar3;
    param_1[5] = uVar2;
    param_1[4] = uVar1;
  }
  return bVar5;
}


/* FUN_119a_b2e0 @ 119a:b2e0 */

undefined1 __cdecl16near FUN_119a_b2e0(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  undefined1 uVar2;
  undefined1 auStackY_88 [128];
  undefined2 uVar3;
  
  uVar2 = auStackY_88 + 0x86 < (undefined1 *)0x4;
  uVar3 = *(undefined2 *)(param_1 + 8);
  uVar1 = FUN_119a_e439();
  FUN_119a_1eaf(uVar1,uVar3);
  if (!(bool)uVar2) {
    *(undefined2 *)(param_1 + 6) = param_3;
    *(undefined2 *)(param_1 + 4) = param_2;
  }
  return uVar2;
}


/* FUN_119a_b322 @ 119a:b322 */

void __cdecl16near FUN_119a_b322(undefined1 *param_1,int param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    puVar1 = puVar2;
    puVar2 = puVar2 + 1;
    *puVar1 = param_3;
  }
  return;
}


/* FUN_119a_b335 @ 119a:b335 */

undefined2 __cdecl16near FUN_119a_b335(void)

{
  return *(undefined2 *)0x22f2;
}


/* FUN_119a_b34d @ 119a:b34d */

undefined2 __cdecl16near FUN_119a_b34d(void)

{
  undefined2 uVar1;
  bool bVar2;
  
  bVar2 = false;
  uVar1 = FUN_119a_1eaf();
  if (bVar2) {
    uVar1 = 0;
  }
  return uVar1;
}


/* FUN_119a_b360 @ 119a:b360 */

void __cdecl16near FUN_119a_b360(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_b36e @ 119a:b36e */

void __cdecl16near FUN_119a_b36e(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_b382 @ 119a:b382 */

void __cdecl16near FUN_119a_b382(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_b396 @ 119a:b396 */

undefined2 __cdecl16near FUN_119a_b396(undefined2 param_1)

{
  undefined3 uVar1;
  
  uVar1 = SegmentLimit(param_1);
  return (int)uVar1;
}


/* FUN_119a_b3b2 @ 119a:b3b2 */

undefined4 __cdecl16near FUN_119a_b3b2(void)

{
  undefined2 uVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  bool bVar2;
  undefined1 auStack_82 [128];
  
  bVar2 = auStack_82 + 0x80 < (undefined1 *)0x4;
  FUN_119a_1eaf();
  if (bVar2) {
    in_CX = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = extraout_DX;
  }
  return CONCAT22(in_CX,uVar1);
}


/* FUN_119a_b3d7 @ 119a:b3d7 */

void __cdecl16near FUN_119a_b3d7(uint param_1,int param_2)

{
  if (param_2 == 0) {
    param_1 = param_1 & 0x7f00;
  }
  else {
    param_1 = param_1 & 0xff00 | 0x8000;
  }
  FUN_119a_1eaf(param_1);
  return;
}


/* FUN_119a_b409 @ 119a:b409 */

bool __cdecl16near FUN_119a_b409(uint param_1)

{
  return (param_1 & 0x8000) != 0;
}


/* FUN_119a_b419 @ 119a:b419 */

void __cdecl16near FUN_119a_b419(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_b42a @ 119a:b42a */

uint __cdecl16near FUN_119a_b42a(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0x50;
  if ((param_1 & 1) != 0) {
    uVar1 = 0xd0;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 2;
  }
  return uVar1;
}


/* FUN_119a_b464 @ 119a:b464 */

undefined4 __cdecl16near FUN_119a_b464(void)

{
  undefined2 in_CX;
  undefined2 extraout_DX;
  
  FUN_119a_1eaf();
  return CONCAT22(in_CX,extraout_DX);
}


/* FUN_119a_b481 @ 119a:b481 */

void __cdecl16near FUN_119a_b481(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_b496 @ 119a:b496 */

void __cdecl16far FUN_119a_b496(void)

{
  FUN_119a_1eaf();
  return;
}


/* FUN_119a_b5cc @ 119a:b5cc */

void __cdecl16near FUN_119a_b5cc(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = uRam0001b5b2;
  *(undefined2 *)0xb5cc = param_1;
  *(undefined2 *)0xb5ce = param_2;
  return;
}


/* FUN_119a_b5e5 @ 119a:b5e5 */

void __cdecl16near
FUN_119a_b5e5(code *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = uRam0001b5c1;
  *(undefined2 *)0x3970 = param_3;
  (*param_1)(0x1000,param_4,param_3,uVar1);
  *(undefined2 *)0x3970 = 0;
  return;
}


/* FUN_119a_b8fe @ 119a:b8fe */

void __cdecl16near
FUN_119a_b8fe(int *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,int param_7,undefined2 param_8,undefined2 param_9
             )

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined4 local_c;
  
  uVar1 = *(undefined2 *)0x7386;
  local_c = (int *)CONCAT22(uVar1,param_1);
  uVar10 = *(undefined2 *)0x40c8;
  iVar2 = param_1[2];
  iVar3 = param_1[3];
  iVar4 = param_1[1];
  iVar5 = *local_c;
  uVar8 = param_1[6];
  if ((uVar8 & 0x20) == 0) {
    uVar10 = *(undefined2 *)0xe;
    (*(code *)*(undefined2 *)0x7372)
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    uVar10 = *(undefined2 *)0x40c8;
  }
  if ((iVar5 != 0 || iVar4 != 0) && ((*(uint *)0x2c & 1 << ((byte)param_2 & 0x1f)) != 0)) {
    if ((*(int *)0x2e == 0) && (*(int *)0x32 == 0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    if ((1 << ((byte)param_5 & 0x1f) & uVar6) != 0) {
      FUN_119a_b5e5(iVar5,iVar4,iVar2,4);
    }
    if ((*(uint *)0x30 & 1 << ((byte)param_5 & 0x1f)) != 0) {
      FUN_119a_b5e5(iVar5,iVar4,iVar2,2);
    }
  }
  if (((*(uint *)0x2c & 1 << ((byte)param_5 & 0x1f)) == 0) || ((uVar8 & 0x20) != 0)) {
    FUN_119a_c0f6(param_1,0);
  }
  else {
    if ((*(uint *)0x2c & 1 << ((byte)param_2 & 0x1f)) == 0) {
      FUN_119a_c19b(param_1,0);
      FUN_119a_b36e(iVar2,param_6,param_7);
      iVar7 = iVar3;
    }
    else {
      uVar8 = 0;
      while( true ) {
        uVar9 = param_1[4] - (uint)(param_1[3] == 0);
        uVar6 = (uint)(0xfffe < uVar9);
        if ((uVar6 <= (uint)((int)uVar8 >> 0xf)) &&
           (((int)uVar8 >> 0xf != uVar6 || (uVar9 + 1 <= uVar8)))) break;
        iVar7 = FUN_119a_b409(iVar2 + uVar8 * 8);
        if (iVar7 != 0) {
          FUN_119a_b36e(iVar2 + uVar8 * 8,param_6,param_7 + uVar8);
        }
        uVar8 = uVar8 + 1;
      }
      if (iVar3 == 0) goto LAB_119a_baa3;
      iVar7 = FUN_119a_b409(iVar3);
    }
    if (iVar7 != 0) {
      FUN_119a_b36e(iVar3,param_6,param_7);
    }
  }
LAB_119a_baa3:
  if ((iVar5 != 0 || iVar4 != 0) && ((*(uint *)0x2c & 1 << ((byte)param_5 & 0x1f)) != 0)) {
    if ((*(int *)0x2e == 0) && (*(int *)0x32 == 0)) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
    if ((1 << ((byte)param_2 & 0x1f) & uVar8) != 0) {
      FUN_119a_b5e5(iVar5,iVar4,iVar2,5);
    }
    if ((*(uint *)0x30 & 1 << ((byte)param_2 & 0x1f)) != 0) {
      FUN_119a_b5e5(iVar5,iVar4,iVar2,3);
    }
    if ((*(uint *)0x2c & 1 << ((byte)param_2 & 0x1f)) != 0) {
      FUN_119a_b5e5(iVar5,iVar4,iVar2,0);
    }
  }
  return;
}


/* FUN_119a_be7a @ 119a:be7a */

undefined2 __stdcall16far
FUN_119a_be7a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = -1;
  iVar2 = 0;
  do {
    if (1 << ((byte)iVar2 & 0x1f) == param_5) {
      iVar3 = iVar2;
      break;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xe);
  if ((iVar3 == -1) || (*(int *)(iVar3 * 0x22 + 0x3c) == 0)) {
    uVar1 = 0x14;
  }
  else {
    uVar1 = FUN_119a_7986(iVar3,param_3,param_4,param_1,param_2);
  }
  return uVar1;
}


/* FUN_119a_bedd @ 119a:bedd */

/* WARNING: Removing unreachable block (ram,0x0001d8e5) */

undefined2 __stdcall16far
FUN_119a_bedd(undefined2 *param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,
             int param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined2 local_a;
  
  iVar4 = -1;
  iVar3 = 0;
  do {
    if (1 << ((byte)iVar3 & 0x1f) == param_6) {
      iVar4 = iVar3;
      break;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xe);
  if ((iVar4 == -1) || (*(int *)(iVar4 * 0x22 + 0x3c) == 0)) {
    uVar2 = 0x14;
  }
  else {
    uVar2 = *(undefined2 *)0xe;
    uVar6 = FUN_119a_a010(iVar4,param_4,param_5);
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    if ((CONCAT22(param_3,param_2) < uVar6) &&
       (iVar3 = FUN_119a_c729(uVar6 - CONCAT22(param_3,param_2),0,0), iVar3 != 0)) {
      ((undefined2 *)param_1)[1] = (int)(uVar6 >> 0x10);
      *param_1 = (int)uVar6;
      uVar2 = 1;
    }
    else {
      if (param_4 == 0 && param_5 == 0) {
        uVar2 = *(undefined2 *)0x40c8;
        iVar3 = *(int *)(*(int *)(iVar4 * 0x22 + 0x58) + 0xe);
        param_5 = *(int *)(iVar3 + 4);
        param_4 = *(int *)(iVar3 + 2);
        uVar2 = *(undefined2 *)0xe;
      }
      iVar3 = FUN_119a_c2b7();
      uVar2 = *(undefined2 *)0x40c8;
      if (iVar3 != 0) {
        local_a = *(undefined2 *)(iVar3 + 10);
        *(uint *)(iVar3 + 10) = *(uint *)(iVar3 + 10) & *(uint *)0x2c;
      }
      uVar1 = *(undefined2 *)0xe;
      if (*(int *)0x3970 == 0) {
        uVar2 = FUN_119a_7df8(iVar4,param_4,param_5,param_2,param_3);
        if (iVar3 != 0) {
          *(undefined2 *)(iVar3 + 10) = local_a;
        }
        uVar7 = FUN_119a_a010(iVar4,param_4,param_5);
        ((undefined2 *)param_1)[1] = (int)((ulong)uVar7 >> 0x10);
        *param_1 = (int)uVar7;
      }
      else {
        uVar2 = 0x1f;
      }
    }
  }
  return uVar2;
}


/* FUN_119a_c0f6 @ 119a:c0f6 */

void __cdecl16near FUN_119a_c0f6(int param_1,int param_2)

{
  undefined2 uVar1;
  code *pcVar2;
  int iVar3;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x7386;
  pcVar2 = (code *)swi(0x31);
  iVar3 = param_1;
  (*pcVar2)();
  if ((param_2 == 0) && (*(int *)(param_1 + 6) != 0)) {
    pcVar2 = (code *)swi(0x31);
    (*pcVar2)(iVar3,0x54);
  }
  return;
}


/* FUN_119a_c19b @ 119a:c19b */

void __cdecl16near FUN_119a_c19b(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  code *pcVar3;
  char cVar4;
  undefined2 unaff_DS;
  undefined2 uVar5;
  char cVar6;
  int local_10;
  
  uVar5 = *(undefined2 *)(param_1 + 2);
  cVar4 = (char)*(undefined2 *)(param_1 + 4) + (char)param_2;
  uVar2 = *(undefined2 *)0x7386;
  uVar1 = *(undefined2 *)0x40c8;
  if ((param_2 < 0) || (param_2 != *(int *)(param_1 + 8) - (uint)(*(int *)(param_1 + 6) == 0))) {
    local_10 = -1;
  }
  else {
    local_10 = *(int *)(param_1 + 6) + -1;
  }
  cVar6 = cVar4;
  FUN_119a_e439();
  pcVar3 = (code *)swi(0x31);
  (*pcVar3)(local_10,uVar5,cVar6);
  if ((param_2 == 0) && (*(int *)(param_1 + 6) != 0)) {
    FUN_119a_e439(cVar4);
    pcVar3 = (code *)swi(0x31);
    (*pcVar3)();
  }
  return;
}


/* FUN_119a_c2b7 @ 119a:c2b7 */

undefined2 __cdecl16near FUN_119a_c2b7(uint param_1)

{
  undefined2 unaff_DS;
  
  return *(undefined2 *)((param_1 >> 3) * 2 + 0x7388);
}


/* FUN_119a_c2c8 @ 119a:c2c8 */

int __cdecl16near FUN_119a_c2c8(void)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *local_a;
  uint local_8;
  undefined1 *local_6;
  uint local_4;
  
  if (*(int *)0x3976 == 0) {
    FUN_119a_d858(&local_a,unaff_SS,*(undefined2 *)0x7386);
    iVar3 = FUN_119a_80df();
    local_6 = (undefined1 *)(iVar3 + 0xfU & 0xfff0);
    local_4 = 0;
    if ((local_8 != 0) || (local_6 != local_a)) {
      *(undefined2 *)0x3976 = 1;
      iVar3 = FUN_119a_d178(local_6,*(undefined2 *)0x7386);
      *(undefined2 *)0x3976 = 0;
      if (iVar3 != 0) {
        return iVar3;
      }
      *(uint *)0x3974 = local_4;
      *(undefined2 *)0x3972 = local_6;
      if ((local_8 <= local_4) && ((local_8 < local_4 || (local_a < local_6)))) {
        uVar1 = *(undefined2 *)0x7386;
        for (iVar3 = (int)local_6 - (int)local_a; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = local_a;
          local_a = local_a + 1;
          *puVar2 = 0;
        }
      }
      iVar3 = FUN_119a_c2c8();
      return iVar3;
    }
  }
  return 0;
}


/* FUN_119a_c365 @ 119a:c365 */

undefined2 __cdecl16near FUN_119a_c365(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 unaff_DS;
  bool bVar6;
  undefined2 local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  local_8 = 0;
  local_a = 0;
  local_c = 0;
  local_e = 0;
  local_10 = 0;
  uVar1 = *(undefined2 *)0x40c8;
  for (uVar5 = 0x3a; uVar5 < 0x216; uVar5 = uVar5 + 0x22) {
    if (*(int *)(uVar5 + 2) != 0) {
      iVar3 = *(int *)(uVar5 + 0x1e);
      while (iVar3 = *(int *)(iVar3 + 0xe), *(int *)(uVar5 + 0x20) != iVar3) {
        for (iVar4 = *(int *)(*(int *)(iVar3 + 0x16) + 0xe); *(int *)(iVar3 + 0x14) != iVar4;
            iVar4 = *(int *)(iVar4 + 0xe)) {
          if (((*(uint *)(iVar4 + 10) & 0x20) == 0) && (*(char *)(iVar4 + 1) != '\0')) {
            if ((*(uint *)(iVar4 + 10) & 0x80) == 0) {
              if (*(int *)(iVar4 + 10) != 0) {
                uVar2 = *(uint *)(iVar4 + 6) + 0xf & 0xfff0;
                bVar6 = CARRY2(local_6,uVar2);
                local_6 = local_6 + uVar2;
                local_4 = local_4 + *(int *)(iVar4 + 8) + (uint)(0xfff0 < *(uint *)(iVar4 + 6)) +
                          (uint)bVar6;
              }
            }
            else {
              uVar2 = *(uint *)(iVar4 + 6) + 0xf & 0xfff0;
              bVar6 = CARRY2(local_a,uVar2);
              local_a = local_a + uVar2;
              local_8 = local_8 + *(int *)(iVar4 + 8) + (uint)(0xfff0 < *(uint *)(iVar4 + 6)) +
                        (uint)bVar6;
            }
          }
          if (((*(uint *)(iVar4 + 10) & 0xa0) != 0) && (*(char *)(iVar4 + 1) != '\0')) {
            if ((local_c <= *(uint *)(iVar4 + 8)) &&
               ((local_c < *(uint *)(iVar4 + 8) || (local_e < *(uint *)(iVar4 + 6))))) {
              local_c = *(int *)(iVar4 + 8) + (uint)(0xfff0 < *(uint *)(iVar4 + 6));
              local_e = *(uint *)(iVar4 + 6) + 0xf & 0xfff0;
            }
          }
        }
      }
    }
  }
  uVar5 = *(uint *)0x21c + 0xf & 0xfff0;
  iVar3 = local_6 - uVar5;
  iVar4 = (local_4 - (*(int *)0x21e + (uint)(0xfff0 < *(uint *)0x21c))) - (uint)(local_6 < uVar5);
  uVar1 = *(undefined2 *)0xe;
  if ((*(int *)0x3986 != iVar4) || (*(int *)0x3984 != iVar3)) {
    FUN_119a_a0b0(0x3998);
    FUN_119a_a107(8,*(undefined2 *)0x3984,*(undefined2 *)0x3986);
    FUN_119a_a0b0(0x39ae);
    FUN_119a_a107(8,iVar3,iVar4);
    local_10 = 0xffff;
  }
  if ((*(int *)0x398a != local_8) || (*(uint *)0x3988 != local_a)) {
    FUN_119a_a0b0(0x39b0);
    FUN_119a_a107(8,*(undefined2 *)0x3988,*(undefined2 *)0x398a);
    FUN_119a_a0b0(0x39c6);
    FUN_119a_a107(8,local_a,local_8);
    local_10 = 0xffff;
  }
  return local_10;
}


/* FUN_119a_c508 @ 119a:c508 */

undefined2 __cdecl16near FUN_119a_c508(void)

{
  uint *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined2 unaff_DS;
  bool bVar19;
  uint local_1a;
  uint local_18;
  uint local_16;
  int local_14;
  uint local_e;
  int local_c;
  
  local_14 = 0;
  local_16 = 0;
  local_18 = 0;
  local_1a = 0;
  iVar3 = *(int *)0x3986;
  uVar6 = *(uint *)0x3984;
  uVar4 = *(uint *)0x398a;
  uVar7 = *(uint *)0x3988;
  uVar16 = *(uint *)0x397a;
  uVar11 = *(uint *)0x3978;
  uVar2 = *(undefined2 *)0x40c8;
  iVar5 = *(int *)0x21e;
  uVar8 = *(uint *)0x21c;
  uVar12 = uVar8 + 0xf & 0xfff0;
  uVar15 = uVar6 + uVar12;
  for (uVar18 = 0x3a; uVar18 < 0x216; uVar18 = uVar18 + 0x22) {
    if ((*(uint *)0x2c & *(uint *)(uVar18 + 2)) == 0) {
      if ((*(uint *)(uVar18 + 2) & (*(uint *)0x32 | *(uint *)0x2e)) != 0) {
        for (iVar17 = *(int *)(*(int *)(uVar18 + 0x1e) + 0xe); *(int *)(uVar18 + 0x20) != iVar17;
            iVar17 = *(int *)(iVar17 + 0xe)) {
          uVar10 = *(uint *)(*(int *)(iVar17 + 0x14) + 2);
          iVar9 = *(int *)(*(int *)(iVar17 + 0x16) + 0xe);
          puVar1 = (uint *)(iVar9 + 2);
          uVar13 = uVar10 - *puVar1;
          uVar10 = (*(int *)(*(int *)(iVar17 + 0x14) + 4) - *(int *)(iVar9 + 4)) -
                   (uint)(uVar10 < *puVar1);
          if ((uVar16 <= uVar10) && ((uVar10 != uVar16 || (uVar11 <= uVar13)))) {
            if (!(local_1a == 0 && local_18 == 0)) {
              bVar19 = uVar13 < uVar11;
              uVar13 = uVar13 - uVar11;
              uVar10 = (uVar10 - uVar16) - (uint)bVar19;
            }
            uVar14 = uVar13 + 0xf & 0xfff0;
            bVar19 = CARRY2(local_1a,uVar14);
            local_1a = local_1a + uVar14;
            local_18 = local_18 + uVar10 + (0xfff0 < uVar13) + (uint)bVar19;
          }
        }
      }
    }
    else {
      for (iVar17 = *(int *)(*(int *)(uVar18 + 0x1e) + 0xe); *(int *)(uVar18 + 0x20) != iVar17;
          iVar17 = *(int *)(iVar17 + 0xe)) {
        uVar10 = *(uint *)(*(int *)(iVar17 + 0x14) + 2);
        iVar9 = *(int *)(*(int *)(iVar17 + 0x16) + 0xe);
        puVar1 = (uint *)(iVar9 + 2);
        uVar13 = uVar10 - *puVar1;
        uVar10 = (*(int *)(*(int *)(iVar17 + 0x14) + 4) - *(int *)(iVar9 + 4)) -
                 (uint)(uVar10 < *puVar1);
        if ((uVar16 <= uVar10) && ((uVar10 != uVar16 || (uVar11 <= uVar13)))) {
          if (!(local_16 == 0 && local_14 == 0)) {
            bVar19 = uVar13 < uVar11;
            uVar13 = uVar13 - uVar11;
            uVar10 = (uVar10 - uVar16) - (uint)bVar19;
          }
          uVar14 = uVar13 + 0xf & 0xfff0;
          bVar19 = CARRY2(local_16,uVar14);
          local_16 = local_16 + uVar14;
          local_14 = local_14 + uVar10 + (0xfff0 < uVar13) + (uint)bVar19;
        }
      }
    }
  }
  uVar2 = *(undefined2 *)0xe;
  *(int *)0x3982 = local_14;
  *(uint *)0x3980 = local_16;
  *(uint *)0x397e = local_18;
  *(uint *)0x397c = local_1a;
  local_c = 0;
  local_e = 0;
  if ((local_18 <= uVar4) && ((local_18 < uVar4 || (local_1a < uVar7)))) {
    local_e = uVar7 - local_1a;
    local_c = (uVar4 - local_18) - (uint)(uVar7 < local_1a);
  }
  uVar11 = FUN_119a_e3f8();
  uVar18 = local_16 - uVar15;
  uVar10 = uVar18 - local_e;
  *(int *)0x398e =
       (((((local_14 - (iVar3 + iVar5 + (uint)(0xfff0 < uVar8) + (uint)CARRY2(uVar6,uVar12))) -
          (uint)(local_16 < uVar15)) - local_c) - (uint)(uVar18 < local_e)) - uVar16) -
       (uint)(uVar10 < uVar11);
  *(int *)0x398c = uVar10 - uVar11;
  uVar15 = *(uint *)0x398c + local_1a;
  uVar16 = uVar15 - uVar7;
  *(int *)0x3992 =
       (((*(int *)0x398e + local_18 + (uint)CARRY2(*(uint *)0x398c,local_1a)) - uVar4) -
       (uint)(uVar15 < uVar7)) + local_c + (uint)CARRY2(uVar16,local_e);
  *(int *)0x3990 = uVar16 + local_e;
  return 0;
}


/* FUN_119a_c729 @ 119a:c729 */

undefined2 __cdecl16near FUN_119a_c729(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined2 unaff_DS;
  
  FUN_119a_c508();
  if ((*(uint *)0x398e < 0xf000) || ((*(uint *)0x398e < 0xf001 && (*(int *)0x398c == 0)))) {
    uVar1 = param_2 + (uint)(0xfff0 < param_1);
    if ((uVar1 < *(uint *)0x398e) ||
       ((uVar1 <= *(uint *)0x398e && ((param_1 + 0xf & 0xfff0) <= *(uint *)0x398c)))) {
      uVar1 = param_4 + (uint)(0xfff0 < param_3);
      if ((uVar1 < *(uint *)0x3992) ||
         ((uVar1 <= *(uint *)0x3992 && ((param_3 + 0xf & 0xfff0) <= *(uint *)0x3990)))) {
        return 0;
      }
    }
  }
  return 0xffff;
}


/* FUN_119a_c789 @ 119a:c789 */

/* WARNING: Removing unreachable block (ram,0x0001e274) */
/* WARNING: Removing unreachable block (ram,0x0001e283) */
/* WARNING: Removing unreachable block (ram,0x0001e289) */
/* WARNING: Removing unreachable block (ram,0x0001e28d) */
/* WARNING: Removing unreachable block (ram,0x0001e293) */
/* WARNING: Removing unreachable block (ram,0x0001e2a4) */
/* WARNING: Removing unreachable block (ram,0x0001e2c4) */
/* WARNING: Removing unreachable block (ram,0x0001e2ca) */
/* WARNING: Removing unreachable block (ram,0x0001e2d8) */
/* WARNING: Removing unreachable block (ram,0x0001e331) */
/* WARNING: Removing unreachable block (ram,0x0001e334) */
/* WARNING: Removing unreachable block (ram,0x0001e374) */
/* WARNING: Removing unreachable block (ram,0x0001e37a) */
/* WARNING: Removing unreachable block (ram,0x0001e388) */
/* WARNING: Removing unreachable block (ram,0x0001e3c4) */
/* WARNING: Removing unreachable block (ram,0x0001e3e0) */
/* WARNING: Removing unreachable block (ram,0x0001e3c9) */
/* WARNING: Removing unreachable block (ram,0x0001e3d0) */
/* WARNING: Removing unreachable block (ram,0x0001e3ce) */
/* WARNING: Removing unreachable block (ram,0x0001e3ee) */
/* WARNING: Removing unreachable block (ram,0x0001e366) */
/* WARNING: Removing unreachable block (ram,0x0001e2d2) */
/* WARNING: Removing unreachable block (ram,0x0001e29e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint __stdcall16far
FUN_119a_c789(uint *param_1,undefined2 param_2,undefined2 param_3,uint param_4,uint param_5,
             int param_6)

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  code *pcVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  byte extraout_DH;
  uint *puVar10;
  uint uVar11;
  char *pcVar12;
  int unaff_BP;
  undefined2 *puVar13;
  uint unaff_SI;
  undefined2 *puVar14;
  int unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  bool bVar15;
  undefined2 local_1a;
  uint local_18;
  uint local_16;
  uint local_14;
  int local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_c = 0;
  local_e = 0x3fff;
  local_10 = 0;
  local_14 = param_5 - 1;
  local_12 = 0;
  local_1a = 0;
  if (ram0x0002261c == 0) {
    FUN_119a_e278((char)&local_1a,(char)unaff_SS);
  }
  bVar15 = 0xfffe < local_14;
  local_14 = local_14 + 1;
  local_12 = local_12 + (uint)bVar15;
  local_18 = FUN_119a_c2c8();
  if (local_18 == 0) {
    if ((param_4 & 0x10) == 0) {
      local_a = 3;
    }
    else {
      local_a = 1;
    }
    puVar10 = (uint *)0xca6b;
    iVar9 = 4;
    do {
      iVar8 = iVar9;
      uVar6 = *puVar10;
      if (uVar6 == (param_4 & 0x3000)) {
                    /* WARNING: Could not recover jumptable at 0x0001e1b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*(code *)puVar10[4])();
        return uVar6;
      }
      puVar10 = puVar10 + 1;
      iVar9 = iVar8 + -1;
    } while (iVar9 != 0);
    uVar11 = param_4 & 7;
    if (uVar11 < 8) {
      pcVar12 = (char *)(uVar11 * 2);
      switch(uVar11) {
      case 1:
        *(undefined1 *)((int)&iStack_2 + unaff_DI) = *(undefined1 *)((int)&iStack_2 + unaff_DI);
        uRam0001fe82 = uRam0001fe82 & 0xff;
        return uVar6;
      case 2:
        uVar6 = FUN_119a_4535(param_4 & 0x3000);
        return uVar6;
      case 3:
        *(undefined1 *)(unaff_DI + 3) = 0;
        return uVar6;
      case 4:
        if (uVar6 == 0xffff) {
          FUN_119a_b214(0);
        }
        else {
          FUN_119a_b230(0);
        }
        return 0;
      case 5:
        *pcVar12 = *pcVar12 + (char)uVar6;
        pcVar12[unaff_DI] = pcVar12[unaff_DI] ^ extraout_DH;
        if (iVar8 != 1) {
          FUN_1000_0014((char)(pcVar12 + 1));
        }
        pcVar4 = (code *)swi(0x21);
        uVar6 = (*pcVar4)();
        return uVar6;
      case 6:
        (pcVar12 + 6)[0] = '\0';
        (pcVar12 + 6)[1] = '\0';
        *(uint *)(pcVar12 + 0xc) = (param_4 & 0x1f) + 800;
        (pcVar12 + 0x18)[0] = '\0';
        (pcVar12 + 0x18)[1] = '\0';
        (pcVar12 + 0x16)[0] = '\0';
        (pcVar12 + 0x16)[1] = '\0';
        (pcVar12 + 0x14)[0] = '\0';
        (pcVar12 + 0x14)[1] = '\0';
        (pcVar12 + 0x12)[0] = '\0';
        uVar7 = DAT_1fe8_000e;
        (pcVar12 + 0x12)[1] = '\0';
        *(uint *)(pcVar12 + 4) = local_16 - 8;
        *(undefined2 *)((local_16 - 8 >> 3) * 2 + 0x7388) = local_8;
        uVar7 = *(undefined2 *)0x40c8;
        FUN_119a_c0f6();
        uVar7 = *(undefined2 *)0x40c8;
        if (local_12 != 0) {
          *(int *)(local_12 + 10) = local_14;
        }
        uVar7 = *(undefined2 *)0xe;
        if (unaff_SI == 0) {
          *param_1 = local_16;
          param_6 = param_6 + (uint)(0xfff0 < param_5);
          uVar6 = param_5 + 0xf & 0xfff0;
          uVar7 = *(undefined2 *)0xe;
          param_4 = param_4 & 7;
          if (param_4 != 0) {
            if (param_4 == 2) {
              puVar1 = (uint *)0x3988;
              uVar11 = *puVar1;
              *puVar1 = *puVar1 + uVar6;
              *(int *)0x398a = *(int *)0x398a + param_6 + (uint)CARRY2(uVar11,uVar6);
            }
            else if (param_4 == 4) {
              puVar1 = (uint *)0x3984;
              uVar11 = *puVar1;
              *puVar1 = *puVar1 + uVar6;
              *(int *)0x3986 = *(int *)0x3986 + param_6 + (uint)CARRY2(uVar11,uVar6);
            }
          }
          unaff_SI = 0;
        }
        return unaff_SI;
      case 7:
        return local_16;
      }
      pcVar4 = (code *)swi(0x31);
      uRam0001fe9c = (*pcVar4)();
      *(undefined2 *)0x0 = 0x1fe8;
      uVar6 = 1;
      uVar7 = 0xb880;
      bVar15 = true;
      pcVar4 = (code *)swi(0x31);
      (*pcVar4)();
      if (!bVar15) {
        uRam0001fe86 = 0;
        pcVar4 = (code *)swi(0x31);
        uRam0001fe80 = uVar7;
        uRam0001fe82 = uVar6;
        iRam0001fe84 = unaff_DI;
        iVar9 = (*pcVar4)();
        if (!bVar15) {
          iRam0001fe94 = iVar9 + 8;
          iRam0001fe9e = iVar9 + 0x10;
          s_Error__no_DOS_extensions_in_the_D_1fe8_0020._2_2_ = iVar9 + 0x18;
          pcVar4 = (code *)swi(0x31);
          iRam0001fe92 = iVar9;
          (*pcVar4)();
          pcVar4 = (code *)swi(0x31);
          (*pcVar4)();
          pcVar4 = (code *)swi(0x31);
          (*pcVar4)();
          pcVar4 = (code *)swi(0x31);
          (*pcVar4)();
          pcVar4 = (code *)swi(0x31);
          (*pcVar4)();
          pcVar4 = (code *)swi(0x31);
          (*pcVar4)();
          pcVar4 = (code *)swi(0x31);
          (*pcVar4)();
          pcVar4 = (code *)swi(0x31);
          (*pcVar4)();
          FUN_1000_02f0();
          iVar9 = iRam0001fe94;
          puVar13 = (undefined2 *)0xc;
          puVar14 = (undefined2 *)0x28f0;
          for (iVar8 = 7; iVar8 != 0; iVar8 = iVar8 + -1) {
            puVar3 = puVar14;
            puVar14 = puVar14 + 1;
            puVar2 = puVar13;
            puVar13 = puVar13 + 1;
            *puVar3 = *puVar2;
          }
          FUN_1000_05f4();
          pcVar4 = (code *)swi(0x21);
          (*pcVar4)();
          uVar6 = FUN_1000_0620();
          return uVar6;
        }
      }
      pcVar4 = (code *)swi(0x21);
      (*pcVar4)();
      pcVar4 = (code *)swi(0x31);
      (*pcVar4)();
      pcVar4 = (code *)swi(0x31);
      (*pcVar4)();
      uVar5 = s_Error__no_DOS_extensions_in_the_D_1fe8_0020._2_2_;
      uVar7 = iRam0001fe9e;
      local_e = 0x1fe8;
      puVar13 = (undefined2 *)0x0;
      puVar14 = (undefined2 *)0x0;
      for (iVar9 = 0x7270; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar3 = puVar14;
        puVar14 = puVar14 + 1;
        puVar2 = puVar13;
        puVar13 = puVar13 + 1;
        *puVar3 = *puVar2;
      }
      pcVar4 = (code *)swi(0x31);
      uVar6 = (*pcVar4)();
      uVar5 = s_Error__no_DOS_extensions_in_the_D_1fe8_0020._2_2_;
      uVar7 = iRam0001fe94;
      puVar13 = (undefined2 *)0x0;
      puVar14 = (undefined2 *)0x0;
      for (iVar9 = 0x69d0; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar3 = puVar14;
        puVar14 = puVar14 + 1;
        puVar2 = puVar13;
        puVar13 = puVar13 + 1;
        *puVar3 = *puVar2;
      }
      return uVar6;
    }
    local_18 = 0x10;
  }
  return local_18;
}


/* FUN_119a_ca7b @ 119a:ca7b */

/* FUN_119a_d178 @ 119a:d178 */

int __stdcall16far FUN_119a_d178(uint param_1,undefined2 param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined2 local_1c;
  
  uVar11 = (uint)(0xfffe < param_1 - 1);
  iVar8 = FUN_119a_c2c8();
  if (iVar8 == 0) {
    iVar9 = FUN_119a_c2b7(param_2);
    if ((iVar9 == 0) || (uVar3 = *(uint *)(iVar9 + 0xc), (*(uint *)(iVar9 + 0xc) & 0x700) != 0)) {
      return 0x12;
    }
    uVar4 = *(uint *)(iVar9 + 8);
    uVar5 = *(uint *)(iVar9 + 6);
    uVar6 = *(uint *)(iVar9 + 10);
    uVar7 = *(undefined2 *)(iVar9 + 0xc);
    uVar12 = *(uint *)(*(int *)(*(int *)(iVar9 + 0x16) + 0x1a) + 2);
    uVar2 = *(undefined2 *)0xe;
    if (((uVar4 <= uVar11) && ((uVar4 < uVar11 || (uVar5 < param_1)))) &&
       ((((uVar6 & 0xa0) == 0 &&
         (iVar8 = FUN_119a_c729(param_1 - uVar5,(uVar11 - uVar4) - (uint)(param_1 < uVar5),0,0),
         iVar8 != 0)) ||
        (((uVar6 & 0x80) != 0 &&
         (iVar8 = FUN_119a_c729(0,0,param_1 - uVar5,(uVar11 - uVar4) - (uint)(param_1 < uVar5)),
         iVar8 != 0)))))) {
      return 1;
    }
    iVar10 = FUN_119a_c2b7();
    uVar2 = *(undefined2 *)0x40c8;
    if (iVar10 != 0) {
      local_1c = *(undefined2 *)(iVar10 + 10);
      *(uint *)(iVar10 + 10) = *(uint *)(iVar10 + 10) & *(uint *)0x2c;
    }
    uVar2 = *(undefined2 *)0xe;
    if (*(int *)0x3970 != 0) {
      return 0x1f;
    }
    iVar8 = FUN_119a_9101(iVar9,param_1,uVar11,uVar6 | uVar12,uVar7,uVar6,0x3fff);
    uVar2 = *(undefined2 *)0x40c8;
    if (iVar10 != 0) {
      *(undefined2 *)(iVar10 + 10) = local_1c;
    }
    if (iVar8 == 0) {
      uVar2 = *(undefined2 *)0x40c8;
      uVar12 = *(uint *)(iVar9 + 6) + 0xf & 0xfff0;
      uVar11 = uVar5 + 0xf & 0xfff0;
      uVar13 = uVar12 - uVar11;
      iVar8 = ((*(int *)(iVar9 + 8) + (uint)(0xfff0 < *(uint *)(iVar9 + 6))) -
              (uVar4 + (0xfff0 < uVar5))) - (uint)(uVar12 < uVar11);
      if (((*(uint *)0x2c & *(uint *)(*(int *)(*(int *)(iVar9 + 0x16) + 0x1a) + 2)) != 0) &&
         ((uVar3 & 0x20) == 0)) {
        FUN_119a_c19b(iVar9,0);
      }
      uVar2 = *(undefined2 *)0xe;
      if (((uVar6 != 0) && ((uVar6 & 0x80) == 0)) && ((uVar6 & 0x20) == 0)) {
        puVar1 = (uint *)0x3984;
        uVar11 = *puVar1;
        *puVar1 = *puVar1 + uVar13;
        *(int *)0x3986 = *(int *)0x3986 + iVar8 + (uint)CARRY2(uVar11,uVar13);
      }
      if ((uVar6 & 0x80) != 0) {
        puVar1 = (uint *)0x3988;
        uVar11 = *puVar1;
        *puVar1 = *puVar1 + uVar13;
        *(int *)0x398a = *(int *)0x398a + iVar8 + (uint)CARRY2(uVar11,uVar13);
      }
      return 0;
    }
  }
  return iVar8;
}


/* FUN_119a_d36b @ 119a:d36b */

/* WARNING: Instruction at (ram,0x00017385) overlaps instruction at (ram,0x00017384)
    */
/* WARNING: Removing unreachable block (ram,0x0001ee3b) */
/* WARNING: Removing unreachable block (ram,0x0001ee42) */
/* WARNING: Removing unreachable block (ram,0x0001ee49) */
/* WARNING: Removing unreachable block (ram,0x0001ee94) */

uint __cdecl16near FUN_119a_d36b(char *param_1,uint param_2,uint param_3,int param_4)

{
  uint *puVar1;
  undefined2 uVar2;
  byte *pbVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int extraout_DX;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int *piVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  int *piVar21;
  char *pcVar22;
  uint uVar23;
  char *pcVar24;
  char *unaff_SS;
  int unaff_DS;
  char acStack_86 [80];
  undefined2 uStack_36;
  char *pcStack_34;
  uint uStack_32;
  uint uStack_30;
  char *pcStack_2e;
  undefined2 local_1e;
  uint local_1a;
  int local_18;
  uint local_16;
  int local_14;
  undefined4 local_e;
  char *local_a;
  char *pcStack_6;
  
  uVar8 = FUN_119a_c2c8();
  if (uVar8 == 0) {
    pcVar9 = (char *)FUN_119a_c2b7();
    pcVar24 = DAT_1fe8_7386;
    if (pcVar9 != (char *)0x0) {
      pcStack_6 = DAT_1fe8_7386;
      uVar11 = *(uint *)(pcVar9 + 0xc);
      if ((*(uint *)(pcVar9 + 0xc) & 0x700) == 0) {
        uVar8 = *(uint *)(pcVar9 + 8);
        uVar6 = *(uint *)(pcVar9 + 6);
        local_e = (char *)(ulong)uVar8;
        uVar14 = *(uint *)(pcVar9 + 10);
        iVar10 = *(int *)(*(int *)(*(int *)(pcVar9 + 0x16) + 0x1a) + 2);
        uVar2 = *(undefined2 *)0xe;
        if ((param_2 & 0x10) == 0) {
          local_a = (char *)0x3;
        }
        else {
          local_a = (char *)0x1;
        }
        iVar13 = 4;
        puVar15 = (uint *)0xd654;
        do {
          uVar23 = *puVar15;
          if (uVar23 == (param_2 & 0x3000)) {
                    /* WARNING: Could not recover jumptable at 0x0001edba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar8 = (*(code *)puVar15[4])();
            return uVar8;
          }
          puVar15 = puVar15 + 1;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        uVar16 = param_2 & 7;
        if (uVar16 < 8) {
          piVar17 = (int *)(uVar16 * 2);
          switch(uVar16) {
          default:
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          case 1:
            goto switchD_1000_eddc_caseD_1;
          case 2:
          case 5:
            pcVar9[0x17] = pcVar9[0x17] + (char)((uint)iVar10 >> 8);
            if (*(int *)(pcVar9 + 0x14) == 2) {
              pcStack_2e = (char *)uVar6;
            }
            else {
              pcStack_2e = (char *)local_16;
            }
            uStack_30 = 0xa396;
            FUN_119a_8214();
            return 0;
          case 3:
            cVar7 = (char)*piVar17;
code_r0x0001738b:
            *(char *)CONCAT22(pcVar9,local_a) = cVar7;
            local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
            do {
              local_a = local_a + 1;
              do {
                if (*local_e != '\0') {
                  cVar7 = *local_e;
                  goto code_r0x0001738b;
                }
                *(char *)CONCAT22(pcVar9,local_a) = '\0';
                uVar8 = FUN_119a_5749();
                if ((uVar8 & 0x118) == 0) {
                  pcStack_2e = acStack_86;
                  uStack_30 = 0x724d;
                  FUN_119a_57a5();
                  return 0;
                }
                if (*(char *)CONCAT22(unaff_DS,pcStack_6) == '\0') {
                  return 2;
                }
                local_a = acStack_86;
                local_e = (char *)CONCAT22(param_2,param_1);
                while( true ) {
                  pcStack_6 = pcStack_6 + 1;
                  if ((*(char *)CONCAT22(unaff_DS,pcStack_6) == ';') ||
                     (*(char *)CONCAT22(unaff_DS,pcStack_6) == '\0')) break;
                  *(char *)CONCAT22(unaff_SS,local_a) = *(char *)CONCAT22(unaff_DS,pcStack_6);
                  local_a = local_a + 1;
                }
                pcVar9 = unaff_SS;
              } while ((local_a[-1] == '\\') || ((local_a[-1] == '/' || (local_a[-1] == ':'))));
              *(char *)CONCAT22(unaff_SS,local_a) = '\\';
            } while( true );
          case 4:
            (pcVar9 + 2)[0] = 'M';
            (pcVar9 + 2)[1] = '.';
            (pcVar9 + 4)[0] = 'I';
            (pcVar9 + 4)[1] = 'N';
            (pcVar9 + 6)[0] = 'I';
            (pcVar9 + 6)[1] = '\0';
            return uVar23;
          case 7:
            uVar8 = FUN_119a_2d4e();
            pbVar18 = (byte *)0x0;
            pbVar20 = (byte *)*(undefined2 *)0x5e;
            *(undefined1 *)0x26c2 = 0;
            while (*pbVar18 != 0) {
              uVar11 = (uint)*pbVar18;
              bVar5 = pbVar18[1];
              pbVar18 = pbVar18 + 2;
              if (bVar5 == 0) {
                do {
                  uVar8 = 0xdd;
                  *pbVar20 = 0xdd;
                  pbVar20[1] = 0xdd;
                  pbVar20[2] = 0xdd;
                  pbVar3 = pbVar20 + 4;
                  pbVar20[3] = 0xdd;
                  pbVar20 = pbVar20 + 5;
                  *pbVar3 = 0xdd;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
              else if (bVar5 == 0xff) {
                do {
                  FUN_119a_2d85();
                  uVar8 = (uint)*pbVar18;
                  *pbVar20 = pbVar18[1];
                  pbVar19 = pbVar20 + 3;
                  pbVar3 = pbVar18 + 4;
                  *(undefined2 *)(pbVar20 + 1) = *(undefined2 *)(pbVar18 + 2);
                  pbVar20 = pbVar20 + 5;
                  pbVar18 = pbVar18 + 6;
                  *(undefined2 *)pbVar19 = *(undefined2 *)pbVar3;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
              else {
                do {
                  pbVar3 = pbVar18 + 1;
                  uVar8 = (uint)*pbVar18;
                  *pbVar20 = 0xfd;
                  pbVar20[1] = 0;
                  pbVar20[2] = bVar5;
                  pbVar19 = pbVar20 + 3;
                  pbVar20 = pbVar20 + 5;
                  pbVar18 = pbVar18 + 3;
                  *(undefined2 *)pbVar19 = *(undefined2 *)pbVar3;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
            }
            return uVar8;
          }
        }
        pcVar22 = local_a;
        if (iVar10 == 0x40) {
          pcVar22 = (char *)0x40;
        }
        uVar23 = (uint)pcVar22 & ((uint)local_a | 0x40);
        if (uVar23 == 0) {
          return 0x10;
        }
        local_18 = 0;
        local_1a = 0;
        if (((uVar14 != 0) && ((uVar14 & 0x80) == 0)) && ((uVar14 & 0x20) == 0)) {
          uVar16 = uVar6 + 0xf & 0xfff0;
          local_1a = -uVar16;
          local_18 = -(uint)(uVar16 != 0) - (uVar8 + (0xfff0 < uVar6));
        }
        local_14 = 0;
        local_16 = 0;
        if ((uVar14 & 0x80) != 0) {
          uVar14 = uVar6 + 0xf & 0xfff0;
          local_16 = -uVar14;
          local_14 = -(uint)(uVar14 != 0) - (uVar8 + (0xfff0 < uVar6));
        }
        if ((local_18 < 0) || ((local_18 < 1 && (local_1a == 0)))) {
          pcStack_2e = (char *)0x0;
        }
        else {
          pcStack_2e = (char *)local_1a;
        }
        uStack_30 = 0xef06;
        iVar10 = FUN_119a_c729();
        if (iVar10 != 0) {
          return 1;
        }
        iVar10 = FUN_119a_c2b7();
        uVar2 = *(undefined2 *)0x40c8;
        if (iVar10 != 0) {
          local_1e = *(undefined2 *)(iVar10 + 10);
          *(uint *)(iVar10 + 10) = *(uint *)(iVar10 + 10) & *(uint *)0x2c;
        }
        uVar2 = *(undefined2 *)0xe;
        if (*(int *)0x3970 != 0) {
          return 0x1f;
        }
        uStack_36 = 0xef62;
        pcStack_34 = pcVar9;
        uStack_32 = uVar6;
        uStack_30 = uVar8;
        pcStack_2e = (char *)uVar23;
        uVar8 = FUN_119a_9101();
        uVar2 = *(undefined2 *)0x40c8;
        if (iVar10 != 0) {
          *(undefined2 *)(iVar10 + 10) = local_1e;
        }
        uVar2 = *(undefined2 *)0xe;
        if (uVar8 == 0) {
          *(uint *)(pcVar9 + 0xc) = (param_2 & 0x1f) + (uVar11 & 0x20);
          uVar2 = *(undefined2 *)0x40c8;
          if (((*(uint *)0x2c & *(uint *)(*(int *)(*(int *)(pcVar9 + 0x16) + 0x1a) + 2)) != 0) &&
             ((uVar11 & 0x20) == 0)) {
            FUN_119a_c19b();
          }
          uVar2 = *(undefined2 *)0xe;
          puVar1 = (uint *)0x3984;
          uVar8 = *puVar1;
          *puVar1 = *puVar1 + local_1a;
          *(int *)0x3986 = *(int *)0x3986 + local_18 + (uint)CARRY2(uVar8,local_1a);
          puVar1 = (uint *)0x3988;
          uVar8 = *puVar1;
          *puVar1 = *puVar1 + local_16;
          *(int *)0x398a = *(int *)0x398a + local_14 + (uint)CARRY2(uVar8,local_16);
          return 0;
        }
        goto LAB_119a_d639;
      }
    }
    uVar8 = 0x12;
  }
LAB_119a_d639:
  return uVar8;
switchD_1000_eddc_caseD_1:
  iVar13 = piVar17[1];
  if (param_4 == 0) {
LAB_119a_696a:
    piVar17 = (int *)0x0;
    do {
      if (*piVar17 == 0) {
        return 0;
      }
      if ((iVar13 == piVar17[1]) && (param_3 == piVar17[2])) {
        return param_3;
      }
      piVar17 = (int *)((int)piVar17 + *piVar17);
      unaff_DS = unaff_DS - *piVar17;
    } while (unaff_DS != 0);
  }
  else {
    if (param_4 != 0) {
      FUN_119a_67f9();
      iVar10 = extraout_DX;
      pcVar24 = pcVar9;
    }
    do {
      if (*piVar17 == 0) {
        return 0;
      }
      if ((piVar17[2] & 0x8000U) != 0) {
        piVar21 = piVar17 + 3;
        iVar12 = -1;
        do {
          if (iVar12 == 0) break;
          iVar12 = iVar12 + -1;
          piVar4 = piVar21;
          piVar21 = (int *)((int)piVar21 + 1);
        } while ((char)*piVar4 != '\0');
        pcVar9 = (char *)0x2a41;
        while (piVar4 = piVar21, (char)*piVar4 == *pcVar9) {
          piVar21 = (int *)((int)piVar21 + 1);
          pcVar9 = pcVar9 + 1;
          if ((char)*piVar4 == '\0') {
            param_3 = piVar17[2];
            goto LAB_119a_696a;
          }
        }
      }
      piVar17 = (int *)((int)piVar17 + *piVar17);
      iVar10 = iVar10 - *piVar17;
    } while (iVar10 != 0);
  }
  return 0;
}


/* FUN_119a_d858 @ 119a:d858 */

undefined2 __stdcall16far FUN_119a_d858(uint *param_1,undefined2 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  uint *puVar7;
  undefined2 uVar8;
  int local_8;
  
  local_8 = FUN_119a_c2b7(param_2);
  uVar3 = DAT_1fe8_7386;
  uVar5 = DAT_1fe8_40c8;
  iVar4 = FUN_119a_81d6(local_8);
  if (iVar4 == 0) {
    puVar7 = (uint *)param_1;
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    if ((*(uint *)(local_8 + 0xc) & 0x700) == 0x100) {
      puVar7[1] = 0;
      *param_1 = 0;
      do {
        do {
          uVar6 = *(uint *)(local_8 + 0xc) & 0x700;
          iVar4 = *(int *)(local_8 + 8);
          uVar2 = *(uint *)(local_8 + 6);
          uVar1 = *param_1;
          *param_1 = *param_1 + uVar2;
          puVar7[1] = puVar7[1] + iVar4 + (uint)CARRY2(uVar1,uVar2);
          local_8 = *(int *)(local_8 + 0xe);
        } while (uVar6 == 0x200);
      } while (uVar6 == 0x100);
    }
    else {
      uVar1 = *(uint *)(local_8 + 6);
      puVar7[1] = *(uint *)(local_8 + 8);
      *param_1 = uVar1;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0x11;
  }
  return uVar5;
}


/* FUN_119a_d8fd @ 119a:d8fd */

undefined2 __stdcall16far FUN_119a_d8fd(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar2 = FUN_119a_c2b7(param_2);
  uVar4 = DAT_1fe8_40c8;
  iVar3 = FUN_119a_81d6(iVar2);
  if (iVar3 == 0) {
    uVar1 = *(undefined2 *)(iVar2 + 2);
    ((undefined2 *)param_1)[1] = *(undefined2 *)(iVar2 + 4);
    *param_1 = uVar1;
    uVar4 = 0;
  }
  else {
    uVar4 = 0x11;
  }
  return uVar4;
}


/* FUN_119a_da1c @ 119a:da1c */

byte * __stdcall16far
FUN_119a_da1c(uint *param_1,undefined2 param_2,byte *param_3,undefined2 param_4,int param_5,
             byte *param_6)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_BP;
  uint *unaff_SI;
  undefined2 *puVar10;
  byte *unaff_DI;
  undefined2 unaff_SS;
  bool bVar11;
  char in_AF;
  undefined2 *in_stack_00000002;
  byte abStack_22 [8];
  undefined2 uStack_1a;
  byte *pbStack_18;
  undefined2 uStack_16;
  uint uStack_14;
  int iStack_12;
  byte *pbStack_10;
  uint *puStack_c;
  undefined4 local_8;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  pbVar6 = (byte *)FUN_119a_c2b7();
  uVar4 = DAT_1fe8_7386;
  uVar3 = DAT_1fe8_40c8;
  local_8 = (byte *)CONCAT22(DAT_1fe8_7386,pbVar6);
  iVar7 = FUN_119a_81d6();
  if (iVar7 == 0) {
    uStack_14 = *(uint *)(pbVar6 + 0xc);
    uVar8 = *(int *)*(undefined2 *)(*(int *)(pbVar6 + 0x16) + 0x1a) - 2;
    if (uVar8 < 6) {
      bVar11 = (int)uVar8 < 0;
      uVar9 = uVar8 * 2;
      switch(uVar8) {
      case 0:
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        pbVar6[uVar9] = pbVar6[uVar9];
        bVar5 = *pbVar6;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        *unaff_DI = bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] | bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        *(byte *)((int)&iStack_2 + (int)pbVar6) =
             *(byte *)((int)&iStack_2 + (int)pbVar6) + (char)pbVar6;
        pbVar6[uVar9] = pbVar6[uVar9] + (char)uStack_14;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        pbVar6[uVar9] = pbVar6[uVar9] + bVar5;
        *(char *)0x9058 = *(char *)0x9058 + (char)uVar9;
        pcVar2 = (code *)swi(3);
        pbVar6 = (byte *)(*pcVar2)();
        return pbVar6;
      case 1:
        *(int *)(byte *)((int)&iStack_2 + (int)unaff_DI) =
             *(int *)(byte *)((int)&iStack_2 + (int)unaff_DI) + 1;
        bVar5 = in_AF * '\x06' + bVar11 * '`';
        pbVar6 = (byte *)(uint)bVar5;
        if (bVar11 || bVar5 == 0) {
          *(undefined2 *)0x27f6 = 0;
        }
        else {
          pbVar6 = pbVar6 + -*(int *)0x27fa;
          if (pbVar6 < (byte *)*(uint *)0x27f6) {
            *(uint *)0x27f6 = (uint)pbVar6;
          }
        }
        return pbVar6;
      case 2:
        pbVar6[uVar9] = pbVar6[uVar9];
        return param_6;
      case 3:
        iStack_12 = -(uint)bVar11;
        *local_8 = 0x2d;
        pbStack_18 = pbVar6 + 1;
        uStack_16 = uVar4;
        uStack_1a = 0x8b55;
        pbStack_10 = pbVar6;
        iVar7 = FUN_119a_704c();
        pbVar6 = pbVar6 + iVar7 + 1;
        if ((int)param_3 < (int)pbVar6) {
          param_3 = pbVar6;
        }
        if (0 < (int)param_3) {
          puVar10 = in_stack_00000002;
          for (uVar8 = (uint)param_3 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
            puVar1 = puVar10;
            puVar10 = puVar10 + 1;
            *puVar1 = 0x2020;
          }
          if (((uint)param_3 & 1) != 0) {
            *(undefined1 *)puVar10 = 0x20;
          }
        }
        break;
      case 4:
        *(uint *)(pbVar6 + uVar9 + 0x5a) = *(uint *)(pbVar6 + uVar9 + 0x5a) & uVar9;
        return (byte *)0x0;
      case 5:
        *(undefined1 *)0x5ea3 = *(undefined1 *)0x5ea3;
        *(byte *)((int)&iStack_2 + (int)unaff_DI) = *(byte *)((int)&iStack_2 + (int)unaff_DI);
        *(undefined2 *)0x60 = 0;
        *(undefined2 *)0x54 = *(undefined2 *)0x26c0;
        *(undefined2 *)0x88 = 0;
        *(undefined2 *)0x2624 = unaff_DI;
        puVar10 = (undefined2 *)0x68;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          puVar1 = puVar10;
          puVar10 = puVar10 + 1;
          *puVar1 = 0;
        }
        return (byte *)0x0;
      }
      puStack_c = unaff_SI;
      if (param_5 == 0) {
        unaff_DI = (byte *)((int)in_stack_00000002 + (int)param_3) + -(int)pbVar6;
        puStack_c = (uint *)param_1;
      }
      iVar7 = 0;
      if (0 < (int)pbVar6) {
        do {
          unaff_DI[iVar7] = abStack_22[iVar7];
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)pbVar6);
      }
      return (byte *)((int)in_stack_00000002 + (int)param_3);
    }
    *param_1 = uStack_14 | 0x1000;
    pbVar6 = (byte *)0x0;
  }
  else {
    pbVar6 = (byte *)0x11;
  }
  return pbVar6;
}


/* FUN_119a_daa6 @ 119a:daa6 */

undefined2 __stdcall16far FUN_119a_daa6(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar1 = FUN_119a_c2b7(param_2);
  uVar3 = DAT_1fe8_7386;
  iVar2 = FUN_119a_81d6(iVar1);
  if (iVar2 == 0) {
    *param_1 = *(undefined2 *)(iVar1 + 8);
    uVar3 = 0;
  }
  else {
    uVar3 = 0x11;
  }
  return uVar3;
}


/* FUN_119a_dba0 @ 119a:dba0 */

undefined2 __stdcall16far FUN_119a_dba0(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar2 = FUN_119a_c2b7(param_2);
  uVar4 = DAT_1fe8_7386;
  iVar3 = FUN_119a_81d6(iVar2);
  if (iVar3 == 0) {
    uVar1 = *(undefined2 *)(iVar2 + 0x16);
    ((undefined2 *)param_1)[1] = *(undefined2 *)(iVar2 + 0x18);
    *param_1 = uVar1;
    uVar4 = 0;
  }
  else {
    uVar4 = 0x11;
  }
  return uVar4;
}


/* FUN_119a_dbf8 @ 119a:dbf8 */

undefined2 __stdcall16far FUN_119a_dbf8(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar1 = FUN_119a_c2b7(param_3);
  uVar3 = DAT_1fe8_7386;
  iVar2 = FUN_119a_81d6(iVar1);
  if (iVar2 == 0) {
    *(undefined2 *)(iVar1 + 0x18) = param_2;
    *(undefined2 *)(iVar1 + 0x16) = param_1;
    uVar3 = 0;
  }
  else {
    uVar3 = 0x11;
  }
  return uVar3;
}


/* FUN_119a_dc4c @ 119a:dc4c */

undefined2 __stdcall16far FUN_119a_dc4c(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar2 = FUN_119a_c2b7(param_2);
  uVar4 = DAT_1fe8_7386;
  iVar3 = FUN_119a_81d6(iVar2);
  if (iVar3 == 0) {
    uVar1 = *(undefined2 *)(iVar2 + 0x12);
    ((undefined2 *)param_1)[1] = *(undefined2 *)(iVar2 + 0x14);
    *param_1 = uVar1;
    uVar4 = 0;
  }
  else {
    uVar4 = 0x11;
  }
  return uVar4;
}


/* FUN_119a_dca4 @ 119a:dca4 */

undefined2 __stdcall16far FUN_119a_dca4(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar1 = FUN_119a_c2b7(param_3);
  uVar3 = DAT_1fe8_7386;
  iVar2 = FUN_119a_81d6(iVar1);
  if (iVar2 == 0) {
    *(undefined2 *)(iVar1 + 0x14) = param_2;
    *(undefined2 *)(iVar1 + 0x12) = param_1;
    uVar3 = 0;
  }
  else {
    uVar3 = 0x11;
  }
  return uVar3;
}


/* FUN_119a_e098 @ 119a:e098 */

undefined2 __cdecl16near FUN_119a_e098(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined2 local_4;
  
  uVar1 = FUN_119a_b335();
  *(undefined2 *)0xb388 = uVar1;
  iVar2 = FUN_119a_1295(&local_4,unaff_SS,uVar1);
  if (iVar2 == 0) {
    *(undefined2 *)0xb38c = local_4;
    *(undefined2 *)0xb38a = 0x68;
    uVar1 = 0;
  }
  else {
    *(undefined2 *)0xb38c = 0;
    *(undefined2 *)0xb38a = 0;
    uVar1 = 0x16;
  }
  return uVar1;
}


/* FUN_119a_e0d4 @ 119a:e0d4 */

void __cdecl16near FUN_119a_e0d4(uint param_1)

{
  uint *puVar1;
  undefined2 unaff_DS;
  
  puVar1 = (uint *)((int)*(undefined4 *)0xb38a + (param_1 >> 4) * 2);
  *puVar1 = *puVar1 | 1 << ((byte)param_1 & 0xf);
  return;
}


/* FUN_119a_e0f6 @ 119a:e0f6 */

void __cdecl16near FUN_119a_e0f6(uint param_1)

{
  uint *puVar1;
  undefined2 unaff_DS;
  
  puVar1 = (uint *)((int)*(undefined4 *)0xb38a + (param_1 >> 4) * 2);
  *puVar1 = *puVar1 & ~(1 << ((byte)param_1 & 0xf));
  return;
}


/* FUN_119a_e278 @ 119a:e278 */

undefined2 __stdcall16far FUN_119a_e278(undefined2 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_119a_e098();
  if (iVar1 == 0) {
    *param_1 = *DAT_1fe8_b38a;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x16;
  }
  return uVar2;
}


/* FUN_119a_e351 @ 119a:e351 */

/* WARNING: Removing unreachable block (ram,0x0001fd93) */
/* WARNING: Removing unreachable block (ram,0x0001fd2c) */
/* WARNING: Removing unreachable block (ram,0x0001fd30) */
/* WARNING: Removing unreachable block (ram,0x0001fd3a) */
/* WARNING: Removing unreachable block (ram,0x0001fd3e) */
/* WARNING: Removing unreachable block (ram,0x0001fd72) */
/* WARNING: Removing unreachable block (ram,0x0001fd7e) */

undefined4 __stdcall16far FUN_119a_e351(uint param_1,uint param_2,uint param_3)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int in_stack_00000002;
  
  if ((param_3 == 0) && ((param_1 == 0 || (param_2 == 0)))) {
    in_stack_00000002 = (int)(CONCAT22(param_1,in_stack_00000002) / (ulong)param_2);
    param_1 = 0;
  }
  else {
    iVar2 = 0x20;
    uVar4 = 0;
    uVar3 = 0;
    do {
      bVar5 = in_stack_00000002 < 0;
      in_stack_00000002 = in_stack_00000002 * 2;
      uVar1 = (ulong)CONCAT12(bVar5,param_1) << 1;
      param_1 = (uint)uVar1 | (uint)bVar5;
      bVar5 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar5,uVar3) << 1;
      uVar3 = (uint)uVar1 | (uint)bVar5;
      uVar4 = uVar4 << 1 | (uint)((uVar1 & 0x10000) != 0);
      if ((param_3 <= uVar4) && ((param_3 < uVar4 || (param_2 <= uVar3)))) {
        bVar5 = uVar3 < param_2;
        uVar3 = uVar3 - param_2;
        uVar4 = (uVar4 - param_3) - (uint)bVar5;
        in_stack_00000002 = in_stack_00000002 + 1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return CONCAT22(param_1,in_stack_00000002);
}


/* FUN_119a_e361 @ 119a:e361 */

/* WARNING: Removing unreachable block (ram,0x0001fd2c) */
/* WARNING: Removing unreachable block (ram,0x0001fd30) */
/* WARNING: Removing unreachable block (ram,0x0001fd3a) */
/* WARNING: Removing unreachable block (ram,0x0001fd3e) */
/* WARNING: Removing unreachable block (ram,0x0001fd7e) */

undefined4 __stdcall16far FUN_119a_e361(uint param_1,uint param_2,uint param_3)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int in_stack_00000002;
  
  if ((param_3 == 0) && ((param_1 == 0 || (param_2 == 0)))) {
    uVar3 = (uint)(CONCAT22(param_1,in_stack_00000002) % (ulong)param_2);
    uVar4 = 0;
  }
  else {
    iVar2 = 0x20;
    uVar4 = 0;
    uVar3 = 0;
    do {
      bVar5 = in_stack_00000002 < 0;
      in_stack_00000002 = in_stack_00000002 * 2;
      uVar1 = (ulong)CONCAT12(bVar5,param_1) << 1;
      param_1 = (uint)uVar1 | (uint)bVar5;
      bVar5 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar5,uVar3) << 1;
      uVar3 = (uint)uVar1 | (uint)bVar5;
      uVar4 = uVar4 << 1 | (uint)((uVar1 & 0x10000) != 0);
      if ((param_3 <= uVar4) && ((param_3 < uVar4 || (param_2 <= uVar3)))) {
        bVar5 = uVar3 < param_2;
        uVar3 = uVar3 - param_2;
        uVar4 = (uVar4 - param_3) - (uint)bVar5;
        in_stack_00000002 = in_stack_00000002 + 1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return CONCAT22(uVar4,uVar3);
}


/* FUN_119a_e3f8 @ 119a:e3f8 */

int __cdecl16far FUN_119a_e3f8(void)

{
  int in_AX;
  byte in_CL;
  
  if (in_CL < 0x10) {
    return in_AX << (in_CL & 0x1f);
  }
  return 0;
}


/* FUN_119a_e419 @ 119a:e419 */

uint __cdecl16far FUN_119a_e419(void)

{
  uint in_AX;
  byte in_CL;
  int in_DX;
  
  if (in_CL < 0x10) {
    return in_AX >> (in_CL & 0x1f) | in_DX << (0x10 - in_CL & 0x1f);
  }
  return in_DX >> (in_CL - 0x10 & 0x1f);
}


/* FUN_119a_e439 @ 119a:e439 */

uint __cdecl16far FUN_119a_e439(void)

{
  uint in_AX;
  byte in_CL;
  uint in_DX;
  
  if (in_CL < 0x10) {
    return in_AX >> (in_CL & 0x1f) | in_DX << (0x10 - in_CL & 0x1f);
  }
  return in_DX >> (in_CL - 0x10 & 0x1f);
}


/* FUN_119a_e45a @ 119a:e45a */

undefined4 __cdecl16near FUN_119a_e45a(void)

{
  uint in_AX;
  int iVar1;
  int in_CX;
  int in_DX;
  uint in_BX;
  
  iVar1 = 0;
  if (in_DX != 0) {
    iVar1 = in_DX * in_BX;
  }
  if (in_CX != 0) {
    iVar1 = in_CX * in_AX + iVar1;
  }
  return CONCAT22((int)((ulong)in_AX * (ulong)in_BX >> 0x10) + iVar1,
                  (int)((ulong)in_AX * (ulong)in_BX));
}


/* FUN_119a_e471 @ 119a:e471 */

undefined2 * __cdecl16far FUN_119a_e471(undefined2 *param_1,undefined2 *param_2,uint param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  puVar4 = (undefined2 *)param_2;
  puVar5 = (undefined2 *)param_1;
  for (uVar3 = param_3 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  if ((param_3 & 1) != 0) {
    *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
  }
  return (undefined2 *)param_1;
}


/* FUN_119a_e495 @ 119a:e495 */

void __cdecl16far FUN_119a_e495(undefined2 *param_1,uint param_2,undefined1 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  if (((ulong)param_1 & 1) != 0) {
    if (param_2 == 0) {
      return;
    }
    puVar3 = (undefined2 *)((int)puVar3 + 1);
    *(undefined1 *)param_1 = param_3;
    param_2 = param_2 - 1;
  }
  for (uVar2 = param_2 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = CONCAT11(param_3,param_3);
  }
  if ((param_2 & 1) != 0) {
    *(undefined1 *)puVar3 = param_3;
  }
  return;
}


/* FUN_119a_e4b9 @ 119a:e4b9 */

undefined2 __cdecl16far
FUN_119a_e4b9(undefined2 param_1,undefined2 param_2,undefined1 param_3,undefined2 param_4)

{
  FUN_119a_e495(param_1,param_2,param_4,param_3);
  return param_1;
}


