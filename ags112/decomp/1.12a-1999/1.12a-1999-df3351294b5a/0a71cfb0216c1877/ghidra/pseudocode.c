/* entry @ 1000:0000 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: This function may have set the stack pointer */

void entry(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  code *pcVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int iVar10;
  undefined1 *puVar11;
  int *piVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined2 unaff_ES;
  undefined2 uVar17;
  bool bVar18;
  undefined4 uVar19;
  
  puVar11 = (undefined1 *)((int)(undefined2 *)&DAT_14bf_007f + 1);
  uRam00010260 = 0x14bf;
  pcVar3 = (code *)swi(0x21);
  uVar19 = (*pcVar3)();
  uVar17 = s_Borland_C_____Copyright_1991_Bor_14bf_0004._40_2_;
  iVar10 = DAT_14bf_0002;
  uVar9 = (undefined2)((ulong)uVar19 >> 0x10);
  *(undefined2 *)&DAT_14bf_007d = (int)uVar19;
  *(undefined2 *)&DAT_14bf_007b = unaff_ES;
  *(undefined2 *)(char *)&DAT_14bf_0077 = uVar17;
  *(int *)&DAT_14bf_0091 = iVar10;
  *(undefined2 *)(puVar11 + -2) = 0x28;
  FUN_1000_017a();
  pcVar4 = (char *)*(undefined4 *)&DAT_14bf_0075;
  uVar17 = (undefined2)((ulong)pcVar4 >> 0x10);
  pcVar13 = (char *)pcVar4;
  uVar8 = 0x7fff;
  pcVar14 = pcVar13;
LAB_1000_0034:
  do {
    if (uVar8 != 0) {
      uVar8 = uVar8 - 1;
      pcVar1 = pcVar14;
      pcVar14 = pcVar14 + 1;
      if ((char)pcVar4 != *pcVar1) goto LAB_1000_0034;
    }
    if (uVar8 == 0) goto LAB_1000_007b;
    pcVar13 = pcVar13 + 1;
  } while (*pcVar14 != (char)pcVar4);
  *(int *)&DAT_14bf_0075 = -(uVar8 | 0x8000);
  *(uint *)&DAT_14bf_0079 = (int)pcVar13 * 4 + 0x10U & 0xfff0;
  if (DAT_14bf_2776 < 0x200) {
    DAT_14bf_2776 = (undefined1 *)0x200;
  }
  bVar7 = 4;
  uVar8 = ((uint)DAT_14bf_2776 >> 4) + 1;
  if (iVar10 + 0xe8b0U < uVar8) {
LAB_1000_007b:
    FUN_1000_0249();
    return;
  }
  iVar10 = ((uint)DAT_14bf_2776 >> 4) + 0x1751;
  *(int *)&DAT_14bf_0089 = iVar10;
  *(int *)&DAT_14bf_008d = iVar10;
  piVar12 = (int *)(puVar11 + -2);
  *(uint *)(puVar11 + -2) = uVar8;
  pcVar3 = (code *)swi(0x21);
  (*pcVar3)();
  uVar17 = uRam00010260;
  puVar15 = (undefined1 *)(*piVar12 << (bVar7 & 0x1f));
  puVar16 = (undefined1 *)&DAT_14bf_2874;
  DAT_14bf_2776 = puVar15;
  for (iVar10 = 0x92; iVar10 != 0; iVar10 = iVar10 + -1) {
    puVar2 = puVar16;
    puVar16 = puVar16 + 1;
    *puVar2 = 0;
  }
  if (0x14 < *(uint *)&DAT_14bf_26e2) {
    bVar18 = *(byte *)&DAT_14bf_007d < 3;
    if ((!bVar18) &&
       ((3 < *(byte *)&DAT_14bf_007d || (bVar18 = *(byte *)&DAT_14bf_007e < 0x1e, !bVar18)))) {
      pcVar3 = (code *)swi(0x21);
      (*pcVar3)();
      if (!bVar18) {
        pcVar3 = (code *)swi(0x21);
        (*pcVar3)();
        if (!bVar18) {
          pcVar3 = (code *)swi(0x21);
          iVar6 = (*pcVar3)();
          if (!bVar18) {
            *(int *)&DAT_14bf_0091 = iVar6 + 1;
            pcVar3 = (code *)swi(0x21);
            (*pcVar3)();
            if (!bVar18) {
              pcVar3 = (code *)swi(0x21);
              (*pcVar3)();
              if (!bVar18) goto LAB_1000_0109;
            }
          }
        }
      }
      FUN_1000_0249();
      return;
    }
  }
LAB_1000_0109:
  pcVar3 = (code *)swi(0x1a);
  cVar5 = (*pcVar3)();
  *(undefined2 *)&DAT_14bf_0081 = extraout_DX_00;
  *(int *)&DAT_14bf_0083 = iVar10;
  if (cVar5 != '\0') {
    DAT_0000_0470 = 1;
  }
  *(undefined2 *)(puVar15 + -2) = 0x135;
  FUN_1000_01ea();
  *(undefined2 *)(puVar15 + -2) = *(undefined2 *)&DAT_14bf_0073;
  *(undefined2 *)(puVar15 + -4) = *(undefined2 *)&DAT_14bf_0071;
  *(undefined2 *)(puVar15 + -6) = *(undefined2 *)&DAT_14bf_006f;
  *(undefined2 *)(puVar15 + -8) = *(undefined2 *)&DAT_14bf_006d;
  *(undefined2 *)(puVar15 + -10) = *(undefined2 *)&DAT_14bf_006b;
  *(undefined2 *)(puVar15 + -0xc) = 0x1000;
  *(undefined2 *)(puVar15 + -0xe) = 0x14e;
  uVar17 = FUN_1345_0d8c();
  *(undefined2 *)(puVar15 + -0xc) = uVar17;
  *(undefined2 *)(puVar15 + -0xe) = 0x1345;
  *(undefined2 *)(puVar15 + -0x10) = 0x154;
  FUN_1000_0326();
  *(undefined2 *)(puVar15 + -0xe) = 0x2856;
  *(undefined1 **)(puVar15 + -0x10) = (undefined1 *)&DAT_14bf_2874;
  *(undefined2 *)(puVar15 + -0x12) = 0x164;
  FUN_1000_01ea();
  return;
}


/* FUN_1000_0154 @ 1000:0154 */

void __cdecl16far FUN_1000_0154(void)

{
  FUN_1000_01ea();
  return;
}


/* FUN_1000_0167 @ 1000:0167 */

void __cdecl16far FUN_1000_0167(void)

{
  return;
}


/* FUN_1000_0168 @ 1000:0168 */

bool __cdecl16far FUN_1000_0168(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  char cVar3;
  int in_BX;
  int iVar4;
  int unaff_SI;
  bool bVar5;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uVar2 = uRam00010260;
  FUN_1000_0241();
  cVar3 = FUN_1000_0335();
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + cVar3;
  bVar5 = *(int *)&DAT_14bf_2544 != 0x20;
  if (bVar5) {
    iVar4 = *(int *)&DAT_14bf_2544 * 4;
    *(undefined2 *)(iVar4 + 0x2876) = param_3;
    *(undefined2 *)((undefined1 *)&DAT_14bf_2874 + iVar4) = param_2;
    *(int *)&DAT_14bf_2544 = *(int *)&DAT_14bf_2544 + 1;
  }
  return !bVar5;
}


/* FUN_1000_017a @ 1000:017a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_017a(void)

{
  code *pcVar1;
  undefined2 in_BX;
  undefined2 unaff_ES;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  unique0x10000025 = in_BX;
  _DAT_14bf_005d = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_14bf_005f = in_BX;
  DAT_14bf_0061 = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_14bf_0063 = in_BX;
  DAT_14bf_0065 = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_14bf_0067 = in_BX;
  DAT_14bf_0069 = unaff_ES;
  (*pcVar1)();
  return;
}


/* FUN_1000_01bd @ 1000:01bd */

void __cdecl16far FUN_1000_01bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_01ea @ 1000:01ea */

void __cdecl16near FUN_1000_01ea(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char *pcVar4;
  char *pcVar5;
  char *unaff_SI;
  char *unaff_DI;
  undefined2 unaff_ES;
  bool bVar6;
  
  while( true ) {
    if (unaff_SI == (char *)0x2856) {
      bVar3 = 0xff;
    }
    else {
      bVar3 = 0;
    }
    pcVar4 = unaff_DI;
    for (pcVar5 = unaff_SI; pcVar5 != unaff_DI; pcVar5 = pcVar5 + 6) {
      if (*pcVar5 != -1) {
        if (unaff_SI == (char *)0x2856) {
          bVar1 = pcVar5[1];
          bVar6 = bVar1 < bVar3;
        }
        else {
          bVar1 = pcVar5[1];
          bVar6 = bVar3 < bVar1;
        }
        if (bVar6 || bVar3 == bVar1) {
          bVar3 = pcVar5[1];
          pcVar4 = pcVar5;
        }
      }
    }
    if (pcVar4 == unaff_DI) break;
    cVar2 = *pcVar4;
    *pcVar4 = -1;
    if (cVar2 == '\0') {
      (**(code **)(pcVar4 + 2))();
    }
    else {
      (**(code **)(pcVar4 + 2))(0x1000);
    }
  }
  return;
}


/* FUN_1000_0241 @ 1000:0241 */

