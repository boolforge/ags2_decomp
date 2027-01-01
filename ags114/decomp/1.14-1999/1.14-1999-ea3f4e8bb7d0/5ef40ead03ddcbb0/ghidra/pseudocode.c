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
  
  puVar11 = (undefined1 *)((int)(undefined2 *)&DAT_13d9_007f + 1);
  uRam00010260 = 0x13d9;
  pcVar3 = (code *)swi(0x21);
  uVar19 = (*pcVar3)();
  uVar17 = s_Borland_C_____Copyright_1991_Bor_13d9_0004._40_2_;
  iVar10 = DAT_13d9_0002;
  uVar9 = (undefined2)((ulong)uVar19 >> 0x10);
  *(undefined2 *)&DAT_13d9_007d = (int)uVar19;
  *(undefined2 *)&DAT_13d9_007b = unaff_ES;
  *(undefined2 *)(char *)&DAT_13d9_0077 = uVar17;
  *(int *)&DAT_13d9_0091 = iVar10;
  *(undefined2 *)(puVar11 + -2) = 0x28;
  FUN_1000_017a();
  pcVar4 = (char *)*(undefined4 *)&DAT_13d9_0075;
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
  *(int *)&DAT_13d9_0075 = -(uVar8 | 0x8000);
  *(uint *)&DAT_13d9_0079 = (int)pcVar13 * 4 + 0x10U & 0xfff0;
  if (DAT_13d9_0cee < 0x200) {
    DAT_13d9_0cee = (undefined1 *)0x200;
  }
  bVar7 = 4;
  uVar8 = ((uint)DAT_13d9_0cee >> 4) + 1;
  if (iVar10 + 0xeb3eU < uVar8) {
LAB_1000_007b:
    FUN_1000_0249();
    return;
  }
  iVar10 = ((uint)DAT_13d9_0cee >> 4) + 0x14c3;
  *(int *)&DAT_13d9_0089 = iVar10;
  *(int *)&DAT_13d9_008d = iVar10;
  piVar12 = (int *)(puVar11 + -2);
  *(uint *)(puVar11 + -2) = uVar8;
  pcVar3 = (code *)swi(0x21);
  (*pcVar3)();
  uVar17 = uRam00010260;
  puVar15 = (undefined1 *)(*piVar12 << (bVar7 & 0x1f));
  puVar16 = (undefined1 *)&DAT_13d9_0dfa;
  DAT_13d9_0cee = puVar15;
  for (iVar10 = 0x92; iVar10 != 0; iVar10 = iVar10 + -1) {
    puVar2 = puVar16;
    puVar16 = puVar16 + 1;
    *puVar2 = 0;
  }
  if (0x14 < *(uint *)&DAT_13d9_0c56) {
    bVar18 = *(byte *)&DAT_13d9_007d < 3;
    if ((!bVar18) &&
       ((3 < *(byte *)&DAT_13d9_007d || (bVar18 = *(byte *)&DAT_13d9_007e < 0x1e, !bVar18)))) {
      pcVar3 = (code *)swi(0x21);
      (*pcVar3)();
      if (!bVar18) {
        pcVar3 = (code *)swi(0x21);
        (*pcVar3)();
        if (!bVar18) {
          pcVar3 = (code *)swi(0x21);
          iVar6 = (*pcVar3)();
          if (!bVar18) {
            *(int *)&DAT_13d9_0091 = iVar6 + 1;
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
  *(undefined2 *)&DAT_13d9_0081 = extraout_DX_00;
  *(int *)&DAT_13d9_0083 = iVar10;
  if (cVar5 != '\0') {
    DAT_0000_0470 = 1;
  }
  *(undefined2 *)(puVar15 + -2) = 0x135;
  FUN_1000_01ea();
  *(undefined2 *)(puVar15 + -2) = *(undefined2 *)&DAT_13d9_0073;
  *(undefined2 *)(puVar15 + -4) = *(undefined2 *)&DAT_13d9_0071;
  *(undefined2 *)(puVar15 + -6) = *(undefined2 *)&DAT_13d9_006f;
  *(undefined2 *)(puVar15 + -8) = *(undefined2 *)&DAT_13d9_006d;
  *(undefined2 *)(puVar15 + -10) = *(undefined2 *)&DAT_13d9_006b;
  *(undefined2 *)(puVar15 + -0xc) = 0x1000;
  *(undefined2 *)(puVar15 + -0xe) = 0x14e;
  uVar17 = FUN_12da_08f0();
  *(undefined2 *)(puVar15 + -0xc) = uVar17;
  *(undefined2 *)(puVar15 + -0xe) = 0x12da;
  *(undefined2 *)(puVar15 + -0x10) = 0x154;
  FUN_1000_0326();
  *(undefined2 *)(puVar15 + -0xe) = 0xddc;
  *(undefined2 *)(puVar15 + -0x10) = 0xdfa;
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
  bVar5 = *(int *)&DAT_13d9_0ab8 != 0x20;
  if (bVar5) {
    iVar4 = *(int *)&DAT_13d9_0ab8 * 4;
    *(undefined2 *)(iVar4 + 0xdfc) = param_3;
    *(undefined2 *)(iVar4 + 0xdfa) = param_2;
    *(int *)&DAT_13d9_0ab8 = *(int *)&DAT_13d9_0ab8 + 1;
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
  _DAT_13d9_005d = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_13d9_005f = in_BX;
  DAT_13d9_0061 = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_13d9_0063 = in_BX;
  DAT_13d9_0065 = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_13d9_0067 = in_BX;
  DAT_13d9_0069 = unaff_ES;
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
    if (unaff_SI == (char *)0xddc) {
      bVar3 = 0xff;
    }
    else {
      bVar3 = 0;
    }
    pcVar4 = unaff_DI;
    for (pcVar5 = unaff_SI; pcVar5 != unaff_DI; pcVar5 = pcVar5 + 6) {
      if (*pcVar5 != -1) {
        if (unaff_SI == (char *)0xddc) {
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
  bVar4 = *(int *)&DAT_13d9_0ab8 != 0x20;
  if (bVar4) {
    iVar3 = *(int *)&DAT_13d9_0ab8 * 4;
    *(undefined2 *)(iVar3 + 0xdfc) = param_1;
    *(undefined2 *)(iVar3 + 0xdfa) = in_stack_00000002;
    *(int *)&DAT_13d9_0ab8 = *(int *)&DAT_13d9_0ab8 + 1;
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
    uVar2 = FUN_1000_057c();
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
    uVar2 = FUN_1000_057c();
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
  undefined2 *puVar1;
  
  if (param_3 == 0) {
    while (DAT_13d9_0ab8 != 0) {
      DAT_13d9_0ab8 = DAT_13d9_0ab8 + -1;
      puVar1 = (undefined2 *)(DAT_13d9_0ab8 * 4 + 0xdfa);
      (*(code *)*puVar1)(0x1000);
    }
    FUN_1000_0154();
    (*DAT_13d9_0aba)(0x1000);
  }
  FUN_1000_01bd();
  FUN_1000_0167();
  if (param_2 == 0) {
    if (param_3 == 0) {
      (*DAT_13d9_0abe)(0x1000);
      (*DAT_13d9_0ac2)(0x1000);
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
  int in_BX;
  
  return in_AX * in_BX;
}


/* FUN_1000_0378 @ 1000:0378 */

void __stdcall16far FUN_1000_0378(undefined2 *param_1,undefined2 *param_2)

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


/* FUN_1000_0394 @ 1000:0394 */

uint __cdecl16far FUN_1000_0394(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined1 local_6;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  iVar1 = *param_1;
  *param_1 = *param_1 + -1;
  if (SBORROW2(iVar1,1) == *param_1 < 0) {
    iVar1 = piVar4[7];
    pbVar2 = (byte *)piVar4[6];
    piVar4[6] = piVar4[6] + 1;
    local_4 = (uint)*pbVar2;
  }
  else {
    local_4 = FUN_1000_1fe2(piVar4,uVar5);
  }
  if (local_4 != 0xffff) {
    iVar1 = *param_1;
    *param_1 = *param_1 + -1;
    if (SBORROW2(iVar1,1) == *param_1 < 0) {
      iVar1 = piVar4[7];
      pbVar2 = (byte *)piVar4[6];
      piVar4[6] = piVar4[6] + 1;
      uVar3 = (uint)*pbVar2;
    }
    else {
      uVar3 = FUN_1000_1fe2(piVar4,uVar5);
    }
    if (uVar3 == 0xffff) {
      local_4 = 0xffff;
    }
    else {
      local_6 = (undefined1)uVar3;
      local_4 = CONCAT11(local_6,(undefined1)local_4);
    }
  }
  return local_4;
}


/* FUN_1000_0417 @ 1000:0417 */

/* WARNING: Removing unreachable block (ram,0x000104bd) */
/* WARNING: Removing unreachable block (ram,0x0001049c) */

undefined4 __stdcall16far FUN_1000_0417(int param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  
  if ((param_4 == 0) && ((param_2 == 0 || (param_3 == 0)))) {
    param_1 = (int)(CONCAT22(param_2,param_1) / (ulong)param_3);
    param_2 = 0;
  }
  else {
    bVar6 = (int)param_2 < 0;
    if (bVar6) {
      bVar5 = param_1 != 0;
      param_1 = -param_1;
      param_2 = -(uint)bVar5 - param_2;
    }
    if ((int)param_4 < 0) {
      bVar5 = param_3 != 0;
      param_3 = -param_3;
      param_4 = -(uint)bVar5 - param_4;
      bVar6 = !bVar6;
    }
    iVar2 = 0x20;
    uVar4 = 0;
    uVar3 = 0;
    do {
      bVar5 = param_1 < 0;
      param_1 = param_1 * 2;
      uVar1 = (ulong)CONCAT12(bVar5,param_2) << 1;
      param_2 = (uint)uVar1 | (uint)bVar5;
      bVar5 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar5,uVar3) << 1;
      uVar3 = (uint)uVar1 | (uint)bVar5;
      uVar4 = uVar4 << 1 | (uint)((uVar1 & 0x10000) != 0);
      if ((param_4 <= uVar4) && ((param_4 < uVar4 || (param_3 <= uVar3)))) {
        bVar5 = uVar3 < param_3;
        uVar3 = uVar3 - param_3;
        uVar4 = (uVar4 - param_4) - (uint)bVar5;
        param_1 = param_1 + 1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (bVar6) {
      bVar6 = param_1 != 0;
      param_1 = -param_1;
      param_2 = -(uint)bVar6 - param_2;
    }
  }
  return CONCAT22(param_2,param_1);
}


/* FUN_1000_04c2 @ 1000:04c2 */

int __cdecl16far FUN_1000_04c2(void)

{
  int in_AX;
  byte in_CL;
  
  if (in_CL < 0x10) {
    return in_AX << (in_CL & 0x1f);
  }
  return 0;
}


/* FUN_1000_04e3 @ 1000:04e3 */

byte __cdecl16far FUN_1000_04e3(void)

{
  char in_AL;
  int in_CX;
  byte in_BL;
  
  if (in_CX < 0) {
    return in_AL - (~in_BL + 1) & 0xf;
  }
  return in_AL + in_BL & 0xf;
}


/* FUN_1000_0543 @ 1000:0543 */

undefined2 FUN_1000_0543(int param_1)

{
  if (param_1 < 0) {
    if (param_1 == -0x23 || -param_1 < 0x23) {
      DAT_13d9_007f = -param_1;
      DAT_13d9_0c84 = 0xffff;
      return 0xffff;
    }
  }
  else if (param_1 < 0x59) goto LAB_1000_0556;
  param_1 = 0x57;
LAB_1000_0556:
  DAT_13d9_0c84 = param_1;
  DAT_13d9_007f = (int)*(char *)(param_1 + 0xc86);
  return 0xffff;
}


/* FUN_1000_057c @ 1000:057c */

undefined2 FUN_1000_057c(undefined2 param_1)

{
  FUN_1000_0543(param_1);
  return param_1;
}


/* FUN_1000_058e @ 1000:058e */

uint __cdecl16far FUN_1000_058e(void)

{
  code *pcVar1;
  uint extraout_DX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return extraout_DX & 0x80;
}


/* FUN_1000_059f @ 1000:059f */

char * FUN_1000_059f(char param_1,char param_2,uint param_3,char *param_4,uint param_5,uint param_6)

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
    if (param_6 == 0) goto LAB_1000_05e9;
    do {
      uVar3 = (ulong)param_6;
      param_6 = param_6 / param_3;
      uVar3 = uVar3 % (ulong)param_3 << 0x10 | (ulong)param_5;
      param_5 = (uint)(uVar3 / param_3);
      *pbVar6 = (byte)(uVar3 % (ulong)param_3);
      pbVar6 = pbVar6 + 1;
    } while (param_6 != 0);
    while (param_5 != 0) {
LAB_1000_05e9:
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


/* FUN_1000_0621 @ 1000:0621 */

void FUN_1000_0621(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_059f(0x61,0,10,param_1,param_2,param_3,0);
  return;
}


/* FUN_1000_0641 @ 1000:0641 */

void __cdecl16far FUN_1000_0641(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  
  puVar1 = (uint *)(param_1 * 2 + 0xc58);
  bVar3 = false;
  *puVar1 = *puVar1 & 0xfdff;
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  if (bVar3) {
    FUN_1000_0543();
  }
  return;
}


/* FUN_1000_066a @ 1000:066a */

undefined4 FUN_1000_066a(undefined2 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  
  if (param_4 == 0 && param_5 == 0) {
    param_5 = 0x13d9;
    param_4 = 0xe7a;
  }
  if (param_2 == 0 && param_3 == 0) {
    param_3 = 0x13d9;
    param_2 = 0xce0;
  }
  uVar1 = FUN_1000_0d78(param_4,param_5,param_2,param_3,param_1);
  FUN_1000_0621(uVar1,param_3,param_1);
  FUN_1000_29d0(param_4,param_5,0xce4,0x13d9);
  return CONCAT22(param_5,param_4);
}


/* FUN_1000_06c7 @ 1000:06c7 */

undefined4 FUN_1000_06c7(int *param_1,undefined2 param_2,undefined2 param_3)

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
    uVar2 = FUN_1000_066a(*param_1,0,0,uVar2);
    iVar1 = FUN_1000_0291(uVar2,local_4);
  } while (iVar1 == 0);
  return uVar2;
}


/* FUN_1000_071e @ 1000:071e */

undefined4 __cdecl16near FUN_1000_071e(void)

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


/* FUN_1000_0735 @ 1000:0735 */

uint __cdecl16near FUN_1000_0735(void)

{
  uint in_AX;
  
  return in_AX & 0xf;
}


/* FUN_1000_0756 @ 1000:0756 */

void __cdecl16far FUN_1000_0756(undefined2 param_1)

{
  DAT_13d9_0cec = 0;
  DAT_13d9_0cea = param_1;
  return;
}


/* FUN_1000_0767 @ 1000:0767 */

uint __cdecl16far FUN_1000_0767(void)

{
  long lVar1;
  
  lVar1 = FUN_1000_071e();
  DAT_13d9_0cec = (uint)((ulong)(lVar1 + 1) >> 0x10);
  DAT_13d9_0cea = (int)(lVar1 + 1);
  return DAT_13d9_0cec & 0x7fff;
}


/* FUN_1000_078d @ 1000:078d */

void __cdecl16far FUN_1000_078d(int param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined2 uVar3;
  
  bVar2 = false;
  if ((*(uint *)(param_1 * 2 + 0xc58) & 2) == 0) {
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (!bVar2) {
      return;
    }
  }
  else {
    uVar3 = 5;
  }
  FUN_1000_0543(uVar3);
  return;
}


/* FUN_1000_0872 @ 1000:0872 */

void __cdecl16far FUN_1000_0872(undefined2 param_1)

{
  FUN_1000_0641(param_1,0,0,1);
  return;
}


/* FUN_1000_088a @ 1000:088a */

undefined2 __cdecl16far FUN_1000_088a(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_0543();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_08a2 @ 1000:08a2 */

void FUN_1000_08a2(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_08a9();
  FUN_1000_08b2();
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


/* FUN_1000_08a9 @ 1000:08a9 */

void FUN_1000_08a9(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_08b2();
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


/* FUN_1000_08b2 @ 1000:08b2 */

void __cdecl16near FUN_1000_08b2(void)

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


/* FUN_1000_08ba @ 1000:08ba */

void FUN_1000_08ba(void)

{
  undefined2 unaff_SI;
  
  FUN_1000_091e(unaff_SI);
  return;
}


/* FUN_1000_08d4 @ 1000:08d4 */

void __cdecl16near FUN_1000_08d4(void)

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


/* FUN_1000_08e1 @ 1000:08e1 */

void __cdecl16near FUN_1000_08e1(void)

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


/* FUN_1000_08ea @ 1000:08ea */

void __cdecl16near FUN_1000_08ea(void)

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


/* FUN_1000_091e @ 1000:091e */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined2 FUN_1000_091e(void)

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
LAB_1000_0927:
  pcVar17 = (char *)*(undefined2 *)(unaff_BP + -4);
LAB_1000_092a:
  uVar22 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  pcVar15 = (char *)(char *)*(undefined4 *)(unaff_BP + 6);
LAB_1000_092d:
  pcVar16 = pcVar15 + 1;
  cVar8 = *pcVar15;
  if (cVar8 == '\0') goto LAB_1000_0d28;
  if (cVar8 == '%') {
    *(int *)(unaff_BP + -0x10) = (int)pcVar16;
    pcVar1 = pcVar16;
    pcVar16 = pcVar15 + 2;
    cVar8 = *pcVar1;
    if (cVar8 != '%') goto code_r0x00010951;
  }
  *pcVar17 = cVar8;
  pcVar17 = pcVar17 + 1;
  pcVar1 = (char *)(unaff_BP + -0x14);
  cVar8 = *pcVar1;
  *pcVar1 = *pcVar1 + -1;
  pcVar15 = pcVar16;
  if (*pcVar1 == '\0' || SBORROW1(cVar8,'\x01') != *pcVar1 < '\0') {
    FUN_1000_08ea();
  }
  goto LAB_1000_092d;
code_r0x00010951:
  *(undefined2 *)(unaff_BP + -4) = pcVar17;
  uVar9 = 0;
  *(undefined2 *)(unaff_BP + -0xe) = 0;
  *(undefined2 *)(unaff_BP + -2) = 0x20;
  *(undefined1 *)(unaff_BP + -0xb) = 0;
  *(undefined2 *)(unaff_BP + -8) = 0xffff;
  *(undefined2 *)(unaff_BP + -10) = 0xffff;
  do {
    if (0x5f < (byte)(cVar8 - 0x20U)) goto switchD_1000_098b_caseD_13;
    cVar4 = *(char *)((byte)(cVar8 - 0x20U) + 0xcf7);
    cVar13 = cVar4 * '\x02';
    bVar12 = (byte)(uVar9 >> 8);
    iVar23 = unaff_SS;
    switch(cVar4) {
    case '\0':
      if (bVar12 != 0) goto switchD_1000_098b_caseD_13;
      if (*(char *)(unaff_BP + -0xb) != '+') {
        *(char *)(unaff_BP + -0xb) = cVar8;
      }
      break;
    case '\x01':
      if (bVar12 != 0) goto switchD_1000_098b_caseD_13;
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
        if (bVar12 != 4) goto switchD_1000_098b_caseD_13;
        *(int *)(unaff_BP + -10) = iVar23;
        uVar9 = 0x500;
      }
      break;
    case '\x03':
      if (bVar12 != 0) goto switchD_1000_098b_caseD_13;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 2;
      break;
    case '\x04':
      if (3 < bVar12) goto switchD_1000_098b_caseD_13;
      uVar9 = 0x400;
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + 1;
      break;
    case '\x05':
switchD_1000_098b_caseD_5:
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
switchD_1000_098b_caseD_13:
          pcVar17 = (char *)*(undefined2 *)(unaff_BP + -0x10);
          uVar22 = *(undefined2 *)(unaff_BP + 8);
          do {
            FUN_1000_08e1();
            pcVar1 = pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (*pcVar1 != '\0');
LAB_1000_0d28:
          if (*(char *)(unaff_BP + -0x14) < 'P') {
            FUN_1000_08ea();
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
      goto LAB_1000_09c3;
    case '\a':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x100;
    case '\b':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffef;
      goto LAB_1000_09c3;
    case '\t':
      if (bVar12 != 0) goto switchD_1000_098b_caseD_5;
      if ((*(uint *)(unaff_BP + -2) & 2) == 0) {
        *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 8;
        uVar9 = 0x100;
      }
      break;
    case '\n':
      goto switchD_1000_098b_caseD_a;
    case '\v':
      uVar22 = CONCAT11(8,cVar13);
      goto LAB_1000_0a78;
    case '\f':
      uVar22 = CONCAT11(10,cVar13);
      goto LAB_1000_0a7c;
    case '\r':
      uVar22 = CONCAT11(0x10,cVar8 + -0x17);
LAB_1000_0a78:
      *(undefined1 *)(unaff_BP + -0xb) = 0;
LAB_1000_0a7c:
      *(char *)(unaff_BP + -5) = cVar8;
      iVar10 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      piVar21 = (int *)*(undefined2 *)(unaff_BP + 4);
      iVar14 = *piVar21;
      goto LAB_1000_0a9c;
    case '\x0e':
      *(char *)(unaff_BP + -5) = cVar8;
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      puVar19 = (undefined1 *)(unaff_BP + -0x46);
      puVar5 = (undefined2 *)*(int *)(unaff_BP + 4);
      uVar22 = *puVar5;
      *(undefined2 *)(unaff_BP + 4) = puVar5 + 1;
      if ((*(uint *)(unaff_BP + -2) & 0x20) != 0) {
        *(undefined2 *)(unaff_BP + 4) = puVar5 + 2;
        FUN_1000_08a2(uVar22);
        puVar3 = puVar19;
        puVar19 = (undefined1 *)(unaff_BP + -0x45);
        *puVar3 = 0x3a;
      }
      FUN_1000_08a2();
      *puVar19 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xfffb;
      puVar20 = (uint *)(unaff_BP + -0x46);
      uVar9 = (int)puVar19 - (int)puVar20;
      goto LAB_1000_0bd8;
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
      thunk_FUN_1000_0f63(uVar22,uVar6 & 1,cVar8,unaff_BP + -0x45);
      puVar20 = (uint *)(unaff_BP + -0x45);
      goto LAB_1000_0bd8;
    case '\x10':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      *(char *)(unaff_BP + -5) = cVar8;
      uVar9 = *(uint *)*(undefined2 *)(unaff_BP + 4);
      *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
      puVar20 = (uint *)(unaff_BP + -0x45);
      *puVar20 = uVar9 & 0xff;
      uVar9 = 1;
      goto LAB_1000_0c1b;
    case '\x11':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      *(char *)(unaff_BP + -5) = cVar8;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        puVar20 = *(uint **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        iVar23 = 0x13d9;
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
        iVar23 = 0x13d9;
        puVar20 = (uint *)&DAT_13d9_0cf0;
      }
      FUN_1000_08d4();
      if (*(uint *)(unaff_BP + -10) < uVar9) {
        uVar9 = *(uint *)(unaff_BP + -10);
      }
      goto LAB_1000_0c1b;
    case '\x12':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        piVar21 = *(int **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        uVar22 = 0x13d9;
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
      goto LAB_1000_0927;
    default:
      goto switchD_1000_098b_caseD_13;
    case '\x16':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffdf;
      goto LAB_1000_09c3;
    case '\x17':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x20;
LAB_1000_09c3:
      uVar9 = 0x500;
    }
    pcVar1 = pcVar16;
    pcVar16 = pcVar16 + 1;
    cVar8 = *pcVar1;
  } while( true );
switchD_1000_098b_caseD_a:
  uVar22 = CONCAT11(10,cVar13);
  *(undefined1 *)(unaff_BP + -6) = 1;
  *(char *)(unaff_BP + -5) = cVar8;
  piVar21 = (int *)*(undefined2 *)(unaff_BP + 4);
  iVar14 = *piVar21;
  iVar10 = iVar14 >> 0xf;
LAB_1000_0a9c:
  piVar18 = piVar21 + 1;
  *(undefined2 *)(unaff_BP + 6) = pcVar16;
  if ((*(uint *)(unaff_BP + -2) & 0x10) != 0) {
    iVar10 = *piVar18;
    piVar18 = piVar21 + 2;
  }
  *(undefined2 *)(unaff_BP + 4) = piVar18;
  puVar20 = (uint *)(unaff_BP + -0x45);
  if ((iVar14 == 0) && (iVar10 == 0)) {
    if (*(int *)(unaff_BP + -10) == 0) goto LAB_1000_0927;
  }
  else {
    *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 4;
  }
  FUN_1000_059f(uVar22,*(undefined1 *)(unaff_BP + -6),(char)((uint)uVar22 >> 8),puVar20,unaff_SS,
                iVar14,iVar10);
  if (*(int *)(unaff_BP + -10) < 0) {
LAB_1000_0bd8:
    if (((*(uint *)(unaff_BP + -2) & 8) != 0) && (0 < *(int *)(unaff_BP + -8))) goto LAB_1000_0be6;
  }
  else {
LAB_1000_0be6:
    FUN_1000_08d4();
    if ((char)*puVar20 == '-') {
      uVar9 = uVar9 - 1;
    }
    if (extraout_DX - uVar9 != 0 && (int)uVar9 <= extraout_DX) {
      *(int *)(unaff_BP + -0xe) = extraout_DX - uVar9;
    }
  }
  if ((char)*puVar20 != '-') {
    if (*(char *)(unaff_BP + -0xb) == '\0') goto LAB_1000_0c18;
    puVar20 = (uint *)((int)puVar20 + -1);
    *(char *)puVar20 = *(char *)(unaff_BP + -0xb);
  }
  if ((0 < *(int *)(unaff_BP + -0xe)) && (uVar9 = *(uint *)(unaff_BP + -10), (int)uVar9 < 0)) {
    *(int *)(unaff_BP + -0xe) = *(int *)(unaff_BP + -0xe) + -1;
  }
LAB_1000_0c18:
  FUN_1000_08d4();
LAB_1000_0c1b:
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
      FUN_1000_08e1();
    }
  }
  if ((*(uint *)(unaff_BP + -2) & 0x40) != 0) {
    FUN_1000_08e1();
    FUN_1000_08e1();
  }
  iVar11 = *(int *)(unaff_BP + -0xe);
  if (0 < iVar11) {
    iVar10 = iVar10 - iVar11;
    iVar14 = iVar14 - iVar11;
    cVar8 = (char)*puVar20;
    if (((cVar8 == '-') || (cVar8 == ' ')) || (cVar8 == '+')) {
      puVar20 = (uint *)((int)puVar20 + 1);
      FUN_1000_08e1();
      iVar10 = iVar10 + -1;
      iVar14 = iVar14 + -1;
      iVar11 = extraout_DX_00;
    }
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      FUN_1000_08e1();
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
        FUN_1000_08ea();
      }
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (0 < iVar14) {
    do {
      FUN_1000_08e1();
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  goto LAB_1000_092a;
}


/* FUN_1000_0d78 @ 1000:0d78 */

int __cdecl16far FUN_1000_0d78(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000_2ae6(param_3,param_4);
  FUN_1000_20f4(param_1,param_2,param_3,param_4,iVar1 + 1);
  return param_1 + iVar1;
}


/* FUN_1000_0dac @ 1000:0dac */

undefined2 FUN_1000_0dac(char *param_1,char *param_2)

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


/* FUN_1000_0dd9 @ 1000:0dd9 */

char __cdecl16near FUN_1000_0dd9(void)

{
  char cVar1;
  
  cVar1 = '\x10';
  FUN_1000_0de7();
  return cVar1 + -0x10;
}


/* FUN_1000_0de7 @ 1000:0de7 */

char __cdecl16near FUN_1000_0de7(void)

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
    cVar2 = FUN_1000_0dd9();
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


/* FUN_1000_0e88 @ 1000:0e88 */

void __cdecl16near FUN_1000_0e88(byte param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  DAT_13d9_0d5e = param_1;
  uVar1 = FUN_1000_0de7();
  DAT_13d9_0d60 = (char)((uint)uVar1 >> 8);
  if ((byte)uVar1 != DAT_13d9_0d5e) {
    FUN_1000_0de7();
    uVar1 = FUN_1000_0de7();
    DAT_13d9_0d5e = (byte)uVar1;
    DAT_13d9_0d60 = (char)((uint)uVar1 >> 8);
    if ((DAT_13d9_0d5e == 3) && ('\x18' < DAT_0000_0484)) {
      DAT_13d9_0d5e = 0x40;
    }
  }
  if (((DAT_13d9_0d5e < 4) || (0x3f < DAT_13d9_0d5e)) || (DAT_13d9_0d5e == 7)) {
    DAT_13d9_0d61 = 0;
  }
  else {
    DAT_13d9_0d61 = 1;
  }
  if (DAT_13d9_0d5e == 0x40) {
    DAT_13d9_0d5f = DAT_0000_0484 + '\x01';
  }
  else {
    DAT_13d9_0d5f = '\x19';
  }
  if (DAT_13d9_0d5e != 7) {
    iVar2 = FUN_1000_0dac(0xd69,0x13d9,0xffea,0xf000);
    if (iVar2 == 0) {
      iVar2 = FUN_1000_0dd9();
      if (iVar2 == 0) {
        DAT_13d9_0d62 = 1;
        goto LAB_1000_0f2e;
      }
    }
  }
  DAT_13d9_0d62 = 0;
LAB_1000_0f2e:
  if (DAT_13d9_0d5e == 7) {
    DAT_13d9_0d65 = 0xb000;
  }
  else {
    DAT_13d9_0d65 = 0xb800;
  }
  DAT_13d9_0d63 = 0;
  DAT_13d9_0d59 = 0;
  DAT_13d9_0d58 = 0;
  DAT_13d9_0d5a = DAT_13d9_0d60 + -1;
  DAT_13d9_0d5b = DAT_13d9_0d5f + -1;
  return;
}


/* FUN_1000_0f63 @ 1000:0f63 */

void FUN_1000_0f63(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0249();
  return;
}


/* FUN_1000_0f8e @ 1000:0f8e */

void __cdecl16near FUN_1000_0f8e(void)

{
  int in_DX;
  undefined2 uVar1;
  int iVar2;
  
  if (in_DX == DAT_1000_0f82) {
LAB_1000_0fcc:
    DAT_1000_0f82 = 0;
    DAT_1000_0f84 = 0;
    DAT_1000_0f86 = 0;
  }
  else {
    iVar2 = *(int *)&DAT_13d9_0002;
    if (*(int *)&DAT_13d9_0002 == 0) {
      if (iVar2 != DAT_1000_0f82) {
        DAT_1000_0f84 = *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 4);
        uVar1 = 0;
        FUN_1000_1062(0,iVar2);
        goto LAB_1000_0fea;
      }
      in_DX = DAT_1000_0f82;
      goto LAB_1000_0fcc;
    }
    DAT_1000_0f84 = iVar2;
  }
  uVar1 = 0;
  iVar2 = in_DX;
LAB_1000_0fea:
  FUN_1000_142a(uVar1,iVar2);
  return;
}


/* FUN_1000_0ff1 @ 1000:0ff1 */

void __cdecl16near FUN_1000_0ff1(void)

{
  undefined2 uVar1;
  int in_DX;
  int iVar2;
  int iStack_2;
  
  iStack_2 = *(int *)&DAT_13d9_0002;
  *(undefined2 *)&DAT_13d9_0002 = 0;
  *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 4) = iStack_2;
  if ((in_DX == DAT_1000_0f82) || (*(int *)&DAT_13d9_0002 != 0)) {
    FUN_1000_108b();
    iStack_2 = in_DX;
  }
  else {
    iVar2 = *(int *)0x0;
    *(int *)0x0 = *(int *)0x0 + iVar2;
    iVar2 = in_DX + iVar2;
    if (*(int *)&DAT_13d9_0002 == 0) {
      *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 4) = iStack_2;
    }
    else {
      *(int *)&DAT_13d9_0002 = iStack_2;
    }
  }
  iVar2 = iStack_2 + *(int *)0x0;
  if (*(int *)&DAT_13d9_0002 != 0) {
    return;
  }
  *(int *)0x0 = *(int *)0x0 + *(int *)0x0;
  *(int *)&DAT_13d9_0002 = iStack_2;
  if (iVar2 == *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 2)) {
    DAT_1000_0f86 = 0;
    return;
  }
  uVar1 = *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 2);
  DAT_1000_0f86 = *(undefined2 *)(char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004;
  *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 2) = uVar1;
  *(undefined2 *)(char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 = DAT_1000_0f86;
  return;
}


/* FUN_1000_1062 @ 1000:1062 */

void __cdecl16near FUN_1000_1062(void)

{
  undefined2 uVar1;
  
  uVar1 = s_Borland_C_____Copyright_1991_Bor_13d9_0004._2_2_;
  DAT_1000_0f86 = s_Borland_C_____Copyright_1991_Bor_13d9_0004._0_2_;
  if (s_Borland_C_____Copyright_1991_Bor_13d9_0004._2_2_ == 0x13d9) {
    DAT_1000_0f86 = 0;
    return;
  }
  *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 2) =
       s_Borland_C_____Copyright_1991_Bor_13d9_0004._2_2_;
  *(undefined2 *)(char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 = DAT_1000_0f86;
  return;
}


/* FUN_1000_108b @ 1000:108b */

void __cdecl16near FUN_1000_108b(void)

{
  char *pcVar1;
  undefined2 uVar2;
  
  s_Borland_C_____Copyright_1991_Bor_13d9_0004._0_2_ = DAT_1000_0f86;
  if (DAT_1000_0f86 == 0) {
    DAT_1000_0f86 = 0x13d9;
    s_Borland_C_____Copyright_1991_Bor_13d9_0004[0] = -0x27;
    s_Borland_C_____Copyright_1991_Bor_13d9_0004[1] = '\x13';
    s_Borland_C_____Copyright_1991_Bor_13d9_0004[2] = -0x27;
    s_Borland_C_____Copyright_1991_Bor_13d9_0004[3] = '\x13';
    return;
  }
  uVar2 = *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 2);
  pcVar1 = (char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 2;
  pcVar1[0] = -0x27;
  pcVar1[1] = '\x13';
  ((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004)[0] = -0x27;
  ((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004)[1] = '\x13';
  s_Borland_C_____Copyright_1991_Bor_13d9_0004[2] = (char)uVar2;
  s_Borland_C_____Copyright_1991_Bor_13d9_0004[3] = SUB21(uVar2,1);
  return;
}


/* FUN_1000_10c2 @ 1000:10c2 */

void __cdecl16far FUN_1000_10c2(undefined2 param_1,int param_2)

{
  DAT_1000_0f88 = 0x13d9;
  if (param_2 != 0) {
    if (param_2 == DAT_1000_0f84) {
      FUN_1000_0f8e();
    }
    else {
      FUN_1000_0ff1();
    }
  }
  return;
}


/* FUN_1000_10eb @ 1000:10eb */

undefined2 __cdecl16near FUN_1000_10eb(void)

{
  uint in_AX;
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_1000_1469(0,0);
  if ((uVar1 & 0xf) != 0) {
    FUN_1000_1469(0x10 - (uVar1 & 0xf),0);
  }
  uVar3 = FUN_1000_1469(in_AX << 4,in_AX >> 0xc);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  if ((int)uVar3 == -1) {
    return 0;
  }
  DAT_1000_0f82 = uVar2;
  DAT_1000_0f84 = uVar2;
  *(uint *)0x0 = in_AX;
  *(undefined2 *)&DAT_13d9_0002 = uVar2;
  return 4;
}


/* FUN_1000_114f @ 1000:114f */

undefined2 __cdecl16near FUN_1000_114f(void)

{
  undefined2 uVar1;
  uint in_AX;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  uVar4 = FUN_1000_1469(in_AX << 4,in_AX >> 0xc);
  iVar3 = (int)(uVar4 >> 0x10);
  if ((uint)uVar4 == 0xffff) {
    return 0;
  }
  if ((uVar4 & 0xf) != 0) {
    iVar2 = FUN_1000_1469(0x10 - ((uint)uVar4 & 0xf),0);
    if (iVar2 == -1) {
      return 0;
    }
    iVar3 = iVar3 + 1;
  }
  uVar1 = DAT_1000_0f84;
  DAT_1000_0f84 = iVar3;
  *(uint *)0x0 = in_AX;
  *(undefined2 *)&DAT_13d9_0002 = uVar1;
  return 4;
}


/* FUN_1000_11a9 @ 1000:11a9 */

undefined2 __cdecl16near FUN_1000_11a9(void)

{
  int in_AX;
  int in_DX;
  int iVar1;
  
  DAT_13d9_0000 = DAT_13d9_0000 - in_AX;
  iVar1 = in_DX + DAT_13d9_0000;
  *(int *)0x0 = in_AX;
  *(int *)&DAT_13d9_0002 = in_DX;
  *(int *)&DAT_13d9_0002 = iVar1;
  return 4;
}


/* FUN_1000_11cc @ 1000:11cc */

/* WARNING: Removing unreachable block (ram,0x00011235) */

undefined2 __cdecl16far FUN_1000_11cc(uint param_1)

{
  int *piVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  
  DAT_1000_0f88 = 0x13d9;
  uVar3 = 0;
  if (param_1 != 0) {
    uVar2 = CONCAT11((byte)(param_1 + 0x13 >> 0xc) | (0xffec < param_1) << 4,
                     (char)(param_1 + 0x13 >> 4));
    if (DAT_1000_0f82 == 0) {
      uVar3 = FUN_1000_10eb();
    }
    else {
      iVar4 = DAT_1000_0f86;
      if (DAT_1000_0f86 != 0) {
        do {
          if (uVar2 <= *(uint *)0x0) {
            if (uVar2 < *(uint *)0x0) {
              uVar3 = FUN_1000_11a9();
              return uVar3;
            }
            FUN_1000_1062();
            *(undefined2 *)&DAT_13d9_0002 =
                 *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 4);
            return 4;
          }
          piVar1 = (int *)((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 2);
          iVar4 = *piVar1;
        } while (*piVar1 != DAT_1000_0f86);
      }
      uVar3 = FUN_1000_114f();
    }
  }
  return uVar3;
}


/* FUN_1000_11d6 @ 1000:11d6 */

uint __cdecl16far FUN_1000_11d6(uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  DAT_1000_0f88 = 0x13d9;
  if (param_1 != 0 || param_2 != 0) {
    uVar2 = param_2 + (0xffec < param_1);
    if ((CARRY2(param_2,(uint)(0xffec < param_1))) || ((uVar2 & 0xfff0) != 0)) {
      param_1 = 0;
    }
    else {
      uVar2 = CONCAT11((byte)(param_1 + 0x13 >> 0xc) | (char)uVar2 * '\x10',
                       (char)(param_1 + 0x13 >> 4));
      if (DAT_1000_0f82 == 0) {
        param_1 = FUN_1000_10eb();
      }
      else {
        iVar3 = DAT_1000_0f86;
        if (DAT_1000_0f86 != 0) {
          do {
            if (uVar2 <= *(uint *)0x0) {
              if (uVar2 < *(uint *)0x0) {
                uVar2 = FUN_1000_11a9();
                return uVar2;
              }
              FUN_1000_1062();
              *(undefined2 *)&DAT_13d9_0002 =
                   *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 4);
              return 4;
            }
            piVar1 = (int *)((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 2);
            iVar3 = *piVar1;
          } while (*piVar1 != DAT_1000_0f86);
        }
        param_1 = FUN_1000_114f();
      }
    }
  }
  return param_1;
}


/* FUN_1000_1253 @ 1000:1253 */

ulong __cdecl16near FUN_1000_1253(void)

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
  uVar5 = FUN_1000_11d6(DAT_1000_0f8c,DAT_1000_0f8a);
  if (in_DX == 0) {
    return (ulong)uVar5;
  }
  uVar5 = *(int *)0x0 - 1;
  pcVar13 = (char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004;
  pcVar11 = (char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004;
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
  FUN_1000_10c2(iVar10,in_BX);
  return CONCAT22(in_DX,4);
}


/* FUN_1000_12cf @ 1000:12cf */

undefined4 __cdecl16near FUN_1000_12cf(void)

{
  int in_AX;
  int in_CX;
  int iVar1;
  int in_BX;
  int iVar2;
  
  if (in_BX == DAT_1000_0f84) {
    *(int *)0x0 = in_AX;
    FUN_1000_142a(0,in_BX + in_AX);
    return CONCAT22(in_BX,4);
  }
  iVar2 = in_BX + in_AX;
  *(int *)0x0 = in_CX - in_AX;
  *(int *)&DAT_13d9_0002 = in_BX;
  *(int *)0x0 = in_AX;
  iVar1 = in_BX + in_CX;
  if (*(int *)&DAT_13d9_0002 == 0) {
    *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_13d9_0004 + 4) = iVar2;
  }
  else {
    *(int *)&DAT_13d9_0002 = iVar2;
  }
  FUN_1000_10c2();
  return CONCAT22(in_BX,4);
}


/* FUN_1000_1333 @ 1000:1333 */

undefined2 __cdecl16far FUN_1000_1333(undefined2 param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined2 uVar2;
  
  DAT_1000_0f88 = 0x13d9;
  DAT_1000_0f8a = 0;
  DAT_1000_0f8c = param_3;
  if (param_2 == 0) {
    uVar2 = FUN_1000_11d6(param_3,0);
  }
  else if (param_3 == 0) {
    FUN_1000_10c2(0,param_2);
    uVar2 = 0;
  }
  else {
    uVar1 = CONCAT11((byte)(param_3 + 0x13 >> 0xc) | (0xffec < param_3) << 4,
                     (char)(param_3 + 0x13 >> 4));
    if (*(uint *)0x0 < uVar1) {
      uVar2 = FUN_1000_1253();
    }
    else if (uVar1 < *(uint *)0x0) {
      uVar2 = FUN_1000_12cf();
    }
    else {
      uVar2 = 4;
    }
  }
  return uVar2;
}


/* FUN_1000_13b4 @ 1000:13b4 */

undefined2 FUN_1000_13b4(undefined2 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (param_2 - DAT_13d9_007b) + 0x40U >> 6;
  if (uVar2 != DAT_13d9_0da2) {
    uVar2 = uVar2 * 0x40;
    if (DAT_13d9_0091 < uVar2 + DAT_13d9_007b) {
      uVar2 = DAT_13d9_0091 - DAT_13d9_007b;
    }
    iVar1 = FUN_1000_164b(DAT_13d9_007b,uVar2);
    if (iVar1 != -1) {
      DAT_13d9_008f = 0;
      DAT_13d9_0091 = DAT_13d9_007b + iVar1;
      return 0;
    }
    DAT_13d9_0da2 = uVar2 >> 6;
  }
  DAT_13d9_008d = param_2;
  DAT_13d9_008b = param_1;
  return 1;
}


/* FUN_1000_142a @ 1000:142a */

undefined2 __cdecl16near FUN_1000_142a(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 in_CF;
  undefined1 in_ZF;
  
  FUN_1000_0735();
  if (((!(bool)in_CF) && (FUN_1000_0735(), (bool)in_CF || (bool)in_ZF)) &&
     (iVar1 = FUN_1000_13b4(param_1,param_2), iVar1 != 0)) {
    return 0;
  }
  return 0xffff;
}


/* FUN_1000_1469 @ 1000:1469 */

undefined4 __cdecl16near FUN_1000_1469(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  
  iVar4 = 0;
  uVar1 = FUN_1000_04c2();
  iVar2 = uVar1 + DAT_13d9_008b + param_1;
  uVar1 = iVar4 + (uint)CARRY2(uVar1,DAT_13d9_008b) + param_2 +
          (uint)CARRY2(uVar1 + DAT_13d9_008b,param_1);
  uVar6 = uVar1 < 0xf;
  uVar7 = uVar1 == 0xf;
  if ((int)uVar1 < 0xf) {
LAB_1000_149a:
    uVar5 = DAT_13d9_008d;
    uVar3 = FUN_1000_04e3();
    FUN_1000_0735();
    if (((!(bool)uVar6) && (FUN_1000_0735(), (bool)uVar6 || (bool)uVar7)) &&
       (iVar2 = FUN_1000_13b4(uVar3,uVar5), iVar2 != 0)) goto LAB_1000_14f3;
  }
  else if ((int)uVar1 < 0x10) {
    uVar6 = iVar2 != -1;
    uVar7 = iVar2 == -1;
    goto LAB_1000_149a;
  }
  uVar5 = 0xffff;
  uVar3 = 0xffff;
LAB_1000_14f3:
  return CONCAT22(uVar5,uVar3);
}


/* FUN_1000_14f7 @ 1000:14f7 */

undefined2 __cdecl16far FUN_1000_14f7(undefined2 param_1,int param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined4 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  uVar3 = (*pcVar1)();
  uVar2 = (undefined2)uVar3;
  if ((bool)in_CF) {
    uVar2 = FUN_1000_0543();
  }
  else if (param_2 == 0) {
    uVar2 = (int)((ulong)uVar3 >> 0x10);
  }
  return uVar2;
}


/* thunk_FUN_1000_0f63 @ 1000:1520 */

void thunk_FUN_1000_0f63(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011520. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_13d9_0dd4)();
  return;
}


/* FUN_1000_164b @ 1000:164b */

undefined2 __cdecl16far FUN_1000_164b(undefined2 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    FUN_1000_0543(uVar2);
  }
  else {
    param_2 = 0xffff;
  }
  return param_2;
}


/* FUN_1000_1667 @ 1000:1667 */

void __cdecl16far FUN_1000_1667(uint param_1)

{
  if (param_1 == 0xffff) {
    param_1 = (uint)DAT_13d9_0d5e;
  }
  FUN_1000_0e88(param_1);
  DAT_13d9_0d5c = DAT_13d9_0d5d;
  return;
}


/* FUN_1000_1686 @ 1000:1686 */

undefined2 __cdecl16far FUN_1000_1686(void)

{
  code *pcVar1;
  undefined1 in_CF;
  undefined2 in_stack_0000000a;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    in_stack_0000000a = FUN_1000_0543();
  }
  return in_stack_0000000a;
}


/* FUN_1000_16a3 @ 1000:16a3 */

void __cdecl16far FUN_1000_16a3(uint param_1)

{
  if (param_1 < DAT_13d9_0c56) {
    *(undefined2 *)(param_1 * 2 + 0xc58) = 0;
    FUN_1000_16cb(param_1);
  }
  else {
    FUN_1000_0543(6);
  }
  return;
}


/* FUN_1000_16cb @ 1000:16cb */

undefined2 __cdecl16far FUN_1000_16cb(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_0543();
  }
  else {
    *(undefined2 *)(param_1 * 2 + 0xc58) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_16e9 @ 1000:16e9 */

/* WARNING: Removing unreachable block (ram,0x0001174d) */

undefined2 __cdecl16far FUN_1000_16e9(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined2 uVar6;
  
  if (param_1 < DAT_13d9_0c56) {
    bVar2 = false;
    if ((*(uint *)(param_1 * 2 + 0xc58) & 0x200) != 0) {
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
  uVar6 = FUN_1000_0543(uVar6);
  return uVar6;
}


/* FUN_1000_1760 @ 1000:1760 */

undefined2 __cdecl16far FUN_1000_1760(int *param_1)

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
      if ((*param_1 < 0) && (iVar1 = FUN_1000_180b(piVar2,uVar4), iVar1 != 0)) {
        return 0xffff;
      }
      if ((piVar2[1] & 4U) != 0) {
        FUN_1000_10c2(piVar2[4],piVar2[5]);
      }
    }
    if (-1 < (char)piVar2[2]) {
      uVar3 = FUN_1000_16a3((int)(char)piVar2[2]);
    }
    piVar2[1] = 0;
    piVar2[3] = 0;
    *param_1 = 0;
    *(undefined1 *)(piVar2 + 2) = 0xff;
    if (piVar2[8] != 0) {
      uVar5 = FUN_1000_066a(piVar2[8],0,0,0,0);
      FUN_1000_088a(uVar5);
      piVar2[8] = 0;
    }
  }
  return uVar3;
}


/* FUN_1000_180b @ 1000:180b */

undefined2 __cdecl16far FUN_1000_180b(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int *)param_1 == (int *)0x0 && param_1._2_2_ == 0) {
    FUN_1000_1979();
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
      iVar3 = FUN_1000_2b61((int)(char)((int *)param_1)[2],iVar1,iVar3,iVar2);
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


/* FUN_1000_18d8 @ 1000:18d8 */

undefined2 __cdecl16far FUN_1000_18d8(void)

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
    uVar2 = FUN_1000_0543();
  }
  return uVar2;
}


/* FUN_1000_190b @ 1000:190b */

undefined2 __cdecl16far FUN_1000_190b(void)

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
    uVar2 = FUN_1000_0543();
  }
  return uVar2;
}


/* FUN_1000_1938 @ 1000:1938 */

undefined2 __cdecl16far FUN_1000_1938(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  bool bVar4;
  undefined4 uVar5;
  
  bVar4 = false;
  pcVar1 = (code *)swi(0x21);
  uVar5 = (*pcVar1)();
  uVar3 = (int)uVar5;
  if (!bVar4) {
    bVar4 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)((int)((ulong)uVar5 >> 0x10));
    uVar3 = uVar2;
    if (!bVar4) {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)();
      if (!bVar4) {
        return uVar2;
      }
    }
  }
  uVar3 = FUN_1000_0543(uVar3);
  return uVar3;
}


/* FUN_1000_1979 @ 1000:1979 */

int __cdecl16far FUN_1000_1979(void)

{
  int iVar1;
  int iVar2;
  int local_6;
  
  iVar2 = 0;
  local_6 = 0xac6;
  iVar1 = DAT_13d9_0c56;
  while (iVar1 != 0) {
    if ((*(uint *)(local_6 + 2) & 3) != 0) {
      FUN_1000_180b(local_6,0x13d9);
      iVar2 = iVar2 + 1;
    }
    local_6 = local_6 + 0x14;
    iVar1 = iVar1 + -1;
  }
  return iVar2;
}


/* FUN_1000_19bb @ 1000:19bb */

uint FUN_1000_19bb(undefined2 *param_1,uint *param_2,char *param_3)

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
      uVar4 = uVar4 | DAT_13d9_0c80 & 0xc000;
      if ((DAT_13d9_0c80 & 0x8000) == 0) goto LAB_1000_1a57;
    }
    uVar5 = uVar5 | 0x40;
  }
LAB_1000_1a57:
  DAT_13d9_0ac0 = 0x1000;
  DAT_13d9_0abe = 0x2cec;
  *param_2 = uVar4;
  *param_1 = uVar6;
  return uVar5;
}


/* FUN_1000_1a77 @ 1000:1a77 */

undefined4
FUN_1000_1a77(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 local_6;
  uint local_4;
  
  iVar2 = FUN_1000_19bb(&local_6,unaff_SS,&local_4,unaff_SS,param_2,param_3);
  uVar4 = (undefined2)((ulong)param_6 >> 0x10);
  iVar3 = (int)param_6;
  *(int *)(iVar3 + 2) = iVar2;
  if (iVar2 == 0) {
LAB_1000_1ac5:
    *(undefined1 *)(iVar3 + 4) = 0xff;
    *(undefined2 *)(iVar3 + 2) = 0;
  }
  else {
    if (*(char *)(iVar3 + 4) < '\0') {
      cVar1 = FUN_1000_2145(param_4,param_5,local_4 | param_1,local_6);
      *(char *)(iVar3 + 4) = cVar1;
      if (cVar1 < '\0') goto LAB_1000_1ac5;
    }
    iVar2 = FUN_1000_058e((int)*(char *)(iVar3 + 4));
    if (iVar2 != 0) {
      *(uint *)(iVar3 + 2) = *(uint *)(iVar3 + 2) | 0x200;
    }
    iVar2 = FUN_1000_2832(iVar3,uVar4,0,0,(*(uint *)(iVar3 + 2) & 0x200) != 0,0x200);
    if (iVar2 == 0) {
      *(undefined2 *)(iVar3 + 0x10) = 0;
      goto LAB_1000_1b40;
    }
    FUN_1000_1760(iVar3,uVar4);
  }
  uVar4 = 0;
  iVar3 = 0;
LAB_1000_1b40:
  return CONCAT22(uVar4,iVar3);
}


/* FUN_1000_1b46 @ 1000:1b46 */

undefined4 __cdecl16near FUN_1000_1b46(void)

{
  uint uVar1;
  bool bVar2;
  uint local_6;
  undefined2 uStack_4;
  
  local_6 = 0xac6;
  uStack_4 = 0x13d9;
  do {
    if (*(char *)(local_6 + 4) < '\0') break;
    uVar1 = local_6 + 0x14;
    bVar2 = local_6 < DAT_13d9_0c56 * 0x14 + 0xac6U;
    local_6 = uVar1;
  } while (bVar2);
  if (-1 < *(char *)(local_6 + 4)) {
    uStack_4 = 0;
    local_6 = 0;
  }
  return CONCAT22(uStack_4,local_6);
}


/* FUN_1000_1b90 @ 1000:1b90 */

undefined2 __cdecl16far
FUN_1000_1b90(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1000_1b46();
  if (lVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1000_1a77(0,param_3,param_4,param_1,param_2,lVar2);
  }
  return uVar1;
}


/* FUN_1000_1bc5 @ 1000:1bc5 */

uint FUN_1000_1bc5(int *param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  byte *pbVar2;
  uint in_DX;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  
  do {
    while( true ) {
      if (param_2 == 0) {
        return 0;
      }
      uVar4 = param_2 + 1;
      uVar6 = (undefined2)((ulong)param_1 >> 0x10);
      piVar3 = (int *)param_1;
      if (uVar4 < (uint)piVar3[3]) {
        uVar5 = uVar4;
      }
      else {
        uVar5 = piVar3[3];
      }
      if (((((piVar3[1] & 0x40U) == 0) || (piVar3[3] == 0)) || (uVar4 <= (uint)piVar3[3])) ||
         (*param_1 != 0)) break;
      uVar4 = 0;
      for (; (uint)piVar3[3] <= param_2; param_2 = param_2 - piVar3[3]) {
        uVar4 = uVar4 + piVar3[3];
      }
      in_DX = FUN_1000_078d((int)(char)piVar3[2],(undefined1 *)param_3,param_3._2_2_,uVar4);
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + in_DX);
      if (in_DX != uVar4) {
        param_2 = param_2 + (uVar4 - in_DX);
        goto LAB_1000_1c51;
      }
    }
    while ((param_2 = uVar4, param_2 = param_2 - 1, param_2 != 0 && (uVar5 = uVar5 - 1, uVar5 != 0))
          ) {
      iVar1 = *param_1;
      *param_1 = *param_1 + -1;
      if (SBORROW2(iVar1,1) == *param_1 < 0) {
        iVar1 = piVar3[7];
        pbVar2 = (byte *)piVar3[6];
        piVar3[6] = piVar3[6] + 1;
        in_DX = (uint)*pbVar2;
      }
      else {
        in_DX = FUN_1000_1fe2(piVar3,uVar6);
      }
      if (in_DX == 0xffff) break;
      *param_3 = (char)in_DX;
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + 1);
      uVar4 = param_2;
    }
  } while (in_DX != 0xffff);
LAB_1000_1c51:
  piVar3[1] = piVar3[1] | 0x20;
  return param_2;
}


/* FUN_1000_1cb9 @ 1000:1cb9 */

uint __cdecl16far
FUN_1000_1cb9(undefined2 param_1,undefined2 param_2,uint param_3,int param_4,undefined2 param_5,
             undefined2 param_6)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  
  if (param_3 == 0) {
    param_3 = 0;
  }
  else {
    uVar3 = FUN_1000_071e();
    if ((uVar3 < 0x20000) && ((int)(uVar3 >> 0x10) == 0)) {
      iVar1 = FUN_1000_1bc5(param_5,param_6,(int)uVar3,param_1,param_2);
      param_3 = (uint)((int)uVar3 - iVar1) / param_3;
    }
    else {
      iVar1 = param_4 + 1;
      while ((iVar1 = iVar1 + -1, iVar1 != 0 &&
             (iVar2 = FUN_1000_1bc5(param_5,param_6,param_3,param_1,param_2), iVar2 == 0))) {
        param_1 = FUN_1000_04e3();
      }
      param_3 = param_4 - iVar1;
    }
  }
  return param_3;
}


/* FUN_1000_1d47 @ 1000:1d47 */

int FUN_1000_1d47(uint *param_1)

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