void __cdecl16near FUN_1000_0241(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_0249 @ 1000:0249 */

bool __cdecl16far FUN_1000_0249(undefined2 param_1)

{
  undefined2 uVar1;
  char cVar2;
  int in_BX;
  int iVar3;
  int unaff_SI;
  bool bVar4;
  undefined2 in_stack_00000002;
  
  uVar1 = uRam00010260;
  FUN_1000_0241();
  cVar2 = FUN_1000_0335(3);
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + cVar2;
  bVar4 = *(int *)&DAT_14bf_2544 != 0x20;
  if (bVar4) {
    iVar3 = *(int *)&DAT_14bf_2544 * 4;
    *(undefined2 *)(iVar3 + 0x2876) = param_1;
    *(undefined2 *)((undefined1 *)&DAT_14bf_2874 + iVar3) = in_stack_00000002;
    *(int *)&DAT_14bf_2544 = *(int *)&DAT_14bf_2544 + 1;
  }
  return !bVar4;
}


/* FUN_1000_0291 @ 1000:0291 */

undefined2 __cdecl16far FUN_1000_0291(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 in_CX;
  bool bVar3;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (bVar3) {
    uVar2 = FUN_1000_041b();
  }
  else {
    *param_3 = in_CX;
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_02b1 @ 1000:02b1 */

undefined2 __cdecl16far FUN_1000_02b1(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_041b();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_02ce @ 1000:02ce */

void __cdecl16far FUN_1000_02ce(void)

{
  return;
}


/* FUN_1000_02cf @ 1000:02cf */

void FUN_1000_02cf(undefined2 param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    while (DAT_14bf_2544 != 0) {
      DAT_14bf_2544 = DAT_14bf_2544 + -1;
      (**(code **)((undefined1 *)&DAT_14bf_2874 + DAT_14bf_2544 * 4))(0x1000);
    }
    FUN_1000_0154();
    (*DAT_14bf_2546)(0x1000);
  }
  FUN_1000_01bd();
  FUN_1000_0167();
  if (param_2 == 0) {
    if (param_3 == 0) {
      (*DAT_14bf_254a)(0x1000);
      (*DAT_14bf_254e)(0x1000);
    }
    FUN_1000_0168(param_1);
  }
  return;
}


/* FUN_1000_0326 @ 1000:0326 */

void __cdecl16far FUN_1000_0326(undefined2 param_1)

{
  FUN_1000_02cf(param_1,0,0);
  return;
}


/* FUN_1000_0335 @ 1000:0335 */

void __cdecl16far FUN_1000_0335(undefined2 param_1)

{
  FUN_1000_02cf(param_1,0,1);
  return;
}


/* FUN_1000_0361 @ 1000:0361 */

int __cdecl16far FUN_1000_0361(void)

{
  int in_AX;
  byte in_CL;
  
  if (in_CL < 0x10) {
    return in_AX << (in_CL & 0x1f);
  }
  return 0;
}


/* FUN_1000_0382 @ 1000:0382 */

byte __cdecl16far FUN_1000_0382(void)

{
  char in_AL;
  int in_CX;
  byte in_BL;
  
  if (in_CX < 0) {
    return in_AL - (~in_BL + 1) & 0xf;
  }
  return in_AL + in_BL & 0xf;
}


/* FUN_1000_03e2 @ 1000:03e2 */

undefined2 FUN_1000_03e2(int param_1)

{
  if (param_1 < 0) {
    if (param_1 == -0x23 || -param_1 < 0x23) {
      DAT_14bf_007f = -param_1;
      DAT_14bf_2710 = 0xffff;
      return 0xffff;
    }
  }
  else if (param_1 < 0x59) goto LAB_1000_03f5;
  param_1 = 0x57;
LAB_1000_03f5:
  DAT_14bf_2710 = param_1;
  DAT_14bf_007f = (int)*(char *)(param_1 + 0x2712);
  return 0xffff;
}


/* FUN_1000_041b @ 1000:041b */

undefined2 FUN_1000_041b(undefined2 param_1)

{
  FUN_1000_03e2(param_1);
  return param_1;
}


/* FUN_1000_042d @ 1000:042d */

uint __cdecl16far FUN_1000_042d(void)

{
  code *pcVar1;
  uint extraout_DX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return extraout_DX & 0x80;
}


/* FUN_1000_043e @ 1000:043e */

char * FUN_1000_043e(char param_1,char param_2,uint param_3,char *param_4,uint param_5,uint param_6)

{
  char *pcVar1;
  byte bVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  byte local_24 [34];
  
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  pcVar7 = (char *)param_4;
  if ((param_3 < 0x25) && (1 < (byte)param_3)) {
    if (((int)param_6 < 0) && (param_2 != '\0')) {
      *param_4 = '-';
      pcVar7 = pcVar7 + 1;
      bVar9 = param_5 != 0;
      param_5 = -param_5;
      param_6 = -(uint)bVar9 - param_6;
    }
    pbVar6 = local_24;
    if (param_6 == 0) goto LAB_1000_0488;
    do {
      uVar3 = (ulong)param_6;
      param_6 = param_6 / param_3;
      uVar3 = uVar3 % (ulong)param_3 << 0x10 | (ulong)param_5;
      param_5 = (uint)(uVar3 / param_3);
      *pbVar6 = (byte)(uVar3 % (ulong)param_3);
      pbVar6 = pbVar6 + 1;
    } while (param_6 != 0);
    while (param_5 != 0) {
LAB_1000_0488:
      *pbVar6 = (byte)(param_5 % param_3);
      pbVar6 = pbVar6 + 1;
      param_5 = param_5 / param_3;
    }
    iVar5 = (int)pbVar6 - (int)local_24;
    do {
      pbVar6 = pbVar6 + -1;
      bVar2 = *pbVar6;
      if (bVar2 < 10) {
        cVar4 = bVar2 + 0x30;
      }
      else {
        cVar4 = (bVar2 - 10) + param_1;
      }
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar1 = cVar4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *pcVar7 = '\0';
  return param_4;
}


/* FUN_1000_04c0 @ 1000:04c0 */

void FUN_1000_04c0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_043e(0x61,0,10,param_1,param_2,param_3,0);
  return;
}


/* FUN_1000_04e0 @ 1000:04e0 */

void __cdecl16far FUN_1000_04e0(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  
  puVar1 = (uint *)(param_1 * 2 + 0x26e4);
  bVar3 = false;
  *puVar1 = *puVar1 & 0xfdff;
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  if (bVar3) {
    FUN_1000_03e2();
  }
  return;
}


/* FUN_1000_0509 @ 1000:0509 */

undefined4 FUN_1000_0509(undefined2 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  
  if (param_4 == 0 && param_5 == 0) {
    param_5 = 0x14bf;
    param_4 = 0x28f4;
  }
  if (param_2 == 0 && param_3 == 0) {
    param_3 = 0x14bf;
    param_2 = 0x276c;
  }
  uVar1 = FUN_1000_0c9b(param_4,param_5,param_2,param_3,param_1);
  FUN_1000_04c0(uVar1,param_3,param_1);
  FUN_1000_3155(param_4,param_5,0x2770,0x14bf);
  return CONCAT22(param_5,param_4);
}


/* FUN_1000_0566 @ 1000:0566 */

undefined4 FUN_1000_0566(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_4 [2];
  
  uVar2 = CONCAT22(param_3,param_2);
  do {
    if (*param_1 == -1) {
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
    *param_1 = *param_1 + iVar1;
    uVar2 = FUN_1000_0509(*param_1,0,0,uVar2);
    iVar1 = FUN_1000_0291(uVar2,local_4);
  } while (iVar1 == 0);
  return uVar2;
}


/* FUN_1000_05bd @ 1000:05bd */

undefined4 __cdecl16near FUN_1000_05bd(void)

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


/* FUN_1000_05d4 @ 1000:05d4 */

uint __cdecl16near FUN_1000_05d4(void)

{
  uint in_AX;
  
  return in_AX & 0xf;
}


/* FUN_1000_05f5 @ 1000:05f5 */

void FUN_1000_05f5(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint in_CX;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined2 *)param_2;
  for (uVar3 = in_CX >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  for (uVar3 = (uint)((in_CX & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    puVar2 = puVar5;
    puVar5 = (undefined2 *)((int)puVar5 + 1);
    puVar1 = puVar4;
    puVar4 = (undefined2 *)((int)puVar4 + 1);
    *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
  }
  return;
}


/* FUN_1000_0611 @ 1000:0611 */

void __cdecl16far FUN_1000_0611(int param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined2 uVar3;
  
  bVar2 = false;
  if ((*(uint *)(param_1 * 2 + 0x26e4) & 2) == 0) {
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (!bVar2) {
      return;
    }
  }
  else {
    uVar3 = 5;
  }
  FUN_1000_03e2(uVar3);
  return;
}


/* FUN_1000_06f6 @ 1000:06f6 */

void __cdecl16far FUN_1000_06f6(undefined2 param_1)

{
  FUN_1000_04e0(param_1,0,0,1);
  return;
}


/* FUN_1000_070e @ 1000:070e */

undefined2 __cdecl16far FUN_1000_070e(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_03e2();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_0726 @ 1000:0726 */

void FUN_1000_0726(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_072d();
  FUN_1000_0736();
  bVar2 = extraout_AH + 0x90;
  in_AF = 9 < (bVar2 & 0xf) | in_AF;
  bVar1 = 0x99 < bVar2 || 0x6f < extraout_AH;
  bVar3 = bVar2 + in_AF * '\x06' + bVar1 * '`';
  bVar2 = bVar3 + 0x40;
  bVar4 = bVar2 + bVar1;
  *unaff_DI = bVar4 + (9 < (bVar4 & 0xf) | in_AF) * '\x06' +
              (0x99 < bVar4 || (0xbf < bVar3 || CARRY1(bVar2,bVar1))) * '`';
  return;
}


/* FUN_1000_072d @ 1000:072d */

void FUN_1000_072d(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_0736();
  bVar2 = extraout_AH + 0x90;
  in_AF = 9 < (bVar2 & 0xf) | in_AF;
  bVar1 = 0x99 < bVar2 || 0x6f < extraout_AH;
  bVar3 = bVar2 + in_AF * '\x06' + bVar1 * '`';
  bVar2 = bVar3 + 0x40;
  bVar4 = bVar2 + bVar1;
  *unaff_DI = bVar4 + (9 < (bVar4 & 0xf) | in_AF) * '\x06' +
              (0x99 < bVar4 || (0xbf < bVar3 || CARRY1(bVar2,bVar1))) * '`';
  return;
}


/* FUN_1000_0736 @ 1000:0736 */

void __cdecl16near FUN_1000_0736(void)

{
  bool bVar2;
  byte bVar1;
  byte in_AL;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  bVar3 = in_AL + 0x90;
  bVar1 = 9 < (bVar3 & 0xf) | in_AF;
  bVar2 = 0x99 < bVar3 || 0x6f < in_AL;
  bVar4 = bVar3 + bVar1 * '\x06' + bVar2 * '`';
  bVar3 = bVar4 + 0x40;
  bVar5 = bVar3 + bVar2;
  *unaff_DI = bVar5 + (9 < (bVar5 & 0xf) | bVar1) * '\x06' +
              (0x99 < bVar5 || (0xbf < bVar4 || CARRY1(bVar3,bVar2))) * '`';
  return;
}


/* FUN_1000_073e @ 1000:073e */

void FUN_1000_073e(void)

{
  undefined2 unaff_SI;
  
  FUN_1000_07a2(unaff_SI);
  return;
}


/* FUN_1000_0758 @ 1000:0758 */

void __cdecl16near FUN_1000_0758(void)

{
  char *pcVar1;
  int iVar2;
  char *unaff_DI;
  undefined2 unaff_ES;
  
  iVar2 = -1;
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar2 = iVar2 + -1;
    pcVar1 = unaff_DI;
    unaff_DI = unaff_DI + 1;
  } while (*pcVar1 != '\0');
  return;
}


/* FUN_1000_0765 @ 1000:0765 */

void __cdecl16near FUN_1000_0765(void)

{
  char *pcVar1;
  undefined1 in_AL;
  int iVar2;
  int unaff_BP;
  undefined1 *unaff_DI;
  undefined2 unaff_SS;
  
  *unaff_DI = in_AL;
  pcVar1 = (char *)(unaff_BP + -0x14);
  *pcVar1 = *pcVar1 + -1;
  if (*pcVar1 == '\0') {
    iVar2 = (*(code *)*(undefined2 *)(unaff_BP + 0xe))
                      (*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                       unaff_DI + (1 - (unaff_BP + -0x96)),unaff_BP + -0x96);
    if (iVar2 == 0) {
      *(undefined2 *)(unaff_BP + -0x16) = 1;
    }
    *(undefined2 *)(unaff_BP + -0x14) = 0x50;
    *(int *)(unaff_BP + -0x12) =
         (int)(unaff_DI + (1 - (unaff_BP + -0x96)) + *(int *)(unaff_BP + -0x12));
  }
  return;
}


/* FUN_1000_076e @ 1000:076e */

void __cdecl16near FUN_1000_076e(void)

{
  int iVar1;
  int unaff_BP;
  int unaff_DI;
  int iVar2;
  undefined2 unaff_SS;
  
  iVar2 = unaff_DI - (unaff_BP + -0x96);
  iVar1 = (*(code *)*(undefined2 *)(unaff_BP + 0xe))
                    (*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),iVar2,
                     unaff_BP + -0x96);
  if (iVar1 == 0) {
    *(undefined2 *)(unaff_BP + -0x16) = 1;
  }
  *(undefined2 *)(unaff_BP + -0x14) = 0x50;
  *(int *)(unaff_BP + -0x12) = *(int *)(unaff_BP + -0x12) + iVar2;
  return;
}


/* FUN_1000_07a2 @ 1000:07a2 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined2 FUN_1000_07a2(void)

{
  char *pcVar1;
  uint *puVar2;
  undefined1 *puVar3;
  char cVar4;
  undefined2 *puVar5;
  uint uVar6;
  int *piVar7;
  char cVar8;
  uint uVar9;
  byte bVar12;
  int iVar10;
  int iVar11;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  char cVar13;
  int iVar14;
  int unaff_BP;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  int *piVar18;
  undefined1 *puVar19;
  uint *puVar20;
  int *piVar21;
  undefined2 uVar22;
  int iVar23;
  int unaff_SS;
  bool bVar24;
  
  *(int *)(unaff_BP + -4) = unaff_BP + -0x96;
LAB_1000_07ab:
  pcVar17 = (char *)*(undefined2 *)(unaff_BP + -4);
LAB_1000_07ae:
  uVar22 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  pcVar15 = (char *)(char *)*(undefined4 *)(unaff_BP + 6);
LAB_1000_07b1:
  pcVar16 = pcVar15 + 1;
  cVar8 = *pcVar15;
  if (cVar8 == '\0') goto LAB_1000_0bac;
  if (cVar8 == '%') {
    *(int *)(unaff_BP + -0x10) = (int)pcVar16;
    pcVar1 = pcVar16;
    pcVar16 = pcVar15 + 2;
    cVar8 = *pcVar1;
    if (cVar8 != '%') goto code_r0x000107d5;
  }
  *pcVar17 = cVar8;
  pcVar17 = pcVar17 + 1;
  pcVar1 = (char *)(unaff_BP + -0x14);
  cVar8 = *pcVar1;
  *pcVar1 = *pcVar1 + -1;
  pcVar15 = pcVar16;
  if (*pcVar1 == '\0' || SBORROW1(cVar8,'\x01') != *pcVar1 < '\0') {
    FUN_1000_076e();
  }
  goto LAB_1000_07b1;
code_r0x000107d5:
  *(undefined2 *)(unaff_BP + -4) = pcVar17;
  uVar9 = 0;
  *(undefined2 *)(unaff_BP + -0xe) = 0;
  *(undefined2 *)(unaff_BP + -2) = 0x20;
  *(undefined1 *)(unaff_BP + -0xb) = 0;
  *(undefined2 *)(unaff_BP + -8) = 0xffff;
  *(undefined2 *)(unaff_BP + -10) = 0xffff;
  do {
    if (0x5f < (byte)(cVar8 - 0x20U)) goto switchD_1000_080f_caseD_13;
    cVar4 = *(char *)((byte)(cVar8 - 0x20U) + 0x277f);
    cVar13 = cVar4 * '\x02';
    bVar12 = (byte)(uVar9 >> 8);
    iVar23 = unaff_SS;
    switch(cVar4) {
    case '\0':
      if (bVar12 != 0) goto switchD_1000_080f_caseD_13;
      if (*(char *)(unaff_BP + -0xb) != '+') {
        *(char *)(unaff_BP + -0xb) = cVar8;
      }
      break;
    case '\x01':
      if (bVar12 != 0) goto switchD_1000_080f_caseD_13;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 1;
      break;
    case '\x02':
      iVar23 = *(int *)*(undefined2 *)(unaff_BP + 4);
      *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
      if (bVar12 < 2) {
        if (iVar23 < 0) {
          iVar23 = -iVar23;
          *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 2;
        }
        *(int *)(unaff_BP + -8) = iVar23;
        uVar9 = 0x300;
      }
      else {
        if (bVar12 != 4) goto switchD_1000_080f_caseD_13;
        *(int *)(unaff_BP + -10) = iVar23;
        uVar9 = 0x500;
      }
      break;
    case '\x03':
      if (bVar12 != 0) goto switchD_1000_080f_caseD_13;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 2;
      break;
    case '\x04':
      if (3 < bVar12) goto switchD_1000_080f_caseD_13;
      uVar9 = 0x400;
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + 1;
      break;
    case '\x05':
switchD_1000_080f_caseD_5:
      if (bVar12 < 3) {
        uVar9 = 0x200;
        LOCK();
        iVar23 = *(int *)(unaff_BP + -8);
        *(int *)(unaff_BP + -8) = (int)(char)(cVar8 + -0x30);
        UNLOCK();
        if (-1 < iVar23) {
          *(int *)(unaff_BP + -8) = *(int *)(unaff_BP + -8) + iVar23 * 10;
        }
      }
      else {
        if (bVar12 != 4) {
switchD_1000_080f_caseD_13:
          pcVar17 = (char *)*(undefined2 *)(unaff_BP + -0x10);
          uVar22 = *(undefined2 *)(unaff_BP + 8);
          do {
            FUN_1000_0765();
            pcVar1 = pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (*pcVar1 != '\0');
LAB_1000_0bac:
          if (*(char *)(unaff_BP + -0x14) < 'P') {
            FUN_1000_076e();
          }
          if (*(int *)(unaff_BP + -0x16) == 0) {
            uVar22 = *(undefined2 *)(unaff_BP + -0x12);
          }
          else {
            uVar22 = 0xffff;
          }
          return uVar22;
        }
        LOCK();
        iVar23 = *(int *)(unaff_BP + -10);
        *(int *)(unaff_BP + -10) = (int)(char)(cVar8 + -0x30);
        UNLOCK();
        if (iVar23 != 0) {
          *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + iVar23 * 10;
        }
      }
      break;
    case '\x06':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x10;
      goto LAB_1000_0847;
    case '\a':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x100;
    case '\b':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffef;
      goto LAB_1000_0847;
    case '\t':
      if (bVar12 != 0) goto switchD_1000_080f_caseD_5;
      if ((*(uint *)(unaff_BP + -2) & 2) == 0) {
        *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 8;
        uVar9 = 0x100;
      }
      break;
    case '\n':
      goto switchD_1000_080f_caseD_a;
    case '\v':
      uVar22 = CONCAT11(8,cVar13);
      goto LAB_1000_08fc;
    case '\f':
      uVar22 = CONCAT11(10,cVar13);
      goto LAB_1000_0900;
    case '\r':
      uVar22 = CONCAT11(0x10,cVar8 + -0x17);
LAB_1000_08fc:
      *(undefined1 *)(unaff_BP + -0xb) = 0;
LAB_1000_0900:
      *(char *)(unaff_BP + -5) = cVar8;
      iVar10 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      piVar21 = (int *)*(undefined2 *)(unaff_BP + 4);
      iVar14 = *piVar21;
      goto LAB_1000_0920;
    case '\x0e':
      *(char *)(unaff_BP + -5) = cVar8;
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      puVar19 = (undefined1 *)(unaff_BP + -0x46);
      puVar5 = (undefined2 *)*(int *)(unaff_BP + 4);
      uVar22 = *puVar5;
      *(undefined2 *)(unaff_BP + 4) = puVar5 + 1;
      if ((*(uint *)(unaff_BP + -2) & 0x20) != 0) {
        *(undefined2 *)(unaff_BP + 4) = puVar5 + 2;
        FUN_1000_0726(uVar22);
        puVar3 = puVar19;
        puVar19 = (undefined1 *)(unaff_BP + -0x45);
        *puVar3 = 0x3a;
      }
      FUN_1000_0726();
      *puVar19 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xfffb;
      puVar20 = (uint *)(unaff_BP + -0x46);
      uVar9 = (int)puVar19 - (int)puVar20;
      goto LAB_1000_0a5c;
    case '\x0f':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      *(char *)(unaff_BP + -5) = cVar8;
      uVar9 = *(uint *)(unaff_BP + -10);
      if ((int)uVar9 < 0) {
        uVar9 = 6;
      }
      uVar6 = *(uint *)(unaff_BP + -2);
      if ((*(uint *)(unaff_BP + -2) & 0x100) == 0) {
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 8;
        uVar22 = 6;
      }
      else {
        uVar22 = 8;
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 10;
      }
      thunk_FUN_1000_118b(uVar22,uVar6 & 1,cVar8,unaff_BP + -0x45);
      puVar20 = (uint *)(unaff_BP + -0x45);
      goto LAB_1000_0a5c;
    case '\x10':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      *(char *)(unaff_BP + -5) = cVar8;
      uVar9 = *(uint *)*(undefined2 *)(unaff_BP + 4);
      *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
      puVar20 = (uint *)(unaff_BP + -0x45);
      *puVar20 = uVar9 & 0xff;
      uVar9 = 1;
      goto LAB_1000_0a9f;
    case '\x11':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      *(char *)(unaff_BP + -5) = cVar8;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        puVar20 = *(uint **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        iVar23 = 0x14bf;
        bVar24 = puVar20 == (uint *)0x0;
      }
      else {
        puVar2 = (uint *)*(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        iVar23 = (int)((ulong)puVar2 >> 0x10);
        puVar20 = (uint *)puVar2;
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 4;
        bVar24 = iVar23 == 0 && puVar20 == (uint *)0x0;
      }
      if (bVar24) {
        iVar23 = 0x14bf;
        puVar20 = (uint *)&DAT_14bf_2778;
      }
      FUN_1000_0758();
      if (*(uint *)(unaff_BP + -10) < uVar9) {
        uVar9 = *(uint *)(unaff_BP + -10);
      }
      goto LAB_1000_0a9f;
    case '\x12':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        piVar21 = *(int **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        uVar22 = 0x14bf;
      }
      else {
        piVar7 = (int *)*(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        uVar22 = (undefined2)((ulong)piVar7 >> 0x10);
        piVar21 = (int *)piVar7;
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 4;
      }
      *piVar21 = (uint)(byte)(0x50 - *(char *)(unaff_BP + -0x14)) + *(int *)(unaff_BP + -0x12);
      if ((*(uint *)(unaff_BP + -2) & 0x10) != 0) {
        piVar21[1] = 0;
      }
      goto LAB_1000_07ab;
    default:
      goto switchD_1000_080f_caseD_13;
    case '\x16':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffdf;
      goto LAB_1000_0847;
    case '\x17':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x20;
LAB_1000_0847:
      uVar9 = 0x500;
    }
    pcVar1 = pcVar16;
    pcVar16 = pcVar16 + 1;
    cVar8 = *pcVar1;
  } while( true );
switchD_1000_080f_caseD_a:
  uVar22 = CONCAT11(10,cVar13);
  *(undefined1 *)(unaff_BP + -6) = 1;
  *(char *)(unaff_BP + -5) = cVar8;
  piVar21 = (int *)*(undefined2 *)(unaff_BP + 4);
  iVar14 = *piVar21;
  iVar10 = iVar14 >> 0xf;
LAB_1000_0920:
  piVar18 = piVar21 + 1;
  *(undefined2 *)(unaff_BP + 6) = pcVar16;
  if ((*(uint *)(unaff_BP + -2) & 0x10) != 0) {
    iVar10 = *piVar18;
    piVar18 = piVar21 + 2;
  }
  *(undefined2 *)(unaff_BP + 4) = piVar18;
  puVar20 = (uint *)(unaff_BP + -0x45);
  if ((iVar14 == 0) && (iVar10 == 0)) {
    if (*(int *)(unaff_BP + -10) == 0) goto LAB_1000_07ab;
  }
  else {
    *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 4;
  }
  FUN_1000_043e(uVar22,*(undefined1 *)(unaff_BP + -6),(char)((uint)uVar22 >> 8),puVar20,unaff_SS,
                iVar14,iVar10);
  if (*(int *)(unaff_BP + -10) < 0) {
LAB_1000_0a5c:
    if (((*(uint *)(unaff_BP + -2) & 8) != 0) && (0 < *(int *)(unaff_BP + -8))) goto LAB_1000_0a6a;
  }
  else {
LAB_1000_0a6a:
    FUN_1000_0758();
    if ((char)*puVar20 == '-') {
      uVar9 = uVar9 - 1;
    }
    if (extraout_DX - uVar9 != 0 && (int)uVar9 <= extraout_DX) {
      *(int *)(unaff_BP + -0xe) = extraout_DX - uVar9;
    }
  }
  if ((char)*puVar20 != '-') {
    if (*(char *)(unaff_BP + -0xb) == '\0') goto LAB_1000_0a9c;
    puVar20 = (uint *)((int)puVar20 + -1);
    *(char *)puVar20 = *(char *)(unaff_BP + -0xb);
  }
  if ((0 < *(int *)(unaff_BP + -0xe)) && (uVar9 = *(uint *)(unaff_BP + -10), (int)uVar9 < 0)) {
    *(int *)(unaff_BP + -0xe) = *(int *)(unaff_BP + -0xe) + -1;
  }
LAB_1000_0a9c:
  FUN_1000_0758();
LAB_1000_0a9f:
  pcVar17 = (char *)*(undefined2 *)(unaff_BP + -4);
  iVar14 = *(int *)(unaff_BP + -8);
  if ((*(uint *)(unaff_BP + -2) & 5) == 5) {
    cVar8 = *(char *)(unaff_BP + -5);
    if (cVar8 == 'o') {
      if (*(int *)(unaff_BP + -0xe) < 1) {
        *(undefined2 *)(unaff_BP + -0xe) = 1;
      }
    }
    else if ((cVar8 == 'x') || (cVar8 == 'X')) {
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x40;
      iVar14 = iVar14 + -2;
      piVar7 = (int *)(unaff_BP + -0xe);
      iVar10 = *piVar7;
      *piVar7 = *piVar7 + -2;
      if (SBORROW2(iVar10,2) != *piVar7 < 0) {
        *(undefined2 *)(unaff_BP + -0xe) = 0;
      }
    }
  }
  iVar10 = uVar9 + *(int *)(unaff_BP + -0xe);
  if ((*(uint *)(unaff_BP + -2) & 2) == 0) {
    for (; iVar10 < iVar14; iVar14 = iVar14 + -1) {
      FUN_1000_0765();
    }
  }
  if ((*(uint *)(unaff_BP + -2) & 0x40) != 0) {
    FUN_1000_0765();
    FUN_1000_0765();
  }
  iVar11 = *(int *)(unaff_BP + -0xe);
  if (0 < iVar11) {
    iVar10 = iVar10 - iVar11;
    iVar14 = iVar14 - iVar11;
    cVar8 = (char)*puVar20;
    if (((cVar8 == '-') || (cVar8 == ' ')) || (cVar8 == '+')) {
      puVar20 = (uint *)((int)puVar20 + 1);
      FUN_1000_0765();
      iVar10 = iVar10 + -1;
      iVar14 = iVar14 + -1;
      iVar11 = extraout_DX_00;
    }
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      FUN_1000_0765();
      iVar10 = extraout_DX_01;
    }
  }
  if (iVar10 != 0) {
    iVar14 = iVar14 - iVar10;
    do {
      puVar2 = puVar20;
      puVar20 = (uint *)((int)puVar20 + 1);
      *pcVar17 = (char)*puVar2;
      pcVar17 = pcVar17 + 1;
      pcVar1 = (char *)(unaff_BP + -0x14);
      cVar8 = *pcVar1;
      *pcVar1 = *pcVar1 + -1;
      if (*pcVar1 == '\0' || SBORROW1(cVar8,'\x01') != *pcVar1 < '\0') {
        FUN_1000_076e();
      }
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (0 < iVar14) {
    do {
      FUN_1000_0765();
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  goto LAB_1000_07ae;
}


/* FUN_1000_0bfc @ 1000:0bfc */

undefined4 FUN_1000_0bfc(int param_1,int param_2)

{
  return CONCAT22(DAT_14bf_27ef,
                  (DAT_14bf_27ed + (uint)DAT_14bf_27ea * (param_1 + -1) + param_2 + -1) * 2);
}


/* FUN_1000_0c21 @ 1000:0c21 */

uint FUN_1000_0c21(int param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = (uint)DAT_14bf_27ec;
  uVar6 = uVar4;
  if (param_1 != 0) {
    uVar9 = (uint)((ulong)param_3 >> 0x10);
    puVar8 = (uint *)param_3;
    uVar10 = (uint)((ulong)param_2 >> 0x10);
    puVar7 = (uint *)param_2;
    bVar11 = puVar7 < puVar8;
    if (bVar11) {
      iVar5 = param_1 + -1;
      uVar6 = iVar5 * 2;
      puVar7 = puVar7 + iVar5;
      puVar8 = puVar8 + iVar5;
    }
    if (uVar4 == 0) {
      for (; param_1 != 0; param_1 = param_1 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + (uint)bVar11 * -2 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + (uint)bVar11 * -2 + 1;
        *puVar2 = *puVar1;
      }
    }
    else {
      uVar6 = uVar9;
      if (uVar9 == uVar10) {
        do {
          do {
            bVar3 = in(0x3da);
          } while ((bool)(bVar3 & 1));
          do {
            bVar3 = in(0x3da);
          } while (!(bool)(bVar3 & 1));
          puVar1 = puVar7;
          puVar7 = puVar7 + (uint)bVar11 * -2 + 1;
          uVar6 = *puVar1;
          do {
            bVar3 = in(0x3da);
          } while ((bool)(bVar3 & 1));
          do {
            bVar3 = in(0x3da);
          } while (!(bool)(bVar3 & 1));
          puVar1 = puVar8;
          puVar8 = puVar8 + (uint)bVar11 * -2 + 1;
          *puVar1 = uVar6;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      else {
        do {
          do {
            bVar3 = in(0x3da);
            uVar6 = uVar6 & 0xff00;
          } while ((bool)(bVar3 & 1));
          do {
            bVar3 = in(0x3da);
            uVar6 = CONCAT11((char)(uVar6 >> 8),bVar3 >> 1 | bVar3 << 7);
          } while (!(bool)(bVar3 & 1));
          puVar2 = puVar8;
          puVar8 = puVar8 + (uint)bVar11 * -2 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + (uint)bVar11 * -2 + 1;
          *puVar2 = *puVar1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
    }
  }
  return uVar6;
}


/* FUN_1000_0c9b @ 1000:0c9b */

int __cdecl16far FUN_1000_0c9b(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000_31bd(param_3,param_4);
  FUN_1000_297d(param_1,param_2,param_3,param_4,iVar1 + 1);
  return param_1 + iVar1;
}


/* FUN_1000_0ccf @ 1000:0ccf */

byte * __cdecl16far FUN_1000_0ccf(byte *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  byte *local_c;
  int local_6;
  byte local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  local_c = (byte *)CONCAT22(uVar2,(byte *)param_1 + 2);
  local_6 = 0;
  bVar1 = *param_1;
code_r0x00010cf7:
  while( true ) {
    iVar3 = FUN_1000_17bc();
    if (iVar3 == 0) goto code_r0x00010d0f;
    if (iVar3 == 8) break;
    if (iVar3 == 0xd) {
      *local_c = 0;
      ((byte *)param_1)[1] = (byte)local_6;
      return (byte *)param_1 + 2;
    }
    if (local_6 < (int)(bVar1 - 1)) {
      FUN_1000_1a76(iVar3);
      local_4 = (byte)iVar3;
      *local_c = local_4;
      local_c = (byte *)CONCAT22(local_c._2_2_,(byte *)local_c + 1);
      local_6 = local_6 + 1;
    }
  }
  goto LAB_1000_0d18;
code_r0x00010d0f:
  iVar3 = FUN_1000_17bc();
  if (iVar3 == 0x4b) {
LAB_1000_0d18:
    if (local_6 != 0) {
      FUN_1000_1a76(8);
      FUN_1000_1a76(0x20);
      FUN_1000_1a76(8);
      local_6 = local_6 + -1;
      local_c = (byte *)CONCAT22(local_c._2_2_,(byte *)local_c + -1);
    }
  }
  goto code_r0x00010cf7;
}


/* FUN_1000_0d88 @ 1000:0d88 */

void __cdecl16far FUN_1000_0d88(void)

{
  undefined2 in_AX;
  byte bVar1;
  
  bVar1 = (byte)((uint)in_AX >> 8);
  FUN_1000_1c66((uint)bVar1 << 8,CONCAT11(bVar1,DAT_14bf_27e5),CONCAT11(bVar1,DAT_14bf_27e4),
                CONCAT11(bVar1,DAT_14bf_27e3),CONCAT11(bVar1,DAT_14bf_27e2),CONCAT11(bVar1,6));
  FUN_1000_0f84();
  return;
}


/* FUN_1000_0db1 @ 1000:0db1 */

void __cdecl16far FUN_1000_0db1(byte param_1)

{
  DAT_14bf_27e6 = DAT_14bf_27e6 & 0x70 | param_1 & 0x8f;
  return;
}


/* FUN_1000_0dc6 @ 1000:0dc6 */

void __cdecl16far FUN_1000_0dc6(byte param_1)

{
  DAT_14bf_27e6 = DAT_14bf_27e6 & 0x8f | (param_1 & 7) << 4;
  return;
}


/* FUN_1000_0ddf @ 1000:0ddf */

void __cdecl16far FUN_1000_0ddf(undefined1 param_1)

{
  DAT_14bf_27e6 = param_1;
  return;
}


/* FUN_1000_0dfd @ 1000:0dfd */

undefined1 FUN_1000_0dfd(undefined2 param_1,undefined2 param_2,int param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 local_a;
  undefined1 local_7;
  uint local_6;
  uint local_4;
  
  local_7 = 0;
  bVar2 = FUN_1000_1fc4();
  local_4 = (uint)bVar2;
  local_6 = FUN_1000_1fc4();
  local_6 = local_6 >> 8;
  while (puVar1 = param_4, iVar3 = param_3 + -1, param_3 != 0) {
    param_4 = (undefined1 *)CONCAT22(param_4._2_2_,(undefined1 *)param_4 + 1);
    local_7 = *puVar1;
    switch(local_7) {
    case 7:
      FUN_1000_0f84();
      break;
    case 8:
      if ((int)(uint)DAT_14bf_27e2 < (int)local_4) {
        local_4 = local_4 - 1;
      }
      break;
    default:
      if ((DAT_14bf_27eb == '\0') && (DAT_14bf_27f1 != 0)) {
        local_a = CONCAT11(DAT_14bf_27e6,local_7);
        uVar4 = FUN_1000_0bfc(local_6 + 1,local_4 + 1);
        FUN_1000_0c21(1,&local_a,unaff_SS,uVar4);
      }
      else {
        FUN_1000_0f84();
        FUN_1000_0f84();
      }
      local_4 = local_4 + 1;
      break;
    case 10:
      local_6 = local_6 + 1;
      break;
    case 0xd:
      local_4 = (uint)DAT_14bf_27e2;
    }
    if ((int)(uint)DAT_14bf_27e4 < (int)local_4) {
      local_4 = (uint)DAT_14bf_27e2;
      local_6 = local_6 + DAT_14bf_27e0;
    }
    param_3 = iVar3;
    if ((int)(uint)DAT_14bf_27e5 < (int)local_6) {
      FUN_1000_1c66(1,DAT_14bf_27e5,DAT_14bf_27e4,DAT_14bf_27e3,DAT_14bf_27e2,6);
      local_6 = local_6 - 1;
    }
  }
  FUN_1000_0f84();
  return local_7;
}


/* FUN_1000_0f2f @ 1000:0f2f */

void __cdecl16far FUN_1000_0f2f(undefined2 param_1,undefined2 param_2,undefined1 param_3)

{
  FUN_1000_073e(&param_3,param_1,param_2,0,0,0xdfd);
  return;
}


/* FUN_1000_0f49 @ 1000:0f49 */

undefined2 FUN_1000_0f49(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  do {
    pcVar2 = param_2;
    pcVar1 = param_1;
    if (*param_1 == '\0') {
      return 1;
    }
    param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
    param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
  } while (*pcVar1 == *pcVar2);
  return 0;
}


/* FUN_1000_0f76 @ 1000:0f76 */

char __cdecl16near FUN_1000_0f76(void)

{
  char cVar1;
  
  cVar1 = '\x10';
  FUN_1000_0f84();
  return cVar1 + -0x10;
}


/* FUN_1000_0f84 @ 1000:0f84 */

char __cdecl16near FUN_1000_0f84(void)

{
  code *pcVar1;
  char cVar2;
  undefined2 in_AX;
  char cVar3;
  
  cVar2 = (char)((uint)in_AX >> 8);
  if (cVar2 == '\0') {
    if ((char)in_AX == '\x03') {
      pcVar1 = (code *)swi(0x10);
      cVar2 = (*pcVar1)();
      if (cVar2 != '\x1a') {
        DAT_0000_0487 = DAT_0000_0487 & 0xfe;
      }
      pcVar1 = (code *)swi(0x10);
      (*pcVar1)();
    }
    else if ((char)in_AX == '@') {
      cVar3 = '\x10';
      pcVar1 = (code *)swi(0x10);
      cVar2 = (*pcVar1)();
      if (cVar3 == '\x10') {
        return cVar2;
      }
      pcVar1 = (code *)swi(0x10);
      (*pcVar1)();
      pcVar1 = (code *)swi(0x10);
      (*pcVar1)();
      pcVar1 = (code *)swi(0x10);
      cVar2 = (*pcVar1)();
      if (cVar2 == '\x1a') {
        return '\x1a';
      }
      DAT_0000_0487 = DAT_0000_0487 | 1;
      pcVar1 = (code *)swi(0x10);
      cVar2 = (*pcVar1)();
      return cVar2;
    }
  }
  else if (cVar2 == '\x0f') {
    pcVar1 = (code *)swi(0x10);
    cVar2 = (*pcVar1)();
    if (cVar2 != '\x03') {
      return cVar2;
    }
    cVar2 = FUN_1000_0f76();
    if (cVar2 == '\0') {
      return '\x03';
    }
    if (DAT_0000_0484 == '\x18') {
      return '\x03';
    }
    return '@';
  }
  pcVar1 = (code *)swi(0x10);
  cVar2 = (*pcVar1)();
  return cVar2;
}


/* FUN_1000_1025 @ 1000:1025 */

void __cdecl16near FUN_1000_1025(byte param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  DAT_14bf_27e8 = param_1;
  uVar1 = FUN_1000_0f84();
  DAT_14bf_27ea = (char)((uint)uVar1 >> 8);
  if ((byte)uVar1 != DAT_14bf_27e8) {
    FUN_1000_0f84();
    uVar1 = FUN_1000_0f84();
    DAT_14bf_27e8 = (byte)uVar1;
    DAT_14bf_27ea = (char)((uint)uVar1 >> 8);
    if ((DAT_14bf_27e8 == 3) && ('\x18' < DAT_0000_0484)) {
      DAT_14bf_27e8 = 0x40;
    }
  }
  if (((DAT_14bf_27e8 < 4) || (0x3f < DAT_14bf_27e8)) || (DAT_14bf_27e8 == 7)) {
    DAT_14bf_27eb = 0;
  }
  else {
    DAT_14bf_27eb = 1;
  }
  if (DAT_14bf_27e8 == 0x40) {
    DAT_14bf_27e9 = DAT_0000_0484 + '\x01';
  }
  else {
    DAT_14bf_27e9 = '\x19';
  }
  if (DAT_14bf_27e8 != 7) {
    iVar2 = FUN_1000_0f49(0x27f3,0x14bf,0xffea,0xf000);
    if (iVar2 == 0) {
      iVar2 = FUN_1000_0f76();
      if (iVar2 == 0) {
        DAT_14bf_27ec = 1;
        goto LAB_1000_10cb;
      }
    }
  }
  DAT_14bf_27ec = 0;
LAB_1000_10cb:
  if (DAT_14bf_27e8 == 7) {
    DAT_14bf_27ef = 0xb000;
  }
  else {
    DAT_14bf_27ef = 0xb800;
  }
  DAT_14bf_27ed = 0;
  DAT_14bf_27e3 = 0;
  DAT_14bf_27e2 = 0;
  DAT_14bf_27e4 = DAT_14bf_27ea + -1;
  DAT_14bf_27e5 = DAT_14bf_27e9 + -1;
  return;
}


/* FUN_1000_1100 @ 1000:1100 */

void __cdecl16far FUN_1000_1100(int param_1)

{
  undefined1 local_12 [6];
  char local_c;
  char local_b;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1000_1f6d(local_12);
  if (param_1 == 0) {
    local_4 = 0x20;
    local_6 = 0;
    goto LAB_1000_117c;
  }
  if (param_1 == 1) {
    if (local_b == '+') {
      local_4 = 0;
      local_6 = 8;
      goto LAB_1000_117c;
    }
    local_4 = 0;
    if (local_c == '\a') {
      local_6 = 0xc;
      goto LAB_1000_117c;
    }
  }
  else {
    if (param_1 != 2) goto LAB_1000_117c;
    if (local_c == '\a') {
      local_4 = 0xb;
      local_6 = 0xc;
      goto LAB_1000_117c;
    }
    local_4 = 6;
    if (local_b == '+') {
      local_6 = 0;
      goto LAB_1000_117c;
    }
  }
  local_6 = 7;
LAB_1000_117c:
  FUN_1000_0f84();
  return;
}


/* FUN_1000_118b @ 1000:118b */

void FUN_1000_118b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0249();
  return;
}


/* FUN_1000_11aa @ 1000:11aa */

void __cdecl16near FUN_1000_11aa(void)

{
  return;
}


/* FUN_1000_11ab @ 1000:11ab */

uint __cdecl16near FUN_1000_11ab(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  
  out(0x43,0);
  FUN_1000_11aa((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1));
  uVar1 = in(0x40);
  FUN_1000_11aa();
  uVar2 = in(0x40);
  return ~CONCAT11(uVar2,uVar1);
}


/* FUN_1000_11e6 @ 1000:11e6 */

void __cdecl16far FUN_1000_11e6(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint local_4;
  
  uVar1 = FUN_1000_11ab();
  lVar4 = FUN_1000_05bd();
  local_4 = (uint)(lVar4 + (ulong)uVar1 >> 0x10);
  uVar3 = uVar1;
  do {
    uVar2 = FUN_1000_11ab();
    if ((local_4 == 0) && ((uint)(lVar4 + (ulong)uVar1) <= uVar2)) {
      return;
    }
    if (uVar2 < uVar3) {
      if ((local_4 < 2) && (local_4 == 0)) {
        return;
      }
      local_4 = local_4 - 1;
    }
    uVar3 = uVar2;
  } while( true );
}


/* FUN_1000_1253 @ 1000:1253 */

void __cdecl16near FUN_1000_1253(void)

{
  int in_DX;
  undefined2 uVar1;
  int iVar2;
  
  if (in_DX == DAT_1000_1247) {
LAB_1000_1291:
    DAT_1000_1247 = 0;
    DAT_1000_1249 = 0;
    DAT_1000_124b = 0;
  }
  else {
    iVar2 = *(int *)&DAT_14bf_0002;
    if (*(int *)&DAT_14bf_0002 == 0) {
      if (iVar2 != DAT_1000_1247) {
        DAT_1000_1249 = *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 4);
        uVar1 = 0;
        FUN_1000_1327(0,iVar2);
        goto LAB_1000_12af;
      }
      in_DX = DAT_1000_1247;
      goto LAB_1000_1291;
    }
    DAT_1000_1249 = iVar2;
  }
  uVar1 = 0;
  iVar2 = in_DX;
LAB_1000_12af:
  FUN_1000_16ef(uVar1,iVar2);
  return;
}


/* FUN_1000_12b6 @ 1000:12b6 */

void __cdecl16near FUN_1000_12b6(void)

{
  undefined2 uVar1;
  int in_DX;
  int iVar2;
  int iStack_2;
  
  iStack_2 = *(int *)&DAT_14bf_0002;
  *(undefined2 *)&DAT_14bf_0002 = 0;
  *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 4) = iStack_2;
  if ((in_DX == DAT_1000_1247) || (*(int *)&DAT_14bf_0002 != 0)) {
    FUN_1000_1350();
    iStack_2 = in_DX;
  }
  else {
    iVar2 = *(int *)0x0;
    *(int *)0x0 = *(int *)0x0 + iVar2;
    iVar2 = in_DX + iVar2;
    if (*(int *)&DAT_14bf_0002 == 0) {
      *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 4) = iStack_2;
    }
    else {
      *(int *)&DAT_14bf_0002 = iStack_2;
    }
  }
  iVar2 = iStack_2 + *(int *)0x0;
  if (*(int *)&DAT_14bf_0002 != 0) {
    return;
  }
  *(int *)0x0 = *(int *)0x0 + *(int *)0x0;
  *(int *)&DAT_14bf_0002 = iStack_2;
  if (iVar2 == *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 2)) {
    DAT_1000_124b = 0;
    return;
  }
  uVar1 = *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 2);
  DAT_1000_124b = *(undefined2 *)(char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004;
  *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 2) = uVar1;
  *(undefined2 *)(char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 = DAT_1000_124b;
  return;
}


/* FUN_1000_1327 @ 1000:1327 */

void __cdecl16near FUN_1000_1327(void)

{
  undefined2 uVar1;
  
  uVar1 = s_Borland_C_____Copyright_1991_Bor_14bf_0004._2_2_;
  DAT_1000_124b = s_Borland_C_____Copyright_1991_Bor_14bf_0004._0_2_;
  if (s_Borland_C_____Copyright_1991_Bor_14bf_0004._2_2_ == 0x14bf) {
    DAT_1000_124b = 0;
    return;
  }
  *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 2) =
       s_Borland_C_____Copyright_1991_Bor_14bf_0004._2_2_;
  *(undefined2 *)(char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 = DAT_1000_124b;
  return;
}


/* FUN_1000_1350 @ 1000:1350 */

void __cdecl16near FUN_1000_1350(void)

{
  char *pcVar1;
  undefined2 uVar2;
  
  s_Borland_C_____Copyright_1991_Bor_14bf_0004._0_2_ = DAT_1000_124b;
  if (DAT_1000_124b == 0) {
    DAT_1000_124b = 0x14bf;
    s_Borland_C_____Copyright_1991_Bor_14bf_0004[0] = -0x41;
    s_Borland_C_____Copyright_1991_Bor_14bf_0004[1] = '\x14';
    s_Borland_C_____Copyright_1991_Bor_14bf_0004[2] = -0x41;
    s_Borland_C_____Copyright_1991_Bor_14bf_0004[3] = '\x14';
    return;
  }
  uVar2 = *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 2);
  pcVar1 = (char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 2;
  pcVar1[0] = -0x41;
  pcVar1[1] = '\x14';
  ((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004)[0] = -0x41;
  ((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004)[1] = '\x14';
  s_Borland_C_____Copyright_1991_Bor_14bf_0004[2] = (char)uVar2;
  s_Borland_C_____Copyright_1991_Bor_14bf_0004[3] = SUB21(uVar2,1);
  return;
}


/* FUN_1000_1387 @ 1000:1387 */

void __cdecl16far FUN_1000_1387(undefined2 param_1,int param_2)

{
  DAT_1000_124d = 0x14bf;
  if (param_2 != 0) {
    if (param_2 == DAT_1000_1249) {
      FUN_1000_1253();
    }
    else {
      FUN_1000_12b6();
    }
  }
  return;
}


/* FUN_1000_13b0 @ 1000:13b0 */

undefined2 __cdecl16near FUN_1000_13b0(void)

{
  uint in_AX;
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_1000_172e(0,0);
  if ((uVar1 & 0xf) != 0) {
    FUN_1000_172e(0x10 - (uVar1 & 0xf),0);
  }
  uVar3 = FUN_1000_172e(in_AX << 4,in_AX >> 0xc);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  if ((int)uVar3 == -1) {
    return 0;
  }
  DAT_1000_1247 = uVar2;
  DAT_1000_1249 = uVar2;
  *(uint *)0x0 = in_AX;
  *(undefined2 *)&DAT_14bf_0002 = uVar2;
  return 4;
}


/* FUN_1000_1414 @ 1000:1414 */

undefined2 __cdecl16near FUN_1000_1414(void)

{
  undefined2 uVar1;
  uint in_AX;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  uVar4 = FUN_1000_172e(in_AX << 4,in_AX >> 0xc);
  iVar3 = (int)(uVar4 >> 0x10);
  if ((uint)uVar4 == 0xffff) {
    return 0;
  }
  if ((uVar4 & 0xf) != 0) {
    iVar2 = FUN_1000_172e(0x10 - ((uint)uVar4 & 0xf),0);
    if (iVar2 == -1) {
      return 0;
    }
    iVar3 = iVar3 + 1;
  }
  uVar1 = DAT_1000_1249;
  DAT_1000_1249 = iVar3;
  *(uint *)0x0 = in_AX;
  *(undefined2 *)&DAT_14bf_0002 = uVar1;
  return 4;
}


/* FUN_1000_146e @ 1000:146e */

undefined2 __cdecl16near FUN_1000_146e(void)

{
  int in_AX;
  int in_DX;
  int iVar1;
  
  DAT_14bf_0000 = DAT_14bf_0000 - in_AX;
  iVar1 = in_DX + DAT_14bf_0000;
  *(int *)0x0 = in_AX;
  *(int *)&DAT_14bf_0002 = in_DX;
  *(int *)&DAT_14bf_0002 = iVar1;
  return 4;
}


/* FUN_1000_1491 @ 1000:1491 */

/* WARNING: Removing unreachable block (ram,0x000114fa) */

undefined2 __cdecl16far FUN_1000_1491(uint param_1)

{
  int *piVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  
  DAT_1000_124d = 0x14bf;
  uVar3 = 0;
  if (param_1 != 0) {
    uVar2 = CONCAT11((byte)(param_1 + 0x13 >> 0xc) | (0xffec < param_1) << 4,
                     (char)(param_1 + 0x13 >> 4));
    if (DAT_1000_1247 == 0) {
      uVar3 = FUN_1000_13b0();
    }
    else {
      iVar4 = DAT_1000_124b;
      if (DAT_1000_124b != 0) {
        do {
          if (uVar2 <= *(uint *)0x0) {
            if (uVar2 < *(uint *)0x0) {
              uVar3 = FUN_1000_146e();
              return uVar3;
            }
            FUN_1000_1327();
            *(undefined2 *)&DAT_14bf_0002 =
                 *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 4);
            return 4;
          }
          piVar1 = (int *)((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 2);
          iVar4 = *piVar1;
        } while (*piVar1 != DAT_1000_124b);
      }
      uVar3 = FUN_1000_1414();
    }
  }
  return uVar3;
}


/* FUN_1000_149b @ 1000:149b */

uint __cdecl16far FUN_1000_149b(uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  DAT_1000_124d = 0x14bf;
  if (param_1 != 0 || param_2 != 0) {
    uVar2 = param_2 + (0xffec < param_1);
    if ((CARRY2(param_2,(uint)(0xffec < param_1))) || ((uVar2 & 0xfff0) != 0)) {
      param_1 = 0;
    }
    else {
      uVar2 = CONCAT11((byte)(param_1 + 0x13 >> 0xc) | (char)uVar2 * '\x10',
                       (char)(param_1 + 0x13 >> 4));
      if (DAT_1000_1247 == 0) {
        param_1 = FUN_1000_13b0();
      }
      else {
        iVar3 = DAT_1000_124b;
        if (DAT_1000_124b != 0) {
          do {
            if (uVar2 <= *(uint *)0x0) {
              if (uVar2 < *(uint *)0x0) {
                uVar2 = FUN_1000_146e();
                return uVar2;
              }
              FUN_1000_1327();
              *(undefined2 *)&DAT_14bf_0002 =
                   *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 4);
              return 4;
            }
            piVar1 = (int *)((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 2);
            iVar3 = *piVar1;
          } while (*piVar1 != DAT_1000_124b);
        }
        param_1 = FUN_1000_1414();
      }
    }
  }
  return param_1;
}


/* FUN_1000_1518 @ 1000:1518 */

ulong __cdecl16near FUN_1000_1518(void)

{
  char *pcVar1;
  undefined2 *puVar2;
  char *pcVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int in_DX;
  int in_BX;
  int iVar10;
  char *pcVar11;
  undefined2 *puVar12;
  char *pcVar13;
  undefined2 *puVar14;
  bool bVar15;
  
  iVar10 = in_BX;
  uVar5 = FUN_1000_149b(DAT_1000_1251,DAT_1000_124f);
  if (in_DX == 0) {
    return (ulong)uVar5;
  }
  uVar5 = *(int *)0x0 - 1;
  pcVar13 = (char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004;
  pcVar11 = (char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    pcVar3 = pcVar13;
    pcVar13 = pcVar13 + 2;
    pcVar1 = pcVar11;
    pcVar11 = pcVar11 + 2;
    *(undefined2 *)pcVar3 = *(undefined2 *)pcVar1;
  }
  if (uVar5 != 0) {
    iVar7 = in_DX + 1;
    iVar6 = in_BX + 1;
    while( true ) {
      puVar14 = (undefined2 *)0x0;
      puVar12 = (undefined2 *)0x0;
      uVar8 = uVar5;
      if (0x1000 < uVar5) {
        uVar8 = 0x1000;
      }
      for (iVar9 = uVar8 << 3; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar4 = puVar14;
        puVar14 = puVar14 + 1;
        puVar2 = puVar12;
        puVar12 = puVar12 + 1;
        *puVar4 = *puVar2;
      }
      bVar15 = uVar5 < 0x1000;
      uVar5 = uVar5 - 0x1000;
      if (bVar15 || uVar5 == 0) break;
      iVar7 = iVar7 + 0x1000;
      iVar6 = iVar6 + 0x1000;
    }
  }
  FUN_1000_1387(iVar10,in_BX);
  return CONCAT22(in_DX,4);
}


/* FUN_1000_1594 @ 1000:1594 */

undefined4 __cdecl16near FUN_1000_1594(void)

{
  int in_AX;
  int in_CX;
  int iVar1;
  int in_BX;
  int iVar2;
  
  if (in_BX == DAT_1000_1249) {
    *(int *)0x0 = in_AX;
    FUN_1000_16ef(0,in_BX + in_AX);
    return CONCAT22(in_BX,4);
  }
  iVar2 = in_BX + in_AX;
  *(int *)0x0 = in_CX - in_AX;
  *(int *)&DAT_14bf_0002 = in_BX;
  *(int *)0x0 = in_AX;
  iVar1 = in_BX + in_CX;
  if (*(int *)&DAT_14bf_0002 == 0) {
    *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 4) = iVar2;
  }
  else {
    *(int *)&DAT_14bf_0002 = iVar2;
  }
  FUN_1000_1387();
  return CONCAT22(in_BX,4);
}


/* FUN_1000_15f8 @ 1000:15f8 */

undefined2 __cdecl16far FUN_1000_15f8(undefined2 param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined2 uVar2;
  
  DAT_1000_124d = 0x14bf;
  DAT_1000_124f = 0;
  DAT_1000_1251 = param_3;
  if (param_2 == 0) {
    uVar2 = FUN_1000_149b(param_3,0);
  }
  else if (param_3 == 0) {
    FUN_1000_1387(0,param_2);
    uVar2 = 0;
  }
  else {
    uVar1 = CONCAT11((byte)(param_3 + 0x13 >> 0xc) | (0xffec < param_3) << 4,
                     (char)(param_3 + 0x13 >> 4));
    if (*(uint *)0x0 < uVar1) {
      uVar2 = FUN_1000_1518();
    }
    else if (uVar1 < *(uint *)0x0) {
      uVar2 = FUN_1000_1594();
    }
    else {
      uVar2 = 4;
    }
  }
  return uVar2;
}


/* FUN_1000_1679 @ 1000:1679 */

undefined2 FUN_1000_1679(undefined2 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (param_2 - DAT_14bf_007b) + 0x40U >> 6;
  if (uVar2 != DAT_14bf_2830) {
    uVar2 = uVar2 * 0x40;
    if (DAT_14bf_0091 < uVar2 + DAT_14bf_007b) {
      uVar2 = DAT_14bf_0091 - DAT_14bf_007b;
    }
    iVar1 = FUN_1000_1ef9(DAT_14bf_007b,uVar2);
    if (iVar1 != -1) {
      DAT_14bf_008f = 0;
      DAT_14bf_0091 = DAT_14bf_007b + iVar1;
      return 0;
    }
    DAT_14bf_2830 = uVar2 >> 6;
  }
  DAT_14bf_008d = param_2;
  DAT_14bf_008b = param_1;
  return 1;
}


/* FUN_1000_16ef @ 1000:16ef */

undefined2 __cdecl16near FUN_1000_16ef(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 in_CF;
  undefined1 in_ZF;
  
  FUN_1000_05d4();
  if (((!(bool)in_CF) && (FUN_1000_05d4(), (bool)in_CF || (bool)in_ZF)) &&
     (iVar1 = FUN_1000_1679(param_1,param_2), iVar1 != 0)) {
    return 0;
  }
  return 0xffff;
}


/* FUN_1000_172e @ 1000:172e */

undefined4 __cdecl16near FUN_1000_172e(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  
  iVar4 = 0;
  uVar1 = FUN_1000_0361();
  iVar2 = uVar1 + DAT_14bf_008b + param_1;
  uVar1 = iVar4 + (uint)CARRY2(uVar1,DAT_14bf_008b) + param_2 +
          (uint)CARRY2(uVar1 + DAT_14bf_008b,param_1);
  uVar6 = uVar1 < 0xf;
  uVar7 = uVar1 == 0xf;
  if ((int)uVar1 < 0xf) {
LAB_1000_175f:
    uVar5 = DAT_14bf_008d;
    uVar3 = FUN_1000_0382();
    FUN_1000_05d4();
    if (((!(bool)uVar6) && (FUN_1000_05d4(), (bool)uVar6 || (bool)uVar7)) &&
       (iVar2 = FUN_1000_1679(uVar3,uVar5), iVar2 != 0)) goto LAB_1000_17b8;
  }
  else if ((int)uVar1 < 0x10) {
    uVar6 = iVar2 != -1;
    uVar7 = iVar2 == -1;
    goto LAB_1000_175f;
  }
  uVar5 = 0xffff;
  uVar3 = 0xffff;
LAB_1000_17b8:
  return CONCAT22(uVar5,uVar3);
}


/* FUN_1000_17bc @ 1000:17bc */

undefined1 __cdecl16far FUN_1000_17bc(void)

{
  code *pcVar1;
  undefined1 uVar2;
  
  if (DAT_14bf_2832 == '\0') {
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
  }
  else {
    DAT_14bf_2832 = '\0';
    uVar2 = DAT_14bf_2833;
  }
  return uVar2;
}


/* FUN_1000_1818 @ 1000:1818 */

void __cdecl16far FUN_1000_1818(char param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = param_2 + -1 + DAT_14bf_27e3;
  bVar1 = param_1 + -1 + DAT_14bf_27e2;
  if ((((DAT_14bf_27e3 <= bVar2) && (bVar2 <= DAT_14bf_27e5)) && (DAT_14bf_27e2 <= bVar1)) &&
     (bVar1 <= DAT_14bf_27e4)) {
    FUN_1000_0f84();
  }
  return;
}


/* FUN_1000_1861 @ 1000:1861 */

undefined2 __cdecl16far
FUN_1000_1861(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_1000_1c01(param_4,param_3,param_2,param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (param_3 - param_1) + 1;
    for (; param_2 <= param_4; param_2 = param_2 + 1) {
      iVar4 = param_5;
      uVar2 = param_6;
      uVar3 = FUN_1000_0bfc(param_2,param_1);
      FUN_1000_1bc5(iVar1,uVar3,iVar4,uVar2);
      param_5 = param_5 + iVar1 * 2;
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* FUN_1000_18b7 @ 1000:18b7 */

undefined2 __cdecl16far
FUN_1000_18b7(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (param_3 - param_1) + 1;
  for (; param_2 <= param_4; param_2 = param_2 + 1) {
    uVar2 = FUN_1000_0bfc(param_2,param_1);
    FUN_1000_1bc5(iVar1,param_5,param_6,uVar2);
    param_5 = param_5 + iVar1 * 2;
  }
  return 1;
}


/* FUN_1000_18fa @ 1000:18fa */

void __cdecl16far FUN_1000_18fa(byte param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  byte bVar11;
  byte bVar12;
  byte in_AF;
  byte bVar13;
  byte bVar14;
  byte in_TF;
  byte in_IF;
  byte bVar15;
  byte in_NT;
  undefined4 uVar16;
  undefined1 uStack0000;
  undefined2 *puVar17;
  undefined2 local_14;
  undefined1 local_12;
  undefined1 local_11;
  byte local_10;
  undefined1 local_f;
  undefined2 local_e;
  code *local_c;
  undefined1 local_a;
  undefined2 local_9;
  undefined2 local_6;
  
  local_6 = (code *)&local_14;
  local_14 = 0x6e8b;
  local_12 = 0xde;
  local_11 = 0xcd;
  local_10 = param_1;
  bVar11 = param_1 < 0x25;
  bVar15 = SBORROW1(param_1,'%');
  cVar3 = param_1 - 0x25;
  bVar14 = cVar3 < '\0';
  bVar13 = cVar3 == '\0';
  bVar12 = (POPCOUNT(cVar3) & 1U) == 0;
  if (!(bool)bVar11) {
    bVar11 = param_1 < 0x26;
    bVar15 = SBORROW1(param_1,'&');
    cVar3 = param_1 - 0x26;
    bVar14 = cVar3 < '\0';
    bVar13 = cVar3 == '\0';
    bVar12 = (POPCOUNT(cVar3) & 1U) == 0;
    if ((bool)bVar11 || (bool)bVar13) {
      local_f = 0x36;
      local_e = 0x68f;
      local_a = 0xca;
      local_9 = 2;
      local_c = local_6;
      goto LAB_1000_194a;
    }
  }
  local_f = 0xca;
  local_e = 2;
LAB_1000_194a:
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  iVar7 = (int)param_2;
  uVar6 = *(undefined2 *)(iVar7 + 2);
  uVar5 = *(undefined2 *)(iVar7 + 4);
  puVar17 = (undefined2 *)CONCAT22(iVar7,(undefined2 *)*(undefined2 *)(iVar7 + 8));
  uVar2 = *(undefined2 *)(iVar7 + 10);
  uVar1 = *(undefined2 *)(iVar7 + 0x10);
  uVar4 = *(undefined4 *)(iVar7 + 0xc);
  uVar10 = (undefined2)((ulong)uVar4 >> 0x10);
  uVar16 = (*local_6)(0x1000,(undefined2 *)*(undefined2 *)(iVar7 + 8),iVar7,uVar9,
                      (uint)(in_NT & 1) * 0x4000 |
                      (uint)SBORROW2((int)register0x00000010 + -2,0x12) * 0x800 |
                      (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                      (uint)((int)&local_14 < 0) * 0x80 |
                      (uint)(&uStack0000 ==
                            (char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 0x10) * 0x40 |
                      (uint)(in_AF & 1) * 0x10 |
                      (uint)((POPCOUNT((uint)&local_14 & 0xff) & 1U) == 0) * 4 |
                      (uint)((char *)((int)register0x00000010 + -2) <
                            (char *)s_Borland_C_____Copyright_1991_Bor_14bf_0004 + 0xe),0x14bf,
                      (int)register0x00000010 + -2);
  uVar9 = (undefined2)((ulong)puVar17 >> 0x10);
  puVar8 = (undefined2 *)puVar17;
  *puVar17 = (int)uVar16;
  puVar8[1] = uVar6;
  puVar8[2] = uVar5;
  puVar8[3] = (int)((ulong)uVar16 >> 0x10);
  puVar8[5] = uVar2;
  puVar8[8] = uVar1;
  puVar8[9] = (uint)(in_NT & 1) * 0x4000 | (uint)(bVar15 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
              (uint)(in_TF & 1) * 0x100 | (uint)(bVar14 & 1) * 0x80 | (uint)(bVar13 & 1) * 0x40 |
              (uint)(in_AF & 1) * 0x10 | (uint)(bVar12 & 1) * 4 | (uint)(bVar11 & 1);
  puVar8[4] = (int)register0x00000010 + -2;
  puVar8[6] = (int)uVar4;
  puVar8[7] = uVar10;
  FUN_1000_1940();
  return;
}


/* FUN_1000_1940 @ 1000:1940 */

void FUN_1000_1940(void)

{
  return;
}


/* FUN_1000_199e @ 1000:199e */

undefined2 __cdecl16far FUN_1000_199e(undefined2 param_1,int param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined4 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  uVar3 = (*pcVar1)();
  uVar2 = (undefined2)uVar3;
  if ((bool)in_CF) {
    uVar2 = FUN_1000_03e2();
  }
  else if (param_2 == 0) {
    uVar2 = (int)((ulong)uVar3 >> 0x10);
  }
  return uVar2;
}


/* FUN_1000_19d9 @ 1000:19d9 */

undefined2 __cdecl16far
FUN_1000_19d9(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_6;
  int local_4;
  
  iVar1 = FUN_1000_1c01(param_4,param_3,param_2,param_1);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_1000_1c01(param_6 + (param_4 - param_2),param_5 + (param_3 - param_1),param_6,
                            param_5), iVar1 == 0)) {
    return 0;
  }
  local_4 = param_4;
  local_6 = 1;
  iVar1 = param_2;
  if (param_2 < param_6) {
    local_4 = param_2;
    local_6 = -1;
    iVar1 = param_4;
  }
  for (; local_4 + local_6 != iVar1; iVar1 = iVar1 + local_6) {
    uVar2 = FUN_1000_0bfc(param_6 + (iVar1 - param_2),param_5);
    uVar3 = FUN_1000_0bfc(iVar1,param_1);
    FUN_1000_1bc5((param_3 - param_1) + 1,uVar3,uVar2);
  }
  return 1;
}


/* FUN_1000_1a76 @ 1000:1a76 */

void __cdecl16far FUN_1000_1a76(undefined1 param_1)

{
  undefined2 unaff_SS;
  
  FUN_1000_0dfd(0,0,1,&param_1,unaff_SS);
  return;
}


/* thunk_FUN_1000_118b @ 1000:1a8b */

void thunk_FUN_1000_118b(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011a8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_14bf_284e)();
  return;
}


/* FUN_1000_1a8f @ 1000:1a8f */

undefined2 FUN_1000_1a8f(uint param_1)

{
  char cVar1;
  
  cVar1 = (char)((param_1 >> 1) / (uint)DAT_14bf_27ea);
  return CONCAT11(cVar1,(char)(param_1 >> 1) - cVar1 * DAT_14bf_27ea);
}


/* FUN_1000_1ac7 @ 1000:1ac7 */

void FUN_1000_1ac7(int *param_1,int *param_2)

{
  byte bVar1;
  int extraout_DX;
  char cVar3;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 != *param_1) {
    FUN_1000_0f84();
    *param_1 = extraout_DX;
    iVar2 = extraout_DX;
  }
  cVar3 = (char)((uint)iVar2 >> 8);
  bVar1 = (char)iVar2 + 1;
  iVar2 = CONCAT11(cVar3,bVar1);
  if (DAT_14bf_27ea <= bVar1) {
    iVar2 = (uint)(byte)(cVar3 + 1) << 8;
  }
  *param_2 = iVar2;
  return;
}


/* FUN_1000_1afb @ 1000:1afb */

void FUN_1000_1afb(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  bool bVar2;
  bool bVar3;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = FUN_1000_1fc4();
  bVar2 = param_3._2_2_ == DAT_14bf_27ef;
  if (bVar2) {
    local_4 = FUN_1000_1a8f((undefined2 *)param_3,param_3._2_2_);
  }
  bVar3 = param_2._2_2_ == DAT_14bf_27ef;
  if (bVar3) {
    local_6 = FUN_1000_1a8f((undefined2 *)param_2,param_2._2_2_);
  }
  while (param_1 != 0) {
    if (bVar3) {
      FUN_1000_1ac7(&local_8,unaff_SS,&local_6,unaff_SS);
      uVar1 = FUN_1000_0f84();
    }
    else {
      uVar1 = *param_2;
      param_2 = (undefined2 *)CONCAT22(param_2._2_2_,(undefined2 *)param_2 + 1);
    }
    if (bVar2) {
      FUN_1000_1ac7(&local_8,unaff_SS,&local_4,unaff_SS);
      FUN_1000_0f84();
      param_1 = param_1 + -1;
    }
    else {
      *param_3 = uVar1;
      param_3 = (undefined2 *)CONCAT22(param_3._2_2_,(undefined2 *)param_3 + 1);
      param_1 = param_1 + -1;
    }
  }
  FUN_1000_0f84();
  return;
}


/* FUN_1000_1bc5 @ 1000:1bc5 */

void FUN_1000_1bc5(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                  undefined2 param_5)

{
  if ((DAT_14bf_27eb == '\0') && (DAT_14bf_27f1 != 0)) {
    FUN_1000_0c21(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_1000_1afb(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}


/* FUN_1000_1c01 @ 1000:1c01 */

undefined2 FUN_1000_1c01(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  
  if ((((DAT_14bf_27ea < param_4) || (DAT_14bf_27ea < param_2)) || ((int)param_2 < (int)param_4)) ||
     (((DAT_14bf_27e9 < param_3 || (DAT_14bf_27e9 < param_1)) || ((int)param_1 < (int)param_3)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* FUN_1000_1c44 @ 1000:1c44 */

void FUN_1000_1c44(int param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  uVar1 = CONCAT11(DAT_14bf_27e6,0x20);
  for (; param_2 <= param_1; param_2 = param_2 + 1) {
    *param_3 = uVar1;
    param_3 = (undefined2 *)CONCAT22(param_3._2_2_,(undefined2 *)param_3 + 1);
  }
  return;
}


/* FUN_1000_1c66 @ 1000:1c66 */

void FUN_1000_1c66(char param_1,char param_2,char param_3,char param_4,char param_5,char param_6)

{
  byte bVar1;
  byte bVar2;
  undefined2 unaff_SS;
  undefined1 local_a2 [160];
  
  if (((DAT_14bf_27eb == '\0') && (DAT_14bf_27f1 != 0)) && (param_1 == '\x01')) {
    param_5 = param_5 + '\x01';
    bVar1 = param_4 + 1;
    param_3 = param_3 + '\x01';
    bVar2 = param_2 + 1;
    if (param_6 == '\x06') {
      FUN_1000_19d9(param_5,bVar1 + 1,param_3,bVar2,param_5,bVar1);
      FUN_1000_1861(param_5,bVar2,param_5,bVar2,local_a2);
      FUN_1000_1c44(param_3,param_5,local_a2,unaff_SS);
    }
    else {
      FUN_1000_19d9(param_5,bVar1,param_3,bVar2 - 1,param_5,bVar1 + 1);
      FUN_1000_1861(param_5,bVar1,param_5,bVar1,local_a2);
      FUN_1000_1c44(param_3,param_5,local_a2,unaff_SS);
      bVar2 = bVar1;
    }
    FUN_1000_18b7(param_5,bVar2,param_3,bVar2,local_a2);
  }
  else {
    FUN_1000_0f84();
  }
  return;
}


/* FUN_1000_1ef9 @ 1000:1ef9 */

undefined2 __cdecl16far FUN_1000_1ef9(undefined2 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    FUN_1000_03e2(uVar2);
  }
  else {
    param_2 = 0xffff;
  }
  return param_2;
}


/* FUN_1000_1f6d @ 1000:1f6d */

void __cdecl16far FUN_1000_1f6d(char *param_1)

{
  char cVar1;
  
  FUN_1000_05f5((undefined1 *)&DAT_14bf_27e2,0x14bf,(char *)param_1,param_1._2_2_);
  *param_1 = *param_1 + '\x01';
  ((char *)param_1)[1] = ((char *)param_1)[1] + '\x01';
  ((char *)param_1)[2] = ((char *)param_1)[2] + '\x01';
  ((char *)param_1)[3] = ((char *)param_1)[3] + '\x01';
  cVar1 = FUN_1000_1fce();
  ((char *)param_1)[9] = cVar1;
  cVar1 = FUN_1000_1fdd();
  ((char *)param_1)[10] = cVar1;
  return;
}


/* FUN_1000_1fc4 @ 1000:1fc4 */

undefined2 __cdecl16near FUN_1000_1fc4(void)

{
  undefined2 extraout_DX;
  
  FUN_1000_0f84();
  return extraout_DX;
}


/* FUN_1000_1fce @ 1000:1fce */

int __cdecl16far FUN_1000_1fce(void)

{
  byte bVar1;
  
  bVar1 = FUN_1000_1fc4();
  return ((uint)bVar1 - (uint)DAT_14bf_27e2) + 1;
}


/* FUN_1000_1fdd @ 1000:1fdd */

int __cdecl16far FUN_1000_1fdd(void)

{
  uint uVar1;
  
  uVar1 = FUN_1000_1fc4();
  return ((uVar1 >> 8) - (uint)DAT_14bf_27e3) + 1;
}


/* FUN_1000_1ff0 @ 1000:1ff0 */

void __cdecl16far FUN_1000_1ff0(int param_1,int param_2,int param_3,int param_4)

{
  param_1 = param_1 + -1;
  param_3 = param_3 + -1;
  param_2 = param_2 + -1;
  param_4 = param_4 + -1;
  if ((((-1 < param_1) && (param_3 < (int)(uint)DAT_14bf_27ea)) && (-1 < param_2)) &&
     (((param_4 < (int)(uint)DAT_14bf_27e9 && (param_1 <= param_3)) && (param_2 <= param_4)))) {
    DAT_14bf_27e2 = (undefined1)param_1;
    DAT_14bf_27e4 = (undefined1)param_3;
    DAT_14bf_27e3 = (undefined1)param_2;
    DAT_14bf_27e5 = (undefined1)param_4;
    FUN_1000_0f84();
  }
  return;
}


/* FUN_1000_2051 @ 1000:2051 */

undefined2 __cdecl16far FUN_1000_2051(void)

{
  code *pcVar1;
  undefined1 in_CF;
  undefined2 in_stack_0000000a;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    in_stack_0000000a = FUN_1000_03e2();
  }
  return in_stack_0000000a;
}


/* FUN_1000_206e @ 1000:206e */

void __cdecl16far FUN_1000_206e(uint param_1)

{
  if (param_1 < DAT_14bf_26e2) {
    *(undefined2 *)(param_1 * 2 + 0x26e4) = 0;
    FUN_1000_2096(param_1);
  }
  else {
    FUN_1000_03e2(6);
  }
  return;
}


/* FUN_1000_2096 @ 1000:2096 */

undefined2 __cdecl16far FUN_1000_2096(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_03e2();
  }
  else {
    *(undefined2 *)(param_1 * 2 + 0x26e4) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_20b4 @ 1000:20b4 */

/* WARNING: Removing unreachable block (ram,0x00012118) */

undefined2 __cdecl16far FUN_1000_20b4(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined2 uVar6;
  
  if (param_1 < DAT_14bf_26e2) {
    bVar2 = false;
    if ((*(uint *)(param_1 * 2 + 0x26e4) & 0x200) != 0) {
      return 1;
    }
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    uVar6 = (undefined2)uVar3;
    if (!bVar2) {
      if ((uVar3 & 0x800000) != 0) {
        return 0;
      }
      bVar2 = false;
      pcVar1 = (code *)swi(0x21);
      uVar4 = (*pcVar1)();
      uVar6 = (undefined2)uVar4;
      if (!bVar2) {
        bVar2 = false;
        pcVar1 = (code *)swi(0x21);
        uVar3 = (*pcVar1)((int)((ulong)uVar4 >> 0x10));
        uVar6 = (undefined2)uVar3;
        if (!bVar2) {
          pcVar1 = (code *)swi(0x21);
          uVar5 = (*pcVar1)();
          uVar6 = (undefined2)uVar5;
          if (!bVar2) {
            if (uVar5 < uVar3) {
              return 0;
            }
            return 1;
          }
        }
      }
    }
  }
  else {
    uVar6 = 6;
  }
  uVar6 = FUN_1000_03e2(uVar6);
  return uVar6;
}


/* FUN_1000_212b @ 1000:212b */

undefined2 __cdecl16far FUN_1000_212b(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar3 = 0xffff;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  if ((int *)piVar2[9] == piVar2) {
    if (piVar2[3] != 0) {
      if ((*param_1 < 0) && (iVar1 = FUN_1000_21d6(piVar2,uVar4), iVar1 != 0)) {
        return 0xffff;
      }
      if ((piVar2[1] & 4U) != 0) {
        FUN_1000_1387(piVar2[4],piVar2[5]);
      }
    }
    if (-1 < (char)piVar2[2]) {
      uVar3 = FUN_1000_206e((int)(char)piVar2[2]);
    }
    piVar2[1] = 0;
    piVar2[3] = 0;
    *param_1 = 0;
    *(undefined1 *)(piVar2 + 2) = 0xff;
    if (piVar2[8] != 0) {
      uVar5 = FUN_1000_0509(piVar2[8],0,0,0,0);
      FUN_1000_070e(uVar5);
      piVar2[8] = 0;
    }
  }
  return uVar3;
}


/* FUN_1000_21d6 @ 1000:21d6 */

undefined2 __cdecl16far FUN_1000_21d6(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int *)param_1 == (int *)0x0 && param_1._2_2_ == 0) {
    FUN_1000_239f();
  }
  else {
    if ((int *)((int *)param_1)[9] != (int *)param_1) {
      return 0xffff;
    }
    if (*param_1 < 0) {
      iVar2 = ((int *)param_1)[3] + *param_1 + 1;
      *param_1 = *param_1 - iVar2;
      iVar3 = ((int *)param_1)[5];
      iVar1 = ((int *)param_1)[4];
      ((int *)param_1)[7] = iVar3;
      ((int *)param_1)[6] = iVar1;
      iVar3 = FUN_1000_3258((int)(char)((int *)param_1)[2],iVar1,iVar3,iVar2);
      if ((iVar3 != iVar2) && ((((int *)param_1)[1] & 0x200U) == 0)) {
        ((int *)param_1)[1] = ((int *)param_1)[1] | 0x10;
        return 0xffff;
      }
    }
    else if (((((int *)param_1)[1] & 8U) != 0) ||
            ((((int *)param_1)[7] == param_1._2_2_ &&
             (((int *)param_1)[6] == (int)(int *)param_1 + 5)))) {
      *param_1 = 0;
      if ((((int *)param_1)[7] == param_1._2_2_) && (((int *)param_1)[6] == (int)(int *)param_1 + 5)
         ) {
        iVar3 = ((int *)param_1)[4];
        ((int *)param_1)[7] = ((int *)param_1)[5];
        ((int *)param_1)[6] = iVar3;
      }
    }
  }
  return 0;
}


/* FUN_1000_22a3 @ 1000:22a3 */

undefined1 * __cdecl16far FUN_1000_22a3(undefined1 *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  uVar3 = 0;
  local_6 = (undefined1 *)CONCAT22(param_2,param_1);
  while( true ) {
    piVar4 = (int *)param_4;
    uVar5 = (undefined2)((ulong)param_4 >> 0x10);
    if ((uVar3 == 10) || (!(param_3 + -1 != 0 && 0 < param_3))) break;
    iVar1 = *param_4;
    *param_4 = *param_4 + -1;
    if (SBORROW2(iVar1,1) == *param_4 < 0) {
      iVar1 = piVar4[7];
      pbVar2 = (byte *)piVar4[6];
      piVar4[6] = piVar4[6] + 1;
      uVar3 = (uint)*pbVar2;
    }
    else {
      uVar3 = FUN_1000_27fb(piVar4,uVar5);
    }
    if (uVar3 == 0xffff) break;
    *local_6 = (char)uVar3;
    local_6 = (undefined1 *)CONCAT22(local_6._2_2_,(undefined1 *)local_6 + 1);
    param_3 = param_3 + -1;
  }
  if (((uVar3 == 0xffff) && (local_6._2_2_ == param_2)) && ((undefined1 *)local_6 == param_1)) {
    param_1 = (undefined1 *)0x0;
  }
  else {
    *local_6 = 0;
    if ((piVar4[1] & 0x10U) != 0) {
      param_1 = (undefined1 *)0x0;
    }
  }
  return param_1;
}


/* FUN_1000_233f @ 1000:233f */

undefined2 __cdecl16far FUN_1000_233f(void)

{
  code *pcVar1;
  undefined2 uVar2;
  uint uVar3;
  byte in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uVar3 = (uint)(in_CF & 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1000_03e2();
  }
  return uVar2;
}


/* FUN_1000_2372 @ 1000:2372 */

undefined2 __cdecl16far FUN_1000_2372(void)

{
  code *pcVar1;
  undefined2 uVar2;
  uint uVar3;
  byte in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uVar3 = (uint)(in_CF & 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1000_03e2();
  }
  return uVar2;
}


/* FUN_1000_239f @ 1000:239f */

int __cdecl16far FUN_1000_239f(void)

{
  int iVar1;
  int iVar2;
  int local_6;
  
  iVar2 = 0;
  local_6 = 0x2552;
  iVar1 = DAT_14bf_26e2;
  while (iVar1 != 0) {
    if ((*(uint *)(local_6 + 2) & 3) != 0) {
      FUN_1000_21d6(local_6,0x14bf);
      iVar2 = iVar2 + 1;
    }
    local_6 = local_6 + 0x14;
    iVar1 = iVar1 + -1;
  }
  return iVar2;
}


/* FUN_1000_23e1 @ 1000:23e1 */

uint FUN_1000_23e1(undefined2 *param_1,uint *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  
  pcVar2 = param_3;
  uVar6 = 0;
  pcVar1 = (char *)param_3;
  param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
  cVar3 = *pcVar2;
  if (cVar3 == 'r') {
    uVar4 = 1;
    uVar5 = 1;
  }
  else {
    if (cVar3 == 'w') {
      uVar4 = 0x302;
    }
    else {
      if (cVar3 != 'a') {
        return 0;
      }
      uVar4 = 0x902;
    }
    uVar6 = 0x80;
    uVar5 = 2;
  }
  cVar3 = *param_3;
  param_3 = (char *)CONCAT22(param_3._2_2_,pcVar1 + 2);
  if ((cVar3 == '+') || ((*param_3 == '+' && ((cVar3 == 't' || (cVar3 == 'b')))))) {
    if (cVar3 == '+') {
      cVar3 = *param_3;
    }
    uVar4 = uVar4 & 0xfffc | 4;
    uVar6 = 0x180;
    uVar5 = 3;
  }
  if (cVar3 == 't') {
    uVar4 = uVar4 | 0x4000;
  }
  else {
    if (cVar3 == 'b') {
      uVar4 = uVar4 | 0x8000;
    }
    else {
      uVar4 = uVar4 | DAT_14bf_270c & 0xc000;
      if ((DAT_14bf_270c & 0x8000) == 0) goto LAB_1000_247d;
    }
    uVar5 = uVar5 | 0x40;
  }
LAB_1000_247d:
  DAT_14bf_254c = 0x1000;
  DAT_14bf_254a = 0x33e3;
  *param_2 = uVar4;
  *param_1 = uVar6;
  return uVar5;
}


/* FUN_1000_249d @ 1000:249d */

undefined4
FUN_1000_249d(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 local_6;
  uint local_4;
  
  iVar2 = FUN_1000_23e1(&local_6,unaff_SS,&local_4,unaff_SS,param_2,param_3);
  uVar4 = (undefined2)((ulong)param_6 >> 0x10);
  iVar3 = (int)param_6;
  *(int *)(iVar3 + 2) = iVar2;
  if (iVar2 == 0) {
LAB_1000_24eb:
    *(undefined1 *)(iVar3 + 4) = 0xff;
    *(undefined2 *)(iVar3 + 2) = 0;
  }
  else {
    if (*(char *)(iVar3 + 4) < '\0') {
      cVar1 = FUN_1000_29ce(param_4,param_5,local_4 | param_1,local_6);
      *(char *)(iVar3 + 4) = cVar1;
      if (cVar1 < '\0') goto LAB_1000_24eb;
    }
    iVar2 = FUN_1000_042d((int)*(char *)(iVar3 + 4));
    if (iVar2 != 0) {
      *(uint *)(iVar3 + 2) = *(uint *)(iVar3 + 2) | 0x200;
    }
    iVar2 = FUN_1000_303a(iVar3,uVar4,0,0,(*(uint *)(iVar3 + 2) & 0x200) != 0,0x200);
    if (iVar2 == 0) {
      *(undefined2 *)(iVar3 + 0x10) = 0;
      goto LAB_1000_2566;
    }
    FUN_1000_212b(iVar3,uVar4);
  }
  uVar4 = 0;
  iVar3 = 0;
LAB_1000_2566:
  return CONCAT22(uVar4,iVar3);
}


/* FUN_1000_256c @ 1000:256c */

undefined4 __cdecl16near FUN_1000_256c(void)

{
  uint uVar1;
  bool bVar2;
  uint local_6;
  undefined2 uStack_4;
  
  local_6 = 0x2552;
  uStack_4 = 0x14bf;
  do {
    if (*(char *)(local_6 + 4) < '\0') break;
    uVar1 = local_6 + 0x14;
    bVar2 = local_6 < DAT_14bf_26e2 * 0x14 + 0x2552U;
    local_6 = uVar1;
  } while (bVar2);
  if (-1 < *(char *)(local_6 + 4)) {
    uStack_4 = 0;
    local_6 = 0;
  }
  return CONCAT22(uStack_4,local_6);
}


/* FUN_1000_25b6 @ 1000:25b6 */

undefined2 __cdecl16far
FUN_1000_25b6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1000_256c();
  if (lVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1000_249d(0,param_3,param_4,param_1,param_2,lVar2);
  }
  return uVar1;
}


/* FUN_1000_25eb @ 1000:25eb */

int FUN_1000_25eb(uint *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 local_6;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (uint *)param_1;
  if ((int)*param_1 < 0) {
    iVar2 = puVar6[3] + *param_1 + 1;
  }
  else {
    uVar5 = (int)*param_1 >> 0xf;
    iVar2 = (*param_1 ^ uVar5) - uVar5;
  }
  iVar7 = iVar2;
  if ((puVar6[1] & 0x40) == 0) {
    local_6 = (char *)CONCAT22(puVar6[7],(char *)puVar6[6]);
    iVar3 = iVar2;
    if ((int)*param_1 < 0) {
      while (iVar3 = iVar2 + -1, iVar2 != 0) {
        local_6 = (char *)CONCAT22(local_6._2_2_,(char *)local_6 + -1);
        iVar2 = iVar3;
        if (*local_6 == '\n') {
          iVar7 = iVar7 + 1;
        }
      }
    }
    else {
      while (pcVar1 = local_6, iVar4 = iVar3 + -1, iVar7 = iVar2, iVar3 != 0) {
        local_6 = (char *)CONCAT22(local_6._2_2_,(char *)local_6 + 1);
        iVar3 = iVar4;
        if (*pcVar1 == '\n') {
          iVar2 = iVar2 + 1;
        }
      }
    }
  }
  return iVar7;
}


/* FUN_1000_266d @ 1000:266d */

undefined2 __cdecl16far FUN_1000_266d(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = FUN_1000_21d6((int *)param_1,param_1._2_2_);
  if (iVar1 == 0) {
    if ((param_4 == 1) && (0 < *param_1)) {
      uVar3 = FUN_1000_25eb((int *)param_1,param_1._2_2_);
      bVar5 = param_2 < uVar3;
      param_2 = param_2 - uVar3;
      param_3 = (param_3 - ((int)uVar3 >> 0xf)) - (uint)bVar5;
    }
    ((int *)param_1)[1] = ((int *)param_1)[1] & 0xfe5f;
    *param_1 = 0;
    iVar1 = ((int *)param_1)[4];
    ((int *)param_1)[7] = ((int *)param_1)[5];
    ((int *)param_1)[6] = iVar1;
    iVar4 = FUN_1000_04e0((int)(char)((int *)param_1)[2],param_2,param_3,param_4);
    if ((iVar1 == -1) && (iVar4 == -1)) {
      uVar2 = 0xffff;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffff;
  }
  return uVar2;
}


/* FUN_1000_26ed @ 1000:26ed */

int __cdecl16far FUN_1000_26ed(int *param_1)

{
  int iVar1;
  int in_DX;
  int *piVar2;
  undefined2 uVar3;
  int local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  local_6 = FUN_1000_06f6((int)(char)piVar2[2]);
  if ((in_DX != -1) || (local_6 != -1)) {
    if (*param_1 < 0) {
      iVar1 = FUN_1000_25eb(piVar2,uVar3);
      local_6 = local_6 + iVar1;
    }
    else {
      iVar1 = FUN_1000_25eb(piVar2,uVar3);
      local_6 = local_6 - iVar1;
    }
  }
  return local_6;
}


/* FUN_1000_2745 @ 1000:2745 */

void __cdecl16near FUN_1000_2745(void)

{
  int iVar1;
  int local_6;
  
  local_6 = 0x2552;
  iVar1 = 0x14;
  while (iVar1 != 0) {
    if ((*(uint *)(local_6 + 2) & 0x300) == 0x300) {
      FUN_1000_21d6(local_6,0x14bf);
    }
    local_6 = local_6 + 0x14;
    iVar1 = iVar1 + -1;
  }
  return;
}


/* FUN_1000_2783 @ 1000:2783 */

undefined2 FUN_1000_2783(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  if ((piVar4[1] & 0x200U) != 0) {
    FUN_1000_2745();
  }
  iVar3 = piVar4[3];
  iVar1 = piVar4[5];
  iVar2 = piVar4[4];
  piVar4[7] = iVar1;
  piVar4[6] = iVar2;
  iVar3 = FUN_1000_2f69((int)(char)piVar4[2],iVar2,iVar1,iVar3);
  *param_1 = iVar3;
  if (iVar3 < 1) {
    if (*param_1 == 0) {
      piVar4[1] = piVar4[1] & 0xfe7fU | 0x20;
    }
    else {
      *param_1 = 0;
      piVar4[1] = piVar4[1] | 0x10;
    }
    uVar5 = 0xffff;
  }
  else {
    piVar4[1] = piVar4[1] & 0xffdf;
    uVar5 = 0;
  }
  return uVar5;
}


/* FUN_1000_27fb @ 1000:27fb */

void __cdecl16far FUN_1000_27fb(int *param_1)

{
  *param_1 = *param_1 + 1;
  FUN_1000_2813((int *)param_1,param_1._2_2_);
  return;
}


/* FUN_1000_2813 @ 1000:2813 */

uint __cdecl16far FUN_1000_2813(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  
  if ((int *)param_1 == (int *)0x0 && param_1._2_2_ == 0) {
    return 0xffff;
  }
  if (*param_1 < 1) {
    if (((*param_1 < 0) || ((((int *)param_1)[1] & 0x110U) != 0)) ||
       ((((int *)param_1)[1] & 1U) == 0)) {
LAB_1000_28c0:
      ((int *)param_1)[1] = ((int *)param_1)[1] | 0x10;
      return 0xffff;
    }
    ((int *)param_1)[1] = ((int *)param_1)[1] | 0x80;
    if (((int *)param_1)[3] == 0) {
      do {
        if ((((int *)param_1)[1] & 0x200U) != 0) {
          FUN_1000_2745();
        }
        iVar3 = FUN_1000_2f69((int)(char)((int *)param_1)[2],(undefined1 *)&DAT_14bf_2902,0x14bf,1);
        if (iVar3 == 0) {
          iVar3 = FUN_1000_20b4((int)(char)((int *)param_1)[2]);
          if (iVar3 == 1) {
            ((int *)param_1)[1] = ((int *)param_1)[1] & 0xfe7fU | 0x20;
            return 0xffff;
          }
          goto LAB_1000_28c0;
        }
      } while ((DAT_14bf_2902 == 0xd) && ((((int *)param_1)[1] & 0x40U) == 0));
      ((int *)param_1)[1] = ((int *)param_1)[1] & 0xffdf;
      bVar2 = DAT_14bf_2902;
      goto LAB_1000_28fc;
    }
    iVar3 = FUN_1000_2783((int *)param_1,param_1._2_2_);
    if (iVar3 != 0) {
      return 0xffff;
    }
  }
  *param_1 = *param_1 + -1;
  iVar3 = ((int *)param_1)[7];
  pbVar1 = (byte *)((int *)param_1)[6];
  ((int *)param_1)[6] = ((int *)param_1)[6] + 1;
  bVar2 = *pbVar1;
LAB_1000_28fc:
  return (uint)bVar2;
}


/* FUN_1000_290d @ 1000:290d */

char * __cdecl16far FUN_1000_290d(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined4 *local_6;
  
  iVar9 = (int)((ulong)param_1 >> 0x10);
  pcVar7 = (char *)param_1;
  if (iVar9 != 0 || pcVar7 != (char *)0x0) {
    uVar3 = 0xffff;
    pcVar8 = pcVar7;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    iVar4 = ~uVar3 - 1;
    if (iVar4 != 0) {
      iVar10 = (int)((ulong)DAT_14bf_2844 >> 0x10);
      local_6 = (undefined4 *)DAT_14bf_2844;
      if (iVar10 != 0 || local_6 != (undefined4 *)0x0) {
        while( true ) {
          pcVar1 = (char *)*local_6;
          iVar11 = (int)((ulong)pcVar1 >> 0x10);
          pcVar8 = (char *)pcVar1;
          if ((iVar11 == 0 && pcVar8 == (char *)0x0) || (*pcVar1 == '\0')) break;
          if ((*param_1 == *pcVar1) && (pcVar8[iVar4] == '=')) {
            bVar12 = true;
            iVar5 = iVar4;
            pcVar6 = pcVar7;
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              pcVar2 = pcVar8;
              pcVar8 = pcVar8 + 1;
              pcVar1 = pcVar6;
              pcVar6 = pcVar6 + 1;
              bVar12 = *pcVar1 == *pcVar2;
            } while (bVar12);
            if (bVar12) {
              return pcVar8 + 1;
            }
          }
          local_6 = local_6 + 1;
        }
      }
    }
  }
  return (char *)0x0;
}


/* FUN_1000_297d @ 1000:297d */

undefined2 * __cdecl16far FUN_1000_297d(undefined2 *param_1,undefined2 *param_2,uint param_3)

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


/* FUN_1000_29a1 @ 1000:29a1 */

void FUN_1000_29a1(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    FUN_1000_03e2();
  }
  return;
}


/* FUN_1000_29bc @ 1000:29bc */

void FUN_1000_29bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_29ce @ 1000:29ce */

int __cdecl16far FUN_1000_29ce(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_4;
  
  if ((param_3 & 0xc000) == 0) {
    param_3 = param_3 | DAT_14bf_270c & 0xc000;
  }
  local_4 = FUN_1000_2051(param_1,param_2,0);
  if ((param_3 & 0x100) != 0) {
    param_4 = param_4 & DAT_14bf_270e;
    if ((param_4 & 0x180) == 0) {
      FUN_1000_03e2(1);
    }
    if (local_4 == 0xffff) {
      if (DAT_14bf_2710 != 2) {
        iVar2 = DAT_14bf_2710;
LAB_1000_2a2a:
        iVar2 = FUN_1000_03e2(iVar2);
        return iVar2;
      }
      local_4 = (uint)((param_4 & 0x80) == 0);
      if ((param_3 & 0xf0) == 0) {
        iVar2 = FUN_1000_29a1(local_4,param_1,param_2);
        if (iVar2 < 0) {
          return iVar2;
        }
        goto LAB_1000_2b02;
      }
      iVar2 = FUN_1000_29a1(0,param_1,param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_1000_2096(iVar2);
    }
    else if ((param_3 & 0x400) != 0) {
      iVar2 = 0x50;
      goto LAB_1000_2a2a;
    }
  }
  iVar2 = FUN_1000_2b3d(param_1,param_2,param_3);
  if (-1 < iVar2) {
    bVar1 = FUN_1000_199e(iVar2,0);
    if ((bVar1 & 0x80) == 0) {
      if ((param_3 & 0x200) != 0) {
        FUN_1000_29bc(iVar2);
      }
    }
    else {
      uVar4 = param_3 | 0x2000;
      uVar3 = param_3 & 0x8000;
      param_3 = uVar4;
      if (uVar3 != 0) {
        FUN_1000_199e(iVar2,1,bVar1 | 0x20,0);
      }
    }
    if ((((local_4 & 1) != 0) && ((param_3 & 0x100) != 0)) && ((param_3 & 0xf0) != 0)) {
      FUN_1000_2051(param_1,param_2,1,1);
    }
  }
LAB_1000_2b02:
  if (-1 < iVar2) {
    if ((param_3 & 0x300) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x1000;
    }
    if ((local_4 & 1) == 0) {
      uVar4 = 0x100;
    }
    else {
      uVar4 = 0;
    }
    *(uint *)(iVar2 * 2 + 0x26e4) = param_3 & 0xf8ff | uVar3 | uVar4;
  }
  return iVar2;
}


/* FUN_1000_2b3d @ 1000:2b3d */

int __cdecl16far FUN_1000_2b3d(undefined2 param_1,undefined2 param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_BP;
  bool bVar3;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (bVar3) {
    iVar2 = FUN_1000_03e2(iVar2);
  }
  else {
    *(uint *)(iVar2 * 2 + 0x26e4) = param_3 & 0xb8ff | 0x8000;
  }
  return iVar2;
}


/* FUN_1000_2b8c @ 1000:2b8c */

void __cdecl16far FUN_1000_2b8c(undefined2 param_1,undefined2 param_2,undefined1 param_3)

{
  FUN_1000_073e(&param_3,param_1,param_2,0x2566,0x14bf,0x2d6a);
  return;
}


/* FUN_1000_2ba7 @ 1000:2ba7 */

void __cdecl16far FUN_1000_2ba7(char param_1,int *param_2)

{
  *param_2 = *param_2 + -1;
  FUN_1000_2bc3((int)param_1,(int *)param_2,param_2._2_2_);
  return;
}


/* FUN_1000_2bc3 @ 1000:2bc3 */

uint __cdecl16far FUN_1000_2bc3(byte param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  DAT_14bf_2904 = param_1;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar3 = (int *)param_2;
  if (*param_2 < -1) {
    *param_2 = *param_2 + 1;
    iVar2 = piVar3[7];
    pbVar1 = (byte *)piVar3[6];
    piVar3[6] = piVar3[6] + 1;
    *pbVar1 = DAT_14bf_2904;
    if (((piVar3[1] & 8U) == 0) || ((DAT_14bf_2904 != 10 && (DAT_14bf_2904 != 0xd))))
    goto LAB_1000_2d4e;
    iVar2 = FUN_1000_21d6(piVar3,uVar4);
joined_r0x00012c1c:
    if (iVar2 == 0) {
LAB_1000_2d4e:
      return (uint)DAT_14bf_2904;
    }
  }
  else {
    if (((piVar3[1] & 0x90U) == 0) && ((piVar3[1] & 2U) != 0)) {
      piVar3[1] = piVar3[1] | 0x100;
      if (piVar3[3] != 0) {
        if ((*param_2 != 0) && (iVar2 = FUN_1000_21d6(piVar3,uVar4), iVar2 != 0)) {
          return 0xffff;
        }
        *param_2 = -piVar3[3];
        iVar2 = piVar3[7];
        pbVar1 = (byte *)piVar3[6];
        piVar3[6] = piVar3[6] + 1;
        *pbVar1 = DAT_14bf_2904;
        if (((piVar3[1] & 8U) == 0) || ((DAT_14bf_2904 != 10 && (DAT_14bf_2904 != 0xd))))
        goto LAB_1000_2d4e;
        iVar2 = FUN_1000_21d6(piVar3,uVar4);
        goto joined_r0x00012c1c;
      }
      if ((*(uint *)((char)piVar3[2] * 2 + 0x26e4) & 0x800) != 0) {
        FUN_1000_04e0((int)(char)piVar3[2],0,0,2);
      }
      if (((((DAT_14bf_2904 != 10) || ((piVar3[1] & 0x40U) != 0)) ||
           (iVar2 = FUN_1000_33a7((int)(char)piVar3[2],0x2848,0x14bf,1), iVar2 == 1)) &&
          (iVar2 = FUN_1000_33a7((int)(char)piVar3[2],(undefined1 *)&DAT_14bf_2904,0x14bf,1),
          iVar2 == 1)) || ((piVar3[1] & 0x200U) != 0)) goto LAB_1000_2d4e;
    }
    piVar3[1] = piVar3[1] | 0x10;
  }
  return 0xffff;
}


/* FUN_1000_2d56 @ 1000:2d56 */

void __cdecl16far FUN_1000_2d56(undefined2 param_1)

{
  FUN_1000_2bc3(param_1,0x2566,0x14bf);
  return;
}


/* FUN_1000_2d6a @ 1000:2d6a */

/* WARNING: Type propagation algorithm not settling */

uint FUN_1000_2d6a(int *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined2 uVar8;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  piVar7 = (int *)param_1;
  uVar6 = param_2;
  if ((piVar7[1] & 8U) == 0) {
    if ((piVar7[1] & 0x40U) == 0) {
      if (piVar7[3] != 0) {
        do {
          if (uVar6 == 0) {
            return param_2;
          }
          iVar4 = *param_1;
          *param_1 = *param_1 + 1;
          if (SCARRY2(iVar4,1) == *param_1 < 0) {
            uVar5 = FUN_1000_2ba7(*param_3,piVar7,uVar8);
          }
          else {
            iVar4 = piVar7[7];
            pbVar2 = (byte *)piVar7[6];
            piVar7[6] = piVar7[6] + 1;
            bVar1 = *param_3;
            *pbVar2 = bVar1;
            uVar5 = (uint)bVar1;
          }
          param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
          uVar6 = uVar6 - 1;
        } while (uVar5 != 0xffff);
        return 0;
      }
      uVar6 = FUN_1000_3258((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else if (piVar7[3] == 0) {
      if ((*(uint *)((char)piVar7[2] * 2 + 0x26e4) & 0x800) != 0) {
        FUN_1000_04e0((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_33a7((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else {
      if (param_2 <= (uint)piVar7[3]) {
        if (SCARRY2(*param_1,param_2) == (int)(*param_1 + param_2) < 0) {
          if (*param_1 == 0) {
            *param_1 = -1 - piVar7[3];
          }
          else {
            iVar4 = FUN_1000_21d6(piVar7,uVar8);
            if (iVar4 != 0) {
              return 0;
            }
          }
        }
        FUN_1000_297d(piVar7[6],piVar7[7],(byte *)param_3,param_3._2_2_,param_2);
        *param_1 = *param_1 + param_2;
        piVar7[6] = piVar7[6] + param_2;
        return param_2;
      }
      if ((*param_1 != 0) && (iVar4 = FUN_1000_21d6(piVar7,uVar8), iVar4 != 0)) {
        return 0;
      }
      if ((*(uint *)((char)piVar7[2] * 2 + 0x26e4) & 0x800) != 0) {
        FUN_1000_04e0((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_33a7((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    if (param_2 <= uVar6) {
      return param_2;
    }
  }
  else {
    do {
      pbVar3 = param_3;
      if (uVar6 == 0) {
        return param_2;
      }
      param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
      iVar4 = FUN_1000_2bc3((int)(char)*pbVar3,piVar7,uVar8);
      uVar6 = uVar6 - 1;
    } while (iVar4 != -1);
  }
  return 0;
}


/* FUN_1000_2f69 @ 1000:2f69 */

int __cdecl16far FUN_1000_2f69(uint param_1,char *param_2,int param_3)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  char local_5;
  int local_4;
  
  if (param_1 < DAT_14bf_26e2) {
    if ((param_3 + 1U < 2) || ((*(uint *)(param_1 * 2 + 0x26e4) & 0x200) != 0)) {
      iVar5 = 0;
    }
    else {
      do {
        local_4 = FUN_1000_0611(param_1,(char *)param_2,param_2._2_2_,param_3);
        if ((local_4 + 1U < 2) || ((*(uint *)(param_1 * 2 + 0x26e4) & 0x4000) == 0)) {
          return local_4;
        }
        iVar5 = local_4;
        pcVar7 = (char *)param_2;
        pcVar4 = (char *)param_2;
        do {
          while( true ) {
            pcVar8 = pcVar4;
            pcVar2 = pcVar7;
            pcVar7 = pcVar7 + 1;
            cVar3 = *pcVar2;
            pcVar6 = (char *)param_2;
            if (cVar3 == '\x1a') {
              FUN_1000_04e0(param_1,-iVar5,-(uint)(iVar5 != 0),1);
              puVar1 = (uint *)(param_1 * 2 + 0x26e4);
              *puVar1 = *puVar1 | 0x200;
              goto LAB_1000_3031;
            }
            if (cVar3 == '\r') break;
            *pcVar8 = cVar3;
            iVar5 = iVar5 + -1;
            pcVar4 = pcVar8 + 1;
            if (iVar5 == 0) goto LAB_1000_3007;
          }
          iVar5 = iVar5 + -1;
          pcVar4 = pcVar8;
        } while (iVar5 != 0);
        uVar9 = param_2._2_2_;
        FUN_1000_0611(param_1,&local_5);
        *pcVar8 = local_5;
LAB_1000_3007:
        pcVar8 = pcVar8 + 1;
      } while (pcVar8 == pcVar6);
LAB_1000_3031:
      iVar5 = (int)pcVar8 - (int)pcVar6;
    }
  }
  else {
    iVar5 = FUN_1000_03e2(6);
  }
  return iVar5;
}


/* FUN_1000_303a @ 1000:303a */

undefined2 __cdecl16far FUN_1000_303a(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  if ((((int *)piVar3[9] == piVar3) && (param_4 < 3)) && (param_5 < 0x8000)) {
    if ((DAT_14bf_284c == 0) && (piVar3 == (int *)0x2566)) {
      DAT_14bf_284c = 1;
    }
    else if ((DAT_14bf_284a == 0) && (piVar3 == (int *)0x2552)) {
      DAT_14bf_284a = 1;
    }
    if (*param_1 != 0) {
      FUN_1000_266d(piVar3,iVar4,0,0,1);
    }
    if ((piVar3[1] & 4U) != 0) {
      FUN_1000_1387(piVar3[4],piVar3[5]);
    }
    piVar3[1] = piVar3[1] & 0xfff3;
    piVar3[3] = 0;
    iVar2 = (int)piVar3 + 5;
    piVar3[5] = iVar4;
    piVar3[4] = iVar2;
    piVar3[7] = iVar4;
    piVar3[6] = iVar2;
    if ((param_4 != 2) && (param_5 != 0)) {
      DAT_14bf_2548 = 0x1000;
      DAT_14bf_2546 = 0x3420;
      if (param_2 == 0 && param_3 == 0) {
        param_2 = FUN_1000_1491(param_5);
        if (param_2 == 0 && iVar2 == 0) goto LAB_1000_305c;
        piVar3[1] = piVar3[1] | 4;
        param_3 = iVar2;
      }
      piVar3[7] = param_3;
      piVar3[6] = param_2;
      piVar3[5] = param_3;
      piVar3[4] = param_2;
      piVar3[3] = param_5;
      if (param_4 == 1) {
        piVar3[1] = piVar3[1] | 8;
      }
    }
    uVar1 = 0;
  }
  else {
LAB_1000_305c:
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_1000_3155 @ 1000:3155 */

char * __cdecl16far FUN_1000_3155(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = -1;
  pcVar6 = (char *)param_1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (*pcVar1 != '\0');
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar7 = (char *)param_2;
  uVar4 = 0xffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (*pcVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar7 + -uVar4;
  pcVar8 = pcVar6 + -1;
  if (((uint)pcVar7 & 1) != 0) {
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar6[-1] = *pcVar1;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar6;
  }
  for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 2;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  if ((uVar4 & 1) != 0) {
    *pcVar8 = *pcVar7;
  }
  return (char *)param_1;
}


/* FUN_1000_3194 @ 1000:3194 */

char * __cdecl16far FUN_1000_3194(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar4 = (char *)param_2;
  uVar3 = 0xffff;
  pcVar5 = pcVar4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  pcVar5 = (char *)param_1;
  for (uVar3 = ~uVar3; uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar2 = *pcVar1;
  }
  return (char *)param_1;
}


/* FUN_1000_31bd @ 1000:31bd */

int __cdecl16far FUN_1000_31bd(char *param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  
  iVar5 = (int)((ulong)param_1 >> 0x10);
  pcVar4 = (char *)param_1;
  iVar2 = 0;
  if ((iVar5 != 0) || (pcVar4 != (char *)0x0)) {
    uVar3 = 0xffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (*pcVar1 != '\0');
    iVar2 = ~uVar3 - 1;
  }
  return iVar2;
}


/* FUN_1000_31dc @ 1000:31dc */

int __cdecl16far FUN_1000_31dc(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar6 = (char *)param_2;
  iVar3 = 0;
  iVar4 = param_3;
  pcVar5 = pcVar6;
  if (param_3 != 0) {
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    param_3 = param_3 - iVar4;
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    pcVar5 = (char *)param_1;
    do {
      if (param_3 == 0) break;
      param_3 = param_3 + -1;
      pcVar2 = pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 == *pcVar2);
    iVar3 = (uint)(byte)pcVar5[-1] - (uint)(byte)pcVar6[-1];
  }
  return iVar3;
}


/* FUN_1000_3214 @ 1000:3214 */

int __cdecl16far FUN_1000_3214(byte *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined2 uVar8;
  
  pbVar6 = (byte *)param_1;
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar7 = (byte *)param_2;
  uVar4 = 0;
  uVar5 = 0;
  do {
    do {
      if (param_3 == 0) goto LAB_1000_3251;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar2 = *pbVar1;
      bVar3 = *pbVar7;
      uVar5 = (uint)bVar3;
      uVar4 = (uint)bVar2;
      if (bVar2 == 0) goto LAB_1000_3251;
      pbVar1 = pbVar7;
      pbVar7 = pbVar7 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0 && bVar2 == *pbVar1);
    if ((0x60 < bVar2) && (bVar2 < 0x7b)) {
      uVar4 = (uint)(byte)(bVar2 - 0x20);
    }
    if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
      uVar5 = (uint)(byte)(bVar3 - 0x20);
    }
  } while ((char)uVar4 == (char)uVar5);
LAB_1000_3251:
  return uVar4 - uVar5;
}


/* FUN_1000_3258 @ 1000:3258 */

int __cdecl16far FUN_1000_3258(uint param_1,char *param_2,undefined2 param_3,int param_4)

{
  uint *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_SS;
  char local_90 [130];
  undefined4 local_e;
  char local_9;
  int local_8;
  char *local_6;
  undefined2 uVar6;
  
  if (param_1 < DAT_14bf_26e2) {
    if (param_4 + 1U < 2) {
      iVar4 = 0;
    }
    else {
      if ((*(uint *)(param_1 * 2 + 0x26e4) & 0x800) != 0) {
        FUN_1000_04e0(param_1,0,0,2);
      }
      if ((*(uint *)(param_1 * 2 + 0x26e4) & 0x4000) == 0) {
        iVar4 = FUN_1000_33a7(param_1,param_2,param_3,param_4);
      }
      else {
        puVar1 = (uint *)(param_1 * 2 + 0x26e4);
        *puVar1 = *puVar1 & 0xfdff;
        local_e = (char *)CONCAT22(param_3,param_2);
        local_8 = param_4;
        do {
          _local_6 = (char *)CONCAT22(unaff_SS,local_90);
          do {
            pcVar3 = local_e;
            if (local_8 == 0) {
              iVar4 = (int)local_6 - (int)local_90;
              if ((iVar4 == 0) || (iVar5 = FUN_1000_33a7(param_1,local_90), iVar5 == iVar4)) {
                return param_4;
              }
              if (iVar5 != -1) goto LAB_1000_3398;
              goto LAB_1000_3346;
            }
            local_8 = local_8 + -1;
            local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
            local_9 = *pcVar3;
            if (local_9 == '\n') {
              *_local_6 = '\r';
              uVar6 = (undefined2)((ulong)_local_6 >> 0x10);
              _local_6 = (char *)CONCAT22(uVar6,local_6 + 1);
            }
            *_local_6 = local_9;
            pcVar2 = local_6 + 1;
            uVar6 = (undefined2)((ulong)_local_6 >> 0x10);
            _local_6 = (char *)CONCAT22(uVar6,pcVar2);
            iVar4 = -(uint)(pcVar2 < local_90);
          } while ((iVar4 < 0) || ((iVar4 == 0 && ((uint)((int)pcVar2 - (int)local_90) < 0x80))));
          iVar4 = (int)pcVar2 - (int)local_90;
          iVar5 = FUN_1000_33a7(param_1,local_90);
        } while (iVar5 == iVar4);
        if (iVar5 == -1) {
LAB_1000_3346:
          iVar4 = -1;
        }
        else {
          param_4 = param_4 - local_8;
LAB_1000_3398:
          iVar4 = (param_4 + iVar5) - iVar4;
        }
      }
    }
  }
  else {
    iVar4 = FUN_1000_03e2(6);
  }
  return iVar4;
}


/* FUN_1000_33a7 @ 1000:33a7 */

undefined2 __cdecl16far FUN_1000_33a7(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  bVar3 = false;
  if ((*(uint *)(param_1 * 2 + 0x26e4) & 1) == 0) {
    uVar5 = 0x14bf;
    pcVar2 = (code *)swi(0x21);
    uVar4 = (*pcVar2)();
    if (!bVar3) {
      puVar1 = (uint *)(param_1 * 2 + 0x26e4);
      *puVar1 = *puVar1 | 0x1000;
      return uVar4;
    }
  }
  else {
    uVar4 = 5;
  }
  uVar4 = FUN_1000_03e2(uVar4);
  return uVar4;
}


/* FUN_1000_33e3 @ 1000:33e3 */

void __cdecl16far FUN_1000_33e3(void)

{
  uint uVar1;
  int local_6;
  
  uVar1 = 0;
  local_6 = 0x2552;
  if (DAT_14bf_26e2 != 0) {
    do {
      if ((*(uint *)(local_6 + 2) & 3) != 0) {
        FUN_1000_212b(local_6,0x14bf);
      }
      local_6 = local_6 + 0x14;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_14bf_26e2);
  }
  return;
}


/* FUN_1000_3420 @ 1000:3420 */

void __cdecl16far FUN_1000_3420(void)

{
  int iVar1;
  int local_6;
  
  local_6 = 0x2552;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    if ((*(uint *)(local_6 + 2) & 3) != 0) {
      FUN_1000_21d6(local_6,0x14bf);
    }
    local_6 = local_6 + 0x14;
  }
  return;
}


/* FUN_1345_0008 @ 1345:0008 */

void __cdecl16far FUN_1345_0008(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int local_4;
  
  if (param_5 != 0) {
    lVar1 = (long)(param_3 + 2) * (long)(param_4 + 1);
    uVar3 = (undefined2)((ulong)lVar1 >> 0x10);
    uVar2 = FUN_1000_1491((int)lVar1 * 2 + 2);
    iVar4 = DAT_14bf_00c6 * 4;
    *(undefined2 *)(iVar4 + 0x9b) = uVar3;
    *(undefined2 *)(iVar4 + 0x99) = uVar2;
    FUN_1000_1861(param_1,param_2,param_1 + param_3 + 1,param_2 + param_4,
                  *(undefined2 *)(DAT_14bf_00c6 * 4 + 0x99),
                  *(undefined2 *)(DAT_14bf_00c6 * 4 + 0x9b));
    DAT_14bf_00c6 = DAT_14bf_00c6 + 1;
  }
  FUN_1000_0dc6((int)DAT_14bf_00ae);
  FUN_1000_0db1((int)DAT_14bf_00ad);
  FUN_1000_1818(param_1,param_2);
  FUN_1000_0f2f(0x22c9,0x14bf);
  for (DAT_14bf_0095 = '\0'; (int)DAT_14bf_0095 < param_3 + -4;
      DAT_14bf_0095 = DAT_14bf_0095 + '\x01') {
    FUN_1000_0f2f(0x22cc,0x14bf);
  }
  FUN_1000_0f2f(0x22ce,0x14bf);
  for (DAT_14bf_0095 = '\0'; (int)DAT_14bf_0095 < param_4 + -2;
      DAT_14bf_0095 = DAT_14bf_0095 + '\x01') {
    FUN_1000_1818(param_1,param_2 + DAT_14bf_0095 + 1);
    FUN_1000_0f2f(0x22d1,0x14bf);
    for (local_4 = 0; local_4 < param_3 + -4; local_4 = local_4 + 1) {
      FUN_1000_0f2f(0x22d4,0x14bf);
    }
    FUN_1000_0f2f(0x22d6,0x14bf);
    FUN_1000_0db1((int)DAT_14bf_00af);
    FUN_1000_0f2f(0x22d9,0x14bf);
    FUN_1000_0db1((int)DAT_14bf_00ad);
  }
  FUN_1000_1818(param_1,param_2 + param_4 + -1);
  FUN_1000_0f2f(0x22dc,0x14bf);
  for (DAT_14bf_0095 = '\0'; (int)DAT_14bf_0095 < param_3 + -4;
      DAT_14bf_0095 = DAT_14bf_0095 + '\x01') {
    FUN_1000_0f2f(0x22df,0x14bf);
  }
  FUN_1000_0f2f(0x22e1,0x14bf);
  FUN_1000_0db1((int)DAT_14bf_00af);
  FUN_1000_0f2f(0x22e4,0x14bf);
  FUN_1000_1818(param_1 + 2,param_2 + param_4);
  for (DAT_14bf_0095 = '\0'; DAT_14bf_0095 < param_3; DAT_14bf_0095 = DAT_14bf_0095 + '\x01') {
    FUN_1000_0f2f(0x22e7,0x14bf);
  }
  FUN_1000_0dc6(1);
  if (param_5 != 0) {
    *(undefined1 *)(DAT_14bf_00c6 + 0xaf) = (undefined1)param_1;
    *(undefined1 *)(DAT_14bf_00c6 + 0xb4) = (undefined1)param_2;
    *(undefined1 *)(DAT_14bf_00c6 + 0xb9) = (undefined1)param_3;
    *(undefined1 *)(DAT_14bf_00c6 + 0xbe) = (undefined1)param_4;
  }
  return;
}


/* FUN_1345_0234 @ 1345:0234 */

void __cdecl16far FUN_1345_0234(void)

{
  FUN_1000_18b7((int)*(char *)(DAT_14bf_00c6 + 0xaf),(int)*(char *)(DAT_14bf_00c6 + 0xb4),
                (int)*(char *)(DAT_14bf_00c6 + 0xaf) + (int)*(char *)(DAT_14bf_00c6 + 0xb9) + 1,
                (int)*(char *)(DAT_14bf_00c6 + 0xb4) + (int)*(char *)(DAT_14bf_00c6 + 0xbe),
                *(undefined2 *)(DAT_14bf_00c6 * 4 + 0x95),*(undefined2 *)(DAT_14bf_00c6 * 4 + 0x97))
  ;
  FUN_1000_1387(*(undefined2 *)(DAT_14bf_00c6 * 4 + 0x95),*(undefined2 *)(DAT_14bf_00c6 * 4 + 0x97))
  ;
  DAT_14bf_00c6 = DAT_14bf_00c6 + -1;
  return;
}


/* FUN_1345_02af @ 1345:02af */

void __cdecl16far FUN_1345_02af(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_0dc6(param_2);
  FUN_1000_0db1(param_1);
  DAT_14bf_00ae = (undefined1)param_2;
  DAT_14bf_00ad = (undefined1)param_1;
  return;
}


/* FUN_1345_02d2 @ 1345:02d2 */

void __cdecl16far FUN_1345_02d2(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_1000_31bd(param_2,param_3,param_1);
  FUN_1000_1818(0x28 - (uVar1 >> 1));
  FUN_1000_0f2f(param_2,param_3);
  return;
}


/* FUN_1345_0303 @ 1345:0303 */

void __cdecl16far FUN_1345_0303(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int local_4;
  
  FUN_1000_0db1(0);
  FUN_1000_0dc6(7);
  local_4 = 0;
  if ((int)param_1 != 0 || param_1._2_2_ != 0) {
    FUN_1000_1818(param_2,0x19);
    for (; *(char *)((int)param_1 + local_4) != '\0'; local_4 = local_4 + 1) {
      if (*(char *)((int)param_1 + local_4) == '|') {
        FUN_1000_0db1(4);
        local_4 = local_4 + 1;
      }
      FUN_1000_1a76((int)*(char *)((int)param_1 + local_4));
      FUN_1000_0db1(0);
    }
    if (DAT_14bf_0127 != 0) {
      iVar1 = FUN_1000_1fce();
      FUN_1000_0f2f(0x22e9,0x14bf,0x4f - iVar1,0x22ed,0x14bf);
    }
  }
  return;
}


/* FUN_1345_03ab @ 1345:03ab */

void __cdecl16far FUN_1345_03ab(void)

{
  int iVar1;
  
  FUN_1345_02af(0,7);
  FUN_1000_0d88();
  FUN_1000_1818(2,1);
  FUN_1000_0f2f(DAT_14bf_21e9,DAT_14bf_21eb);
  iVar1 = FUN_1000_31bd(DAT_14bf_21ed,DAT_14bf_21ef,1);
  FUN_1000_1818(0x50 - iVar1);
  FUN_1000_0f2f(DAT_14bf_21ed,DAT_14bf_21ef);
  FUN_1000_1818(1,2);
  FUN_1000_0db1(1);
  for (DAT_14bf_00c4 = 1; DAT_14bf_00c4 < 0x18; DAT_14bf_00c4 = DAT_14bf_00c4 + 1) {
    FUN_1000_0f2f(0x22ef,0x14bf,200,0x14bf);
  }
  return;
}


/* FUN_1345_044d @ 1345:044d */

int __cdecl16far FUN_1345_044d(int param_1,undefined4 param_2,int *param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int local_8;
  int local_6;
  uint local_4;
  
  local_4 = 0;
  FUN_1000_1100(0);
  local_6 = 0x12;
  local_8 = 0;
  if (param_1 < 0x12) {
    local_6 = param_1;
  }
  param_5 = (0xd - local_6 / 2) + param_5;
  DAT_14bf_00c4 = 0;
  while( true ) {
    uVar4 = local_4;
    iVar6 = (int)param_2;
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    if (param_1 <= DAT_14bf_00c4) break;
    puVar8 = (undefined2 *)(iVar6 + DAT_14bf_00c4 * 4);
    uVar4 = FUN_1000_31bd(*puVar8,puVar8[1]);
    if (local_4 < uVar4) {
      puVar8 = (undefined2 *)(iVar6 + DAT_14bf_00c4 * 4);
      local_4 = FUN_1000_31bd(*puVar8,puVar8[1]);
    }
    DAT_14bf_00c4 = DAT_14bf_00c4 + 1;
  }
  FUN_1345_02af(0xf,1);
  FUN_1345_0008(0x27 - (int)(local_4 + 8) / 2,param_5 + -1,local_4 + 6,local_6 + 2,1);
  iVar5 = 0x2a - (int)(local_4 + 8) / 2;
  local_4 = 0;
  FUN_1000_0dc6(7);
  uVar10 = (undefined2)((ulong)param_3 >> 0x10);
  bVar3 = *param_3 != 0 || ((int *)param_3)[1] != 0;
  if (bVar3) {
    FUN_1345_0303(0x22f2,0x14bf,DAT_14bf_0119);
  }
  FUN_1345_02af(0xf,1);
  bVar2 = false;
  do {
    if (local_4 == 0x1b) break;
    FUN_1345_02af(0,7);
    if (bVar3) {
      piVar7 = (int *)param_3 + param_4 * 2;
      FUN_1345_0303(*piVar7,piVar7[1],DAT_14bf_0119);
    }
    for (DAT_14bf_00c4 = local_8; DAT_14bf_00c4 < local_8 + local_6;
        DAT_14bf_00c4 = DAT_14bf_00c4 + 1) {
      FUN_1000_1818(iVar5,(param_5 + DAT_14bf_00c4) - local_8);
      FUN_1000_0dc6(1);
      FUN_1000_0db1(0xf);
      if (bVar2) {
        puVar8 = (undefined2 *)(iVar6 + DAT_14bf_00c4 * 4);
        FUN_1000_0f2f(0x2321,0x14bf,uVar4 + 1,*puVar8,puVar8[1]);
        FUN_1000_1818(iVar5,(param_5 + DAT_14bf_00c4) - local_8);
      }
      if (param_4 == DAT_14bf_00c4) {
        FUN_1000_0dc6(7);
        FUN_1000_0db1(1);
      }
      if (DAT_14bf_00c4 < 10 && *(char *)(DAT_14bf_00c4 + 0x11d) == '\0') {
        FUN_1000_0db1(8);
      }
      puVar8 = (undefined2 *)(iVar6 + DAT_14bf_00c4 * 4);
      FUN_1000_0f2f(0x2326,0x14bf,*puVar8,puVar8[1]);
    }
    local_4 = FUN_1345_0d19();
    DAT_14bf_0129 = param_4;
    if (499 < (int)local_4) {
      param_4 = local_4;
      break;
    }
    if (DAT_14bf_00c4 < 10 && (local_4 == 0xd && *(char *)(param_4 + 0x11d) == '\0')) {
      local_4 = 0;
    }
    if (local_4 == 0x174) {
      param_4 = param_4 + -1;
    }
    if (local_4 == 0x17c) {
      param_4 = param_4 + 1;
    }
    if ((local_4 == 0x175) && (param_4 = param_4 - (local_6 + -1), param_4 < 0)) {
      param_4 = 0;
    }
    if ((local_4 == 0x17d) && (param_4 = param_4 + local_6 + -1, param_1 <= param_4)) {
      param_4 = param_1 + -1;
    }
    if (local_4 == 0x173) {
      param_4 = 0;
    }
    if (local_4 == 0x17b) {
      param_4 = param_1 + -1;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (param_1 <= param_4) {
      param_4 = param_1 + -1;
    }
    bVar1 = local_6 <= param_4 - local_8;
    if (bVar1) {
      local_8 = (param_4 - local_6) + 1;
    }
    bVar2 = param_4 < local_8;
    if (bVar2) {
      local_8 = param_4;
    }
    bVar2 = bVar2 || bVar1;
    if (local_4 == 0xd) break;
    if ((0x172 < (int)local_4) && (FUN_1000_0dc6(7), bVar3)) {
      FUN_1345_0303(0x2329,0x14bf,DAT_14bf_0119);
    }
  } while (DAT_14bf_011b < 1 || local_4 != DAT_14bf_011b);
  FUN_1345_0234();
  if (local_4 == 0x1b) {
    param_4 = -1;
  }
  else if (local_4 == DAT_14bf_011b) {
    param_4 = -2;
  }
  return param_4;
}


/* FUN_1345_083e @ 1345:083e */

void __cdecl16far FUN_1345_083e(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar6 = 0xb;
  uVar5 = 4;
  if (*param_3 == '\0') {
    uVar6 = 0xc;
    uVar5 = 3;
  }
  DAT_14bf_00ae = (undefined1)param_4;
  uVar4 = 0x12;
  uVar3 = 0x2c;
  uVar1 = FUN_1000_31bd(param_1,param_2,0x2c,0x12,uVar5,uVar6);
  if (uVar3 <= uVar1) {
    iVar2 = FUN_1000_31bd(param_1,param_2,uVar3,uVar4);
    uVar3 = iVar2 + 4;
  }
  FUN_1345_0008(0x28 - (int)uVar3 / 2,uVar6,uVar3,uVar5,1);
  FUN_1345_02af(0xf,param_4);
  if (*param_3 == '\0') {
    param_3._0_2_ = param_1;
    param_3._2_2_ = param_2;
  }
  else {
    FUN_1345_02d2(0xc,param_1,param_2);
  }
  FUN_1345_02d2(0xd,(char *)param_3,param_3._2_2_);
  return;
}


/* FUN_1345_0900 @ 1345:0900 */

void __cdecl16far FUN_1345_0900(undefined2 *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int in_DX;
  undefined2 *puVar4;
  undefined2 uVar5;
  uint unaff_SS;
  undefined2 ***local_18;
  
  *param_1 = 0;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  puVar4[1] = (uint)DAT_14bf_007d;
  puVar4[2] = (uint)DAT_14bf_007e;
  iVar2 = FUN_1000_290d((char *)s_windir_14bf_235c,0x14bf);
  if (iVar2 != 0 || in_DX != 0) {
    *param_1 = 1;
    puVar4[1] = 0;
    puVar4[2] = 0;
  }
  pcVar1 = (code *)swi(0x2f);
  uVar3 = (*pcVar1)();
  if ((uVar3 & 0x7f) != 0) {
    puVar4[1] = uVar3 & 0xff;
    puVar4[2] = uVar3 >> 8;
    *param_1 = 1;
  }
  local_18 = &local_18;
  FUN_1000_18fa(0x21);
  if (((uint)local_18 & 0xff) != 0xff) {
    puVar4[1] = unaff_SS >> 8;
    puVar4[2] = unaff_SS & 0xff;
    *param_1 = 2;
  }
  return;
}


/* FUN_1345_09e4 @ 1345:09e4 */

undefined2 __cdecl16far FUN_1345_09e4(void)

{
  undefined2 uVar1;
  int local_8;
  int local_6;
  
  FUN_1345_0900(&local_8);
  if ((local_8 == 1) && (3 < local_6)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* FUN_1345_0a0e @ 1345:0a0e */

void __cdecl16far FUN_1345_0a0e(void)

{
  DAT_14bf_0161 = 0x168f;
  DAT_14bf_0167 = 1;
  FUN_1000_18fa(0x2f,0x161,0x14bf);
  if (DAT_14bf_0161 != 0) {
    FUN_1000_2b8c((char *)s_Win32_Error__Couldn_t_enable_Clo_14bf_2363,0x14bf);
    FUN_1000_0326(1);
  }
  return;
}


/* FUN_1345_0a4d @ 1345:0a4d */

void __cdecl16far FUN_1345_0a4d(void)

{
  DAT_14bf_0161 = 0x168f;
  DAT_14bf_0167 = 0;
  FUN_1000_18fa(0x2f,0x161,0x14bf);
  return;
}


/* FUN_1345_0a6f @ 1345:0a6f */

bool __cdecl16far FUN_1345_0a6f(void)

{
  bool bVar1;
  
  DAT_14bf_0161 = 0x168f;
  DAT_14bf_0167 = 0x100;
  FUN_1000_18fa(0x2f,0x161,0x14bf);
  FUN_1000_2b8c(0x238f,0x14bf,DAT_14bf_0161);
  bVar1 = DAT_14bf_0161 == 0;
  if (bVar1) {
    DAT_14bf_0161 = 0x168f;
    DAT_14bf_0167 = 0x200;
    FUN_1000_18fa(0x2f,0x161,0x14bf);
  }
  return bVar1;
}


/* FUN_1345_0acf @ 1345:0acf */

void __cdecl16far FUN_1345_0acf(void)

{
  DAT_14bf_0161 = 0x168f;
  DAT_14bf_0167 = 0x300;
  FUN_1000_18fa(0x2f,0x161,0x14bf);
  return;
}


/* FUN_1345_0af1 @ 1345:0af1 */

void __cdecl16far FUN_1345_0af1(undefined1 *param_1)

{
  DAT_14bf_0161 = 0x168e;
  DAT_14bf_0171 = param_1._2_2_;
  DAT_14bf_016d = (undefined1 *)param_1;
  DAT_14bf_0165 = 99;
  DAT_14bf_0167 = 2;
  FUN_1000_18fa(0x2f,0x161,0x14bf);
  if (DAT_14bf_0161 == 0) {
    *param_1 = 0;
  }
  return;
}


/* FUN_1345_0b33 @ 1345:0b33 */

void __cdecl16far FUN_1345_0b33(undefined1 *param_1)

{
  DAT_14bf_0161 = 0x168e;
  DAT_14bf_0171 = param_1._2_2_;
  DAT_14bf_016d = (undefined1 *)param_1;
  DAT_14bf_0165 = 99;
  DAT_14bf_0167 = 3;
  FUN_1000_18fa(0x2f,0x161,0x14bf);
  if (DAT_14bf_0161 == 0) {
    *param_1 = 0;
  }
  return;
}


/* FUN_1345_0b75 @ 1345:0b75 */

void __cdecl16far FUN_1345_0b75(undefined1 *param_1)

{
  undefined2 unaff_SS;
  undefined1 local_6a [100];
  undefined2 local_6;
  undefined2 local_4;
  
  DAT_14bf_0161 = 0x168e;
  DAT_14bf_016d = local_6a;
  DAT_14bf_0165 = 99;
  DAT_14bf_0167 = 2;
  DAT_14bf_0171 = unaff_SS;
  FUN_1000_18fa(0x2f,0x161,0x14bf);
  if (DAT_14bf_0161 != 0) {
    DAT_14bf_0161 = 0x168e;
    DAT_14bf_0171 = param_1._2_2_;
    DAT_14bf_016d = (undefined1 *)param_1;
    DAT_14bf_0165 = 0x31;
    DAT_14bf_0167 = 3;
    FUN_1000_18fa(0x2f,0x161,0x14bf);
    if (DAT_14bf_0161 != 0) {
      local_4 = 0x14bf;
      local_6 = 0x2397;
      FUN_1000_3155((undefined1 *)param_1,param_1._2_2_,0x2397,0x14bf);
      FUN_1000_3155((undefined1 *)param_1,param_1._2_2_,local_6a);
      return;
    }
  }
  *param_1 = 0;
  return;
}


/* FUN_1345_0c23 @ 1345:0c23 */

undefined2 __cdecl16far FUN_1345_0c23(undefined2 param_1,undefined2 param_2)

{
  DAT_14bf_0161 = 0x168e;
  DAT_14bf_0171 = param_2;
  DAT_14bf_016d = param_1;
  DAT_14bf_0167 = 0;
  FUN_1000_18fa(0x2f,0x161,0x14bf);
  return DAT_14bf_0161;
}


/* FUN_1345_0c56 @ 1345:0c56 */

undefined2 __cdecl16far FUN_1345_0c56(undefined2 param_1,undefined2 param_2)

{
  DAT_14bf_0161 = 0x168e;
  DAT_14bf_0171 = param_2;
  DAT_14bf_016d = param_1;
  DAT_14bf_0167 = 1;
  FUN_1000_18fa(0x2f,0x161,0x14bf);
  return DAT_14bf_0161;
}


/* FUN_1345_0c89 @ 1345:0c89 */

bool __cdecl16far FUN_1345_0c89(void)

{
  return 6 < DAT_14bf_007d;
}


/* FUN_1345_0c9e @ 1345:0c9e */

undefined2 __cdecl16far FUN_1345_0c9e(undefined2 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  DAT_14bf_0161 = 0x5704;
  DAT_14bf_0163 = param_1;
  FUN_1000_18fa(0x21,0x161,0x14bf);
  if ((DAT_14bf_0173 & 1) == 0) {
    *param_2 = DAT_14bf_0167;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_1345_0cda @ 1345:0cda */

undefined2 __cdecl16far FUN_1345_0cda(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  DAT_14bf_0161 = 0x5705;
  DAT_14bf_0163 = param_1;
  DAT_14bf_0165 = 0;
  DAT_14bf_0167 = param_2;
  FUN_1000_18fa(0x21,0x161,0x14bf);
  if ((DAT_14bf_0173 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_1345_0d19 @ 1345:0d19 */

int __cdecl16far FUN_1345_0d19(void)

{
  int iVar1;
  
  iVar1 = FUN_1000_17bc(0);
  if (iVar1 == 0) {
    iVar1 = FUN_1000_17bc();
    iVar1 = iVar1 + 300;
  }
  return iVar1;
}


/* FUN_1345_0d46 @ 1345:0d46 */

void __cdecl16far FUN_1345_0d46(void)

{
  int iVar1;
  
  if (DAT_14bf_2263 != '\0') {
    FUN_1000_11e6(200);
    do {
      iVar1 = FUN_1345_0c56((undefined1 *)&DAT_14bf_2263,0x14bf);
    } while (iVar1 == 0);
    FUN_1000_11e6(200);
    FUN_1345_0c23(0x21ff,0x14bf);
  }
  FUN_1000_0326(1);
  return;
}


/* FUN_1345_0d8c @ 1345:0d8c */

void __cdecl16far FUN_1345_0d8c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  char *pcVar9;
  undefined2 local_35c [200];
  int local_1cc [200];
  undefined1 local_3c [30];
  undefined1 local_1e [14];
  uint local_10;
  uint local_e;
  int local_c;
  int local_a;
  int local_8;
  uint uStack_6;
  int local_4;
  
  if (param_1 < 2) {
    DAT_14bf_21e3 = DAT_14bf_21e7;
    uVar5 = DAT_14bf_21e5;
  }
  else {
    uVar8 = (undefined2)((ulong)param_2 >> 0x10);
    iVar7 = (int)param_2;
    if (*(char *)((int)*(undefined4 *)(iVar7 + 4) + 1) == '?') {
      FUN_1000_2b8c((char *)s_VIEW__Views_a_text_file_VIEW_fil_14bf_23a3,0x14bf);
      return;
    }
    DAT_14bf_21e3 = *(undefined2 *)(iVar7 + 6);
    uVar5 = *(uint *)(iVar7 + 4);
  }
  DAT_14bf_21e1 = uVar5;
  iVar7 = FUN_1345_09e4();
  if (iVar7 != 0) {
    DAT_14bf_22c7 = 1;
    FUN_1000_11e6(100);
    while (DAT_14bf_2263 == '\0') {
      FUN_1345_0b33((undefined1 *)&DAT_14bf_2263,0x14bf);
    }
    FUN_1345_0af1(0x21ff,0x14bf);
    FUN_1000_11e6(100);
    do {
      iVar7 = FUN_1345_0c56((char *)s_TextView_14bf_23cb,0x14bf);
    } while (iVar7 == 0);
  }
  local_4 = FUN_1000_233f(DAT_14bf_21e1,DAT_14bf_21e3,local_3c);
  if (local_4 != 0) {
    FUN_1000_2b8c((char *)s_File_not_found_14bf_23d4,0x14bf);
    FUN_1345_0d46();
  }
  do {
    if (local_4 != 0) {
      FUN_1000_1818(1,0x19);
      FUN_1000_0db1(7);
      FUN_1000_0dc6(0);
      FUN_1000_0f2f(0x2542,0x14bf);
      FUN_1000_1100(2);
      FUN_1345_0d46();
      return;
    }
    DAT_14bf_21f1 = 0;
    DAT_14bf_21f5 = 0;
    DAT_14bf_217d = '\0';
    iVar7 = FUN_1000_25b6(local_1e);
    _local_8 = CONCAT22(uVar5,iVar7);
    if (iVar7 == 0 && uVar5 == 0) {
      FUN_1000_2b8c((char *)s_File_not_found_14bf_23e6,0x14bf);
      FUN_1345_0d46();
    }
    if (DAT_14bf_22c7 != 0) {
      FUN_1345_0c23(local_1e);
    }
    while( true ) {
      uVar8 = (undefined2)((ulong)_local_8 >> 0x10);
      if (((*(uint *)((int)_local_8 + 2) & 0x20) != 0) ||
         (iVar7 = FUN_1000_22a3((undefined1 *)&DAT_14bf_2119,0x14bf,0x62,(int)_local_8,uVar8),
         iVar7 == 0 && uVar5 == 0)) break;
      if (1999 < DAT_14bf_21f5) {
        FUN_1000_2b8c((char *)s_File_too_long_14bf_23f6,0x14bf);
        FUN_1345_0d46();
      }
      iVar7 = FUN_1000_31bd((undefined1 *)&DAT_14bf_2119,0x14bf);
      if (*(byte *)(iVar7 + 0x2118) < 0x1e) {
        *(undefined1 *)(iVar7 + 0x2118) = 0;
      }
      DAT_14bf_2169 = 0;
      local_e = 0;
      DAT_14bf_00c4 = 0;
      while (uVar5 = FUN_1000_31bd((undefined1 *)&DAT_14bf_2119,0x14bf), DAT_14bf_00c4 < uVar5) {
        if (((undefined1 *)&DAT_14bf_2119)[DAT_14bf_00c4] == '\t') {
          do {
            ((undefined1 *)&DAT_14bf_20b5)[local_e] = 0x20;
            local_e = local_e + 1;
          } while ((int)local_e % 8 != 0);
        }
        else {
          ((undefined1 *)&DAT_14bf_20b5)[local_e] = ((undefined1 *)&DAT_14bf_2119)[DAT_14bf_00c4];
          local_e = local_e + 1;
        }
        DAT_14bf_00c4 = DAT_14bf_00c4 + 1;
      }
      ((undefined1 *)&DAT_14bf_20b5)[local_e] = 0;
      if (DAT_14bf_217d == '\0') {
        uVar5 = (uint)(0x40 < DAT_14bf_20b5);
        if (0x5a < DAT_14bf_20b5 || 0x40 >= DAT_14bf_20b5) {
          FUN_1000_3194((undefined1 *)&DAT_14bf_217d,0x14bf,local_1e);
          goto LAB_1345_0fbf;
        }
        FUN_1000_3194((undefined1 *)&DAT_14bf_217d,0x14bf,(undefined1 *)&DAT_14bf_20b5,0x14bf);
      }
      else {
LAB_1345_0fbf:
        iVar7 = FUN_1000_31bd((undefined1 *)&DAT_14bf_20b5,0x14bf);
        uVar5 = 0;
        uVar8 = FUN_1000_149b(iVar7 + 2,0);
        iVar7 = DAT_14bf_21f5 * 4;
        *(uint *)(iVar7 + 0x177) = uVar5;
        *(undefined2 *)(iVar7 + 0x175) = uVar8;
        if (*(int *)(DAT_14bf_21f5 * 4 + 0x175) == 0 && *(int *)(DAT_14bf_21f5 * 4 + 0x177) == 0) {
          FUN_1000_2b8c((char *)s_Out_of_memory_14bf_2405,0x14bf);
          FUN_1345_0d46();
        }
        FUN_1000_3194(*(undefined2 *)(DAT_14bf_21f5 * 4 + 0x175),
                      *(undefined2 *)(DAT_14bf_21f5 * 4 + 0x177),(undefined1 *)&DAT_14bf_20b5,0x14bf
                     );
        DAT_14bf_21f5 = DAT_14bf_21f5 + 1;
      }
    }
    FUN_1000_212b(local_8,uStack_6);
    DAT_14bf_20b5 = 0;
    DAT_14bf_20b7 = 0;
    FUN_1000_0dc6(DAT_14bf_21f9);
    FUN_1000_0db1(DAT_14bf_21f7);
    FUN_1000_1818(1,1);
    FUN_1000_0f2f(0x2414,0x14bf,0x241a,0x14bf);
    uVar5 = FUN_1000_31bd((undefined1 *)&DAT_14bf_217d,0x14bf,1);
    uVar5 = 0x28 - (uVar5 >> 1);
    FUN_1000_1818(uVar5);
    FUN_1000_0f2f((undefined1 *)&DAT_14bf_217d,0x14bf);
    FUN_1000_1818(1,0x19);
    FUN_1000_0f2f(0x241c,0x14bf,0x2422,0x14bf);
    FUN_1000_0dc6(DAT_14bf_21fd);
    FUN_1000_0db1(DAT_14bf_21fb);
    local_a = 0;
    local_c = 0;
    while (local_a != 0x1b) {
      FUN_1000_1818(1,2);
      for (DAT_14bf_00c4 = DAT_14bf_21f1;
          ((int)DAT_14bf_00c4 < (int)(DAT_14bf_21f1 + DAT_14bf_21f3) &&
          ((int)DAT_14bf_00c4 < DAT_14bf_21f5)); DAT_14bf_00c4 = DAT_14bf_00c4 + 1) {
        uVar1 = *(undefined4 *)(DAT_14bf_00c4 * 4 + 0x175);
        if (*(char *)*(undefined4 *)(DAT_14bf_00c4 * 4 + 0x175) < ':' &&
            (*(char *)((int)uVar1 + 1) == '.' &&
            '/' < *(char *)*(undefined4 *)(DAT_14bf_00c4 * 4 + 0x175))) {
          uVar8 = 1;
        }
        else {
          uVar8 = DAT_14bf_21fb;
        }
        FUN_1000_0db1(uVar8);
        FUN_1000_0f2f(0x243f,0x14bf,*(undefined2 *)(DAT_14bf_00c4 * 4 + 0x175),
                      *(undefined2 *)(DAT_14bf_00c4 * 4 + 0x177));
      }
      local_a = FUN_1345_0d19();
      if ((int)(DAT_14bf_21f1 + DAT_14bf_21f3) < DAT_14bf_21f5 && local_a == 0x17c) {
        DAT_14bf_21f1 = DAT_14bf_21f1 + 1;
      }
      if (0 < (int)DAT_14bf_21f1 && local_a == 0x174) {
        DAT_14bf_21f1 = DAT_14bf_21f1 - 1;
      }
      if ((local_a == 0x17d) &&
         (DAT_14bf_21f1 = DAT_14bf_21f1 + DAT_14bf_21f3,
         DAT_14bf_21f5 <= (int)(DAT_14bf_21f1 + DAT_14bf_21f3))) {
        DAT_14bf_21f1 = DAT_14bf_21f5 - DAT_14bf_21f3;
      }
      if ((local_a == 0x175) &&
         (DAT_14bf_21f1 = DAT_14bf_21f1 - DAT_14bf_21f3, (int)DAT_14bf_21f1 < 0)) {
        DAT_14bf_21f1 = 0;
      }
      if (local_a == 0x173) {
        DAT_14bf_21f1 = 0;
      }
      if (local_a == 0x17b) {
        DAT_14bf_21f1 = DAT_14bf_21f5 - DAT_14bf_21f3;
      }
      if (local_a == 0x167) {
        FUN_1000_1ff0(1,2,0x50,0x18);
        FUN_1000_0d88();
        FUN_1000_1ff0(10,4,0x50,0x18);
        FUN_1000_1818(1,1);
        FUN_1000_0f2f((char *)s_TEXTVIEW_v1_00__c__1997_Chris_Jo_14bf_2445,0x14bf);
        FUN_1000_0f2f((char *)s_Home___Start_of_file_End___End_o_14bf_2469,0x14bf);
        FUN_1000_0f2f((char *)s_F___Find_text_C___Case_sensitive_14bf_24bf,0x14bf);
        FUN_1000_1ff0(1,1,0x50,0x19);
        FUN_1000_17bc();
      }
      if (local_a == 0x16d) {
        FUN_1000_1818(1,3);
        local_e = 0;
        for (DAT_14bf_00c4 = 0; (int)DAT_14bf_00c4 < DAT_14bf_21f5;
            DAT_14bf_00c4 = DAT_14bf_00c4 + 1) {
          if ((*(char *)*(undefined4 *)(DAT_14bf_00c4 * 4 + 0x175) < ':' &&
               '0' < *(char *)*(undefined4 *)(DAT_14bf_00c4 * 4 + 0x175)) &&
             (uVar1 = *(undefined4 *)(DAT_14bf_00c4 * 4 + 0x175),
             uVar2 = *(undefined4 *)(DAT_14bf_00c4 * 4 + 0x175),
             uVar3 = *(undefined4 *)(DAT_14bf_00c4 * 4 + 0x175),
             *(char *)((int)uVar3 + 1) == '.' ||
             (*(char *)((int)uVar1 + 2) < '0' || '9' < *(char *)((int)uVar2 + 2)))) {
            iVar4 = local_e * 2;
            iVar7 = *(int *)(DAT_14bf_00c4 * 4 + 0x175);
            local_1cc[local_e * 2 + 1] = *(int *)(DAT_14bf_00c4 * 4 + 0x177);
            local_1cc[iVar4] = iVar7;
            local_e = local_e + 1;
            if (99 < (int)local_e) break;
          }
        }
        if (0 < (int)local_e) {
          for (DAT_14bf_00c4 = 0; (int)DAT_14bf_00c4 < 100; DAT_14bf_00c4 = DAT_14bf_00c4 + 1) {
            local_35c[DAT_14bf_00c4 * 2 + 1] = 0;
            local_35c[DAT_14bf_00c4 * 2] = 0;
          }
          local_10 = FUN_1345_044d(local_e,local_1cc);
          if (-1 < (int)local_10) {
            for (DAT_14bf_00c4 = 0; (int)DAT_14bf_00c4 < DAT_14bf_21f5;
                DAT_14bf_00c4 = DAT_14bf_00c4 + 1) {
              if (((local_1cc[local_10 * 2 + 1] == *(int *)(DAT_14bf_00c4 * 4 + 0x177)) &&
                  (local_1cc[local_10 * 2] == *(int *)(DAT_14bf_00c4 * 4 + 0x175))) &&
                 (DAT_14bf_21f1 = DAT_14bf_00c4,
                 DAT_14bf_21f5 <= (int)(DAT_14bf_00c4 + DAT_14bf_21f3))) {
                DAT_14bf_21f1 = DAT_14bf_21f5 - DAT_14bf_21f3;
              }
            }
          }
        }
        FUN_1000_0dc6(DAT_14bf_21fd);
        FUN_1000_0db1(DAT_14bf_21fb);
      }
      if (local_a < 0x5b && 0x40 < local_a) {
        local_a = local_a + 0x20;
      }
      uVar5 = (uint)(local_a == 0x66 || local_a == 99);
      if (uVar5 != 0) {
        FUN_1000_0dc6(DAT_14bf_21f9);
        FUN_1000_0db1(DAT_14bf_21f7);
        FUN_1000_1818(0x28,0x19);
        FUN_1000_0f2f(0x2500,0x14bf,(char *)s_Find__14bf_2506,0x14bf);
        FUN_1000_1818(0x2e,0x19);
        DAT_14bf_20b5 = 0x27;
        FUN_1000_0ccf((undefined1 *)&DAT_14bf_20b5,0x14bf);
        local_c = 2;
        if (local_a == 99) {
          local_c = 1;
        }
      }
      if (local_a == 0x6e) {
        local_c = 5;
      }
      if (0 < local_c) {
        local_e = (uint)(4 < local_c);
        FUN_1000_0dc6(DAT_14bf_21f9);
        FUN_1000_0db1(DAT_14bf_21f7);
        FUN_1000_1818(0x28,0x19);
        FUN_1000_0f2f(0x250c,0x14bf,(char *)s_Searching____14bf_2512,0x14bf);
        for (DAT_14bf_00c4 = DAT_14bf_21f1 + local_e; (int)DAT_14bf_00c4 < DAT_14bf_21f5;
            DAT_14bf_00c4 = DAT_14bf_00c4 + 1) {
          local_10 = 0;
          while (uVar6 = FUN_1000_31bd(*(undefined2 *)(DAT_14bf_00c4 * 4 + 0x175),
                                       *(undefined2 *)(DAT_14bf_00c4 * 4 + 0x177)), local_10 < uVar6
                ) {
            if (local_c == 1) {
              uVar8 = FUN_1000_31bd((undefined1 *)&DAT_14bf_20b7,0x14bf);
              iVar7 = FUN_1000_31dc((undefined1 *)&DAT_14bf_20b7,0x14bf,
                                    *(int *)(DAT_14bf_00c4 * 4 + 0x175) + local_10,
                                    *(undefined2 *)(DAT_14bf_00c4 * 4 + 0x177),uVar8);
              if (iVar7 == 0) {
                DAT_14bf_21f1 = DAT_14bf_00c4;
                if (DAT_14bf_21f5 <= (int)(DAT_14bf_00c4 + DAT_14bf_21f3)) {
                  DAT_14bf_21f1 = DAT_14bf_21f5 - DAT_14bf_21f3;
                }
                goto LAB_1345_1622;
              }
            }
            else {
              uVar8 = FUN_1000_31bd((undefined1 *)&DAT_14bf_20b7,0x14bf);
              iVar7 = FUN_1000_3214((undefined1 *)&DAT_14bf_20b7,0x14bf,
                                    *(int *)(DAT_14bf_00c4 * 4 + 0x175) + local_10,
                                    *(undefined2 *)(DAT_14bf_00c4 * 4 + 0x177),uVar8);
              if (iVar7 == 0) {
                DAT_14bf_21f1 = DAT_14bf_00c4;
                if (DAT_14bf_21f5 <= (int)(DAT_14bf_00c4 + DAT_14bf_21f3)) {
                  DAT_14bf_21f1 = DAT_14bf_21f5 - DAT_14bf_21f3;
                }
LAB_1345_1622:
                DAT_14bf_00c4 = DAT_14bf_21f5 + 10;
                break;
              }
            }
            local_10 = local_10 + 1;
          }
        }
        FUN_1000_1818(0x28,0x19);
        if ((int)DAT_14bf_00c4 < DAT_14bf_21f5 + 10) {
          pcVar9 = (char *)s____Text_not_found____14bf_2525;
          uVar8 = 0x251f;
        }
        else {
          pcVar9 = (char *)0x2540;
          uVar8 = 0x253a;
        }
        FUN_1000_0f2f(uVar8,0x14bf,pcVar9,0x14bf);
        FUN_1000_0dc6(DAT_14bf_21fd);
        FUN_1000_0db1(DAT_14bf_21fb);
        local_c = 0;
      }
    }
    for (DAT_14bf_00c4 = 0; (int)DAT_14bf_00c4 < DAT_14bf_21f5; DAT_14bf_00c4 = DAT_14bf_00c4 + 1) {
      FUN_1000_1387(*(undefined2 *)(DAT_14bf_00c4 * 4 + 0x175),
                    *(undefined2 *)(DAT_14bf_00c4 * 4 + 0x177));
    }
    local_4 = FUN_1000_2372(local_3c);
  } while( true );
}