/* FUN_1000_1dc9 @ 1000:1dc9 */

undefined2 __cdecl16far FUN_1000_1dc9(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = FUN_1000_180b((int *)param_1,param_1._2_2_);
  if (iVar1 == 0) {
    if ((param_4 == 1) && (0 < *param_1)) {
      uVar3 = FUN_1000_1d47((int *)param_1,param_1._2_2_);
      bVar5 = param_2 < uVar3;
      param_2 = param_2 - uVar3;
      param_3 = (param_3 - ((int)uVar3 >> 0xf)) - (uint)bVar5;
    }
    ((int *)param_1)[1] = ((int *)param_1)[1] & 0xfe5f;
    *param_1 = 0;
    iVar1 = ((int *)param_1)[4];
    ((int *)param_1)[7] = ((int *)param_1)[5];
    ((int *)param_1)[6] = iVar1;
    iVar4 = FUN_1000_0641((int)(char)((int *)param_1)[2],param_2,param_3,param_4);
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


/* FUN_1000_1e49 @ 1000:1e49 */

int __cdecl16far FUN_1000_1e49(int *param_1)

{
  int iVar1;
  int in_DX;
  int *piVar2;
  undefined2 uVar3;
  int local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  local_6 = FUN_1000_0872((int)(char)piVar2[2]);
  if ((in_DX != -1) || (local_6 != -1)) {
    if (*param_1 < 0) {
      iVar1 = FUN_1000_1d47(piVar2,uVar3);
      local_6 = local_6 + iVar1;
    }
    else {
      iVar1 = FUN_1000_1d47(piVar2,uVar3);
      local_6 = local_6 - iVar1;
    }
  }
  return local_6;
}


/* FUN_1000_1ea1 @ 1000:1ea1 */

uint __cdecl16far
FUN_1000_1ea1(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4,undefined2 param_5,
             undefined2 param_6)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  if (param_3 != 0) {
    uVar3 = FUN_1000_071e();
    if ((uVar3 < 0x20000) && ((int)(uVar3 >> 0x10) == 0)) {
      uVar1 = FUN_1000_24e1(param_5,param_6,(int)uVar3,param_1,param_2);
      return uVar1 / param_3;
    }
    uVar1 = 0;
    if (param_4 != 0) {
      do {
        uVar2 = FUN_1000_24e1(param_5,param_6,param_3,param_1,param_2);
        if (uVar2 != param_3) {
          return uVar1;
        }
        param_1 = FUN_1000_04e3();
        uVar1 = uVar1 + 1;
      } while (uVar1 < param_4);
    }
  }
  return param_4;
}


/* FUN_1000_1f2c @ 1000:1f2c */

void __cdecl16near FUN_1000_1f2c(void)

{
  int iVar1;
  int local_6;
  
  local_6 = 0xac6;
  iVar1 = 0x14;
  while (iVar1 != 0) {
    if ((*(uint *)(local_6 + 2) & 0x300) == 0x300) {
      FUN_1000_180b(local_6,0x13d9);
    }
    local_6 = local_6 + 0x14;
    iVar1 = iVar1 + -1;
  }
  return;
}


/* FUN_1000_1f6a @ 1000:1f6a */

undefined2 FUN_1000_1f6a(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  if ((piVar4[1] & 0x200U) != 0) {
    FUN_1000_1f2c();
  }
  iVar3 = piVar4[3];
  iVar1 = piVar4[5];
  iVar2 = piVar4[4];
  piVar4[7] = iVar1;
  piVar4[6] = iVar2;
  iVar3 = FUN_1000_2761((int)(char)piVar4[2],iVar2,iVar1,iVar3);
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


/* FUN_1000_1fe2 @ 1000:1fe2 */

void __cdecl16far FUN_1000_1fe2(int *param_1)

{
  *param_1 = *param_1 + 1;
  FUN_1000_1ffa((int *)param_1,param_1._2_2_);
  return;
}


/* FUN_1000_1ffa @ 1000:1ffa */

uint __cdecl16far FUN_1000_1ffa(int *param_1)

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
LAB_1000_20a7:
      ((int *)param_1)[1] = ((int *)param_1)[1] | 0x10;
      return 0xffff;
    }
    ((int *)param_1)[1] = ((int *)param_1)[1] | 0x80;
    if (((int *)param_1)[3] == 0) {
      do {
        if ((((int *)param_1)[1] & 0x200U) != 0) {
          FUN_1000_1f2c();
        }
        iVar3 = FUN_1000_2761((int)(char)((int *)param_1)[2],0xe88,0x13d9,1);
        if (iVar3 == 0) {
          iVar3 = FUN_1000_16e9((int)(char)((int *)param_1)[2]);
          if (iVar3 == 1) {
            ((int *)param_1)[1] = ((int *)param_1)[1] & 0xfe7fU | 0x20;
            return 0xffff;
          }
          goto LAB_1000_20a7;
        }
      } while ((DAT_13d9_0e88 == 0xd) && ((((int *)param_1)[1] & 0x40U) == 0));
      ((int *)param_1)[1] = ((int *)param_1)[1] & 0xffdf;
      bVar2 = DAT_13d9_0e88;
      goto LAB_1000_20e3;
    }
    iVar3 = FUN_1000_1f6a((int *)param_1,param_1._2_2_);
    if (iVar3 != 0) {
      return 0xffff;
    }
  }
  *param_1 = *param_1 + -1;
  iVar3 = ((int *)param_1)[7];
  pbVar1 = (byte *)((int *)param_1)[6];
  ((int *)param_1)[6] = ((int *)param_1)[6] + 1;
  bVar2 = *pbVar1;
LAB_1000_20e3:
  return (uint)bVar2;
}


/* FUN_1000_20f4 @ 1000:20f4 */

undefined2 * __cdecl16far FUN_1000_20f4(undefined2 *param_1,undefined2 *param_2,uint param_3)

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


/* FUN_1000_2118 @ 1000:2118 */

void FUN_1000_2118(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    FUN_1000_0543();
  }
  return;
}


/* FUN_1000_2133 @ 1000:2133 */

void FUN_1000_2133(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_2145 @ 1000:2145 */

int __cdecl16far FUN_1000_2145(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_4;
  
  if ((param_3 & 0xc000) == 0) {
    param_3 = param_3 | DAT_13d9_0c80 & 0xc000;
  }
  local_4 = FUN_1000_1686(param_1,param_2,0);
  if ((param_3 & 0x100) != 0) {
    param_4 = param_4 & DAT_13d9_0c82;
    if ((param_4 & 0x180) == 0) {
      FUN_1000_0543(1);
    }
    if (local_4 == 0xffff) {
      if (DAT_13d9_0c84 != 2) {
        iVar2 = DAT_13d9_0c84;
LAB_1000_21a1:
        iVar2 = FUN_1000_0543(iVar2);
        return iVar2;
      }
      local_4 = (uint)((param_4 & 0x80) == 0);
      if ((param_3 & 0xf0) == 0) {
        iVar2 = FUN_1000_2118(local_4,param_1,param_2);
        if (iVar2 < 0) {
          return iVar2;
        }
        goto LAB_1000_2279;
      }
      iVar2 = FUN_1000_2118(0,param_1,param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_1000_16cb(iVar2);
    }
    else if ((param_3 & 0x400) != 0) {
      iVar2 = 0x50;
      goto LAB_1000_21a1;
    }
  }
  iVar2 = FUN_1000_22b4(param_1,param_2,param_3);
  if (-1 < iVar2) {
    bVar1 = FUN_1000_14f7(iVar2,0);
    if ((bVar1 & 0x80) == 0) {
      if ((param_3 & 0x200) != 0) {
        FUN_1000_2133(iVar2);
      }
    }
    else {
      uVar4 = param_3 | 0x2000;
      uVar3 = param_3 & 0x8000;
      param_3 = uVar4;
      if (uVar3 != 0) {
        FUN_1000_14f7(iVar2,1,bVar1 | 0x20,0);
      }
    }
    if ((((local_4 & 1) != 0) && ((param_3 & 0x100) != 0)) && ((param_3 & 0xf0) != 0)) {
      FUN_1000_1686(param_1,param_2,1,1);
    }
  }
LAB_1000_2279:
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
    *(uint *)(iVar2 * 2 + 0xc58) = param_3 & 0xf8ff | uVar3 | uVar4;
  }
  return iVar2;
}


/* FUN_1000_22b4 @ 1000:22b4 */

int __cdecl16far FUN_1000_22b4(undefined2 param_1,undefined2 param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_BP;
  bool bVar3;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (bVar3) {
    iVar2 = FUN_1000_0543(iVar2);
  }
  else {
    *(uint *)(iVar2 * 2 + 0xc58) = param_3 & 0xb8ff | 0x8000;
  }
  return iVar2;
}


/* FUN_1000_2303 @ 1000:2303 */

void __cdecl16far FUN_1000_2303(undefined2 param_1,undefined2 param_2,undefined1 param_3)

{
  FUN_1000_08ba(&param_3,param_1,param_2,0xada,0x13d9,0x24e1);
  return;
}


/* FUN_1000_231e @ 1000:231e */

void __cdecl16far FUN_1000_231e(char param_1,int *param_2)

{
  *param_2 = *param_2 + -1;
  FUN_1000_233a((int)param_1,(int *)param_2,param_2._2_2_);
  return;
}


/* FUN_1000_233a @ 1000:233a */

uint __cdecl16far FUN_1000_233a(byte param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  DAT_13d9_0e8a = param_1;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar3 = (int *)param_2;
  if (*param_2 < -1) {
    *param_2 = *param_2 + 1;
    iVar2 = piVar3[7];
    pbVar1 = (byte *)piVar3[6];
    piVar3[6] = piVar3[6] + 1;
    *pbVar1 = DAT_13d9_0e8a;
    if (((piVar3[1] & 8U) == 0) || ((DAT_13d9_0e8a != 10 && (DAT_13d9_0e8a != 0xd))))
    goto LAB_1000_24c5;
    iVar2 = FUN_1000_180b(piVar3,uVar4);
joined_r0x00012393:
    if (iVar2 == 0) {
LAB_1000_24c5:
      return (uint)DAT_13d9_0e8a;
    }
  }
  else {
    if (((piVar3[1] & 0x90U) == 0) && ((piVar3[1] & 2U) != 0)) {
      piVar3[1] = piVar3[1] | 0x100;
      if (piVar3[3] != 0) {
        if ((*param_2 != 0) && (iVar2 = FUN_1000_180b(piVar3,uVar4), iVar2 != 0)) {
          return 0xffff;
        }
        *param_2 = -piVar3[3];
        iVar2 = piVar3[7];
        pbVar1 = (byte *)piVar3[6];
        piVar3[6] = piVar3[6] + 1;
        *pbVar1 = DAT_13d9_0e8a;
        if (((piVar3[1] & 8U) == 0) || ((DAT_13d9_0e8a != 10 && (DAT_13d9_0e8a != 0xd))))
        goto LAB_1000_24c5;
        iVar2 = FUN_1000_180b(piVar3,uVar4);
        goto joined_r0x00012393;
      }
      if ((*(uint *)((char)piVar3[2] * 2 + 0xc58) & 0x800) != 0) {
        FUN_1000_0641((int)(char)piVar3[2],0,0,2);
      }
      if (((((DAT_13d9_0e8a != 10) || ((piVar3[1] & 0x40U) != 0)) ||
           (iVar2 = FUN_1000_2cb0((int)(char)piVar3[2],0xdb4,0x13d9,1), iVar2 == 1)) &&
          (iVar2 = FUN_1000_2cb0((int)(char)piVar3[2],0xe8a,0x13d9,1), iVar2 == 1)) ||
         ((piVar3[1] & 0x200U) != 0)) goto LAB_1000_24c5;
    }
    piVar3[1] = piVar3[1] | 0x10;
  }
  return 0xffff;
}


/* FUN_1000_24cd @ 1000:24cd */

void __cdecl16far FUN_1000_24cd(undefined2 param_1)

{
  FUN_1000_233a(param_1,0xada,0x13d9);
  return;
}


/* FUN_1000_24e1 @ 1000:24e1 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_1000_24e1(int *param_1,uint param_2,byte *param_3)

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
            uVar5 = FUN_1000_231e(*param_3,piVar7,uVar8);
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
      uVar6 = FUN_1000_2b61((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else if (piVar7[3] == 0) {
      if ((*(uint *)((char)piVar7[2] * 2 + 0xc58) & 0x800) != 0) {
        FUN_1000_0641((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_2cb0((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else {
      if (param_2 <= (uint)piVar7[3]) {
        if (SCARRY2(*param_1,param_2) == (int)(*param_1 + param_2) < 0) {
          if (*param_1 == 0) {
            *param_1 = -1 - piVar7[3];
          }
          else {
            iVar4 = FUN_1000_180b(piVar7,uVar8);
            if (iVar4 != 0) {
              return 0;
            }
          }
        }
        FUN_1000_20f4(piVar7[6],piVar7[7],(byte *)param_3,param_3._2_2_,param_2);
        *param_1 = *param_1 + param_2;
        piVar7[6] = piVar7[6] + param_2;
        return param_2;
      }
      if ((*param_1 != 0) && (iVar4 = FUN_1000_180b(piVar7,uVar8), iVar4 != 0)) {
        return 0;
      }
      if ((*(uint *)((char)piVar7[2] * 2 + 0xc58) & 0x800) != 0) {
        FUN_1000_0641((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_2cb0((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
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
      iVar4 = FUN_1000_233a((int)(char)*pbVar3,piVar7,uVar8);
      uVar6 = uVar6 - 1;
    } while (iVar4 != -1);
  }
  return 0;
}


/* FUN_1000_26e0 @ 1000:26e0 */

uint __cdecl16far FUN_1000_26e0(uint param_1,int *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  piVar5 = (int *)param_2;
  iVar1 = *param_2;
  *param_2 = *param_2 + 1;
  if (SCARRY2(iVar1,1) == *param_2 < 0) {
    uVar4 = FUN_1000_231e(param_1 & 0xff,piVar5,uVar6);
  }
  else {
    iVar1 = piVar5[7];
    puVar2 = (undefined1 *)piVar5[6];
    piVar5[6] = piVar5[6] + 1;
    *puVar2 = (undefined1)param_1;
    uVar4 = param_1 & 0xff;
  }
  if (uVar4 != 0xffff) {
    iVar1 = *param_2;
    *param_2 = *param_2 + 1;
    if (SCARRY2(iVar1,1) == *param_2 < 0) {
      uVar4 = FUN_1000_231e(param_1._1_1_,piVar5,uVar6);
    }
    else {
      iVar1 = piVar5[7];
      pbVar3 = (byte *)piVar5[6];
      piVar5[6] = piVar5[6] + 1;
      *pbVar3 = param_1._1_1_;
      uVar4 = (uint)param_1._1_1_;
    }
    if (uVar4 != 0xffff) {
      return param_1;
    }
  }
  return 0xffff;
}


/* FUN_1000_2761 @ 1000:2761 */

int __cdecl16far FUN_1000_2761(uint param_1,char *param_2,int param_3)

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
  
  if (param_1 < DAT_13d9_0c56) {
    if ((param_3 + 1U < 2) || ((*(uint *)(param_1 * 2 + 0xc58) & 0x200) != 0)) {
      iVar5 = 0;
    }
    else {
      do {
        local_4 = FUN_1000_078d(param_1,(char *)param_2,param_2._2_2_,param_3);
        if ((local_4 + 1U < 2) || ((*(uint *)(param_1 * 2 + 0xc58) & 0x4000) == 0)) {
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
              FUN_1000_0641(param_1,-iVar5,-(uint)(iVar5 != 0),1);
              puVar1 = (uint *)(param_1 * 2 + 0xc58);
              *puVar1 = *puVar1 | 0x200;
              goto LAB_1000_2829;
            }
            if (cVar3 == '\r') break;
            *pcVar8 = cVar3;
            iVar5 = iVar5 + -1;
            pcVar4 = pcVar8 + 1;
            if (iVar5 == 0) goto LAB_1000_27ff;
          }
          iVar5 = iVar5 + -1;
          pcVar4 = pcVar8;
        } while (iVar5 != 0);
        uVar9 = param_2._2_2_;
        FUN_1000_078d(param_1,&local_5);
        *pcVar8 = local_5;
LAB_1000_27ff:
        pcVar8 = pcVar8 + 1;
      } while (pcVar8 == pcVar6);
LAB_1000_2829:
      iVar5 = (int)pcVar8 - (int)pcVar6;
    }
  }
  else {
    iVar5 = FUN_1000_0543(6);
  }
  return iVar5;
}


/* FUN_1000_2832 @ 1000:2832 */

undefined2 __cdecl16far FUN_1000_2832(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  if ((((int *)piVar3[9] == piVar3) && (param_4 < 3)) && (param_5 < 0x8000)) {
    if ((DAT_13d9_0db8 == 0) && (piVar3 == (int *)0xada)) {
      DAT_13d9_0db8 = 1;
    }
    else if ((DAT_13d9_0db6 == 0) && (piVar3 == (int *)0xac6)) {
      DAT_13d9_0db6 = 1;
    }
    if (*param_1 != 0) {
      FUN_1000_1dc9(piVar3,iVar4,0,0,1);
    }
    if ((piVar3[1] & 4U) != 0) {
      FUN_1000_10c2(piVar3[4],piVar3[5]);
    }
    piVar3[1] = piVar3[1] & 0xfff3;
    piVar3[3] = 0;
    iVar2 = (int)piVar3 + 5;
    piVar3[5] = iVar4;
    piVar3[4] = iVar2;
    piVar3[7] = iVar4;
    piVar3[6] = iVar2;
    if ((param_4 != 2) && (param_5 != 0)) {
      DAT_13d9_0abc = 0x1000;
      DAT_13d9_0aba = 0x2d29;
      if (param_2 == 0 && param_3 == 0) {
        param_2 = FUN_1000_11cc(param_5);
        if (param_2 == 0 && iVar2 == 0) goto LAB_1000_2854;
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
LAB_1000_2854:
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_1000_294d @ 1000:294d */

int FUN_1000_294d(int *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1000_20f4(*param_1,((int *)param_1)[1],param_3,param_4,param_2);
  *param_1 = *param_1 + param_2;
  *(undefined1 *)*param_1 = 0;
  return param_2;
}


/* FUN_1000_298d @ 1000:298d */

void __cdecl16far
FUN_1000_298d(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4)

{
  *param_1 = 0;
  FUN_1000_08ba(&param_4,param_2,param_3,&param_1);
  return;
}


/* FUN_1000_29af @ 1000:29af */

void __cdecl16far
FUN_1000_29af(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *param_1 = 0;
  FUN_1000_08ba(param_4,param_2,param_3,&param_1);
  return;
}


/* FUN_1000_29d0 @ 1000:29d0 */

char * __cdecl16far FUN_1000_29d0(char *param_1,char *param_2)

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


/* FUN_1000_2a0f @ 1000:2a0f */

char * __cdecl16far FUN_1000_2a0f(char *param_1,char param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar4 = (char *)param_1;
  if (((ulong)param_1 & 1) == 0) goto LAB_1000_2a2a;
  pcVar4 = pcVar4 + 1;
  cVar3 = *param_1;
  while (cVar3 != param_2) {
    if (cVar3 == '\0') {
      return (char *)0x0;
    }
LAB_1000_2a2a:
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 2;
    cVar2 = (char)*(undefined2 *)pcVar1;
    if (cVar2 == param_2) goto LAB_1000_2a43;
    cVar3 = (char)((uint)*(undefined2 *)pcVar1 >> 8);
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  pcVar4 = pcVar4 + 1;
LAB_1000_2a43:
  return pcVar4 + -2;
}


/* FUN_1000_2a4c @ 1000:2a4c */

int __cdecl16far FUN_1000_2a4c(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  uVar3 = 0xffff;
  pcVar4 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar1 != '\0');
  uVar3 = ~uVar3;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar4 = (char *)param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar2 = pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar1 == *pcVar2);
  return (uint)(byte)pcVar4[-1] - (uint)(byte)pcVar5[-1];
}


/* FUN_1000_2a7c @ 1000:2a7c */

char * __cdecl16far FUN_1000_2a7c(char *param_1,char *param_2)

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


/* FUN_1000_2aa5 @ 1000:2aa5 */

int __cdecl16far FUN_1000_2aa5(byte *param_1,byte *param_2)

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
  do {
    do {
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar2 = *pbVar1;
      bVar3 = *pbVar7;
      uVar5 = (uint)bVar3;
      uVar4 = (uint)bVar2;
      if (bVar2 == 0) goto LAB_1000_2ade;
      pbVar1 = pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (bVar2 == *pbVar1);
    if ((0x60 < bVar2) && (bVar2 < 0x7b)) {
      uVar4 = (uint)(byte)(bVar2 - 0x20);
    }
    if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
      uVar5 = (uint)(byte)(bVar3 - 0x20);
    }
  } while ((char)uVar4 == (char)uVar5);
LAB_1000_2ade:
  return uVar4 - uVar5;
}


/* FUN_1000_2ae6 @ 1000:2ae6 */

int __cdecl16far FUN_1000_2ae6(char *param_1)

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


/* FUN_1000_2b05 @ 1000:2b05 */

char * __cdecl16far FUN_1000_2b05(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar2 = (char *)param_1;
  while( true ) {
    pcVar3 = pcVar2;
    cVar1 = *pcVar3;
    if (cVar1 == '\0') break;
    pcVar2 = pcVar3 + 1;
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      *pcVar3 = cVar1 + ' ';
    }
  }
  return (char *)param_1;
}


/* FUN_1000_2b29 @ 1000:2b29 */

int __cdecl16far FUN_1000_2b29(char *param_1,char *param_2,int param_3)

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


/* FUN_1000_2b61 @ 1000:2b61 */

int __cdecl16far FUN_1000_2b61(uint param_1,char *param_2,undefined2 param_3,int param_4)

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
  
  if (param_1 < DAT_13d9_0c56) {
    if (param_4 + 1U < 2) {
      iVar4 = 0;
    }
    else {
      if ((*(uint *)(param_1 * 2 + 0xc58) & 0x800) != 0) {
        FUN_1000_0641(param_1,0,0,2);
      }
      if ((*(uint *)(param_1 * 2 + 0xc58) & 0x4000) == 0) {
        iVar4 = FUN_1000_2cb0(param_1,param_2,param_3,param_4);
      }
      else {
        puVar1 = (uint *)(param_1 * 2 + 0xc58);
        *puVar1 = *puVar1 & 0xfdff;
        local_e = (char *)CONCAT22(param_3,param_2);
        local_8 = param_4;
        do {
          _local_6 = (char *)CONCAT22(unaff_SS,local_90);
          do {
            pcVar3 = local_e;
            if (local_8 == 0) {
              iVar4 = (int)local_6 - (int)local_90;
              if ((iVar4 == 0) || (iVar5 = FUN_1000_2cb0(param_1,local_90), iVar5 == iVar4)) {
                return param_4;
              }
              if (iVar5 != -1) goto LAB_1000_2ca1;
              goto LAB_1000_2c4f;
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
          iVar5 = FUN_1000_2cb0(param_1,local_90);
        } while (iVar5 == iVar4);
        if (iVar5 == -1) {
LAB_1000_2c4f:
          iVar4 = -1;
        }
        else {
          param_4 = param_4 - local_8;
LAB_1000_2ca1:
          iVar4 = (param_4 + iVar5) - iVar4;
        }
      }
    }
  }
  else {
    iVar4 = FUN_1000_0543(6);
  }
  return iVar4;
}


/* FUN_1000_2cb0 @ 1000:2cb0 */

undefined2 __cdecl16far FUN_1000_2cb0(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  bVar3 = false;
  if ((*(uint *)(param_1 * 2 + 0xc58) & 1) == 0) {
    uVar5 = 0x13d9;
    pcVar2 = (code *)swi(0x21);
    uVar4 = (*pcVar2)();
    if (!bVar3) {
      puVar1 = (uint *)(param_1 * 2 + 0xc58);
      *puVar1 = *puVar1 | 0x1000;
      return uVar4;
    }
  }
  else {
    uVar4 = 5;
  }
  uVar4 = FUN_1000_0543(uVar4);
  return uVar4;
}


/* FUN_1000_2cec @ 1000:2cec */

void __cdecl16far FUN_1000_2cec(void)

{
  uint uVar1;
  int local_6;
  
  uVar1 = 0;
  local_6 = 0xac6;
  if (DAT_13d9_0c56 != 0) {
    do {
      if ((*(uint *)(local_6 + 2) & 3) != 0) {
        FUN_1000_1760(local_6,0x13d9);
      }
      local_6 = local_6 + 0x14;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_13d9_0c56);
  }
  return;
}


/* FUN_1000_2d29 @ 1000:2d29 */

void __cdecl16far FUN_1000_2d29(void)

{
  int iVar1;
  int local_6;
  
  local_6 = 0xac6;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    if ((*(uint *)(local_6 + 2) & 3) != 0) {
      FUN_1000_180b(local_6,0x13d9);
    }
    local_6 = local_6 + 0x14;
  }
  return;
}


/* FUN_1000_2d61 @ 1000:2d61 */

void __cdecl16far FUN_1000_2d61(undefined2 *param_1,uint param_2)

{
  if ((undefined2 *)param_1 != (undefined2 *)0x0 || param_1._2_2_ != 0) {
    *param_1 = 0xdd0;
    if (((undefined2 *)param_1)[0x11] != 0 || ((undefined2 *)param_1)[0x12] != 0) {
      FUN_13a0_0364(((undefined2 *)param_1)[0x11],((undefined2 *)param_1)[0x12]);
    }
    if ((param_2 & 1) != 0) {
      FUN_13a0_0364((undefined2 *)param_1,param_1._2_2_);
    }
  }
  return;
}


/* FUN_12da_0007 @ 12da:0007 */

undefined1 * __cdecl16far FUN_12da_0007(undefined1 *param_1)

{
  undefined1 *puVar1;
  int in_DX;
  undefined2 uVar2;
  int local_4;
  
  if ((undefined1 *)param_1 == (undefined1 *)0x0 && param_1._2_2_ == 0) {
    puVar1 = (undefined1 *)FUN_13a0_0317(0x607);
    param_1 = (undefined1 *)CONCAT22(in_DX,puVar1);
    if (puVar1 == (undefined1 *)0x0 && in_DX == 0) goto LAB_12da_00ae;
  }
  local_4 = 0;
  while( true ) {
    puVar1 = (undefined1 *)param_1;
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    if (0x4f < local_4) break;
    puVar1[local_4 * 0xd + 0x23] = 0;
    puVar1[local_4 + 0x567] = 0;
    puVar1[local_4 + 0x5b7] = 0;
    local_4 = local_4 + 1;
  }
  *(undefined2 *)(puVar1 + 8) = 0;
  *param_1 = 0x43;
  puVar1[1] = 0x4c;
  puVar1[2] = 0x49;
  puVar1[3] = 0x42;
  puVar1[4] = 0x1a;
  puVar1[5] = 6;
  puVar1[6] = 10;
  puVar1[10] = 0;
LAB_12da_00ae:
  return (undefined1 *)param_1;
}


/* FUN_12da_00ba @ 12da:00ba */

int __cdecl16far FUN_12da_00ba(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int local_6;
  int local_4;
  
  if (DAT_13d9_00bc == ' ') {
    iVar1 = -1;
  }
  else {
    FUN_1000_2b05(param_1,param_2);
    local_6 = -1;
    uVar3 = 0xffff;
    iVar1 = -1;
    for (local_4 = 0; local_4 < DAT_13d9_00d7; local_4 = local_4 + 1) {
      iVar2 = FUN_1000_2aa5(local_4 * 0xd + 0xe6,0x13d9,param_1,param_2,iVar1,uVar3);
      if (iVar2 == 0) {
        local_6 = local_4;
      }
    }
    if (-1 < local_6) {
      iVar1 = DAT_13d9_00cb;
      for (local_4 = 0; local_4 < local_6; local_4 = local_4 + 1) {
        iVar1 = iVar1 + *(int *)(local_4 * 4 + 0x4f6);
      }
    }
    DAT_13d9_00c9 = local_6;
  }
  return iVar1;
}


/* FUN_12da_0171 @ 12da:0171 */

undefined2 __cdecl16far FUN_12da_0171(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int local_6;
  int local_4;
  
  if (DAT_13d9_00bc != ' ') {
    FUN_1000_2b05(param_1,param_2);
    local_6 = -1;
    for (local_4 = 0; local_4 < DAT_13d9_00d7; local_4 = local_4 + 1) {
      iVar1 = FUN_1000_2aa5(local_4 * 0xd + 0xe6,0x13d9,param_1,param_2);
      if (iVar1 == 0) {
        local_6 = local_4;
      }
    }
    DAT_13d9_00c9 = local_6;
    if (-1 < local_6) {
      return *(undefined2 *)(local_6 * 4 + 0x4f6);
    }
  }
  return 0xffff;
}


/* FUN_12da_01f3 @ 12da:01f3 */

undefined2 __cdecl16far FUN_12da_01f3(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 in_DX;
  undefined2 uVar6;
  int local_a;
  uint local_8;
  
  iVar2 = FUN_1000_1b90(param_2,param_3,0x849,0x13d9);
  if ((*(uint *)(iVar2 + 2) & 0x10) != 0) {
    return 1;
  }
  uVar6 = in_DX;
  FUN_1000_1cb9((int)param_1,param_1._2_2_,8,1,iVar2,in_DX);
  uVar3 = FUN_1000_0394(iVar2,in_DX);
  *(undefined2 *)((int)param_1 + 8) = uVar3;
  iVar4 = FUN_1000_2b29((int)param_1,param_1._2_2_,0x84c,0x13d9,4);
  if (iVar4 == 0) {
    if (('\x06' < *(char *)((int)param_1 + 5)) || (*(char *)((int)param_1 + 5) < '\x02')) {
      return 10;
    }
    FUN_1000_1cb9((int)param_1 + 10,param_1._2_2_,0xd,1,iVar2,in_DX);
    FUN_1000_1cb9((int)param_1 + 0x17,param_1._2_2_,0xd,*(undefined2 *)((int)param_1 + 8),iVar2,
                  in_DX);
    FUN_1000_1cb9((int)param_1 + 0x427,param_1._2_2_,4,*(undefined2 *)((int)param_1 + 8),iVar2,in_DX
                 );
    if ('\x04' < *(char *)((int)param_1 + 5)) {
      FUN_1000_1cb9((int)param_1 + 0x567,param_1._2_2_,1,*(undefined2 *)((int)param_1 + 8),iVar2,
                    in_DX);
      FUN_1000_1cb9((int)param_1 + 0x5b7,param_1._2_2_,1,*(undefined2 *)((int)param_1 + 8),iVar2,
                    in_DX);
    }
    if ((*(uint *)(iVar2 + 2) & 0x10) == 0) {
      DAT_13d9_00cb = FUN_1000_1e49(iVar2,in_DX);
      DAT_13d9_00cd = uVar6;
      FUN_1000_1760(iVar2,in_DX);
      if (*(char *)((int)param_1 + 5) < '\x04' && *(char *)((int)param_1 + 10) != '\0') {
        for (local_8 = 0; uVar5 = FUN_1000_2ae6((int)param_1 + 10,param_1._2_2_), local_8 < uVar5;
            local_8 = local_8 + 1) {
          pcVar1 = (char *)((int)param_1 + local_8 + 10);
          *pcVar1 = *pcVar1 - *(char *)((int)param_1 + 6);
        }
      }
      if ('\x02' < *(char *)((int)param_1 + 5)) {
        for (local_a = 0; local_a < *(int *)((int)param_1 + 8); local_a = local_a + 1) {
          for (local_8 = 0; uVar5 = FUN_1000_2ae6((int)param_1 + local_a * 0xd + 0x17,param_1._2_2_)
              , local_8 < uVar5; local_8 = local_8 + 1) {
            pcVar1 = (char *)((int)param_1 + local_a * 0xd + local_8 + 0x17);
            *pcVar1 = *pcVar1 - *(char *)((int)param_1 + 6);
          }
        }
      }
      return 0;
    }
  }
  return 2;
}


/* FUN_12da_043a @ 12da:043a */

uint __cdecl16far FUN_12da_043a(undefined2 param_1,undefined2 param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 extraout_AH;
  undefined1 local_34 [44];
  int local_8;
  int local_6;
  char local_3;
  
  uVar1 = FUN_1000_18d8(param_1,param_2,local_34);
  if (uVar1 == 0) {
    FUN_1000_2a7c(0xbc,0x13d9,param_1,param_2);
    local_3 = FUN_12da_01f3(0xcf,0x13d9,param_1,param_2);
    if (local_3 == '\n') {
      FUN_1000_1667(3);
      FUN_1000_2303(0x851,0x13d9);
      FUN_1000_0326(3);
    }
    if (local_3 != '\0') {
      FUN_1000_1667(3);
      FUN_1000_2303(0x895,0x13d9);
      FUN_1000_0326(3);
    }
    local_6 = FUN_1000_2ae6((char *)param_3,param_3._2_2_);
    iVar2 = FUN_1000_2ae6(0xd9,0x13d9);
    if (*param_3 != '\0' && ('\x03' < DAT_13d9_00d4 && iVar2 == local_6)) {
      for (local_8 = 0; local_8 < local_6; local_8 = local_8 + 1) {
        *(char *)(local_8 + 0xd9) =
             *(char *)(local_8 + 0xd9) - ((char *)param_3)[(local_6 - local_8) + -1];
      }
    }
    iVar2 = FUN_1000_2a4c(0xd9,0x13d9,(char *)param_3,param_3._2_2_);
    uVar3 = 0;
    if (DAT_13d9_00d9 != '\0' && iVar2 != 0) {
      FUN_1000_1667(3);
      FUN_1000_2303(0x8c2,0x13d9);
      FUN_1000_0326(6);
      uVar3 = extraout_AH;
    }
    uVar1 = CONCAT11(uVar3,1);
  }
  else {
    uVar1 = uVar1 & 0xff00;
  }
  return uVar1;
}


/* FUN_12da_05a7 @ 12da:05a7 */

undefined2 __cdecl16far
FUN_12da_05a7(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int extraout_DX;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 local_22 [2];
  char acStack_20 [12];
  int local_14;
  int local_12;
  uint local_10;
  int local_e;
  int iStack_c;
  undefined2 local_a [4];
  
  FUN_1000_0378(0x6d6,0x13d9,local_a,unaff_SS);
  iVar4 = extraout_DX;
  local_e = FUN_1000_1b90(param_2,param_3,local_a[param_4 * 2],local_a[param_4 * 2 + 1]);
  iStack_c = iVar4;
  cVar2 = FUN_12da_0c39(0x14);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  *(char *)(iVar5 + 6) = cVar2 + '(';
  if ((*(uint *)(local_e + 2) & 0x10) == 0) {
    if (*(char *)(iVar5 + 10) != '\0') {
      local_14 = FUN_1000_2ae6(iVar5 + 10,uVar6);
      FUN_1000_2a7c(local_22);
      for (local_10 = 0; (int)local_10 < local_14; local_10 = local_10 + 1) {
        pcVar1 = (char *)(iVar5 + local_10 + 10);
        *pcVar1 = *pcVar1 + local_22[(local_14 - local_10) + -1];
      }
    }
    for (local_12 = 0; local_12 < *(int *)(iVar5 + 8); local_12 = local_12 + 1) {
      local_10 = 0;
      while( true ) {
        iVar4 = iVar5 + local_12 * 0xd + 0x17;
        uVar3 = FUN_1000_2ae6(iVar4,uVar6);
        if (uVar3 <= local_10) break;
        pcVar1 = (char *)(iVar5 + local_12 * 0xd + local_10 + 0x17);
        *pcVar1 = *pcVar1 + *(char *)(iVar5 + 6);
        local_10 = local_10 + 1;
      }
    }
    *(undefined1 *)(iVar5 + 5) = 6;
    FUN_1000_1ea1(iVar5,uVar6,8,1,local_e,iStack_c);
    FUN_1000_26e0(*(undefined2 *)(iVar5 + 8),local_e,iStack_c);
    FUN_1000_1ea1(iVar5 + 10,uVar6,0xd,1,local_e,iStack_c);
    FUN_1000_1ea1(iVar5 + 0x17,uVar6,0xd,*(undefined2 *)(iVar5 + 8),local_e,iStack_c);
    FUN_1000_1ea1(iVar5 + 0x427,uVar6,4,*(undefined2 *)(iVar5 + 8),local_e,iStack_c);
    FUN_1000_1ea1(iVar5 + 0x567,uVar6,1,*(undefined2 *)(iVar5 + 8),local_e,iStack_c);
    FUN_1000_1ea1(iVar5 + 0x5b7,uVar6,1,*(undefined2 *)(iVar5 + 8),local_e,iStack_c);
    if ((*(uint *)(local_e + 2) & 0x10) == 0) {
      DAT_13d9_00cb = FUN_1000_1e49(local_e,iStack_c);
      DAT_13d9_00cd = iVar4;
      FUN_1000_1760(local_e,iStack_c);
      if (*(char *)(iVar5 + 10) != '\0') {
        FUN_1000_2a7c(iVar5 + 10,uVar6,local_22);
      }
      for (local_12 = 0; local_12 < *(int *)(iVar5 + 8); local_12 = local_12 + 1) {
        local_10 = 0;
        while( true ) {
          uVar3 = FUN_1000_2ae6(iVar5 + local_12 * 0xd + 0x17,uVar6);
          if (uVar3 <= local_10) break;
          pcVar1 = (char *)(iVar5 + local_12 * 0xd + local_10 + 0x17);
          *pcVar1 = *pcVar1 - *(char *)(iVar5 + 6);
          local_10 = local_10 + 1;
        }
      }
      uVar6 = 0;
    }
    else {
      uVar6 = 4;
    }
  }
  else {
    uVar6 = 3;
  }
  return uVar6;
}


/* FUN_12da_0862 @ 12da:0862 */

void __cdecl16far FUN_12da_0862(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 in_DX;
  int iVar2;
  undefined1 local_30 [30];
  undefined1 local_12 [14];
  int local_4;
  
  local_4 = FUN_1000_18d8(param_1,param_2,local_30);
  if (local_4 != 0) {
    FUN_1000_2303(0x8ed,0x13d9,param_1,param_2);
  }
  while (local_4 == 0) {
    uVar1 = FUN_1000_11cc(0xf);
    iVar2 = DAT_13d9_081e * 4;
    *(undefined2 *)(iVar2 + 0x6e0) = in_DX;
    *(undefined2 *)(iVar2 + 0x6de) = uVar1;
    FUN_1000_2a7c(*(undefined2 *)(DAT_13d9_081e * 4 + 0x6de),
                  *(undefined2 *)(DAT_13d9_081e * 4 + 0x6e0),local_12);
    DAT_13d9_081e = DAT_13d9_081e + 1;
    local_4 = FUN_1000_190b(local_30);
  }
  return;
}


/* FUN_12da_08f0 @ 12da:08f0 */

void __cdecl16far FUN_12da_08f0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined1 *in_DX;
  undefined2 unaff_SS;
  bool bVar5;
  undefined1 local_646 [8];
  int local_63e;
  undefined1 local_62f [1040];
  uint local_21f [240];
  undefined1 local_3e [16];
  undefined1 local_2e [30];
  undefined1 *local_10;
  uint local_e;
  int local_c;
  undefined1 *puStack_a;
  undefined2 local_8;
  undefined1 *local_6;
  int local_4;
  
  FUN_1000_2303(0x8fc,0x13d9);
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (1 < param_1) {
    iVar2 = FUN_1000_2a0f(*(undefined2 *)((int)param_2 + 4),*(undefined2 *)((int)param_2 + 6),0x2e);
    if (iVar2 == 0 && in_DX == (undefined1 *)0x0) goto LAB_12da_093a;
  }
  FUN_1000_2303(0x946,0x13d9);
  FUN_1000_0326(1);
LAB_12da_093a:
  FUN_1000_298d(local_2e);
  FUN_12da_0862(0x994,0x13d9);
  FUN_12da_0862(0x99e,0x13d9);
  FUN_12da_0862(0x9a8,0x13d9);
  FUN_12da_0862(0x9b4,0x13d9);
  FUN_12da_0862(0x9c0,0x13d9);
  FUN_12da_0862(0x9c9,0x13d9);
  FUN_12da_0862(0x9d3,0x13d9);
  FUN_12da_0862(0x9dc,0x13d9);
  FUN_12da_0862(0x9e7,0x13d9);
  FUN_12da_0862(0x9f2,0x13d9);
  FUN_12da_0862(0x9fd,0x13d9);
  FUN_12da_0862(0xa07,0x13d9);
  FUN_12da_0862(0xa11,0x13d9);
  FUN_1000_298d(local_3e);
  FUN_12da_0862(local_3e);
  if (DAT_13d9_081e < 1) {
    FUN_1000_2303(0xa23,0x13d9);
  }
  else {
    FUN_1000_2303(0xa35,0x13d9);
    FUN_12da_0007(local_646);
    local_63e = DAT_13d9_081e;
    for (local_4 = 0; local_4 < DAT_13d9_081e; local_4 = local_4 + 1) {
      in_DX = local_62f;
      FUN_1000_2a7c(in_DX + local_4 * 0xd);
      iVar2 = FUN_1000_1b90(*(undefined2 *)(local_4 * 4 + 0x6de),
                            *(undefined2 *)(local_4 * 4 + 0x6e0),0xa49,0x13d9);
      _local_c = CONCAT22(in_DX,iVar2);
      if (iVar2 == 0 && in_DX == (undefined1 *)0x0) {
        FUN_1000_2303(0xa4c,0x13d9,*(undefined2 *)(local_4 * 4 + 0x6de),
                      *(undefined2 *)(local_4 * 4 + 0x6e0));
        FUN_1000_0326(2);
      }
      uVar3 = FUN_1000_1938((int)*(char *)((int)_local_c + 4));
      iVar2 = local_4 * 2;
      local_21f[local_4 * 2 + 1] = (uint)in_DX;
      local_21f[iVar2] = uVar3;
      FUN_1000_1760(local_c,puStack_a);
    }
    cVar1 = FUN_12da_05a7(local_646);
    if (cVar1 != '\0') {
      FUN_1000_2303(0xa67,0x13d9);
      FUN_1000_0326(3);
    }
    FUN_1000_2303(0xa7f,0x13d9);
    local_8 = FUN_1000_1b90(local_2e);
    local_6 = in_DX;
    for (local_4 = 0; local_4 < DAT_13d9_081e; local_4 = local_4 + 1) {
      FUN_1000_2303(0xa8c,0x13d9,*(undefined2 *)(local_4 * 4 + 0x6de),
                    *(undefined2 *)(local_4 * 4 + 0x6e0));
      uVar4 = FUN_1000_1b90(*(undefined2 *)(local_4 * 4 + 0x6de),
                            *(undefined2 *)(local_4 * 4 + 0x6e0),0xa97,0x13d9);
      _local_c = CONCAT22(in_DX,uVar4);
      local_e = 0;
      local_10 = (undefined1 *)0x0;
      while( true ) {
        in_DX = (undefined1 *)local_21f[local_4 * 2];
        if (((int)local_21f[local_4 * 2 + 1] <= (int)local_e) &&
           ((local_21f[local_4 * 2 + 1] != local_e || (in_DX <= local_10)))) break;
        uVar4 = FUN_1000_1ffa(local_c,puStack_a,local_8,local_6);
        FUN_1000_233a(uVar4);
        bVar5 = (undefined1 *)0xfffe < local_10;
        local_10 = local_10 + 1;
        local_e = local_e + bVar5;
      }
      FUN_1000_1760(local_c,puStack_a);
    }
    FUN_1000_1760(local_8,local_6);
    FUN_1000_2303(0xa9a,0x13d9,local_2e);
  }
  return;
}


/* FUN_12da_0c29 @ 12da:0c29 */

void __cdecl16far FUN_12da_0c29(void)

{
  FUN_12da_0007(0xcf,0x13d9);
  return;
}


/* FUN_12da_0c39 @ 12da:0c39 */

void __cdecl16far FUN_12da_0c39(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  uVar2 = 0x8000;
  FUN_1000_0767(0x8000,0);
  param_1 = param_1 >> 0xf;
  uVar1 = FUN_1000_0361();
  FUN_1000_0417(uVar1,param_1,uVar2,uVar3);
  return;
}


/* FUN_13a0_0001 @ 13a0:0001 */

int * __cdecl16far FUN_13a0_0001(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int in_DX;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  if ((int *)param_1 == (int *)0x0 && param_1._2_2_ == 0) {
    piVar1 = (int *)FUN_13a0_0133(0xc);
    param_1 = (int *)CONCAT22(in_DX,piVar1);
    if (piVar1 == (int *)0x0 && in_DX == 0) goto LAB_13a0_007e;
  }
  iVar3 = (int)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  piVar1[5] = param_3;
  piVar1[4] = param_2;
  piVar1[1] = DAT_13d9_0aac;
  *param_1 = (int)DAT_13d9_0aaa;
  piVar1[3] = 0;
  piVar1[2] = 0;
  DAT_13d9_0aaa = piVar1;
  DAT_13d9_0aac = iVar3;
  if (*param_1 != 0 || piVar1[1] != 0) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar2 = (int)*(undefined4 *)param_1;
    *(int *)(iVar2 + 6) = iVar3;
    *(undefined2 *)(iVar2 + 4) = piVar1;
  }
LAB_13a0_007e:
  return (int *)param_1;
}


/* FUN_13a0_0088 @ 13a0:0088 */

void __cdecl16far FUN_13a0_0088(int *param_1,uint param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  
  if ((int *)param_1 != (int *)0x0 || param_1._2_2_ != 0) {
    puVar2 = *(undefined2 **)((int *)param_1 + 4);
    ((undefined2 *)puVar2)[1] = 0;
    *puVar2 = 0;
    if (((int *)param_1)[2] == 0 && ((int *)param_1)[3] == 0) {
      DAT_13d9_0aac = ((int *)param_1)[1];
      DAT_13d9_0aaa = *param_1;
    }
    else {
      iVar1 = *param_1;
      piVar3 = *(int **)((int *)param_1 + 2);
      ((int *)piVar3)[1] = ((int *)param_1)[1];
      *piVar3 = iVar1;
    }
    if (*param_1 != 0 || ((int *)param_1)[1] != 0) {
      iVar1 = ((int *)param_1)[2];
      uVar5 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
      iVar4 = (int)*(undefined4 *)param_1;
      *(int *)(iVar4 + 6) = ((int *)param_1)[3];
      *(int *)(iVar4 + 4) = iVar1;
    }
    if ((param_2 & 1) != 0) {
      FUN_13a0_013e((int *)param_1,param_1._2_2_);
    }
  }
  return;
}


/* FUN_13a0_011b @ 13a0:011b */

void __cdecl16far FUN_13a0_011b(int param_1,int param_2)

{
  FUN_1000_11cc(param_1 + param_2 * 2);
  return;
}


/* FUN_13a0_0133 @ 13a0:0133 */

undefined2 __cdecl16far FUN_13a0_0133(void)

{
  return 0;
}


/* FUN_13a0_013e @ 13a0:013e */

void __cdecl16far FUN_13a0_013e(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_10c2(param_1,param_2);
  return;
}


/* FUN_13a0_0150 @ 13a0:0150 */

bool __cdecl16far FUN_13a0_0150(void)

{
  bool bVar1;
  
  bVar1 = DAT_13d9_0aaa != 0 || DAT_13d9_0aac != 0;
  if (bVar1) {
    FUN_13a0_0088(DAT_13d9_0aaa,DAT_13d9_0aac,3);
  }
  return bVar1;
}


/* FUN_13a0_017c @ 13a0:017c */

int __cdecl16far FUN_13a0_017c(int param_1,int param_2)

{
  int in_DX;
  
  if ((param_1 == 0 && param_2 == 0) && (param_1 = FUN_13a0_0317(1), param_1 == 0 && in_DX == 0)) {
    return param_1;
  }
  if (DAT_13d9_0ab4 == 0) {
    FUN_13a0_01b6(0x1000);
  }
  return param_1;
}


/* FUN_13a0_01b6 @ 13a0:01b6 */

void __cdecl16far FUN_13a0_01b6(int param_1)

{
  undefined2 in_DX;
  
  DAT_13d9_0ab4 = 1;
  FUN_1000_10c2(DAT_13d9_0aae,DAT_13d9_0ab0);
  if (param_1 == 0) {
    DAT_13d9_0ab0 = 0;
    DAT_13d9_0aae = 0;
  }
  else {
    DAT_13d9_0aae = FUN_1000_11cc(param_1);
    DAT_13d9_0ab0 = in_DX;
  }
  DAT_13d9_0ab2 = param_1;
  return;
}


/* FUN_13a0_01f9 @ 13a0:01f9 */

undefined2 __cdecl16far FUN_13a0_01f9(void)

{
  undefined2 uVar1;
  
  if ((DAT_13d9_0ab4 == 0) || (DAT_13d9_0aae != 0 || DAT_13d9_0ab0 != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* FUN_13a0_0217 @ 13a0:0217 */

void __cdecl16far FUN_13a0_0217(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  
  iVar1 = FUN_13a0_01f9();
  if (iVar1 == 0) {
    uVar2 = FUN_13a0_011b(0xc,param_2,(int *)param_1,param_1._2_2_);
    iVar1 = FUN_13a0_0001(uVar2,in_DX);
    if (iVar1 == 0 && in_DX == 0) {
      ((int *)param_1)[1] = 0;
      *param_1 = 0;
    }
    else {
      ((int *)param_1)[1] = in_DX;
      *param_1 = iVar1 + 0xc;
    }
  }
  else {
    ((int *)param_1)[1] = 0;
    *param_1 = 0;
  }
  return;
}


/* FUN_13a0_0286 @ 13a0:0286 */

void __cdecl16far FUN_13a0_0286(int param_1,undefined2 param_2)

{
  FUN_13a0_0088(param_1 + -0xc,param_2,3);
  return;
}


/* FUN_13a0_02a0 @ 13a0:02a0 */

int __cdecl16far FUN_13a0_02a0(int param_1)

{
  int iVar1;
  int iVar2;
  int in_DX;
  int local_6;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  do {
    iVar2 = in_DX;
    local_6 = FUN_1000_11cc(param_1);
    in_DX = iVar2;
    if (local_6 != 0 || iVar2 != 0) break;
    iVar1 = FUN_13a0_0150();
  } while (iVar1 == 1);
  if (local_6 == 0 && iVar2 == 0) {
    iVar2 = FUN_13a0_01f9();
    if (iVar2 == 0) {
      FUN_13a0_01b6(0);
      local_6 = FUN_1000_11cc(param_1);
      if (local_6 == 0 && in_DX == 0) {
        FUN_1000_0249();
      }
    }
    else {
      FUN_1000_0249();
    }
  }
  return local_6;
}


/* FUN_13a0_0317 @ 13a0:0317 */

void __cdecl16far FUN_13a0_0317(undefined2 param_1)

{
  FUN_13a0_02a0(param_1);
  return;
}


/* FUN_13a0_0326 @ 13a0:0326 */

void __cdecl16far FUN_13a0_0326(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != 0 || param_2 != 0) {
    FUN_1000_10c2(param_1,param_2);
    iVar1 = FUN_13a0_01f9();
    if (iVar1 != 0) {
      FUN_13a0_01b6(0x1000);
    }
  }
  return;
}


/* FUN_13a0_0364 @ 13a0:0364 */

void __cdecl16far FUN_13a0_0364(undefined2 param_1,undefined2 param_2)

{
  FUN_13a0_0326(param_1,param_2);
  return;
}


/* FUN_13a0_0375 @ 13a0:0375 */

void __cdecl16far FUN_13a0_0375(void)

{
  FUN_13a0_017c(0xab6,0x13d9);
  return;
}


